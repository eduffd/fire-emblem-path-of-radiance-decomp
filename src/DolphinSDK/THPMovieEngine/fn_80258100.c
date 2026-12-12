/* fn_80258100: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern u8 lbl_8035A6D0;

asm void fn_80258100(void)
{
    nofralloc
lis r3, lbl_8035A6D0@ha
li r4, 0
addi r5, r3, lbl_8035A6D0@l
li r0, 2
stb r4, 0(r5)
li r3, 0xff
mtctr r0
L_8025811c:
stb r3, 0xb08(r5)
stb r3, 0xb09(r5)
stb r3, 0xb0a(r5)
stb r3, 0xb0b(r5)
stb r3, 0xb0c(r5)
stb r3, 0xb0d(r5)
stb r3, 0xb0e(r5)
stb r3, 0xb0f(r5)
stb r3, 0xb10(r5)
stb r3, 0xb11(r5)
stb r3, 0xb12(r5)
stb r3, 0xb13(r5)
stb r3, 0xb14(r5)
stb r3, 0xb15(r5)
stb r3, 0xb16(r5)
stb r3, 0xb17(r5)
stb r3, 0xb18(r5)
stb r3, 0xb19(r5)
stb r3, 0xb1a(r5)
stb r3, 0xb1b(r5)
stb r3, 0xb1c(r5)
stb r3, 0xb1d(r5)
stb r3, 0xb1e(r5)
stb r3, 0xb1f(r5)
stb r3, 0xb20(r5)
stb r3, 0xb21(r5)
stb r3, 0xb22(r5)
stb r3, 0xb23(r5)
stb r3, 0xb24(r5)
stb r3, 0xb25(r5)
stb r3, 0xb26(r5)
stb r3, 0xb27(r5)
addi r5, r5, 0x20
bdnz L_8025811c
lis r3, lbl_8035A6D0@ha
li r0, 0
addi r3, r3, lbl_8035A6D0@l
sth r0, 0xb48(r3)
stw r0, 0xb4c(r3)
blr
}
