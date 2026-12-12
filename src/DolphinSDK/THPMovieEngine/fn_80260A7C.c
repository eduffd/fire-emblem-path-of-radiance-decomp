/* fn_80260A7C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_802601EC(void);
extern u8 lbl_8034D034;
extern unsigned char lbl_802A1E00;
extern unsigned char lbl_8035D118;

asm void fn_80260A7C(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
lis r7, lbl_8035D118@ha
lis r9, lbl_802A1E00@ha
stw r0, 0x14(r1)
addi r0, r7, lbl_8035D118@l
rlwinm r8, r6, 6, 0x12, 0x19
addi r7, r9, lbl_802A1E00@l
rlwinm r10, r4, 2, 0x16, 0x1d
clrlwi r11, r4, 0x18
add r9, r0, r8
rlwinm r8, r5, 2, 0x16, 0x1d
lwzx r10, r7, r10
lwzx r7, r9, r8
and r4, r10, r7
neg r0, r4
or r0, r0, r4
rlwinm. r4, r0, 1, 0x1f, 0x1f
beq L_80260ad0
andc r0, r7, r10
stwx r0, r9, r8
L_80260ad0:
cmplwi r4, 0
beq L_80260b00
clrlwi r0, r3, 0x18
lis r3, lbl_8034D034@ha
mulli r7, r0, 0x90
addi r4, r3, lbl_8034D034@l
li r3, 0
mulli r0, r11, 0x24
add r4, r4, r7
add r4, r4, r0
bl fn_802601EC
b L_80260b20
L_80260b00:
clrlwi r0, r3, 0x18
lis r4, lbl_8034D034@ha
mulli r3, r0, 0x90
addi r4, r4, lbl_8034D034@l
mulli r0, r11, 0x24
add r3, r4, r3
add r3, r3, r0
lhz r3, 0x20(r3)
L_80260b20:
lwz r0, 0x14(r1)
mtlr r0
addi r1, r1, 0x10
blr
}
