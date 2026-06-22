#!/usr/bin/env python3
"""
teleop_direct.py — Standalone Keyboard Teleop for SERVO Gantry
══════════════════════════════════════════════════════════════
Uses pysoem directly (no ROS2 dependency).
Auto-connects EtherCAT, auto-enables drives, and provides
live keyboard jogging with real-time encoder display.

Usage:
    sudo python3 teleop_direct.py
    sudo python3 teleop_direct.py --adapter enp7s0 --axes 3

KEY MAP
────────────────────────────────────────────
  X axis:   a / d       (A / D = large step)
  Y axis:   w / s       (W / S = large step)
  Z axis:   r / f       (R / F = large step)

  Step:  1=0.1mm  2=1mm  3=5mm  4=10mm
  Speed: 5=50%  6=60%  7=70%  8=80%  9=90%  0=100%
         +/- = speed ±10%

  h = Set HOME here       H = Return to HOME
  e = Re-enable drives    SPACE = HALT
  q / Ctrl+C = Quit
══════════════════════════════════════════════════════════════
"""
import argparse
import os
import struct
import sys
import termios
import threading
import time
import tty

try:
    import pysoem
except ImportError:
    print("ERROR: pysoem not installed.  pip install pysoem")
    sys.exit(1)


# ── Colours ──────────────────────────────────────────────────────────────────
GRN  = '\033[92m'; RED  = '\033[91m'; YEL  = '\033[93m'
BLU  = '\033[94m'; CYN  = '\033[96m'; WHT  = '\033[97m'; RST  = '\033[0m'
BOLD = '\033[1m';  DIM  = '\033[2m';  CLR  = '\033[2J\033[H'

# ── Defaults ─────────────────────────────────────────────────────────────────
ADAPTER       = 'enp7s0'
CYCLE_NS      = 1_000_000
PROF_VEL      = 1_000_000
PROF_ACC      = 100_000
PROF_DEC      = 100_000
COUNTS_PER_MM = 1638.4


# ═══════════════════════════════════════════════════════════════════════════════
# PDO helpers
# ═══════════════════════════════════════════════════════════════════════════════
def pack_rx(cw, pos=0):
    return struct.pack('<Hi', cw, pos)

def unpack_tx(data):
    if len(data) >= 10:
        return struct.unpack('<Hii', data[:10])   # (sw, pos, vel)
    return 0, 0, 0


def slave_setup(slave):
    def sdo(idx, sub, data):
        try: slave.sdo_write(idx, sub, data)
        except: pass
    sdo(0x6060, 0, bytes([1]))                            # Profile Position
    sdo(0x6081, 0, struct.pack('<I', PROF_VEL))
    sdo(0x6083, 0, struct.pack('<I', PROF_ACC))
    sdo(0x6084, 0, struct.pack('<I', PROF_DEC))
    for idx, val in [(0x1C12, 0x1601), (0x1C13, 0x1A01)]:
        sdo(idx, 0, bytes([0]))
        sdo(idx, 1, struct.pack('<H', val))
        sdo(idx, 0, bytes([1]))
    slave.dc_sync(True, CYCLE_NS)


# ═══════════════════════════════════════════════════════════════════════════════
# GantryTeleop — the main controller
# ═══════════════════════════════════════════════════════════════════════════════
class GantryTeleop:
    AXIS_NAMES_3 = {0: 'X', 1: 'Y', 2: 'Z'}
    AXIS_NAMES_2 = {0: 'X', 1: 'Z'}

    def __init__(self, adapter, num_axes):
        self.adapter    = adapter
        self.num_axes   = num_axes
        self.master     = None
        self.slaves     = []
        self.n          = 0
        self.connected  = False
        self.enabled    = False
        self.halted     = False
        self.axis_names = {}

        # Current commanded positions (raw counts) and CWs
        self.hold_pos = []
        self.hold_cw  = []
        self.home_pos = []   # encoder counts at "home"

        # Feedback (updated by PDO thread)
        self.lock     = threading.Lock()
        self.fb       = []   # [(sw, pos, vel), ...]

        # Jog settings
        self.step_mm     = 1.0
        self.large_mult  = 5.0
        self.speed_pct   = 50
        self.max_feed_mm = 200.0

        # Status
        self.last_msg = ''
        self.last_key = ''
        self.moving   = False
        self.pdo_running = False

    # ── Connect & Enable ─────────────────────────────────────────────────
    def connect(self):
        """Open EtherCAT, reach OP, enable drives."""
        print(f"{CYN}[1]{RST} Opening EtherCAT on {self.adapter} ...")
        self.master = pysoem.Master()
        self.master.open(self.adapter)
        n = self.master.config_init()
        if n < 1:
            print(f"  {RED}No slaves found!{RST}")
            self.master.close()
            return False

        self.n = n
        self.axis_names = self.AXIS_NAMES_3 if n >= 3 else self.AXIS_NAMES_2
        for i in range(n):
            self.master.slaves[i].setup_func = slave_setup
        print(f"  {GRN}Found {n} slave(s):{RST} " +
              ", ".join(f"{self.axis_names.get(i, f'Axis{i}')}(S{i})" for i in range(n)))

        # OP transition
        print(f"{CYN}[2]{RST} Going to OP state ...")
        try:
            self.master.config_map()
        except Exception as e:
            print(f"  {DIM}(warning: {e}){RST}")
        self.master.config_dc()
        time.sleep(0.1)
        self.slaves = list(self.master.slaves[:n])

        for st in (pysoem.PREOP_STATE, pysoem.SAFEOP_STATE):
            self.master.state = st
            self.master.write_state()
            self.master.state_check(st, 50_000)

        self.master.state = pysoem.OP_STATE
        self.master.write_state()
        t0 = time.time()
        while time.time() - t0 < 10:
            for s in self.slaves:
                s.output = pack_rx(0x0006)
            self.master.send_processdata()
            self.master.receive_processdata(timeout=2000)
            self.master.read_state()
            if all(s.state == pysoem.OP_STATE for s in self.slaves):
                break
            time.sleep(0.001)

        if not all(s.state == pysoem.OP_STATE for s in self.slaves):
            print(f"  {RED}FAILED to reach OP!{RST}")
            self.master.close()
            return False
        print(f"  {GRN}OP state reached ✓{RST}")
        self.connected = True

        # Read initial positions
        self.hold_cw  = [0x0006] * n
        self.hold_pos = [0] * n
        self.fb       = [(0, 0, 0)] * n
        self._pdo_cycles(50)
        self.fb = [unpack_tx(s.input) for s in self.slaves]
        self.hold_pos = [self.fb[i][1] for i in range(n)]
        self.home_pos = list(self.hold_pos)

        for i in range(n):
            sw, pos, vel = self.fb[i]
            print(f"    {self.axis_names.get(i, f'Axis{i}'):5s}  pos={pos:12d}  SW=0x{sw:04X}")

        # Enable drives
        self._enable_drives()
        return True

    def _enable_drives(self):
        """Run CiA 402 enable sequence."""
        print(f"{CYN}[3]{RST} Enabling drives ...")
        n = self.n
        enable_seq = [
            (0x0080, 0.05, "Fault Reset"),
            (0x0000, 0.05, "Reset"),
            (0x0006, 0.15, "Shutdown"),
            (0x0007, 0.15, "Switch On"),
            (0x000F, 0.15, "Op Enabled"),
        ]
        for cw, dur, label in enable_seq:
            cw_all = [cw] * n
            cycles = max(1, int(dur / 0.001))
            for _ in range(cycles):
                for i in range(n):
                    self.slaves[i].output = pack_rx(cw_all[i], self.hold_pos[i])
                self.master.send_processdata()
                self.master.receive_processdata(timeout=2000)
                time.sleep(0.001)

        # Verify
        self.hold_cw = [0x000F] * n
        self._pdo_cycles(20)
        self.fb = [unpack_tx(s.input) for s in self.slaves]
        all_ok = True
        for i in range(n):
            en = bool(self.fb[i][0] & 0x0004)
            icon = f"{GRN}ENABLED ✓{RST}" if en else f"{RED}NOT ENABLED ✗{RST}"
            print(f"    {self.axis_names.get(i, f'Axis{i}'):5s}  {icon}")
            if not en:
                all_ok = False
        self.enabled = all_ok
        self.halted = False
        return all_ok

    def _pdo_cycles(self, count=10):
        """Run count PDO exchange cycles with current hold_cw / hold_pos."""
        for _ in range(count):
            for i in range(self.n):
                self.slaves[i].output = pack_rx(self.hold_cw[i], self.hold_pos[i])
            self.master.send_processdata()
            self.master.receive_processdata(timeout=2000)

    # ── PDO background thread ────────────────────────────────────────────
    def start_pdo_thread(self):
        self.pdo_running = True
        t = threading.Thread(target=self._pdo_loop, daemon=True)
        t.start()

    def _pdo_loop(self):
        """1 kHz PDO exchange loop — keeps drives alive & reads feedback."""
        while self.pdo_running and self.connected:
            try:
                for i in range(self.n):
                    self.slaves[i].output = pack_rx(self.hold_cw[i], self.hold_pos[i])
                self.master.send_processdata()
                self.master.receive_processdata(timeout=2000)

                new_fb = []
                for i in range(self.n):
                    new_fb.append(unpack_tx(self.slaves[i].input))
                with self.lock:
                    self.fb = new_fb
            except Exception:
                pass
            time.sleep(0.001)

    # ── Jog ──────────────────────────────────────────────────────────────
    def jog(self, axis_name, dist_mm):
        """Jog one axis by dist_mm. Blocks until complete or timeout."""
        if not self.enabled:
            self.last_msg = f'{RED}Drive not enabled!{RST}'
            return
        if self.halted:
            self.last_msg = f'{RED}Halted — press [e] to re-enable{RST}'
            return
        if self.moving:
            self.last_msg = f'{YEL}[busy — wait]{RST}'
            return

        # Find axis index
        axis_idx = None
        for idx, name in self.axis_names.items():
            if name == axis_name:
                axis_idx = idx
                break
        if axis_idx is None:
            self.last_msg = f'{RED}Unknown axis {axis_name}{RST}'
            return

        delta_counts = int(round(dist_mm * COUNTS_PER_MM))
        target = self.hold_pos[axis_idx] + delta_counts

        self.moving = True
        self.last_msg = f'{YEL}Jogging {axis_name} {dist_mm:+.1f} mm ...{RST}'

        # Run the move in a thread so display keeps updating
        def _do():
            try:
                # Set target position
                self.hold_pos[axis_idx] = target

                # Trigger new setpoint
                old_cw = self.hold_cw[axis_idx]
                self.hold_cw[axis_idx] = 0x001F
                time.sleep(0.020)

                # Clear setpoint
                self.hold_cw[axis_idx] = 0x000F
                time.sleep(0.005)

                # Wait for target reached
                t0 = time.time()
                while time.time() - t0 < 5.0:
                    with self.lock:
                        sw = self.fb[axis_idx][0] if axis_idx < len(self.fb) else 0
                    if bool(sw & 0x0400):
                        break
                    time.sleep(0.001)

                with self.lock:
                    pos_mm = (self.fb[axis_idx][1] - self.home_pos[axis_idx]) / COUNTS_PER_MM
                self.last_msg = f'{GRN}Jog OK{RST}  {axis_name}={pos_mm:+.3f} mm'
            except Exception as e:
                self.last_msg = f'{RED}Jog error: {e}{RST}'
            finally:
                self.moving = False

        threading.Thread(target=_do, daemon=True).start()

    # ── Control ──────────────────────────────────────────────────────────
    def halt(self):
        """Emergency halt — stop all axes."""
        self.halted = True
        self.hold_cw = [0x010F] * self.n   # Halt bit
        self.last_msg = f'{RED}⚠ HALTED — press [e] to re-enable{RST}'

    def re_enable(self):
        """Re-enable after halt."""
        self.last_msg = f'{YEL}Re-enabling ...{RST}'
        # Briefly pause PDO thread
        self.pdo_running = False
        time.sleep(0.01)
        self._enable_drives()
        # Update hold_pos to current encoder positions
        self.fb = [unpack_tx(s.input) for s in self.slaves]
        self.hold_pos = [self.fb[i][1] for i in range(self.n)]
        self.pdo_running = True
        threading.Thread(target=self._pdo_loop, daemon=True).start()
        if self.enabled:
            self.last_msg = f'{GRN}Drives re-enabled ✓{RST}'
        else:
            self.last_msg = f'{RED}Re-enable FAILED{RST}'

    def set_home(self):
        """Set current position as home (0,0,0)."""
        with self.lock:
            self.home_pos = [self.fb[i][1] for i in range(self.n)]
        self.last_msg = f'{GRN}Home set at current position ✓{RST}'

    def go_home(self):
        """Return all axes to home position."""
        if not self.enabled or self.halted:
            self.last_msg = f'{RED}Cannot go home — drive not ready{RST}'
            return
        if self.moving:
            self.last_msg = f'{YEL}[busy — wait]{RST}'
            return

        self.moving = True
        self.last_msg = f'{YEL}→ Returning to HOME ...{RST}'

        def _do():
            try:
                # Set all targets to home
                for i in range(self.n):
                    self.hold_pos[i] = self.home_pos[i]

                # Trigger new setpoint on all axes
                self.hold_cw = [0x001F] * self.n
                time.sleep(0.020)
                self.hold_cw = [0x000F] * self.n

                # Wait for all axes to reach target
                t0 = time.time()
                while time.time() - t0 < 15.0:
                    with self.lock:
                        all_reached = all(
                            bool(self.fb[i][0] & 0x0400)
                            for i in range(self.n)
                        )
                    if all_reached:
                        break
                    time.sleep(0.001)

                self.last_msg = f'{GRN}HOME reached ✓{RST}'
            except Exception as e:
                self.last_msg = f'{RED}Home error: {e}{RST}'
            finally:
                self.moving = False

        threading.Thread(target=_do, daemon=True).start()

    # ── Display ──────────────────────────────────────────────────────────
    def print_screen(self):
        with self.lock:
            fb_copy = list(self.fb)

        lamp_en  = f'{GRN}● ON {RST}' if self.enabled else f'{RED}○ OFF{RST}'
        lamp_hlt = f'  {RED}⚠ HALTED{RST}' if self.halted else ''
        lamp_ec  = f'{GRN}OP{RST}' if self.connected else f'{RED}DISCONNECTED{RST}'
        feed = (self.speed_pct / 100.0) * self.max_feed_mm

        def axis_line(idx):
            name = self.axis_names.get(idx, f'A{idx}')
            sw, pos, vel = fb_copy[idx] if idx < len(fb_copy) else (0, 0, 0)
            mm = (pos - self.home_pos[idx]) / COUNTS_PER_MM if idx < len(self.home_pos) else 0
            vel_mm = vel / COUNTS_PER_MM
            is_moving = abs(vel) > 300
            arrow = f'{GRN}►{RST}' if is_moving else ' '
            return (f'  {BOLD}{name}{RST}  '
                    f'{CYN}{mm:+10.3f}{RST} mm   '
                    f'{DIM}vel {vel_mm:+7.2f} mm/s{RST}   '
                    f'raw={WHT}{pos:10d}{RST}  '
                    f'SW=0x{sw:04X}  {arrow}')

        lines = [
            f'{CLR}',
            f'{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}',
            f'  {BOLD}SERVO Gantry Teleop (Direct){RST}   EtherCAT: {lamp_ec}   Drive: {lamp_en}{lamp_hlt}',
            f'{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}',
        ]
        for i in range(self.n):
            lines.append(axis_line(i))
        lines += [
            f'{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}',
            f'  Step: {BOLD}{self.step_mm:5.1f}{RST} mm    Speed: {BOLD}{self.speed_pct:3d}%{RST} ({feed:5.1f} mm/s)   '
            f'Last key: {DIM}{self.last_key}{RST}',
            f'  {self.last_msg:<60}',
            f'{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}',
            f'  {DIM}[a/d]X  [w/s]Y  [r/f]Z   UPPER=×{self.large_mult:.0f}   [e]Enable  [SPACE]Halt{RST}',
            f'  {DIM}[h]SetHome [H]GoHome [1-4]Step [5-0/+-]Speed [q]Quit{RST}',
            f'{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}',
        ]
        print('\n'.join(lines), end='', flush=True)

    # ── Shutdown ─────────────────────────────────────────────────────────
    def shutdown(self):
        self.pdo_running = False
        time.sleep(0.02)
        if self.connected and self.master:
            # Disable drives
            self.hold_cw = [0x0006] * self.n
            self._pdo_cycles(100)
            self.master.close()
        self.connected = False
        print(f"\n{GRN}EtherCAT closed.{RST}")


# ═══════════════════════════════════════════════════════════════════════════════
# Keyboard handling
# ═══════════════════════════════════════════════════════════════════════════════
def get_key(settings):
    tty.setraw(sys.stdin.fileno())
    key = sys.stdin.read(1)
    termios.tcsetattr(sys.stdin, termios.TCSADRAIN, settings)
    return key


def handle_key(gantry, key):
    gantry.last_key = repr(key)
    s = gantry.step_mm
    L = s * gantry.large_mult

    # Step size
    if   key == '1': gantry.step_mm = 0.1;  gantry.last_msg = 'Step = 0.1 mm'
    elif key == '2': gantry.step_mm = 1.0;  gantry.last_msg = 'Step = 1.0 mm'
    elif key == '3': gantry.step_mm = 5.0;  gantry.last_msg = 'Step = 5.0 mm'
    elif key == '4': gantry.step_mm = 10.0; gantry.last_msg = 'Step = 10.0 mm'

    # Speed
    elif key == '5': gantry.speed_pct = 50;  gantry.last_msg = 'Speed = 50%'
    elif key == '6': gantry.speed_pct = 60;  gantry.last_msg = 'Speed = 60%'
    elif key == '7': gantry.speed_pct = 70;  gantry.last_msg = 'Speed = 70%'
    elif key == '8': gantry.speed_pct = 80;  gantry.last_msg = 'Speed = 80%'
    elif key == '9': gantry.speed_pct = 90;  gantry.last_msg = 'Speed = 90%'
    elif key == '0': gantry.speed_pct = 100; gantry.last_msg = 'Speed = 100%'
    elif key == '+': gantry.speed_pct = min(100, gantry.speed_pct + 10); gantry.last_msg = f'Speed = {gantry.speed_pct}%'
    elif key == '-': gantry.speed_pct = max(10,  gantry.speed_pct - 10); gantry.last_msg = f'Speed = {gantry.speed_pct}%'

    # X jog
    elif key == 'd': gantry.jog('X', +s)
    elif key == 'a': gantry.jog('X', -s)
    elif key == 'D': gantry.jog('X', +L)
    elif key == 'A': gantry.jog('X', -L)

    # Y jog
    elif key == 'w': gantry.jog('Y', +s)
    elif key == 's': gantry.jog('Y', -s)
    elif key == 'W': gantry.jog('Y', +L)
    elif key == 'S': gantry.jog('Y', -L)

    # Z jog
    elif key == 'r': gantry.jog('Z', +s)
    elif key == 'f': gantry.jog('Z', -s)
    elif key == 'R': gantry.jog('Z', +L)
    elif key == 'F': gantry.jog('Z', -L)

    # Control
    elif key == 'e':     gantry.re_enable()
    elif key == ' ':     gantry.halt()
    elif key == 'h':     gantry.set_home()
    elif key == 'H':     gantry.go_home()
    elif key in ('q', '\x03'):
        return False

    return True


# ═══════════════════════════════════════════════════════════════════════════════
# Main
# ═══════════════════════════════════════════════════════════════════════════════
def main():
    parser = argparse.ArgumentParser(description='Direct EtherCAT Teleop')
    parser.add_argument('--adapter', default=ADAPTER, help=f'NIC (default: {ADAPTER})')
    parser.add_argument('--axes', type=int, default=3, choices=[1, 2, 3],
                        help='Expected axes (default: 3)')
    args = parser.parse_args()

    gantry = GantryTeleop(args.adapter, args.axes)

    print(f'{CLR}{BOLD}SERVO Direct Teleop — Initialising ...{RST}\n')

    if not gantry.connect():
        print(f"\n{RED}Failed to initialise. Check connections and try again.{RST}")
        sys.exit(1)

    # Start PDO background thread
    gantry.start_pdo_thread()
    time.sleep(0.5)

    # Save terminal settings
    settings = termios.tcgetattr(sys.stdin)

    try:
        while True:
            gantry.print_screen()
            key = get_key(settings)
            if not handle_key(gantry, key):
                break
            time.sleep(0.02)
    except Exception as e:
        print(f'\n{RED}Error: {e}{RST}')
    finally:
        termios.tcsetattr(sys.stdin, termios.TCSADRAIN, settings)
        print(f'\n{YEL}Shutting down ...{RST}')
        gantry.shutdown()
        print(f'{GRN}Teleop exited.{RST}\n')


if __name__ == '__main__':
    main()
