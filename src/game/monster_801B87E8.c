/* game/monster_801B87E8.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_801B88D4, fn_801B893C, fn_801B8B94; 577 instructions; 20 local label(s).
   claim: .text       start:0x801B88D4 end:0x801B91D8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_80010B78(...);
extern void fn_8006EDA0(...);
extern void fn_8006EDD8(...);
extern void fn_800C428C(...);
extern void fn_800C4588(...);
extern void fn_801475FC(...);
extern void fn_8018D900(...);
extern void fn_801B767C(...);
extern void fn_801B7734(...);
extern void fn_801B77F0(...);
extern unsigned char lbl_8027C5E8[];
extern char lbl_8036825C;
extern int lbl_80367240;
extern int lbl_80368258;
extern float lbl_8036B278;
extern float lbl_8036B27C;
extern float lbl_8036B280;
extern float lbl_8036B284;
extern float lbl_8036B288;
extern float lbl_8036B28C;
extern float lbl_8036B290;
extern float lbl_8036B294;
extern float lbl_8036B298;
extern float lbl_8036B29C;
extern float lbl_8036B2A0;
extern float lbl_8036B2A4;
extern float lbl_8036B2A8;
extern float lbl_8036B2AC;
extern float lbl_8036B2B0;
extern float lbl_8036B2B4;
extern float lbl_8036B2B8;
extern double lbl_8036B2C0;
extern double lbl_8036B2C8;

asm void fn_801B88D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x30(r3)
    lwz r3, 0xc(r31)
    bl fn_800C428C
    lwz r3, 0x34(r30)
    cmplwi r3, 0x0
    beq LB8908
    bl fn_8000C60C
    LB8908:
    lwz r0, 0x8(r31)
    cmplwi r0, 0x0
    beq LB891C
    addi r3, r31, 0x8
    bl fn_8006EDA0
    LB891C:
    mr r3, r31
    bl fn_800C4588
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B893C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lbz r0, lbl_8036825C(r0)
    lwz r4, lbl_80367240(r0)
    extsb. r0, r0
    lwz r31, 0x30(r3)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r30, 0xc(r31)
    xor r0, r0, r5
    and r5, r5, r0
    bne LB8988
    li r4, 0x0
    li r0, 0x1
    stw r4, lbl_80368258(r0)
    stb r0, lbl_8036825C(r0)
    LB8988:
    lwz r4, 0x0(r31)
    cmpwi r4, 0x6
    beq LB8B68
    bge LB8B7C
    cmpwi r4, 0x0
    beq LB89A8
    bge LB89C0
    b LB8B7C
    LB89A8:
    li r3, 0x1
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    stw r0, lbl_80368258(r0)
    b LB8B7C
    LB89C0:
    lwz r0, 0x224(r30)
    cmpwi r0, 0x0
    bne LB89E0
    li r3, 0x6
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    b LB8B7C
    LB89E0:
    rlwinm. r0, r5, 0, 23, 23
    bne LB89F0
    rlwinm. r0, r5, 0, 22, 22
    beq LB8A44
    LB89F0:
    mr r3, r30
    mr r4, r31
    li r5, 0x0
    b LB8A14
    LB8A00:
    lwz r0, 0x200(r3)
    addi r3, r3, 0x4
    addi r5, r5, 0x1
    stw r0, 0x10(r4)
    addi r4, r4, 0x4
    LB8A14:
    lwz r0, 0x224(r30)
    cmpw r5, r0
    blt LB8A00
    mr r3, r30
    bl fn_801B7734
    stw r3, 0x24(r31)
    mr r3, r30
    bl fn_801B767C
    stw r3, 0x28(r31)
    li r0, 0x6
    stw r0, 0x0(r31)
    b LB8B7C
    LB8A44:
    subi r6, r4, 0x1
    slwi r0, r6, 2
    add r5, r31, r0
    add r3, r30, r0
    lwz r4, 0x10(r5)
    lwz r0, 0x200(r3)
    cmpw r4, r0
    blt LB8AC0
    stw r0, 0x10(r5)
    lwz r3, 0x4(r31)
    addi r0, r3, 0x1
    stw r0, 0x4(r31)
    lwz r0, 0x4(r31)
    cmpwi r0, 0xa
    blt LB8B7C
    lwz r3, 0x224(r30)
    subi r0, r3, 0x1
    cmpw r6, r0
    bge LB8AAC
    lwz r3, 0x0(r31)
    li r0, 0x0
    addi r3, r3, 0x1
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    stw r0, lbl_80368258(r0)
    b LB8B7C
    LB8AAC:
    li r3, 0x6
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    b LB8B7C
    LB8AC0:
    addi r0, r4, 0x7
    mr r3, r30
    stw r0, 0x10(r5)
    lwz r4, 0x24(r31)
    addi r0, r4, 0x7
    stw r0, 0x24(r31)
    bl fn_801B7734
    lwz r0, 0x24(r31)
    cmpw r0, r3
    ble LB8AF4
    mr r3, r30
    bl fn_801B7734
    stw r3, 0x24(r31)
    LB8AF4:
    lwz r4, 0x28(r31)
    mr r3, r30
    addi r0, r4, 0x7
    stw r0, 0x28(r31)
    bl fn_801B767C
    lwz r0, 0x28(r31)
    cmpw r0, r3
    ble LB8B20
    mr r3, r30
    bl fn_801B767C
    stw r3, 0x28(r31)
    LB8B20:
    lwz r0, lbl_80368258(r0)
    cmpwi r0, 0x0
    bne LB8B40
    lis r3, lbl_8027C5E8@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C5E8@l
    addi r3, r3, 0x58
    bl fn_801475FC
    LB8B40:
    lwz r3, lbl_80368258(r0)
    addi r3, r3, 0x1
    slwi r0, r3, 30
    stw r3, lbl_80368258(r0)
    srwi r3, r3, 31
    subf r0, r3, r0
    rotlwi r0, r0, 2
    add r0, r0, r3
    stw r0, lbl_80368258(r0)
    b LB8B7C
    LB8B68:
    rlwinm. r0, r5, 0, 23, 23
    bne LB8B78
    rlwinm. r0, r5, 0, 22, 22
    beq LB8B7C
    LB8B78:
    bl fn_8000C188
    LB8B7C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B8B94(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stfd f29, 0x60(r1)
    psq_st f29, 0x68(r1), 0, 0
    stmw r26, 0x48(r1)
    lwz r31, 0x30(r3)
    bl fn_8000A258
    lfs f1, lbl_8036B278(r0)
    lfs f3, lbl_8036B27C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B280(r0)
    bl fn_80009D74
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036B284(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B278(r0)
    lfs f1, lbl_8036B288(r0)
    fmr f4, f3
    lfs f2, lbl_8036B28C(r0)
    bl fn_80007838
    lfs f1, lbl_8036B290(r0)
    lfs f2, lbl_8036B294(r0)
    lfs f3, lbl_8036B288(r0)
    lfs f4, lbl_8036B298(r0)
    bl fn_80007818
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B278(r0)
    lfs f2, lbl_8036B28C(r0)
    fmr f4, f1
    lfs f3, lbl_8036B288(r0)
    bl fn_80007838
    lfs f1, lbl_8036B288(r0)
    lfs f2, lbl_8036B294(r0)
    lfs f3, lbl_8036B278(r0)
    lfs f4, lbl_8036B298(r0)
    bl fn_80007818
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B284(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_8027C5E8@ha
    addi r3, r3, lbl_8027C5E8@l
    addi r3, r3, 0x6c
    bl fn_8000E0E4
    lfs f1, lbl_8036B280(r0)
    mr r29, r3
    li r4, -0x1
    bl fn_80010B78
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    mr r8, r29
    lfd f2, lbl_8036B2C0(r0)
    li r4, 0x20
    stw r0, 0x10(r1)
    li r5, 0x2
    lfs f3, lbl_8036B29C(r0)
    li r6, 0x0
    lfd f1, 0x10(r1)
    li r7, 0x0
    lfs f0, lbl_8036B288(r0)
    fsubs f4, f1, f2
    lfs f1, lbl_8036B280(r0)
    lfs f2, lbl_8036B278(r0)
    fnmsubs f0, f3, f4, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_8036B2A0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036B284(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r3, 0x8(r31)
    li r4, 0x0
    bl fn_8006EDD8
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x20(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x24(r1)
    lfd f1, lbl_8036B2C8(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f30, f0, f1
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f29, f0, f1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x8(r31)
    stw r0, 0xc(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B278(r0)
    bl fn_80007870
    lfs f3, lbl_8036B278(r0)
    lfs f1, lbl_8036B2A4(r0)
    fmr f4, f3
    lfs f2, lbl_8036B2A8(r0)
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_8036B2A4(r0)
    stw r29, 0x34(r1)
    lfs f0, lbl_8036B2A8(r0)
    fadds f1, f1, f29
    stw r0, 0x30(r1)
    lfd f4, lbl_8036B2C8(r0)
    fadds f2, f0, f30
    lfd f0, 0x30(r1)
    stw r28, 0x3c(r1)
    fsubs f3, f0, f4
    stw r0, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B284(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r28, 0x0
    lis r3, lbl_8027C5E8@ha
    lfs f30, lbl_8036B2AC(r0)
    mr r27, r28
    lfd f31, lbl_8036B2C0(r0)
    mr r26, r31
    addi r30, r3, lbl_8027C5E8@l
    lis r29, 0x4330
    b LB8F08
    LB8E60:
    xoris r0, r27, 0x8000
    stw r29, 0x38(r1)
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f31
    fadds f29, f30, f0
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0xc(r31)
    mr r4, r28
    bl fn_801B77F0
    fctiwz f0, f29
    mr r8, r3
    lfs f1, lbl_8036B280(r0)
    li r3, 0x68
    lfs f2, lbl_8036B278(r0)
    li r5, 0x1
    stfd f0, 0x30(r1)
    li r6, 0x1
    li r7, 0x0
    lwz r4, 0x34(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    fctiwz f0, f29
    lfs f1, lbl_8036B280(r0)
    lfs f2, lbl_8036B278(r0)
    addi r8, r30, 0x79
    lwz r9, 0x10(r26)
    li r3, 0x19e
    stfd f0, 0x28(r1)
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    lwz r4, 0x2c(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    addi r27, r27, 0x20
    addi r26, r26, 0x4
    addi r28, r28, 0x1
    LB8F08:
    lwz r3, 0xc(r31)
    lwz r0, 0x224(r3)
    cmpw r28, r0
    blt LB8E60
    lis r3, lbl_8027C5E8@ha
    addi r3, r3, lbl_8027C5E8@l
    addi r3, r3, 0x7d
    bl fn_8000E0E4
    lfs f1, lbl_8036B280(r0)
    mr r8, r3
    lfs f2, lbl_8036B278(r0)
    li r3, 0x166
    li r4, 0x114
    li r5, 0x19
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_8027C5E8@ha
    lfs f1, lbl_8036B280(r0)
    addi r3, r3, lbl_8027C5E8@l
    lfs f2, lbl_8036B278(r0)
    lwz r9, 0x24(r31)
    addi r8, r3, 0x79
    li r3, 0x19e
    li r4, 0x114
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_8027C5E8@ha
    lfs f1, lbl_8036B280(r0)
    addi r3, r3, lbl_8027C5E8@l
    lfs f2, lbl_8036B278(r0)
    addi r8, r3, 0x8b
    li r3, 0x1f2
    li r4, 0x114
    li r5, 0x19
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_8036B2A0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036B284(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r3, 0x8(r31)
    li r4, 0x2
    bl fn_8006EDD8
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x38(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x3c(r1)
    lfd f1, lbl_8036B2C8(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f30, f0, f1
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f29, f0, f1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x8(r31)
    stw r0, 0x8(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B278(r0)
    bl fn_80007870
    lfs f3, lbl_8036B278(r0)
    lfs f1, lbl_8036B288(r0)
    fmr f4, f3
    lfs f2, lbl_8036B2B0(r0)
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_8036B288(r0)
    stw r29, 0x2c(r1)
    lfs f0, lbl_8036B2B0(r0)
    fadds f1, f1, f29
    stw r0, 0x28(r1)
    lfd f4, lbl_8036B2C8(r0)
    fadds f2, f0, f30
    lfd f0, 0x28(r1)
    stw r28, 0x24(r1)
    fsubs f3, f0, f4
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xcd
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B284(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_8027C5E8@ha
    addi r3, r3, lbl_8027C5E8@l
    addi r3, r3, 0x8e
    bl fn_8000E0E4
    lfs f0, lbl_8036B2B4(r0)
    mr r8, r3
    lfs f1, lbl_8036B280(r0)
    li r4, 0x15e
    fctiwz f0, f0
    lfs f2, lbl_8036B278(r0)
    li r5, 0x19
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_8027C5E8@ha
    lfs f1, lbl_8036B2B8(r0)
    addi r3, r3, lbl_8027C5E8@l
    lfs f2, lbl_8036B278(r0)
    lwz r9, 0x28(r31)
    addi r8, r3, 0x79
    li r3, 0x17e
    li r4, 0x158
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_8027C5E8@ha
    lfs f1, lbl_8036B2B8(r0)
    addi r3, r3, lbl_8027C5E8@l
    lfs f2, lbl_8036B278(r0)
    addi r8, r3, 0x8b
    li r3, 0x1f0
    li r4, 0x158
    li r5, 0x19
    li r6, 0x1
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_8036B2A0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    psq_l f29, 0x68(r1), 0, 0
    lfd f29, 0x60(r1)
    lmw r26, 0x48(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
