import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/sabareesan-k-c/servo_ws/install/servo_diagnostics'
