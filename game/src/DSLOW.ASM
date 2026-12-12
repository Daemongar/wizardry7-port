; DSLOW.ASM - the assembler part of DS.EXE: drivers for screen and music, memory, files of pictures, keyboard, mouse,
; random numbers, bit fields, unpacking of texts.  Reconstructed source for the Aztec assembler (as DSLOW.ASM).
; Screen work is done by VGA.DRV, EGA.DRV, CGA.DRV, HERC.DRV or TANDY.DRV, sound and music by PLAY.DRV: each is loaded at
; offset 100h of its own segment and starts with a table of 4-byte jumps, called through the far pointers in scr and snd.
; Instructions given as db have another encoding than the one this assembler chooses.

codeseg	segment	para public 'code'
	assume	cs:codeseg

	db	0
oldmode	db	0	; screen mode before the game
oldequip	db	0	; BIOS equipment byte before the game
ega1	db	0
ega2	db	0
ega3	db	0
ega4	db	0
spare	db	0,0,0,0
blocks	dw	4180h,0	; memory to get: paragraphs, segment
	dw	1000h,0
	dw	140h	; font header
fntseg	dw	0
	dw	40h	; tree for unpacking texts
txtseg	dw	0
	dw	530h	; screen driver
scrseg	dw	0
	dw	1d0h	; music driver
sndseg	dw	0
blkend	dw	0,0
palptr	dw	offset vgapal
waitptr	dw	offset f_34bc_	; far routine for the drivers: wait
emskb	dw	0	; expanded memory: kilobytes, handle, page frame
emshand	dw	0
emsseg	dw	0
mouse	db	0	; mouse there
snd	dw	103h,0	; entries of the music driver
snd1	dw	107h,0
snd2	dw	10bh,0
snd3	dw	10fh,0
snd4	dw	113h,0
snd5	dw	117h,0
snd6	dw	11bh,0
snd7	dw	11fh,0
scr	dw	103h,0	; entries of the screen driver
scr1	dw	107h,0
scr2	dw	10bh,0
scr3	dw	10fh,0
scr4	dw	113h,0
scr5	dw	117h,0
scr6	dw	11bh,0
scr7	dw	11fh,0
scr8	dw	123h,0
scr9	dw	127h,0
scr10	dw	12bh,0
scr11	dw	12fh,0
scr12	dw	133h,0
scr13	dw	137h,0
scr14	dw	13bh,0
scr15	dw	13fh,0
scr16	dw	143h,0
scr17	dw	147h,0
scr18	dw	14bh,0
scr19	dw	14fh,0
scr20	dw	153h,0
scr21	dw	157h,0
scr22	dw	15bh,0
scr23	dw	15fh,0
scr24	dw	163h,0
scr25	dw	167h,0
scr26	dw	16bh,0
scr27	dw	16fh,0
scr28	dw	173h,0
scr29	dw	177h,0
scr30	dw	17bh,0
scr31	dw	17fh,0
scr32	dw	183h,0
scr33	dw	187h,0
scr34	dw	18bh,0
scr35	dw	18fh,0
scr36	dw	193h,0
scr37	dw	197h,0
scr38	dw	19bh,0
scr39	dw	19fh,0
scr40	dw	1a3h,0
scr41	dw	1a7h,0
scr42	dw	1abh,0
scr43	dw	1afh,0
scr44	dw	1b3h,0
scr45	dw	1b7h,0
scr46	dw	1bbh,0
scr47	dw	1bfh,0
scr48	dw	1c3h,0
scr49	dw	1c7h,0
scr50	dw	1cbh,0
scr51	dw	1cfh,0
scr52	dw	1d3h,0
scr53	dw	1d7h,0
scr54	dw	1dbh,0
cfgptr	dw	1dfh,0	; where the driver wants its copy of blocks ... mouse, snd

; start: f_2e67(flags) - 1: try VGA and EGA; mouse unless flags = 4
	public	f_2e67_
f_2e67_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,4
	push	ds
	push	es
	push	si
	push	di
	mov	ax,ds
	mov	es,ax
	call	seedclk
	call	timing
	call	setmode
	call	getmem
	call	findmse
	call	getems
	call	loadsnd
	call	loadscr
	mov	ax,0
	push	ax
	call	f_392e_
	add	sp,2
	mov	ax,word ptr [bp-2]
	pop	di
	pop	si
	pop	es
	pop	ds
	mov	sp,bp
	pop	bp
	ret

; end: text mode, give the memory back
	public	f_2ea3_
f_2ea3_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,2
	push	ds
	push	es
	push	si
	push	di
	mov	ax,ds
	mov	es,ax
	call	textmode
	call	freeall
	call	freeems
	pop	di
	pop	si
	pop	es
	pop	ds
	mov	sp,bp
	pop	bp
	ret

textmode:
	push	es
	sub	ax,ax
	mov	es,ax
	mov	dl,cs:byte ptr oldequip
	mov	es:byte ptr [410h],dl
	pop	es
	mov	al,cs:oldmode
	xor	ah,ah
	int	10h
	ret
seed1	dw	0bb8h	; random numbers: three generators
seed2	dw	1
seed3	dw	752fh

seedclk:
	push	es
	mov	ax,0
	mov	es,ax
	mov	bx,46ch
	mov	ax,es:word ptr [bx]
	pop	es
	add	ax,2
	mov	cs:seed2,ax
	ret

setmode:
	mov	ah,0fh
	int	10h
	mov	cs:oldmode,al
	mov	ax,word ptr [bp+4]
	and	ax,1
	jne	l_2f0a
	jmp	tryega
l_2f0a:
	mov	ax,0
	push	ds
	mov	ds,ax
	mov	bx,487h
	mov	al,byte ptr [bx]
	pop	ds
	or	al,al
	je	nomode
	xor	bx,bx
	mov	ax,1a00h
	int	10h
	cmp	bl,7
	je	l_2f35
	cmp	bh,7
	je	l_2f35
	cmp	bl,8
	je	l_2f35
	cmp	bh,8
	jne	nomode
l_2f35:
	jmp	setvga

nomode:
	mov	word ptr [bp-2],0
	ret
vgapal	db	0,0,0,3fh,3fh,3fh,38h,38h,38h,33h,33h,33h	; 256 colours
	db	2eh,2eh,2eh,29h,29h,29h,24h,24h,24h,20h,20h,20h
	db	1ch,1ch,1ch,18h,18h,18h,14h,14h,14h,10h,10h,10h
	db	0dh,0dh,0dh,0ah,0ah,0ah,7,7,7,4,4,4
	db	3fh,3ah,3ah,3dh,34h,34h,3fh,2eh,2eh,3fh,22h,22h
	db	3fh,16h,16h,3fh,10h,10h,3fh,0,0,3ah,0,0
	db	35h,0,0,30h,0,0,2bh,0,0,26h,0,0
	db	21h,0,0,1ch,0,0,17h,0,0,12h,0,0
	db	0eh,0,0,0ah,0,0,6,0,0,2,0,0
	db	3fh,30h,22h,3fh,2ah,17h,3fh,25h,0ch,3fh,1eh,0
	db	36h,19h,0,2eh,15h,0,25h,11h,0,1dh,0eh,0
	db	3fh,2dh,0bh,3bh,29h,9,37h,25h,7,33h,22h,6
	db	28h,3fh,28h,1ch,3fh,1ch,0,3fh,0,0,38h,0
	db	0,30h,0,0,28h,0,0,20h,0,0,18h,0
	db	0,12h,0,0,0ch,0,0,8,0,2fh,1fh,5
	db	29h,1bh,7,23h,18h,9,1eh,15h,9,18h,11h,9
	db	35h,3bh,18h,2ah,38h,0,24h,30h,0,1eh,28h,0
	db	18h,20h,0,12h,18h,0,0dh,12h,0,9,0ch,0
	db	6,8,0,4,5,0,2,2,0,0ch,34h,32h
	db	5,2ah,27h,0,20h,1eh,0,19h,18h,0,12h,12h
	db	3fh,3dh,34h,3fh,3dh,2eh,3fh,3dh,28h,3fh,3dh,1ch
	db	3fh,3dh,15h,3fh,3dh,0,38h,36h,0,30h,2eh,0
	db	28h,26h,0,20h,1eh,0,18h,16h,0,12h,10h,0
	db	0ch,0ah,0,8,6,0,0,20h,3fh,0,18h,30h
	db	36h,36h,3ah,34h,34h,37h,31h,31h,35h,2fh,2fh,32h
	db	2dh,2dh,30h,2bh,2bh,2dh,29h,29h,2bh,26h,26h,28h
	db	24h,24h,26h,22h,22h,23h,20h,20h,21h,1dh,1eh,1fh
	db	1bh,1bh,1ch,19h,19h,1ah,16h,16h,17h,14h,14h,15h
	db	11h,11h,12h,0eh,0eh,10h,0bh,0bh,0eh,8,8,0ah
	db	5,6,8,4,4,6,2,2,4,1,1,2
	db	17h,1ah,1eh,14h,16h,1bh,11h,13h,18h,0fh,10h,15h
	db	0ch,0eh,12h,0ah,0bh,10h,8,8,0dh,6,6,0ah
	db	2eh,3ah,3fh,28h,37h,3fh,22h,34h,3fh,1ch,31h,3fh
	db	15h,2eh,3fh,0fh,2bh,3fh,0,28h,3fh,0,23h,38h
	db	0,1eh,30h,0,19h,28h,0,14h,20h,0,10h,20h
	db	0,0fh,18h,0,0bh,12h,0,8,0ch,0,5,8
	db	3ah,24h,1ch,34h,1eh,1ah,2eh,18h,14h,28h,14h,10h
	db	3fh,28h,34h,3fh,22h,30h,3fh,15h,28h,1ch,1ch,3fh
	db	12h,12h,3fh,0,0,3fh,0,0,30h,0,0,20h
	db	0,0,18h,0,0,12h,0,0,0ch,0,0,8
	db	22h,10h,0eh,1eh,0eh,0dh,18h,0ah,0ah,14h,8,8
	db	3fh,0,20h,32h,0,19h,26h,0,13h,3fh,28h,3fh
	db	3fh,19h,3fh,3fh,0,3fh,36h,0,37h,2dh,0,2eh
	db	24h,0,25h,1bh,0,1ch,12h,0,13h,0ah,0,0bh
	db	3fh,3ch,18h,3eh,39h,14h,3dh,37h,11h,3ch,35h,0eh
	db	3bh,33h,0bh,3ah,31h,8,38h,2fh,7,35h,2ch,6
	db	2bh,2dh,38h,27h,28h,35h,22h,24h,33h,1fh,20h,31h
	db	19h,1ah,2dh,14h,15h,29h,0fh,10h,25h,0bh,0ch,22h
	db	32h,29h,5,2fh,26h,4,2ch,23h,3,29h,20h,2
	db	26h,1dh,2,23h,19h,1,20h,14h,0,1dh,10h,0
	db	1ah,0ch,0,16h,9,0,13h,8,0,10h,6,0
	db	0dh,4,0,0ah,2,0,7,2,0,6,1,0
	db	34h,2dh,18h,34h,2ah,14h,30h,26h,12h,2ch,22h,11h
	db	28h,1eh,0eh,22h,1ah,0eh,1ch,16h,0dh,3fh,36h,29h
	db	3eh,33h,26h,3dh,30h,23h,3ch,2eh,21h,3bh,2ch,1fh
	db	3ah,2ah,1dh,39h,27h,1ah,38h,24h,18h,33h,20h,16h
	db	18h,13h,0eh,14h,10h,0bh,10h,0ch,9,3ah,31h,26h
	db	32h,29h,1eh,2ah,21h,17h,23h,19h,11h,2eh,1eh,13h
	db	29h,1ah,11h,24h,17h,0fh,20h,14h,0dh,1bh,11h,0bh
	db	16h,0eh,9,10h,0ah,6,0ah,6,3,4,2,1
	db	36h,1ch,1ch,30h,15h,15h,2ah,10h,10h,24h,0bh,0bh
	db	1eh,7,7,18h,4,4,30h,29h,3fh,29h,19h,3fh
	db	20h,0,3fh,1ch,0,38h,18h,0,30h,14h,0,28h
	db	10h,0,20h,0ch,0,18h,8,0,10h,18h,18h,20h

setvga:
	mov	cs:byte ptr ega3,0
	mov	cs:byte ptr ega4,0
	mov	cs:byte ptr ega1,0
	mov	cs:byte ptr ega2,1
	push	es
	sub	ax,ax
	mov	es,ax
	mov	dl,es:byte ptr [410h]
	mov	cs:byte ptr oldequip,dl
	and	dl,0cfh
	mov	es:byte ptr [410h],dl
	pop	es
	mov	ax,13h
	int	10h
	mov	ax,cs
	mov	es,ax
	mov	dx,offset vgapal
	xor	bx,bx
	mov	cx,100h
	mov	ax,1012h
	int	10h
	mov	word ptr [bp-2],1
	mov	bx,offset vganame
	mov	word ptr [bp-4],bx
	ret

tryega:
	mov	ax,0
	push	ds
	mov	ds,ax
	mov	bx,487h
	mov	al,byte ptr [bx]
	pop	ds
	or	al,al
	je	l_32a3
	jmp	setega
l_32a3:
	mov	word ptr [bp-2],0
	ret

setega:
	mov	cs:byte ptr ega3,0
	mov	cs:byte ptr ega4,0
	mov	cs:byte ptr ega1,1
	mov	cs:byte ptr ega2,0
	push	es
	sub	ax,ax
	mov	es,ax
	mov	dl,es:byte ptr [410h]
	mov	cs:byte ptr oldequip,dl
	and	dl,0cfh
	mov	es:byte ptr [410h],dl
	pop	es
	mov	ax,0eh
	int	10h
	mov	ax,cs
	mov	es,ax
	mov	dx,offset egapal
	mov	ax,1002h
	int	10h
	mov	word ptr [bp-2],2
	mov	bx,offset eganame
	mov	word ptr [bp-4],bx
	ret
egapal	db	0,17h,11h,15h,14h,16h,12h,13h,10h,7,1,5,4,6,2,3,0
vganame	db	'vga.drv',0
eganame	db	'ega.drv',0
cganame	db	'cga.drv',0
hername	db	'herc.drv',0
tanname	db	'tandy.drv',0
handle	dw	0

loadscr:
	push	ds
	push	es
	mov	ah,3dh
	mov	al,0
	mov	bx,cs
	mov	ds,bx
	mov	dx,word ptr [bp-4]
	int	21h
	jb	l_33b5
	mov	cs:handle,ax
	mov	bx,ax
	mov	ah,3fh
	mov	cx,5300h
	mov	dx,cs:word ptr scrseg
	mov	ds,dx
	mov	dx,100h
	int	21h
	mov	ah,3eh
	mov	bx,cs:word ptr handle
	int	21h
	mov	ax,cs
	mov	es,ax
	mov	di,offset scr
	mov	ax,cs:scrseg
	mov	cx,37h
l_3373:
	add	di,2
	stosw
	loop	l_3373
	mov	ax,cs:scrseg
	mov	es,ax
	mov	di,cs:word ptr cfgptr
	mov	ax,cs
	mov	ds,ax
	mov	si,offset blocks
	mov	cx,offset blkend
	sub	cx,si
	rep movsb
	add	si,4
	mov	cx,2
l_3398:
	push	cx
	mov	cx,2
	rep movsb
	mov	ax,cs
	stosw
	pop	cx
	loop	l_3398
	mov	cx,7
	rep movsb
	mov	cx,8
	shl	cx,1
	shl	cx,1
	rep movsb
	pop	es
	pop	ds
	ret
l_33b5:
	call	f_2ea3_
	mov	ax,cs
	mov	ds,ax
	mov	dx,offset scrfail
	mov	ah,9
	int	21h
	mov	ax,4c01h
	int	21h
	ret
scrfail	db	0dh,0ah,7,'Unable to load display driver',0,0ah,'$'
sndname	db	'play.drv',0

loadsnd:
	push	ds
	push	es
	mov	ah,3dh
	mov	al,0
	mov	bx,cs
	mov	ds,bx
	mov	dx,offset sndname
	int	21h
	jb	l_343d
	mov	cs:handle,ax
	mov	bx,ax
	mov	ah,3fh
	mov	cx,1d00h
	mov	dx,cs:word ptr sndseg
	mov	ds,dx
	mov	dx,100h
	int	21h
	mov	ah,3eh
	mov	bx,cs:word ptr handle
	int	21h
	mov	ax,cs
	mov	es,ax
	mov	di,offset snd
	mov	ax,cs:sndseg
	mov	cx,8
l_3434:
	add	di,2
	stosw
	loop	l_3434
	pop	es
	pop	ds
	ret
l_343d:
	call	f_2ea3_
	mov	ax,cs
	mov	ds,ax
	mov	dx,offset sndfail
	mov	ah,9
	int	21h
	mov	ax,4c01h
	int	21h
	ret
sndfail	db	0dh,0ah,7,'Unable to load sound driver',0,0ah,'$'
speed	dw	190h	; speed of the computer, for the waiting loop

; measure the speed of the computer against the BIOS clock
timing:
	push	ds
	push	si
	push	ax
	push	bx
	push	cx
	push	dx
	mov	cx,0
	mov	ds,cx
	mov	bx,46ch
	mov	si,cx
	mov	dx,word ptr [bx]
l_3486:
	cmp	dx,word ptr [bx]
	je	l_3486
	mov	dx,word ptr [bx]
l_348c:
	add	cx,1
	jae	l_3492
	inc	si
l_3492:
	cmp	dx,word ptr [bx]
	je	l_348c
	mov	dx,si
	mov	ax,cx
	mov	cx,37h
	div	cx
	cmp	dx,1bh
	jl	l_34a5
	inc	ax
l_34a5:
	mov	dx,ax
	mov	cl,3
	shr	dx,cl
	sub	ax,dx
	shr	dx,1
	add	ax,dx
	mov	cs:speed,ax
	pop	dx
	pop	cx
	pop	bx
	pop	ax
	pop	si
	pop	ds
	ret

; f_34d0 for the drivers
	public	f_34bc_
f_34bc_:
	push	bp
	mov	bp,sp
	cld
	push	word ptr [bp+6]
	call	f_34d0_
	add	sp,2
	mov	sp,bp
	pop	bp
	db	0cbh	; retf
	ret
dummy	dw	0

; wait n units
	public	f_34d0_
f_34d0_:
	push	bp
	mov	bp,sp
	cld
	push	ds
	push	si
	push	cs
	pop	ds
	mov	bx,offset dummy
l_34db:
	mov	cx,cs:word ptr speed
l_34e0:
	sub	cx,1
	jne	l_34e6
	nop
l_34e6:
	cmp	cx,word ptr [bx]
	jne	l_34e0
	dec	word ptr [bp+4]
	jne	l_34db
	pop	si
	pop	ds
	mov	sp,bp
	pop	bp
	ret

getmem:
	cmp	word ptr [bp-2],0
	jne	l_34fe
	jmp	l_352d
l_34fe:
	lea	si,word ptr blocks
l_3502:
	mov	bx,cs:word ptr [si]
	or	bx,bx
	je	l_352d
	mov	ah,48h
	push	si
	int	21h
	pop	si
	jb	l_351a
	mov	cs:word ptr [si+2],ax
	add	si,4
	jmp	l_3502
l_351a:
	call	freemem
	mov	ax,cs
	mov	ds,ax
	mov	dx,offset memfail
	mov	ah,9
	int	21h
	mov	ax,4c01h
	int	21h
l_352d:
	ret
memfail	db	0dh,0ah,7,'Unable to allocate sufficient memory to run.',0,0ah,'$'

freemem:
	push	es
l_3561:
	sub	si,4
	mov	bx,cs:word ptr [si]
	or	bx,bx
	je	l_3579
	mov	bx,cs:word ptr [si+2]
	mov	es,bx
	mov	ah,49h
	push	si
	int	21h
	pop	si
	jmp	l_3561
l_3579:
	pop	es
	ret

freefnt:
	push	es
	mov	si,offset fonts
l_357f:
	mov	bx,cs:word ptr [si]
	cmp	bx,0ffffh
	je	l_3594
	mov	es,bx
	mov	ah,49h
	push	si
	int	21h
	pop	si
	add	si,2
	jmp	l_357f
l_3594:
	pop	es
	ret

freeall:
	push	es
	push	si
	lea	si,word ptr blkend
	call	freemem
	call	freefnt
	pop	si
	pop	es
	ret

findmse:
	mov	ax,word ptr [bp+4]
	cmp	ax,4
	je	l_35d0
	mov	ax,3533h
	int	21h
	mov	ax,es
	or	ax,bx
	je	l_35d0
	cmp	es:byte ptr [bx],0cfh
	je	l_35d0
	mov	ax,0
	int	33h
	mov	cs:mouse,al
	or	al,al
	je	l_35d0
	or	word ptr [bp-2],1000h
l_35d0:
	ret
emsname	db	'EMMXXXX0'

getems:
	push	ds
	push	es
	mov	ah,35h
	mov	al,67h
	int	21h
	mov	di,0ah
	mov	ax,cs
	mov	ds,ax
	mov	si,offset emsname
	mov	cx,8
	repz cmpsb
	or	cx,cx
	jne	l_3629
	mov	ah,42h
	int	67h
	cmp	bx,18h
	jb	l_3600
	mov	bx,18h
l_3600:
	mov	cs:word ptr emskb,bx
	mov	ah,43h
	int	67h
	or	ah,ah
	jne	l_3629
	mov	cs:word ptr emshand,dx
	mov	bx,cs:word ptr emskb
	mov	cl,0ah
	shl	bx,cl
	mov	cs:word ptr emskb,bx
	mov	ah,41h
	int	67h
	mov	cs:word ptr emsseg,bx
l_3629:
	pop	es
	pop	ds
	ret

freeems:
	push	ds
	push	es
	mov	dx,cs:word ptr emshand
	or	dx,dx
	je	l_363b
	mov	ah,45h
	int	67h
l_363b:
	pop	es
	pop	ds
	ret

; speed of the computer
	public	f_363e_
f_363e_:
	push	bp
	mov	bp,sp
	cld
	mov	ax,cs:speed
	mov	sp,bp
	pop	bp
	ret
fonts	dw	0,0,0,0,0,0,0,0,0,0,0ffffh	; segments of the loaded fonts; -1 ends the list

; load font k from an open file
	public	f_3660_
f_3660_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,8
	push	si
	push	di
	push	ds
	push	es
	mov	ax,ds
	mov	es,ax
	mov	bx,cs:word ptr fntseg
	mov	ds,bx
	xor	dx,dx
	mov	bx,word ptr [bp+4]
	mov	cx,10h
	mov	ah,3fh
	int	21h
	jae	l_3687
	jmp	l_372f
l_3687:
	xor	bx,bx
	mov	ax,word ptr [bx+0ah]
	xor	cx,cx
	mov	cl,byte ptr [bx+5]
	mul	cx
	mov	word ptr [bp-8],ax
	add	ax,110h
	mov	word ptr [bp-2],ax
	mov	word ptr [bp-4],ax
	mov	al,byte ptr [bx+2]
	or	al,al
	jne	l_36c6
	mov	dl,byte ptr [bx+6]
	test	dl,2
	je	l_36c6
	mov	ax,word ptr [bx+0eh]
	xor	ch,ch
	mov	cl,byte ptr [bx+5]
	mul	cx
	add	word ptr [bp-4],ax
	mov	dl,byte ptr [bx+6]
	test	dl,4
	je	l_36c6
	add	word ptr [bp-2],ax
l_36c6:
	mov	dx,word ptr [bp-4]
	add	dx,0fh
	mov	cl,4
	shr	dx,cl
	mov	bx,dx
	mov	ah,48h
	int	21h
	jae	l_36db
	jmp	l_375b
l_36db:
	mov	bx,offset fonts
	mov	cx,word ptr [bp+6]
	shl	cx,1
	add	bx,cx
	mov	cs:word ptr [bx],ax
	mov	es,ax
	xor	di,di
	xor	si,si
	mov	cx,10h
	rep movsb
	mov	ds,ax
	mov	dx,10h
	mov	bx,word ptr [bp+4]
	mov	cx,word ptr [bp-2]
	sub	cx,dx
	mov	ah,3fh
	int	21h
	jb	l_372f
	xor	bx,bx
	mov	al,byte ptr [bx+6]
	and	al,6
	cmp	al,2
	jne	l_3727
	mov	al,byte ptr [bx+2]
	or	al,al
	jne	l_3727
	mov	ax,ds
	mov	es,ax
	mov	di,word ptr [bx+0ch]
	mov	si,110h
	mov	cx,word ptr [bp-8]
	rep movsb
l_3727:
	pop	es
	pop	ds
	pop	di
	pop	si
	mov	sp,bp
	pop	bp
	ret
l_372f:
	mov	ax,cs
	mov	ds,ax
	mov	dx,offset iofail
	mov	ah,9
	int	21h
	mov	ax,4c01h
	int	21h
iofail	db	7,0dh,0ah,'I/O error loading font',0dh,0ah,'$'
l_375b:
	mov	ax,cs
	mov	ds,ax
	mov	dx,offset memfnt
	mov	ah,9
	int	21h
	mov	ax,4c01h
	int	21h
memfnt	db	7,0dh,0ah,'Memory error loading font',0dh,0ah,'$'

; load the picture of one character of a font that stays on disk
	public	f_378a_
f_378a_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,8
	push	si
	push	di
	push	ds
	push	es
	mov	ax,ds
	mov	es,ax
	mov	ax,cs
	mov	ds,ax
	mov	ax,word ptr [bp+6]
	mov	bx,offset fonts
	shl	ax,1
	add	bx,ax
	mov	ax,word ptr [bx]
	mov	ds,ax
	xor	bx,bx
	xor	ah,ah
	mov	al,byte ptr [bp+8]
	mov	cx,word ptr [bx+0ah]
	mul	cx
	mov	cx,dx
	mov	dx,ax
	mov	ah,42h
	mov	al,0
	mov	bx,word ptr [bp+4]
	int	21h
	xor	bx,bx
	xor	ah,ah
	mov	al,byte ptr [bp+0ah]
	shl	al,1
	add	bx,10h
	add	bx,ax
	xor	ah,ah
	mov	al,byte ptr [bx]
	xor	bx,bx
	mov	cx,word ptr [bx+0ah]
	mul	cx
	add	ax,110h
	mov	dx,ax
	mov	cx,word ptr [bx+0ah]
	mov	bx,word ptr [bp+4]
	mov	ah,3fh
	int	21h
	xor	bx,bx
	pop	es
	pop	ds
	pop	di
	pop	si
	mov	sp,bp
	pop	bp
	ret

; size and address of character c of font k
	public	f_37f6_
f_37f6_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,8
	push	si
	push	di
	push	ds
	push	es
	mov	ax,ds
	mov	es,ax
	mov	ax,cs
	mov	ds,ax
	mov	ax,word ptr [bp+4]
	mov	bx,offset fonts
	shl	ax,1
	add	bx,ax
	mov	ax,word ptr [bx]
	mov	ds,ax
	xor	bx,bx
	mov	di,word ptr [bp+8]
	xor	ax,ax
	mov	al,byte ptr [bx]
	mov	es:word ptr [di],ax
	mov	di,word ptr [bp+0ah]
	mov	al,byte ptr [bx+1]
	mov	es:word ptr [di],ax
	xor	ah,ah
	mov	al,byte ptr [bp+6]
	shl	al,1
	add	bx,10h
	add	bx,ax
	xor	ah,ah
	mov	al,byte ptr [bx]
	xor	bx,bx
	mov	cx,word ptr [bx+0ah]
	mul	cx
	add	ax,110h
	mov	dx,ds
	pop	es
	pop	ds
	pop	di
	pop	si
	mov	sp,bp
	pop	bp
	ret

; cursor to x, y
	public	f_3850_
f_3850_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr13
	mov	sp,bp
	pop	bp
	ret

	public	f_385d_
f_385d_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr14
	mov	sp,bp
	pop	bp
	ret

	public	f_386a_
f_386a_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr12
	mov	sp,bp
	pop	bp
	ret

; print a character
	public	f_3877_
f_3877_:
	push	bp
	mov	bp,sp
	cld
	mov	ax,word ptr [bp+6]
	mov	bx,offset fonts
	shl	ax,1
	add	bx,ax
	mov	ax,cs:word ptr [bx]
	or	ax,ax
	je	l_3891
	call	cs:dword ptr scr11
l_3891:
	mov	sp,bp
	pop	bp
	ret

; print a string
	public	f_3895_
f_3895_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,4
	push	si
	push	es
	push	ds
	mov	ax,ds
	mov	es,ax
	mov	si,word ptr [bp+4]
	mov	word ptr [bp-2],si
l_38a9:
	mov	si,word ptr [bp-2]
	add	word ptr [bp-2],1
	xor	ax,ax
	lodsb
	or	al,al
	je	l_38c3
	push	word ptr [bp+6]
	push	ax
	call	f_3877_
	add	sp,4
	jmp	l_38a9
l_38c3:
	pop	ds
	pop	es
	pop	si
	mov	sp,bp
	pop	bp
	ret

; width of a string
	public	f_38ca_
f_38ca_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,2
	push	es
	push	si
	mov	ax,ds
	mov	es,ax
	mov	cx,0ffffh
	mov	ax,word ptr [bp+6]
	mov	bx,offset fonts
	shl	ax,1
	add	bx,ax
	mov	ax,cs:word ptr [bx]
	or	ax,ax
	je	l_3919
	mov	es,ax
	xor	bx,bx
	mov	al,es:byte ptr [bx+7]
	cbw
	mov	word ptr [bp-2],ax
	xor	cx,cx
	mov	si,word ptr [bp+4]
l_38fc:
	mov	bx,10h
	xor	ah,ah
	mov	al,byte ptr [si]
	or	al,al
	je	l_3919
	shl	ax,1
	add	bx,ax
	xor	ax,ax
	mov	al,es:byte ptr [bx+1]
	add	cx,ax
	add	cx,word ptr [bp-2]
	inc	si
	jmp	l_38fc
l_3919:
	mov	ax,cx
	pop	si
	pop	es
	mov	sp,bp
	pop	bp
	ret

	public	f_3921_
f_3921_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr16
	mov	sp,bp
	pop	bp
	ret

	public	f_392e_
f_392e_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr15
	mov	sp,bp
	pop	bp
	ret

	public	f_393b_
f_393b_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr17
	mov	sp,bp
	pop	bp
	ret

	public	f_3948_
f_3948_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr18
	mov	sp,bp
	pop	bp
	ret

	public	f_3955_
f_3955_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr19
	mov	sp,bp
	pop	bp
	ret

	public	f_3962_
f_3962_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr40
	mov	sp,bp
	pop	bp
	ret

	public	f_396f_
f_396f_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr20
	mov	sp,bp
	pop	bp
	ret

	public	f_397c_
f_397c_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr39
	mov	sp,bp
	pop	bp
	ret

	public	f_3989_
f_3989_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr41
	mov	sp,bp
	pop	bp
	ret

	public	f_3996_
f_3996_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr21
	mov	sp,bp
	pop	bp
	ret

; next random number, 0-7fff (Wichmann and Hill, with sums of the three parts)
	public	f_39a3_
f_39a3_:
	push	bp
	mov	bp,sp
	cld
	push	di
	push	si
	push	es
	mov	ax,ds
	mov	es,ax
	call	nextrnd
	mov	ax,cs:seed1
	xor	dx,dx
	mov	bx,763dh
	div	bx
	mov	ax,2710h
	mul	dx
	mov	bx,763dh
	div	bx
	and	ax,7fffh
	mov	cx,ax
	mov	ax,cs:seed2
	xor	dx,dx
	mov	bx,7663h
	div	bx
	mov	ax,2710h
	mul	dx
	mov	bx,7663h
	div	bx
	and	ax,7fffh
	add	cx,ax
	and	cx,7fffh
	mov	ax,cs:seed3
	xor	dx,dx
	mov	bx,7673h
	div	bx
	mov	ax,2710h
	mul	dx
	mov	bx,7673h
	div	bx
	and	ax,7fffh
	add	ax,cx
	and	ax,7fffh
	pop	es
	pop	si
	pop	di
	mov	sp,bp
	pop	bp
	ret

; step the three generators
nextrnd:
	push	ax
	push	bx
	push	cx
	push	dx
	mov	ax,cs:seed1
	cwd
	mov	bx,0b1h
	idiv	bx
	mov	cx,dx
	mov	dx,2
	imul	dx
	mov	bx,ax
	mov	ax,0abh
	imul	cx
	sub	ax,bx
	jns	l_3a30
	add	ax,763dh
l_3a30:
	mov	cs:seed1,ax
	mov	ax,cs:seed2
	cwd
	mov	bx,0b0h
	idiv	bx
	mov	cx,dx
	mov	dx,23h
	imul	dx
	mov	bx,ax
	mov	ax,0ach
	imul	cx
	sub	ax,bx
	jns	l_3a53
	add	ax,7663h
l_3a53:
	mov	cs:seed2,ax
	mov	ax,cs:seed3
	cwd
	mov	bx,0b2h
	idiv	bx
	mov	cx,dx
	mov	dx,3fh
	imul	dx
	mov	bx,ax
	mov	ax,0aah
	imul	cx
	sub	ax,bx
	jns	l_3a76
	add	ax,7673h
l_3a76:
	mov	cs:seed3,ax
	pop	dx
	pop	cx
	pop	bx
	pop	ax
	ret
keybuf	dw	0	; number of keys waiting, the keys
	db	0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0

; key waiting? what = 1: any known key, 2: digits, 0: every key
	public	f_3a97_
f_3a97_:
	push	bp
	mov	bp,sp
	cld
	push	ds
	push	es
	push	si
	cld
	mov	ax,cs
	mov	ds,ax
	mov	es,ax
	call	nextrnd
	lea	si,word ptr keybuf
l_3aac:
	mov	bx,word ptr [si]
	or	bx,bx
	je	l_3b1b
	mov	ax,word ptr [bp+4]
	cmp	al,0
	je	l_3afe
	cmp	al,2
	je	l_3ae3
	mov	al,byte ptr [si+2]
	cmp	al,8
	je	l_3afe
	cmp	al,9
	je	l_3afe
	cmp	al,0ah
	je	l_3afe
	cmp	al,0bh
	je	l_3afe
	cmp	al,1bh
	je	l_3afe
	cmp	al,0dh
	je	l_3afe
	cmp	al,20h
	jb	l_3b08
	cmp	al,60h
	jae	l_3b08
	jmp	l_3afe
l_3ae3:
	mov	al,byte ptr [si+2]
	cmp	al,8
	je	l_3afe
	cmp	al,1bh
	je	l_3afe
	cmp	al,0dh
	je	l_3afe
	cmp	al,30h
	jb	l_3b08
	cmp	al,3ah
	jae	l_3b08
	jmp short	l_3afe
l_3afc:
	jmp	l_3aac
l_3afe:
	mov	ax,1
l_3b01:
	pop	si
	pop	es
	pop	ds
	mov	sp,bp
	pop	bp
	ret
l_3b08:
	dec	word ptr [si]
	push	si
	push	di
	add	si,3
	mov	di,si
	dec	di
	mov	cx,14h
	rep movsb
	pop	di
	pop	si
	jmp	l_3aac
l_3b1b:
	mov	ah,1
	int	16h
	mov	ax,0
	je	l_3b01
	mov	ax,1
	cmp	word ptr [bp+4],0
	je	l_3b01
	mov	ah,7
	int	21h
	mov	bx,word ptr [si]
	mov	byte ptr [bx+si+2],al
	inc	word ptr [si]
	cmp	al,0
	je	l_3b4b
	cmp	al,61h
	jb	l_3afc
	cmp	al,7bh
	jae	l_3afc
	and	word ptr [bx+si+2],0dfh
	jmp	l_3afc
l_3b4b:
	mov	ah,7
	int	21h
	mov	bx,word ptr [si]
	mov	byte ptr [bx+si+1],8
	cmp	al,4bh
	je	l_3afc
	mov	byte ptr [bx+si+1],9
	cmp	al,48h
	je	l_3afc
	mov	byte ptr [bx+si+1],0ah
	cmp	al,4dh
	je	l_3afc
	mov	byte ptr [bx+si+1],0bh
	cmp	al,50h
	je	l_3afc
	mov	byte ptr [bx+si+1],0
	dec	word ptr [si]
	jmp	l_3b1b

; wait for a key; letters become capitals, arrows 8 9 10 11
	public	f_3b79_
f_3b79_:
	push	bp
	mov	bp,sp
	cld
	push	si
	push	ds
	push	es
	cld
	mov	ax,cs
	mov	ds,ax
	mov	es,ax
	lea	si,word ptr keybuf
l_3b8b:
	mov	bx,word ptr [si]
	or	bx,bx
	je	l_3bfe
	mov	ax,word ptr [bp+4]
	cmp	al,0
	je	l_3bdd
	cmp	al,2
	je	l_3bc2
	mov	al,byte ptr [si+2]
	cmp	al,8
	je	l_3bdd
	cmp	al,9
	je	l_3bdd
	cmp	al,0ah
	je	l_3bdd
	cmp	al,0bh
	je	l_3bdd
	cmp	al,1bh
	je	l_3bdd
	cmp	al,0dh
	je	l_3bdd
	cmp	al,20h
	jb	l_3beb
	cmp	al,60h
	jae	l_3beb
	jmp	l_3bdd
l_3bc2:
	mov	al,byte ptr [si+2]
	cmp	al,8
	je	l_3bdd
	cmp	al,1bh
	je	l_3bdd
	cmp	al,0dh
	je	l_3bdd
	cmp	al,30h
	jb	l_3beb
	cmp	al,3ah
	jae	l_3beb
	jmp short	l_3bdd
l_3bdb:
	jmp	l_3b8b
l_3bdd:
	dec	word ptr [si]
	mov	al,byte ptr [si+2]
	mov	ah,0
l_3be4:
	pop	es
	pop	ds
	pop	si
	mov	sp,bp
	pop	bp
	ret
l_3beb:
	dec	word ptr [si]
	push	si
	push	di
	add	si,3
	mov	di,si
	dec	di
	mov	cx,14h
	rep movsb
	pop	di
	pop	si
	jmp	l_3b8b
l_3bfe:
	xor	ax,ax
	push	ax
	call	cs:dword ptr snd7
	pop	ax
	mov	ah,7
	int	21h
	mov	ah,0
	cmp	word ptr [bp+4],0
	je	l_3be4
	mov	bx,word ptr [si]
	mov	byte ptr [bx+si+2],al
	inc	word ptr [si]
	cmp	al,0
	je	l_3c2d
	cmp	al,61h
	jb	l_3bdb
	cmp	al,7bh
	jae	l_3bdb
	and	word ptr [bx+si+2],0dfh
	jmp	l_3bdb
l_3c2d:
	mov	ah,7
	int	21h
	mov	bx,word ptr [si]
	mov	byte ptr [bx+si+1],8
	cmp	al,4bh
	je	l_3c5b
	mov	byte ptr [bx+si+1],9
	cmp	al,48h
	je	l_3c5b
	mov	byte ptr [bx+si+1],0ah
	cmp	al,4dh
	je	l_3c5b
	mov	byte ptr [bx+si+1],0bh
	cmp	al,50h
	je	l_3c5b
	mov	byte ptr [bx+si+1],0
	dec	word ptr [si]
	jmp	l_3bfe
l_3c5b:
	jmp	l_3b8b

; forget the keys typed ahead
	public	f_3c5e_
f_3c5e_:
	push	bp
	mov	bp,sp
	cld
	push	di
	push	si
	push	es
	mov	ax,ds
	mov	es,ax
	mov	ax,0
	mov	cs:keybuf,ax
l_3c70:
	mov	ah,1
	int	16h
	je	l_3c7c
	mov	ah,0
	int	16h
	jmp	l_3c70
l_3c7c:
	call	cs:dword ptr scr10
	pop	es
	pop	si
	pop	di
	mov	sp,bp
	pop	bp
	ret

; bit n of a field: set or clear
	public	f_3c88_
f_3c88_:
	push	bp
	mov	bp,sp
	cld
	push	es
	push	si
	mov	ax,ds
	mov	es,ax
	mov	si,word ptr [bp+4]
	mov	bx,word ptr [bp+6]
	mov	dx,bx
	mov	cl,3
	shr	bx,cl
	mov	cx,7
	and	cx,dx
	mov	al,1
	shl	al,cl
	mov	ah,al
	not	ah
	and	byte ptr [bx+si],ah
	cmp	word ptr [bp+8],0
	je	l_3cb5
	or	byte ptr [bx+si],al
l_3cb5:
	pop	si
	pop	es
	mov	sp,bp
	pop	bp
	ret

; bit n of a field
	public	f_3cbb_
f_3cbb_:
	push	bp
	mov	bp,sp
	cld
	push	es
	push	si
	mov	ax,ds
	mov	es,ax
	mov	si,word ptr [bp+4]
	mov	bx,word ptr [bp+6]
	mov	dx,bx
	mov	cl,3
	shr	bx,cl
	mov	cx,7
	and	cx,dx
	mov	al,1
	shl	al,cl
	test	byte ptr [bx+si],al
	je	l_3ce3
	mov	ax,1
	jmp short	l_3ce5
l_3ce3:
	xor	ax,ax
l_3ce5:
	pop	si
	pop	es
	mov	sp,bp
	pop	bp
	ret

; number i of a field of w-bit numbers: set
	public	f_3ceb_
f_3ceb_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,2
	push	ds
	push	si
	push	es
	mov	ax,ds
	mov	es,ax
	mov	ax,0ffffh
	mov	cx,word ptr [bp+8]
	mov	ch,cl
	mov	cl,10h
	sub	cl,ch
	shr	ax,cl
	mov	word ptr [bp-2],ax
	and	word ptr [bp+0ah],ax
	mov	si,word ptr [bp+4]
	mov	bx,word ptr [bp+6]
	mov	ax,word ptr [bp+8]
	mul	bx
	mov	dx,ax
	mov	bx,ax
	mov	cl,3
	shr	bx,cl
	mov	cx,7
	and	cx,dx
	mov	ax,word ptr [bp-2]
	shl	ax,cl
	shl	word ptr [bp+0ah],cl
	mov	dx,word ptr [bp+0ah]
	not	ax
	and	word ptr [bx+si],ax
	or	word ptr [bx+si],dx
	pop	es
	pop	si
	pop	ds
	mov	sp,bp
	pop	bp
	ret

; number i of a field of w-bit numbers
	public	f_3d3d_
f_3d3d_:
	push	bp
	mov	bp,sp
	cld
	push	ds
	push	di
	push	si
	push	es
	mov	ax,ds
	mov	es,ax
	mov	ax,0ffffh
	mov	cx,word ptr [bp+8]
	mov	ch,cl
	mov	cl,10h
	sub	cl,ch
	shr	ax,cl
	mov	di,ax
	mov	si,word ptr [bp+4]
	mov	bx,word ptr [bp+6]
	mov	ax,word ptr [bp+8]
	mul	bx
	mov	dx,ax
	mov	bx,ax
	mov	cl,3
	shr	bx,cl
	mov	cx,7
	and	cx,dx
	mov	ax,di
	mov	dx,word ptr [bx+si]
	shr	dx,cl
	and	ax,dx
	pop	es
	pop	si
	pop	di
	pop	ds
	mov	sp,bp
	pop	bp
	ret

; w bits of a word from bit n on
	public	f_3d81_
f_3d81_:
	push	bp
	mov	bp,sp
	cld
	push	es
	push	si
	mov	ax,ds
	mov	es,ax
	mov	bx,word ptr [bp+4]
	mov	cx,word ptr [bp+6]
	shr	bx,cl
	mov	cx,word ptr [bp+8]
	mov	ch,cl
	mov	cl,10h
	sub	cl,ch
	mov	ax,0ffffh
	shr	ax,cl
	and	ax,bx
	pop	si
	pop	es
	mov	sp,bp
	pop	bp
	ret

; load the tree for f_3e02
	public	f_3da9_
f_3da9_:
	push	bp
	mov	bp,sp
	cld
	push	ds
	push	es
	mov	ax,ds
	mov	es,ax
	mov	cx,400h
	mov	bx,cs:word ptr txtseg
	mov	ds,bx
	xor	dx,dx
	mov	bx,word ptr [bp+4]
	mov	ah,3fh
	int	21h
	jb	l_3dce
	pop	es
	pop	ds
	mov	sp,bp
	pop	bp
	ret
l_3dce:
	mov	ax,cs
	mov	ds,ax
	mov	dx,offset ioerr
	mov	ah,9
	int	21h
	mov	ax,4c01h
	int	21h
ioerr	db	7,0dh,0ah,'I/O error loading Misc. table.',0dh,0ah,'$'

; unpack a text (Huffman): first byte = length
	public	f_3e02_
f_3e02_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,4
	push	ds
	push	es
	push	si
	push	di
	mov	ax,ds
	mov	es,ax
	mov	si,word ptr [bp+4]
	mov	di,word ptr [bp+6]
	mov	ax,cs:txtseg
	mov	es,ax
	lodsb
	xor	ah,ah
	mov	word ptr [bp-4],ax
	mov	word ptr [bp-2],8
	lodsb
l_3e29:
	cmp	word ptr [bp-4],0
	je	l_3e3a
	call	getchr
	mov	byte ptr [di],bl
	inc	di
	dec	word ptr [bp-4]
	jmp	l_3e29
l_3e3a:
	mov	word ptr [di],0
	pop	di
	pop	si
	pop	es
	pop	ds
	mov	sp,bp
	pop	bp
	ret

; next character: bx; al = rest of the byte, [bp-2] bits left
getchr:
	mov	cx,word ptr [bp-2]
	xor	bx,bx
l_3e4b:
	shl	al,1
	jb	l_3e6c
	test	es:word ptr [bx],8000h
	jne	l_3e5b
	mov	bx,es:word ptr [bx]
	jmp short	l_3e86
l_3e5b:
	mov	bx,es:word ptr [bx]
	neg	bx
	shl	bx,1
	shl	bx,1
l_3e64:
	loop	l_3e4b
	mov	cx,8
	lodsb
	jmp	l_3e4b
l_3e6c:
	test	es:word ptr [bx+2],8000h
	jne	l_3e7a
	mov	bx,es:word ptr [bx+2]
	jmp short	l_3e86
l_3e7a:
	mov	bx,es:word ptr [bx+2]
	neg	bx
	shl	bx,1
	shl	bx,1
	jmp	l_3e64
l_3e86:
	dec	cx
	jne	l_3e8d
	mov	cx,8
	lodsb
l_3e8d:
	mov	word ptr [bp-2],cx
	ret

; place of character c in a string, or -1
	public	f_3e91_
f_3e91_:
	push	bp
	mov	bp,sp
	cld
	push	es
	push	di
	mov	ax,ds
	mov	es,ax
	cld
	mov	di,word ptr [bp+4]
	mov	bx,di
	mov	al,0
	mov	cx,0ffffh
	repnz scasb
	mov	cx,di
	sub	cx,bx
	dec	cx
	mov	di,bx
	mov	al,byte ptr [bp+6]
	repnz scasb
	dec	di
	cmp	al,es:byte ptr [di]
	jne	l_3ec1
	mov	ax,di
	sub	ax,bx
	jmp	l_3ec4
l_3ec1:
	mov	ax,0ffffh
l_3ec4:
	pop	di
	pop	es
	mov	sp,bp
	pop	bp
	ret

; place of a string in a string, or -1
	public	f_3eca_
f_3eca_:
	push	bp
	mov	bp,sp
	cld
	sub	sp,6
	push	ds
	push	es
	push	si
	push	di
	mov	ax,ds
	mov	es,ax
	cld
	mov	di,word ptr [bp+4]
	mov	si,word ptr [bp+6]
	mov	bx,di
	mov	al,0
	mov	cx,0ffffh
	repnz scasb
	mov	cx,di
	sub	cx,bx
	dec	cx
	mov	word ptr [bp-2],cx
	mov	di,bx
l_3ef3:
	mov	al,byte ptr [si]
	repnz scasb
	dec	di
	cmp	al,es:byte ptr [di]
	jne	l_3f29
	mov	dx,di
	sub	dx,bx
	push	si
	push	di
l_3f03:
	inc	si
	inc	di
	mov	al,byte ptr [si]
	cmp	al,0
	je	l_3f23
	cmp	es:byte ptr [di],0
	je	l_3f16
	cmp	al,es:byte ptr [di]
	je	l_3f03
l_3f16:
	pop	di
	pop	si
	inc	di
	mov	cx,word ptr [bp-2]
	sub	cx,dx
	dec	cx
	je	l_3f29
	jmp	l_3ef3
l_3f23:
	pop	si
	pop	di
	mov	ax,dx
	jmp short	l_3f2c
l_3f29:
	mov	ax,0ffffh
l_3f2c:
	pop	di
	pop	si
	pop	es
	pop	ds
	mov	sp,bp
	pop	bp
	ret

	public	f_3f34_
f_3f34_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr45
	mov	sp,bp
	pop	bp
	ret

	public	f_3f41_
f_3f41_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr44
	mov	sp,bp
	pop	bp
	ret

	public	f_3f4e_
f_3f4e_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr46
	mov	sp,bp
	pop	bp
	ret

	public	f_3f5b_
f_3f5b_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr47
	mov	sp,bp
	pop	bp
	ret

	public	f_3f68_
f_3f68_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr48
	mov	sp,bp
	pop	bp
	ret

; sound
	public	f_3f75_
f_3f75_:
	push	bp
	mov	bp,sp
	cld
	push	ds
	push	es
	push	si
	push	di
	mov	ax,ds
	mov	es,ax
	mov	ax,word ptr [bp+6]
	mov	ah,al
	mov	al,0ffh
	push	ax
	push	word ptr [bp+4]
	xor	ax,ax
	push	ax
	push	ax
	push	ax
	push	ax
	push	ax
	call	cs:dword ptr snd5
	add	sp,0eh
	pop	di
	pop	si
	pop	es
	pop	ds
	mov	sp,bp
	pop	bp
	ret

	public	f_3fa3_
f_3fa3_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr49
	mov	sp,bp
	pop	bp
	ret

	public	f_3fb0_
f_3fb0_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr50
	mov	sp,bp
	pop	bp
	ret

	public	f_3fbd_
f_3fbd_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr51
	mov	sp,bp
	pop	bp
	ret

	public	f_3fca_
f_3fca_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr52
	mov	sp,bp
	pop	bp
	ret

	public	f_3fd7_
f_3fd7_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr53
	mov	sp,bp
	pop	bp
	ret

	public	f_3fe4_
f_3fe4_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr54
	mov	sp,bp
	pop	bp
	ret

	public	f_3ff1_
f_3ff1_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr5
	mov	sp,bp
	pop	bp
	ret

	public	f_3ffe_
f_3ffe_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr22
	mov	sp,bp
	pop	bp
	ret

	public	f_400b_
f_400b_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr35
	mov	sp,bp
	pop	bp
	ret

	public	f_4018_
f_4018_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr6
	mov	sp,bp
	pop	bp
	ret

	public	f_4025_
f_4025_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr7
	mov	sp,bp
	pop	bp
	ret

	public	f_4032_
f_4032_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr36
	mov	sp,bp
	pop	bp
	ret

	public	f_403f_
f_403f_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr26
	mov	sp,bp
	pop	bp
	ret

	public	f_404c_
f_404c_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr27
	mov	sp,bp
	pop	bp
	ret

	public	f_4059_
f_4059_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr8
	mov	sp,bp
	pop	bp
	ret

	public	f_4066_
f_4066_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr9
	mov	sp,bp
	pop	bp
	ret

	public	f_4073_
f_4073_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr
	mov	sp,bp
	pop	bp
	ret

	public	f_4080_
f_4080_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr1
	mov	sp,bp
	pop	bp
	ret

	public	f_408d_
f_408d_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr2
	mov	sp,bp
	pop	bp
	ret

	public	f_409a_
f_409a_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr23
	mov	sp,bp
	pop	bp
	ret

	public	f_40a7_
f_40a7_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr24
	mov	sp,bp
	pop	bp
	ret

; move the mouse
	public	f_40b4_
f_40b4_:
	push	bp
	mov	bp,sp
	cld
	push	ds
	push	es
	push	si
	push	di
	mov	ax,ds
	mov	es,ax
	cmp	cs:byte ptr mouse,0
	je	l_40d5
	mov	cx,word ptr [bp+4]
	shl	cx,1
	mov	dx,word ptr [bp+6]
	mov	ax,4
	int	33h
l_40d5:
	pop	di
	pop	si
	pop	es
	pop	ds
	mov	sp,bp
	pop	bp
	ret

	public	f_40dd_
f_40dd_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr25
	mov	sp,bp
	pop	bp
	ret

	public	f_40ea_
f_40ea_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr28
	mov	sp,bp
	pop	bp
	ret

	public	f_40f7_
f_40f7_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr29
	mov	sp,bp
	pop	bp
	ret

	public	f_4104_
f_4104_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr30
	mov	sp,bp
	pop	bp
	ret

	public	f_4111_
f_4111_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr31
	mov	sp,bp
	pop	bp
	ret

	public	f_411e_
f_411e_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr32
	mov	sp,bp
	pop	bp
	ret

	public	f_412b_
f_412b_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr33
	mov	sp,bp
	pop	bp
	ret

	public	f_4138_
f_4138_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr34
	mov	sp,bp
	pop	bp
	ret

	public	f_4145_
f_4145_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr37
	mov	sp,bp
	pop	bp
	ret

	public	f_4152_
f_4152_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr38
	mov	sp,bp
	pop	bp
	ret

	public	f_415f_
f_415f_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr42
	mov	sp,bp
	pop	bp
	ret

	public	f_416c_
f_416c_:
	push	bp
	mov	bp,sp
	cld
	call	cs:dword ptr scr43
	mov	sp,bp
	pop	bp
	ret
codeseg	ends
	end
