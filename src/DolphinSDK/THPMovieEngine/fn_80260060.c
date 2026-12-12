/* fn_80260060: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern u8 lbl_80361A98;

asm void fn_80260060(void)
{
    nofralloc
clrlwi r6, r3, 0x18
lwz r4, 0xf4(r4)
lwz r0, 0xf4(r5)
cmplwi r6, 0x40
clrlwi r7, r4, 0x18
clrlwi r0, r0, 0x18
bge L_802600b8
mulli r6, r0, 0x86
lis r4, lbl_80361A98@ha
clrlwi r5, r3, 0x1b
addi r4, r4, lbl_80361A98@l
mulli r7, r7, 0x86
add r3, r4, r6
lbzx r0, r3, r5
addi r8, r4, 0x20
add r4, r4, r7
add r3, r6, r5
stbx r0, r4, r5
add r0, r7, r5
lbzx r3, r8, r3
stbx r3, r8, r0
blr
L_802600b8:
cmplwi r6, 0x80
beq L_802600c8
cmplwi r6, 0x81
bne L_80260104
L_802600c8:
mulli r6, r0, 0x86
lis r4, lbl_80361A98@ha
rlwinm r5, r3, 0, 0x18, 0x1e
addi r4, r4, lbl_80361A98@l
add r3, r4, r6
mulli r7, r7, 0x86
lbzx r0, r3, r5
addi r8, r4, 1
add r3, r4, r7
stbx r0, r3, r5
add r3, r6, r5
add r0, r7, r5
lbzx r3, r8, r3
stbx r3, r8, r0
blr
L_80260104:
cmplwi r6, 0x84
beq L_80260114
cmplwi r6, 0x85
bne L_80260150
L_80260114:
mulli r6, r0, 0x86
lis r4, lbl_80361A98@ha
rlwinm r5, r3, 0, 0x18, 0x1e
addi r4, r4, lbl_80361A98@l
add r3, r4, r6
mulli r7, r7, 0x86
lbzx r0, r3, r5
addi r8, r4, 1
add r3, r4, r7
stbx r0, r3, r5
add r3, r6, r5
add r0, r7, r5
lbzx r3, r8, r3
stbx r3, r8, r0
blr
L_80260150:
mulli r4, r0, 0x86
lis r3, lbl_80361A98@ha
addi r5, r3, lbl_80361A98@l
mulli r0, r7, 0x86
add r3, r5, r4
lbzx r4, r3, r6
add r3, r5, r0
stbx r4, r3, r6
blr
}
