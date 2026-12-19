/* game/monster_8017FEF8.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8017FEF8, fn_80180084; 405 instructions; 32 local label(s).
   claim: .text       start:0x8017FEF8 end:0x8018054C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000D864(...);
extern void fn_80016B7C(...);
extern void fn_80024398(...);
extern void fn_80036DE0(...);
extern void fn_80036F5C(...);
extern void fn_800A8A88(...);
extern void fn_8013BC10(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF94(...);
extern void fn_801475FC(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80167190(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void fn_80176888(...);
extern unsigned char lbl_802789F0[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern double lbl_8036ACA0;

asm void fn_8017FEF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_8013FF94
    mr r3, r31
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    mr r30, r3
    mr r3, r31
    li r4, 0x80
    li r5, 0x0
    bl fn_8013FF94
    lha r0, 0x4e(r30)
    mr r28, r3
    lwz r4, 0x64(r30)
    extsh. r3, r0
    blt L7FF80
    b L7FF68
    L7FF60:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L7FF68:
    extsh. r0, r3
    bgt L7FF60
    b L7FF88
    b L7FF80
    L7FF78:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L7FF80:
    extsh. r0, r3
    blt L7FF78
    L7FF88:
    lwz r3, 0x8(r4)
    bl fn_800A8A88
    mr r4, r3
    li r3, 0x0
    bl fn_8000D864
    lis r4, lbl_802789F0@ha
    mr r3, r28
    addi r4, r4, lbl_802789F0@l
    addi r4, r4, 0x2b
    bl fn_801658DC
    li r0, 0x0
    li r3, 0x0
    stw r0, 0x48(r28)
    li r4, 0x0
    bl fn_8013BC10
    mr r28, r3
    li r0, 0x198
    sth r0, 0x8(r28)
    li r3, 0x38
    li r0, 0x1
    li r29, 0x0
    sth r3, 0xa(r28)
    stb r0, 0x24(r28)
    b L80034
    L7FFE8:
    mr r3, r28
    mr r4, r29
    lwz r12, 0x4(r28)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r3)
    mr r30, r3
    li r4, 0x2
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r30
    li r4, 0x3
    lwz r12, 0x0(r30)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    addi r29, r29, 0x1
    L80034:
    mr r3, r28
    mr r4, r29
    lwz r12, 0x4(r28)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L7FFE8
    mr r3, r28
    mr r4, r31
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80180084(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    mr r31, r3
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    lha r0, 0x4e(r3)
    mr r30, r3
    lwz r4, 0x64(r3)
    extsh. r3, r0
    blt L800F8
    b L800E0
    L800D8:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L800E0:
    extsh. r0, r3
    bgt L800D8
    b L80100
    b L800F8
    L800F0:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L800F8:
    extsh. r0, r3
    blt L800F0
    L80100:
    lwz r29, 0x8(r4)
    mr r3, r31
    bl fn_8013FDA0
    lha r6, 0x4e(r30)
    lwz r5, 0x64(r30)
    extsh. r0, r6
    mr r3, r6
    mr r4, r5
    blt L80148
    b L80130
    L80128:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L80130:
    extsh. r0, r3
    bgt L80128
    b L80150
    b L80148
    L80140:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L80148:
    extsh. r0, r3
    blt L80140
    L80150:
    lwz r0, 0x8(r4)
    cmplw r29, r0
    beq L80218
    extsh. r0, r6
    blt L80188
    b L80170
    L80168:
    lwz r5, 0x4(r5)
    subi r6, r6, 0x1
    L80170:
    extsh. r0, r6
    bgt L80168
    b L80190
    b L80188
    L80180:
    lwz r5, 0x0(r5)
    addi r6, r6, 0x1
    L80188:
    extsh. r0, r6
    blt L80180
    L80190:
    lis r3, lbl_80330D68@ha
    lwz r29, 0x8(r5)
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L80218
    mr r4, r30
    addi r3, r1, 0x10
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    lis r5, 0x4330
    lis r4, lbl_802789F0@ha
    lis r3, lbl_80330D68@ha
    stw r0, 0x20(r1)
    addi r4, r4, lbl_802789F0@l
    lfd f2, lbl_8036ACA0(r0)
    addi r3, r3, lbl_80330D68@l
    lha r6, 0x20(r1)
    addi r4, r4, 0x3e
    lha r0, 0x22(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80167190
    L80218:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L80234
    rlwinm. r0, r4, 0, 26, 26
    bne L80234
    li r3, 0x1
    L80234:
    clrlwi. r0, r3, 24
    bne L8051C
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r28, r4, r0
    rlwinm. r0, r28, 0, 23, 23
    beq L803C4
    cmplwi r29, 0x0
    beq L803C4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L803C4
    lwz r28, 0x48(r30)
    mr r3, r29
    bl fn_80016B7C
    lwz r12, 0x0(r30)
    mr r29, r3
    mr r4, r30
    addi r3, r1, 0xc
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r3, 0x4330
    stw r3, 0x30(r1)
    cmplwi r29, 0x0
    lfd f2, lbl_8036ACA0(r0)
    stw r0, 0x1c(r1)
    lha r4, 0x1c(r1)
    lha r0, 0x1e(r1)
    xoris r4, r4, 0x8000
    stw r3, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x30(r1)
    lfd f0, 0x28(r1)
    fsubs f31, f1, f2
    fsubs f30, f0, f2
    beq L802FC
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L8031C
    cmplwi r0, 0x5
    beq L8031C
    L802FC:
    lis r3, lbl_802789F0@ha
    fmr f1, f31
    addi r3, r3, lbl_802789F0@l
    fmr f2, f30
    mr r4, r31
    addi r3, r3, 0x4e
    bl fn_80176888
    b L8051C
    L8031C:
    mr r3, r28
    mr r4, r29
    bl fn_80036DE0
    extsb r4, r3
    mr r3, r28
    bl fn_80036F5C
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bne L80360
    lis r3, lbl_802789F0@ha
    fmr f1, f31
    addi r3, r3, lbl_802789F0@l
    fmr f2, f30
    mr r4, r31
    addi r3, r3, 0x60
    bl fn_80176888
    b L8051C
    L80360:
    mr r3, r30
    mr r4, r29
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L803A0
    lis r3, lbl_802789F0@ha
    fmr f1, f31
    addi r3, r3, lbl_802789F0@l
    fmr f2, f30
    mr r4, r31
    addi r3, r3, 0x73
    bl fn_80176888
    b L8051C
    L803A0:
    mr r3, r31
    li r4, 0x7
    bl fn_8000C070
    lis r3, lbl_802789F0@ha
    li r4, 0x64
    addi r3, r3, lbl_802789F0@l
    addi r3, r3, 0x84
    bl fn_801475FC
    b L8051C
    L803C4:
    rlwinm. r0, r28, 0, 20, 20
    beq L80478
    cmplwi r29, 0x0
    beq L80478
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L80478
    mr r4, r30
    addi r3, r1, 0x8
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r4, lbl_802789F0@ha
    lis r3, lbl_80330D68@ha
    stw r0, 0x18(r1)
    addi r5, r4, lbl_802789F0@l
    lfd f2, lbl_8036ACA0(r0)
    addi r3, r3, lbl_80330D68@l
    lha r7, 0x18(r1)
    mr r4, r31
    lha r0, 0x1a(r1)
    addi r5, r5, 0x3e
    xoris r7, r7, 0x8000
    stw r6, 0x30(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x34(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L8051C
    L80478:
    andi. r0, r28, 0xa00
    beq L804A4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L804A4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L8051C
    L804A4:
    rlwinm. r0, r28, 0, 22, 22
    beq L8051C
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L8051C
    mr r3, r31
    li r4, 0x81
    li r5, 0x0
    bl fn_8013FF94
    lwz r0, 0x50(r30)
    li r4, 0x3
    lha r5, 0xa(r3)
    stw r0, 0x14(r1)
    lha r0, 0xa(r30)
    lha r6, 0x14(r1)
    subf r5, r5, r0
    lha r0, 0x16(r1)
    add r5, r6, r5
    sth r5, 0x52(r3)
    sth r0, 0x54(r3)
    mr r3, r31
    sth r5, 0x14(r1)
    bl fn_8000C070
    lis r3, lbl_802789F0@ha
    li r4, 0x64
    addi r3, r3, lbl_802789F0@l
    addi r3, r3, 0x94
    bl fn_801475FC
    L8051C:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r0, 0x74(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
