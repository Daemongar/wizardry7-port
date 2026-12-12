HEAD='''; DSLOW.ASM - the assembler part of DS.EXE: drivers for screen and music, memory, files of pictures, keyboard, mouse,
; random numbers, bit fields, unpacking of texts.  Reconstructed source for the Aztec assembler (as DSLOW.ASM).
; Screen work is done by VGA.DRV, EGA.DRV, CGA.DRV, HERC.DRV or TANDY.DRV, sound and music by PLAY.DRV: each is loaded at
; offset 100h of its own segment and starts with a table of 4-byte jumps, called through the far pointers in scr and snd.
; Instructions given as db have another encoding than the one this assembler chooses.

codeseg\tsegment\tpara public 'code'
\tassume\tcs:codeseg
'''
NAME={0x2d36:'oldmode',0x2d37:'oldequip',0x2d38:'ega1',0x2d39:'ega2',0x2d3a:'ega3',0x2d3b:'ega4',0x2d3c:'spare',0x2d40:'blocks',0x2d58:'blkend',0x2d5c:'palptr',0x2d5e:'waitptr',
0x2d60:'emskb',0x2d62:'emshand',0x2d64:'emsseg',0x2d66:'mouse',0x2d67:'snd',0x2d87:'scr',0x2e63:'cfgptr',
0x2ec3:'textmode',0x2edc:'seed1',0x2ede:'seed2',0x2ee0:'seed3',0x2ee2:'seedclk',0x2ef7:'setmode',0x2f38:'nomode',0x2f3e:'vgapal',0x323e:'setvga',0x3290:'tryega',0x32a9:'setega',0x32f6:'egapal',
0x3307:'vganame',0x330f:'eganame',0x3317:'cganame',0x331f:'hername',0x3328:'tanname',0x3332:'handle',0x3334:'loadscr',0x33c9:'scrfail',0x33ec:'sndname',0x33f5:'loadsnd',0x3451:'sndfail',0x3472:'speed',
0x3474:'timing',0x34ce:'dummy',0x34f5:'getmem',0x352e:'memfail',0x3560:'freemem',0x357b:'freefnt',0x3596:'freeall',0x35a5:'findmse',0x35d1:'emsname',0x35d9:'getems',0x362c:'freeems',0x364a:'fonts',
0x373f:'iofail',0x376b:'memfnt',0x3a0d:'nextrnd',0x3a7f:'keybuf',0x3dde:'ioerr',0x3e46:'getchr'}
for i in range(1,8): NAME[0x2d67+4*i]=f'snd{i}'
for i in range(1,55): NAME[0x2d87+4*i]=f'scr{i}'
NAME[0x2d52]='scrseg'; NAME[0x2d56]='sndseg'; NAME[0x2d4a]='fntseg'; NAME[0x2d4e]='txtseg'
DATA={0x2d35:(0x2e67,[(0x2d35,'b','',1),(0x2d36,'b','screen mode before the game',1),(0x2d37,'b','BIOS equipment byte before the game',1),(0x2d38,'b','',1),(0x2d39,'b','',1),(0x2d3a,'b','',1),(0x2d3b,'b','',1),(0x2d3c,'b','',4),
 (0x2d40,'w','memory to get: paragraphs, segment',4,2),(0x2d48,'w','font header',1),(0x2d4a,'w','',1),(0x2d4c,'w','tree for unpacking texts',1),(0x2d4e,'w','',1),(0x2d50,'w','screen driver',1),(0x2d52,'w','',1),(0x2d54,'w','music driver',1),(0x2d56,'w','',1),(0x2d58,'w','',2),
 (0x2d5c,'w','',1),(0x2d5e,'w','far routine for the drivers: wait',1),(0x2d60,'w','expanded memory: kilobytes, handle, page frame',1),(0x2d62,'w','',1),(0x2d64,'w','',1),(0x2d66,'b','mouse there',1)]
 +[(0x2d67+4*i,'w','entries of the music driver' if i==0 else '',2) for i in range(8)]+[(0x2d87+4*i,'w','entries of the screen driver' if i==0 else '',2) for i in range(55)]
 +[(0x2e63,'w','where the driver wants its copy of blocks ... mouse, snd',2)]),
0x2edc:(0x2ee2,[(0x2edc,'w','random numbers: three generators',1),(0x2ede,'w','',1),(0x2ee0,'w','',1)]),
0x2f3e:(0x323e,[(0x2f3e,'b','256 colours',768,12)]),
0x32f6:(0x3334,[(0x32f6,'b','',17,17),(0x3307,'s','',8),(0x330f,'s','',8),(0x3317,'s','',8),(0x331f,'s','',9),(0x3328,'s','',10),(0x3332,'w','',1)]),
0x33c9:(0x33f5,[(0x33c9,'s','',0x23),(0x33ec,'s','',9)]),
0x3451:(0x3474,[(0x3451,'s','',0x21),(0x3472,'w','speed of the computer, for the waiting loop',1)]),
0x34ce:(0x34d0,[(0x34ce,'w','',1)]),
0x352e:(0x3560,[(0x352e,'s','',0x32)]),
0x35d1:(0x35d9,[(0x35d1,'s','',8)]),
0x364a:(0x3660,[(0x364a,'w','segments of the loaded fonts; -1 ends the list',11,11)]),
0x373f:(0x375b,[(0x373f,'s','',0x1c)]),
0x376b:(0x378a,[(0x376b,'s','',0x1f)]),
0x3a7f:(0x3a97,[(0x3a7f,'w','number of keys waiting, the keys',1),(0x3a81,'b','',22,22)]),
0x3dde:(0x3e02,[(0x3dde,'s','',0x24)])}
NOADDR=set()
PROC={a:f'f_{a:04x}' for a in (0x2e67,0x2ea3,0x34bc,0x34d0,0x363e,0x3660,0x378a,0x37f6,0x3850,0x385d,0x386a,0x3877,0x3895,0x38ca,0x3921,0x392e,0x393b,0x3948,0x3955,0x3962,0x396f,0x397c,0x3989,0x3996,0x39a3,0x3a97,0x3b79,0x3c5e,0x3c88,0x3cbb,0x3ceb,0x3d3d,0x3d81,0x3da9,0x3e02,0x3e91,0x3eca,0x3f34,0x3f41,0x3f4e,0x3f5b,0x3f68,0x3f75,0x3fa3,0x3fb0,0x3fbd,0x3fca,0x3fd7,0x3fe4,0x3ff1,0x3ffe,0x400b,0x4018,0x4025,0x4032,0x403f,0x404c,0x4059,0x4066,0x4073,0x4080,0x408d,0x409a,0x40a7,0x40b4,0x40dd,0x40ea,0x40f7,0x4104,0x4111,0x411e,0x412b,0x4138,0x4145,0x4152,0x415f,0x416c)}
NOTE={0x2e67:'start: f_2e67(flags) - 1: try VGA and EGA; mouse unless flags = 4',0x2ea3:'end: text mode, give the memory back',0x3474:'measure the speed of the computer against the BIOS clock',0x34bc:'f_34d0 for the drivers',0x34d0:'wait n units',
0x363e:'speed of the computer',0x3660:'load font k from an open file',0x378a:'load the picture of one character of a font that stays on disk',0x37f6:'size and address of character c of font k',0x3850:'cursor to x, y',0x3877:'print a character',0x3895:'print a string',0x38ca:'width of a string',
0x39a3:'next random number, 0-7fff (Wichmann and Hill, with sums of the three parts)',0x3a0d:'step the three generators',0x3a97:'key waiting? what = 1: any known key, 2: digits, 0: every key',0x3b79:'wait for a key; letters become capitals, arrows 8 9 10 11',0x3c5e:'forget the keys typed ahead',
0x3c88:'bit n of a field: set or clear',0x3cbb:'bit n of a field',0x3ceb:'number i of a field of w-bit numbers: set',0x3d3d:'number i of a field of w-bit numbers',0x3d81:'w bits of a word from bit n on',0x3da9:'load the tree for f_3e02',0x3e02:'unpack a text (Huffman): first byte = length',0x3e46:'next character: bx; al = rest of the byte, [bp-2] bits left',
0x3e91:'place of character c in a string, or -1',0x3eca:'place of a string in a string, or -1',0x40b4:'move the mouse',0x3f75:'sound'}
