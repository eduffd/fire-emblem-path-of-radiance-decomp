/* game/monster_800DB228.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800DB228, fn_800DB338; 190 instructions; 2 local label(s).
   claim: .text       start:0x800DB228 end:0x800DB520
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80010B78(...);
extern void fn_800C8DCC(...);
extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800E4688(...);
extern void fn_800E7E4C(...);
extern void strlen(...);
extern unsigned char lbl_80271560[];
extern unsigned char lbl_8028DE70[];
extern float lbl_80369E60;
extern double lbl_80369E68;

asm void fn_800DB228(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r4, r31, 0x1c
    stw r30, 0x28(r1)
    lwz r3, 0x0(r3)
    bl fn_800E7E4C
    lbz r0, 0xb9(r31)
    mr r30, r3
    li r3, 0x0
    cmplwi r0, 0x0
    beq LDB284
    addi r3, r31, 0xac
    bl fn_800C93EC
    lfs f1, lbl_80369E60(r0)
    li r4, -0x1
    bl fn_80010B78
    neg r3, r3
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r3, r0, 1
    LDB284:
    lwz r4, 0x48(r31)
    lis r7, 0x4330
    lwz r0, 0x60(r30)
    xoris r9, r3, 0x8000
    lwz r5, 0x38(r31)
    mr r3, r31
    add r4, r4, r0
    lwz r0, 0xbc(r31)
    xoris r4, r4, 0x8000
    stw r7, 0x10(r1)
    xoris r0, r0, 0x8000
    lwz r12, 0x40(r31)
    stw r4, 0x14(r1)
    addi r6, r31, 0xac
    lfd f3, lbl_80369E68(r0)
    li r8, 0x6
    lfd f0, 0x10(r1)
    stw r9, 0xc(r1)
    fsubs f0, f0, f3
    lfs f1, 0x68(r5)
    stw r7, 0x8(r1)
    lwz r5, 0x4c(r31)
    lfd f2, 0x8(r1)
    fadds f0, f1, f0
    lwz r4, 0x64(r30)
    fsubs f1, f2, f3
    stw r0, 0x24(r1)
    lwz r12, 0x20(r12)
    add r5, r5, r4
    stw r7, 0x20(r1)
    fadds f1, f1, f0
    lfd f0, 0x20(r1)
    lbz r7, 0xb8(r31)
    fctiwz f2, f1
    fsubs f1, f0, f3
    stfd f2, 0x18(r1)
    lwz r4, 0x1c(r1)
    mtctr r12
    bctrl
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800DB338(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stw r31, 0xec(r1)
    mr r31, r5
    stw r30, 0xe8(r1)
    mr r30, r3
    bl fn_800E4688
    lis r4, lbl_8028DE70@ha
    li r0, 0x0
    addi r4, r4, lbl_8028DE70@l
    lis r3, lbl_80271560@ha
    stw r4, 0x40(r30)
    addi r4, r3, lbl_80271560@l
    addi r3, r1, 0x3c
    addi r5, r1, 0x14
    stw r0, 0xac(r30)
    stw r0, 0xb0(r30)
    stw r0, 0xb4(r30)
    stw r0, 0xb0(r30)
    stw r0, 0xd4(r1)
    stw r0, 0xd0(r1)
    stw r0, 0xcc(r1)
    stw r0, 0xc8(r1)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xa8
    addi r5, r1, 0x3c
    bl fn_800C8DCC
    lwz r11, 0xa8(r1)
    addi r3, r1, 0x3c
    lwz r10, 0xac(r1)
    li r4, -0x1
    lwz r9, 0xb0(r1)
    lwz r8, 0xb4(r1)
    lwz r7, 0xb8(r1)
    lwz r6, 0xbc(r1)
    lwz r5, 0xc0(r1)
    lwz r0, 0xc4(r1)
    stw r11, 0xc8(r1)
    stw r10, 0xcc(r1)
    stw r9, 0xd0(r1)
    stw r8, 0xd4(r1)
    stw r7, 0xd8(r1)
    stw r6, 0xdc(r1)
    stw r5, 0xe0(r1)
    stw r0, 0xe4(r1)
    bl fn_800C9A60
    addi r3, r1, 0xc8
    bl strlen
    mr r5, r3
    addi r3, r30, 0xac
    addi r4, r1, 0xc8
    bl fn_800C96F8
    lis r4, lbl_80271560@ha
    addi r3, r1, 0x30
    addi r4, r4, lbl_80271560@l
    addi r5, r1, 0x10
    addi r4, r4, 0x5
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x88
    addi r5, r1, 0x30
    bl fn_800C8DCC
    lwz r5, 0x88(r1)
    addi r3, r1, 0x30
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xb8(r30)
    bl fn_800C9A60
    lis r4, lbl_80271560@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_80271560@l
    addi r5, r1, 0xc
    addi r4, r4, 0xa
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x68
    addi r5, r1, 0x24
    bl fn_800C8DCC
    lwz r5, 0x68(r1)
    addi r3, r1, 0x24
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xb9(r30)
    bl fn_800C9A60
    lis r4, lbl_80271560@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_80271560@l
    addi r5, r1, 0x8
    addi r4, r4, 0x11
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x48
    addi r5, r1, 0x18
    bl fn_800C8DCC
    lwz r0, 0x48(r1)
    addi r3, r1, 0x18
    li r4, -0x1
    stw r0, 0xbc(r30)
    bl fn_800C9A60
    lwz r0, 0xbc(r30)
    cmpwi r0, 0x0
    bne LDB4F0
    li r0, 0x10
    stw r0, 0xbc(r30)
    LDB4F0:
    lwz r4, 0xac(r30)
    li r0, 0x10
    mr r3, r30
    mulli r4, r4, 0xb
    stw r4, 0x60(r30)
    stw r0, 0x64(r30)
    lwz r31, 0xec(r1)
    lwz r30, 0xe8(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}
