#!/usr/bin/env python3
"""
test_motor_3axis_1min.py — 3-Axis Continuous Motor Test (1 minute)
═══════════════════════════════════════════════════════════════════
Directly connects via EtherCAT (no ROS2 needed).
Enables all 3 axes, runs back-and-forth motion for 60 seconds,
prints live encoder feedback every second.

Run with:  sudo python3 test_motor_3axis_1min.py
"""
import struct
import time
import sys
import signal

try:
    import pysoem
except ImportError:
    print("ERROR: pysoem not installed")
    sys.exit(1)

# ── Configuration ─────────────────────────────────────────────────────────────
ADAPTER       = 'enp7s0'
CYCLE_NS      = 1_000_000
PROF_VEL      = 500_000       # moderate speed for testing
PROF_ACC      = 100_000
PROF_DEC      = 100_000
JOG_COUNTS    = 10000         # ~6 mm per jog step
TEST_DURATION = 60            # seconds
NUM_AXES      = 3

# ── Terminal colours ──────────────────────────────────────────────────────────
GRN  = '\033[92m'; RED  = '\033[91m'; YEL  = '\033[93m'
CYN  = '\033[96m'; WHT  = '\033[97m'; RST  = '\033[0m'
BOLD = '\033[1m';  DIM  = '\033[2m';  CLR  = '\033[2J\033[H'

# ── Global for clean shutdown ─────────────────────────────────────────────────
master = None
slaves = []
running = True


def signal_handler(sig, frame):
    global running
    print(f"\n{YEL}Caught Ctrl+C — stopping motors and cleaning up...{RST}")
    running = False


signal.signal(signal.SIGINT, signal_handler)


# ── PDO helpers ───────────────────────────────────────────────────────────────
def pack_rx(cw, pos=0):
    return struct.pack('<Hi', cw, pos)


def unpack_tx(data):
    if len(data) >= 10:
        return struct.unpack('<Hii', data[:10])   # sw, pos, vel
    return 0, 0, 0


def pdo_cycle(cw_list, pos_list):
    """Send one PDO cycle with per-axis controlword and position."""
    for i, s in enumerate(slaves):
        cw  = cw_list[i]  if i < len(cw_list)  else 0x0006
        pos = pos_list[i] if i < len(pos_list) else 0
        s.output = pack_rx(cw, pos)
    master.send_processdata()
    master.receive_processdata(timeout=2000)
    fb = []
    for s in slaves:
        fb.append(unpack_tx(s.input))
    return fb


def pdo_cycle_uniform(cw, pos_list):
    """Send same controlword to all axes."""
    return pdo_cycle([cw] * len(slaves), pos_list)


def slave_setup(slave):
    def sdo(idx, sub, data):
        try:
            slave.sdo_write(idx, sub, data)
        except Exception:
            pass
    sdo(0x6060, 0, bytes([1]))                            # Profile Position mode
    sdo(0x6081, 0, struct.pack('<I', PROF_VEL))           # Profile Velocity
    sdo(0x6083, 0, struct.pack('<I', PROF_ACC))           # Profile Acceleration
    sdo(0x6084, 0, struct.pack('<I', PROF_DEC))           # Profile Deceleration
    for idx, val in [(0x1C12, 0x1601), (0x1C13, 0x1A01)]:
        sdo(idx, 0, bytes([0]))
        sdo(idx, 1, struct.pack('<H', val))
        sdo(idx, 0, bytes([1]))
    slave.dc_sync(True, CYCLE_NS)


# ── CiA 402 enable sequence ──────────────────────────────────────────────────
def enable_drives(current_pos):
    """Run CiA 402 state machine to reach Operation Enabled."""
    sequence = [
        (0x0080, 0.05, "Fault Reset"),
        (0x0000, 0.05, "Reset"),
        (0x0006, 0.10, "Shutdown"),
        (0x0007, 0.10, "Switch On"),
        (0x000F, 0.10, "Op Enabled"),
    ]
    for cw, dur, label in sequence:
        cycles = max(1, int(dur / 0.001))
        for _ in range(cycles):
            if not running:
                return False
            pdo_cycle_uniform(cw, current_pos)
            time.sleep(0.001)
        fb = pdo_cycle_uniform(cw, current_pos)
        sw_str = "  ".join(f"Axis{i}=0x{f[0]:04X}" for i, f in enumerate(fb))
        print(f"    {label:20s} CW=0x{cw:04X}  → {sw_str}")
    return True


# ── Send a position move and wait for completion ─────────────────────────────
def move_to(target_pos, timeout=15.0):
    """Send position target using CiA 402 Profile Position protocol."""
    if not running:
        return False

    # Step 1: Set target with OpEnabled (0x000F)
    for _ in range(5):
        pdo_cycle_uniform(0x000F, target_pos)
        time.sleep(0.001)

    # Step 2: Trigger new setpoint (0x001F)
    for _ in range(10):
        pdo_cycle_uniform(0x001F, target_pos)
        time.sleep(0.001)

    # Step 3: Clear setpoint back to OpEnabled (0x000F)
    for _ in range(5):
        pdo_cycle_uniform(0x000F, target_pos)
        time.sleep(0.001)

    # Step 4: Wait for target reached or timeout
    deadline = time.time() + timeout
    while time.time() < deadline and running:
        fb = pdo_cycle_uniform(0x000F, target_pos)

        # Check target reached (SW bit 10) on all axes
        all_reached = True
        for i in range(min(len(fb), NUM_AXES)):
            sw = fb[i][0]
            if not (sw & 0x0400):
                all_reached = False
                break

        if all_reached:
            return True
        time.sleep(0.001)

    return False


# ── Print live status ─────────────────────────────────────────────────────────
def print_status(fb, elapsed, move_num, direction, init_pos):
    labels = ['X', 'Y', 'Z']
    remaining = max(0, TEST_DURATION - elapsed)
    bar_len = 40
    bar_fill = int((elapsed / TEST_DURATION) * bar_len)
    bar = f"{'█' * bar_fill}{'░' * (bar_len - bar_fill)}"

    lines = []
    lines.append(f"{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}")
    lines.append(f"  {BOLD}3-AXIS MOTOR CONTINUOUS TEST{RST}   "
                 f"Move #{move_num}  Dir: {YEL}{direction}{RST}")
    lines.append(f"  Time: {CYN}{elapsed:5.1f}s{RST} / {TEST_DURATION}s   "
                 f"Remaining: {CYN}{remaining:5.1f}s{RST}")
    lines.append(f"  [{GRN}{bar}{RST}]")
    lines.append(f"{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}")

    for i in range(min(len(fb), NUM_AXES)):
        sw, pos, vel = fb[i]
        delta = pos - init_pos[i]
        moving = abs(vel) > 100
        arrow = f'{GRN}►{RST}' if moving else f'{DIM}■{RST}'
        enabled = bool(sw & 0x0004)
        state = f"{GRN}ENABLED{RST}" if enabled else f"{RED}DISABLED{RST}"

        lines.append(
            f"  {BOLD}{labels[i]}{RST}  "
            f"Pos={CYN}{pos:12d}{RST}  "
            f"Δ={WHT}{delta:+9d}{RST}  "
            f"Vel={WHT}{vel:+8d}{RST}  "
            f"SW=0x{sw:04X}  "
            f"{state}  {arrow}")

    lines.append(f"{BOLD}━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━{RST}")
    lines.append(f"  {DIM}Press Ctrl+C to stop early{RST}")

    print(CLR + '\n'.join(lines), end='', flush=True)


# ══════════════════════════════════════════════════════════════════════════════
# MAIN
# ══════════════════════════════════════════════════════════════════════════════
def main():
    global master, slaves, running

    print(f"{CLR}{BOLD}{'=' * 60}{RST}")
    print(f"  {BOLD}3-AXIS CONTINUOUS MOTOR TEST — 1 MINUTE{RST}")
    print(f"{BOLD}{'=' * 60}{RST}")

    # ── Step 1: Open EtherCAT ──────────────────────────────────────────────
    print(f"\n{BOLD}[1/5] Opening EtherCAT on {ADAPTER} ...{RST}")
    master = pysoem.Master()
    master.open(ADAPTER)
    n = master.config_init()
    if n < 1:
        print(f"  {RED}✗ No slaves found!{RST}")
        master.close()
        return
    print(f"  {GRN}✓ Found {n} slave(s){RST}")
    for i in range(n):
        master.slaves[i].setup_func = slave_setup
        print(f"    Slave {i}: {master.slaves[i].name}")

    # ── Step 2: Reach OP state ─────────────────────────────────────────────
    print(f"\n{BOLD}[2/5] Transitioning to OP state ...{RST}")
    try:
        master.config_map()
    except Exception as e:
        print(f"  {YEL}(config_map warning: {e}){RST}")
    master.config_dc()
    time.sleep(0.1)
    slaves = list(master.slaves[:n])

    for state in (pysoem.PREOP_STATE, pysoem.SAFEOP_STATE):
        master.state = state
        master.write_state()
        master.state_check(state, 50_000)

    master.state = pysoem.OP_STATE
    master.write_state()
    deadline = time.time() + 10.0
    while time.time() < deadline:
        pdo_cycle_uniform(0x0006, [0] * n)
        master.read_state()
        if all(s.state == pysoem.OP_STATE for s in slaves):
            break
        time.sleep(0.001)

    if not all(s.state == pysoem.OP_STATE for s in slaves):
        print(f"  {RED}✗ Failed to reach OP state!{RST}")
        master.close()
        return
    print(f"  {GRN}✓ All slaves in OP state{RST}")

    # ── Step 3: Read initial positions ─────────────────────────────────────
    print(f"\n{BOLD}[3/5] Reading initial encoder positions ...{RST}")
    fb = pdo_cycle_uniform(0x0006, [0] * n)
    init_pos = [f[1] for f in fb]
    for i in range(min(n, NUM_AXES)):
        print(f"    Axis {'XYZ'[i]}: Position = {init_pos[i]}")

    # ── Step 4: Enable drives ──────────────────────────────────────────────
    print(f"\n{BOLD}[4/5] Enabling drives (CiA 402) ...{RST}")
    if not enable_drives(init_pos):
        print(f"  {RED}✗ Enable interrupted{RST}")
        master.close()
        return

    fb = pdo_cycle_uniform(0x000F, init_pos)
    all_enabled = all(fb[i][0] & 0x0004 for i in range(min(n, NUM_AXES)))
    if all_enabled:
        print(f"  {GRN}✓ All 3 drives ENABLED{RST}")
    else:
        print(f"  {YEL}⚠ Some drives may not be enabled — continuing anyway{RST}")

    # ── Step 5: Continuous back-and-forth test for 60 seconds ──────────────
    print(f"\n{BOLD}[5/5] Starting continuous motion test ({TEST_DURATION} seconds) ...{RST}")
    time.sleep(0.5)

    current_pos = list(init_pos)
    start_time = time.time()
    move_count = 0
    direction = "FORWARD"
    total_distance = [0, 0, 0]   # total encoder counts moved per axis
    max_pos = list(init_pos)
    min_pos = list(init_pos)
    last_print = 0

    # Track positions before each move
    pre_move_pos = list(init_pos)

    while running and (time.time() - start_time) < TEST_DURATION:
        move_count += 1

        # Alternate direction: forward (+JOG_COUNTS) and backward (-JOG_COUNTS)
        if move_count % 2 == 1:
            direction = "FORWARD ▶"
            for i in range(min(n, NUM_AXES)):
                current_pos[i] = init_pos[i] + JOG_COUNTS
        else:
            direction = "◀ REVERSE"
            for i in range(min(n, NUM_AXES)):
                current_pos[i] = init_pos[i] - JOG_COUNTS

        # Execute the move
        ok = move_to(current_pos, timeout=10.0)

        if not running:
            break

        # Read actual position after move
        fb = pdo_cycle_uniform(0x000F, current_pos)
        for i in range(min(n, NUM_AXES)):
            actual_pos = fb[i][1]
            delta = abs(actual_pos - pre_move_pos[i])
            total_distance[i] += delta
            max_pos[i] = max(max_pos[i], actual_pos)
            min_pos[i] = min(min_pos[i], actual_pos)
            pre_move_pos[i] = actual_pos

        # Print status every ~0.5 seconds or after each move
        elapsed = time.time() - start_time
        if elapsed - last_print >= 0.5 or ok:
            print_status(fb, elapsed, move_count, direction, init_pos)
            last_print = elapsed

        # Small dwell between moves
        time.sleep(0.05)

    # ── Keep PDO running while we wrap up ──────────────────────────────────
    elapsed = time.time() - start_time

    # ── Read final positions ───────────────────────────────────────────────
    fb = pdo_cycle_uniform(0x000F, current_pos)
    final_pos = [fb[i][1] for i in range(min(n, NUM_AXES))]

    # ── Disable drives safely ──────────────────────────────────────────────
    print(f"\n\n{BOLD}Disabling drives ...{RST}")
    for _ in range(100):
        pdo_cycle_uniform(0x0006, final_pos)
        time.sleep(0.001)

    # ── Print final report ─────────────────────────────────────────────────
    labels = ['X', 'Y', 'Z']
    print(f"\n{BOLD}{'=' * 66}{RST}")
    print(f"  {BOLD}TEST RESULTS — 3-Axis Continuous Motor Test{RST}")
    print(f"{'=' * 66}")
    print(f"  Duration:  {elapsed:.1f} seconds")
    print(f"  Moves:     {move_count} back-and-forth cycles")
    print(f"{'─' * 66}")
    print(f"  {'Axis':<6} {'Initial':>12} {'Final':>12} {'Δ Final':>10} "
          f"{'Total Dist':>12} {'Range':>14}  {'Result'}")
    print(f"{'─' * 66}")

    any_moved = False
    for i in range(min(n, NUM_AXES)):
        delta = final_pos[i] - init_pos[i]
        rng = max_pos[i] - min_pos[i]
        moved = total_distance[i] > 100
        if moved:
            any_moved = True
        status = f"{GRN}✓ MOVED{RST}" if moved else f"{RED}✗ STUCK{RST}"
        print(f"  {BOLD}{labels[i]:<6}{RST} {init_pos[i]:>12d} {final_pos[i]:>12d} "
              f"{delta:>+10d} {total_distance[i]:>12d} {rng:>14d}  {status}")

    print(f"{'=' * 66}")
    if any_moved:
        axes_ok = sum(1 for i in range(min(n, NUM_AXES)) if total_distance[i] > 100)
        print(f"\n  {GRN}{BOLD}✅ TEST PASSED — {axes_ok}/{min(n, NUM_AXES)} axes moved successfully!{RST}")
        if axes_ok < min(n, NUM_AXES):
            for i in range(min(n, NUM_AXES)):
                if total_distance[i] <= 100:
                    print(f"     {RED}⚠ Axis {labels[i]} did NOT move — check wiring/alarm{RST}")
    else:
        print(f"\n  {RED}{BOLD}❌ TEST FAILED — No axes moved!{RST}")
        print(f"  {RED}  Check: servo alarms, mechanical locks, wiring, drive parameters{RST}")

    print()

    # ── Close EtherCAT ─────────────────────────────────────────────────────
    master.close()
    print(f"{DIM}EtherCAT closed. Test complete.{RST}\n")


if __name__ == '__main__':
    main()
