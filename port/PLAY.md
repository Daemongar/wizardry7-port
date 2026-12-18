# PLAY.DRV, as read for the port

`PLAY.DRV` (6,972 bytes) has no source. Like `VGA.DRV` it is loaded at offset 100h of its own segment: `jmp 103h`, then 8
entries of 4 bytes. The game reaches it through `VGA.DRV` (entries 44-54) and `DSLOW.ASM` (5 and 7). `port/src/snd.c` is the C.
Listing: `port/tools/drvdis.py PLAY.DRV` plus the addresses it only reaches through tables:
`1284 1c4 1b6 2e6 75a 893 8db 9af a9f bb4 bf8 13b0 13f1 1402 1444 147a 1875 19cb 19e4`.

| N | What it does |
|---|---|
| 0 | starts a score: far pointer, again and again or not |
| 1 | the name of the instrument file for a device (.PBA AdLib, .PBL MT-32) |
| 2 | instruments: far pointer, device |
| 3 | stops the music |
| 4 | tempo (timer ticks in a music tick), volume 0-255 |
| 5 | plays a sound: far pointer, start, length, rate, volume, how (1 wait for the end, 2 not while another sounds); how = 0FFh: sets the device |
| 6 | music playing? |
| 7 | waits for the sound, then the music, to end; with 0 only for the PC speaker |

**Time.** The timer runs at 1193182 / 72 = 16572 a second. Each tick gives a point of the sound; every `tempo` ticks the music moves on.

**Sounds** (`SOUNDnn.SND`): a word 0, then 8-bit samples (128 the middle); or the length of a Huffman tree, the tree, the number
of samples and their bits. They play at 16572 x (255 - rate) / 256 samples a second.

**Scores** (`SCOREnn.CSF`): `FE` and a word: wait so many music ticks; `0c` note, speed: note off on channel c; `1c` note, speed:
note on; `4c` n: instrument n; `FF` the end. The driver also knows `2c`, `5c` and `6c` (pitch bend); no score has them.

**Instruments** (`.PBA`): 64 bytes, the place of each instrument, then 11 bytes each: 20h, 40h, 60h, 80h, E0h for the first
operator, the same for the second, C0h.

**Voices**: 8, on the chip's channels 1-8. A note takes the voice silent the longest; with none silent, the oldest with the same
instrument (the driver then plays it in the voice used last, kept as it is), else the oldest.

## Checked

The driver's own code was run in a small 8086 interpreter beside the C: the same AdLib register writes, in the same order and at
the same ticks, for all six scores at volumes 255 and 120.

## What the port does differently

- Music is always AdLib, and sounds are always played as by a sound card, whatever devices are set; "none" for music still means
  none. MT-32 and PC speaker are not there.
- A sound has a line drawn between its samples, where DOS held each until the next.
