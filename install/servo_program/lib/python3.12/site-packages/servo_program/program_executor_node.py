"""
servo_program/program_executor_node.py  — NODE 4
Single Responsibility: Interpret parsed program JSON and call motion
services/actions in sequence.  Handles LOOP/ENDLOOP, DWELL, abort.

Mapped from: core/executor.py
"""
import json
import threading
import time

import rclpy
from rclpy.node import Node
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup, MutuallyExclusiveCallbackGroup
from rclpy.action import ActionServer, ActionClient, GoalResponse, CancelResponse
from rclpy.action.client import ClientGoalHandle

from std_msgs.msg import Int32
from std_srvs.srv import Trigger
from servo_interfaces.msg import ProgramStatus
from servo_interfaces.action import MoveTo, RunProgram


class ProgramExecutorNode(Node):
    def __init__(self):
        super().__init__('program_executor_node')

        # ── State ──────────────────────────────────────────────────────────
        self._abort       = False
        self._running     = False
        self._line_index  = -1
        self._loop_depth  = 0
        self._loop_iter   = 0
        self._state_lock  = threading.Lock()

        # Latest feedback positions (updated by move_to feedback)
        self._pos_x = 0.0
        self._pos_y = 0.0
        self._pos_z = 0.0

        # ── Callback groups ────────────────────────────────────────────────
        self._action_cbg = ReentrantCallbackGroup()
        self._svc_cbg    = MutuallyExclusiveCallbackGroup()

        # ── Publishers ─────────────────────────────────────────────────────
        self._pub_line   = self.create_publisher(Int32,         '/servo/program_line',   10)
        self._pub_status = self.create_publisher(ProgramStatus, '/servo/program_status', 10)

        # ── Services ───────────────────────────────────────────────────────
        self._srv_abort = self.create_service(
            Trigger, '/servo/abort_program', self._cb_abort,
            callback_group=self._svc_cbg)

        # ── Action server ──────────────────────────────────────────────────
        self._act_server = ActionServer(
            self, RunProgram, '/servo/run_program',
            execute_callback=self._execute_run_program,
            goal_callback=lambda g: GoalResponse.ACCEPT,
            cancel_callback=lambda g: CancelResponse.ACCEPT,
            callback_group=self._action_cbg)

        # ── Action & service clients ───────────────────────────────────────
        self._cli_move_to = ActionClient(
            self, MoveTo, '/servo/move_to',
            callback_group=self._action_cbg)
        self._cli_go_home = ActionClient(
            self, MoveTo, '/servo/go_home',
            callback_group=self._action_cbg)
        self._cli_enable  = self.create_client(
            Trigger, '/servo/enable_drive',
            callback_group=self._action_cbg)
        self._cli_halt    = self.create_client(
            Trigger, '/servo/halt',
            callback_group=self._action_cbg)

        self.get_logger().info('program_executor_node ready.')

    # ── /servo/abort_program ─────────────────────────────────────────────
    def _cb_abort(self, req, res):
        with self._state_lock:
            self._abort = True
        res.success = True
        res.message = 'Abort flag set'
        return res

    # ── /servo/run_program action ─────────────────────────────────────────
    def _execute_run_program(self, goal_handle):
        with self._state_lock:
            self._abort   = False
            self._running = True

        feedback = RunProgram.Feedback()
        result   = RunProgram.Result()

        # Deserialise
        try:
            program_data = json.loads(goal_handle.request.program_json)
            points       = json.loads(goal_handle.request.points_json or '{}')
        except json.JSONDecodeError as e:
            self.get_logger().error(f'JSON decode error: {e}')
            result.success = False; result.abort_reason = str(e); result.lines_executed = 0
            goal_handle.abort()
            with self._state_lock: self._running = False
            return result

        # Validate LOOP/ENDLOOP
        try:
            loop_matches = self._match_loops(program_data)
        except ValueError as e:
            result.success = False; result.abort_reason = str(e); result.lines_executed = 0
            goal_handle.abort()
            with self._state_lock: self._running = False
            return result

        lines_executed = 0
        ok = True
        abort_reason = ''
        loop_stack = []

        ip = 0
        while ip < len(program_data):
            # Check abort / cancel
            with self._state_lock:
                should_abort = self._abort
            if should_abort or goal_handle.is_cancel_requested:
                ok = False
                abort_reason = 'cancelled' if goal_handle.is_cancel_requested else 'aborted'
                break

            pl = program_data[ip]
            idx = pl['index']
            kind = pl['kind']

            with self._state_lock:
                self._line_index = idx
                self._loop_depth = len(loop_stack)

            # Publish line + status
            msg_line = Int32(); msg_line.data = idx
            self._pub_line.publish(msg_line)
            self._publish_status(True, False, idx, len(loop_stack),
                                 loop_stack[-1]['current'] if loop_stack else 0)

            # Publish action feedback
            feedback.current_line    = idx
            feedback.current_command = kind
            feedback.pos_x = self._pos_x
            feedback.pos_y = self._pos_y
            feedback.pos_z = self._pos_z
            feedback.loop_depth      = len(loop_stack)
            feedback.loop_iteration  = loop_stack[-1]['current'] if loop_stack else 0
            goal_handle.publish_feedback(feedback)

            # ── Execute line ────────────────────────────────────────────
            if kind == 'SERVO':
                if pl['servo_val'] == 'ON':
                    self._call_enable_drive()
                else:
                    self._call_halt()

            elif kind == 'HOME':
                ok = self._call_move_to(0.0, 0.0, 0.0, 100.0, 'HOME', goal_handle)
                if not ok: abort_reason = 'HOME failed'; break

            elif kind in ('MOVL', 'MOVR'):
                target_x, target_y, target_z = self._resolve_target(pl, points, kind)
                ok = self._call_move_to(target_x, target_y, target_z,
                                        pl.get('feed', 100.0), kind, goal_handle)
                if not ok: abort_reason = f'Move failed at line {idx + 1}'; break

            elif kind == 'DWELL':
                dwell_s = pl.get('dwell_ms', 0) / 1000.0
                ok = self._dwell(dwell_s, goal_handle)
                if not ok: abort_reason = 'Dwell interrupted'; break

            elif kind == 'LOOP':
                if not loop_stack or loop_stack[-1]['loop_idx'] != ip:
                    end_idx = loop_matches[ip]
                    loop_stack.append({
                        'loop_idx': ip, 'end_idx': end_idx,
                        'total': pl.get('loop_count', 1), 'current': 0})
                cur = loop_stack[-1]
                if cur['total'] > 0 and cur['current'] >= cur['total']:
                    ip = cur['end_idx']
                    loop_stack.pop()

            elif kind == 'ENDLOOP':
                if not loop_stack or loop_stack[-1]['end_idx'] != ip:
                    ok = False; abort_reason = 'ENDLOOP mismatch'; break
                cur = loop_stack[-1]
                cur['current'] += 1
                if cur['total'] == 0 or cur['current'] < cur['total']:
                    ip = cur['loop_idx']
                else:
                    loop_stack.pop()

            elif kind == 'END':
                break

            lines_executed += 1
            ip += 1

        # Publish idle state
        msg_line = Int32(); msg_line.data = -1
        self._pub_line.publish(msg_line)
        self._publish_status(False, not ok, -1, 0, 0)

        result.success        = ok
        result.lines_executed = lines_executed
        result.abort_reason   = abort_reason

        if ok:
            goal_handle.succeed()
        else:
            goal_handle.abort()

        with self._state_lock:
            self._running = False
        return result

    # ── Motion helpers ────────────────────────────────────────────────────
    def _call_move_to(self, x, y, z, feed, label, goal_handle) -> bool:
        if not self._cli_move_to.wait_for_server(timeout_sec=5.0):
            self.get_logger().error('/servo/move_to action not available')
            return False
        goal = MoveTo.Goal()
        goal.target_x = x; goal.target_y = y; goal.target_z = z
        goal.feed_mm_s = feed; goal.label = label
        future = self._cli_move_to.send_goal_async(
            goal, feedback_callback=self._fb_move_to)
        rclpy.spin_until_future_complete(self, future, timeout_sec=60.0)
        if not future.done() or future.result() is None:
            return False
        gh: ClientGoalHandle = future.result()
        if not gh.accepted:
            return False
        result_future = gh.get_result_async()
        rclpy.spin_until_future_complete(self, result_future, timeout_sec=60.0)
        if not result_future.done():
            return False
        return result_future.result().result.success

    def _fb_move_to(self, fb_msg):
        fb = fb_msg.feedback
        self._pos_x = fb.current_x
        self._pos_y = fb.current_y
        self._pos_z = fb.current_z

    def _call_enable_drive(self):
        if self._cli_enable.wait_for_service(timeout_sec=3.0):
            future = self._cli_enable.call_async(Trigger.Request())
            rclpy.spin_until_future_complete(self, future, timeout_sec=10.0)
        else:
            self.get_logger().warn('/servo/enable_drive not available')

    def _call_halt(self):
        if self._cli_halt.wait_for_service(timeout_sec=3.0):
            future = self._cli_halt.call_async(Trigger.Request())
            rclpy.spin_until_future_complete(self, future, timeout_sec=5.0)

    def _dwell(self, dwell_s: float, goal_handle) -> bool:
        deadline = time.time() + dwell_s
        while time.time() < deadline:
            with self._state_lock:
                if self._abort: return False
            if goal_handle.is_cancel_requested: return False
            time.sleep(0.01)
        return True

    def _resolve_target(self, pl, points, kind):
        if pl.get('point_name'):
            pname = pl['point_name']
            pt = points.get(pname, {})
            bx = self._pos_x; by = self._pos_y; bz = self._pos_z
            if kind == 'MOVR':
                return bx + pt.get('x', 0.0), by + pt.get('y', 0.0), bz + pt.get('z', 0.0)
            return pt.get('x', bx), pt.get('y', by), pt.get('z', bz)
        bx = self._pos_x; by = self._pos_y; bz = self._pos_z
        if kind == 'MOVR':
            return (bx + (pl.get('dist_x') or 0.0),
                    by + (pl.get('dist_y') or 0.0),
                    bz + (pl.get('dist_z') or 0.0))
        return (pl['dist_x'] if pl.get('dist_x') is not None else bx,
                pl['dist_y'] if pl.get('dist_y') is not None else by,
                pl['dist_z'] if pl.get('dist_z') is not None else bz)

    def _match_loops(self, lines):
        stack = []; matches = {}
        for idx, pl in enumerate(lines):
            if pl['kind'] == 'LOOP':  stack.append(idx)
            elif pl['kind'] == 'ENDLOOP':
                if not stack:
                    raise ValueError(f"Line {pl['index'] + 1}: ENDLOOP without LOOP")
                start = stack.pop()
                matches[start] = idx; matches[idx] = start
        if stack:
            raise ValueError(f"Line {lines[stack[-1]]['index'] + 1}: LOOP without ENDLOOP")
        return matches

    def _publish_status(self, running, aborted, line, loop_depth, loop_iter):
        msg = ProgramStatus()
        msg.running       = running
        msg.aborted       = aborted
        msg.line_index    = line
        msg.loop_depth    = loop_depth
        msg.loop_iteration = loop_iter
        self._pub_status.publish(msg)


def main(args=None):
    rclpy.init(args=args)
    node = ProgramExecutorNode()
    executor = MultiThreadedExecutor()
    executor.add_node(node)
    try:
        executor.spin()
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()
