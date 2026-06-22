#!/usr/bin/env python3
"""
autocheck_motors.py — Fully Automatic EtherCAT Servo Motor Check
═════════════════════════════════════════════════════════════════
Auto-detects slaves, enables drives, jogs each axis forward/reverse,
reads encoder feedback, and prints a colour-coded PASS/FAIL report.

Usage:
    sudo python3 autocheck_motors.py                  # 3 axes (default)
    sudo python3 autocheck_motors.py --axes 2         # 2 axes (Y disabled)
    sudo python3 autocheck_motors.py --adapter eth0   # custom NIC

No ROS2 dependency — uses pysoem directly.
"""
import argparse
import struct
import sys
import time

try:
    import pysoem
except ImportError:
    print("ERROR: pysoem not installed.  pip install pysoem")
    sys.exit(1)

# ── Colours ──────────────────────────────────────────────────────────────────
GRN = '\033[92m'; RED = '\033[91m'; YEL = '\033[93m'
CYN = '\033[96m'; WHT = '\033[97m'; RST = '\033[0m'
BOLD = '\033[1m'; DIM = '\033[2m'

# ── Defaults ─────────────────────────────────────────────────────────────────
ADAPTER       = 'enp7s0'
CYCLE_NS      = 1_000_000
PROF_VEL      = 500_000
PROF_ACC      = 100_000
PROF_DEC      = 100_000
JOG_COUNTS    = 16384       # ~10 mm — clearly visible on encoder
SETTLE_TIME   = 0.5         # seconds to wait after move before reading
MOVE_TIMEOUT  = 10.0        # max wait for motion completion
ENCODER_THRESHOLD = 50      # min encoder delta to count as "moved"


# ═══════════════════════════════════════════════════════════════════════════════
# PDO helpers
# ═══════════════════════════════════════════════════════════════════════════════
def pack_rx(cw, pos=0):
    return struct.pack('<Hi', cw, pos)

def unpack_tx(data):
    if len(data) >= 10:
        return struct.unpack('<Hii', data[:10])   # (sw, pos, vel)
    return 0, 0, 0


# ═══════════════════════════════════════════════════════════════════════════════
# SDO slave setup (Profile Position mode)
# ═══════════════════════════════════════════════════════════════════════════════
def slave_setup(slave):
    def sdo(idx, sub, data):
        try: slave.sdo_write(idx, sub, data)
        except: pass

    sdo(0x6060, 0, bytes([1]))                            # Mode = Profile Position
    sdo(0x6081, 0, struct.pack('<I', PROF_VEL))           # Profile Velocity
    sdo(0x6083, 0, struct.pack('<I', PROF_ACC))           # Profile Acceleration
    sdo(0x6084, 0, struct.pack('<I', PROF_DEC))           # Profile Deceleration
    # PDO mapping: RxPDO 0x1601, TxPDO 0x1A01
    for idx, val in [(0x1C12, 0x1601), (0x1C13, 0x1A01)]:
        sdo(idx, 0, bytes([0]))
        sdo(idx, 1, struct.pack('<H', val))
        sdo(idx, 0, bytes([1]))
    slave.dc_sync(True, CYCLE_NS)


# ═══════════════════════════════════════════════════════════════════════════════
# Utility functions
# ═══════════════════════════════════════════════════════════════════════════════
def pdo_cycle(master, slaves, cw_list, pos_list, count=50):
    """Run `count` PDO exchange cycles and return last feedback."""
    n = len(slaves)
    for _ in range(count):
        for i in range(n):
            cw  = cw_list[i]  if i < len(cw_list)  else 0x0006
            pos = pos_list[i] if i < len(pos_list) else 0
            slaves[i].output = pack_rx(cw, pos)
        master.send_processdata()
        master.receive_processdata(timeout=2000)
    return [unpack_tx(s.input) for s in slaves]


def move_axis(master, slaves, axis_idx, cw_list, target_pos, timeout=MOVE_TIMEOUT):
    """Profile-position move on one axis.  Returns True if target reached."""
    n = len(slaves)

    # Step 1: Load target with OpEnabled (0x000F)
    for _ in range(10):
        for i in range(n):
            slaves[i].output = pack_rx(cw_list[i], target_pos[i])
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        time.sleep(0.001)

    # Step 2: Trigger new setpoint (0x001F) on test axis
    cw_trig = list(cw_list)
    cw_trig[axis_idx] = 0x001F
    for _ in range(20):
        for i in range(n):
            slaves[i].output = pack_rx(cw_trig[i], target_pos[i])
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        time.sleep(0.001)

    # Step 3: Clear back to OpEnabled
    for _ in range(10):
        for i in range(n):
            slaves[i].output = pack_rx(cw_list[i], target_pos[i])
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        time.sleep(0.001)

    # Step 4: Wait for target-reached (SW bit 10)
    t0 = time.time()
    while time.time() - t0 < timeout:
        for i in range(n):
            slaves[i].output = pack_rx(cw_list[i], target_pos[i])
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        sw, pos, vel = unpack_tx(slaves[axis_idx].input)
        if bool(sw & 0x0400) and (time.time() - t0) > 0.2:
            return True
        time.sleep(0.001)
    return False


def print_header(title):
    w = 65
    print(f"\n{BOLD}{'═' * w}{RST}")
    print(f"  {BOLD}{title}{RST}")
    print(f"{BOLD}{'═' * w}{RST}")


def print_step(num, text):
    print(f"\n{CYN}[{num}]{RST} {text}")


def status_icon(ok):
    return f"{GRN}✓ PASS{RST}" if ok else f"{RED}✗ FAIL{RST}"


# ═══════════════════════════════════════════════════════════════════════════════
# Main auto-check
# ═══════════════════════════════════════════════════════════════════════════════
def autocheck(adapter, expected_axes):
    axis_names_3 = {0: 'X', 1: 'Y', 2: 'Z'}
    axis_names_2 = {0: 'X', 1: 'Z'}  # Y disabled

    print_header("SERVO MOTOR AUTO-CHECK")
    print(f"  Adapter: {BOLD}{adapter}{RST}   Expected axes: {BOLD}{expected_axes}{RST}")
    print(f"  Jog distance: {JOG_COUNTS} counts   Timeout: {MOVE_TIMEOUT}s")

    results = {}

    # ── Step 1: Open EtherCAT ──────────────────────────────────────────────
    print_step(1, "Opening EtherCAT master ...")
    master = pysoem.Master()
    try:
        master.open(adapter)
    except Exception as e:
        print(f"  {RED}FAILED to open {adapter}: {e}{RST}")
        print(f"\n  {YEL}Hint: run with sudo or set cap_net_raw on python:{RST}")
        print(f"    sudo setcap cap_net_raw+ep $(readlink -f $(which python3))")
        return False

    n = master.config_init()
    if n < 1:
        print(f"  {RED}No slaves found on {adapter}{RST}")
        master.close()
        return False

    axis_names = axis_names_3 if n >= 3 else axis_names_2
    print(f"  {GRN}Found {n} slave(s){RST}")
    for i in range(n):
        master.slaves[i].setup_func = slave_setup
        print(f"    Slave {i}: {master.slaves[i].name}  →  {axis_names.get(i, f'Axis{i}')}")

    # ── Step 2: Reach OP state ─────────────────────────────────────────────
    print_step(2, "Transitioning to OP state ...")
    try:
        master.config_map()
    except Exception as e:
        print(f"  {DIM}(config_map warning: {e}){RST}")
    master.config_dc()
    time.sleep(0.1)
    slaves = list(master.slaves[:n])

    for st in (pysoem.PREOP_STATE, pysoem.SAFEOP_STATE):
        master.state = st
        master.write_state()
        master.state_check(st, 50_000)

    master.state = pysoem.OP_STATE
    master.write_state()
    t0 = time.time()
    while time.time() - t0 < 10:
        for s in slaves:
            s.output = pack_rx(0x0006)
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        master.read_state()
        if all(s.state == pysoem.OP_STATE for s in slaves):
            break
        time.sleep(0.001)

    if not all(s.state == pysoem.OP_STATE for s in slaves):
        states = [f"S{i}=0x{s.state:02X}" for i, s in enumerate(slaves)]
        print(f"  {RED}FAILED to reach OP!  States: {', '.join(states)}{RST}")
        master.close()
        return False
    print(f"  {GRN}OP state reached ✓{RST}")

    # ── Step 3: Read initial positions ─────────────────────────────────────
    print_step(3, "Reading initial encoder positions ...")
    hold_cw  = [0x0006] * n
    hold_pos = [0] * n
    fb = pdo_cycle(master, slaves, hold_cw, hold_pos)
    init_pos = [fb[i][1] for i in range(n)]
    for i in range(n):
        sw, pos, vel = fb[i]
        print(f"    {axis_names.get(i, f'Axis{i}'):5s}  pos={pos:12d}  SW=0x{sw:04X}")
    hold_pos = list(init_pos)

    # ── Step 4: Enable drives ──────────────────────────────────────────────
    print_step(4, "Enabling all drives (CiA 402 state machine) ...")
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
                slaves[i].output = pack_rx(cw_all[i], hold_pos[i])
            master.send_processdata()
            master.receive_processdata(timeout=2000)
            time.sleep(0.001)
        fb_now = pdo_cycle(master, slaves, cw_all, hold_pos, count=10)
        sw_str = "  ".join(f"S{i}=0x{fb_now[i][0]:04X}" for i in range(n))
        print(f"    {label:16s} → {sw_str}")

    # Verify enable
    cw_en = [0x000F] * n
    fb_now = pdo_cycle(master, slaves, cw_en, hold_pos)
    all_enabled = True
    for i in range(n):
        enabled = bool(fb_now[i][0] & 0x0004)
        icon = f"{GRN}ENABLED ✓{RST}" if enabled else f"{RED}NOT ENABLED ✗{RST}"
        print(f"    {axis_names.get(i, f'Axis{i}'):5s}  {icon}  SW=0x{fb_now[i][0]:04X}")
        if not enabled:
            all_enabled = False

    if not all_enabled:
        print(f"\n  {RED}Some drives failed to enable — aborting move tests{RST}")
        master.close()
        return False

    # ── Step 5: Test each axis ─────────────────────────────────────────────
    print_step(5, f"Testing {n} axes with ±{JOG_COUNTS} count jog ...")

    for axis_idx in range(n):
        label = axis_names.get(axis_idx, f'Axis{axis_idx}')
        print(f"\n  {'─' * 55}")
        print(f"  {BOLD}Testing {label} axis (Slave {axis_idx}){RST}")
        print(f"  {'─' * 55}")

        # Read BEFORE
        cw_list = [0x000F] * n
        fb_before = pdo_cycle(master, slaves, cw_list, hold_pos)
        pos_before = fb_before[axis_idx][1]
        print(f"    Before:  {pos_before:12d} counts")

        # FORWARD move
        target_fwd = list(hold_pos)
        target_fwd[axis_idx] = init_pos[axis_idx] + JOG_COUNTS
        print(f"    → Forward +{JOG_COUNTS} counts ...", end=" ", flush=True)
        fwd_ok = move_axis(master, slaves, axis_idx, cw_list, target_fwd)

        time.sleep(SETTLE_TIME)
        fb_after_fwd = pdo_cycle(master, slaves, cw_list, target_fwd)
        pos_after_fwd = fb_after_fwd[axis_idx][1]
        delta_fwd = pos_after_fwd - pos_before
        reached_fwd = "reached" if fwd_ok else "TIMEOUT"
        print(f"{GRN if fwd_ok else YEL}{reached_fwd}{RST}  Δ={delta_fwd:+d}")

        # REVERSE move
        target_rev = list(hold_pos)
        target_rev[axis_idx] = init_pos[axis_idx]
        print(f"    ← Reverse −{JOG_COUNTS} counts ...", end=" ", flush=True)
        rev_ok = move_axis(master, slaves, axis_idx, cw_list, target_rev)

        time.sleep(SETTLE_TIME)
        fb_after_rev = pdo_cycle(master, slaves, cw_list, target_rev)
        pos_after_rev = fb_after_rev[axis_idx][1]
        delta_rev = pos_after_rev - pos_after_fwd
        reached_rev = "reached" if rev_ok else "TIMEOUT"
        print(f"{GRN if rev_ok else YEL}{reached_rev}{RST}  Δ={delta_rev:+d}")

        # Evaluate
        fwd_moved = abs(delta_fwd) > ENCODER_THRESHOLD
        rev_moved = abs(delta_rev) > ENCODER_THRESHOLD
        return_error = abs(pos_after_rev - pos_before)
        motor_ok = fwd_moved and rev_moved and fwd_ok and rev_ok

        results[label] = {
            'pos_before':    pos_before,
            'pos_after_fwd': pos_after_fwd,
            'pos_after_rev': pos_after_rev,
            'delta_fwd':     delta_fwd,
            'delta_rev':     delta_rev,
            'fwd_reached':   fwd_ok,
            'rev_reached':   rev_ok,
            'fwd_moved':     fwd_moved,
            'rev_moved':     rev_moved,
            'return_error':  return_error,
            'pass':          motor_ok,
        }

        print(f"    Result:  {status_icon(motor_ok)}  "
              f"return_err={return_error} counts")

        hold_pos = list(target_rev)

    # ── Step 6: Final Report ───────────────────────────────────────────────
    print_header("AUTO-CHECK REPORT")

    all_pass = True
    for label, r in results.items():
        icon = status_icon(r['pass'])
        print(f"\n  {BOLD}{label} axis{RST}:  {icon}")
        print(f"    Before:     {r['pos_before']:12d}")
        print(f"    After Fwd:  {r['pos_after_fwd']:12d}  (Δ = {r['delta_fwd']:+d})  "
              f"{'reached' if r['fwd_reached'] else RED + 'TIMEOUT' + RST}")
        print(f"    After Rev:  {r['pos_after_rev']:12d}  (Δ = {r['delta_rev']:+d})  "
              f"{'reached' if r['rev_reached'] else RED + 'TIMEOUT' + RST}")
        print(f"    Return err: {r['return_error']} counts")
        if not r['pass']:
            all_pass = False

    # Check for skipped axes
    all_labels = set(axis_names_3.values()) if expected_axes == 3 else set(axis_names_2.values())
    tested = set(results.keys())
    skipped = all_labels - tested
    for s in sorted(skipped):
        print(f"\n  {BOLD}{s} axis{RST}:  {YEL}⊘ SKIPPED{RST} (not on bus)")

    print(f"\n{'BOLD'}{'═' * 65}{RST}")
    if all_pass and not skipped:
        print(f"  {GRN}{BOLD}★ ALL {len(results)} AXES PASSED ★{RST}")
    elif all_pass:
        print(f"  {YEL}{BOLD}★ {len(results)} TESTED AXES PASSED ({len(skipped)} skipped) ★{RST}")
    else:
        failed = [l for l, r in results.items() if not r['pass']]
        print(f"  {RED}{BOLD}✗ FAILED: {', '.join(failed)}{RST}")
    print(f"{'═' * 65}\n")

    # ── Cleanup ────────────────────────────────────────────────────────────
    print(f"{DIM}Disabling drives and closing EtherCAT ...{RST}")
    pdo_cycle(master, slaves, [0x0006] * n, hold_pos, count=100)
    master.close()
    print(f"{GRN}Done.{RST}\n")

    return all_pass


# ═══════════════════════════════════════════════════════════════════════════════
# Entry point
# ═══════════════════════════════════════════════════════════════════════════════
if __name__ == '__main__':
    parser = argparse.ArgumentParser(
        description='Automatic EtherCAT servo motor check')
    parser.add_argument('--adapter', default=ADAPTER,
                        help=f'Network adapter (default: {ADAPTER})')
    parser.add_argument('--axes', type=int, default=3, choices=[1, 2, 3],
                        help='Expected number of axes (default: 3)')
    parser.add_argument('--jog', type=int, default=JOG_COUNTS,
                        help=f'Jog distance in counts (default: {JOG_COUNTS})')
    args = parser.parse_args()

    JOG_COUNTS = args.jog
    ok = autocheck(args.adapter, args.axes)
    sys.exit(0 if ok else 1)
