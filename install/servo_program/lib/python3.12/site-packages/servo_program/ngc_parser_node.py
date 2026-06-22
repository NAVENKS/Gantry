"""
servo_program/ngc_parser_node.py  — NODE 3
Single Responsibility: Pure text parsing. No hardware I/O.
Parse .ngc text into ProgramLine[] and serve as JSON.

Mapped from: core/parser.py
"""
import json
import dataclasses
import re
from dataclasses import dataclass, field
from typing import List, Optional

import rclpy
from rclpy.node import Node
from rclpy.executors import MultiThreadedExecutor
from servo_interfaces.srv import ParseProgram, LoadFile, ValidateProgram


# ── ProgramLine dataclass (mirrors core/parser.py) ───────────────────────────
@dataclass
class ProgramLine:
    index:      int
    raw:        str
    kind:       str
    dist_x:     Optional[float] = None
    dist_y:     Optional[float] = None
    dist_z:     Optional[float] = None
    point_name: Optional[str]  = None
    feed:       float = 100.0
    dwell_ms:   int   = 0
    servo_val:  str   = 'ON'
    loop_count: int   = 1


class ProgramError(ValueError):
    pass


# ── Parser logic (ported from core/parser.py) ────────────────────────────────
def _classify(s: str) -> str:
    if not s:                       return 'blank'
    u = s.upper()
    if s.startswith(';'):           return 'comment'
    if u.startswith('ENDLOOP'):     return 'ENDLOOP'
    if u.startswith('LOOP'):        return 'LOOP'
    if u.startswith('MOVL'):        return 'MOVL'
    if u.startswith('MOVR'):        return 'MOVR'
    if u.startswith('DWELL'):       return 'DWELL'
    if u.startswith('HOME'):        return 'HOME'
    if u.startswith('END'):         return 'END'
    if u.startswith('SERVO'):       return 'SERVO'
    return 'comment'


def _parse_movl(s: str, lineno: int):
    feed = 100.0
    m_feed = re.search(r'[Ff]\s*(\d+\.?\d*)', s)
    if m_feed:
        feed = float(m_feed.group(1))
    s_coords = re.sub(r'[Ff]\s*\d+\.?\d*', '', s).strip()
    m_p = re.search(r'\b(P\d+)\b', s_coords, re.I)
    if m_p:
        return None, None, None, m_p.group(1).upper(), feed
    m_x = re.search(r'[Xx]\s*([+-]?\d+\.?\d*)', s_coords)
    m_y = re.search(r'[Yy]\s*([+-]?\d+\.?\d*)', s_coords)
    m_z = re.search(r'[Zz]\s*([+-]?\d+\.?\d*)', s_coords)
    dist_x = float(m_x.group(1)) if m_x else None
    dist_y = float(m_y.group(1)) if m_y else None
    dist_z = float(m_z.group(1)) if m_z else None
    if not m_x and not m_y and not m_z:
        m_old = re.match(r'MOV[LR]\s+([+-]?\d+\.?\d*)', s_coords, re.I)
        if m_old:
            dist_x = float(m_old.group(1))
        else:
            raise ProgramError(f"Line {lineno}: bad MOVL/MOVR → '{s}'")
    return dist_x, dist_y, dist_z, None, feed


def _parse_dwell(s: str, lineno: int) -> int:
    m = re.match(r'DWELL\s+(\d+)', s, re.I)
    if not m:
        raise ProgramError(f"Line {lineno}: bad DWELL → '{s}'")
    return int(m.group(1))


def _parse_servo(s: str, lineno: int) -> str:
    m = re.match(r'SERVO\s+(ON|OFF)', s, re.I)
    if not m:
        raise ProgramError(f"Line {lineno}: bad SERVO → '{s}'")
    return m.group(1).upper()


def _parse_loop(s: str, lineno: int) -> int:
    m = re.match(r'LOOP\s+(\d+)', s, re.I)
    return int(m.group(1)) if m else 0


def parse(text: str) -> List[ProgramLine]:
    lines = []
    for i, raw in enumerate(text.splitlines()):
        stripped = raw.strip()
        kind = _classify(stripped)
        pl = ProgramLine(index=i, raw=raw, kind=kind)
        if kind in ('MOVL', 'MOVR'):
            pl.dist_x, pl.dist_y, pl.dist_z, pl.point_name, pl.feed = _parse_movl(stripped, i + 1)
        elif kind == 'DWELL':
            pl.dwell_ms = _parse_dwell(stripped, i + 1)
        elif kind == 'SERVO':
            pl.servo_val = _parse_servo(stripped, i + 1)
        elif kind == 'LOOP':
            pl.loop_count = _parse_loop(stripped, i + 1)
        lines.append(pl)
    return lines


def lines_to_json(lines: List[ProgramLine]) -> str:
    return json.dumps([dataclasses.asdict(pl) for pl in lines], indent=2)


# ── ROS2 Node ─────────────────────────────────────────────────────────────────
class NgcParserNode(Node):
    def __init__(self):
        super().__init__('ngc_parser_node')

        self._srv_parse    = self.create_service(
            ParseProgram, '/servo/parse_program',     self._cb_parse)
        self._srv_load     = self.create_service(
            LoadFile,     '/servo/load_program_file', self._cb_load_file)
        self._srv_validate = self.create_service(
            ValidateProgram, '/servo/validate_program', self._cb_validate)

        self.get_logger().info('ngc_parser_node ready.')

    # ── /servo/parse_program ─────────────────────────────────────────────
    def _cb_parse(self, req: ParseProgram.Request, res: ParseProgram.Response):
        try:
            lines = parse(req.ngc_text)
            res.success       = True
            res.error_message = ''
            res.program_json  = lines_to_json(lines)
        except ProgramError as e:
            res.success       = False
            res.error_message = str(e)
            res.program_json  = '[]'
        except Exception as e:
            res.success       = False
            res.error_message = f'Unexpected error: {e}'
            res.program_json  = '[]'
        return res

    # ── /servo/load_program_file ─────────────────────────────────────────
    def _cb_load_file(self, req: LoadFile.Request, res: LoadFile.Response):
        try:
            with open(req.file_path, 'r') as f:
                text = f.read()
            lines = parse(text)
            res.success       = True
            res.error_message = ''
            res.program_json  = lines_to_json(lines)
        except FileNotFoundError:
            res.success       = False
            res.error_message = f'File not found: {req.file_path}'
            res.program_json  = '[]'
        except ProgramError as e:
            res.success       = False
            res.error_message = str(e)
            res.program_json  = '[]'
        except Exception as e:
            res.success       = False
            res.error_message = str(e)
            res.program_json  = '[]'
        return res

    # ── /servo/validate_program ──────────────────────────────────────────
    def _cb_validate(self, req: ValidateProgram.Request, res: ValidateProgram.Response):
        errors = []
        try:
            lines = parse(req.ngc_text)
            # Validate LOOP/ENDLOOP pairing
            stack = []
            for pl in lines:
                if pl.kind == 'LOOP':
                    stack.append(pl.index + 1)
                elif pl.kind == 'ENDLOOP':
                    if not stack:
                        errors.append(f'Line {pl.index + 1}: ENDLOOP without matching LOOP')
                    else:
                        stack.pop()
            for line_no in stack:
                errors.append(f'Line {line_no}: LOOP without matching ENDLOOP')
        except ProgramError as e:
            errors.append(str(e))
        except Exception as e:
            errors.append(f'Parse error: {e}')

        res.valid  = len(errors) == 0
        res.errors = errors
        return res


def main(args=None):
    rclpy.init(args=args)
    node = NgcParserNode()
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
