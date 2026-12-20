/* game/monster_8016533C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8016533C; 188 instructions; 9 local label(s).
   claim: .text       start:0x8016533C end:0x8016562C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_80166D8C(...);
extern void fn_8018D900(...);
extern void strcat(...);
extern void strcpy(...);
extern void strlen(...);
extern void strstr(...);
extern unsigned char lbl_80277720[];
extern unsigned char lbl_80330D68[];
extern float lbl_8036A8B4;
extern float lbl_8036A8B8;
extern double lbl_8036A8C0;

asm void fn_8016533C(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stw r31, 0x13c(r1)
    stw r30, 0x138(r1)
    mr r30, r4
    stw r29, 0x134(r1)
    mr r29, r3
    addi r3, r29, 0x3c
    stw r28, 0x130(r1)
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0x10
    addi r5, r1, 0x8
    bl fn_800C9ABC
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L65424
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    lha r0, 0xd8(r3)
    cmpwi r0, 0x0
    bne L653F8
    addi r3, r1, 0x10
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0x1c
    bl strcpy
    lis r4, lbl_80277720@ha
    addi r3, r1, 0x1c
    addi r4, r4, lbl_80277720@l
    addi r4, r4, 0x1d
    bl strstr
    cmplwi r3, 0x0
    beq L65424
    li r0, 0x0
    lis r4, lbl_80277720@ha
    stb r0, 0x5(r3)
    addi r3, r4, lbl_80277720@l
    addi r3, r3, 0x22
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r1, 0x1c
    bl strcat
    b L6540C
    L653F8:
    lis r4, lbl_80277720@ha
    addi r3, r1, 0x1c
    addi r4, r4, lbl_80277720@l
    addi r4, r4, 0x36
    bl strcpy
    L6540C:
    addi r3, r1, 0x1c
    bl strlen
    mr r5, r3
    addi r3, r29, 0x3c
    addi r4, r1, 0x1c
    bl fn_800C96F8
    L65424:
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A8B4(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lha r4, 0xa(r29)
    addi r3, r29, 0x3c
    lha r0, 0xe(r29)
    lha r6, 0x4e(r29)
    lha r5, 0x52(r29)
    subf r0, r4, r0
    extsh r0, r0
    add r4, r6, r5
    subf r0, r4, r0
    extsh r28, r0
    bl fn_800C93EC
    cmplwi r3, 0x0
    beq L655E0
    lwz r0, 0x48(r29)
    cmpwi r0, 0x1
    beq L654DC
    bge L654C8
    cmpwi r0, 0x0
    bge L654D4
    b L65544
    L654C8:
    cmpwi r0, 0x3
    bge L65544
    b L6550C
    L654D4:
    lha r31, 0x4e(r29)
    b L65544
    L654DC:
    addi r3, r29, 0x3c
    bl fn_800C93EC
    lha r30, 0x4e(r29)
    li r4, -0x1
    lfs f1, lbl_8036A8B8(r0)
    bl fn_80010B78
    subf r3, r3, r28
    extsh r0, r30
    srawi r3, r3, 1
    add r0, r0, r3
    extsh r31, r0
    b L65544
    L6550C:
    addi r3, r29, 0x3c
    bl fn_800C93EC
    lha r5, 0xa(r29)
    li r4, -0x1
    lha r0, 0xe(r29)
    lha r30, 0x52(r29)
    subf r0, r5, r0
    lfs f1, lbl_8036A8B8(r0)
    extsh r28, r0
    bl fn_80010B78
    extsh r0, r30
    add r0, r0, r3
    subf r0, r0, r28
    extsh r31, r0
    L65544:
    lha r4, 0xc(r29)
    li r3, -0x1
    lha r0, 0x10(r29)
    lha r30, 0x50(r29)
    subf r0, r4, r0
    lfs f1, lbl_8036A8B8(r0)
    extsh r28, r0
    bl fn_800102BC
    subf r3, r3, r28
    extsh r0, r30
    add r0, r0, r3
    li r3, 0x6
    srawi r0, r0, 1
    extsh r30, r0
    bl fn_80007898
    extsh r0, r31
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x124(r1)
    lfd f2, lbl_8036A8C0(r0)
    stw r3, 0x120(r1)
    lfd f0, 0x120(r1)
    stw r0, 0x12c(r1)
    fsubs f1, f0, f2
    stw r3, 0x128(r1)
    lfd f0, 0x128(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lbz r3, 0x4c(r29)
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    addi r3, r29, 0x3c
    bl fn_800C93EC
    bl fn_80007124
    bl fn_80007884
    L655E0:
    addi r3, r1, 0x10
    bl fn_800C93EC
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r29, 0x3c
    bl fn_800C96F8
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x144(r1)
    lwz r31, 0x13c(r1)
    lwz r30, 0x138(r1)
    lwz r29, 0x134(r1)
    lwz r28, 0x130(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}
