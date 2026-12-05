/* fn_80249E3C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _savegpr_20(void);
extern void fn_80254F00(void);
extern void fn_80248D28(void);
extern void fn_802616F4(void);
extern void fn_8026083C(void);
extern void fn_802551F0(void);
extern void fn_80261B64(void);
extern void fn_80261BA0(void);
extern void fn_80257D7C(void);
extern void fn_8024946C(void);
extern void fn_802616EC(void);
extern void fn_80244D64(void);
extern void fn_80244AE8(void);
extern void fn_80245290(void);
extern void fn_80260A7C(void);
extern void fn_80260B30(void);
extern void fn_802624D8(void);
extern void _restgpr_20(void);

asm void fn_80249E3C(void)
{
    nofralloc
stwu r1, -0x50(r1)
mflr r0
stw r0, 0x54(r1)
addi r11, r1, 0x50
bl _savegpr_20
lis r4, -0x7fcb
mr r25, r3
addi r31, r4, -0x4130
addi r4, r31, 0x240
lwz r0, 4(r4)
cmplwi r0, 0
beq L_8024a334
bl fn_80254F00
lbz r0, -0x6427(r13)
addi r30, r31, 0xa94
li r26, 0xff
mulli r0, r0, 0xc
add r30, r30, r0
lwz r3, 0(r30)
b L_80249eb8
L_80249e8c:
lwz r27, 0(r3)
stb r26, 9(r3)
lbz r3, 8(r3)
lwz r5, -0x63f8(r13)
mulli r4, r3, 0x458
addi r0, r4, 0x11c
lbzx r0, r5, r0
cmplwi r0, 0
bne L_80249eb4
bl fn_80248D28
L_80249eb4:
mr r3, r27
L_80249eb8:
cmplwi r3, 0
bne L_80249e8c
li r0, 0
addi r28, r30, 4
stw r0, 0(r30)
lwz r3, 4(r30)
b L_8024a054
L_80249ed4:
lwz r29, 0(r3)
li r0, 0xff
stb r0, 9(r3)
lbz r26, 8(r3)
lwz r5, -0x63f8(r13)
mulli r4, r26, 0x458
addi r0, r4, 0x11c
lbzx r0, r5, r0
cmplwi r0, 0
bne L_8024a050
mr r3, r26
add r27, r5, r4
bl fn_802616F4
cmplwi r3, 0
bne L_80249f1c
lwz r0, 0x34(r27)
cmplwi r0, 0
beq L_8024a034
L_80249f1c:
mr r3, r27
bl fn_8026083C
clrlwi r0, r3, 0x10
mr r3, r27
subfic r0, r0, 0x1f80
srwi r4, r0, 0x1f
bl fn_802551F0
lwz r5, 0x114(r27)
li r4, 0
lwz r6, 0x118(r27)
li r3, 0x20
and r0, r5, r4
and r3, r6, r3
xor r3, r3, r4
xor r0, r0, r4
or. r0, r3, r0
beq L_80249f90
li r0, -0x21
li r4, -1
and r0, r6, r0
mr r3, r26
stw r0, 0x118(r27)
and r0, r5, r4
stw r0, 0x114(r27)
lwz r0, 0x118(r27)
ori r0, r0, 0x10
stw r0, 0x118(r27)
lbz r4, 0x11f(r27)
bl fn_80261B64
L_80249f90:
lwz r6, 0x114(r27)
li r0, 0x100
lwz r7, 0x118(r27)
li r5, 0x90
and r4, r6, r0
li r0, 0
and r3, r7, r5
xor r3, r3, r5
xor r0, r4, r0
or. r0, r3, r0
bne L_8024a034
li r0, -0x91
li r4, -1
and r0, r7, r0
mr r3, r26
stw r0, 0x118(r27)
and r0, r6, r4
stw r0, 0x114(r27)
bl fn_80261BA0
lwz r3, 0x114(r27)
li r0, 0x200
lwz r5, 0x118(r27)
li r4, 0
and r0, r3, r0
and r3, r5, r4
xor r3, r3, r4
xor r0, r0, r4
or. r0, r3, r0
beq L_8024a034
addi r3, r27, 0x1e8
bl fn_80257D7C
cmplwi r3, 0
beq L_8024a034
lwz r5, 0x118(r27)
li r0, -1
lwz r4, 0x114(r27)
li r3, -0x201
and r0, r5, r0
stw r0, 0x118(r27)
and r0, r4, r3
stw r0, 0x114(r27)
L_8024a034:
lbz r0, 0xa8(r27)
cmplwi r0, 0
beq L_8024a050
li r3, 0
li r0, 0x7fff
stb r3, 0xa8(r27)
stw r0, 0x220(r27)
L_8024a050:
mr r3, r29
L_8024a054:
cmplwi r3, 0
bne L_80249ed4
li r0, 0
addi r29, r30, 8
stw r0, 0(r28)
li r26, 0xff
lwz r3, 8(r30)
b L_8024a0a0
L_8024a074:
lwz r27, 0(r3)
stb r26, 9(r3)
lbz r3, 8(r3)
lwz r5, -0x63f8(r13)
mulli r4, r3, 0x458
addi r0, r4, 0x11c
lbzx r0, r5, r0
cmplwi r0, 0
bne L_8024a09c
bl fn_8024946C
L_8024a09c:
mr r3, r27
L_8024a0a0:
cmplwi r3, 0
bne L_8024a074
lbz r3, -0x6427(r13)
li r0, 0
stw r0, 0(r29)
addi r0, r3, 1
clrlwi r0, r0, 0x1b
stb r0, -0x6427(r13)
bl fn_802616EC
clrlwi. r0, r3, 0x18
bne L_8024a318
lwz r3, -0x6400(r13)
lwz r0, -0x6404(r13)
or. r0, r3, r0
beq L_8024a220
addi r20, r31, 0x454
li r21, 0
li r22, 1
L_8024a0e8:
lwz r0, -0x6400(r13)
and. r0, r0, r22
beq L_8024a1a4
lfs f3, 4(r20)
lfs f0, 8(r20)
lfs f2, 0xc(r20)
fsubs f1, f3, f0
lfs f0, -0x4958(r2)
fmuls f1, f2, f1
fsubs f1, f3, f1
stfs f1, 0(r20)
lfs f2, 0xc(r20)
lfs f1, 0x10(r20)
fsubs f1, f2, f1
fcmpo cr0, f1, f0
stfs f1, 0xc(r20)
cror 2, 0, 2
bne L_8024a1a4
lfs f0, 4(r20)
stfs f0, 0(r20)
lbz r0, 0x2c(r20)
cmpwi r0, 2
beq L_8024a16c
bge L_8024a154
cmpwi r0, 1
bge L_8024a160
b L_8024a188
L_8024a154:
cmpwi r0, 4
bge L_8024a188
b L_8024a178
L_8024a160:
lwz r3, 0x28(r20)
bl fn_80244D64
b L_8024a188
L_8024a16c:
lwz r3, 0x28(r20)
bl fn_80244AE8
b L_8024a188
L_8024a178:
lwz r3, 0x28(r20)
li r4, 0
li r5, 0
bl fn_80245290
L_8024a188:
lwz r0, -0x6400(r13)
andc. r0, r0, r22
stw r0, -0x6400(r13)
bne L_8024a1a4
lwz r0, -0x6404(r13)
cmplwi r0, 0
beq L_8024a220
L_8024a1a4:
lwz r3, -0x6404(r13)
and. r0, r3, r22
beq L_8024a20c
lfs f3, 0x18(r20)
lfs f0, 0x1c(r20)
lfs f2, 0x20(r20)
fsubs f1, f3, f0
lfs f0, -0x4958(r2)
fmuls f1, f2, f1
fsubs f1, f3, f1
stfs f1, 0x14(r20)
lfs f2, 0x20(r20)
lfs f1, 0x24(r20)
fsubs f1, f2, f1
fcmpo cr0, f1, f0
stfs f1, 0x20(r20)
cror 2, 0, 2
bne L_8024a20c
andc. r0, r3, r22
lfs f0, 0x18(r20)
stfs f0, 0x14(r20)
stw r0, -0x6404(r13)
bne L_8024a20c
lwz r0, -0x6400(r13)
cmplwi r0, 0
beq L_8024a220
L_8024a20c:
addi r21, r21, 1
slwi r22, r22, 1
cmplwi r21, 0x20
addi r20, r20, 0x30
blt L_8024a0e8
L_8024a220:
addi r29, r31, 0xc14
addi r30, r31, 0xc34
addi r23, r31, 0xc54
addi r22, r31, 0xc74
li r20, 0
addi r27, r13, -0x640c
addi r28, r13, -0x6414
addi r31, r13, -0x641c
addi r24, r13, -0x6424
L_8024a244:
lbz r0, 0(r27)
cmplwi r0, 0xff
beq L_8024a298
li r21, 0
addi r26, r1, 0x14
L_8024a258:
lbz r5, 0(r27)
clrlwi r3, r20, 0x18
lbz r6, 0(r28)
clrlwi r4, r21, 0x18
bl fn_80260A7C
addi r21, r21, 1
sth r3, 0(r26)
cmplwi r21, 4
addi r26, r26, 2
blt L_8024a258
lwz r12, 0(r30)
addi r4, r1, 0x14
lwz r5, 0(r29)
li r3, 1
mtctr r12
bctrl
L_8024a298:
lbz r0, 0(r31)
cmplwi r0, 0xff
beq L_8024a2ec
li r21, 0
addi r26, r1, 8
L_8024a2ac:
lbz r5, 0(r31)
clrlwi r3, r20, 0x18
lbz r6, 0(r24)
clrlwi r4, r21, 0x18
bl fn_80260B30
addi r21, r21, 1
sth r3, 0(r26)
cmplwi r21, 4
addi r26, r26, 2
blt L_8024a2ac
lwz r12, 0(r22)
addi r4, r1, 8
lwz r5, 0(r23)
li r3, 1
mtctr r12
bctrl
L_8024a2ec:
addi r20, r20, 1
addi r28, r28, 1
cmplwi r20, 8
addi r29, r29, 4
addi r30, r30, 4
addi r31, r31, 1
addi r24, r24, 1
addi r23, r23, 4
addi r22, r22, 4
addi r27, r27, 1
blt L_8024a244
L_8024a318:
bl fn_802624D8
lwz r3, -0x63e4(r13)
lwz r0, -0x63e8(r13)
addc r3, r3, r25
addze r0, r0
stw r3, -0x63e4(r13)
stw r0, -0x63e8(r13)
L_8024a334:
addi r11, r1, 0x50
bl _restgpr_20
lwz r0, 0x54(r1)
mtlr r0
addi r1, r1, 0x50
blr
}
