/* game/monster_800AE1FC.s whole-unit asm->C conversion (predicate campaign).
   12 fn(s): fn_800AE1FC, fn_800AE238, fn_800AE278, fn_800AE328, fn_800AE3DC, fn_800AE444, fn_800AE52C, fn_800AE5A8, fn_800AE694, fn_800AE904, fn_800AE918, fn_800AE9CC; 542 instructions; 49 local label(s).
   claim: .text       start:0x800AE1FC end:0x800AEA74
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_800288E4(...);
extern void fn_8002DEB4(...);
extern void fn_8002F61C(...);
extern void fn_8002F62C(...);
extern void fn_8002F740(...);
extern void fn_8003BE50(...);
extern void fn_8003DDF8(...);
extern void fn_8003EA24(...);
extern void fn_800535B0(...);
extern void fn_80053658(...);
extern void fn_80053C30(...);
extern void fn_80055248(...);
extern void fn_800555EC(...);
extern void fn_80059208(...);
extern void fn_80059F64(...);
extern void fn_8005A028(...);
extern void fn_800AE904(...);
extern void fn_800AEA74(...);
extern void fn_80146C94(...);
extern void fn_8014832C(...);
extern void fn_8014CBD8(...);
extern void fn_8014D8FC(...);
extern void fn_80183BE4(...);
extern void fn_80183C6C(...);
extern void fn_801A46BC(...);
extern unsigned char lbl_8026EAA0[];
extern unsigned char lbl_8028D138[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367240;
extern float lbl_80369C78;
extern float lbl_80369C7C;
extern float lbl_80369C80;
extern float lbl_80369C90;
extern double lbl_80369C60;
extern double lbl_80369C88;

asm void fn_800AE1FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F62C
    bl fn_8002F740
    bl fn_8003BE50
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F61C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AE238(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4E0@l
    bl fn_8002F62C
    bl fn_8002F740
    mr r4, r31
    bl fn_80183BE4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AE278(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4E0@l
    bl fn_8002F62C
    cmplwi r3, 0x0
    bne LAE2B0
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    b LAE314
    LAE2B0:
    bl fn_8002F740
    lis r4, 0x100
    lwz r5, 0x1a0(r3)
    addi r0, r4, 0xdc
    and. r0, r5, r0
    bne LAE314
    lbz r5, 0x19e(r3)
    lis r4, 0x4330
    lbz r0, 0x19f(r3)
    lis r3, lbl_80330708@ha
    extsb r5, r5
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_80369C60(r0)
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
    LAE314:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AE328(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_80330EAC@l
    bl fn_801A46BC
    cmplwi r3, 0x0
    bne LAE35C
    li r3, 0x0
    b LAE3C4
    LAE35C:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne LAE370
    li r3, 0x0
    b LAE3C4
    LAE370:
    lwz r31, 0x280(r3)
    addi r4, r1, 0x9
    addi r5, r1, 0x8
    mr r3, r31
    bl fn_8003DDF8
    lwz r3, 0x194(r31)
    mr r8, r30
    lbz r6, 0x9(r1)
    lbz r4, 0x19e(r3)
    lbz r5, 0x19f(r3)
    extsb r6, r6
    lbz r7, 0x8(r1)
    extsb r4, r4
    extsb r5, r5
    extsb r7, r7
    bl fn_80183C6C
    lbz r4, 0x9(r1)
    mr r3, r31
    lbz r5, 0x8(r1)
    bl fn_8003EA24
    li r3, 0x1
    LAE3C4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AE3DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80330708@ha
    lis r4, lbl_802CA264@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_80330708@l
    addi r4, r4, lbl_802CA264@l
    lbz r0, 0x11(r5)
    mulli r0, r0, 0xc
    lwzx r4, r4, r0
    b LAE418
    LAE408:
    lwz r0, 0x1a0(r4)
    lwz r4, 0x184(r4)
    rlwinm. r0, r0, 0, 29, 29
    beq LAE424
    LAE418:
    cmplwi r4, 0x0
    bne LAE408
    b LAE434
    LAE424:
    lis r5, lbl_8028D138@ha
    mr r4, r3
    addi r3, r5, lbl_8028D138@l
    bl fn_8000CAA0
    LAE434:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AE444(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, 0x4330
    lfd f4, lbl_80369C88(r0)
    stw r0, 0x44(r1)
    lfs f1, lbl_80369C78(r0)
    stw r31, 0x3c(r1)
    mr r31, r3
    lfs f2, lbl_80369C7C(r0)
    lwz r5, 0x30(r3)
    li r3, 0x2
    stw r4, 0x8(r1)
    subi r0, r5, 0x1
    stw r0, 0x30(r31)
    lwz r5, 0x44(r31)
    lwz r0, 0x30(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A028
    stfs f1, 0x38(r31)
    lis r3, 0x4330
    lfd f4, lbl_80369C88(r0)
    lwz r4, 0x44(r31)
    lwz r0, 0x30(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80369C7C(r0)
    stw r4, 0x1c(r1)
    lfs f2, lbl_80369C80(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x34(r31)
    lwz r0, 0x30(r31)
    cmpwi r0, 0x0
    bgt LAE518
    mr r3, r31
    bl fn_8000C188
    LAE518:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800AE52C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x48(r3)
    subi r0, r4, 0x1
    stw r0, 0x48(r3)
    lwz r0, 0x48(r3)
    cmpwi r0, 0x0
    bne LAE560
    bl fn_8000C188
    b LAE594
    LAE560:
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 23, 23
    beq LAE594
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq LAE58C
    bl fn_800535B0
    LAE58C:
    mr r3, r31
    bl fn_8000C188
    LAE594:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AE5A8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, 0x4330
    lfd f4, lbl_80369C88(r0)
    stw r0, 0x44(r1)
    lfs f1, lbl_80369C90(r0)
    stw r31, 0x3c(r1)
    mr r31, r3
    lfs f2, lbl_80369C7C(r0)
    lwz r5, 0x30(r3)
    li r3, 0x2
    stw r4, 0x8(r1)
    addi r0, r5, 0x1
    stw r0, 0x30(r31)
    lwz r5, 0x44(r31)
    lwz r0, 0x30(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A028
    stfs f1, 0x38(r31)
    lis r3, 0x4330
    lfd f4, lbl_80369C88(r0)
    lwz r4, 0x44(r31)
    lwz r0, 0x30(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80369C7C(r0)
    stw r4, 0x1c(r1)
    lfs f2, lbl_80369C80(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x34(r31)
    lwz r3, 0x30(r31)
    lwz r0, 0x44(r31)
    cmpw r3, r0
    blt LAE680
    mr r3, r31
    bl fn_8000C188
    LAE680:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800AE694(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_80330708@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8014D8FC
    li r6, 0x0
    lis r4, lbl_8026EAA0@ha
    stw r6, 0x30(r31)
    li r5, 0xf
    lfs f0, lbl_80369C7C(r0)
    li r0, 0x1e
    stw r6, 0x34(r31)
    addi r4, r4, lbl_8026EAA0@l
    mr r30, r3
    li r29, 0x0
    stfs f0, 0x38(r31)
    addi r3, r4, 0x2b
    stfs f0, 0x3c(r31)
    stw r5, 0x44(r31)
    stw r0, 0x48(r31)
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne LAE810
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq LAE7A4
    bge LAE730
    cmpwi r0, 0x0
    beq LAE73C
    bge LAE770
    b LAE7C0
    LAE730:
    cmpwi r0, 0x4
    bge LAE7C0
    b LAE7B4
    LAE73C:
    lbz r0, 0x3c(r30)
    cmpwi r0, 0x12
    ble LAE750
    cmpwi r0, 0x32
    blt LAE760
    LAE750:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r29, r3, 0x38
    b LAE7C0
    LAE760:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r29, r3, 0x46
    b LAE7C0
    LAE770:
    lbz r0, 0x3c(r30)
    cmpwi r0, 0x12
    ble LAE784
    cmpwi r0, 0x32
    blt LAE794
    LAE784:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r29, r3, 0x54
    b LAE7C0
    LAE794:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r29, r3, 0x62
    b LAE7C0
    LAE7A4:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r29, r3, 0x70
    b LAE7C0
    LAE7B4:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r29, r3, 0x80
    LAE7C0:
    cmplwi r29, 0x0
    beq LAE810
    lis r3, lbl_8032FF08@ha
    li r0, 0x3
    addi r5, r3, lbl_8032FF08@l
    li r6, 0x1
    mtctr r0
    LAE7DC:
    clrlwi r3, r6, 24
    mulli r0, r3, 0x30
    add r4, r5, r0
    lbz r0, 0xc(r4)
    clrlwi. r0, r0, 31
    bne LAE808
    mr r4, r29
    li r5, 0x64
    li r6, 0x1
    bl fn_8014832C
    b LAE810
    LAE808:
    addi r6, r6, 0x1
    bdnz LAE7DC
    LAE810:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq LAE864
    bge LAE838
    cmpwi r0, 0x0
    beq LAE844
    bge LAE854
    b LAE884
    LAE838:
    cmpwi r0, 0x4
    bge LAE884
    b LAE874
    LAE844:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0x90
    b LAE888
    LAE854:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0xa0
    b LAE888
    LAE864:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0xaf
    b LAE888
    LAE874:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0xbe
    b LAE888
    LAE884:
    li r3, 0x0
    LAE888:
    mr r4, r31
    bl fn_80053C30
    stw r3, 0x4c(r31)
    li r0, 0x63
    lfs f0, lbl_80369C7C(r0)
    mr r5, r31
    lwz r3, 0x4c(r31)
    li r4, 0x0
    lwz r3, 0x30(r3)
    stfs f0, 0x1c(r3)
    lwz r3, 0x4c(r31)
    lwz r3, 0x30(r3)
    sth r0, 0x0(r3)
    lwz r3, 0x4c(r31)
    bl fn_80053658
    lwz r5, 0x4c(r31)
    lis r6, fn_800AE904@ha
    lis r3, fn_800AEA74@ha
    mr r4, r31
    lwz r5, 0x30(r5)
    addi r0, r6, fn_800AE904@l
    addi r3, r3, fn_800AEA74@l
    stw r0, 0x44(r5)
    bl fn_80059208
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AE904(...) {
    nofralloc
    lwz r3, 0x30(r3)
    li r0, 0x0
    lwz r3, 0x4c(r3)
    stw r0, 0x4c(r3)
    blr
}

asm void fn_800AE918(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80330708@l
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq LAE980
    bge LAE954
    cmpwi r0, 0x0
    beq LAE960
    bge LAE970
    b LAE9A0
    LAE954:
    cmpwi r0, 0x4
    bge LAE9A0
    b LAE990
    LAE960:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0x90
    b LAE9A4
    LAE970:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0xa0
    b LAE9A4
    LAE980:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0xaf
    b LAE9A4
    LAE990:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0xbe
    b LAE9A4
    LAE9A0:
    li r3, 0x0
    LAE9A4:
    bl fn_80055248
    clrlwi. r0, r3, 24
    beq LAE9B8
    mr r3, r31
    bl fn_8000C188
    LAE9B8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AE9CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0xfa
    stw r0, 0x14(r1)
    bl fn_8002DEB4
    bl fn_800288E4
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq LAEA38
    bge LAEA0C
    cmpwi r0, 0x0
    beq LAEA18
    bge LAEA28
    b LAEA58
    LAEA0C:
    cmpwi r0, 0x4
    bge LAEA58
    b LAEA48
    LAEA18:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0x90
    b LAEA5C
    LAEA28:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0xa0
    b LAEA5C
    LAEA38:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0xaf
    b LAEA5C
    LAEA48:
    lis r3, lbl_8026EAA0@ha
    addi r3, r3, lbl_8026EAA0@l
    addi r3, r3, 0xbe
    b LAEA5C
    LAEA58:
    li r3, 0x0
    LAEA5C:
    li r4, 0x0
    bl fn_800555EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
