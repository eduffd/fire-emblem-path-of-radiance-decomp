/* fn_80253860: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_80260F18(void);
extern void fn_80261014(void);
extern u8 lbl_8034CB74;

asm void fn_80253860(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
addi r11, r1, 0x20
bl _savegpr_27
lwz r0, 0(r4)
mr r28, r4
lwz r4, 4(r4)
mr r27, r3
rlwinm. r0, r0, 8, 0x18, 0x1f
mr r29, r5
clrlwi r4, r4, 0x18
beq L_802538a0
bl fn_80260F18
clrlwi r3, r3, 0x10
b L_802538d0
L_802538a0:
clrlwi r0, r4, 0x1b
cmplwi r0, 0x10
bge L_802538bc
rlwinm r0, r0, 2, 0x16, 0x1d
add r3, r27, r0
lwz r3, 0xac(r3)
b L_802538d0
L_802538bc:
lis r3, lbl_8034CB74@ha
rlwinm r0, r0, 2, 0x16, 0x1d
addi r3, r3, lbl_8034CB74@l
add r3, r3, r0
lwz r3, -0x40(r3)
L_802538d0:
clrlwi r0, r29, 0x18
extsh r31, r3
cmplwi r0, 4
bne L_802538f0
lwz r0, 4(r28)
srwi r0, r0, 8
extsh r3, r0
b L_80253944
L_802538f0:
lwz r3, 4(r28)
rlwinm. r0, r3, 0x18, 0x18, 0x1f
rlwinm r4, r3, 0x10, 0x18, 0x1f
beq L_80253910
mr r3, r27
bl fn_80260F18
clrlwi r0, r3, 0x10
b L_80253940
L_80253910:
clrlwi r0, r4, 0x1b
cmplwi r0, 0x10
bge L_8025392c
rlwinm r0, r0, 2, 0x16, 0x1d
add r3, r27, r0
lwz r0, 0xac(r3)
b L_80253940
L_8025392c:
lis r3, lbl_8034CB74@ha
rlwinm r0, r0, 2, 0x16, 0x1d
addi r3, r3, lbl_8034CB74@l
add r3, r3, r0
lwz r0, -0x40(r3)
L_80253940:
extsh r3, r0
L_80253944:
clrlwi r0, r29, 0x18
cmpwi r0, 2
beq L_8025398c
bge L_80253964
cmpwi r0, 0
beq L_80253974
bge L_80253980
b L_802539b0
L_80253964:
cmpwi r0, 4
beq L_80253974
bge L_802539b0
b L_80253998
L_80253974:
extsh r0, r3
add r30, r31, r0
b L_802539b0
L_80253980:
extsh r0, r3
subf r30, r0, r31
b L_802539b0
L_8025398c:
extsh r0, r3
mullw r30, r31, r0
b L_802539b0
L_80253998:
extsh. r0, r3
beq L_802539ac
extsh r0, r3
divw r30, r31, r0
b L_802539b0
L_802539ac:
li r30, 0
L_802539b0:
lwz r3, 0(r28)
rlwinm. r0, r3, 0x18, 0x18, 0x1f
rlwinm r4, r3, 0x10, 0x18, 0x1f
beq L_802539f0
cmpwi r30, -0x8000
mr r3, r27
bge L_802539d4
li r0, -0x8000
b L_802539e4
L_802539d4:
cmpwi r30, 0x7fff
li r0, 0x7fff
bgt L_802539e4
mr r0, r30
L_802539e4:
extsh r5, r0
bl fn_80261014
b L_80253a68
L_802539f0:
clrlwi r0, r4, 0x1b
cmplwi r0, 0x10
bge L_80253a30
cmpwi r30, -0x8000
bge L_80253a0c
li r3, -0x8000
b L_80253a1c
L_80253a0c:
cmpwi r30, 0x7fff
li r3, 0x7fff
bgt L_80253a1c
mr r3, r30
L_80253a1c:
rlwinm r0, r0, 2, 0x16, 0x1d
extsh r4, r3
add r3, r27, r0
stw r4, 0xac(r3)
b L_80253a68
L_80253a30:
cmpwi r30, -0x8000
bge L_80253a40
li r4, -0x8000
b L_80253a50
L_80253a40:
cmpwi r30, 0x7fff
li r4, 0x7fff
bgt L_80253a50
mr r4, r30
L_80253a50:
lis r3, lbl_8034CB74@ha
rlwinm r0, r0, 2, 0x16, 0x1d
addi r3, r3, lbl_8034CB74@l
extsh r4, r4
add r3, r3, r0
stw r4, -0x40(r3)
L_80253a68:
addi r11, r1, 0x20
bl _restgpr_27
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}
