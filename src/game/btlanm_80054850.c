/* game/btlanm_80054850.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80054C14; 380 instructions; 14 local label(s).
   claim: .text       start:0x80054C14 end:0x80055204
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAF0(...);
extern void fn_80018ADC(...);
extern void fn_80019384(...);
extern void fn_80023430(...);
extern void fn_80025624(...);
extern void fn_80059440(...);
extern void fn_8005F7F0(...);
extern void fn_8005F84C(...);
extern void fn_8005F92C(...);
extern void fn_8005F9B8(...);
extern void fn_8018CF08(...);
extern void fn_8018CF48(...);
extern void fn_8018CFA4(...);
extern unsigned char jumptable_80285A50[];
extern unsigned char lbl_8026ABF0[];
extern unsigned char lbl_802859E0[];
extern unsigned char lbl_802CA518[];
extern int lbl_80367240;
extern float lbl_80369084;
extern float lbl_80369098;
extern float lbl_8036909C;
extern double lbl_80369088;

asm void fn_80054C14(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stmw r27, 0x9c(r1)
    mr r27, r3
    lwz r3, 0x30(r3)
    lwz r28, 0x5c(r3)
    mr r3, r28
    bl fn_8005F7F0
    clrlwi. r0, r3, 24
    beq L551E8
    lis r4, lbl_8026ABF0@ha
    mr r3, r28
    addi r11, r4, lbl_8026ABF0@l
    addi r4, r1, 0x50
    lwz r10, 0x0(r11)
    lwz r9, 0x4(r11)
    lwz r8, 0x8(r11)
    lwz r7, 0xc(r11)
    lwz r6, 0x10(r11)
    lwz r5, 0x14(r11)
    lwz r0, 0x18(r11)
    stw r10, 0x50(r1)
    stw r9, 0x54(r1)
    stw r8, 0x58(r1)
    stw r7, 0x5c(r1)
    stw r6, 0x60(r1)
    stw r5, 0x64(r1)
    stw r0, 0x68(r1)
    bl fn_8005F92C
    clrlwi r3, r3, 16
    subi r0, r3, 0x9
    cmplwi r0, 0x1e
    bgt L54DB0
    lis r3, jumptable_80285A50@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285A50@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    mr r7, r27
    li r3, 0xf
    li r4, 0x6
    li r5, 0x2
    li r6, 0x1
    bl fn_8018CFA4
    b L54DB0
    mr r7, r27
    li r3, 0x1e
    li r4, 0x6
    li r5, 0x2
    li r6, 0x1
    bl fn_8018CFA4
    b L54DB0
    mr r7, r27
    li r3, 0x3c
    li r4, 0x6
    li r5, 0x2
    li r6, 0x1
    bl fn_8018CFA4
    b L54DB0
    mr r7, r27
    li r3, 0xf
    li r4, 0x6
    li r5, 0x0
    li r6, 0x1
    bl fn_8018CFA4
    b L54DB0
    mr r7, r27
    li r3, 0x1e
    li r4, 0x6
    li r5, 0x0
    li r6, 0x1
    bl fn_8018CFA4
    b L54DB0
    mr r7, r27
    li r3, 0x3c
    li r4, 0x6
    li r5, 0x0
    li r6, 0x1
    bl fn_8018CFA4
    b L54DB0
    bl fn_8018CF08
    b L54DB0
    li r3, -0xf
    bl fn_8018CF48
    b L54DB0
    li r3, -0x7
    bl fn_8018CF48
    b L54DB0
    li r3, -0x1e
    bl fn_8018CF48
    b L54DB0
    li r3, 0xf
    bl fn_8018CF48
    b L54DB0
    li r3, 0x7
    bl fn_8018CF48
    b L54DB0
    li r3, 0x1e
    bl fn_8018CF48
    L54DB0:
    mr r3, r28
    li r4, 0x11
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L54F84
    lwz r3, 0x30(r27)
    li r29, 0x0
    mr r30, r29
    lwz r0, 0x8(r3)
    xoris r0, r0, 0x2000
    stw r0, 0x8(r3)
    lwz r3, 0x30(r27)
    lwz r5, 0x34(r3)
    lwz r31, 0x30(r3)
    cmplwi r5, 0x0
    beq L54E78
    lbz r0, 0x19e(r5)
    lis r4, 0x4330
    lis r3, lbl_802CA518@ha
    stw r4, 0x70(r1)
    extsb r0, r0
    lfd f4, lbl_80369088+8(r0)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369098(r0)
    stw r0, 0x74(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x70(r1)
    stw r0, 0x84(r1)
    fsubs f0, f0, f4
    stw r4, 0x80(r1)
    fadds f1, f3, f0
    stw r4, 0x78(r1)
    lfd f0, 0x80(r1)
    stw r4, 0x88(r1)
    stfs f1, 0x2c(r1)
    fsubs f1, f0, f4
    lbz r0, 0x19f(r5)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x7c(r1)
    lfd f0, 0x78(r1)
    stw r0, 0x8c(r1)
    fsubs f2, f0, f4
    lfd f0, 0x88(r1)
    fadds f3, f3, f2
    fsubs f2, f0, f4
    stfs f3, 0x30(r1)
    bl fn_80023430
    stfs f1, 0x34(r1)
    addi r29, r1, 0x2c
    L54E78:
    cmplwi r31, 0x0
    beq L54F08
    lbz r0, 0x19e(r31)
    lis r4, 0x4330
    lis r3, lbl_802CA518@ha
    stw r4, 0x88(r1)
    extsb r0, r0
    lfd f4, lbl_80369088+8(r0)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369098(r0)
    stw r0, 0x8c(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x88(r1)
    stw r0, 0x7c(r1)
    fsubs f0, f0, f4
    stw r4, 0x78(r1)
    fadds f1, f3, f0
    stw r4, 0x80(r1)
    lfd f0, 0x78(r1)
    stw r4, 0x70(r1)
    stfs f1, 0x38(r1)
    fsubs f1, f0, f4
    lbz r0, 0x19f(r31)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x84(r1)
    lfd f0, 0x80(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f4
    lfd f0, 0x70(r1)
    fadds f3, f3, f2
    fsubs f2, f0, f4
    stfs f3, 0x3c(r1)
    bl fn_80023430
    stfs f1, 0x40(r1)
    addi r30, r1, 0x38
    L54F08:
    cmplwi r29, 0x0
    beq L54F34
    cmplwi r30, 0x0
    beq L54F34
    lfs f1, 0x0(r29)
    lfs f2, 0x4(r29)
    lfs f3, 0x0(r30)
    lfs f4, 0x4(r30)
    bl fn_80059440
    lwz r3, 0x30(r27)
    stfs f1, 0x24(r3)
    L54F34:
    lwz r3, 0x30(r27)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 2, 2
    beq L54F50
    cmplwi r29, 0x0
    beq L54F50
    b L54F54
    L54F50:
    mr r29, r30
    L54F54:
    cmplwi r29, 0x0
    beq L54F84
    lfs f1, 0x8(r29)
    lfs f3, 0x4(r29)
    lfs f0, 0x0(r29)
    lfs f2, lbl_8036909C(r0)
    stfs f0, 0xc(r3)
    fadds f0, f2, f1
    lwz r3, 0x30(r27)
    stfs f3, 0x10(r3)
    lwz r3, 0x30(r27)
    stfs f0, 0x14(r3)
    L54F84:
    mr r3, r28
    li r4, 0x12
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L55168
    lwz r3, 0x30(r27)
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L55168
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq L55168
    lwz r0, 0x8(r3)
    xoris r0, r0, 0x2000
    stw r0, 0x8(r3)
    lwz r3, 0x30(r27)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 2, 2
    beq L54FE0
    lwz r5, 0x34(r3)
    cmplwi r5, 0x0
    beq L54FE0
    b L54FE4
    L54FE0:
    lwz r5, 0x30(r3)
    L54FE4:
    lbz r0, 0x19e(r5)
    lis r4, 0x4330
    lis r3, lbl_802CA518@ha
    lbz r6, 0x19f(r5)
    extsb r0, r0
    stw r4, 0x88(r1)
    xoris r5, r0, 0x8000
    lfd f4, lbl_80369088+8(r0)
    extsb r0, r6
    stw r5, 0x8c(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369098(r0)
    lfd f0, 0x88(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x84(r1)
    fsubs f1, f0, f4
    stw r4, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f2, f3, f1
    stw r5, 0x7c(r1)
    fsubs f0, f0, f4
    stw r4, 0x78(r1)
    fadds f3, f3, f0
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f4
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    stfs f2, 0x44(r1)
    fsubs f2, f0, f4
    stfs f3, 0x48(r1)
    bl fn_80023430
    lfs f0, lbl_8036909C(r0)
    lwz r3, 0x30(r27)
    fadds f0, f0, f1
    lwz r29, 0x5c(r3)
    cmplwi r29, 0x0
    stfs f0, 0x4c(r1)
    beq L55168
    lfs f0, 0x58(r29)
    mr r3, r29
    li r5, 0x13
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r4, 0x8c(r1)
    bl fn_8005F84C
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfd f1, lbl_80369088+8(r0)
    stw r0, 0x80(r1)
    lfs f3, lbl_80369084(r0)
    lfd f0, 0x80(r1)
    fsubs f31, f0, f1
    fcmpo cr0, f31, f3
    blt L55168
    lwz r3, 0x30(r27)
    lfs f0, 0x58(r29)
    lfs f2, 0xc(r3)
    lfs f1, 0x10(r3)
    fsubs f31, f31, f0
    lfs f0, 0x14(r3)
    stfs f2, 0x8(r1)
    lwz r7, 0x44(r1)
    fcmpo cr0, f31, f3
    stfs f1, 0xc(r1)
    lwz r6, 0x48(r1)
    stfs f0, 0x10(r1)
    lwz r5, 0x4c(r1)
    lwz r4, 0x8(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x10(r1)
    stw r7, 0x20(r1)
    stw r6, 0x24(r1)
    stw r5, 0x28(r1)
    stw r4, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    blt L55168
    lis r3, lbl_802859E0@ha
    mr r4, r27
    addi r3, r3, lbl_802859E0@l
    bl fn_8000CAF0
    lfs f1, 0x14(r1)
    lfs f0, 0x18(r1)
    stfs f1, 0x34(r3)
    lfs f1, 0x1c(r1)
    stfs f0, 0x38(r3)
    lfs f0, 0x20(r1)
    stfs f1, 0x3c(r3)
    lfs f1, 0x24(r1)
    stfs f0, 0x40(r3)
    lfs f0, 0x28(r1)
    stfs f1, 0x44(r3)
    stfs f0, 0x48(r3)
    stw r27, 0x30(r3)
    stfs f31, 0x4c(r3)
    L55168:
    mr r3, r28
    li r4, 0xf
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L55188
    bl fn_80018ADC
    li r4, 0x0
    bl fn_80019384
    L55188:
    mr r3, r28
    li r4, 0x10
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L551A8
    bl fn_80018ADC
    li r4, 0x1
    bl fn_80019384
    L551A8:
    mr r3, r28
    li r4, 0x2f
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L551C8
    lwz r3, lbl_80367240(r0)
    li r4, 0x8
    bl fn_80025624
    L551C8:
    mr r3, r28
    li r4, 0x30
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L551E8
    lwz r3, lbl_80367240(r0)
    li r4, 0x10
    bl fn_80025624
    L551E8:
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    lmw r27, 0x9c(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
