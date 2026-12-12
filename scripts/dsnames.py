# Rename Ghidra DAT_SSSS_OOOO / PTR_ labels in DGROUP to g_<DS offset>
import re, sys
def fix(m):
    lin = int(m.group(2), 16) * 16 + int(m.group(3), 16)
    return f'g_{lin - 0xFF60:04x}' if lin >= 0xFF60 else m.group(0)
for p in sys.argv[1:]:
    t = open(p).read()
    t = re.sub(r'\b(DAT|PTR_DAT|PTR)_([0-9a-f]{4})_([0-9a-f]{4})\b', fix, t)
    open(p, 'w').write(t)
