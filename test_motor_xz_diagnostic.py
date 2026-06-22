#!/usr/bin/env python3
"""
test_motor_xz_diagnostic.py — Motor Test (Y disabled, 2 slaves on bus)
Slave 0 = X axis,  Slave 1 = Z axis  (Y disconnected from bus)
Carefully reads encoder BEFORE and AFTER each move.

Run with:  sudo python3 test_motor_xz_diagnostic.py
"""
import struct
import time
import sys

try:
    import pysoem
except ImportError:
    print("ERROR: pysoem not installed"); sys.exit(1)

ADAPTER    = 'enp7s0'
CYCLE_NS   = 1_000_000
PROF_VEL   = 500_000
PROF_ACC   = 100_000
PROF_DEC   = 100_000
JOG_COUNTS = 20000       # ~12 mm — big enough to see/hear


def pack_rx(cw, pos=0):
    return struct.pack('<Hi', cw, pos)

def unpack_tx(data):
    if len(data) >= 10:
        return struct.unpack('<Hii', data[:10])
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


def read_positions(master, slaves, hold_cw, hold_pos):
    """Do several PDO cycles and return stable encoder readings."""
    n = len(slaves)
    for _ in range(50):
        for i in range(n):
            cw  = hold_cw[i]  if i < len(hold_cw)  else 0x0006
            pos = hold_pos[i] if i < len(hold_pos) else 0
            slaves[i].output = pack_rx(cw, pos)
        master.send_processdata()
        master.receive_processdata(timeout=2000)
    fb = [unpack_tx(s.input) for s in slaves]
    return fb


def do_move(master, slaves, axis_idx, cw_list, target_pos):
    """Execute a Profile Position move on one axis."""
    n = len(slaves)

    # Step 1: Set target with OpEnabled (0x000F)
    for _ in range(10):
        for i in range(n):
            slaves[i].output = pack_rx(cw_list[i], target_pos[i])
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        time.sleep(0.001)

    # Step 2: Trigger new setpoint (0x001F) on the test axis only
    cw_move = list(cw_list)
    cw_move[axis_idx] = 0x001F
    for _ in range(20):
        for i in range(n):
            slaves[i].output = pack_rx(cw_move[i], target_pos[i])
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        time.sleep(0.001)

    # Step 3: Clear setpoint back to OpEnabled
    for _ in range(10):
        for i in range(n):
            slaves[i].output = pack_rx(cw_list[i], target_pos[i])
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        time.sleep(0.001)

    # Step 4: Wait for motion, print encoder every second
    print(f"  Watching encoder (1 reading per second) ...")
    t0 = time.time()
    last_print = 0
    while time.time() - t0 < 10:
        for i in range(n):
            slaves[i].output = pack_rx(cw_list[i], target_pos[i])
        master.send_processdata()
        master.receive_processdata(timeout=2000)

        elapsed = time.time() - t0
        if elapsed - last_print >= 1.0:
            sw, pos, vel = unpack_tx(slaves[axis_idx].input)
            reached = bool(sw & 0x0400)
            print(f"    t={elapsed:4.1f}s  pos={pos:12d}  vel={vel:8d}  SW=0x{sw:04X}  reached={reached}")
            last_print = elapsed
            if reached and elapsed > 1.0:
                break
        time.sleep(0.001)


def main():
    print("=" * 65)
    print("  MOTOR TEST  (Y disabled — 2 slaves on bus: X and Z)")
    print("=" * 65)

    # ── Open EtherCAT ──
    print("\n[1] Opening EtherCAT ...")
    master = pysoem.Master()
    master.open(ADAPTER)
    n = master.config_init()
    if n < 1:
        print("  No slaves!"); master.close(); return
    print(f"  Found {n} slaves")
    slaves = []
    for i in range(n):
        master.slaves[i].setup_func = slave_setup
        print(f"    Slave {i}: {master.slaves[i].name}")

    # ── OP state ──
    print("\n[2] Going to OP state ...")
    try: master.config_map()
    except Exception as e: print(f"  (warning: {e})")
    master.config_dc()
    time.sleep(0.1)
    slaves = list(master.slaves[:n])

    for st in (pysoem.PREOP_STATE, pysoem.SAFEOP_STATE):
        master.state = st; master.write_state()
        master.state_check(st, 50_000)

    master.state = pysoem.OP_STATE; master.write_state()
    t0 = time.time()
    while time.time() - t0 < 10:
        for s in slaves: s.output = pack_rx(0x0006)
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        master.read_state()
        if all(s.state == pysoem.OP_STATE for s in slaves): break
        time.sleep(0.001)
    if not all(s.state == pysoem.OP_STATE for s in slaves):
        print("  FAILED to reach OP!"); master.close(); return
    print("  OP reached.")

    # Assign axis names based on slave count
    # With Y disabled: Slave 0 = X, Slave 1 = Z
    if n == 2:
        axis_labels = {0: 'X (Slave 0)', 1: 'Z (Slave 1)'}
    elif n == 3:
        axis_labels = {0: 'X (Slave 0)', 1: 'Y (Slave 1)', 2: 'Z (Slave 2)'}
    else:
        axis_labels = {i: f'Axis{i} (Slave {i})' for i in range(n)}

    # ── Read initial positions ──
    print(f"\n[3] Reading initial encoder positions ...")
    hold_cw  = [0x0006] * n
    hold_pos = [0] * n
    fb = read_positions(master, slaves, hold_cw, hold_pos)
    init_pos = [fb[i][1] for i in range(n)]
    for i in range(n):
        sw, pos, vel = fb[i]
        print(f"    {axis_labels[i]}: pos={pos:12d}  vel={vel:8d}  SW=0x{sw:04X}")
    hold_pos = list(init_pos)

    # ── Enable drives ──
    print(f"\n[4] Enabling ALL {n} drives ...")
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
        fb_now = read_positions(master, slaves, cw_all, hold_pos)
        sw_str = "  ".join(f"S{i}=0x{fb_now[i][0]:04X}" for i in range(n))
        print(f"    {label:20s} → {sw_str}")

    # Check enable status
    cw_enabled = [0x000F] * n
    fb_now = read_positions(master, slaves, cw_enabled, hold_pos)
    for i in range(n):
        enabled = bool(fb_now[i][0] & 0x0004)
        status = "ENABLED ✓" if enabled else "NOT ENABLED ✗"
        print(f"    {axis_labels[i]}: {status}  SW=0x{fb_now[i][0]:04X}")

    # ═══════════════════════════════════════════════════════════════════════
    # TEST EACH AXIS ONE AT A TIME
    # ═══════════════════════════════════════════════════════════════════════
    results = {}

    for axis_idx in range(n):
        label = axis_labels[axis_idx]
        print(f"\n{'=' * 65}")
        print(f"  TESTING: {label}")
        print(f"  Jogging {JOG_COUNTS} counts forward, then {JOG_COUNTS} counts back")
        print(f"{'=' * 65}")

        # ── Read BEFORE ──
        cw_list = [0x000F] * n
        fb_before = read_positions(master, slaves, cw_list, hold_pos)
        pos_before = fb_before[axis_idx][1]
        print(f"\n  BEFORE:  encoder = {pos_before}")

        # ── FORWARD MOVE ──
        print(f"\n  >>> MOVING FORWARD (+{JOG_COUNTS} counts) ...")
        target_fwd = list(hold_pos)
        target_fwd[axis_idx] = init_pos[axis_idx] + JOG_COUNTS
        do_move(master, slaves, axis_idx, cw_list, target_fwd)

        # ── Read AFTER forward ──
        time.sleep(0.5)
        fb_after_fwd = read_positions(master, slaves, cw_list, target_fwd)
        pos_after_fwd = fb_after_fwd[axis_idx][1]
        delta_fwd = pos_after_fwd - pos_before
        print(f"\n  AFTER FWD:  encoder = {pos_after_fwd}")
        print(f"  DELTA:  {delta_fwd:+d} counts")
        if abs(delta_fwd) > 50:
            print(f"  *** ENCODER CHANGED! Did the motor physically move? ***")
        else:
            print(f"  *** ENCODER UNCHANGED — motor did NOT move ***")

        # ── REVERSE MOVE ──
        print(f"\n  >>> MOVING REVERSE (-{JOG_COUNTS} counts) back to start ...")
        target_rev = list(hold_pos)
        target_rev[axis_idx] = init_pos[axis_idx]
        do_move(master, slaves, axis_idx, cw_list, target_rev)

        # ── Read AFTER reverse ──
        time.sleep(0.5)
        fb_after_rev = read_positions(master, slaves, cw_list, target_rev)
        pos_after_rev = fb_after_rev[axis_idx][1]
        delta_rev = pos_after_rev - pos_after_fwd
        print(f"\n  AFTER REV:  encoder = {pos_after_rev}")
        print(f"  DELTA:  {delta_rev:+d} counts")

        moved = abs(delta_fwd) > 50 or abs(delta_rev) > 50
        results[label] = {
            'before': pos_before,
            'after_fwd': pos_after_fwd,
            'after_rev': pos_after_rev,
            'delta_fwd': delta_fwd,
            'delta_rev': delta_rev,
            'moved_encoder': moved,
        }
        hold_pos = list(target_rev)

    # ═══════════════════════════════════════════════════════════════════════
    # FINAL REPORT
    # ═══════════════════════════════════════════════════════════════════════
    print(f"\n{'=' * 65}")
    print(f"  FINAL REPORT")
    print(f"{'=' * 65}")
    for label, r in results.items():
        enc_status = "CHANGED" if r['moved_encoder'] else "UNCHANGED"
        print(f"\n  {label}:")
        print(f"    Before:    {r['before']:12d}")
        print(f"    After Fwd: {r['after_fwd']:12d}  (Δ = {r['delta_fwd']:+d})")
        print(f"    After Rev: {r['after_rev']:12d}  (Δ = {r['delta_rev']:+d})")
        print(f"    Encoder:   {enc_status}")

    print(f"\n  Y axis: SKIPPED (disconnected from bus)")
    print(f"\n  ** Please tell me: did the motors PHYSICALLY move? **")
    print()

    # ── Cleanup ──
    print("Disabling drives and closing ...")
    for _ in range(100):
        for i in range(n):
            slaves[i].output = pack_rx(0x0006, hold_pos[i] if i < len(hold_pos) else 0)
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        time.sleep(0.001)
    master.close()
    print("Done.\n")


if __name__ == '__main__':
    main()
