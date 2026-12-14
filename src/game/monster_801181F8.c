/* game/monster_801181F8.s whole-unit conversion (wave-8 lane d50-w8d).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2190 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. Zero indirect sites (no bctrl/mtctr/bctr,
   no jumptables) in this unit. Dance reads spell lbl_8036A1E8(r0) plain and
   lbl_8036A1E8+8(r0) named-external through the defined anchor u8[4] in
   game/data_8036A180.c (row 2175, monster_8011ABC0 precedent on the same
   word), so this TU emits no .sdata2/.sdata of its own, shifts no pool, needs
   no home grant. The three li-immediate sites (lbl_80366E88/lbl_80367A40)
   spell la rX, LBL (row 2185; scalar extern emits the whole-word EMB_SDA21
   the MW linker resolves to addi rX, r13). The lone
   lwzu lbl_802CA264@l(r3) keeps its @l reloc verbatim (row 2198 correction).
   The fn-address lis@ha/addi@l pairs (fn_80119738/fn_80119768) read extern
   void decls (monster_8009A67C.c precedent). All other labels read
   named-external through dtk's auto bands.
*/

extern void GXSetBlendMode(...);
extern void fn_8000A420(...);
extern void fn_8000A430(...);
extern void fn_8000BD98(...);
extern void fn_8000C060(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8000E0E4(...);
extern void fn_80015648(...);
extern void fn_80015680(...);
extern void fn_80016BDC(...);
extern void fn_80018AE4(...);
extern void fn_80018AF4(...);
extern void fn_80018B04(...);
extern void fn_80018B18(...);
extern void fn_8002297C(...);
extern void fn_80024398(...);
extern void fn_8002833C(...);
extern void fn_8002F62C(...);
extern void fn_8002F658(...);
extern void fn_8002F6E8(...);
extern void fn_8002F728(...);
extern void fn_8003D60C(...);
extern void fn_8003D68C(...);
extern void fn_8003F670(...);
extern void fn_8003FCCC(...);
extern void fn_8004A1F0(...);
extern void fn_8004A224(...);
extern void fn_8004A864(...);
extern void fn_8004AAA4(...);
extern void fn_8005BA10(...);
extern void fn_8006785C(...);
extern void fn_800A6AAC(...);
extern void fn_800A6AE4(...);
extern void fn_800A8400(...);
extern void fn_800A8450(...);
extern void fn_800A8478(...);
extern void fn_800AA794(...);
extern void fn_800AACDC(...);
extern void fn_800C1060(...);
extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_80119738(...);
extern void fn_80119768(...);
extern void fn_8011A2FC(...);
extern void fn_8011A4E4(...);
extern void fn_8011ACFC(...);
extern void fn_8011C018(...);
extern void fn_8011C164(...);
extern void fn_8011C2B8(...);
extern void fn_8011C404(...);
extern void fn_8013BFFC(...);
extern void fn_8013FEC0(...);
extern void fn_8013FED0(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_801400F4(...);
extern void fn_80140210(...);
extern void fn_80140234(...);
extern void fn_80140304(...);
extern void fn_801475FC(...);
extern void fn_801481CC(...);
extern void fn_8014832C(...);
extern void fn_80148980(...);
extern void fn_8014CBD8(...);
extern void fn_80161F7C(...);
extern void fn_80161FB8(...);
extern void fn_80162054(...);
extern void fn_801620AC(...);
extern void fn_801658DC(...);
extern void fn_8016B730(...);
extern void fn_8016E9DC(...);
extern void fn_8018DB4C(...);
extern void fn_801AA120(...);
extern void fn_801D3B14(...);
extern void strlen(...);

extern unsigned char lbl_80274508[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80286590[];
extern unsigned char lbl_80286664[];
extern unsigned char lbl_8028F790[];
extern unsigned char lbl_8028F7B8[];
extern unsigned char lbl_8028F7EC[];
extern unsigned char lbl_8028FA3C[];
extern unsigned char lbl_8028FABC[];
extern unsigned char lbl_8028FB10[];
extern unsigned char lbl_8028FB64[];
extern unsigned char lbl_8028FBB8[];
extern unsigned char lbl_8028FC0C[];
extern unsigned char lbl_8028FC60[];
extern unsigned char lbl_8028FCB4[];
extern unsigned char lbl_8028FD08[];
extern unsigned char lbl_8028FD5C[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_802921E0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_80330708[];
extern short lbl_80366E88;
extern int lbl_80367110;
extern int lbl_803671C0;
extern int lbl_80367240;
extern int lbl_80367289;
extern int lbl_803679F0;
extern int lbl_803679F4;
extern int lbl_803679F5;
extern int lbl_803679F8;
extern int lbl_803679FC;
extern int lbl_80367A00;
extern int lbl_80367A04;
extern int lbl_80367A08;
extern int lbl_80367A0C;
extern int lbl_80367A10;
extern int lbl_80367A14;
extern int lbl_80367A18;
extern int lbl_80367A1C;
extern int lbl_80367A20;
extern int lbl_80367A24;
extern int lbl_80367A28;
extern int lbl_80367A2C;
extern int lbl_80367A30;
extern int lbl_80367A34;
extern int lbl_80367A38;
extern int lbl_80367A3C;
extern int lbl_80367A40;
extern int lbl_80367A48;
extern float lbl_8036A1E0;
extern float lbl_8036A1E4;
extern float lbl_8036A1E8;
extern float lbl_8036A1F8;
extern float lbl_8036A1FC;

asm void fn_801181F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L18228
    bge L1823c
    cmpwi r0, 0x80
    bge L18234
    b L1823c
    L18228:
    li r4, 0x12
    bl fn_8000C070
    b L1823c
    L18234:
    li r4, 0x1
    bl fn_8000C070
    L1823c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011824C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80274508@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80274508@l
    addi r3, r3, 0x162
    bl fn_8000E0E4
    bl fn_8013BFFC
    li r0, 0x1
    mr r4, r31
    stb r0, 0x24(r3)
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011829C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80018AE4
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x81
    beq L182d8
    bge L182f4
    cmpwi r0, 0x80
    bge L182e8
    b L182f4
    L182d8:
    mr r3, r31
    li r4, 0x13
    bl fn_8000C070
    b L182f4
    L182e8:
    lbz r4, 0x48(r31)
    mr r3, r31
    bl fn_8000C070
    L182f4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118308(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8011A2FC
    bl fn_80018AF4
    lis r3, lbl_80274508@ha
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x17c
    bl fn_8000E0E4
    bl fn_8013BFFC
    li r0, 0x1
    mr r4, r31
    stb r0, 0x24(r3)
    li r5, 0x0
    bl fn_80024398
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18374
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x194
    bl fn_801658DC
    L18374:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118388(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FEC0
    bl fn_800A8400
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801183C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FED0
    lis r3, lbl_80330708@ha
    li r0, 0x2
    addi r4, r3, lbl_80330708@l
    mr r3, r31
    stb r0, 0x54(r4)
    bl fn_801D3B14
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118404(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FEC0
    bl fn_800A8400
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011843C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FED0
    mr r3, r31
    bl fn_801AA120
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118470(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FEC0
    bl fn_800A8400
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801184A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FED0
    mr r3, r31
    bl fn_8016B730
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801184DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq L185ec
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x316
    lfs f0, lbl_8036A1E8(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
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
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    L185ec:
    li r0, -0x1000
    lis r3, lbl_80274508@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80274508@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x161
    bl strlen
    lis r4, lbl_80274508@ha
    mr r5, r3
    addi r4, r4, lbl_80274508@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x161
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18664
    li r0, 0x0
    stw r0, 0x58(r3)
    L18664:
    lwz r3, 0x44(r30)
    bl fn_8000A420
    mr r3, r30
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011868C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x44(r3)
    bl fn_8000A430
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    mr. r4, r3
    beq L186c8
    mr r3, r31
    bl fn_8014004C
    L186c8:
    mr r3, r31
    bl fn_8016E9DC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801186E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    bl fn_800AA794
    mr. r31, r3
    beq L187b8
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L1878c
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 20, 20
    bne L18760
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18848
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1a7
    bl fn_801658DC
    b L18848
    L18760:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18848
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1b9
    bl fn_801658DC
    b L18848
    L1878c:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18848
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1cb
    bl fn_801658DC
    b L18848
    L187b8:
    lis r3, lbl_802CA264@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0xc(r3)
    b L187e4
    L187cc:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L187e4
    li r4, 0x1
    b L187ec
    L187e4:
    cmplwi r3, 0x0
    bne L187cc
    L187ec:
    clrlwi. r0, r4, 24
    bne L18820
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18848
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1dd
    bl fn_801658DC
    b L18848
    L18820:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18848
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1ef
    bl fn_801658DC
    L18848:
    lbz r0, lbl_803679F4(r0)
    extsb. r0, r0
    bne L18864
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_803679F0(r0)
    stb r0, lbl_803679F4(r0)
    L18864:
    bl fn_800AA794
    mr. r29, r3
    bne L18880
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L18880
    bl fn_8004A1F0
    L18880:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L1889c
    rlwinm. r0, r4, 0, 26, 26
    bne L1889c
    li r3, 0x1
    L1889c:
    clrlwi. r0, r3, 24
    bne L188d0
    lwz r3, lbl_80367240(r0)
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne L1891c
    lwz r3, 0x0(r3)
    lbz r0, 0x2(r3)
    extsb. r0, r0
    bne L1891c
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne L1891c
    L188d0:
    lwz r0, lbl_803679F0(r0)
    cmplw r0, r29
    bne L188e4
    rlwinm. r0, r4, 0, 21, 21
    bne L1891c
    L188e4:
    cmplwi r29, 0x0
    stw r29, lbl_803679F0(r0)
    beq L18900
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L18910
    L18900:
    rlwinm. r0, r4, 0, 21, 21
    beq L1891c
    bl fn_8004A1F0
    b L1891c
    L18910:
    mr r3, r29
    bl fn_800AACDC
    bl fn_8004A224
    L1891c:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L18938
    rlwinm. r0, r4, 0, 26, 26
    bne L18938
    li r3, 0x1
    L18938:
    clrlwi. r0, r3, 24
    bne L18b60
    lwz r3, lbl_80367240(r0)
    cmplwi r31, 0x0
    lwz r5, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r5
    and r3, r5, r0
    beq L189b4
    rlwinm. r0, r3, 0, 20, 20
    beq L189b4
    bl fn_800A8400
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L18978
    bl fn_8004A1F0
    L18978:
    lis r3, lbl_802EF4C8@ha
    mr r4, r31
    addi r3, r3, lbl_802EF4C8@l
    bl fn_8002833C
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x201
    bl fn_801475FC
    li r0, 0x4
    mr r3, r30
    stb r0, 0x48(r30)
    li r4, 0x11
    bl fn_8000C070
    b L18b60
    L189b4:
    rlwinm. r0, r3, 0, 23, 23
    beq L18a20
    cmplwi r31, 0x0
    beq L18b04
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L18b04
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    bne L18b60
    ori r0, r3, 0x800
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r31
    bl fn_800AACDC
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x211
    bl fn_801475FC
    b L18b60
    L18a20:
    rlwinm. r0, r3, 0, 22, 22
    beq L18afc
    cmplwi r31, 0x0
    beq L18a8c
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L18a8c
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    beq L18b60
    rlwinm r0, r3, 0, 21, 19
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r31
    bl fn_800AACDC
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x22c
    bl fn_801475FC
    b L18b60
    L18a8c:
    cmplwi r31, 0x0
    bne L18b60
    lis r3, lbl_802CA264@ha
    li r5, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r6, 0xc(r3)
    b L18ac8
    L18aa8:
    lwz r3, 0x1a0(r6)
    lwz r4, 0x184(r6)
    rlwinm. r0, r3, 0, 20, 20
    beq L18ac4
    rlwinm r0, r3, 0, 21, 19
    li r5, 0x1
    stw r0, 0x1a0(r6)
    L18ac4:
    mr r6, r4
    L18ac8:
    cmplwi r6, 0x0
    bne L18aa8
    clrlwi. r0, r5, 24
    beq L18b60
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x22c
    bl fn_801475FC
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    b L18b60
    L18afc:
    rlwinm. r0, r3, 0, 27, 27
    beq L18b38
    L18b04:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L18b14
    bl fn_8004A1F0
    L18b14:
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x247
    bl fn_801475FC
    mr r3, r30
    li r4, 0x1
    bl fn_8000C070
    b L18b60
    L18b38:
    rlwinm. r0, r3, 0, 19, 19
    beq L18b60
    rlwinm. r0, r4, 0, 21, 21
    beq L18b4c
    bl fn_8004A1F0
    L18b4c:
    li r0, 0x4
    mr r3, r30
    stb r0, 0x48(r30)
    li r4, 0x9
    bl fn_8000C070
    L18b60:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80118B7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    b L18b9c
    L18b98:
    bl fn_80018AE4
    L18b9c:
    lbz r0, lbl_803671C0(r0)
    cmplwi r0, 0x0
    bne L18b98
    bl fn_800A8478
    bl fn_8018DB4C
    lwz r31, 0x44(r30)
    li r4, 0x0
    mr r3, r31
    bl fn_8000C060
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18c04
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    li r5, 0x1
    bl fn_80140210
    L18c04:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118C1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800A6AE4
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L18c64
    li r4, 0x0
    L18c64:
    clrlwi. r0, r4, 24
    beq L18c74
    li r3, 0x0
    bl fn_800C1060
    L18c74:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118C84(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r18, 0x18(r1)
    mr r30, r3
    bl fn_800AA794
    lis r4, lbl_802EF4C8@ha
    lis r5, lbl_80330708@ha
    addi r27, r4, lbl_802EF4C8@l
    mr r31, r3
    addi r5, r5, lbl_80330708@l
    lbz r29, 0xe(r27)
    lfs f1, 0x524(r5)
    lis r4, lbl_802CA518@ha
    lfs f0, 0x528(r5)
    extsb r29, r29
    lbz r28, 0xd(r27)
    addi r4, r4, lbl_802CA518@l
    fctiwz f1, f1
    slwi r0, r29, 6
    fctiwz f0, f0
    extsb r28, r28
    addi r24, r4, 0xd
    add r23, r28, r0
    lbzx r4, r24, r23
    stfd f1, 0x8(r1)
    cmplwi r4, 0x0
    stfd f0, 0x10(r1)
    lwz r26, 0xc(r1)
    lwz r25, 0x14(r1)
    beq L18d18
    subi r0, r4, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r18, r0, r4
    b L18d1c
    L18d18:
    li r18, 0x0
    L18d1c:
    cmplwi r31, 0x0
    beq L18ee8
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L18da4
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 20, 20
    bne L18d78
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18f78
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1a7
    bl fn_801658DC
    b L18f78
    L18d78:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18f78
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1b9
    bl fn_801658DC
    b L18f78
    L18da4:
    cmplw r18, r31
    beq L18ebc
    extsb r0, r25
    extsb r3, r26
    slwi r0, r0, 6
    li r19, 0x0
    add r0, r3, r0
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L18e00
    beq L18de8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L18dec
    L18de8:
    mr r3, r19
    L18dec:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L18e00
    li r19, 0x0
    b L18e5c
    L18e00:
    lis r3, lbl_802EF4E0@ha
    extsb r21, r26
    addi r22, r3, lbl_802EF4E0@l
    extsb r18, r25
    li r20, 0x0
    b L18e50
    L18e18:
    mr r3, r22
    mr r4, r20
    bl fn_8002F658
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r21, r0
    bne L18e4c
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r18, r0
    bne L18e4c
    li r19, 0x1
    b L18e5c
    L18e4c:
    addi r20, r20, 0x1
    L18e50:
    lwz r0, 0x0(r22)
    cmpw r20, r0
    blt L18e18
    L18e5c:
    clrlwi. r0, r19, 24
    beq L18e90
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18f78
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x257
    bl fn_801658DC
    b L18f78
    L18e90:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18f78
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x269
    bl fn_801658DC
    b L18f78
    L18ebc:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18f78
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x27b
    bl fn_801658DC
    b L18f78
    L18ee8:
    lis r3, lbl_802CA264@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0xc(r3)
    b L18f14
    L18efc:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L18f14
    li r4, 0x1
    b L18f1c
    L18f14:
    cmplwi r3, 0x0
    bne L18efc
    L18f1c:
    clrlwi. r0, r4, 24
    bne L18f50
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18f78
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x28d
    bl fn_801658DC
    b L18f78
    L18f50:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L18f78
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1ef
    bl fn_801658DC
    L18f78:
    lbz r0, lbl_803679F4(r0)
    extsb. r0, r0
    bne L18f94
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_803679F0(r0)
    stb r0, lbl_803679F4(r0)
    L18f94:
    bl fn_800AA794
    mr. r19, r3
    bne L18fb0
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L18fb0
    bl fn_8004A1F0
    L18fb0:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L18fcc
    rlwinm. r0, r4, 0, 26, 26
    bne L18fcc
    li r3, 0x1
    L18fcc:
    clrlwi. r0, r3, 24
    bne L19000
    lwz r3, lbl_80367240(r0)
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne L1904c
    lwz r3, 0x0(r3)
    lbz r0, 0x2(r3)
    extsb. r0, r0
    bne L1904c
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne L1904c
    L19000:
    lwz r0, lbl_803679F0(r0)
    cmplw r0, r19
    bne L19014
    rlwinm. r0, r4, 0, 21, 21
    bne L1904c
    L19014:
    cmplwi r19, 0x0
    stw r19, lbl_803679F0(r0)
    beq L19030
    lwz r3, 0x190(r19)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L19040
    L19030:
    rlwinm. r0, r4, 0, 21, 21
    beq L1904c
    bl fn_8004A1F0
    b L1904c
    L19040:
    mr r3, r19
    bl fn_800AACDC
    bl fn_8004A224
    L1904c:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L19068
    rlwinm. r0, r4, 0, 26, 26
    bne L19068
    li r3, 0x1
    L19068:
    clrlwi. r0, r3, 24
    bne L19694
    lwz r3, lbl_80367240(r0)
    cmplwi r31, 0x0
    lwz r5, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r5
    and r3, r5, r0
    beq L190ec
    rlwinm. r0, r3, 0, 20, 20
    beq L190ec
    bl fn_800A8400
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L190a8
    bl fn_8004A1F0
    L190a8:
    lis r3, lbl_802EF4C8@ha
    mr r4, r31
    addi r3, r3, lbl_802EF4C8@l
    bl fn_8002833C
    lis r3, lbl_80274508@ha
    stb r28, 0xd(r27)
    addi r3, r3, lbl_80274508@l
    li r4, 0x64
    stb r29, 0xe(r27)
    addi r3, r3, 0x201
    bl fn_801475FC
    li r0, 0x6
    mr r3, r30
    stb r0, 0x48(r30)
    li r4, 0x11
    bl fn_8000C070
    b L19694
    L190ec:
    rlwinm. r0, r3, 0, 23, 23
    beq L193d0
    cmplwi r31, 0x0
    beq L19228
    extsb r0, r25
    extsb r3, r26
    slwi r0, r0, 6
    li r20, 0x0
    add r0, r3, r0
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L19150
    beq L19138
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L1913c
    L19138:
    mr r3, r20
    L1913c:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L19150
    li r20, 0x0
    b L191ac
    L19150:
    lis r3, lbl_802EF4E0@ha
    extsb r21, r26
    addi r22, r3, lbl_802EF4E0@l
    extsb r18, r25
    li r19, 0x0
    b L191a0
    L19168:
    mr r3, r22
    mr r4, r19
    bl fn_8002F658
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r21, r0
    bne L1919c
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r18, r0
    bne L1919c
    li r20, 0x1
    b L191ac
    L1919c:
    addi r19, r19, 0x1
    L191a0:
    lwz r0, 0x0(r22)
    cmpw r19, r0
    blt L19168
    L191ac:
    clrlwi. r0, r20, 24
    bne L19228
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L19210
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    bne L19694
    ori r0, r3, 0x800
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r31
    bl fn_800AACDC
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x211
    bl fn_801475FC
    b L19694
    L19210:
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x29f
    bl fn_801475FC
    b L19694
    L19228:
    extsb r3, r26
    cmpw r3, r28
    bne L19240
    extsb r0, r25
    cmpw r0, r29
    beq L195ec
    L19240:
    extsb r0, r25
    li r20, 0x0
    slwi r0, r0, 6
    add r0, r3, r0
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L19290
    beq L19278
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L1927c
    L19278:
    mr r3, r20
    L1927c:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L19290
    li r20, 0x0
    b L192ec
    L19290:
    lis r3, lbl_802EF4E0@ha
    extsb r22, r26
    addi r21, r3, lbl_802EF4E0@l
    extsb r18, r25
    li r19, 0x0
    b L192e0
    L192a8:
    mr r3, r21
    mr r4, r19
    bl fn_8002F658
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r22, r0
    bne L192dc
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r18, r0
    bne L192dc
    li r20, 0x1
    b L192ec
    L192dc:
    addi r19, r19, 0x1
    L192e0:
    lwz r0, 0x0(r21)
    cmpw r19, r0
    blt L192a8
    L192ec:
    clrlwi. r0, r20, 24
    beq L195ec
    bl fn_800A6AAC
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L19308
    bl fn_8004A1F0
    L19308:
    lbzx r3, r24, r23
    cmplwi r3, 0x0
    beq L1932c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r18, r0, r4
    b L19330
    L1932c:
    li r18, 0x0
    L19330:
    cmplwi r18, 0x0
    beq L19370
    cmplwi r30, 0x0
    beq L19354
    lis r3, lbl_8028F7B8@ha
    mr r4, r30
    addi r3, r3, lbl_8028F7B8@l
    bl fn_8000CAA0
    b L19364
    L19354:
    lis r3, lbl_8028F7B8@ha
    li r4, 0x4
    addi r3, r3, lbl_8028F7B8@l
    bl fn_8000CAF0
    L19364:
    stw r18, 0x30(r3)
    stb r26, 0x58(r3)
    stb r25, 0x59(r3)
    L19370:
    cmplwi r31, 0x0
    beq L193b0
    cmplwi r30, 0x0
    beq L19394
    lis r3, lbl_8028F7B8@ha
    mr r4, r30
    addi r3, r3, lbl_8028F7B8@l
    bl fn_8000CAA0
    b L193a4
    L19394:
    lis r3, lbl_8028F7B8@ha
    li r4, 0x4
    addi r3, r3, lbl_8028F7B8@l
    bl fn_8000CAF0
    L193a4:
    stw r31, 0x30(r3)
    stb r28, 0x58(r3)
    stb r29, 0x59(r3)
    L193b0:
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x2ad
    bl fn_801475FC
    mr r3, r30
    bl fn_8000C188
    b L19694
    L193d0:
    rlwinm. r0, r3, 0, 22, 22
    beq L195e4
    cmplwi r31, 0x0
    beq L194f4
    extsb r0, r25
    extsb r3, r26
    slwi r0, r0, 6
    li r19, 0x0
    add r0, r3, r0
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L19434
    beq L1941c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L19420
    L1941c:
    mr r3, r19
    L19420:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L19434
    li r19, 0x0
    b L19490
    L19434:
    lis r3, lbl_802EF4E0@ha
    extsb r21, r26
    addi r22, r3, lbl_802EF4E0@l
    extsb r20, r25
    li r18, 0x0
    b L19484
    L1944c:
    mr r3, r22
    mr r4, r18
    bl fn_8002F658
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r21, r0
    bne L19480
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r20, r0
    bne L19480
    li r19, 0x1
    b L19490
    L19480:
    addi r18, r18, 0x1
    L19484:
    lwz r0, 0x0(r22)
    cmpw r18, r0
    blt L1944c
    L19490:
    clrlwi. r0, r19, 24
    bne L194f4
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L194f4
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    beq L19694
    rlwinm r0, r3, 0, 21, 19
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r31
    bl fn_800AACDC
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x22c
    bl fn_801475FC
    b L19694
    L194f4:
    cmplwi r31, 0x0
    bne L19564
    lis r3, lbl_802CA264@ha
    li r5, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r6, 0xc(r3)
    b L19530
    L19510:
    lwz r3, 0x1a0(r6)
    lwz r4, 0x184(r6)
    rlwinm. r0, r3, 0, 20, 20
    beq L1952c
    rlwinm r0, r3, 0, 21, 19
    li r5, 0x1
    stw r0, 0x1a0(r6)
    L1952c:
    mr r6, r4
    L19530:
    cmplwi r6, 0x0
    bne L19510
    clrlwi. r0, r5, 24
    beq L19564
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x22c
    bl fn_801475FC
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    b L19694
    L19564:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L19574
    bl fn_8004A1F0
    L19574:
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x247
    bl fn_801475FC
    lbz r3, 0xd(r27)
    lis r4, 0x4330
    lbz r0, 0xe(r27)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_8036A1E8+8(r0)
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
    mr r3, r30
    li r4, 0x2
    bl fn_8000C070
    b L19694
    L195e4:
    rlwinm. r0, r3, 0, 27, 27
    beq L1966c
    L195ec:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L195fc
    bl fn_8004A1F0
    L195fc:
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x247
    bl fn_801475FC
    lbz r3, 0xd(r27)
    lis r4, 0x4330
    lbz r0, 0xe(r27)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_8036A1E8+8(r0)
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
    mr r3, r30
    li r4, 0x1
    bl fn_8000C070
    b L19694
    L1966c:
    rlwinm. r0, r3, 0, 19, 19
    beq L19694
    rlwinm. r0, r4, 0, 21, 21
    beq L19680
    bl fn_8004A1F0
    L19680:
    li r0, 0x6
    mr r3, r30
    stb r0, 0x48(r30)
    li r4, 0x9
    bl fn_8000C070
    L19694:
    lmw r18, 0x18(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801196A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_800A8478
    bl fn_8018DB4C
    lwz r31, 0x44(r30)
    lis r3, fn_80119738@ha
    addi r4, r3, fn_80119738@l
    mr r3, r31
    bl fn_8000C060
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L19720
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    li r5, 0x1
    bl fn_80140210
    L19720:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80119738(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_80119768@ha
    mr r5, r3
    stw r0, 0x14(r1)
    addi r4, r4, fn_80119768@l
    li r3, 0x2
    bl fn_8006785C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80119768(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    bl fn_8004AAA4
    lis r3, lbl_802EF4C8@ha
    lis r4, lbl_802EF4E0@ha
    addi r6, r3, lbl_802EF4C8@l
    li r27, 0x0
    lbz r5, 0xd(r6)
    lis r3, lbl_802CA518@ha
    lbz r0, 0xe(r6)
    addi r30, r4, lbl_802EF4E0@l
    extsb r28, r5
    addi r31, r3, lbl_802CA518@l
    extsb r29, r0
    b L19850
    L197ac:
    mr r3, r30
    mr r4, r27
    bl fn_8002F658
    lbz r26, 0x0(r3)
    mr r3, r30
    mr r4, r27
    bl fn_8002F658
    lbz r4, 0x1(r3)
    extsb r3, r26
    add r5, r31, r3
    extsb r4, r4
    slwi r0, r4, 6
    add r5, r5, r0
    lbz r5, 0xd(r5)
    cmplwi r5, 0x0
    beq L19818
    beq L19808
    subi r0, r5, 0x1
    lis r5, lbl_802B14E4@ha
    mulli r6, r0, 0x280
    addi r0, r5, lbl_802B14E4@l
    add r5, r0, r6
    b L1980c
    L19808:
    li r5, 0x0
    L1980c:
    lwz r0, 0x1a0(r5)
    rlwinm. r0, r0, 0, 14, 14
    bne L1984c
    L19818:
    cmpw r3, r28
    bne L19828
    cmpw r4, r29
    beq L1983c
    L19828:
    lwz r0, lbl_8036A1E0(r0)
    addi r5, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_8004A864
    b L1984c
    L1983c:
    lwz r0, lbl_8036A1E4(r0)
    addi r5, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8004A864
    L1984c:
    addi r27, r27, 0x1
    L19850:
    lwz r0, 0x0(r30)
    cmpw r27, r0
    blt L197ac
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80119884(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r27, r3
    bl fn_800AA794
    lis r4, lbl_80330708@ha
    mr. r28, r3
    addi r4, r4, lbl_80330708@l
    lfs f1, 0x524(r4)
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r30, 0xc(r1)
    lwz r29, 0x14(r1)
    beq L19a68
    lwz r4, 0x190(r28)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L1994c
    lwz r0, 0x1a0(r28)
    rlwinm. r0, r0, 0, 20, 20
    bne L19920
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L19af8
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1a7
    bl fn_801658DC
    b L19af8
    L19920:
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L19af8
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1b9
    bl fn_801658DC
    b L19af8
    L1994c:
    lis r3, lbl_802CA518@ha
    extsb r0, r29
    addi r4, r3, lbl_802CA518@l
    extsb r3, r30
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    li r31, 0x0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L199ac
    beq L19994
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L19998
    L19994:
    mr r3, r31
    L19998:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L199ac
    li r31, 0x0
    b L19a08
    L199ac:
    lis r3, lbl_802EF4E0@ha
    extsb r25, r30
    addi r26, r3, lbl_802EF4E0@l
    extsb r24, r29
    li r23, 0x0
    b L199fc
    L199c4:
    mr r3, r26
    mr r4, r23
    bl fn_8002F658
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r25, r0
    bne L199f8
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r24, r0
    bne L199f8
    li r31, 0x1
    b L19a08
    L199f8:
    addi r23, r23, 0x1
    L199fc:
    lwz r0, 0x0(r26)
    cmpw r23, r0
    blt L199c4
    L19a08:
    clrlwi. r0, r31, 24
    beq L19a3c
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L19af8
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1a7
    bl fn_801658DC
    b L19af8
    L19a3c:
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L19af8
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x2c2
    bl fn_801658DC
    b L19af8
    L19a68:
    lis r3, lbl_802CA264@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0xc(r3)
    b L19a94
    L19a7c:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L19a94
    li r4, 0x1
    b L19a9c
    L19a94:
    cmplwi r3, 0x0
    bne L19a7c
    L19a9c:
    clrlwi. r0, r4, 24
    bne L19ad0
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L19af8
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1dd
    bl fn_801658DC
    b L19af8
    L19ad0:
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L19af8
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x1ef
    bl fn_801658DC
    L19af8:
    lbz r0, lbl_803679F4(r0)
    extsb. r0, r0
    bne L19b14
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_803679F0(r0)
    stb r0, lbl_803679F4(r0)
    L19b14:
    bl fn_800AA794
    mr. r31, r3
    bne L19b30
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L19b30
    bl fn_8004A1F0
    L19b30:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L19b4c
    rlwinm. r0, r4, 0, 26, 26
    bne L19b4c
    li r3, 0x1
    L19b4c:
    clrlwi. r0, r3, 24
    bne L19b80
    lwz r3, lbl_80367240(r0)
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne L19bcc
    lwz r3, 0x0(r3)
    lbz r0, 0x2(r3)
    extsb. r0, r0
    bne L19bcc
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne L19bcc
    L19b80:
    lwz r0, lbl_803679F0(r0)
    cmplw r0, r31
    bne L19b94
    rlwinm. r0, r4, 0, 21, 21
    bne L19bcc
    L19b94:
    cmplwi r31, 0x0
    stw r31, lbl_803679F0(r0)
    beq L19bb0
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L19bc0
    L19bb0:
    rlwinm. r0, r4, 0, 21, 21
    beq L19bcc
    bl fn_8004A1F0
    b L19bcc
    L19bc0:
    mr r3, r31
    bl fn_800AACDC
    bl fn_8004A224
    L19bcc:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L19be8
    rlwinm. r0, r4, 0, 26, 26
    bne L19be8
    li r3, 0x1
    L19be8:
    clrlwi. r0, r3, 24
    bne L1a0b8
    lwz r3, lbl_80367240(r0)
    cmplwi r28, 0x0
    lwz r5, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r5
    and r3, r5, r0
    beq L19c64
    rlwinm. r0, r3, 0, 20, 20
    beq L19c64
    bl fn_800A8400
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L19c28
    bl fn_8004A1F0
    L19c28:
    lis r3, lbl_802EF4C8@ha
    mr r4, r28
    addi r3, r3, lbl_802EF4C8@l
    bl fn_8002833C
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x201
    bl fn_801475FC
    li r0, 0x2
    mr r3, r27
    stb r0, 0x48(r27)
    li r4, 0x11
    bl fn_8000C070
    b L1a0b8
    L19c64:
    rlwinm. r0, r3, 0, 23, 23
    beq L19eb4
    cmplwi r28, 0x0
    beq L19dac
    lis r3, lbl_802CA518@ha
    extsb r0, r29
    addi r4, r3, lbl_802CA518@l
    extsb r3, r30
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    li r31, 0x0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L19cd4
    beq L19cbc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L19cc0
    L19cbc:
    mr r3, r31
    L19cc0:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L19cd4
    li r31, 0x0
    b L19d30
    L19cd4:
    lis r3, lbl_802EF4E0@ha
    extsb r26, r30
    addi r24, r3, lbl_802EF4E0@l
    extsb r25, r29
    li r23, 0x0
    b L19d24
    L19cec:
    mr r3, r24
    mr r4, r23
    bl fn_8002F658
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r26, r0
    bne L19d20
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r25, r0
    bne L19d20
    li r31, 0x1
    b L19d30
    L19d20:
    addi r23, r23, 0x1
    L19d24:
    lwz r0, 0x0(r24)
    cmpw r23, r0
    blt L19cec
    L19d30:
    clrlwi. r0, r31, 24
    bne L19dac
    lwz r4, 0x190(r28)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L19d94
    lwz r3, 0x1a0(r28)
    rlwinm. r0, r3, 0, 20, 20
    bne L1a0b8
    ori r0, r3, 0x800
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r28)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r28
    bl fn_800AACDC
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x211
    bl fn_801475FC
    b L1a0b8
    L19d94:
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x29f
    bl fn_801475FC
    b L1a0b8
    L19dac:
    lis r3, lbl_802CA518@ha
    extsb r0, r29
    addi r4, r3, lbl_802CA518@l
    extsb r3, r30
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    li r31, 0x0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L19e0c
    beq L19df4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L19df8
    L19df4:
    mr r3, r31
    L19df8:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L19e0c
    li r31, 0x0
    b L19e68
    L19e0c:
    lis r3, lbl_802EF4E0@ha
    extsb r28, r30
    addi r25, r3, lbl_802EF4E0@l
    extsb r26, r29
    li r23, 0x0
    b L19e5c
    L19e24:
    mr r3, r25
    mr r4, r23
    bl fn_8002F658
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r28, r0
    bne L19e58
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r26, r0
    bne L19e58
    li r31, 0x1
    b L19e68
    L19e58:
    addi r23, r23, 0x1
    L19e5c:
    lwz r0, 0x0(r25)
    cmpw r23, r0
    blt L19e24
    L19e68:
    clrlwi. r0, r31, 24
    beq L1a05c
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L19e80
    bl fn_8004A1F0
    L19e80:
    lis r4, lbl_802EF4C8@ha
    mr r3, r27
    addi r5, r4, lbl_802EF4C8@l
    li r4, 0x6
    stb r30, 0xd(r5)
    stb r29, 0xe(r5)
    bl fn_8000C070
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x2d4
    bl fn_801475FC
    b L1a0b8
    L19eb4:
    rlwinm. r0, r3, 0, 22, 22
    beq L1a054
    cmplwi r28, 0x0
    beq L19fe4
    lis r3, lbl_802CA518@ha
    extsb r0, r29
    addi r4, r3, lbl_802CA518@l
    extsb r3, r30
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    li r31, 0x0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L19f24
    beq L19f0c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L19f10
    L19f0c:
    mr r3, r31
    L19f10:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L19f24
    li r31, 0x0
    b L19f80
    L19f24:
    lis r3, lbl_802EF4E0@ha
    extsb r30, r30
    addi r26, r3, lbl_802EF4E0@l
    extsb r27, r29
    li r23, 0x0
    b L19f74
    L19f3c:
    mr r3, r26
    mr r4, r23
    bl fn_8002F658
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r30, r0
    bne L19f70
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r27, r0
    bne L19f70
    li r31, 0x1
    b L19f80
    L19f70:
    addi r23, r23, 0x1
    L19f74:
    lwz r0, 0x0(r26)
    cmpw r23, r0
    blt L19f3c
    L19f80:
    clrlwi. r0, r31, 24
    bne L19fe4
    lwz r4, 0x190(r28)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L19fe4
    lwz r3, 0x1a0(r28)
    rlwinm. r0, r3, 0, 20, 20
    beq L1a0b8
    rlwinm r0, r3, 0, 21, 19
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r28)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r28
    bl fn_800AACDC
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x22c
    bl fn_801475FC
    b L1a0b8
    L19fe4:
    cmplwi r28, 0x0
    bne L1a0b8
    lis r3, lbl_802CA264@ha
    li r5, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r6, 0xc(r3)
    b L1a020
    L1a000:
    lwz r3, 0x1a0(r6)
    lwz r4, 0x184(r6)
    rlwinm. r0, r3, 0, 20, 20
    beq L1a01c
    rlwinm r0, r3, 0, 21, 19
    li r5, 0x1
    stw r0, 0x1a0(r6)
    L1a01c:
    mr r6, r4
    L1a020:
    cmplwi r6, 0x0
    bne L1a000
    clrlwi. r0, r5, 24
    beq L1a0b8
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x22c
    bl fn_801475FC
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    b L1a0b8
    L1a054:
    rlwinm. r0, r3, 0, 27, 27
    beq L1a090
    L1a05c:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L1a06c
    bl fn_8004A1F0
    L1a06c:
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x247
    bl fn_801475FC
    mr r3, r27
    li r4, 0x1
    bl fn_8000C070
    b L1a0b8
    L1a090:
    rlwinm. r0, r3, 0, 19, 19
    beq L1a0b8
    rlwinm. r0, r4, 0, 21, 21
    beq L1a0a4
    bl fn_8004A1F0
    L1a0a4:
    li r0, 0x2
    mr r3, r27
    stb r0, 0x48(r27)
    li r4, 0x9
    bl fn_8000C070
    L1a0b8:
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8011A0CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    b L1a0ec
    L1a0e8:
    bl fn_80018AE4
    L1a0ec:
    lbz r0, lbl_803671C0(r0)
    cmplwi r0, 0x0
    bne L1a0e8
    bl fn_800A8478
    bl fn_8018DB4C
    lwz r31, 0x44(r30)
    lis r3, fn_80119738@ha
    addi r4, r3, fn_80119738@l
    mr r3, r31
    bl fn_8000C060
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L1a158
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    li r5, 0x1
    bl fn_80140210
    L1a158:
    lis r3, lbl_802EF4C8@ha
    li r0, -0x1
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0xd(r3)
    stb r0, 0xe(r3)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011A184(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802CA264@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_802CA264@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r4, 0xc(r3)
    b L1a1c8
    L1a1b4:
    lwz r0, 0x1a0(r4)
    lwz r3, 0x184(r4)
    rlwinm r0, r0, 0, 21, 19
    stw r0, 0x1a0(r4)
    mr r4, r3
    L1a1c8:
    cmplwi r4, 0x0
    bne L1a1b4
    bl fn_8011ACFC
    lis r3, lbl_802CA264@ha
    lis r5, 0x100
    addi r3, r3, lbl_802CA264@l
    lis r4, 0xff00
    lwz r3, 0x0(r3)
    addi r29, r5, 0xdc
    subi r30, r4, 0xdd
    b L1a218
    L1a1f4:
    lwz r4, 0x1a0(r3)
    lwz r28, 0x184(r3)
    and. r0, r4, r29
    beq L1a214
    and r0, r4, r30
    li r4, 0x5
    stw r0, 0x1a0(r3)
    bl fn_8003D60C
    L1a214:
    mr r3, r28
    L1a218:
    cmplwi r3, 0x0
    bne L1a1f4
    lis r4, lbl_802EF4E0@ha
    lis r3, lbl_802CA264@ha
    lwz r28, lbl_802EF4E0@l(r4)
    addi r3, r3, lbl_802CA264@l
    bl fn_80015680
    subf r4, r3, r28
    lha r0, lbl_80366E88(r0)
    extsh r3, r4
    sth r4, 0x8(r1)
    cmpw r3, r0
    addi r3, r1, 0x8
    bge L1a254
    la r3, lbl_80366E88
    L1a254:
    lha r0, 0x0(r3)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    stb r0, 0x56(r3)
    bl fn_800A8400
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    bl fn_80161F7C
    lwz r3, 0x40(r31)
    bl fn_8003F670
    b L1a288
    L1a284:
    bl fn_80018AE4
    L1a288:
    lbz r0, lbl_803671C0(r0)
    cmplwi r0, 0x0
    bne L1a284
    cmplwi r31, 0x0
    beq L1a2a8
    mr r3, r31
    li r4, 0x0
    bl fn_80140304
    L1a2a8:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L1a2d8
    lis r3, lbl_80274508@ha
    li r4, 0xfa
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x2e9
    bl fn_801481CC
    lis r3, lbl_8032FF08@ha
    li r4, 0x1f4
    addi r3, r3, lbl_8032FF08@l
    bl fn_80148980
    L1a2d8:
    bl fn_80018B04
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8011A2FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x40
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_8013FF94
    cmplwi r3, 0x0
    bne L1a458
    li r3, 0x3c
    bl fn_800C42D8
    mr. r31, r3
    beq L1a3d4
    lis r3, lbl_8028FDB0@ha
    lis r4, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r3, lbl_802921E0@ha
    stw r0, 0x0(r31)
    li r9, 0x0
    addi r0, r4, lbl_80292230@l
    li r8, -0x1
    stw r9, 0x4(r31)
    li r7, 0x260
    li r6, 0x1c0
    li r5, 0xff
    stw r0, 0x0(r31)
    li r4, 0x316
    lfs f0, lbl_8036A1E8(r0)
    addi r0, r3, lbl_802921E0@l
    sth r8, 0x8(r31)
    sth r9, 0xa(r31)
    sth r9, 0xc(r31)
    sth r7, 0xe(r31)
    sth r6, 0x10(r31)
    sth r9, 0x12(r31)
    sth r9, 0x14(r31)
    sth r7, 0x16(r31)
    sth r6, 0x18(r31)
    sth r9, 0x1a(r31)
    sth r9, 0x1c(r31)
    stb r5, 0x1e(r31)
    stb r5, 0x1f(r31)
    stb r5, 0x20(r31)
    stb r5, 0x21(r31)
    sth r4, 0x22(r31)
    sth r9, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r9, 0x34(r31)
    stw r9, 0x38(r31)
    stw r0, 0x0(r31)
    L1a3d4:
    li r4, 0x40
    addi r3, r31, 0x1e
    addi r0, r1, 0x8
    sth r4, 0x8(r31)
    li r5, 0x0
    li r4, 0x80
    cmplw r3, r0
    stb r5, 0x8(r1)
    stb r5, 0x9(r1)
    stb r5, 0xa(r1)
    stb r4, 0xb(r1)
    beq L1a420
    stb r5, 0x1e(r31)
    lbz r0, 0x9(r1)
    stb r0, 0x1f(r31)
    lbz r0, 0xa(r1)
    stb r0, 0x20(r31)
    lbz r0, 0xb(r1)
    stb r0, 0x21(r31)
    L1a420:
    lwz r4, 0x34(r31)
    li r0, 0x8
    lfs f0, lbl_8036A1F8(r0)
    mr r3, r30
    ori r5, r4, 0x10
    mr r4, r31
    stw r5, 0x34(r31)
    sth r0, 0x24(r31)
    stfs f0, 0x2c(r31)
    bl fn_801400F4
    mr r3, r30
    mr r4, r31
    li r5, 0x1
    bl fn_80140234
    L1a458:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8011A470(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803671C0(r0)
    cmplwi r0, 0x0
    bne L1a494
    bl fn_80018AF4
    L1a494:
    bl fn_800A8450
    mr r3, r31
    bl fn_8011A4E4
    mr r3, r31
    bl fn_8011A2FC
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L1a4d0
    lis r4, lbl_80274508@ha
    addi r4, r4, lbl_80274508@l
    addi r4, r4, 0x2f5
    bl fn_801658DC
    L1a4d0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011A4E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803679F5(r0)
    extsb. r0, r0
    bne L1a510
    lis r4, lbl_8028FD5C@ha
    li r0, 0x1
    addi r4, r4, lbl_8028FD5C@l
    stb r0, lbl_803679F5(r0)
    stw r4, lbl_803679F8(r0)
    L1a510:
    lbz r0, lbl_803679FC(r0)
    extsb. r0, r0
    bne L1a530
    lis r4, lbl_8028FD08@ha
    li r0, 0x1
    addi r4, r4, lbl_8028FD08@l
    stb r0, lbl_803679FC(r0)
    stw r4, lbl_80367A00(r0)
    L1a530:
    lbz r0, lbl_80367A04(r0)
    extsb. r0, r0
    bne L1a550
    lis r4, lbl_8028FCB4@ha
    li r0, 0x1
    addi r4, r4, lbl_8028FCB4@l
    stb r0, lbl_80367A04(r0)
    stw r4, lbl_80367A08(r0)
    L1a550:
    lbz r0, lbl_80367A0C(r0)
    extsb. r0, r0
    bne L1a570
    lis r4, lbl_8028FC60@ha
    li r0, 0x1
    addi r4, r4, lbl_8028FC60@l
    stb r0, lbl_80367A0C(r0)
    stw r4, lbl_80367A10(r0)
    L1a570:
    lbz r0, lbl_80367A14(r0)
    extsb. r0, r0
    bne L1a590
    lis r4, lbl_8028FC0C@ha
    li r0, 0x1
    addi r4, r4, lbl_8028FC0C@l
    stb r0, lbl_80367A14(r0)
    stw r4, lbl_80367A18(r0)
    L1a590:
    lbz r0, lbl_80367A1C(r0)
    extsb. r0, r0
    bne L1a5b0
    lis r4, lbl_8028FBB8@ha
    li r0, 0x1
    addi r4, r4, lbl_8028FBB8@l
    stb r0, lbl_80367A1C(r0)
    stw r4, lbl_80367A20(r0)
    L1a5b0:
    lbz r0, lbl_80367A24(r0)
    extsb. r0, r0
    bne L1a5d0
    lis r4, lbl_8028FB64@ha
    li r0, 0x1
    addi r4, r4, lbl_8028FB64@l
    stb r0, lbl_80367A24(r0)
    stw r4, lbl_80367A28(r0)
    L1a5d0:
    lbz r0, lbl_80367A2C(r0)
    extsb. r0, r0
    bne L1a5f0
    lis r4, lbl_8028FB10@ha
    li r0, 0x1
    addi r4, r4, lbl_8028FB10@l
    stb r0, lbl_80367A2C(r0)
    stw r4, lbl_80367A30(r0)
    L1a5f0:
    lbz r0, lbl_80367A34(r0)
    extsb. r0, r0
    bne L1a610
    lis r4, lbl_8028FABC@ha
    li r0, 0x1
    addi r4, r4, lbl_8028FABC@l
    stb r0, lbl_80367A34(r0)
    stw r4, lbl_80367A38(r0)
    L1a610:
    lbz r0, lbl_80367A3C(r0)
    extsb. r0, r0
    bne L1a664
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80286664@ha
    addi r0, r5, lbl_802845E8@l
    la r6, lbl_80367A40
    stw r0, 0x4(r6)
    addi r0, r4, lbl_80286664@l
    lis r4, lbl_80286590@ha
    lis r5, lbl_8028F7EC@ha
    stw r0, 0x4(r6)
    addi r0, r4, lbl_80286590@l
    lis r4, lbl_8028FA3C@ha
    addi r5, r5, lbl_8028F7EC@l
    stw r0, 0x4(r6)
    addi r4, r4, lbl_8028FA3C@l
    li r0, 0x1
    stw r5, lbl_80367A40(r0)
    stw r4, 0x4(r6)
    stb r0, lbl_80367A3C(r0)
    L1a664:
    lis r4, lbl_802EF4C8@ha
    li r0, 0x0
    addi r5, r4, lbl_802EF4C8@l
    mr r4, r3
    stb r0, 0x8(r5)
    la r3, lbl_80367A40
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011A694(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_802CA264@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwzu r31, lbl_802CA264@l(r3)
    lwz r29, 0x4(r3)
    b L1a6e4
    L1a6bc:
    lwz r0, 0x1a0(r29)
    lwz r30, 0x180(r29)
    rlwinm. r0, r0, 0, 15, 15
    beq L1a6e0
    mr r3, r29
    li r4, 0x0
    bl fn_8003D68C
    cmplw r29, r31
    beq L1a6ec
    L1a6e0:
    mr r29, r30
    L1a6e4:
    cmplwi r29, 0x0
    bne L1a6bc
    L1a6ec:
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r29, 0x3c(r3)
    b L1a720
    L1a6fc:
    lwz r30, 0x184(r29)
    mr r3, r29
    li r4, 0x0
    bl fn_8003D60C
    lwz r0, 0x1a0(r29)
    oris r0, r0, 0x100
    ori r0, r0, 0xdc
    stw r0, 0x1a0(r29)
    mr r29, r30
    L1a720:
    cmplwi r29, 0x0
    bne L1a6fc
    lis r3, lbl_80274508@ha
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x130
    bl fn_80016BDC
    lis r4, lbl_802CA264@ha
    lfs f2, lbl_8036A1FC(r0)
    lwz r6, lbl_802CA264@l(r4)
    lis r4, 0x4330
    lfd f1, lbl_8036A1E8+8(r0)
    b L1a790
    L1a750:
    cmplw r6, r3
    lwz r5, 0x184(r6)
    beq L1a78c
    lha r0, 0x15c(r3)
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x15c(r6)
    L1a78c:
    mr r6, r5
    L1a790:
    cmplwi r6, 0x0
    bne L1a750
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L1a7d0
    li r4, 0x0
    L1a7d0:
    clrlwi. r0, r4, 24
    beq L1a7e0
    li r3, 0x0
    bl fn_800C1060
    L1a7e0:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8011A7FC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802CA264@ha
    li r6, 0x0
    stw r0, 0x34(r1)
    addi r5, r4, lbl_802CA264@l
    lis r4, 0x100
    stmw r27, 0x1c(r1)
    mr r30, r3
    addi r29, r4, 0xdc
    lwz r0, lbl_80367110(r0)
    stb r6, lbl_80367A48(r0)
    clrrwi r0, r0, 1
    lwz r3, 0x4(r5)
    stw r0, lbl_80367110(r0)
    b L1a858
    L1a83c:
    lwz r0, 0x1a0(r3)
    lwz r28, 0x180(r3)
    and. r0, r0, r29
    beq L1a854
    li r4, 0x5
    bl fn_8003D68C
    L1a854:
    mr r3, r28
    L1a858:
    cmplwi r3, 0x0
    bne L1a83c
    lis r4, lbl_80330708@ha
    lis r3, lbl_802EF4E0@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0x544(r4)
    addi r3, r3, lbl_802EF4E0@l
    extsb r29, r0
    bl fn_8002F728
    lis r4, lbl_80330708@ha
    lis r3, lbl_802EF4E0@ha
    addi r4, r4, lbl_80330708@l
    li r27, 0x0
    addi r28, r4, 0x545
    addi r31, r3, lbl_802EF4E0@l
    b L1a8c0
    L1a898:
    lbz r4, 0x0(r28)
    mr r3, r31
    lbz r0, 0x1(r28)
    li r6, 0x0
    extsb r4, r4
    li r7, 0x0
    extsb r5, r0
    bl fn_8002F6E8
    addi r28, r28, 0x2
    addi r27, r27, 0x1
    L1a8c0:
    cmpw r27, r29
    blt L1a898
    lis r3, lbl_802EF4E0@ha
    li r28, 0x0
    addi r31, r3, lbl_802EF4E0@l
    b L1a918
    L1a8d8:
    mr r3, r31
    mr r4, r28
    bl fn_8002F658
    addi r4, r1, 0x8
    mr r29, r3
    bl fn_8011C404
    mr r3, r29
    addi r4, r1, 0xc
    bl fn_8011C2B8
    mr r3, r29
    addi r4, r1, 0x10
    bl fn_8011C164
    mr r3, r29
    addi r4, r1, 0x14
    bl fn_8011C018
    addi r28, r28, 0x1
    L1a918:
    lwz r0, 0x0(r31)
    cmpw r28, r0
    blt L1a8d8
    lis r3, lbl_8028F790@ha
    mr r4, r30
    addi r3, r3, lbl_8028F790@l
    bl fn_8000CAF0
    mr. r31, r3
    beq L1a94c
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F62C
    stw r3, 0x30(r31)
    L1a94c:
    stw r31, 0x44(r30)
    lis r3, lbl_80274508@ha
    addi r3, r3, lbl_80274508@l
    lwz r4, 0x44(r30)
    addi r3, r3, 0x115
    lbz r0, 0x2c(r4)
    ori r0, r0, 0x4
    stb r0, 0x2c(r4)
    bl fn_8000BD98
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq L1aa68
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x316
    lfs f0, lbl_8036A1E8(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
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
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    L1aa68:
    li r0, -0x1000
    lis r3, lbl_80274508@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80274508@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x161
    bl strlen
    lis r4, lbl_80274508@ha
    mr r5, r3
    addi r4, r4, lbl_80274508@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x161
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L1aae0
    li r0, 0x0
    stw r0, 0x58(r3)
    L1aae0:
    lwz r0, lbl_80367110(r0)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    li r4, 0x0
    rlwinm. r0, r0, 0, 27, 27
    stb r4, 0xa9(r3)
    stb r4, 0xaa(r3)
    stw r4, 0xb0(r3)
    bne L1ab20
    lis r4, lbl_80274508@ha
    li r3, 0x0
    addi r4, r4, lbl_80274508@l
    li r5, 0x64
    addi r4, r4, 0x2e9
    li r6, 0x1
    bl fn_8014832C
    L1ab20:
    bl fn_80018B18
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8011AB38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801620AC
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq L1ab84
    bl fn_80161FB8
    cmpwi r3, 0x0
    bne L1ab6c
    b L1ab84
    L1ab6c:
    bl fn_80162054
    bl fn_801620AC
    bl fn_8003FCCC
    stw r3, 0x40(r31)
    mr r3, r31
    bl fn_8000C188
    L1ab84:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
