/* game/monster_80170058.s whole-unit conversion (wave-7 lane d50-w7d).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. The 27 fns' 30 mtctr r12/bctrl sites are
   computed function-pointer (vtable) calls with no table payload and
   transcribe as written (wave-3d proof). The 12 small-data reloc loads (the
   lone lwzu lbl_802EF4C8@l(r3) plus 11 lwz lbl@l(rX)) spell the @l form
   verbatim on array externs (row 2198 correction). The 46 sda21 dance
   reads go named-external scalars typed from symbols.txt: the .sdata2 dance
   words lbl_8036AB60/68/6C/70/78 are defined in the landed fragment
   game/data_8036A9A0.c and lbl_80368DC4 in game/data_80368DB8.c; the .sbss
   words lbl_80368138/13C/144/148, lbl_80367110, lbl_80367240 go
   named-external scalars with no definitions (row 2176). The 39
   far-global lis/addi @ha/@l pairs and lwz @l(rX) loads read
   lbl_80278080/lbl_8028459C etc. named-external arrays owned by the
   tree-owned bands data_80267B60_rodata.s / data_802832E0_head2.s /
   data_8028F2D0.s; the .bss words (lbl_802CA264, lbl_802EF4C8,
   lbl_803200AC, lbl_80330D68, lbl_80330EAC) need no definitions. This TU
   emits no .sdata2/.sdata/.data of its own, shifts no pool, needs no home
   grant.
*/

extern void fn_8000A420(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000C5E0(...);
extern void fn_8000CAA0(...);
extern void fn_8001C4FC(...);
extern void fn_8001CB64(...);
extern void fn_8001D580(...);
extern void fn_80023FF4(...);
extern void fn_80024398(...);
extern void fn_80027038(...);
extern void fn_800271C8(...);
extern void fn_80037BD0(...);
extern void fn_80037C20(...);
extern void fn_80037D54(...);
extern void fn_80037E00(...);
extern void fn_800381EC(...);
extern void fn_8003B2D0(...);
extern void fn_80050C90(...);
extern void fn_80091F70(...);
extern void fn_800939FC(...);
extern void fn_800951D0(...);
extern void fn_800C3C1C(...);
extern void fn_800C3D48(...);
extern void fn_800C42D8(...);
extern void fn_80105BC0(...);
extern void fn_80109020(...);
extern void fn_80109180(...);
extern void fn_801378E8(...);
extern void fn_80138808(...);
extern void fn_8013893C(...);
extern void fn_8013AC54(...);
extern void fn_8013AD70(...);
extern void fn_8013B064(...);
extern void fn_8013BC10(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_801400F4(...);
extern void fn_80140210(...);
extern void fn_80140234(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_80143570(...);
extern void fn_801435E0(...);
extern void fn_801436AC(...);
extern void fn_801439F0(...);
extern void fn_80143A84(...);
extern void fn_80143C9C(...);
extern void fn_80143E0C(...);
extern void fn_801475FC(...);
extern void fn_80164A24(...);
extern void fn_80164A48(...);
extern void fn_80164BB0(...);
extern void fn_80164CAC(...);
extern void fn_80164D24(...);
extern void fn_80164E78(...);
extern void fn_80164FBC(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_801673D0(...);
extern void fn_8016746C(...);
extern void fn_80171218(...);
extern void fn_801723A0(...);
extern void fn_80172C68(...);
extern void fn_80175924(...);
extern void fn_80179800(...);
extern void fn_80179DEC(...);
extern void fn_80179F8C(...);
extern void fn_80184C7C(...);
extern void fn_8018D900(...);
extern void fn_801EAA88(...);

extern unsigned char lbl_80278080[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_802919DC[];
extern unsigned char lbl_80291A3C[];
extern unsigned char lbl_80292090[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80292178[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C2C[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_80294580[];
extern unsigned char lbl_802945A0[];
extern unsigned char lbl_80294AE8[];
extern unsigned char lbl_80294B10[];
extern unsigned char lbl_8029518C[];
extern unsigned char lbl_802951B8[];
extern unsigned char lbl_802951E4[];
extern unsigned char lbl_80295280[];
extern unsigned char lbl_802952D0[];
extern unsigned char lbl_80295320[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330D68[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367110;
extern int lbl_80367240;
extern char lbl_80368138;
extern int lbl_8036813C;
extern char lbl_80368144;
extern int lbl_80368148;
extern float lbl_80368DC4;
extern double lbl_8036AB60;
extern float lbl_8036AB68;
extern float lbl_8036AB6C;
extern float lbl_8036AB70;
extern float lbl_8036AB78;

asm void fn_80170058(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x1
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r5, 0x4c(r3)
    stb r4, 0x78(r5)
    stb r0, 0x4a(r5)
    lwz r31, 0x40(r3)
    mr r4, r31
    bl fn_801400F4
    lha r5, 0xa(r31)
    li r0, 0x10
    mr r3, r30
    mr r4, r31
    sth r5, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r0, 0xe(r1)
    bl fn_8014027C
    lwz r4, 0x54(r30)
    li r0, 0x260
    mr r3, r30
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq L70118
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L70110
    cmplwi r3, 0x0
    beq L70110
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L70110:
    li r0, 0x0
    stw r0, 0x54(r30)
    L70118:
    mr r3, r30
    li r4, 0x109
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r4, r0
    bl fn_8014004C
    lis r3, lbl_80278080@ha
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x210
    bl fn_80109020
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80170160(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037E00
    extsb. r0, r3
    bge L701a0
    lis r3, lbl_802EF4C8@ha
    li r4, -0x1
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800951D0
    L701a0:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L701c4
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L701c4:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L701e0
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L701e0
    bl fn_80138808
    L701e0:
    lwz r31, 0x4c(r31)
    li r5, 0x0
    li r0, 0x3
    li r4, 0x0
    stb r5, 0x48(r31)
    mr r3, r31
    stw r0, 0x60(r31)
    stb r5, 0x4b(r31)
    bl fn_80164E78
    sth r3, 0x4c(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017021C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r29, r3
    lwz r30, 0x4c(r3)
    lwz r31, 0x54(r3)
    mr r3, r30
    bl fn_80164BB0
    lis r4, lbl_803200AC@ha
    mr r27, r3
    addi r0, r4, lbl_803200AC@l
    mr r3, r0
    bl fn_800C3D48
    lis r5, lbl_803200AC@ha
    mr r4, r27
    addi r0, r5, lbl_803200AC@l
    extsh r28, r3
    mr r3, r0
    bl fn_800C3C1C
    clrlwi. r0, r3, 24
    bne L702f8
    mr r4, r30
    addi r3, r1, 0x8
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    mr r4, r29
    stw r0, 0xc(r1)
    bl fn_8000CAA0
    lha r5, 0xc(r1)
    lis r6, 0x4330
    lha r0, 0xe(r1)
    lis r4, lbl_80278080@ha
    xoris r7, r5, 0x8000
    stw r6, 0x10(r1)
    xoris r5, r0, 0x8000
    addi r4, r4, lbl_80278080@l
    stw r7, 0x14(r1)
    addi r0, r4, 0x224
    lfd f2, lbl_8036AB60(r0)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f1, f0, f2
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x54(r3)
    b L703e8
    L702f8:
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1dd
    bl fn_801475FC
    lis r3, lbl_803200AC@ha
    slwi r4, r28, 3
    addi r0, r3, lbl_803200AC@l
    mr r3, r31
    add r28, r0, r4
    li r5, 0x0
    mr r4, r28
    bl fn_801439F0
    mr r3, r31
    bl fn_80143570
    mr r3, r31
    mr r4, r28
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r4, r3
    mr r3, r31
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r31
    mr r4, r28
    bl fn_801435E0
    mr r4, r3
    mr r3, r31
    bl fn_80143E0C
    mr r3, r27
    bl fn_8001D580
    mr r3, r30
    bl fn_80164A48
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_80294B10@ha
    addi r4, r4, lbl_802EF4C8@l
    li r0, 0x0
    stw r0, 0x4(r4)
    addi r3, r3, lbl_80294B10@l
    mr r4, r29
    bl fn_8000CAA0
    lha r4, 0x4c(r30)
    mr r3, r30
    bl fn_80164FBC
    extsh. r0, r3
    bge L703cc
    lha r4, 0x4c(r30)
    mr r3, r30
    bl fn_80164E78
    L703cc:
    extsh. r0, r3
    blt L703dc
    sth r3, 0x4c(r30)
    b L703e8
    L703dc:
    mr r3, r29
    li r4, 0x27
    bl fn_8000C070
    L703e8:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801703FC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    lwz r31, 0x4c(r3)
    mr r3, r31
    bl fn_80164BB0
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_8013FDA0
    mr r3, r31
    bl fn_80164BB0
    cmplw r30, r3
    beq L704ec
    mr r3, r31
    bl fn_80164BB0
    lis r4, lbl_80330D68@ha
    mr r30, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L704ec
    cmplwi r30, 0x0
    beq L704e0
    mr r4, r31
    addi r3, r1, 0x10
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x20(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x1c(r1)
    mr r4, r30
    lha r6, 0x1c(r1)
    lha r0, 0x1e(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x24(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L704ec
    L704e0:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L704ec:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L70508
    rlwinm. r0, r4, 0, 26, 26
    bne L70508
    li r3, 0x1
    L70508:
    clrlwi. r0, r3, 24
    bne L7071c
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r28, r4, r0
    rlwinm. r0, r28, 0, 23, 23
    beq L70608
    cmplwi r30, 0x0
    beq L70608
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L70608
    mr r3, r30
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L705fc
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    mr r4, r29
    stw r0, 0x18(r1)
    bl fn_8000CAA0
    lha r5, 0x18(r1)
    lis r6, 0x4330
    lha r0, 0x1a(r1)
    lis r4, lbl_80278080@ha
    xoris r7, r5, 0x8000
    stw r6, 0x28(r1)
    xoris r5, r0, 0x8000
    addi r4, r4, lbl_80278080@l
    stw r7, 0x2c(r1)
    addi r0, r4, 0x236
    lfd f2, lbl_8036AB60(r0)
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x54(r3)
    b L7071c
    L705fc:
    mr r3, r29
    bl fn_8000C188
    b L7071c
    L70608:
    rlwinm. r0, r28, 0, 20, 20
    beq L706b4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L706b4
    cmplwi r30, 0x0
    beq L706b4
    mr r4, r31
    addi r3, r1, 0x8
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x28(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x14(r1)
    mr r4, r29
    mr r5, r30
    lha r7, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x2c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L7071c
    L706b4:
    andi. r0, r28, 0xa00
    beq L706e0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L706e0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L7071c
    L706e0:
    rlwinm. r0, r28, 0, 22, 22
    beq L7071c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L7071c
    mr r3, r29
    li r4, 0x27
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L7071c:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8017073C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x4c(r3)
    bl fn_8013FF00
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L70780
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x248
    bl fn_801658DC
    L70780:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80170794(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r0, 0x1
    stw r31, 0xc(r1)
    lwz r31, 0x4c(r3)
    stb r0, 0x48(r31)
    mr r3, r31
    bl fn_80164E78
    sth r3, 0x4c(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801707D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037E00
    extsb. r0, r3
    bge L70814
    lis r3, lbl_802EF4C8@ha
    li r4, -0x1
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800951D0
    L70814:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L70838
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L70838:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L70854
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L70854
    bl fn_80138808
    L70854:
    lwz r3, 0x54(r31)
    li r5, 0x0
    li r0, 0x3
    li r4, 0x0
    stb r5, 0x4c(r3)
    lwz r31, 0x4c(r31)
    stw r0, 0x60(r31)
    mr r3, r31
    stb r5, 0x4b(r31)
    bl fn_80164E78
    sth r3, 0x4c(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80170894(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r28, r3
    lwz r31, 0x54(r3)
    lwz r30, 0x4c(r3)
    mr r3, r31
    bl fn_80143A84
    lwz r29, 0x0(r3)
    mr r3, r29
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x5
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L70990
    mr r3, r30
    bl fn_80164D24
    lwz r0, 0x60(r30)
    mr r27, r3
    clrlwi. r0, r0, 31
    beq L7090c
    extsh. r0, r27
    bge L70a34
    L7090c:
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    mr r4, r28
    stw r0, 0x14(r1)
    bl fn_8000CAA0
    lha r5, 0x14(r1)
    lis r6, 0x4330
    lha r0, 0x16(r1)
    lis r4, lbl_80278080@ha
    xoris r7, r5, 0x8000
    stw r6, 0x18(r1)
    xoris r5, r0, 0x8000
    addi r4, r4, lbl_80278080@l
    stw r7, 0x1c(r1)
    addi r0, r4, 0x260
    lfd f2, lbl_8036AB60(r0)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x54(r3)
    b L70abc
    L70990:
    mr r3, r30
    bl fn_80164CAC
    lwz r0, 0x60(r30)
    mr r27, r3
    rlwinm. r0, r0, 0, 30, 30
    beq L709b0
    extsh. r0, r27
    bge L70a34
    L709b0:
    mr r4, r31
    addi r3, r1, 0x8
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    mr r4, r28
    stw r0, 0x10(r1)
    bl fn_8000CAA0
    lha r5, 0x10(r1)
    lis r6, 0x4330
    lha r0, 0x12(r1)
    lis r4, lbl_80278080@ha
    xoris r7, r5, 0x8000
    stw r6, 0x20(r1)
    xoris r5, r0, 0x8000
    addi r4, r4, lbl_80278080@l
    stw r7, 0x24(r1)
    addi r0, r4, 0x260
    lfd f2, lbl_8036AB60(r0)
    lfd f0, 0x20(r1)
    stw r5, 0x1c(r1)
    fsubs f1, f0, f2
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x54(r3)
    b L70abc
    L70a34:
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1dd
    bl fn_801475FC
    mr r3, r30
    extsh r4, r27
    bl fn_80164A24
    mr r4, r29
    bl fn_8001C4FC
    mr r3, r30
    bl fn_80164A48
    mr r3, r31
    mr r4, r29
    bl fn_801436AC
    mr r3, r31
    bl fn_80143C9C
    mr r3, r29
    bl fn_8001D580
    lha r4, 0x4c(r30)
    mr r3, r30
    bl fn_80164FBC
    extsh. r0, r3
    bge L70aa0
    lha r4, 0x4c(r30)
    mr r3, r30
    bl fn_80164E78
    L70aa0:
    extsh. r0, r3
    blt L70ab0
    sth r3, 0x4c(r30)
    b L70abc
    L70ab0:
    mr r3, r28
    li r4, 0x24
    bl fn_8000C070
    L70abc:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80170AD0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    lwz r31, 0x54(r3)
    mr r3, r31
    bl fn_80143A84
    mr. r30, r3
    beq L70b30
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L70b58
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x272
    bl fn_801658DC
    b L70b58
    L70b30:
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L70b58
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x28a
    bl fn_801658DC
    L70b58:
    mr r3, r29
    bl fn_8013FDA0
    mr r3, r31
    bl fn_80143A84
    cmplw r30, r3
    beq L70c14
    mr r3, r31
    bl fn_80143A84
    lis r4, lbl_80330D68@ha
    mr r30, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L70c14
    cmplwi r30, 0x0
    beq L70c08
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x18(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x14(r1)
    lwz r4, 0x0(r30)
    lha r6, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x1c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L70c14
    L70c08:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L70c14:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L70c30
    rlwinm. r0, r4, 0, 26, 26
    bne L70c30
    li r3, 0x1
    L70c30:
    clrlwi. r0, r3, 24
    bne L70d90
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r28, r4, r0
    rlwinm. r0, r28, 0, 23, 23
    beq L70c7c
    cmplwi r30, 0x0
    beq L70c7c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L70c7c
    mr r3, r29
    bl fn_8000C188
    b L70d90
    L70c7c:
    rlwinm. r0, r28, 0, 20, 20
    beq L70d28
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L70d28
    cmplwi r30, 0x0
    beq L70d28
    mr r4, r31
    addi r3, r1, 0x8
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x20(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x10(r1)
    mr r4, r29
    lwz r5, 0x0(r30)
    lha r7, 0x10(r1)
    lha r0, 0x12(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L70d90
    L70d28:
    andi. r0, r28, 0xa00
    beq L70d54
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L70d54
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L70d90
    L70d54:
    rlwinm. r0, r28, 0, 22, 22
    beq L70d90
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L70d90
    mr r3, r29
    li r4, 0x24
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L70d90:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80170DB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x54(r3)
    bl fn_8013FF00
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L70df4
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x272
    bl fn_801658DC
    L70df4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80170E08(...) {
    nofralloc
    lwz r3, 0x54(r3)
    li r0, 0x1
    stb r0, 0x4c(r3)
    blr
}

asm void fn_80170E18(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x5c(r3)
    lbz r30, 0x62(r31)
    mr r3, r31
    extsb r30, r30
    bl fn_80023FF4
    stb r30, 0x62(r31)
    lwz r30, 0x5c(r29)
    lbz r0, 0x2c(r30)
    rlwinm. r0, r0, 0, 30, 30
    bne L70e64
    mr r3, r30
    bl fn_8000C5E0
    L70e64:
    mr r3, r30
    bl fn_8000A420
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L70e94
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x2a3
    bl fn_801658DC
    L70e94:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80170EB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80368138(r0)
    extsb. r0, r0
    bne L70f08
    lis r4, lbl_8028459C@ha
    lis r3, lbl_80292090@ha
    addi r0, r4, lbl_8028459C@l
    lis r4, lbl_80295320@ha
    stw r0, lbl_8036813C(r0)
    addi r5, r3, lbl_80292090@l
    lis r3, lbl_802952D0@ha
    li r0, 0x1
    stw r5, lbl_8036813C(r0)
    addi r4, r4, lbl_80295320@l
    addi r3, r3, lbl_802952D0@l
    stw r4, lbl_8036813C(r0)
    stw r3, lbl_8036813C(r0)
    stb r0, lbl_80368138(r0)
    L70f08:
    lbz r0, lbl_80368144(r0)
    extsb. r0, r0
    bne L70f28
    lis r3, lbl_80295280@ha
    li r0, 0x1
    addi r3, r3, lbl_80295280@l
    stb r0, lbl_80368144(r0)
    stw r3, lbl_80368148(r0)
    L70f28:
    li r3, 0x20
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L70fb0
    lis r5, lbl_802845E8@ha
    lis r4, lbl_802945A0@ha
    addi r0, r5, lbl_802845E8@l
    lis r5, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r6, r4, lbl_802945A0@l
    lis r4, lbl_802951E4@ha
    addi r0, r5, lbl_802920E0@l
    stw r6, 0x0(r3)
    li r10, 0x20
    li r9, 0x38
    li r8, 0x108
    stw r0, 0x4(r3)
    li r7, 0x1c
    li r6, 0x0
    lfs f0, lbl_8036AB68(r0)
    sth r10, 0x8(r3)
    li r5, 0x4
    addi r0, r4, lbl_802951E4@l
    sth r9, 0xa(r3)
    sth r8, 0xc(r3)
    sth r7, 0xe(r3)
    sth r6, 0x10(r3)
    sth r6, 0x12(r3)
    sth r6, 0x14(r3)
    sth r6, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r10, 0x1c(r3)
    sth r5, 0x1e(r3)
    stw r0, 0x4(r3)
    L70fb0:
    li r0, 0x0
    mr r4, r31
    sth r0, 0x1e(r3)
    li r5, 0x0
    bl fn_80024398
    stw r3, 0x5c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L70ff0
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x2a3
    bl fn_801658DC
    L70ff0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80171004(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x0
    li r4, 0x100
    stw r0, 0x24(r1)
    li r0, 0x1
    li r5, 0x0
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r7, 0x4c(r3)
    stb r6, 0x78(r7)
    stb r0, 0x4a(r7)
    bl fn_8013FF94
    mr. r4, r3
    beq L7107c
    lha r7, 0xc(r4)
    mr r3, r31
    lha r6, 0x10(r4)
    addi r5, r1, 0xc
    lha r0, 0xa(r4)
    subf r7, r7, r6
    li r6, 0x0
    extsh r7, r7
    sth r0, 0xc(r1)
    neg r0, r7
    sth r0, 0xe(r1)
    bl fn_80140258
    L7107c:
    li r3, 0x12c
    bl fn_800C42D8
    mr. r0, r3
    beq L710a8
    li r4, 0x260
    li r5, 0x84
    li r6, 0x108
    li r7, 0x110
    li r8, 0x1f4
    bl fn_80179800
    mr r0, r3
    L710a8:
    stw r0, 0x54(r31)
    lwz r4, 0x54(r31)
    cmplwi r4, 0x0
    beq L710c4
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L710c4:
    lwz r4, 0x54(r31)
    li r0, 0x105
    lis r3, lbl_803200AC@ha
    li r30, 0x0
    sth r0, 0x8(r4)
    addi r28, r3, lbl_803200AC@l
    li r4, 0x8
    li r0, 0x2
    lwz r3, 0x54(r31)
    sth r4, 0x24(r3)
    lwz r3, 0x54(r31)
    sth r0, 0x8a(r3)
    lwz r3, 0x54(r31)
    stb r30, 0x4c(r3)
    lwz r29, 0x54(r31)
    L71100:
    lwz r0, 0x0(r28)
    cmplwi r0, 0x0
    beq L7111c
    mr r3, r29
    mr r4, r28
    li r5, 0x0
    bl fn_801439F0
    L7111c:
    addi r30, r30, 0x1
    addi r28, r28, 0x8
    cmpwi r30, 0xc8
    blt L71100
    lwz r3, 0x54(r31)
    bl fn_80143570
    lwz r5, 0x54(r31)
    li r0, 0x0
    lis r4, lbl_802EF4C8@ha
    lis r3, fn_80175924@ha
    stw r0, 0x11c(r5)
    addi r4, r4, lbl_802EF4C8@l
    addi r0, r3, fn_80175924@l
    lwz r4, 0x0(r4)
    lwz r3, 0x54(r31)
    stw r0, 0x120(r3)
    stw r4, 0x124(r3)
    lwz r3, 0x54(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_801400F4
    lwz r4, 0x54(r31)
    li r0, 0x138
    mr r3, r31
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_8014027C
    li r3, 0x40
    bl fn_800C42D8
    mr. r4, r3
    beq L711cc
    li r4, 0x198
    li r5, 0x38
    li r6, 0xb8
    li r7, 0xbe
    bl fn_80171218
    mr r4, r3
    L711cc:
    li r3, 0x109
    li r0, 0x8
    sth r3, 0x8(r4)
    mr r3, r31
    sth r0, 0x24(r4)
    bl fn_801400F4
    lis r3, lbl_80278080@ha
    mr r4, r31
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x210
    bl fn_80109180
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80171218(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r9, lbl_8028FDB0@ha
    addi r0, r9, lbl_8028FDB0@l
    lis r10, lbl_80292230@ha
    stw r31, 0x1c(r1)
    addi r10, r10, lbl_80292230@l
    li r12, -0x1
    extsh r11, r4
    stw r30, 0x18(r1)
    extsh r8, r5
    addi r30, r8, 0x2c
    li r31, 0x2c
    stw r29, 0x14(r1)
    lis r9, lbl_802951B8@ha
    lfs f0, lbl_8036AB6C(r0)
    lis r8, lbl_8029518C@ha
    stw r0, 0x0(r3)
    li r0, 0x0
    stw r0, 0x4(r3)
    stw r10, 0x0(r3)
    extsh r10, r6
    add r29, r11, r10
    addi r11, r9, lbl_802951B8@l
    sth r12, 0x8(r3)
    li r12, 0xff
    li r10, 0x2
    li r9, 0x8
    sth r4, 0xa(r3)
    addi r4, r8, lbl_8029518C@l
    sth r5, 0xc(r3)
    sth r29, 0xe(r3)
    sth r30, 0x10(r3)
    sth r0, 0x12(r3)
    sth r0, 0x14(r3)
    sth r6, 0x16(r3)
    sth r31, 0x18(r3)
    sth r0, 0x1a(r3)
    sth r0, 0x1c(r3)
    stb r12, 0x1e(r3)
    stb r12, 0x1f(r3)
    stb r12, 0x20(r3)
    stb r12, 0x21(r3)
    sth r7, 0x22(r3)
    sth r0, 0x24(r3)
    stfs f0, 0x28(r3)
    stfs f0, 0x2c(r3)
    stfs f0, 0x30(r3)
    stw r0, 0x34(r3)
    stw r0, 0x38(r3)
    stw r11, 0x0(r3)
    sth r0, 0x3c(r3)
    sth r0, 0x3e(r3)
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    subf r5, r6, r5
    sth r10, 0x12(r3)
    extsh r5, r5
    subi r6, r7, 0x8
    sth r9, 0x14(r3)
    subi r5, r5, 0x2
    sth r5, 0x16(r3)
    sth r6, 0x18(r3)
    stw r4, 0x0(r3)
    sth r0, 0x3c(r3)
    sth r0, 0x3e(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    sth r0, 0x12(r3)
    subf r4, r5, r4
    sth r0, 0x14(r3)
    sth r4, 0x16(r3)
    sth r6, 0x18(r3)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_80171374(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    li r3, 0xd8
    stw r28, 0x10(r1)
    lwz r30, lbl_802EF4C8@l(r4)
    bl fn_800C42D8
    mr. r0, r3
    beq L713c8
    li r4, 0x38
    li r5, -0x7c
    li r6, 0x1f0
    li r7, 0x7c
    li r8, 0x226
    bl fn_80179F8C
    mr r0, r3
    L713c8:
    stw r0, 0x40(r29)
    lwz r4, 0x40(r29)
    cmplwi r4, 0x0
    beq L713e4
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L713e4:
    lwz r3, 0x40(r29)
    li r4, 0x8
    li r5, 0x100
    li r0, 0x1c
    sth r4, 0x24(r3)
    li r4, 0x3
    lwz r3, 0x40(r29)
    sth r5, 0x8(r3)
    lwz r3, 0x40(r29)
    sth r0, 0x5a(r3)
    lwz r3, 0x40(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r3, 0x40(r29)
    li r0, 0x3
    sth r0, 0x58(r3)
    bl fn_801EAA88
    clrlwi. r0, r3, 24
    bne L71460
    lis r3, lbl_802CA264@ha
    lwz r31, 0x40(r29)
    lwz r28, lbl_802CA264@l(r3)
    b L71458
    L71448:
    mr r3, r31
    mr r4, r28
    bl fn_8013B064
    lwz r28, 0x184(r28)
    L71458:
    cmplwi r28, 0x0
    bne L71448
    L71460:
    lis r3, lbl_802CA264@ha
    lwz r31, 0x40(r29)
    addi r3, r3, lbl_802CA264@l
    lwz r28, 0x3c(r3)
    b L71484
    L71474:
    mr r3, r31
    mr r4, r28
    bl fn_8013B064
    lwz r28, 0x184(r28)
    L71484:
    cmplwi r28, 0x0
    bne L71474
    lwz r3, 0x40(r29)
    mr r4, r30
    bl fn_8013AD70
    lfs f0, lbl_8036AB78(r0)
    li r3, 0x7c
    lwz r4, 0x40(r29)
    stfs f0, 0x30(r4)
    bl fn_800C42D8
    mr. r0, r3
    beq L714c8
    li r4, 0x20
    li r5, 0x84
    li r6, 0x1f4
    bl fn_80179DEC
    mr r0, r3
    L714c8:
    stw r0, 0x4c(r29)
    lwz r4, 0x4c(r29)
    cmplwi r4, 0x0
    beq L714e4
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L714e4:
    lwz r3, 0x4c(r29)
    li r4, 0x8
    li r0, 0x103
    sth r4, 0x24(r3)
    lwz r3, 0x4c(r29)
    sth r0, 0x8(r3)
    lwz r3, 0x40(r29)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x4c(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r5, 0x4c(r29)
    li r8, 0x1
    lis r4, fn_801723A0@ha
    lis r3, lbl_802EF4C8@ha
    stb r8, 0x48(r5)
    li r7, 0x0
    li r6, 0x2
    addi r0, r4, fn_801723A0@l
    lwz r5, 0x4c(r29)
    addi r4, r3, lbl_802EF4C8@l
    mr r3, r29
    stb r8, 0x78(r5)
    lwz r5, 0x4c(r29)
    stb r7, 0x4a(r5)
    lwz r5, 0x4c(r29)
    stw r6, 0x60(r5)
    lwz r5, 0x4c(r29)
    stb r8, 0x4b(r5)
    lwz r5, 0x4c(r29)
    stw r0, 0x70(r5)
    stw r30, 0x74(r5)
    lbz r0, 0x15(r4)
    lwz r4, 0x4c(r29)
    sth r0, 0x4c(r4)
    lwz r4, 0x4c(r29)
    bl fn_801400F4
    li r3, 0x50
    bl fn_800C42D8
    mr. r31, r3
    beq L7166c
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x130
    stw r12, 0x4(r31)
    li r11, 0x94
    li r10, 0x248
    li r9, 0xd4
    stw r6, 0x0(r31)
    li r8, 0x118
    li r7, 0x40
    li r6, 0xff
    sth r5, 0x8(r31)
    li r5, 0x1fe
    lfs f0, lbl_8036AB6C(r0)
    lis r4, lbl_80292178@ha
    sth r0, 0xa(r31)
    addi r0, r4, lbl_80292178@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    stb r6, 0x3c(r31)
    stb r6, 0x3d(r31)
    stb r6, 0x3e(r31)
    stb r6, 0x3f(r31)
    stw r12, 0x40(r31)
    sth r12, 0x44(r31)
    sth r12, 0x46(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L7166c:
    stw r31, 0x48(r29)
    lwz r4, 0x48(r29)
    cmplwi r4, 0x0
    beq L71688
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L71688:
    lwz r4, 0x48(r29)
    li r5, 0x8
    li r0, 0x102
    li r3, 0x2
    sth r5, 0x24(r4)
    lwz r4, 0x48(r29)
    sth r0, 0x8(r4)
    lwz r4, 0x48(r29)
    lwz r0, 0x34(r4)
    ori r0, r0, 0x10
    stw r0, 0x34(r4)
    bl fn_8018D900
    lbz r5, 0x0(r3)
    addi r0, r1, 0x8
    stb r5, 0x8(r1)
    lbz r4, 0x1(r3)
    stb r4, 0x9(r1)
    lbz r4, 0x2(r3)
    stb r4, 0xa(r1)
    lbz r3, 0x3(r3)
    stb r3, 0xb(r1)
    lwz r4, 0x48(r29)
    addi r3, r4, 0x3c
    cmplw r3, r0
    beq L71708
    stb r5, 0x3c(r4)
    lbz r0, 0x9(r1)
    stb r0, 0x3d(r4)
    lbz r0, 0xa(r1)
    stb r0, 0x3e(r4)
    lbz r0, 0xb(r1)
    stb r0, 0x3f(r4)
    L71708:
    lfs f0, lbl_8036AB70(r0)
    lis r3, lbl_80278080@ha
    lwz r4, 0x48(r29)
    addi r3, r3, lbl_80278080@l
    addi r0, r3, 0x2bb
    li r3, 0x54
    stfs f0, 0x2c(r4)
    lwz r4, 0x48(r29)
    stw r0, 0x40(r4)
    bl fn_800C42D8
    mr. r31, r3
    beq L7180c
    lis r4, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    lis r5, lbl_80291A3C@ha
    stw r0, 0x0(r31)
    li r28, 0x0
    addi r7, r6, lbl_80292230@l
    li r6, -0x1
    stw r28, 0x4(r31)
    li r12, 0x260
    li r0, 0x12c
    li r11, 0x368
    stw r7, 0x0(r31)
    li r10, 0x181
    li r9, 0x108
    li r8, 0x55
    sth r6, 0x8(r31)
    li r7, 0xff
    li r6, 0x1f4
    lfs f0, lbl_8036AB6C(r0)
    sth r12, 0xa(r31)
    addi r5, r5, lbl_80291A3C@l
    lis r4, 0x1
    sth r0, 0xc(r31)
    addi r0, r4, 0x3c
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r28, 0x12(r31)
    sth r28, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r28, 0x1a(r31)
    sth r28, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r28, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r28, 0x34(r31)
    stw r28, 0x38(r31)
    stw r5, 0x0(r31)
    stw r28, 0x3c(r31)
    stw r0, 0x40(r31)
    stw r28, 0x4c(r31)
    stw r28, 0x50(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L7180c:
    stw r31, 0x44(r29)
    lwz r4, 0x44(r29)
    cmplwi r4, 0x0
    beq L71828
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L71828:
    lwz r3, 0x44(r29)
    li r5, 0x101
    li r4, 0x8
    li r0, 0x1
    sth r5, 0x8(r3)
    lwz r3, 0x44(r29)
    sth r4, 0x24(r3)
    lwz r3, 0x44(r29)
    stw r0, 0x4c(r3)
    lwz r3, 0x44(r29)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x40(r29)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x44(r29)
    bl fn_80138808
    li r3, 0x4c
    bl fn_800C42D8
    mr. r31, r3
    beq L71948
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_80292230@l
    lis r4, lbl_802919DC@ha
    li r5, -0x1
    stw r12, 0x4(r31)
    li r0, 0x138
    li r11, 0x6c
    li r10, 0x240
    stw r6, 0x0(r31)
    li r9, 0x13c
    li r8, 0x108
    li r7, 0xd0
    sth r5, 0x8(r31)
    li r6, 0xff
    li r5, 0x1f4
    lfs f0, lbl_8036AB6C(r0)
    sth r0, 0xa(r31)
    addi r4, r4, lbl_802919DC@l
    li r0, 0x1
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r4, 0x0(r31)
    stw r12, 0x44(r31)
    stb r0, 0x48(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L71948:
    li r0, 0x107
    mr r3, r31
    sth r0, 0x8(r31)
    mr r4, r30
    lwz r0, 0x34(r31)
    ori r0, r0, 0x10
    stw r0, 0x34(r31)
    bl fn_801378E8
    li r3, 0x0
    li r0, 0x4
    stb r3, 0x48(r31)
    mr r3, r29
    mr r4, r31
    sth r0, 0x24(r31)
    bl fn_801400F4
    li r3, 0x58
    bl fn_800C42D8
    mr. r31, r3
    beq L71a70
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C2C@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x28
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x62
    li r8, 0x3a
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x226
    lfs f0, lbl_8036AB6C(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C2C@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    L71a70:
    li r0, 0x106
    li r7, 0x140
    sth r0, 0x8(r31)
    li r6, 0x2
    li r5, 0x0
    li r0, 0x4
    lwz r8, 0x34(r31)
    mr r3, r29
    mr r4, r31
    ori r8, r8, 0x10
    stw r8, 0x34(r31)
    sth r7, 0x4e(r31)
    stb r6, 0x4c(r31)
    stw r5, 0x48(r31)
    sth r0, 0x24(r31)
    bl fn_801400F4
    lis r4, lbl_80278080@ha
    mr r3, r31
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x2d2
    bl fn_801658DC
    lwz r4, 0x4c(r29)
    mr r3, r29
    bl fn_8013FF00
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L71af8
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x2e7
    bl fn_801658DC
    L71af8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80171B18(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r31, 0x40(r3)
    mr r4, r31
    bl fn_801400F4
    lha r5, 0xa(r31)
    li r0, 0x10
    mr r3, r30
    mr r4, r31
    sth r5, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r0, 0xe(r1)
    bl fn_8014027C
    lwz r31, 0x4c(r30)
    li r5, 0x0
    li r0, 0x3
    li r4, 0x0
    stb r5, 0x48(r31)
    mr r3, r31
    stw r0, 0x60(r31)
    stb r5, 0x4b(r31)
    stb r5, 0x4b(r31)
    stw r5, 0x70(r31)
    stw r5, 0x74(r31)
    bl fn_80164E78
    sth r3, 0x4c(r31)
    mr r3, r30
    li r4, 0x107
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    li r0, 0x260
    lha r7, 0xc(r4)
    mr r3, r30
    addi r5, r1, 0x8
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    mr r3, r30
    li r4, 0x106
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    li r5, 0x0
    bl fn_80140210
    mr r3, r30
    mr r4, r31
    bl fn_8013FF00
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80171C0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lis r3, lbl_802EF4C8@ha
    stw r29, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r28, 0x10(r1)
    lwz r31, 0x4c(r30)
    lha r29, 0x4c(r31)
    bl fn_80027038
    lwz r12, 0x0(r31)
    lis r4, lbl_802EF4C8@ha
    lwz r28, lbl_802EF4C8@l(r4)
    mr r3, r31
    lwz r12, 0x34(r12)
    mr r4, r28
    mtctr r12
    bctrl
    mr r3, r28
    bl fn_8003B2D0
    extsb r4, r3
    mr r3, r28
    bl fn_800381EC
    lis r4, lbl_80330EAC@ha
    lwz r3, 0x44(r30)
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 27, 27
    beq L71c9c
    mr r4, r28
    bl fn_80138808
    mr r3, r28
    bl fn_80050C90
    L71c9c:
    mr r3, r31
    mr r4, r29
    bl fn_80164FBC
    extsh. r0, r3
    bge L71cbc
    mr r3, r31
    mr r4, r29
    bl fn_80164E78
    L71cbc:
    extsh. r0, r3
    blt L71cd8
    sth r3, 0x4c(r31)
    mr r3, r30
    li r4, 0x1a
    bl fn_8000C070
    b L71ce4
    L71cd8:
    mr r3, r30
    li r4, 0x1c
    bl fn_8000C070
    L71ce4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80171D04(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_802EF4C8@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x8(r31)
    cmpwi r0, 0x81
    beq L71d44
    bge L71d8c
    cmpwi r0, 0x80
    bge L71d84
    b L71d8c
    L71d44:
    lwz r30, 0x4c(r29)
    mr r3, r30
    bl fn_80164BB0
    cmplwi r3, 0x0
    beq L71d8c
    li r0, 0x4
    lis r3, lbl_802EF4C8@ha
    stb r0, 0x8(r31)
    mr r4, r29
    lwzu r0, lbl_802EF4C8@l(r3)
    stw r0, 0x4(r3)
    lha r0, 0x4c(r30)
    stb r0, 0xa(r3)
    stb r0, 0x15(r3)
    bl fn_800271C8
    b L71d8c
    L71d84:
    li r4, 0x1a
    bl fn_8000C070
    L71d8c:
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L71db4
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x2e7
    bl fn_801658DC
    L71db4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80171DD0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x106
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8013FF94
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x2d2
    bl fn_801658DC
    li r3, 0x0
    li r4, 0x0
    bl fn_8013BC10
    mr r31, r3
    li r0, 0x198
    sth r0, 0x8(r31)
    li r3, 0x38
    li r0, 0x1
    li r30, 0x0
    sth r3, 0xa(r31)
    stb r0, 0x24(r31)
    b L71e88
    L71e3c:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r3)
    mr r29, r3
    li r4, 0x2
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r29
    li r4, 0x3
    lwz r12, 0x0(r29)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    addi r30, r30, 0x1
    L71e88:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L71e3c
    mr r3, r31
    mr r4, r28
    li r5, 0x0
    bl fn_80024398
    mr r3, r28
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L71ee0
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x1ca
    bl fn_801658DC
    L71ee0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80171F00(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x106
    li r5, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    mr r28, r3
    lwz r31, 0x4c(r3)
    bl fn_8013FF94
    mr r0, r3
    mr r3, r31
    mr r30, r0
    bl fn_80164BB0
    mr r0, r3
    mr r3, r28
    mr r29, r0
    bl fn_8013FDA0
    mr r3, r31
    bl fn_80164BB0
    cmplw r29, r3
    beq L72004
    mr r3, r31
    bl fn_80164BB0
    lis r4, lbl_80330D68@ha
    mr r29, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L72004
    cmplwi r29, 0x0
    beq L71ff8
    mr r4, r31
    addi r3, r1, 0x10
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x20(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x1c(r1)
    mr r4, r29
    lha r6, 0x1c(r1)
    lha r0, 0x1e(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x24(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L72004
    L71ff8:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L72004:
    lis r4, lbl_80278080@ha
    mr r3, r30
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x2ff
    bl fn_801658DC
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L72034
    rlwinm. r0, r4, 0, 26, 26
    bne L72034
    li r3, 0x1
    L72034:
    clrlwi. r0, r3, 24
    bne L72248
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r30, r4, r0
    rlwinm. r0, r30, 0, 23, 23
    beq L72134
    cmplwi r29, 0x0
    beq L72134
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L72134
    lis r3, lbl_802EF4C8@ha
    lwz r4, 0x0(r29)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80091F70
    clrlwi. r0, r3, 24
    bne L72114
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    mr r4, r28
    stw r0, 0x18(r1)
    bl fn_8000CAA0
    lha r5, 0x18(r1)
    lis r6, 0x4330
    lha r0, 0x1a(r1)
    lis r4, lbl_80278080@ha
    xoris r7, r5, 0x8000
    stw r6, 0x28(r1)
    xoris r5, r0, 0x8000
    addi r4, r4, lbl_80278080@l
    stw r7, 0x2c(r1)
    addi r0, r4, 0x316
    lfd f2, lbl_8036AB60(r0)
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x54(r3)
    b L72248
    L72114:
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1dd
    bl fn_801475FC
    mr r3, r28
    bl fn_8000C188
    b L72248
    L72134:
    rlwinm. r0, r30, 0, 20, 20
    beq L721e0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L721e0
    cmplwi r29, 0x0
    beq L721e0
    mr r4, r31
    addi r3, r1, 0x8
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x28(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x14(r1)
    mr r4, r28
    mr r5, r29
    lha r7, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x2c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L72248
    L721e0:
    andi. r0, r30, 0xa00
    beq L7220c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L7220c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L72248
    L7220c:
    rlwinm. r0, r30, 0, 22, 22
    beq L72248
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L72248
    mr r3, r28
    li r4, 0x1c
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L72248:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80172268(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    li r7, 0x1
    stw r0, 0x24(r1)
    addi r5, r4, lbl_802EF4C8@l
    li r6, 0x2
    li r4, 0x0
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r30, 0x4c(r3)
    lis r3, fn_801723A0@ha
    addi r0, r3, fn_801723A0@l
    stb r7, 0x48(r30)
    mr r3, r30
    stw r6, 0x60(r30)
    stb r7, 0x4b(r30)
    lwz r5, 0x0(r5)
    stw r0, 0x70(r30)
    stw r5, 0x74(r30)
    bl fn_80164E78
    sth r3, 0x4c(r30)
    mr r3, r31
    li r4, 0x107
    li r5, 0x0
    bl fn_8013FF94
    lha r0, 0xa(r3)
    mr r4, r3
    cmpwi r0, 0x138
    ble L72308
    lha r7, 0xc(r4)
    li r0, 0x138
    mr r3, r31
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    L72308:
    mr r3, r31
    li r4, 0x106
    li r5, 0x0
    bl fn_8013FF94
    mr r29, r3
    bl fn_8013893C
    lfs f0, lbl_8036AB6C(r0)
    fcmpo cr0, f1, f0
    bge L7233c
    mr r3, r31
    mr r4, r29
    li r5, 0x0
    bl fn_80140234
    L7233c:
    lis r4, lbl_80278080@ha
    mr r3, r29
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x2ff
    bl fn_801658DC
    mr r3, r31
    mr r4, r30
    bl fn_8013FF00
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L72384
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x2e7
    bl fn_801658DC
    L72384:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801723A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq L723c0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L723c8
    L723c0:
    li r3, 0x0
    b L723d8
    L723c8:
    mr r3, r4
    mr r4, r0
    bl fn_800939FC
    clrlwi r3, r3, 24
    L723d8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801723E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x24(r1)
    addi r5, r1, 0x8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r4, 0x40(r3)
    lha r8, 0xc(r4)
    lha r7, 0x10(r4)
    lha r0, 0xa(r4)
    subf r7, r8, r7
    extsh r7, r7
    sth r0, 0x8(r1)
    neg r0, r7
    sth r0, 0xa(r1)
    bl fn_80140258
    li r3, 0x4c
    bl fn_800C42D8
    mr. r31, r3
    beq L72508
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_80292230@l
    lis r4, lbl_802919DC@ha
    li r5, -0x1
    stw r12, 0x4(r31)
    li r0, 0x260
    li r11, 0x6c
    li r10, 0x368
    stw r6, 0x0(r31)
    li r9, 0x13c
    li r8, 0x108
    li r7, 0xd0
    sth r5, 0x8(r31)
    li r6, 0xff
    li r5, 0x1f4
    lfs f0, lbl_8036AB6C(r0)
    sth r0, 0xa(r31)
    addi r4, r4, lbl_802919DC@l
    li r0, 0x1
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r4, 0x0(r31)
    stw r12, 0x44(r31)
    stb r0, 0x48(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L72508:
    li r0, 0x107
    lis r3, lbl_802EF4C8@ha
    sth r0, 0x8(r31)
    addi r4, r3, lbl_802EF4C8@l
    mr r3, r31
    lwz r0, 0x34(r31)
    ori r0, r0, 0x10
    stw r0, 0x34(r31)
    lwz r4, 0x0(r4)
    bl fn_801378E8
    li r3, 0x0
    li r0, 0x4
    stb r3, 0x48(r31)
    mr r3, r30
    mr r4, r31
    sth r0, 0x24(r31)
    bl fn_801400F4
    li r3, 0x58
    bl fn_800C42D8
    mr. r4, r3
    beq L72638
    lis r3, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r5, lbl_80293C84@ha
    stw r0, 0x0(r4)
    li r31, 0x0
    lis r3, lbl_80293C2C@ha
    addi r6, r6, lbl_80292230@l
    stw r31, 0x4(r4)
    li r0, -0x1
    li r12, 0x28
    li r11, 0x260
    stw r6, 0x0(r4)
    li r10, 0x62
    li r9, 0x3a
    li r8, 0xff
    sth r0, 0x8(r4)
    li r7, 0x226
    lfs f0, lbl_8036AB6C(r0)
    addi r6, r5, lbl_80293C84@l
    sth r31, 0xa(r4)
    li r5, 0x1
    addi r0, r3, lbl_80293C2C@l
    sth r12, 0xc(r4)
    sth r11, 0xe(r4)
    sth r10, 0x10(r4)
    sth r31, 0x12(r4)
    sth r31, 0x14(r4)
    sth r11, 0x16(r4)
    sth r9, 0x18(r4)
    sth r31, 0x1a(r4)
    sth r31, 0x1c(r4)
    stb r8, 0x1e(r4)
    stb r8, 0x1f(r4)
    stb r8, 0x20(r4)
    stb r8, 0x21(r4)
    sth r7, 0x22(r4)
    sth r31, 0x24(r4)
    stfs f0, 0x28(r4)
    stfs f0, 0x2c(r4)
    stfs f0, 0x30(r4)
    stw r31, 0x34(r4)
    stw r31, 0x38(r4)
    stw r6, 0x0(r4)
    stw r31, 0x3c(r4)
    stw r31, 0x40(r4)
    stw r31, 0x44(r4)
    stw r31, 0x40(r4)
    stw r31, 0x48(r4)
    stb r5, 0x4c(r4)
    sth r31, 0x4e(r4)
    sth r31, 0x50(r4)
    sth r31, 0x52(r4)
    sth r31, 0x54(r4)
    stw r0, 0x0(r4)
    L72638:
    li r0, 0x106
    li r7, 0x140
    sth r0, 0x8(r4)
    li r6, 0x2
    li r5, 0x0
    li r0, 0x4
    lwz r8, 0x34(r4)
    mr r3, r30
    lfs f0, lbl_8036AB70(r0)
    ori r8, r8, 0x10
    stw r8, 0x34(r4)
    sth r7, 0x4e(r4)
    stb r6, 0x4c(r4)
    stw r5, 0x48(r4)
    sth r0, 0x24(r4)
    stfs f0, 0x2c(r4)
    bl fn_801400F4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80172694(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x5c(r3)
    mr r3, r31
    bl fn_8000A420
    lbz r30, 0x62(r31)
    mr r3, r31
    extsb r30, r30
    bl fn_80023FF4
    stb r30, 0x62(r31)
    lwz r3, 0x5c(r29)
    bl fn_8000C5E0
    lwz r31, 0x4c(r29)
    li r5, 0x0
    lwz r30, 0x40(r29)
    li r0, 0x3
    mr r3, r31
    li r4, 0x0
    stb r5, 0x48(r31)
    stw r0, 0x60(r31)
    stb r5, 0x4b(r31)
    stw r5, 0x70(r31)
    stw r5, 0x74(r31)
    bl fn_80164E78
    sth r3, 0x4c(r31)
    mr r3, r29
    mr r4, r30
    bl fn_8013FF00
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L7273c
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L7273c:
    lwz r3, 0x44(r29)
    cmplwi r3, 0x0
    beq L72758
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L72758
    bl fn_80138808
    L72758:
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L72780
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x1fd
    bl fn_801658DC
    L72780:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017279C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r28, r3
    lwz r31, 0x4c(r3)
    mr r3, r31
    bl fn_80164BB0
    mr r0, r3
    mr r3, r28
    mr r30, r0
    bl fn_8013FDA0
    mr r3, r31
    bl fn_80164BB0
    cmplw r30, r3
    beq L72880
    mr r3, r31
    bl fn_80164BB0
    lis r4, lbl_80330D68@ha
    mr r30, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L72880
    cmplwi r30, 0x0
    beq L72874
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x18(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x14(r1)
    mr r4, r30
    lha r6, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x1c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L72880
    L72874:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L72880:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L7289c
    rlwinm. r0, r4, 0, 26, 26
    bne L7289c
    li r3, 0x1
    L7289c:
    clrlwi. r0, r3, 24
    bne L72b60
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r27, r4, r0
    rlwinm. r0, r27, 0, 23, 23
    beq L72a4c
    cmplwi r30, 0x0
    beq L72a4c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L72a4c
    mr r3, r31
    lis r4, lbl_802EF4C8@ha
    lwz r12, 0x0(r31)
    addi r5, r4, lbl_802EF4C8@l
    mr r4, r30
    lwz r26, 0x0(r5)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L72920
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x322
    bl fn_801475FC
    b L72b60
    L72920:
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x330
    bl fn_801475FC
    lis r3, lbl_802EF4C8@ha
    lha r4, 0x4c(r31)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037BD0
    lbz r0, 0x5(r3)
    li r4, 0x0
    rlwimi r0, r4, 7, 24, 24
    mr r4, r26
    stb r0, 0x5(r3)
    mr r3, r31
    lwz r12, 0x0(r31)
    lha r27, 0x4c(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    sth r27, 0x4c(r31)
    lwz r0, 0x60(r31)
    cmpwi r0, 0x2
    beq L729bc
    bge L72994
    cmpwi r0, 0x1
    bge L729a0
    b L72a00
    L72994:
    cmpwi r0, 0x4
    bge L72a00
    b L729d8
    L729a0:
    mr r3, r26
    bl fn_80037D54
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    mr r29, r0
    b L72a00
    L729bc:
    mr r3, r26
    bl fn_80037C20
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    mr r29, r0
    b L72a00
    L729d8:
    mr r3, r26
    li r29, 0x0
    bl fn_80037D54
    cmplwi r3, 0x0
    bne L729fc
    mr r3, r26
    bl fn_80037C20
    cmplwi r3, 0x0
    beq L72a00
    L729fc:
    li r29, 0x1
    L72a00:
    mr r3, r30
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x1
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L72a40
    lis r3, lbl_80294AE8@ha
    mr r4, r28
    addi r3, r3, lbl_80294AE8@l
    bl fn_8000CAA0
    L72a40:
    clrlwi. r0, r29, 24
    beq L72b40
    b L72b60
    L72a4c:
    rlwinm. r0, r27, 0, 20, 20
    beq L72af8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L72af8
    cmplwi r30, 0x0
    beq L72af8
    mr r4, r31
    addi r3, r1, 0x8
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x20(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x10(r1)
    mr r4, r28
    mr r5, r30
    lha r7, 0x10(r1)
    lha r0, 0x12(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L72b60
    L72af8:
    andi. r0, r27, 0xa00
    beq L72b24
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L72b24
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L72b60
    L72b24:
    rlwinm. r0, r27, 0, 22, 22
    beq L72b60
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L72b60
    L72b40:
    mr r3, r28
    li r4, 0x18
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L72b60:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80172B74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x8
    stw r0, 0x14(r1)
    li r0, 0x1
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lis r3, lbl_802EF4C8@ha
    lwz r31, 0x4c(r30)
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x48(r31)
    lwz r3, 0x0(r3)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L72bcc
    li r3, 0x2
    li r0, 0x1
    stw r3, 0x60(r31)
    stb r0, 0x4b(r31)
    L72bcc:
    lis r3, lbl_802EF4C8@ha
    lis r4, fn_80172C68@ha
    addi r5, r3, lbl_802EF4C8@l
    mr r3, r31
    lwz r5, 0x0(r5)
    addi r0, r4, fn_80172C68@l
    li r4, 0x0
    stw r0, 0x70(r31)
    stw r5, 0x74(r31)
    bl fn_80164E78
    sth r3, 0x4c(r31)
    mr r3, r30
    mr r4, r31
    bl fn_8013FF00
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L72c2c
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x343
    bl fn_801658DC
    L72c2c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
