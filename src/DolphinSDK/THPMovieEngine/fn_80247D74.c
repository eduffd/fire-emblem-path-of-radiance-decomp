/* fn_80247D74: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern u8 lbl_8033F990;

asm void fn_80247D74(void)
{
    nofralloc
li r6, 0
lis r5, -0x7fcc
lis r4, -0x7fcb
lis r3, 1
li r0, 8
addi r7, r5, -0x670
addi r8, r4, -0x4230
stw r6, -0x642c(r13)
addi r3, r3, -1
li r9, 0
stw r6, -0x6430(r13)
mtctr r0
L_80247da4:
cmplwi r9, 0
bne L_80247dbc
li r0, 0
stw r7, -0x6434(r13)
stw r0, 4(r7)
b L_80247dd8
L_80247dbc:
addi r0, r9, -1
lis r4, -0x7fcc
mulli r5, r0, 0x1888
stw r7, -0x1888(r7)
addi r0, r4, -0x670
add r0, r0, r5
stw r0, 4(r7)
L_80247dd8:
sth r3, 0(r8)
li r6, 0
sth r3, 2(r8)
sth r3, 4(r8)
sth r3, 6(r8)
sth r3, 8(r8)
sth r3, 0xa(r8)
sth r3, 0xc(r8)
sth r3, 0xe(r8)
sth r3, 0x10(r8)
sth r3, 0x12(r8)
sth r3, 0x14(r8)
sth r3, 0x16(r8)
sth r3, 0x18(r8)
sth r3, 0x1a(r8)
stb r9, 9(r7)
addi r9, r9, 1
sth r3, 0x1c(r8)
stb r6, 8(r7)
addi r7, r7, 0x1888
sth r3, 0x1e(r8)
addi r8, r8, 0x20
bdnz L_80247da4
mulli r4, r9, 0x1888
lis r5, lbl_8033F990@ha
lis r3, -0x7fcc
addi r5, r5, lbl_8033F990@l
addi r7, r3, -0x1a70
li r0, 0x20
add r3, r5, r4
mr r4, r6
stw r6, -0x1888(r3)
stw r7, -0x643c(r13)
mtctr r0
L_80247e60:
cmplwi r6, 0
stw r6, 4(r7)
beq L_80247e70
stw r7, 0(r6)
L_80247e70:
or. r6, r7, r7
stw r6, 0x18(r7)
addi r7, r7, 0x14
beq L_80247e84
stw r7, 0(r6)
L_80247e84:
or. r6, r7, r7
stw r6, 0x18(r7)
addi r7, r7, 0x14
beq L_80247e98
stw r7, 0(r6)
L_80247e98:
or. r6, r7, r7
stw r6, 0x18(r7)
addi r7, r7, 0x14
beq L_80247eac
stw r7, 0(r6)
L_80247eac:
or. r6, r7, r7
stw r6, 0x18(r7)
addi r7, r7, 0x14
beq L_80247ec0
stw r7, 0(r6)
L_80247ec0:
or. r6, r7, r7
stw r6, 0x18(r7)
addi r7, r7, 0x14
beq L_80247ed4
stw r7, 0(r6)
L_80247ed4:
or. r6, r7, r7
stw r6, 0x18(r7)
addi r7, r7, 0x14
beq L_80247ee8
stw r7, 0(r6)
L_80247ee8:
or. r6, r7, r7
stw r6, 0x18(r7)
addi r7, r7, 0x14
beq L_80247efc
stw r7, 0(r6)
L_80247efc:
mr r6, r7
addi r7, r7, 0x14
addi r4, r4, 7
bdnz L_80247e60
li r0, 0
stw r0, 0(r6)
stw r0, -0x6448(r13)
blr
}
