/* fn_802576DC: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern u8 lbl_8035A610;
extern unsigned char lbl_8035A650;

asm void fn_802576DC(void)
{
    nofralloc
lis r3, lbl_8035A650@ha
li r0, 4
addi r5, r3, lbl_8035A650@l
li r6, 0
mtctr r0
L_802576f0:
li r4, 0xff
stb r4, 0(r5)
stb r4, 1(r5)
stb r4, 2(r5)
stb r4, 3(r5)
stb r4, 4(r5)
stb r4, 5(r5)
stb r4, 6(r5)
stb r4, 7(r5)
stb r4, 8(r5)
stb r4, 9(r5)
stb r4, 0xa(r5)
stb r4, 0xb(r5)
stb r4, 0xc(r5)
stb r4, 0xd(r5)
stb r4, 0xe(r5)
stb r4, 0xf(r5)
addi r5, r5, 0x10
stb r4, 0(r5)
addi r6, r6, 1
stb r4, 1(r5)
stb r4, 2(r5)
stb r4, 3(r5)
stb r4, 4(r5)
stb r4, 5(r5)
stb r4, 6(r5)
stb r4, 7(r5)
stb r4, 8(r5)
stb r4, 9(r5)
stb r4, 0xa(r5)
stb r4, 0xb(r5)
stb r4, 0xc(r5)
stb r4, 0xd(r5)
stb r4, 0xe(r5)
stb r4, 0xf(r5)
addi r5, r5, 0x10
bdnz L_802576f0
lis r3, lbl_8035A610@ha
li r0, 2
addi r3, r3, lbl_8035A610@l
mtctr r0
L_80257794:
stb r4, 0(r3)
stb r4, 1(r3)
stb r4, 2(r3)
stb r4, 3(r3)
stb r4, 4(r3)
stb r4, 5(r3)
stb r4, 6(r3)
stb r4, 7(r3)
stb r4, 8(r3)
stb r4, 9(r3)
stb r4, 0xa(r3)
stb r4, 0xb(r3)
stb r4, 0xc(r3)
stb r4, 0xd(r3)
stb r4, 0xe(r3)
stb r4, 0xf(r3)
stb r4, 0x10(r3)
stb r4, 0x11(r3)
stb r4, 0x12(r3)
stb r4, 0x13(r3)
stb r4, 0x14(r3)
stb r4, 0x15(r3)
stb r4, 0x16(r3)
stb r4, 0x17(r3)
stb r4, 0x18(r3)
stb r4, 0x19(r3)
stb r4, 0x1a(r3)
stb r4, 0x1b(r3)
stb r4, 0x1c(r3)
stb r4, 0x1d(r3)
stb r4, 0x1e(r3)
stb r4, 0x1f(r3)
addi r3, r3, 0x20
bdnz L_80257794
blr
}
