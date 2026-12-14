/* game/monster_801137AC.s whole-unit conversion (wave lane d50-qg).
   .text 0x80113930-0x80116604, 18 fns / 11220B. Every fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; monster_8011ABC0.c /
   debug_800A5D1C.c row-2175/2176 precedents, monster_8015BAA8.c row-2185
   exemplar) transcribed verbatim from the DOL slice in written DOL order:
   prologue, body, epilogue, blr -- the scheduler never runs over
   asm-function bodies, so no scheduling or register-allocation product can
   drift.

   The 52 sda21 small-data reads go named-external: the nine .sdata2 float
   words lbl_8036A184/18C/1BC/1C0/1C4/1C8/1CC/1D0/1D4 are defined in the
   landed band fragment game/data_8036A180.c, and the two .sbss words
   lbl_80367240/lbl_80368278 need no definitions (row 2176 rule), so this TU
   emits no .sdata2, shifts no pool, and needs no home grant. The 160
   lbl_80273DF8@ha/@l pairs (game/data_80267B60_rodata.s band) transcribe
   verbatim on an array extern (row 2185 rule). The two real bctr
   jumptables jumptable_8028F71C (12 entries) and jumptable_8028F74C
   (8 entries) resolve named-external through their landed owner
   game/data_8028F2D0.s, spelled on array externs (row 2185 rule,
   monster_800CF3E0_a1.c precedent); the other 27 mtctr sites are r12
   vtable chains and transcribe free. There are no crset/crclr sites and
   no symbol immediates. The 30 psq sites spell the quantizer numerically
   (qr0 rejected, row 2185).*/


extern void fn_80025624(void);
extern void fn_800C42D8(void);
extern void fn_800C93EC(void);
extern void fn_800C9400(void);
extern void fn_800C96F8(void);
extern void fn_800C9758(void);
extern void fn_800C992C(void);
extern void fn_800C9A60(void);
extern void fn_800C9ABC(void);
extern void fn_800CB8A4(void);
extern void fn_800CB90C(void);
extern void fn_800CBF24(void);
extern void fn_800D5948(void);
extern void fn_800DBB74(void);
extern void fn_800DBF38(void);
extern void fn_800DDAA4(void);
extern void fn_800DDC04(void);
extern void fn_800DF670(void);
extern void fn_800E4BE0(void);
extern void fn_800E4C14(void);
extern void fn_800E4E7C(void);
extern void fn_800E4FE8(void);
extern void fn_800E56C4(void);
extern void fn_800E56CC(void);
extern void fn_800E7E4C(void);
extern void fn_80111740(void);
extern void fn_80113298(void);
extern void fn_801134EC(void);
extern void fn_80117CC0(void);
extern void fn_80147578(void);
extern void fn_80151D50(void);
extern void fn_801985C4(void);
extern void fn_80198910(void);
extern void fn_8019914C(void);
extern void fn_801992F0(void);
extern void fn_801992F8(void);
extern void fn_80199310(void);
extern void fn_80199318(void);
extern void fn_80203184(void);
extern void fn_802031CC(void);
extern void fn_802031E8(void);
extern void fn_802032CC(void);

extern void strlen(void);

extern char jumptable_8028F71C[];
extern char jumptable_8028F74C[];
extern char lbl_80273DF8[];

extern int lbl_80367240;
extern int lbl_80368278;
extern float lbl_8036A184;
extern float lbl_8036A18C;
extern float lbl_8036A1BC;
extern float lbl_8036A1C0;
extern float lbl_8036A1C4;
extern float lbl_8036A1C8;
extern float lbl_8036A1CC;
extern float lbl_8036A1D0;
extern float lbl_8036A1D4;

asm void fn_80113930(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_80273DF8@ha
    lfs f0, lbl_8036A184(r0)
    stw r0, 0x64(r1)
    addi r5, r4, lbl_80273DF8@l
    addi r5, r5, 0x464
    stw r31, 0x5c(r1)
    mr r31, r3
    addi r3, r1, 0x20
    stfs f0, 0x4c(r1)
    mr r4, r31
    stfs f0, 0x48(r1)
    stfs f0, 0x44(r1)
    stfs f0, 0x40(r1)
    stfs f0, 0x3c(r1)
    stfs f0, 0x38(r1)
    stfs f0, 0x34(r1)
    stfs f0, 0x30(r1)
    stfs f0, 0x2c(r1)
    bl fn_800E4E7C
    lfs f2, 0x20(r1)
    mr r4, r31
    lfs f1, 0x24(r1)
    addi r3, r1, 0x14
    lfs f0, 0x28(r1)
    stfs f2, 0x44(r1)
    stfs f1, 0x48(r1)
    stfs f0, 0x4c(r1)
    bl fn_800DBB74
    lfs f2, 0x14(r1)
    addi r3, r1, 0x8
    lfs f1, 0x18(r1)
    li r5, 0x0
    lfs f0, 0x1c(r1)
    stfs f2, 0x38(r1)
    stfs f1, 0x3c(r1)
    stfs f0, 0x40(r1)
    lwz r4, 0x118(r31)
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x8(r1)
    addi r4, r1, 0x44
    lfs f1, 0xc(r1)
    addi r5, r1, 0x38
    lfs f0, 0x10(r1)
    addi r6, r1, 0x2c
    stfs f2, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    lwz r3, 0x11c(r31)
    bl fn_8019914C
    lwz r3, 0x11c(r31)
    bl fn_801985C4
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80113A24(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lfs f0, lbl_8036A184(r0)
    stw r0, 0x74(r1)
    clrlwi. r0, r4, 24
    stw r31, 0x6c(r1)
    mr r31, r3
    stfs f0, 0x64(r1)
    stfs f0, 0x60(r1)
    stfs f0, 0x5c(r1)
    stfs f0, 0x58(r1)
    stfs f0, 0x54(r1)
    stfs f0, 0x50(r1)
    stfs f0, 0x4c(r1)
    stfs f0, 0x48(r1)
    stfs f0, 0x44(r1)
    bne L80113A88
    lwz r3, 0x11c(r31)
    bl fn_801992F0
    cmpwi r3, 0x1
    beq L80113A88
    lwz r3, 0x11c(r31)
    bl fn_801992F0
    cmpwi r3, 0x2
    bne L80113AE4
    L80113A88:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x38
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x38(r1)
    mr r4, r31
    lfs f1, 0x3c(r1)
    addi r3, r1, 0x2c
    lfs f0, 0x40(r1)
    stfs f2, 0x5c(r1)
    stfs f1, 0x60(r1)
    stfs f0, 0x64(r1)
    bl fn_800DBB74
    lfs f2, 0x2c(r1)
    lfs f1, 0x30(r1)
    lfs f0, 0x34(r1)
    stfs f2, 0x50(r1)
    stfs f1, 0x54(r1)
    stfs f0, 0x58(r1)
    b L80113B3C
    L80113AE4:
    lwz r4, 0x118(r31)
    addi r3, r1, 0x20
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x20(r1)
    addi r3, r1, 0x14
    lfs f1, 0x24(r1)
    lfs f0, 0x28(r1)
    stfs f2, 0x5c(r1)
    stfs f1, 0x60(r1)
    stfs f0, 0x64(r1)
    lwz r4, 0x118(r31)
    bl fn_800DBB74
    lfs f2, 0x14(r1)
    lfs f1, 0x18(r1)
    lfs f0, 0x1c(r1)
    stfs f2, 0x50(r1)
    stfs f1, 0x54(r1)
    stfs f0, 0x58(r1)
    L80113B3C:
    lwz r4, 0x118(r31)
    addi r3, r1, 0x8
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f3, 0x8(r1)
    addi r4, r1, 0x5c
    lfs f2, 0xc(r1)
    addi r5, r1, 0x50
    lfs f1, 0x10(r1)
    addi r6, r1, 0x44
    lfs f0, lbl_8036A184(r0)
    stfs f3, 0x44(r1)
    stfs f2, 0x48(r1)
    stfs f1, 0x4c(r1)
    stfs f0, 0x60(r1)
    lwz r3, 0x11c(r31)
    bl fn_8019914C
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80113BA0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f0, lbl_8036A184(r0)
    stw r0, 0x34(r1)
    lfs f1, lbl_8036A1BC(r0)
    stw r31, 0x2c(r1)
    mr r31, r3
    stfs f0, 0x18(r1)
    stfs f1, 0x14(r1)
    stfs f0, 0x1c(r1)
    lwz r4, 0x118(r3)
    cmplwi r4, 0x0
    beq L80113C04
    lwz r12, 0x40(r4)
    addi r3, r1, 0x8
    li r5, 0x1
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x8(r1)
    lfs f1, 0xc(r1)
    lfs f0, 0x10(r1)
    stfs f2, 0x14(r1)
    stfs f1, 0x18(r1)
    stfs f0, 0x1c(r1)
    L80113C04:
    lwz r3, 0x11c(r31)
    bl fn_80199310
    cmpwi r3, 0x3
    bne L80113C60
    lwz r0, 0x120(r31)
    cmplwi r0, 0x0
    beq L80113C60
    addi r3, r31, 0xb0
    li r4, 0x0
    bl fn_80117CC0
    lbz r0, 0x0(r3)
    cmpwi r0, 0x73
    bne L80113C4C
    lwz r3, 0x120(r31)
    addi r4, r1, 0x14
    lwz r5, 0x144(r31)
    bl fn_80198910
    b L80113C70
    L80113C4C:
    lwz r3, 0x120(r31)
    addi r4, r1, 0x14
    li r5, 0x0
    bl fn_80198910
    b L80113C70
    L80113C60:
    lwz r3, 0x11c(r31)
    addi r4, r1, 0x14
    li r5, 0x0
    bl fn_80198910
    L80113C70:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80113C84(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_80273DF8@ha
    stw r0, 0x54(r1)
    li r0, 0x0
    addi r5, r5, lbl_80273DF8@l
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r5, 0x1c
    stw r30, 0x48(r1)
    mr r30, r4
    stw r0, 0x40(r1)
    stw r0, 0x34(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    stw r0, 0x30(r1)
    stw r0, 0x38(r1)
    stw r0, 0x34(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x1c
    bl fn_800C96F8
    cmpwi r30, 0x2
    stw r30, 0x144(r31)
    beq L80113D70
    bge L80113D0C
    cmpwi r30, 0x0
    beq L80113D18
    bge L80113D44
    b L80113DC4
    L80113D0C:
    cmpwi r30, 0x4
    bge L80113DC4
    b L80113D9C
    L80113D18:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x46a
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x46a
    bl fn_800C96F8
    b L80113DC4
    L80113D44:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x46f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x46f
    bl fn_800C96F8
    b L80113DC4
    L80113D70:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x46f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x46f
    bl fn_800C96F8
    b L80113DC4
    L80113D9C:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x478
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x478
    bl fn_800C96F8
    L80113DC4:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x478
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x3c(r1)
    addi r3, r1, 0x3c
    li r4, 0x0
    addi r6, r6, 0x478
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L80113E84
    addi r3, r1, 0x3c
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0xc
    addi r5, r1, 0x8
    bl fn_800C9ABC
    addi r3, r1, 0x18
    addi r4, r31, 0x154
    addi r5, r1, 0xc
    bl fn_800CB8A4
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x18
    bl fn_800DDC04
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x18
    srwi r30, r0, 31
    bl fn_800C9A60
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r30, 0x0
    bne L80113E84
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x46a
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x46a
    bl fn_800C96F8
    L80113E84:
    addi r3, r1, 0x30
    addi r4, r1, 0x3c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    mr r4, r31
    addi r3, r1, 0x24
    addi r5, r1, 0x3c
    bl fn_801134EC
    addi r3, r1, 0x3c
    addi r4, r1, 0x24
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x43f
    bl fn_800C96F8
    addi r3, r1, 0x3c
    bl fn_800C93EC
    lwz r5, 0x188(r31)
    mr r4, r3
    mr r3, r31
    li r6, 0x0
    li r7, 0x1
    bl fn_80113298
    addi r3, r31, 0x160
    addi r4, r1, 0x30
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    lwz r4, 0x11c(r31)
    li r5, 0x0
    li r0, 0x1
    addi r3, r1, 0x30
    stb r5, 0x14d(r4)
    li r4, -0x1
    stb r0, 0x1a4(r31)
    bl fn_800C9A60
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80113F68(...) {
    nofralloc
    lfs f1, lbl_8036A184(r0)
    lfs f0, 0x104(r3)
    fcmpu cr0, f1, f0
    mfcr r0
    extrwi r0, r0, 1, 2
    xori r0, r0, 0x1
    clrlwi r3, r0, 24
    blr
}

asm void fn_80113F88(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stfd f29, 0x20(r1)
    psq_st f29, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    lwz r12, 0x40(r31)
    mr r4, r31
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f31, 0x8(r1)
    mr r3, r31
    lfs f30, 0xc(r1)
    lfs f29, 0x10(r1)
    lfs f1, lbl_8036A1C0(r0)
    bl fn_800E4C14
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L80113FFC
    lfs f1, lbl_8036A1C0(r0)
    bl fn_800E4C14
    L80113FFC:
    lfs f1, lbl_8036A1C4(r0)
    mr r3, r31
    li r4, 0x80
    li r5, 0x270f
    bl fn_800E4BE0
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L8011402C
    lfs f1, lbl_8036A1C4(r0)
    li r4, 0x80
    li r5, 0x270f
    bl fn_800E4BE0
    L8011402C:
    lis r3, lbl_80273DF8@ha
    fmr f1, f31
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f30
    fmr f3, f29
    addi r3, r3, 0x481
    li r4, 0x64
    bl fn_80147578
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    psq_l f29, 0x28(r1), 0, 0
    lfd f29, 0x20(r1)
    lwz r0, 0x54(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80114078(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80273DF8@ha
    li r6, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80273DF8@l
    li r0, 0x1
    li r7, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r4, r4, 0x498
    stb r0, 0x184(r3)
    lwz r0, 0x188(r3)
    slwi r5, r0, 1
    bl fn_80113298
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x160
    addi r4, r4, 0x1c
    bl fn_800C96F8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x1c
    bl fn_800C96F8
    li r0, 0x1
    stb r0, 0x1a4(r31)
    stb r0, 0x1a6(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80114124(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stfd f30, 0x150(r1)
    psq_st f30, 0x158(r1), 0, 0
    stfd f29, 0x140(r1)
    psq_st f29, 0x148(r1), 0, 0
    stfd f28, 0x130(r1)
    psq_st f28, 0x138(r1), 0, 0
    stfd f27, 0x120(r1)
    psq_st f27, 0x128(r1), 0, 0
    stw r31, 0x11c(r1)
    stw r30, 0x118(r1)
    stw r29, 0x114(r1)
    li r0, 0x0
    mr r30, r3
    stw r0, 0x108(r1)
    mr r31, r4
    mr r4, r30
    addi r3, r1, 0xec
    stw r0, 0x104(r1)
    li r5, 0x0
    stw r0, 0x10c(r1)
    stw r0, 0x108(r1)
    lwz r12, 0x40(r30)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80273DF8@ha
    lfs f31, 0xec(r1)
    addi r3, r3, lbl_80273DF8@l
    lfs f30, 0xf0(r1)
    lfs f29, 0xf4(r1)
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r30, 0x16c
    addi r4, r4, 0x1c
    bl fn_800C96F8
    lwz r3, 0x11c(r30)
    cmplwi r3, 0x0
    beq L80114284
    bl fn_80199310
    mr r29, r3
    lwz r3, 0x11c(r30)
    bl fn_800DF670
    cmpwi r29, 0x3
    bne L80114210
    lis r4, lbl_80273DF8@ha
    lwz r3, 0x11c(r30)
    addi r5, r4, lbl_80273DF8@l
    mr r4, r30
    addi r5, r5, 0xee
    bl fn_800E4FE8
    b L80114228
    L80114210:
    lis r4, lbl_80273DF8@ha
    lwz r3, 0x11c(r30)
    addi r5, r4, lbl_80273DF8@l
    mr r4, r30
    addi r5, r5, 0xf5
    bl fn_800E4FE8
    L80114228:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xa4
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0xc
    addi r4, r4, 0xfc
    bl fn_800C9ABC
    lwz r3, 0x11c(r30)
    bl fn_801992F8
    mr r4, r3
    addi r3, r1, 0xb0
    addi r5, r1, 0xa4
    bl fn_800CBF24
    addi r3, r30, 0x154
    addi r4, r1, 0xb0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xb0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    L80114284:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xbc
    addi r5, r4, lbl_80273DF8@l
    addi r4, r30, 0x154
    addi r5, r5, 0xfe
    bl fn_800CB90C
    lwz r3, 0xdc(r30)
    addi r4, r1, 0xbc
    bl fn_800DDAA4
    cntlzw r0, r3
    addi r3, r1, 0xbc
    srwi r29, r0, 5
    li r4, -0x1
    bl fn_800C9A60
    clrlwi. r0, r29, 24
    beq L801142CC
    li r0, 0x1
    stb r0, 0x1a4(r30)
    L801142CC:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xe0
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x444
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xd4
    addi r5, r1, 0xe0
    bl fn_801134EC
    addi r3, r1, 0x104
    addi r4, r1, 0xd4
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xd4
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xe0
    li r4, -0x1
    bl fn_800C9A60
    cmpwi r31, 0x0
    beq L80114388
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x8c
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x49d
    bl fn_800C9ABC
    addi r3, r1, 0x98
    addi r4, r30, 0x154
    addi r5, r1, 0x8c
    bl fn_800CB8A4
    lwz r3, 0xdc(r30)
    addi r4, r1, 0x98
    bl fn_800DDC04
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x98
    srwi r29, r0, 31
    bl fn_800C9A60
    addi r3, r1, 0x8c
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r29, 0x0
    bne L801143B0
    L80114388:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r30, 0x16c
    addi r4, r4, 0x43f
    bl fn_800C96F8
    L801143B0:
    addi r3, r1, 0x104
    bl fn_800C93EC
    lwz r5, 0x188(r30)
    mr r4, r3
    mr r3, r30
    li r6, 0x0
    li r7, 0x1
    bl fn_80113298
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x49d
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x104(r1)
    addi r3, r1, 0x104
    li r4, 0x0
    addi r6, r6, 0x49d
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L80114434
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r30, 0x160
    addi r4, r4, 0x1c
    bl fn_800C96F8
    b L8011445C
    L80114434:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x444
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r30, 0x160
    addi r4, r4, 0x444
    bl fn_800C96F8
    L8011445C:
    lwz r29, 0x118(r30)
    lfs f1, lbl_8036A184(r0)
    cmplwi r29, 0x0
    stfs f1, 0x100(r1)
    stfs f1, 0xfc(r1)
    stfs f1, 0xf8(r1)
    bne L8011447C
    b L80114520
    L8011447C:
    lwz r12, 0x40(r30)
    mr r4, r30
    addi r3, r1, 0x74
    stfs f1, 0x4c(r1)
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f1, 0x48(r1)
    stfs f1, 0x44(r1)
    stfs f1, 0x58(r1)
    stfs f1, 0x54(r1)
    stfs f1, 0x50(r1)
    mtctr r12
    bctrl
    lfs f2, 0x74(r1)
    mr r4, r29
    lfs f1, 0x78(r1)
    addi r3, r1, 0x80
    lfs f0, 0x7c(r1)
    li r5, 0x0
    stfs f2, 0x5c(r1)
    stfs f1, 0x60(r1)
    stfs f0, 0x64(r1)
    lwz r12, 0x40(r29)
    stfs f2, 0x44(r1)
    lwz r12, 0x38(r12)
    stfs f1, 0x48(r1)
    stfs f0, 0x4c(r1)
    mtctr r12
    bctrl
    lfs f2, 0x80(r1)
    addi r3, r1, 0x5c
    lfs f1, 0x84(r1)
    addi r4, r1, 0x68
    lfs f0, 0x88(r1)
    stfs f2, 0x50(r1)
    stfs f1, 0x54(r1)
    stfs f0, 0x58(r1)
    stfs f2, 0x68(r1)
    stfs f1, 0x6c(r1)
    stfs f0, 0x70(r1)
    bl fn_802032CC
    L80114520:
    lwz r3, lbl_80368278(r0)
    lfs f0, 0x128(r30)
    lfs f27, 0xe0(r3)
    fmuls f0, f0, f27
    fcmpo cr0, f1, f0
    bge L8011463C
    lwz r0, 0x118(r30)
    cmplwi r0, 0x0
    bne L80114554
    lfs f0, 0x48(r30)
    lfs f1, lbl_8036A184(r0)
    lfs f2, 0x50(r30)
    b L801145F4
    L80114554:
    lwz r12, 0x40(r30)
    mr r4, r30
    addi r3, r1, 0x2c
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x118(r30)
    addi r3, r1, 0x38
    lfs f28, 0x2c(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x48(r30)
    addi r3, r1, 0x20
    lfs f1, lbl_8036A184(r0)
    mr r4, r3
    fsubs f0, f28, f0
    lfs f2, 0x38(r1)
    stfs f1, 0x18(r1)
    fsubs f0, f2, f0
    stfs f1, 0x1c(r1)
    stfs f0, 0x14(r1)
    lfs f0, 0x60(r30)
    fneg f0, f0
    stfs f1, 0x24(r1)
    stfs f1, 0x28(r1)
    stfs f0, 0x20(r1)
    lfs f0, 0x128(r30)
    fmuls f1, f0, f27
    bl fn_802031CC
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    mr r5, r3
    bl fn_80203184
    lfs f1, lbl_8036A184(r0)
    lfs f0, 0x14(r1)
    fmr f2, f1
    L801145F4:
    stfs f0, 0xf8(r1)
    mr r3, r30
    lwz r5, lbl_80368278(r0)
    addi r4, r1, 0xc8
    stfs f1, 0xfc(r1)
    lwz r7, 0xf8(r1)
    stfs f2, 0x100(r1)
    lwz r6, 0xfc(r1)
    lwz r0, 0x100(r1)
    stw r7, 0xc8(r1)
    lfs f2, lbl_8036A184(r0)
    stw r6, 0xcc(r1)
    stw r0, 0xd0(r1)
    lwz r12, 0x40(r30)
    lfs f1, 0xe4(r5)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    L8011463C:
    li r0, 0x0
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    fmr f1, f31
    fmr f2, f30
    stw r0, 0x140(r30)
    fmr f3, f29
    addi r3, r3, 0x4a7
    li r4, 0x64
    bl fn_80147578
    li r0, 0x1
    addi r3, r1, 0x104
    stb r0, 0x1a4(r30)
    li r4, -0x1
    bl fn_800C9A60
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    psq_l f30, 0x158(r1), 0, 0
    lfd f30, 0x150(r1)
    psq_l f29, 0x148(r1), 0, 0
    lfd f29, 0x140(r1)
    psq_l f28, 0x138(r1), 0, 0
    lfd f28, 0x130(r1)
    psq_l f27, 0x128(r1), 0, 0
    lfd f27, 0x120(r1)
    lwz r31, 0x11c(r1)
    lwz r30, 0x118(r1)
    lwz r0, 0x174(r1)
    lwz r29, 0x114(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}

asm void fn_801146BC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lfs f0, lbl_8036A184(r0)
    li r5, 0x0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr r30, r3
    mr r4, r30
    addi r3, r1, 0x4c
    stw r29, 0x74(r1)
    stw r28, 0x70(r1)
    lwz r12, 0x40(r30)
    stfs f0, 0x60(r1)
    lwz r12, 0x38(r12)
    stfs f0, 0x5c(r1)
    stfs f0, 0x58(r1)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A1C8(r0)
    li r29, 0x0
    lfs f0, 0x4c(r30)
    li r28, 0x0
    lfs f2, 0x50(r1)
    li r3, 0xc8
    lfs f3, 0x4c(r1)
    fadds f0, f1, f0
    stfs f2, 0x5c(r1)
    lfs f1, 0x54(r1)
    stfs f3, 0x58(r1)
    stfs f1, 0x60(r1)
    stfs f0, 0x5c(r1)
    bl fn_800C42D8
    mr. r31, r3
    beq L801147E0
    mr r4, r30
    addi r3, r1, 0x34
    bl fn_800DBB74
    lwz r10, 0x34(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x38(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x3c(r1)
    addi r3, r1, 0x1c
    lwz r7, 0x58(r1)
    addi r4, r4, 0x4b5
    lwz r6, 0x5c(r1)
    addi r5, r1, 0xc
    lwz r0, 0x60(r1)
    stw r10, 0x40(r1)
    stw r9, 0x44(r1)
    stw r8, 0x48(r1)
    stw r7, 0x28(r1)
    stw r6, 0x2c(r1)
    stw r0, 0x30(r1)
    bl fn_800C9ABC
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x51
    li r29, 0x1
    bl fn_800C9ABC
    lwz r4, 0xac(r30)
    mr r3, r31
    addi r5, r1, 0x10
    addi r6, r1, 0x1c
    addi r7, r1, 0x28
    addi r8, r1, 0x40
    li r28, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r31, r3
    L801147E0:
    lwz r3, 0xac(r30)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r28
    beq L8011480C
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C9A60
    L8011480C:
    extsb. r0, r29
    beq L80114820
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    L80114820:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    lwz r28, 0x70(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80114840(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    lfs f0, lbl_8036A184(r0)
    li r5, 0x0
    stw r0, 0xc4(r1)
    stw r31, 0xbc(r1)
    mr r31, r3
    mr r4, r31
    addi r3, r1, 0x90
    stw r30, 0xb8(r1)
    stw r29, 0xb4(r1)
    stw r28, 0xb0(r1)
    lwz r12, 0x40(r31)
    stfs f0, 0xa4(r1)
    lwz r12, 0x38(r12)
    stfs f0, 0xa0(r1)
    stfs f0, 0x9c(r1)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A1C8(r0)
    li r0, 0x0
    lfs f0, 0x4c(r31)
    li r29, 0x0
    lfs f2, 0x94(r1)
    li r28, 0x0
    lfs f3, 0x90(r1)
    fadds f0, f1, f0
    lfs f1, 0x98(r1)
    li r3, 0xc8
    stfs f2, 0xa0(r1)
    stfs f3, 0x9c(r1)
    stfs f1, 0xa4(r1)
    stfs f0, 0xa0(r1)
    stw r0, 0x140(r31)
    bl fn_800C42D8
    mr. r30, r3
    beq L8011496C
    mr r4, r31
    addi r3, r1, 0x78
    bl fn_800DBB74
    lwz r10, 0x78(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x7c(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x80(r1)
    addi r3, r1, 0x60
    lwz r7, 0x9c(r1)
    addi r4, r4, 0x4be
    lwz r6, 0xa0(r1)
    addi r5, r1, 0x14
    lwz r0, 0xa4(r1)
    stw r10, 0x84(r1)
    stw r9, 0x88(r1)
    stw r8, 0x8c(r1)
    stw r7, 0x6c(r1)
    stw r6, 0x70(r1)
    stw r0, 0x74(r1)
    bl fn_800C9ABC
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x54
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x51
    li r29, 0x1
    bl fn_800C9ABC
    lwz r4, 0xac(r31)
    mr r3, r30
    addi r5, r1, 0x54
    addi r6, r1, 0x60
    addi r7, r1, 0x6c
    addi r8, r1, 0x84
    li r28, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r30, r3
    L8011496C:
    lwz r3, 0xac(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r28
    beq L80114998
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    L80114998:
    extsb. r0, r29
    beq L801149AC
    addi r3, r1, 0x60
    li r4, -0x1
    bl fn_800C9A60
    L801149AC:
    li r28, 0x0
    li r29, 0x0
    li r3, 0xc8
    bl fn_800C42D8
    mr. r30, r3
    beq L80114A5C
    mr r4, r31
    addi r3, r1, 0x3c
    bl fn_800DBB74
    lwz r10, 0x3c(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x40(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x44(r1)
    addi r3, r1, 0x24
    lwz r7, 0x9c(r1)
    addi r4, r4, 0x4cb
    lwz r6, 0xa0(r1)
    addi r5, r1, 0xc
    lwz r0, 0xa4(r1)
    stw r10, 0x48(r1)
    stw r9, 0x4c(r1)
    stw r8, 0x50(r1)
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r0, 0x38(r1)
    bl fn_800C9ABC
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x51
    li r28, 0x1
    bl fn_800C9ABC
    lwz r4, 0xac(r31)
    mr r3, r30
    addi r5, r1, 0x18
    addi r6, r1, 0x24
    addi r7, r1, 0x30
    addi r8, r1, 0x48
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r30, r3
    L80114A5C:
    lwz r3, 0xac(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r29
    beq L80114A88
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    L80114A88:
    extsb. r0, r28
    beq L80114A9C
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    L80114A9C:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x9c(r1)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0xa0(r1)
    lfs f3, 0xa4(r1)
    addi r3, r3, 0x4da
    li r4, 0x64
    bl fn_80147578
    lwz r3, lbl_80367240(r0)
    li r4, 0x4
    bl fn_80025624
    li r0, 0x1
    stb r0, 0x1a4(r31)
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r29, 0xb4(r1)
    lwz r28, 0xb0(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_80114AF0(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stfd f30, 0x170(r1)
    psq_st f30, 0x178(r1), 0, 0
    stfd f29, 0x160(r1)
    psq_st f29, 0x168(r1), 0, 0
    stfd f28, 0x150(r1)
    psq_st f28, 0x158(r1), 0, 0
    stfd f27, 0x140(r1)
    psq_st f27, 0x148(r1), 0, 0
    stmw r27, 0x12c(r1)
    li r0, 0x0
    mr r28, r3
    stw r0, 0x110(r1)
    mr r29, r4
    mr r30, r5
    mr r4, r28
    stw r0, 0x10c(r1)
    mr r31, r6
    addi r3, r1, 0xf4
    li r5, 0x0
    stw r0, 0x114(r1)
    stw r0, 0x110(r1)
    lwz r12, 0x40(r28)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r3, 0x11c(r28)
    lfs f30, 0xf4(r1)
    cmplwi r3, 0x0
    lfs f29, 0xf8(r1)
    lfs f28, 0xfc(r1)
    beq L80114C28
    bl fn_80199310
    mr r27, r3
    lwz r3, 0x11c(r28)
    bl fn_800DF670
    cmpwi r27, 0x3
    bne L80114BB4
    lis r4, lbl_80273DF8@ha
    lwz r3, 0x11c(r28)
    addi r5, r4, lbl_80273DF8@l
    mr r4, r28
    addi r5, r5, 0xee
    bl fn_800E4FE8
    b L80114BCC
    L80114BB4:
    lis r4, lbl_80273DF8@ha
    lwz r3, 0x11c(r28)
    addi r5, r4, lbl_80273DF8@l
    mr r4, r28
    addi r5, r5, 0xf5
    bl fn_800E4FE8
    L80114BCC:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x64
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x8
    addi r4, r4, 0xfc
    bl fn_800C9ABC
    lwz r3, 0x11c(r28)
    bl fn_801992F8
    mr r4, r3
    addi r3, r1, 0x70
    addi r5, r1, 0x64
    bl fn_800CBF24
    addi r3, r28, 0x154
    addi r4, r1, 0x70
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x70
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x64
    li r4, -0x1
    bl fn_800C9A60
    L80114C28:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x7c
    addi r5, r4, lbl_80273DF8@l
    addi r4, r28, 0x154
    addi r5, r5, 0xfe
    bl fn_800CB90C
    lwz r3, 0xdc(r28)
    addi r4, r1, 0x7c
    bl fn_800DDAA4
    cntlzw r0, r3
    addi r3, r1, 0x7c
    srwi r27, r0, 5
    li r4, -0x1
    bl fn_800C9A60
    clrlwi. r0, r27, 24
    beq L80114C70
    li r0, 0x1
    stb r0, 0x1a4(r28)
    L80114C70:
    clrlwi. r0, r30, 24
    bne L80114C88
    lwz r3, lbl_80368278(r0)
    lwz r0, 0xe8(r3)
    stw r0, 0x14c(r28)
    stw r29, 0x148(r28)
    L80114C88:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xe8
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x24
    addi r4, r4, 0x4ed
    bl fn_800C9ABC
    mr r4, r28
    addi r3, r1, 0xdc
    addi r5, r1, 0xe8
    bl fn_801134EC
    addi r3, r1, 0x10c
    addi r4, r1, 0xdc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xdc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xe8
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r28, 0x16c
    addi r4, r4, 0x43f
    bl fn_800C96F8
    addi r3, r1, 0x10c
    bl fn_800C93EC
    lwz r5, 0x188(r28)
    mr r4, r3
    mr r3, r28
    li r6, 0x0
    li r7, 0x1
    bl fn_80113298
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x4ed
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r28, 0x160
    addi r4, r4, 0x4ed
    bl fn_800C96F8
    lwz r12, 0x40(r28)
    mr r4, r28
    lfs f0, lbl_8036A184(r0)
    addi r3, r1, 0x4c
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f0, 0x108(r1)
    lfs f31, 0x150(r28)
    stfs f0, 0x104(r1)
    stfs f0, 0x100(r1)
    mtctr r12
    bctrl
    lwz r4, 0x118(r28)
    addi r3, r1, 0x58
    lfs f27, 0x4c(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A184(r0)
    addi r3, r1, 0x40
    stfs f27, 0x28(r1)
    mr r4, r3
    stfs f1, 0x2c(r1)
    stfs f1, 0x30(r1)
    lfs f0, 0x60(r28)
    fneg f0, f0
    stfs f1, 0x44(r1)
    stfs f1, 0x48(r1)
    stfs f0, 0x40(r1)
    bl fn_802031E8
    fmr f1, f31
    addi r3, r1, 0x40
    mr r4, r3
    bl fn_802031CC
    addi r3, r1, 0x28
    addi r4, r1, 0x40
    addi r5, r1, 0x34
    bl fn_80203184
    lfs f2, lbl_8036A184(r0)
    mr r3, r28
    lfs f0, 0x34(r1)
    addi r4, r1, 0xd0
    stfs f2, 0x104(r1)
    lwz r5, lbl_80368278(r0)
    stfs f0, 0x100(r1)
    lwz r6, 0x104(r1)
    stfs f2, 0x108(r1)
    lwz r7, 0x100(r1)
    lwz r0, 0x108(r1)
    stw r7, 0xd0(r1)
    stw r6, 0xd4(r1)
    stw r0, 0xd8(r1)
    lwz r12, 0x40(r28)
    lfs f1, 0xf0(r5)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    mr r3, r28
    stw r0, 0x140(r28)
    lwz r4, lbl_80368278(r0)
    lfs f0, 0xf4(r4)
    lfs f1, 0xf8(r4)
    fctiwz f0, f0
    lwz r5, 0xfc(r4)
    stfd f0, 0x118(r1)
    lwz r4, 0x11c(r1)
    bl fn_800E4BE0
    lwz r3, 0x118(r28)
    lwz r0, 0x144(r3)
    cmpwi r0, 0x2
    beq L80114EAC
    bge L80114E84
    cmpwi r0, 0x1
    bge L80114EF0
    b L80114F10
    L80114E84:
    cmpwi r0, 0x4
    bge L80114F10
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x305
    li r4, 0x64
    bl fn_80147578
    L80114EAC:
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x31d
    li r4, 0x64
    bl fn_80147578
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x334
    li r4, 0x64
    bl fn_80147578
    b L80115038
    L80114EF0:
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x334
    li r4, 0x64
    bl fn_80147578
    L80114F10:
    clrlwi. r0, r31, 24
    beq L80114F3C
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x31d
    li r4, 0x64
    bl fn_80147578
    b L80115038
    L80114F3C:
    lwz r3, 0x118(r28)
    lwz r3, 0x11c(r3)
    cmplwi r3, 0x0
    beq L80114F54
    bl fn_80199310
    b L80114F58
    L80114F54:
    li r3, 0x0
    L80114F58:
    cmplwi r3, 0xb
    bgt L80115018
    lis r4, jumptable_8028F71C@ha
    slwi r0, r3, 2
    addi r3, r4, jumptable_8028F71C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r3, 0x118(r28)
    lwz r0, 0x140(r3)
    cmpwi r0, 0x0
    bne L80114FAC
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x34c
    li r4, 0x64
    bl fn_80147578
    b L80115038
    L80114FAC:
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x361
    li r4, 0x64
    bl fn_80147578
    b L80115038
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x374
    li r4, 0x64
    bl fn_80147578
    b L80115038
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x34c
    li r4, 0x64
    bl fn_80147578
    b L80115038
    L80115018:
    lis r3, lbl_80273DF8@ha
    fmr f1, f30
    addi r3, r3, lbl_80273DF8@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x34c
    li r4, 0x64
    bl fn_80147578
    L80115038:
    cmpwi r29, 0x1
    bne L801150D0
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xc4
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x20
    addi r4, r4, 0x4f6
    bl fn_800C9ABC
    lwz r3, 0xac(r28)
    addi r4, r1, 0xc4
    bl fn_800E7E4C
    lfs f1, lbl_8036A18C(r0)
    li r4, 0x3c
    fmr f2, f1
    bl fn_800DBF38
    addi r3, r1, 0xc4
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xb8
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x4fd
    bl fn_800C9ABC
    lwz r3, 0xac(r28)
    addi r4, r1, 0xb8
    bl fn_800E7E4C
    lfs f1, lbl_8036A18C(r0)
    li r4, 0x3c
    fmr f2, f1
    bl fn_800DBF38
    addi r3, r1, 0xb8
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, lbl_80367240(r0)
    li r4, 0x10
    bl fn_80025624
    b L8011520C
    L801150D0:
    cmpwi r29, 0x2
    bne L80115168
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xac
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x18
    addi r4, r4, 0x4f6
    bl fn_800C9ABC
    lwz r3, 0xac(r28)
    addi r4, r1, 0xac
    bl fn_800E7E4C
    lfs f1, lbl_8036A1C4(r0)
    li r4, 0x3c
    lfs f2, lbl_8036A18C(r0)
    bl fn_800DBF38
    addi r3, r1, 0xac
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xa0
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x4fd
    bl fn_800C9ABC
    lwz r3, 0xac(r28)
    addi r4, r1, 0xa0
    bl fn_800E7E4C
    lfs f1, lbl_8036A1C4(r0)
    li r4, 0x3c
    lfs f2, lbl_8036A18C(r0)
    bl fn_800DBF38
    addi r3, r1, 0xa0
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, lbl_80367240(r0)
    li r4, 0x10
    bl fn_80025624
    b L8011520C
    L80115168:
    cmpwi r29, 0x3
    bne L80115200
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x94
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x4f6
    bl fn_800C9ABC
    lwz r3, 0xac(r28)
    addi r4, r1, 0x94
    bl fn_800E7E4C
    lfs f1, lbl_8036A1CC(r0)
    li r4, 0x3c
    lfs f2, lbl_8036A18C(r0)
    bl fn_800DBF38
    addi r3, r1, 0x94
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x88
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x4fd
    bl fn_800C9ABC
    lwz r3, 0xac(r28)
    addi r4, r1, 0x88
    bl fn_800E7E4C
    lfs f1, lbl_8036A1CC(r0)
    li r4, 0x3c
    lfs f2, lbl_8036A18C(r0)
    bl fn_800DBF38
    addi r3, r1, 0x88
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, lbl_80367240(r0)
    li r4, 0x10
    bl fn_80025624
    b L8011520C
    L80115200:
    lwz r3, lbl_80367240(r0)
    li r4, 0x8
    bl fn_80025624
    L8011520C:
    li r3, 0x1
    li r0, 0x0
    stb r3, 0x1a4(r28)
    addi r3, r1, 0x10c
    li r4, -0x1
    stb r0, 0x1a0(r28)
    bl fn_800C9A60
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    psq_l f30, 0x178(r1), 0, 0
    lfd f30, 0x170(r1)
    psq_l f29, 0x168(r1), 0, 0
    lfd f29, 0x160(r1)
    psq_l f28, 0x158(r1), 0, 0
    lfd f28, 0x150(r1)
    psq_l f27, 0x148(r1), 0, 0
    lfd f27, 0x140(r1)
    lmw r27, 0x12c(r1)
    lwz r0, 0x194(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void fn_80115264(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0xf4(r1)
    li r0, 0x1
    stw r31, 0xec(r1)
    mr r31, r3
    stw r30, 0xe8(r1)
    mr r30, r4
    cmplwi r30, 0x7
    stw r29, 0xe4(r1)
    mr r29, r5
    stw r28, 0xe0(r1)
    stw r6, 0xcc(r1)
    stw r6, 0xc0(r1)
    stw r6, 0xc8(r1)
    stw r6, 0xd0(r1)
    stw r6, 0xcc(r1)
    stw r6, 0xbc(r1)
    stw r6, 0xc4(r1)
    stw r6, 0xc0(r1)
    stb r0, 0x1a8(r3)
    stw r30, 0x144(r3)
    bgt L80115480
    lis r3, jumptable_8028F74C@ha
    slwi r0, r30, 2
    addi r3, r3, jumptable_8028F74C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x505
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x505
    bl fn_800C96F8
    b L80115480
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x50a
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x50a
    bl fn_800C96F8
    li r0, 0x0
    stw r0, 0x140(r31)
    b L80115480
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x50a
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x50a
    bl fn_800C96F8
    li r0, 0x1
    stw r0, 0x140(r31)
    b L80115480
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x50f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x50f
    bl fn_800C96F8
    li r3, 0x0
    stw r3, 0x140(r31)
    lwz r0, 0x19c(r31)
    cmpwi r0, 0x0
    beq L80115480
    stb r3, 0x1a8(r31)
    b L80115480
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x46a
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x46a
    bl fn_800C96F8
    li r0, 0x0
    stw r0, 0x140(r31)
    b L80115480
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x46f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x46f
    bl fn_800C96F8
    li r0, 0x0
    stw r0, 0x140(r31)
    b L80115480
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x46f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x46f
    bl fn_800C96F8
    li r0, 0x0
    stw r0, 0x140(r31)
    b L80115480
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x478
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x478
    bl fn_800C96F8
    li r0, 0x0
    stw r0, 0x140(r31)
    L80115480:
    cmpwi r30, 0x3
    bge L801154E8
    lwz r0, 0x140(r31)
    cmpwi r0, 0x0
    bne L801154C0
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x514
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x514
    bl fn_800C992C
    b L801154E8
    L801154C0:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x516
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x516
    bl fn_800C992C
    L801154E8:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x518
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xc8(r1)
    addi r3, r1, 0xc8
    li r4, 0x0
    addi r6, r6, 0x518
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L801155A8
    addi r3, r1, 0xc8
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0x80
    addi r5, r1, 0x18
    bl fn_800C9ABC
    addi r3, r1, 0x8c
    addi r4, r31, 0x154
    addi r5, r1, 0x80
    bl fn_800CB8A4
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x8c
    bl fn_800DDC04
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x8c
    srwi r28, r0, 31
    bl fn_800C9A60
    addi r3, r1, 0x80
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r28, 0x0
    bne L801155A8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x51e
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x51e
    bl fn_800C96F8
    L801155A8:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x524
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xc8(r1)
    addi r3, r1, 0xc8
    li r4, 0x0
    addi r6, r6, 0x524
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L80115668
    addi r3, r1, 0xc8
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0x68
    addi r5, r1, 0x14
    bl fn_800C9ABC
    addi r3, r1, 0x74
    addi r4, r31, 0x154
    addi r5, r1, 0x68
    bl fn_800CB8A4
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x74
    bl fn_800DDC04
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x74
    srwi r28, r0, 31
    bl fn_800C9A60
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r28, 0x0
    bne L80115668
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x52a
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x52a
    bl fn_800C96F8
    L80115668:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x50f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xc8(r1)
    addi r3, r1, 0xc8
    li r4, 0x0
    addi r6, r6, 0x50f
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L80115728
    addi r3, r1, 0xc8
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0x50
    addi r5, r1, 0x10
    bl fn_800C9ABC
    addi r3, r1, 0x5c
    addi r4, r31, 0x154
    addi r5, r1, 0x50
    bl fn_800CB8A4
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x5c
    bl fn_800DDC04
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x5c
    srwi r28, r0, 31
    bl fn_800C9A60
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r28, 0x0
    bne L80115728
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x51e
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x51e
    bl fn_800C96F8
    L80115728:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x478
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xc8(r1)
    addi r3, r1, 0xc8
    li r4, 0x0
    addi r6, r6, 0x478
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L801157E8
    addi r3, r1, 0xc8
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0x38
    addi r5, r1, 0xc
    bl fn_800C9ABC
    addi r3, r1, 0x44
    addi r4, r31, 0x154
    addi r5, r1, 0x38
    bl fn_800CB8A4
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x44
    bl fn_800DDC04
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x44
    srwi r28, r0, 31
    bl fn_800C9A60
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r28, 0x0
    bne L801157E8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x46a
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x46a
    bl fn_800C96F8
    L801157E8:
    lwz r3, 0x118(r31)
    lbz r28, 0x1a2(r31)
    lbz r0, 0x1b6(r3)
    cmplwi r0, 0x0
    beq L80115830
    lbz r0, 0x1b6(r31)
    cmplwi r0, 0x0
    bne L80115830
    lwz r0, 0x1b8(r31)
    cmpwi r0, 0x1
    bne L80115830
    cmplwi r28, 0x0
    beq L80115828
    li r0, 0x0
    stb r0, 0x1a2(r31)
    b L80115830
    L80115828:
    li r0, 0x1
    stb r0, 0x1a2(r31)
    L80115830:
    addi r3, r1, 0xbc
    addi r4, r1, 0xc8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    mr r4, r31
    addi r3, r1, 0xb0
    addi r5, r1, 0xc8
    bl fn_801134EC
    addi r3, r1, 0xc8
    addi r4, r1, 0xb0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xb0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xc8
    bl fn_800C93EC
    lwz r5, 0x188(r31)
    mr r4, r3
    mr r3, r31
    li r6, 0x0
    li r7, 0x1
    bl fn_80113298
    addi r3, r31, 0x160
    addi r4, r1, 0xbc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    cmpwi r30, 0x0
    stb r28, 0x1a2(r31)
    beq L801158C0
    li r0, 0x0
    stw r0, 0x140(r31)
    b L801158E0
    L801158C0:
    lwz r3, 0x140(r31)
    addi r0, r3, 0x1
    stw r0, 0x140(r31)
    lwz r0, 0x140(r31)
    cmpwi r0, 0x1
    ble L801158E0
    li r0, 0x0
    stw r0, 0x140(r31)
    L801158E0:
    li r0, 0x1
    lis r3, lbl_80273DF8@ha
    addi r4, r3, lbl_80273DF8@l
    stb r0, 0x1a4(r31)
    addi r3, r1, 0x20
    addi r5, r1, 0x8
    addi r4, r4, 0x518
    bl fn_800C9ABC
    addi r3, r1, 0x2c
    addi r4, r31, 0x154
    addi r5, r1, 0x20
    bl fn_800CB8A4
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x2c
    bl fn_800DDC04
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x2c
    srwi r28, r0, 31
    bl fn_800C9A60
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r28, 0x0
    bne L80115954
    li r0, 0x0
    li r29, 0x0
    stw r0, 0x140(r31)
    L80115954:
    cmpwi r29, 0x0
    beq L80115988
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x1c
    bl fn_800C96F8
    b L801159DC
    L80115988:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xa4
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x43f
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x98
    addi r5, r1, 0xa4
    bl fn_801134EC
    addi r3, r31, 0x16c
    addi r4, r1, 0x98
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    L801159DC:
    lbz r0, 0x1a1(r31)
    cmplwi r0, 0x0
    beq L80115A30
    cmpwi r30, 0x2
    bne L80115A30
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x530
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x530
    bl fn_800C9400
    cmpwi r3, 0x0
    beq L80115A30
    li r0, 0x1
    stb r0, 0x1b5(r31)
    L80115A30:
    lbz r0, 0x1a1(r31)
    cmplwi r0, 0x0
    beq L80115AA4
    cmpwi r30, 0x2
    bne L80115AA4
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x530
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x530
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L80115AA4
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L80115A90
    bl fn_80199310
    b L80115A94
    L80115A90:
    li r3, -0x1
    L80115A94:
    cmpwi r3, 0x2
    bne L80115AA4
    li r0, 0x1
    stb r0, 0x1b5(r31)
    L80115AA4:
    lwz r0, 0x19c(r31)
    cmpwi r0, 0x0
    beq L80115AB8
    li r0, 0x1
    stb r0, 0x1a0(r31)
    L80115AB8:
    addi r3, r1, 0xbc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xc8
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0xf4(r1)
    lwz r31, 0xec(r1)
    lwz r30, 0xe8(r1)
    lwz r29, 0xe4(r1)
    lwz r28, 0xe0(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_80115AF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80273DF8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80273DF8@l
    addi r3, r3, 0x4ed
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x160(r31)
    addi r3, r31, 0x160
    li r4, 0x0
    addi r6, r6, 0x4ed
    bl fn_800C9400
    cmpwi r3, 0x0
    beq L80115B74
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x444
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x160(r31)
    addi r3, r31, 0x160
    li r4, 0x0
    addi r6, r6, 0x444
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L80115BF4
    L80115B74:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x178(r31)
    addi r3, r31, 0x178
    li r4, 0x0
    addi r6, r6, 0x43f
    bl fn_800C9400
    cmpwi r3, 0x0
    beq L80115BE4
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r6, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x178
    li r5, 0x0
    addi r4, r4, 0x43f
    bl fn_800D5948
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L80115BEC
    L80115BE4:
    li r3, 0x1
    b L80115BF8
    L80115BEC:
    li r3, 0x0
    b L80115BF8
    L80115BF4:
    li r3, 0x0
    L80115BF8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115C0C(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stfd f31, 0xe0(r1)
    psq_st f31, 0xe8(r1), 0, 0
    stfd f30, 0xd0(r1)
    psq_st f30, 0xd8(r1), 0, 0
    stmw r27, 0xbc(r1)
    lfs f0, lbl_8036A184(r0)
    lis r5, lbl_80273DF8@ha
    addi r5, r5, lbl_80273DF8@l
    mr r31, r3
    stfs f0, 0xb0(r1)
    mr r28, r4
    addi r3, r5, 0x1c
    li r30, 0x0
    stfs f0, 0xac(r1)
    li r29, 0x0
    stfs f0, 0xa8(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x1c
    bl fn_800C96F8
    lwz r27, 0x118(r31)
    cmplwi r27, 0x0
    bne L80115C88
    li r3, 0x1
    b L801162F8
    L80115C88:
    lbz r0, 0x195(r31)
    cmplwi r0, 0x0
    beq L80115C9C
    li r3, 0x1
    b L801162F8
    L80115C9C:
    lwz r0, 0x12c(r31)
    cmpwi r0, 0x0
    beq L80115CCC
    cmpwi r28, 0x0
    bne L80115CCC
    lwz r0, 0x140(r31)
    cmpwi r0, 0x0
    bne L80115CCC
    mr r3, r31
    bl fn_800E56CC
    li r3, 0x1
    b L801162F8
    L80115CCC:
    lwz r0, 0x130(r31)
    cmpwi r0, 0x0
    beq L80115CFC
    cmpwi r28, 0x0
    bne L80115CFC
    lwz r0, 0x140(r31)
    cmpwi r0, 0x0
    beq L80115CFC
    mr r3, r31
    bl fn_800E56CC
    li r3, 0x1
    b L801162F8
    L80115CFC:
    lwz r0, 0x134(r31)
    cmpwi r0, 0x0
    beq L80115D20
    cmpwi r28, 0x1
    bne L80115D20
    mr r3, r31
    bl fn_800E56CC
    li r3, 0x1
    b L801162F8
    L80115D20:
    lwz r0, 0x138(r31)
    cmpwi r0, 0x0
    beq L80115D44
    cmpwi r28, 0x2
    bne L80115D44
    mr r3, r31
    bl fn_800E56CC
    li r3, 0x1
    b L801162F8
    L80115D44:
    lwz r0, 0x13c(r31)
    cmpwi r0, 0x0
    beq L80115D68
    cmpwi r28, 0x3
    bne L80115D68
    mr r3, r31
    bl fn_800E56CC
    li r3, 0x1
    b L801162F8
    L80115D68:
    cmplwi r27, 0x0
    bne L80115D78
    lfs f31, lbl_8036A184(r0)
    b L80115E24
    L80115D78:
    lwz r12, 0x40(r31)
    mr r4, r31
    lfs f0, lbl_8036A184(r0)
    addi r3, r1, 0x6c
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f0, 0x44(r1)
    stfs f0, 0x40(r1)
    stfs f0, 0x3c(r1)
    stfs f0, 0x50(r1)
    stfs f0, 0x4c(r1)
    stfs f0, 0x48(r1)
    mtctr r12
    bctrl
    lfs f2, 0x6c(r1)
    mr r4, r27
    lfs f1, 0x70(r1)
    addi r3, r1, 0x78
    lfs f0, 0x74(r1)
    li r5, 0x0
    stfs f2, 0x54(r1)
    stfs f1, 0x58(r1)
    stfs f0, 0x5c(r1)
    lwz r12, 0x40(r27)
    stfs f2, 0x3c(r1)
    lwz r12, 0x38(r12)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    mtctr r12
    bctrl
    lfs f2, 0x78(r1)
    addi r3, r1, 0x54
    lfs f1, 0x7c(r1)
    addi r4, r1, 0x60
    lfs f0, 0x80(r1)
    stfs f2, 0x48(r1)
    stfs f1, 0x4c(r1)
    stfs f0, 0x50(r1)
    stfs f2, 0x60(r1)
    stfs f1, 0x64(r1)
    stfs f0, 0x68(r1)
    bl fn_802032CC
    fmr f31, f1
    L80115E24:
    lis r3, lbl_80273DF8@ha
    lfs f30, lbl_8036A1D4(r0)
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x15f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x15f
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L80115E64
    lfs f30, lbl_8036A1D0(r0)
    L80115E64:
    lfs f1, 0x128(r31)
    lfs f0, 0x1b0(r31)
    fadds f0, f1, f0
    fadds f0, f30, f0
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L80115E90
    mr r3, r31
    bl fn_800E56CC
    li r3, 0x1
    b L801162F8
    L80115E90:
    mr r3, r31
    lwz r12, 0x40(r31)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L80115F38
    lfs f1, 0x128(r31)
    lfs f0, 0x1b0(r31)
    fadds f0, f1, f0
    fcmpo cr0, f31, f0
    ble L80115F38
    lbz r0, 0x1a4(r31)
    cmplwi r0, 0x0
    beq L80115F38
    lbz r0, 0x1a5(r31)
    cmplwi r0, 0x0
    bne L80115F38
    li r0, 0x1
    lis r3, lbl_80273DF8@ha
    stb r0, 0x184(r31)
    addi r4, r3, lbl_80273DF8@l
    mr r3, r31
    li r6, 0x0
    lwz r5, 0x188(r31)
    addi r4, r4, 0x535
    li r7, 0x1
    bl fn_80113298
    li r0, 0x0
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    stw r0, 0x140(r31)
    addi r3, r3, 0x535
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x160
    addi r4, r4, 0x535
    bl fn_800C96F8
    li r3, 0x1
    b L801162F8
    L80115F38:
    lbz r0, 0x1a4(r31)
    cmplwi r0, 0x0
    beq L80115F54
    mr r3, r31
    bl fn_800E56CC
    li r3, 0x1
    b L801162F8
    L80115F54:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x53a
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x178(r31)
    addi r3, r31, 0x178
    li r4, 0x0
    addi r6, r6, 0x53a
    bl fn_800C9400
    cmpwi r3, 0x0
    beq L80115FC4
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x178(r31)
    addi r3, r31, 0x178
    li r4, 0x0
    addi r6, r6, 0x43f
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L80116058
    L80115FC4:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x84
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x53f
    bl fn_800C9ABC
    addi r3, r1, 0x90
    addi r4, r31, 0x154
    addi r5, r1, 0x84
    bl fn_800CB8A4
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x90
    bl fn_800DDC04
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x90
    srwi r28, r0, 31
    bl fn_800C9A60
    addi r3, r1, 0x84
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r28, 0x0
    beq L80116058
    li r0, 0x1
    lis r3, lbl_80273DF8@ha
    stb r0, 0x184(r31)
    addi r4, r3, lbl_80273DF8@l
    mr r3, r31
    li r6, 0x0
    lwz r5, 0x18c(r31)
    addi r4, r4, 0x53f
    li r7, 0x1
    bl fn_80113298
    mr r3, r31
    bl fn_80111740
    b L801161CC
    L80116058:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x53f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x178(r31)
    addi r3, r31, 0x178
    li r4, 0x0
    addi r6, r6, 0x53f
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L801160F8
    lbz r0, 0xd0(r31)
    cmplwi r0, 0x0
    bne L801161CC
    li r0, 0x1
    lis r3, lbl_80273DF8@ha
    stb r0, 0x184(r31)
    addi r4, r3, lbl_80273DF8@l
    mr r3, r31
    li r6, 0x1
    lwz r5, 0x18c(r31)
    addi r4, r4, 0xfe
    li r7, 0x1
    bl fn_80113298
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0xfe
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x160
    addi r4, r4, 0xfe
    bl fn_800C96F8
    li r30, 0x1
    li r29, 0x1
    b L801161CC
    L801160F8:
    li r0, 0x1
    stb r0, 0x184(r31)
    lwz r0, 0x19c(r31)
    cmpwi r0, 0x0
    bne L80116168
    lis r3, lbl_80273DF8@ha
    lwz r5, 0x18c(r31)
    addi r4, r3, lbl_80273DF8@l
    mr r3, r31
    addi r4, r4, 0xfe
    li r6, 0x0
    li r7, 0x1
    bl fn_80113298
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0xfe
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x160
    addi r4, r4, 0xfe
    bl fn_800C96F8
    mr r3, r31
    bl fn_80111740
    li r30, 0x1
    li r29, 0x0
    b L801161CC
    L80116168:
    lis r3, lbl_80273DF8@ha
    lwz r5, 0x18c(r31)
    addi r4, r3, lbl_80273DF8@l
    mr r3, r31
    addi r4, r4, 0xfe
    li r6, 0x0
    li r7, 0x1
    bl fn_80113298
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x160
    addi r4, r4, 0x1c
    bl fn_800C96F8
    mr r3, r31
    bl fn_80111740
    li r0, 0x1
    li r30, 0x0
    stb r0, 0x1a0(r31)
    li r29, 0x1
    stb r0, 0x1a4(r31)
    L801161CC:
    clrlwi. r0, r30, 24
    beq L801162F4
    li r0, 0x1
    stb r0, 0x195(r31)
    lwz r0, 0x118(r31)
    lwz r3, lbl_80368278(r0)
    cmplwi r0, 0x0
    lfs f31, 0xdc(r3)
    bne L80116200
    lfs f0, 0x48(r31)
    lfs f2, lbl_8036A184(r0)
    lfs f3, 0x50(r31)
    b L801162A0
    L80116200:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x24
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x118(r31)
    addi r3, r1, 0x30
    lfs f30, 0x24(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x48(r31)
    addi r3, r1, 0x18
    lfs f1, lbl_8036A184(r0)
    mr r4, r3
    fsubs f0, f30, f0
    lfs f2, 0x30(r1)
    stfs f1, 0x10(r1)
    fsubs f0, f2, f0
    stfs f1, 0x14(r1)
    stfs f0, 0xc(r1)
    lfs f0, 0x60(r31)
    fneg f0, f0
    stfs f1, 0x1c(r1)
    stfs f1, 0x20(r1)
    stfs f0, 0x18(r1)
    lfs f0, 0x128(r31)
    fmuls f1, f0, f31
    bl fn_802031CC
    addi r3, r1, 0xc
    addi r4, r1, 0x18
    mr r5, r3
    bl fn_80203184
    lfs f2, lbl_8036A184(r0)
    lfs f0, 0xc(r1)
    fmr f3, f2
    L801162A0:
    stfs f2, 0xac(r1)
    mr r3, r31
    lfs f1, 0x124(r31)
    addi r4, r1, 0x9c
    stfs f0, 0xa8(r1)
    lwz r5, 0xac(r1)
    stfs f3, 0xb0(r1)
    lwz r6, 0xa8(r1)
    lwz r0, 0xb0(r1)
    stw r6, 0x9c(r1)
    lfs f2, lbl_8036A184(r0)
    stw r5, 0xa0(r1)
    stw r0, 0xa4(r1)
    lwz r12, 0x40(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x140(r31)
    stb r0, 0x1a4(r31)
    L801162F4:
    mr r3, r29
    L801162F8:
    psq_l f31, 0xe8(r1), 0, 0
    lfd f31, 0xe0(r1)
    psq_l f30, 0xd8(r1), 0, 0
    lfd f30, 0xd0(r1)
    lmw r27, 0xbc(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_8011631C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, lbl_80273DF8@ha
    stw r0, 0x44(r1)
    li r0, 0x0
    addi r5, r5, lbl_80273DF8@l
    stw r31, 0x3c(r1)
    mr r31, r4
    stw r30, 0x38(r1)
    mr r30, r3
    addi r3, r5, 0x43f
    stw r0, 0x28(r1)
    stw r0, 0x24(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x178(r30)
    addi r3, r30, 0x178
    li r4, 0x0
    addi r6, r6, 0x43f
    bl fn_800C9400
    cmpwi r3, 0x0
    beq L80116404
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r6, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r30, 0x178
    li r5, 0x0
    addi r4, r4, 0x43f
    bl fn_800D5948
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    bne L80116404
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x444
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r6, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r30, 0x178
    li r5, 0x0
    addi r4, r4, 0x444
    bl fn_800D5948
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L8011640C
    mr r3, r30
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L8011640C
    L80116404:
    li r0, 0x1
    b L80116410
    L8011640C:
    li r0, 0x0
    L80116410:
    clrlwi. r0, r0, 24
    bne L80116520
    lbz r0, 0x1a6(r30)
    cmplwi r0, 0x0
    bne L80116520
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x43f
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xc
    addi r5, r1, 0x18
    bl fn_801134EC
    addi r3, r1, 0x24
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_80273DF8@ha
    stb r31, 0x184(r30)
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x24(r1)
    addi r3, r1, 0x24
    li r4, 0x0
    addi r6, r6, 0x43f
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L801164D8
    addi r3, r1, 0x24
    bl fn_800C93EC
    lwz r5, 0x190(r30)
    mr r4, r3
    mr r3, r30
    li r6, 0x1
    li r7, 0x1
    bl fn_80113298
    b L80116520
    L801164D8:
    addi r3, r1, 0x24
    bl fn_800C93EC
    lwz r5, 0x188(r30)
    mr r4, r3
    mr r3, r30
    li r6, 0x0
    li r7, 0x1
    bl fn_80113298
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r30, 0x16c
    addi r4, r4, 0x43f
    bl fn_800C96F8
    L80116520:
    li r0, 0x0
    addi r3, r1, 0x24
    stb r0, 0x1a8(r30)
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8011654C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x11c(r3)
    cmplwi r3, 0x0
    beq L8011656C
    bl fn_801992F0
    b L80116570
    L8011656C:
    li r3, 0x0
    L80116570:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80116580(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x11c(r3)
    cmplwi r3, 0x0
    beq L801165A0
    bl fn_80199310
    b L801165A4
    L801165A0:
    li r3, -0x1
    L801165A4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801165B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x11c(r4)
    cmplwi r4, 0x0
    beq L801165DC
    bl fn_80199318
    b L801165F0
    L801165DC:
    lis r4, lbl_80273DF8@ha
    addi r5, r1, 0x8
    addi r4, r4, lbl_80273DF8@l
    addi r4, r4, 0x1c
    bl fn_800C9ABC
    L801165F0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
