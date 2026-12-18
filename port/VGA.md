# VGA.DRV, as read for the port

`VGA.DRV` (18,616 bytes) has no source. It is loaded at offset 100h of its own segment; its first bytes are `jmp 103h`,
then 55 entries of 4 bytes (`call routine; retf`), entry N at 103h + 4N. `DSLOW.ASM` calls entry N through `scrN`.
`port/tools/drvdis.py VGA.DRV` gives a listing by following the code from the entries (data is never decoded as code;
the listing is for reading only and is not kept: the driver is the player's file).

Arguments: the game's first argument is at `[bp+0Ch]`, the next at `[bp+0Eh]` and so on (near call from DSLOW, far
call to the entry, near call to the routine). A far pointer argument takes two words, offset first.

## Its variables (offsets in the driver's segment)

| Offset | What |
|---|---|
| 1DFh-1F6h | copy of DSLOW's `blocks`: paragraphs and segment of each block. 1E1h: the big block (4180h paragraphs, 268 KB) for pictures and saved screens; 1E5h: the **back buffer** (64 KB): every drawing goes there |
| 1F7h, 1FBh | far pointers: DSLOW's palette, DSLOW's wait routine |
| 1FFh-205h | EMS: kilobytes, handle, page frame segment (203h); 205h: mouse there |
| 206h-225h | far pointers to the entries of PLAY.DRV |
| 228h | mouse pointer shown |
| 251h, 27Dh, 2C3h, 2D7h | tables by slot: saved screens (scr26), maze pictures (scr8) ... |
| 291h, 293h | text colours: background, foreground (scr12) |
| 295h, 297h | text cursor x, y (scr13, scr14) |
| 299h | scr25: 1 = masked fonts drawn without their mask |
| 615h | the mouse pointer was put into the back buffer for a copy to the screen |
| BC6h | maze slots 0-9 (scr8) |
| BDAh | memory table: 4 bytes per slot (paragraph in the big block, paragraphs); CAAh: slots used; CACh: paragraphs used |
| 15ACh, 15AEh | mouse pointer x, y; 15B8h, 15BAh: its width, height; 15B4h, 15B6h: buffers under it; 15BCh: its place in the back buffer |
| 1E64h | far pointer to the pointer's picture (0: the one at 1E69h); 1E5Ch: its row length |
| 3C8Eh | EMS page now mapped (f_3c90 maps one) |

## Entries

| N | Game | Routine | What it does |
|---|---|---|---|
| 11 | f_3877 | 0393 | character c (arg 1) of the font whose segment is in AX, at the cursor; cursor moves on by its width + font[7]. Fonts: font[2] & 1: a byte a point (0FFh clear if font[6] & 2), else 1 bit a point, font[3] bytes a row; with font[6] & 2 and 299h = 0 a mask (at font + word[0Ch], word[0Eh] bytes a character) marks the points drawn |
| 12 | f_386a | 0547 | text colours: arg 1 foreground (293h), arg 2 background (291h) |
| 13 | f_3850 | 055c | cursor x, y |
| 14 | f_385d | 0577 | cursor into *x, *y |
| 15 | f_392e | 0596 | fills the back buffer with colour arg 1 |
| 16 | f_3921 | 05b5 | copies x1,y1-x2,y2 of the back buffer to the screen (A000h), with the mouse pointer over it |
| 17 | f_393b | 07b2 | point x, y in colour c |
| 18 | f_3948 | 07d9 | fills x1,y1-x2,y2 with c |
| 19 | f_3955 | 0828 | inverts x1,y1-x2,y2 (not) |
| 20 | f_396f | 087a | saves x1,y1-x2,y2 in DOS memory: header of 6 words (offset in the screen, 0, height, width, size low, size high), then the rows; returns its far pointer |
| 21 | f_3996 | 0936 | puts such a piece back (arg: far pointer, then end); end: frees it |
| 25 | f_40dd | 0539 | 299h |
| 7 | f_4025 | 09d2 | arg 2 = 1: the screen saved in slot arg 1 (table 251h) back into the back buffer; 2: from EMS (2D7h); else reads 64000 bytes from file arg 1 into the back buffer |
| 26 | f_403f | 0a9c | arg 1 < 0: saves the back buffer as slot -arg 1 (a new one each time; "table full" past 4180h paragraphs); else writes it to file arg 1 |
| 8 | f_4059 | 0cae | LOAD_MAZE: reads a maze picture file (fd, slot 0-9, arg 3: 0 from the file, else from EMS) into the big block |
| 35 | f_400b | | frees maze slot k |
| 9 | f_4066 | | maze slot k, placement a (word 0 of the file × 6 + 4: offset, width, lines), in mode 0 copy, 2 0FFh clear, 3 black where not clear, else or; b ≥ 0 mirrored |
| 5 | f_3ff1 | | picture file into slot k (table 229h): a size of 4 bytes, then the pictures |
| 22 | f_3ffe | | frees picture slot k |
| 6 | f_4018 | 2e6c | pictures, see below |
| 40 | f_3962 | | free memory of a kind (0 DOS, 1 EMS, 2 the big block, 3 disk) |
| 27 | f_404c | | the screen steps through the colour cube (2427h, 512 entries) towards the back buffer, x1,y1-x2,y2 |
| 28 | f_40ea | | colour c: r, g, b, or (r = -1) as in the palette |
| 29 | f_40f7 | | colour c into *r, *g, *b |
| 30, 31 | f_4104, f_4111 | | all colours a step at a time (24 ms) towards the palette, or towards r, g, b |
| 32 | f_411e | | all colours at once: the palette (r = -1), or r, g, b |
| 37, 38 | f_4145, f_4152 | | the palette into p; a new palette and colour cube |
| 0, 1 | f_4073, f_4080 | | mouse pointer on (at 0,0), off |
| 2 | f_408d | | which field of a list (x1 y1 x2 y2 ..., -1 at the end) the mouse is on, from 1; negative for a click |
| 10 | (scr_flush_keys) | | forgets a click |
| 23 | f_409a | | the mouse's place and buttons |
| 24 | f_40a7 | | the pointer's picture (far pointer, 0: the arrow at 1E69h), width, height, and (unless -1) place |
| 33, 34 | f_412b, f_4138 | | the pointer glides to x, y (33 keeps it held there, 34 lets it go) |
| 44-48 | f_3f41 ... f_3f68 | | sounds, through PLAY.DRV (`port/PLAY.md`, `port/src/snd.c`) |
| 49-54 | f_3fa3 ... | | music, through PLAY.DRV (the same) |

## Entry 6: pictures

Arguments: slot k, x, y, clip x1, x2, y1, y2, flags (1 mirrored left-right, 2 upside down), a near string of picture
numbers (from 1, 0 at the end; all drawn the size of the first), mode (2: light, added to what is there), pct.

A slot is a word count, then a far pointer (offset, paragraph from the slot's start) to each picture. A picture: word
offset of its points, byte width / 8, byte height / 8, then one bit a tile (from bit 0), set for the tiles that are
there. Each tile there has 64 points, row by row; 0FFh is clear.

Two bitmaps say which columns (2E2Bh) and rows (2E53h) are left out. pct 1-99 leaves out that share of each, spread
evenly (f_329f), and darkens by pct / 12: c + d, or the end of c's ramp (table 381Bh) if that is less. Mode 2 instead
gives under + c, or the end of under's ramp. Clipping too leaves out columns and rows: the first ones on the side the
picture starts from, then, for columns, all after as many as can be seen; rows past the bottom (or top, upside down)
end the drawing.

An edge of the clip box below 0 counts as a large number (the driver compares without sign): with x2 < x1 or y2 < y1, so
seen, nothing is drawn.

## Checked against the driver

`port/tests/vgacmp.c` gives every drawing call to `port/src/vga.c` and to the player's `VGA.DRV`, and compares the back
buffer, the screen and the colours after each; for fades, at each step too. No difference was left in:

- 20 scripted games with random keys, from several saved games: 7.9 million calls. They walked, rested, fought, and
  looked at the map and the characters; the overlays reached include `VMEXE`, `VTREA`, `VPCLV` and `VMNPC`.
- the story before a new game, all four versions: 165,279 calls, the way there included;
- 8 more such games with the data files of the unpatched copy sold on Steam: 3.5 million calls;
- 10 batches of random calls (seeds 11-16, 21, 22, 31, 51) over the game's fonts, pictures and walls: 87,493 calls.

It found one fault, in the clip box of entry 6 (above). Not compared:

- the mouse pointer (entries 0-2, 10, 23, 24, 33, 34): the driver draws it into the screen, the port over the window;
- entries that draw nothing themselves and are not wrapped: 14, 26 (saving a screen), 29, 37, 40.

With a clip box and a size far out of range, which the game was not seen to ask for, the driver writes over its own code
(at 2E6Ch). The port does not; the test puts the driver's code back, goes on, and counts how often.
