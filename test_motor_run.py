#!/usr/bin/env python3
"""
test_motor_run.py — Direct EtherCAT motor test (no ROS2 needed)
Connects to drives, enables servo, jogs X axis, reads encoder to confirm motion.
Run with: sudo python3 test_motor_run.py
"""
import struct
import time
import sys

try:
    import pysoem
except ImportError:
    print("ERROR: pysoem not installed"); sys.exit(1)

ADAPTER   = 'enp7s0'
CYCLE_NS  = 1_000_000
PROF_VEL  = 1_000_000
PROF_ACC  = 100_000
PROF_DEC  = 100_000
JOG_COUNTS = 5000        # small jog: ~3 mm

def pack_rx(cw, pos=0):
    return struct.pack('<Hi', cw, pos)

def unpack_tx(data):
    if len(data) >= 10:
        return struct.unpack('<Hii', data[:10])  # sw, pos, vel
    return 0, 0, 0

def slave_setup(slave):
    def sdo(idx, sub, data):
        try: slave.sdo_write(idx, sub, data)
        except: pass
    sdo(0x6060, 0, bytes([1]))                            # Profile Position mode
    sdo(0x6081, 0, struct.pack('<I', PROF_VEL))           # Profile Velocity
    sdo(0x6083, 0, struct.pack('<I', PROF_ACC))           # Profile Acceleration
    sdo(0x6084, 0, struct.pack('<I', PROF_DEC))           # Profile Deceleration
    for idx, val in [(0x1C12, 0x1601), (0x1C13, 0x1A01)]:
        sdo(idx, 0, bytes([0]))
        sdo(idx, 1, struct.pack('<H', val))
        sdo(idx, 0, bytes([1]))
    slave.dc_sync(True, CYCLE_NS)

def pdo_cycle(master, slaves, cw, pos_list):
    """Send one PDO cycle and return feedback for each slave."""
    for i, s in enumerate(slaves):
        p = pos_list[i] if i < len(pos_list) else 0
        s.output = pack_rx(cw, p)
    master.send_processdata()
    master.receive_processdata(timeout=2000)
    fb = []
    for s in slaves:
        fb.append(unpack_tx(s.input))
    return fb

def main():
    print("=" * 60)
    print("  SERVO Motor Direct Test")
    print("=" * 60)

    # ── Step 1: Open EtherCAT ──
    print("\n[1/6] Opening EtherCAT on", ADAPTER, "...")
    master = pysoem.Master()
    master.open(ADAPTER)
    n = master.config_init()
    if n < 1:
        print("  ✗ No slaves found!"); master.close(); return
    print(f"  ✓ Found {n} slave(s)")
    slaves = list(master.slaves[:n])
    for i, s in enumerate(slaves):
        s.setup_func = slave_setup
        print(f"    Slave {i}: {s.name}")

    # ── Step 2: Reach OP state ──
    print("\n[2/6] Transitioning to OP state ...")
    try:
        master.config_map()
    except Exception as e:
        print(f"  (config_map warning: {e})")
    master.config_dc()
    time.sleep(0.1)

    for state in (pysoem.PREOP_STATE, pysoem.SAFEOP_STATE):
        master.state = state
        master.write_state()
        master.state_check(state, 50_000)

    master.state = pysoem.OP_STATE
    master.write_state()
    deadline = time.time() + 10.0
    while time.time() < deadline:
        for s in slaves:
            s.output = pack_rx(0x0006)
        master.send_processdata()
        master.receive_processdata(timeout=2000)
        master.read_state()
        if all(s.state == pysoem.OP_STATE for s in slaves):
            break
        time.sleep(0.001)

    if not all(s.state == pysoem.OP_STATE for s in slaves):
        print("  ✗ Failed to reach OP state!"); master.close(); return
    print("  ✓ All slaves in OP state")

    # ── Step 3: Read initial encoder positions ──
    print("\n[3/6] Reading initial encoder positions ...")
    fb = pdo_cycle(master, slaves, 0x0006, [0]*n)
    init_pos = [f[1] for f in fb]
    for i, (sw, pos, vel) in enumerate(fb):
        print(f"    Axis {i}: SW=0x{sw:04X}  Pos={pos}  Vel={vel}")

    # ── Step 4: Enable drives (CiA 402 state machine) ──
    print("\n[4/6] Enabling drives (CiA 402 sequence) ...")
    enable_seq = [
        (0x0080, 0.05, "Fault Reset"),
        (0x0000, 0.05, "Reset"),
        (0x0006, 0.10, "Shutdown"),
        (0x0007, 0.10, "Switch On"),
        (0x000F, 0.10, "Operation Enabled"),
    ]
    for cw, dur, label in enable_seq:
        for _ in range(int(dur / 0.001)):
            pdo_cycle(master, slaves, cw, init_pos)
            time.sleep(0.001)
        fb = pdo_cycle(master, slaves, cw, init_pos)
        sw_str = " | ".join(f"SW{i}=0x{f[0]:04X}" for i, f in enumerate(fb))
        print(f"    {label:20s} CW=0x{cw:04X}  → {sw_str}")

    # Check if servo is enabled (SW bit 2 = operation enabled)
    fb = pdo_cycle(master, slaves, 0x000F, init_pos)
    all_enabled = all(f[0] & 0x0004 for f in fb)
    if all_enabled:
        print("  ✓ All drives ENABLED (Operation Enabled)")
    else:
        print("  ⚠ Some drives NOT enabled — checking status:")
        for i, f in enumerate(fb):
            print(f"    Axis {i}: SW=0x{f[0]:04X}  enabled={bool(f[0] & 0x0004)}")

    # ── Step 5: Jog X axis ──
    print(f"\n[5/6] Jogging X axis by {JOG_COUNTS} counts ...")
    target_pos = list(init_pos)
    target_pos[0] = init_pos[0] + JOG_COUNTS

    # Set target with CW=0x000F (OpEnabled, no new setpoint yet)
    for _ in range(5):
        pdo_cycle(master, slaves, 0x000F, target_pos)
        time.sleep(0.001)

    # Trigger new setpoint CW=0x001F
    for _ in range(10):
        pdo_cycle(master, slaves, 0x001F, target_pos)
        time.sleep(0.001)

    # Clear setpoint CW=0x000F
    for _ in range(5):
        pdo_cycle(master, slaves, 0x000F, target_pos)
        time.sleep(0.001)

    # Wait for motion to complete (up to 10 seconds)
    print("    Waiting for motion to complete ...")
    deadline = time.time() + 10.0
    while time.time() < deadline:
        fb = pdo_cycle(master, slaves, 0x000F, target_pos)
        sw_x, pos_x, vel_x = fb[0]
        # Target reached = SW bit 10
        reached = bool(sw_x & 0x0400)
        if reached or abs(vel_x) < 100:
            time.sleep(0.2)  # settle
            break
        time.sleep(0.001)

    # ── Step 6: Read final positions and compare ──
    print("\n[6/6] Reading final encoder positions ...")
    fb = pdo_cycle(master, slaves, 0x000F, target_pos)
    final_pos = [f[1] for f in fb]

    print("\n" + "=" * 60)
    print("  RESULTS")
    print("=" * 60)
    labels = ['X', 'Y', 'Z']
    any_moved = False
    for i in range(min(n, 3)):
        delta = final_pos[i] - init_pos[i]
        moved = abs(delta) > 10
        if moved:
            any_moved = True
        status = "✓ MOVED" if moved else "✗ NO MOVEMENT"
        print(f"  Axis {labels[i]}:  Initial={init_pos[i]:10d}  Final={final_pos[i]:10d}  "
              f"Delta={delta:+8d}  [{status}]")

    print()
    if any_moved:
        print("  ✅ MOTOR IS RUNNING — encoder values changed!")
    else:
        print("  ❌ MOTOR DID NOT MOVE — check wiring, servo alarm, or mechanical lock.")
    print()

    # ── Cleanup: disable drives ──
    print("Disabling drives and closing EtherCAT ...")
    for _ in range(50):
        pdo_cycle(master, slaves, 0x0006, final_pos)
        time.sleep(0.001)
    master.close()
    print("Done.\n")

if __name__ == '__main__':
    main()
