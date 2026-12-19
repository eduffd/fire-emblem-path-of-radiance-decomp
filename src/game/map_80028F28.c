/* game/map_80028F28.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_80028F28, fn_80028FE4, fn_800291D8; 368 instructions; 17 local label(s).
   claim: .text       start:0x80028F28 end:0x800294E8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8002297C(...);
extern void fn_800280C8(...);
extern void fn_800283C8(...);
extern void fn_800284B4(...);
extern void fn_8003A398(...);
extern void fn_8004A1F0(...);
extern void fn_80072900(...);
extern void fn_8007D064(...);
extern void fn_800919D8(...);
extern void fn_800A8400(...);
extern void fn_800A8450(...);
extern void fn_800AA304(...);
extern void fn_800AA5F0(...);
extern void fn_800AA794(...);
extern void fn_800AACDC(...);
extern void fn_800F0C30(...);
extern void fn_801475FC(...);
extern void fn_8014CBD8(...);
extern void fn_8016B730(...);
extern void fn_8018DB90(...);
extern unsigned char jumptable_80284C78[];
extern unsigned char lbl_80269070_audio[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;
extern double lbl_80368DD8;

asm void fn_80028F28(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    addi r31, r3, lbl_80330708@l
    addi r3, r4, lbl_802EF4C8@l
    lfs f1, 0x524(r31)
    lfs f0, 0x528(r31)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_800280C8
    lfs f1, 0x524(r31)
    lis r4, 0x4330
    lfs f0, 0x528(r31)
    lis r3, lbl_80330708@ha
    fctiwz f1, f1
    stw r4, 0x20(r1)
    fctiwz f0, f0
    lfd f2, lbl_80368DD8(r0)
    stw r4, 0x30(r1)
    addi r3, r3, lbl_80330708@l
    stfd f1, 0x18(r1)
    stfd f0, 0x28(r1)
    lwz r5, 0x1c(r1)
    lwz r0, 0x2c(r1)
    extsb r5, r5
    extsb r0, r0
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    stw r0, 0x34(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x30(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80028FE4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 24, 24
    bne L291BC
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r30, r4, r0
    bl fn_800AA794
    mr. r29, r3
    beq L29058
    rlwinm. r0, r30, 0, 20, 20
    beq L29058
    mr r3, r31
    li r4, 0x3
    bl fn_8000C070
    mr r3, r29
    mr r4, r31
    li r5, 0x0
    bl fn_8007D064
    bl fn_800A8400
    b L291BC
    L29058:
    rlwinm. r0, r30, 0, 23, 23
    beq L290D8
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lfs f1, 0x524(r3)
    lfs f0, 0x528(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0xc(r1)
    lwz r4, 0x14(r1)
    bl fn_800AA304
    clrlwi. r0, r3, 24
    bne L290AC
    lis r3, lbl_80269070_audio@ha
    li r4, 0x64
    addi r3, r3, lbl_80269070_audio@l
    addi r3, r3, 0x105
    bl fn_801475FC
    b L291BC
    L290AC:
    mr r3, r31
    li r4, 0x5
    bl fn_8000C070
    bl fn_8004A1F0
    bl fn_800919D8
    lis r3, lbl_80269070_audio@ha
    li r4, 0x64
    addi r3, r3, lbl_80269070_audio@l
    addi r3, r3, 0x113
    bl fn_801475FC
    b L291BC
    L290D8:
    rlwinm. r0, r30, 0, 22, 22
    beq L2912C
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    bne L29134
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r31
    li r4, 0x8
    bl fn_8000C070
    bl fn_8004A1F0
    bl fn_800919D8
    lis r3, lbl_80269070_audio@ha
    li r4, 0x64
    addi r3, r3, lbl_80269070_audio@l
    addi r3, r3, 0x123
    bl fn_801475FC
    b L291BC
    L2912C:
    rlwinm. r0, r30, 0, 21, 21
    beq L291BC
    L29134:
    lis r3, lbl_802EF4C8@ha
    lwz r29, lbl_802EF4C8@l(r3)
    lbz r30, 0x19f(r29)
    mr r3, r29
    lbz r31, 0x19e(r29)
    bl fn_8003A398
    mr r5, r3
    mr r3, r31
    mr r4, r30
    bl fn_800F0C30
    lbz r3, 0x19e(r29)
    lis r4, 0x4330
    lbz r0, 0x19f(r29)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_80368DD8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lis r3, lbl_80269070_audio@ha
    li r4, 0x64
    addi r3, r3, lbl_80269070_audio@l
    addi r3, r3, 0x123
    bl fn_801475FC
    L291BC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800291D8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 24, 24
    bne L294CC
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r31, r4, r0
    bl fn_800AA794
    mr. r30, r3
    beq L2924C
    rlwinm. r0, r31, 0, 20, 20
    beq L2924C
    mr r3, r29
    li r4, 0x0
    bl fn_8000C070
    mr r3, r30
    mr r4, r29
    li r5, 0x0
    bl fn_8007D064
    bl fn_800A8400
    b L294CC
    L2924C:
    rlwinm. r0, r31, 0, 21, 21
    beq L292D4
    bl fn_800AA794
    bl fn_800AA5F0
    cmplwi r3, 0x0
    beq L292D4
    lbz r5, 0x19e(r3)
    lis r4, 0x4330
    lbz r0, 0x19f(r3)
    lis r3, lbl_80330708@ha
    extsb r5, r5
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_80368DD8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r3, lbl_80330708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    mr r3, r29
    li r4, 0x0
    bl fn_8000C070
    lis r3, lbl_80269070_audio@ha
    li r4, 0x64
    addi r3, r3, lbl_80269070_audio@l
    addi r3, r3, 0x138
    bl fn_801475FC
    b L294CC
    L292D4:
    rlwinm. r0, r31, 0, 23, 23
    beq L293B0
    mr r3, r30
    bl fn_800284B4
    clrlwi r0, r3, 24
    cmplwi r0, 0x6
    bgt L293B0
    lis r3, jumptable_80284C78@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80284C78@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r3, 0x1a0(r30)
    rlwinm. r0, r3, 0, 20, 20
    bne L294CC
    ori r0, r3, 0x800
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r30
    bl fn_800AACDC
    lis r3, lbl_80269070_audio@ha
    li r4, 0x64
    addi r3, r3, lbl_80269070_audio@l
    addi r3, r3, 0x154
    bl fn_801475FC
    b L294CC
    b L294CC
    b L294CC
    lis r3, lbl_802EF4C8@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4C8@l
    bl fn_800283C8
    lbz r4, 0x19e(r30)
    lis r5, lbl_802CA518@ha
    lbz r0, 0x19f(r30)
    lis r3, lbl_80269070_audio@ha
    addi r5, r5, lbl_802CA518@l
    extsb r4, r4
    extsb r0, r0
    lbz r6, 0x198(r30)
    add r5, r5, r4
    addi r3, r3, lbl_80269070_audio@l
    slwi r0, r0, 6
    li r4, 0x64
    add r5, r5, r0
    addi r3, r3, 0x16f
    stb r6, 0xd(r5)
    bl fn_801475FC
    mr r3, r29
    li r4, 0x2
    bl fn_8000C070
    b L294CC
    L293B0:
    rlwinm. r0, r31, 0, 22, 22
    beq L2948C
    mr r3, r30
    bl fn_800284B4
    clrlwi r0, r3, 24
    cmpwi r0, 0x1
    beq L2948C
    bge L293DC
    cmpwi r0, 0x0
    bge L29424
    b L2948C
    L293DC:
    cmpwi r0, 0x3
    bge L2948C
    lwz r3, 0x1a0(r30)
    rlwinm. r0, r3, 0, 20, 20
    beq L2948C
    rlwinm r0, r3, 0, 21, 19
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r30
    bl fn_800AACDC
    lis r3, lbl_80269070_audio@ha
    li r4, 0x64
    addi r3, r3, lbl_80269070_audio@l
    addi r3, r3, 0x184
    bl fn_801475FC
    b L294CC
    L29424:
    lis r3, lbl_802CA264@ha
    li r29, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r5, 0xc(r3)
    b L29458
    L29438:
    lwz r3, 0x1a0(r5)
    lwz r4, 0x184(r5)
    rlwinm. r0, r3, 0, 20, 20
    beq L29454
    rlwinm r0, r3, 0, 21, 19
    li r29, 0x1
    stw r0, 0x1a0(r5)
    L29454:
    mr r5, r4
    L29458:
    cmplwi r5, 0x0
    bne L29438
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    clrlwi. r0, r29, 24
    beq L294CC
    lis r3, lbl_80269070_audio@ha
    li r4, 0x64
    addi r3, r3, lbl_80269070_audio@l
    addi r3, r3, 0x184
    bl fn_801475FC
    b L294CC
    L2948C:
    rlwinm. r0, r31, 0, 19, 19
    beq L294A4
    bl fn_800A8400
    mr r3, r29
    bl fn_8016B730
    b L294CC
    L294A4:
    rlwinm. r0, r31, 0, 27, 27
    beq L294CC
    bl fn_8004A1F0
    bl fn_800A8450
    bl fn_8018DB90
    mr r3, r29
    bl fn_80072900
    mr r3, r29
    li r4, 0x7
    bl fn_8000C070
    L294CC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
