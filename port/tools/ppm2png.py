# ppm2png.py IN.ppm OUT.png [SCALE]: a P6 picture (WIZ7_SHOT) to PNG, each point SCALE times (3 by default), 4:3 rows
import sys, zlib, struct
d = open(sys.argv[1], 'rb').read()
parts = d.split(b'\n', 3)
w, h = map(int, parts[1].split()); px = parts[3]
s = int(sys.argv[3]) if len(sys.argv) > 3 else 3
rows = []
for y in range(h * 6 // 5 * s):                        # 200 lines shown as 240
    sy = y * 5 // 6 // s
    r = px[sy * w * 3:(sy + 1) * w * 3]
    rows.append(b'\0' + b''.join(r[x * 3:x * 3 + 3] * s for x in range(w)))
def chunk(t, b): return struct.pack('>I', len(b)) + t + b + struct.pack('>I', zlib.crc32(t + b))
png = b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', struct.pack('>IIBBBBB', w * s, len(rows), 8, 2, 0, 0, 0)) \
    + chunk(b'IDAT', zlib.compress(b''.join(rows), 9)) + chunk(b'IEND', b'')
open(sys.argv[2], 'wb').write(png)
