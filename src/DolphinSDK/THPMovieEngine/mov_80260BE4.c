#include "thpmovie.h"
/* Claim 0x80260BE4-0x80260EA8 (text only; data fragments land in a
 * later data TU). */

typedef struct BE4S_arg_ BE4S_arg;

extern void _savegpr_27(void);
extern void _restgpr_27(void);
extern unsigned char lbl_8034CBB4;
extern unsigned char lbl_8034D034;
extern unsigned char lbl_8035D118;
extern unsigned char lbl_80368AC8;
extern unsigned char lbl_80368ACC;

/* fn_80260BE4: init/defaults writer; transcribed as asm from the DOL.
 * C spellings all fold loop-2's mid-body pointer bump into store disps
 * (parked at 696 vs 708, see log). Literal final DOL addresses; the two
 * bl targets are the compiler runtime helpers (REL24, masked). */
asm void fn_80260BE4(BE4S_arg* arg)
{
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r11, r1, 0x20
    bl _savegpr_27
    cmplwi r3, 0
    beq L53  /* was: 0x134 */
    li r0, 7
    li r27, 0
    stb r0, 0x224(r3)
    lis r28, 1
    li r0, 0xb
    li r29, 2
    stb r27, 0x225(r3)
    li r30, 0xa
    li r31, 1
    li r12, 0x83
    stw r28, 0x228(r3)
    li r11, 0x80
    li r10, 0x40
    li r9, 0x41
    stb r0, 0x22c(r3)
    li r8, 0x5b
    li r7, 0x5d
    li r6, 0x84
    stb r29, 0x22d(r3)
    li r5, 0x4f
    li r4, 0x1f
    li r0, 0x7fff
    stw r28, 0x230(r3)
    stb r29, 0x246(r3)
    stb r30, 0x248(r3)
    stb r27, 0x249(r3)
    stw r28, 0x24c(r3)
    stb r31, 0x26a(r3)
    stb r12, 0x26c(r3)
    stb r27, 0x26d(r3)
    stw r28, 0x270(r3)
    stb r31, 0x28e(r3)
    stb r11, 0x290(r3)
    stb r27, 0x291(r3)
    stw r28, 0x294(r3)
    stb r31, 0x2b2(r3)
    stb r31, 0x2d8(r3)
    stb r27, 0x2d9(r3)
    stw r28, 0x2dc(r3)
    stb r31, 0x2fa(r3)
    stb r10, 0x2fc(r3)
    stb r27, 0x2fd(r3)
    stw r28, 0x300(r3)
    stb r31, 0x31e(r3)
    stb r9, 0x320(r3)
    stb r27, 0x321(r3)
    stw r28, 0x324(r3)
    stb r31, 0x342(r3)
    stb r27, 0x366(r3)
    stb r8, 0x368(r3)
    stb r27, 0x369(r3)
    stw r28, 0x36c(r3)
    stb r31, 0x38a(r3)
    stb r27, 0x3ae(r3)
    stb r7, 0x3b0(r3)
    stb r27, 0x3b1(r3)
    stw r28, 0x3b4(r3)
    stb r31, 0x3d2(r3)
    stb r6, 0x2b4(r3)
    stb r27, 0x2b5(r3)
    stw r28, 0x2b8(r3)
    stb r31, 0x2d6(r3)
    stb r27, 0x3f6(r3)
    stb r5, 0x3f8(r3)
    stb r27, 0x3f9(r3)
    stw r28, 0x3fc(r3)
    stb r31, 0x41a(r3)
    stb r4, 0x41c(r3)
    stb r27, 0x41d(r3)
    stw r28, 0x420(r3)
    stb r31, 0x43e(r3)
    stw r0, 0x220(r3)
    stb r27, 0x1d8(r3)
    stb r27, 0x1d9(r3)
    stb r27, 0xa8(r3)
    b La7
L53:
    lis r4, lbl_8034D034@ha
    lis r3, lbl_8034CBB4@ha
    addi r5, r3, lbl_8034CBB4@l
    li r0, 2
    addi r4, r4, lbl_8034D034@l
    li r3, 0
    mtctr r0
L5a:
    stb r3, 0x22(r4)
    stb r3, 0x22(r5)
    stb r3, 0x46(r4)
    stb r3, 0x46(r5)
    stb r3, 0x6a(r4)
    stb r3, 0x6a(r5)
    stb r3, 0x8e(r4)
    stb r3, 0x8e(r5)
    stb r3, 0xb2(r4)
    stb r3, 0xb2(r5)
    stb r3, 0xd6(r4)
    stb r3, 0xd6(r5)
    stb r3, 0xfa(r4)
    stb r3, 0xfa(r5)
    stb r3, 0x11e(r4)
    stb r3, 0x11e(r5)
    stb r3, 0x142(r4)
    stb r3, 0x142(r5)
    stb r3, 0x166(r4)
    stb r3, 0x166(r5)
    stb r3, 0x18a(r4)
    stb r3, 0x18a(r5)
    stb r3, 0x1ae(r4)
    stb r3, 0x1ae(r5)
    stb r3, 0x1d2(r4)
    stb r3, 0x1d2(r5)
    stb r3, 0x1f6(r4)
    stb r3, 0x1f6(r5)
    stb r3, 0x21a(r4)
    stb r3, 0x21a(r5)
    stb r3, 0x23e(r4)
    addi r4, r4, 0x240
    stb r3, 0x23e(r5)
    addi r5, r5, 0x240
    bdnz L5a  /* was: 0xffffffffffffff78 */
    lis r3, lbl_8035D118@ha
    li r0, 4
    addi r5, r3, lbl_8035D118@l
    li r3, 0
    mtctr r0
L82:
    li r0, 0xff
    stw r0, 0(r5)
    stw r0, 4(r5)
    stw r0, 8(r5)
    stw r0, 0xc(r5)
    stw r0, 0x10(r5)
    stw r0, 0x14(r5)
    stw r0, 0x18(r5)
    stw r0, 0x1c(r5)
    stw r0, 0x20(r5)
    stw r0, 0x24(r5)
    stw r0, 0x28(r5)
    stw r0, 0x2c(r5)
    stw r0, 0x30(r5)
    stw r0, 0x34(r5)
    stw r0, 0x38(r5)
    stw r0, 0x3c(r5)
    addi r5, r5, 0x40
    stw r0, 0(r5)
    addi r3, r3, 1
    stw r0, 4(r5)
    stw r0, 8(r5)
    stw r0, 0xc(r5)
    stw r0, 0x10(r5)
    stw r0, 0x14(r5)
    stw r0, 0x18(r5)
    stw r0, 0x1c(r5)
    stw r0, 0x20(r5)
    stw r0, 0x24(r5)
    stw r0, 0x28(r5)
    stw r0, 0x2c(r5)
    stw r0, 0x30(r5)
    stw r0, 0x34(r5)
    stw r0, 0x38(r5)
    stw r0, 0x3c(r5)
    addi r5, r5, 0x40
    bdnz L82  /* was: 0xffffffffffffff70 */
La7:
    li r3, 0x50
    li r0, 0x3e80
    stw r3, lbl_80368ACC
    stw r0, lbl_80368AC8
    addi r11, r1, 0x20
    bl _restgpr_27
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
