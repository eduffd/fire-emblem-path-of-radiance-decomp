.include "macros.inc"
.file "fn_80006AF4.s"

# 0x80006AF4..0x80006B18 | size: 0x24
.text
.balign 4

# .text:0x890 | 0x80006AF4 | size: 0x24
.fn fn_80006AF4, global
/* 80006AF4 00003A54  38 63 FF FC */	subi r3, r3, 0x4
/* 80006AF8 00003A58  38 80 00 1C */	li r4, 0x1c
/* 80006AFC 00003A5C  39 60 00 00 */	li r11, 0x0
/* 80006B00 00003A60  7C 89 03 A6 */	mtctr r4
.L_80006B04:
/* 80006B04 00003A64  85 83 00 04 */	lwzu r12, 0x4(r3)
/* 80006B08 00003A68  7D 6B 62 14 */	add r11, r11, r12
/* 80006B0C 00003A6C  42 00 FF F8 */	bdnz .L_80006B04
/* 80006B10 00003A70  38 6B 00 00 */	addi r3, r11, 0x0
/* 80006B14 00003A74  4E 80 00 20 */	blr
.endfn fn_80006AF4
