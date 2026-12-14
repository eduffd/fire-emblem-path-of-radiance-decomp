/* game/monster_80106728.s whole-unit conversion (FIED-22 wave-14 lane Q51).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 12 fns, 8,004B .text
   0x80106728-0x8010866C (the fn_8010866C band is monster_8010866C_band.c,
   outside this claim). The single dance site in fn_801069A0 (1 lis 0x4330 /
   2 xoris 0x8000 / 2 fsubs / 1 sda21 lfd, zero fctiwz) is register ops and
   transcribes verbatim - standing order 22 dissolves per the Q4/Q8/Q48
   precedent (row 2324, monster_80130950); its lfd lbl_8036A108 is the
   dance-magic bias double whose word is owned by data_8036A108.c (symbols.txt
   sdata2 8B double) and spells a named-external double, so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 4
   mtctr r24 + bdnz counted loops transcribe as written (row 2236 precedent);
   zero bctr/jumptable/indirect sites, zero psq sites; the 2 crclr cr1eq
   sites (0x80107AA4/0x80107D48, enc 4C C6 31 82) spell crxor 6, 6, 6
   (row 2175/monster_8018DB10 precedent). The far-global
   labels keep their relocs verbatim on array externs (rows 2185/2198):
   lbl_802B14E4 x7 lis@ha/addi@l pairs, lbl_802CA264 x7, lbl_802738F8 x5,
   lbl_80330708 x1 (the fn_801069A0 dance-call string table), lbl_802CA518
   x18 pairs + the lone lis r3/lwzu lbl_802CA518@l(r3) site that keeps the
   @l reloc. All 34 bl targets (5 in-unit fns defined later in this TU + 28
   out-of-unit fn_ + 1 strstr) go extern void decls unprototyped
   (monster_8018DB10.c sprintf precedent). All 221 .L_ branch labels
   become last-5-hex local labels (collision-free verified). Integer-
   dominant unit: 226 stw + 135 stb stores (stack-frame and struct-pointer
   bases, no sda21 store targets), 97 lbz + 85 lwz loads, 37 extsb,
   negative li/cmpwi/addi immediates and the 2 stack lfd reads
   (0x78/0x80(r1)) transcribe verbatim; the 3 mr. and 13 clrlwi. keep
   their dots.
*/

extern void fn_800056A0(...);
extern void fn_800056CC(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000D2BC(...);
extern void fn_80015680(...);
extern void fn_80016BDC(...);
extern void fn_80019DBC(...);
extern void fn_8001B894(...);
extern void fn_8001B940(...);
extern void fn_8001FC24(...);
extern void fn_8001FC40(...);
extern void fn_8003816C(...);
extern void fn_8003D5FC(...);
extern void fn_8003D60C(...);
extern void fn_8003D68C(...);
extern void fn_8003EAE8(...);
extern void fn_80040844(...);
extern void fn_80040B1C(...);
extern void fn_8004434C(...);
extern void fn_8004EB14(...);
extern void fn_8004F5EC(...);
extern void fn_80050BCC(...);
extern void fn_80050C90(...);
extern void fn_800AAC64(...);
extern void fn_800C45B8(...);
extern void fn_80107468(...);
extern void fn_8010764C(...);
extern void fn_80107874(...);
extern void fn_80107B54(...);
extern void fn_80107D64(...);
extern void fn_8014CBD8(...);
extern void fn_801A2300(...);
extern void strstr(...);

extern unsigned char lbl_802738F8[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];
extern double lbl_8036A108;

asm void fn_80106728(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r27, 0x7c(r1)
    mr r28, r3
    lbz r4, 0x62(r3)
    lbz r30, 0x63(r3)
    cmplw r4, r30
    blt L06754
    bl fn_8000C188
    b L0698c
    L06754:
    lbz r0, 0x60(r28)
    mulli r3, r4, 0x110
    lwz r31, 0x68(r28)
    cmpwi r0, 0x2
    add r29, r31, r3
    beq L06814
    bge L06780
    cmpwi r0, 0x0
    beq L06788
    bge L067e8
    b L06954
    L06780:
    cmpwi r0, 0x4
    bge L06954
    L06788:
    mr r3, r29
    bl fn_80107468
    clrlwi. r0, r3, 24
    beq L06954
    lwz r3, 0x4(r29)
    mr r7, r30
    mr r8, r31
    addi r4, r29, 0xa
    addi r5, r29, 0xb
    li r6, 0x1
    bl fn_80107D64
    cmplwi r3, 0x0
    addi r4, r29, 0xc
    beq L067dc
    L067c0:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L067dc
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    b L067c0
    L067dc:
    li r0, 0x10
    stb r0, 0x0(r4)
    b L06954
    L067e8:
    mr r3, r29
    bl fn_80107468
    clrlwi. r0, r3, 24
    beq L06954
    lbz r3, 0x8(r29)
    li r0, 0x10
    stb r3, 0xa(r29)
    lbz r3, 0x9(r29)
    stb r3, 0xb(r29)
    stb r0, 0xc(r29)
    b L06954
    L06814:
    lwz r27, 0x0(r29)
    li r0, 0x0
    mr r3, r29
    addi r4, r1, 0x8
    stw r0, 0x18(r1)
    stb r0, 0x38(r1)
    stw r0, 0x50(r1)
    stw r0, 0x1c(r1)
    stb r0, 0x39(r1)
    stw r0, 0x54(r1)
    stw r0, 0x20(r1)
    stb r0, 0x3a(r1)
    stw r0, 0x58(r1)
    stw r0, 0x24(r1)
    stb r0, 0x3b(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x28(r1)
    stb r0, 0x3c(r1)
    stw r0, 0x60(r1)
    stw r0, 0x2c(r1)
    stb r0, 0x3d(r1)
    stw r0, 0x64(r1)
    stw r0, 0x30(r1)
    stb r0, 0x3e(r1)
    stw r0, 0x68(r1)
    stw r0, 0x34(r1)
    stb r0, 0x3f(r1)
    stw r0, 0x6c(r1)
    lbz r5, 0x10d(r29)
    bl fn_80107B54
    lbz r3, 0x3c(r27)
    li r4, 0x0
    cmplwi r3, 0x0
    beq L068b8
    beq L068e4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L068e4
    L068b8:
    lbz r0, 0x10c(r29)
    clrlwi. r0, r0, 31
    bne L068e4
    lwz r3, 0x8(r1)
    cmplwi r3, 0x0
    beq L068e4
    bl fn_80016BDC
    mr. r4, r3
    beq L068e4
    lbz r0, 0x198(r4)
    stb r0, 0x3c(r27)
    L068e4:
    cmplwi r4, 0x0
    beq L068fc
    lwz r0, 0x1a0(r4)
    andi. r0, r0, 0x9d
    beq L068fc
    li r4, 0x0
    L068fc:
    cmplwi r4, 0x0
    stw r4, 0x4(r29)
    beq L06954
    lwz r3, 0x4(r29)
    mr r7, r30
    mr r8, r31
    addi r4, r29, 0xa
    addi r5, r29, 0xb
    li r6, 0x1
    bl fn_80107D64
    cmplwi r3, 0x0
    addi r4, r29, 0xc
    beq L0694c
    L06930:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L0694c
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    b L06930
    L0694c:
    li r0, 0x10
    stb r0, 0x0(r4)
    L06954:
    lwz r3, 0x4(r29)
    cmplwi r3, 0x0
    beq L0696c
    lbz r4, 0xa(r29)
    lbz r5, 0xb(r29)
    bl fn_8003816C
    L0696c:
    lwz r3, 0x4(r29)
    cmplwi r3, 0x0
    beq L06980
    li r4, 0x0
    bl fn_8004F5EC
    L06980:
    lbz r3, 0x62(r28)
    addi r0, r3, 0x1
    stb r0, 0x62(r28)
    L0698c:
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801069A0(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r4, lbl_802738F8@ha
    li r5, 0x0
    stw r0, 0xa4(r1)
    addi r4, r4, lbl_802738F8@l
    addi r4, r4, 0x46
    stmw r26, 0x88(r1)
    mr r31, r3
    li r3, -0x6a40
    bl fn_800C45B8
    stw r3, 0x68(r31)
    addi r3, r31, 0x30
    lwz r4, 0x68(r31)
    bl fn_80107874
    stb r3, 0x63(r31)
    li r0, 0x0
    stb r0, 0x62(r31)
    stb r0, 0x61(r31)
    lbz r0, 0x63(r31)
    cmplwi r0, 0x0
    bne L06a08
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    b L06bb8
    L06a08:
    bl fn_801A2300
    clrlwi. r0, r3, 24
    beq L06bb8
    li r30, 0x0
    addi r3, r31, 0x30
    mr r31, r30
    bl fn_8000D2BC
    cmplwi r3, 0x0
    stw r3, 0x8(r1)
    bne L06a38
    li r0, 0x0
    b L06ac0
    L06a38:
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r29, r3
    addi r3, r1, 0x8
    bl fn_8001B940
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L06a7c
    bge L06a68
    cmpwi r0, 0x2
    bge L06a74
    b L06ab0
    L06a68:
    cmpwi r0, 0x5
    bge L06ab0
    b L06a9c
    L06a74:
    li r28, 0x0
    b L06ab0
    L06a7c:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r28, r3
    addi r3, r1, 0x8
    bl fn_8001B894
    b L06ab0
    L06a9c:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r28, r3
    L06ab0:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x3
    clrrwi r0, r0, 2
    stw r0, 0x8(r1)
    L06ac0:
    cmplwi r0, 0x0
    stw r0, 0xc(r1)
    beq L06b7c
    li r26, 0x0
    clrlwi r27, r29, 24
    stw r26, 0x20(r1)
    stb r26, 0x40(r1)
    stw r26, 0x58(r1)
    stw r26, 0x24(r1)
    stb r26, 0x41(r1)
    stw r26, 0x5c(r1)
    stw r26, 0x28(r1)
    stb r26, 0x42(r1)
    stw r26, 0x60(r1)
    stw r26, 0x2c(r1)
    stb r26, 0x43(r1)
    stw r26, 0x64(r1)
    stw r26, 0x30(r1)
    stb r26, 0x44(r1)
    stw r26, 0x68(r1)
    stw r26, 0x34(r1)
    stb r26, 0x45(r1)
    stw r26, 0x6c(r1)
    stw r26, 0x38(r1)
    stb r26, 0x46(r1)
    stw r26, 0x70(r1)
    stw r26, 0x3c(r1)
    stb r26, 0x47(r1)
    stw r26, 0x74(r1)
    b L06b64
    L06b38:
    mr r5, r28
    addi r3, r1, 0xc
    addi r4, r1, 0x10
    bl fn_80107B54
    lbz r3, 0x1d(r1)
    addi r26, r26, 0x1
    lbz r0, 0x1e(r1)
    extsb r3, r3
    extsb r0, r0
    add r30, r30, r3
    add r31, r31, r0
    L06b64:
    cmpw r26, r27
    blt L06b38
    divw r3, r30, r27
    divw r0, r31, r27
    extsb r27, r3
    extsb r26, r0
    L06b7c:
    lis r4, 0x4330
    xoris r3, r27, 0x8000
    stw r3, 0x7c(r1)
    xoris r0, r26, 0x8000
    lis r3, lbl_80330708@ha
    lfd f2, lbl_8036A108(r0)
    stw r4, 0x78(r1)
    addi r3, r3, lbl_80330708@l
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r4, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L06bb8:
    lmw r26, 0x88(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80106BCC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    li r0, 0x0
    stmw r26, 0x78(r1)
    li r29, 0x0
    stw r0, 0x20(r1)
    stb r0, 0x40(r1)
    stw r0, 0x58(r1)
    stw r0, 0x24(r1)
    stb r0, 0x41(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x28(r1)
    stb r0, 0x42(r1)
    stw r0, 0x60(r1)
    stw r0, 0x2c(r1)
    stb r0, 0x43(r1)
    stw r0, 0x64(r1)
    stw r0, 0x30(r1)
    stb r0, 0x44(r1)
    stw r0, 0x68(r1)
    stw r0, 0x34(r1)
    stb r0, 0x45(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x38(r1)
    stb r0, 0x46(r1)
    stw r0, 0x70(r1)
    stw r0, 0x3c(r1)
    stb r0, 0x47(r1)
    stw r0, 0x74(r1)
    bl fn_8000D2BC
    cmplwi r3, 0x0
    stw r3, 0x8(r1)
    bne L06c5c
    li r0, 0x0
    b L06ce4
    L06c5c:
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_8001B940
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L06ca0
    bge L06c8c
    cmpwi r0, 0x2
    bge L06c98
    b L06cd4
    L06c8c:
    cmpwi r0, 0x5
    bge L06cd4
    b L06cc0
    L06c98:
    li r30, 0x0
    b L06cd4
    L06ca0:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8001B894
    b L06cd4
    L06cc0:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r30, r3
    L06cd4:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x3
    clrrwi r0, r0, 2
    stw r0, 0x8(r1)
    L06ce4:
    cmplwi r0, 0x0
    stw r0, 0xc(r1)
    bne L06cf8
    li r3, 0x0
    b L06db4
    L06cf8:
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r27, 0x3c(r3)
    b L06d70
    L06d08:
    lwz r0, 0x1a0(r27)
    lwz r28, 0x184(r27)
    rlwinm. r0, r0, 0, 9, 9
    beq L06d6c
    lwz r26, 0xc(r1)
    mr r5, r30
    addi r3, r1, 0xc
    addi r4, r1, 0x10
    bl fn_80107B54
    lbz r4, 0x1b(r1)
    mr r3, r27
    lbz r5, 0x1c(r1)
    bl fn_8003816C
    mr r3, r27
    bl fn_80050C90
    mr r3, r27
    li r4, 0x0
    bl fn_80050BCC
    addi r29, r29, 0x1
    lbz r4, 0x198(r27)
    clrlwi r3, r29, 24
    clrlwi r0, r31, 24
    cmplw r3, r0
    stb r4, 0x3c(r26)
    beq L06d78
    L06d6c:
    mr r27, r28
    L06d70:
    cmplwi r27, 0x0
    bne L06d08
    L06d78:
    mr r26, r29
    clrlwi r31, r31, 24
    li r28, 0x0
    b L06da4
    L06d88:
    lwz r6, 0xc(r1)
    mr r5, r30
    addi r3, r1, 0xc
    addi r4, r1, 0x10
    stb r28, 0x3c(r6)
    bl fn_80107B54
    addi r26, r26, 0x1
    L06da4:
    clrlwi r0, r26, 24
    cmplw r0, r31
    blt L06d88
    clrlwi r3, r29, 24
    L06db4:
    lmw r26, 0x78(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80106DC8(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    stw r29, 0x84(r1)
    stw r28, 0x80(r1)
    mr r28, r4
    bl fn_8000D2BC
    cmplwi r3, 0x0
    stw r3, 0x8(r1)
    bne L06e00
    li r0, 0x0
    b L06e88
    L06e00:
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_8001B940
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L06e44
    bge L06e30
    cmpwi r0, 0x2
    bge L06e3c
    b L06e78
    L06e30:
    cmpwi r0, 0x5
    bge L06e78
    b L06e64
    L06e3c:
    li r30, 0x0
    b L06e78
    L06e44:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8001B894
    b L06e78
    L06e64:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r30, r3
    L06e78:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x3
    clrrwi r0, r0, 2
    stw r0, 0x8(r1)
    L06e88:
    cmplwi r0, 0x0
    stw r0, 0xc(r1)
    bne L06e9c
    li r3, 0x0
    b L06f48
    L06e9c:
    li r0, 0x0
    clrlwi r31, r31, 24
    stw r0, 0x20(r1)
    li r29, 0x0
    stb r0, 0x40(r1)
    stw r0, 0x58(r1)
    stw r0, 0x24(r1)
    stb r0, 0x41(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x28(r1)
    stb r0, 0x42(r1)
    stw r0, 0x60(r1)
    stw r0, 0x2c(r1)
    stb r0, 0x43(r1)
    stw r0, 0x64(r1)
    stw r0, 0x30(r1)
    stb r0, 0x44(r1)
    stw r0, 0x68(r1)
    stw r0, 0x34(r1)
    stb r0, 0x45(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x38(r1)
    stb r0, 0x46(r1)
    stw r0, 0x70(r1)
    stw r0, 0x3c(r1)
    stb r0, 0x47(r1)
    stw r0, 0x74(r1)
    b L06f34
    L06f0c:
    mr r5, r30
    addi r3, r1, 0xc
    addi r4, r1, 0x10
    bl fn_80107B54
    lbz r0, 0x1d(r1)
    addi r29, r29, 0x1
    stb r0, 0x0(r28)
    lbz r0, 0x1e(r1)
    stb r0, 0x1(r28)
    addi r28, r28, 0x2
    L06f34:
    cmpw r29, r31
    blt L06f0c
    li r0, -0x1
    mr r3, r31
    stb r0, 0x0(r28)
    L06f48:
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    lwz r28, 0x80(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80106F68(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r25, 0x84(r1)
    mr r28, r4
    mr r29, r5
    li r31, 0x0
    li r30, 0x0
    bl fn_8000D2BC
    cmplwi r3, 0x0
    stw r3, 0x8(r1)
    bne L06fa0
    li r0, 0x0
    b L07028
    L06fa0:
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r27, r3
    addi r3, r1, 0x8
    bl fn_8001B940
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L06fe4
    bge L06fd0
    cmpwi r0, 0x2
    bge L06fdc
    b L07018
    L06fd0:
    cmpwi r0, 0x5
    bge L07018
    b L07004
    L06fdc:
    li r26, 0x0
    b L07018
    L06fe4:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r26, r3
    addi r3, r1, 0x8
    bl fn_8001B894
    b L07018
    L07004:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r26, r3
    L07018:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x3
    clrrwi r0, r0, 2
    stw r0, 0x8(r1)
    L07028:
    cmplwi r0, 0x0
    stw r0, 0xc(r1)
    beq L070e8
    li r0, 0x0
    clrlwi r27, r27, 24
    stw r0, 0x20(r1)
    li r25, 0x0
    stb r0, 0x40(r1)
    stw r0, 0x58(r1)
    stw r0, 0x24(r1)
    stb r0, 0x41(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x28(r1)
    stb r0, 0x42(r1)
    stw r0, 0x60(r1)
    stw r0, 0x2c(r1)
    stb r0, 0x43(r1)
    stw r0, 0x64(r1)
    stw r0, 0x30(r1)
    stb r0, 0x44(r1)
    stw r0, 0x68(r1)
    stw r0, 0x34(r1)
    stb r0, 0x45(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x38(r1)
    stb r0, 0x46(r1)
    stw r0, 0x70(r1)
    stw r0, 0x3c(r1)
    stb r0, 0x47(r1)
    stw r0, 0x74(r1)
    b L070d0
    L070a4:
    mr r5, r26
    addi r3, r1, 0xc
    addi r4, r1, 0x10
    bl fn_80107B54
    lbz r3, 0x1d(r1)
    addi r25, r25, 0x1
    lbz r0, 0x1e(r1)
    extsb r3, r3
    extsb r0, r0
    add r31, r31, r3
    add r30, r30, r0
    L070d0:
    cmpw r25, r27
    blt L070a4
    divw r3, r31, r27
    divw r0, r30, r27
    stb r3, 0x0(r28)
    stb r0, 0x0(r29)
    L070e8:
    lmw r25, 0x84(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_801070FC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    li r0, 0x0
    stmw r27, 0x7c(r1)
    stw r0, 0x20(r1)
    stb r0, 0x40(r1)
    stw r0, 0x58(r1)
    stw r0, 0x24(r1)
    stb r0, 0x41(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x28(r1)
    stb r0, 0x42(r1)
    stw r0, 0x60(r1)
    stw r0, 0x2c(r1)
    stb r0, 0x43(r1)
    stw r0, 0x64(r1)
    stw r0, 0x30(r1)
    stb r0, 0x44(r1)
    stw r0, 0x68(r1)
    stw r0, 0x34(r1)
    stb r0, 0x45(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x38(r1)
    stb r0, 0x46(r1)
    stw r0, 0x70(r1)
    stw r0, 0x3c(r1)
    stb r0, 0x47(r1)
    stw r0, 0x74(r1)
    bl fn_8000D2BC
    cmplwi r3, 0x0
    stw r3, 0x8(r1)
    bne L07188
    li r0, 0x0
    b L07210
    L07188:
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_8001B940
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L071cc
    bge L071b8
    cmpwi r0, 0x2
    bge L071c4
    b L07200
    L071b8:
    cmpwi r0, 0x5
    bge L07200
    b L071ec
    L071c4:
    li r30, 0x0
    b L07200
    L071cc:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8001B894
    b L07200
    L071ec:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r30, r3
    L07200:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x3
    clrrwi r0, r0, 2
    stw r0, 0x8(r1)
    L07210:
    cmplwi r0, 0x0
    stw r0, 0xc(r1)
    beq L07280
    lis r3, lbl_802B14E4@ha
    clrlwi r29, r31, 24
    addi r31, r3, lbl_802B14E4@l
    li r28, 0x0
    b L07278
    L07230:
    lwz r27, 0xc(r1)
    mr r5, r30
    addi r3, r1, 0xc
    addi r4, r1, 0x10
    bl fn_80107B54
    lbz r3, 0x3c(r27)
    cmplwi r3, 0x0
    beq L07260
    subi r0, r3, 0x1
    mulli r0, r0, 0x280
    add r3, r31, r0
    b L07264
    L07260:
    li r3, 0x0
    L07264:
    cmplwi r3, 0x0
    beq L07274
    li r4, 0x0
    bl fn_8004EB14
    L07274:
    addi r28, r28, 0x1
    L07278:
    cmpw r28, r29
    blt L07230
    L07280:
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80107294(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    li r0, 0x0
    stmw r24, 0x80(r1)
    mr r30, r4
    stw r0, 0x20(r1)
    stb r0, 0x40(r1)
    stw r0, 0x58(r1)
    stw r0, 0x24(r1)
    stb r0, 0x41(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x28(r1)
    stb r0, 0x42(r1)
    stw r0, 0x60(r1)
    stw r0, 0x2c(r1)
    stb r0, 0x43(r1)
    stw r0, 0x64(r1)
    stw r0, 0x30(r1)
    stb r0, 0x44(r1)
    stw r0, 0x68(r1)
    stw r0, 0x34(r1)
    stb r0, 0x45(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x38(r1)
    stb r0, 0x46(r1)
    stw r0, 0x70(r1)
    stw r0, 0x3c(r1)
    stb r0, 0x47(r1)
    stw r0, 0x74(r1)
    bl fn_8000D2BC
    cmplwi r3, 0x0
    stw r3, 0x8(r1)
    bne L07324
    li r0, 0x0
    b L073ac
    L07324:
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r28, r3
    addi r3, r1, 0x8
    bl fn_8001B940
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L07368
    bge L07354
    cmpwi r0, 0x2
    bge L07360
    b L0739c
    L07354:
    cmpwi r0, 0x5
    bge L0739c
    b L07388
    L07360:
    li r31, 0x0
    b L0739c
    L07368:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_8001B894
    b L0739c
    L07388:
    addi r3, r1, 0x8
    bl fn_8001B940
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r31, r3
    L0739c:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x3
    clrrwi r0, r0, 2
    stw r0, 0x8(r1)
    L073ac:
    cmplwi r0, 0x0
    stw r0, 0xc(r1)
    beq L07454
    lis r3, lbl_802CA264@ha
    clrlwi r27, r30, 24
    addi r29, r3, lbl_802CA264@l
    clrlwi r26, r28, 24
    li r25, 0x0
    b L0744c
    L073d0:
    lwz r24, 0xc(r1)
    mr r5, r31
    addi r3, r1, 0xc
    addi r4, r1, 0x10
    bl fn_80107B54
    extsb. r0, r30
    blt L073f0
    stb r27, 0x19(r1)
    L073f0:
    lwz r3, 0x10(r1)
    bl fn_80016BDC
    cmplwi r3, 0x0
    bne L07440
    lbz r4, 0x19(r1)
    lwz r28, 0x30(r29)
    cmpwi r4, 0x4
    beq L07430
    bge L07420
    cmpwi r4, 0x0
    bge L07428
    b L07430
    L07420:
    cmpwi r4, 0x6
    bge L07430
    L07428:
    mr r3, r28
    bl fn_8003D60C
    L07430:
    mr r3, r28
    addi r4, r1, 0x10
    bl fn_8003EAE8
    mr r3, r28
    L07440:
    lbz r0, 0x198(r3)
    addi r25, r25, 0x1
    stb r0, 0x3c(r24)
    L0744c:
    cmpw r25, r26
    blt L073d0
    L07454:
    lmw r24, 0x80(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80107468(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    stw r29, 0x74(r1)
    mr r29, r3
    lbz r0, 0x10c(r3)
    clrlwi. r0, r0, 31
    beq L07498
    bl fn_8010764C
    b L07630
    L07498:
    li r0, 0x0
    addi r4, r1, 0x8
    stw r0, 0x18(r1)
    stb r0, 0x38(r1)
    stw r0, 0x50(r1)
    stw r0, 0x1c(r1)
    stb r0, 0x39(r1)
    stw r0, 0x54(r1)
    stw r0, 0x20(r1)
    stb r0, 0x3a(r1)
    stw r0, 0x58(r1)
    stw r0, 0x24(r1)
    stb r0, 0x3b(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x28(r1)
    stb r0, 0x3c(r1)
    stw r0, 0x60(r1)
    stw r0, 0x2c(r1)
    stb r0, 0x3d(r1)
    stw r0, 0x64(r1)
    stw r0, 0x30(r1)
    stb r0, 0x3e(r1)
    stw r0, 0x68(r1)
    stw r0, 0x34(r1)
    stb r0, 0x3f(r1)
    stw r0, 0x6c(r1)
    lwz r30, 0x0(r29)
    stb r0, 0x3c(r30)
    lbz r5, 0x10d(r29)
    bl fn_80107B54
    lwz r3, 0x8(r1)
    bl fn_80016BDC
    mr. r31, r3
    beq L075c8
    lwz r4, 0x190(r31)
    lbz r4, 0x8(r4)
    cmplwi r4, 0x6
    bne L07538
    li r3, 0x0
    b L07630
    L07538:
    cmplwi r4, 0x7
    bne L07568
    lbz r4, 0x11(r1)
    bl fn_8003D60C
    lbz r4, 0x6f(r1)
    mr r3, r31
    bl fn_8003D5FC
    lbz r4, 0x13(r1)
    mr r3, r31
    lbz r5, 0x14(r1)
    bl fn_8003816C
    b L075a0
    L07568:
    lbz r0, 0x11(r1)
    cmplwi r0, 0x0
    bne L075c8
    cmplwi r4, 0x5
    beq L07584
    li r3, 0x0
    bl fn_800056A0
    L07584:
    lbz r4, 0x11(r1)
    mr r3, r31
    bl fn_8003D60C
    lbz r4, 0x13(r1)
    mr r3, r31
    lbz r5, 0x14(r1)
    bl fn_8003816C
    L075a0:
    mr r3, r31
    bl fn_80050C90
    mr r3, r31
    li r4, 0x0
    bl fn_80050BCC
    stw r31, 0x4(r29)
    li r3, 0x1
    lbz r0, 0x198(r31)
    stb r0, 0x3c(r30)
    b L07630
    L075c8:
    lbz r4, 0x11(r1)
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    cmpwi r4, 0x4
    lwz r31, 0x30(r3)
    beq L07600
    bge L075f0
    cmpwi r4, 0x0
    bge L075f8
    b L07600
    L075f0:
    cmpwi r4, 0x6
    bge L07600
    L075f8:
    mr r3, r31
    bl fn_8003D60C
    L07600:
    mr r3, r31
    addi r4, r1, 0x8
    bl fn_8003EAE8
    mr r3, r31
    bl fn_80050C90
    mr r3, r31
    li r4, 0x0
    bl fn_80050BCC
    stw r31, 0x4(r29)
    li r3, 0x1
    lbz r0, 0x198(r31)
    stb r0, 0x3c(r30)
    L07630:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8010764C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    li r0, 0x0
    addi r4, r1, 0x8
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr r30, r3
    stw r29, 0x74(r1)
    stw r0, 0x18(r1)
    stb r0, 0x38(r1)
    stw r0, 0x50(r1)
    stw r0, 0x1c(r1)
    stb r0, 0x39(r1)
    stw r0, 0x54(r1)
    stw r0, 0x20(r1)
    stb r0, 0x3a(r1)
    stw r0, 0x58(r1)
    stw r0, 0x24(r1)
    stb r0, 0x3b(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x28(r1)
    stb r0, 0x3c(r1)
    stw r0, 0x60(r1)
    stw r0, 0x2c(r1)
    stb r0, 0x3d(r1)
    stw r0, 0x64(r1)
    stw r0, 0x30(r1)
    stb r0, 0x3e(r1)
    stw r0, 0x68(r1)
    stw r0, 0x34(r1)
    stb r0, 0x3f(r1)
    stw r0, 0x6c(r1)
    lwz r31, 0x0(r3)
    lbz r5, 0x10d(r3)
    bl fn_80107B54
    lwz r3, 0x8(r1)
    bl fn_80016BDC
    mr. r29, r3
    bne L07760
    lbz r0, 0x10c(r30)
    rlwinm. r0, r0, 0, 30, 30
    bne L07704
    lbz r0, 0x10(r1)
    rlwinm. r0, r0, 0, 28, 28
    beq L07758
    L07704:
    lbz r4, 0x11(r1)
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    cmpwi r4, 0x4
    lwz r29, 0x30(r3)
    beq L0773c
    bge L0772c
    cmpwi r4, 0x0
    bge L07734
    b L0773c
    L0772c:
    cmpwi r4, 0x6
    bge L0773c
    L07734:
    mr r3, r29
    bl fn_8003D60C
    L0773c:
    mr r3, r29
    addi r4, r1, 0x8
    bl fn_8003EAE8
    mr r3, r29
    li r4, 0x5
    bl fn_8003D60C
    b L07760
    L07758:
    li r29, 0x0
    b L07798
    L07760:
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    bne L07778
    li r29, 0x0
    b L07798
    L07778:
    cmplwi r0, 0x7
    bne L07798
    mr r3, r29
    li r4, 0x5
    bl fn_8003D60C
    lbz r4, 0x6f(r1)
    mr r3, r29
    bl fn_8003D5FC
    L07798:
    lis r3, lbl_802738F8@ha
    addi r3, r3, lbl_802738F8@l
    addi r3, r3, 0x50
    bl fn_80016BDC
    cmplwi r3, 0x0
    beq L077c8
    cmplw r29, r3
    bne L077c8
    mr r3, r29
    li r4, 0x0
    bl fn_8003D68C
    b L07824
    L077c8:
    lis r4, lbl_802CA264@ha
    addi r4, r4, lbl_802CA264@l
    lwz r5, 0x3c(r4)
    b L07808
    L077d8:
    cmplw r3, r5
    lwz r4, 0x184(r5)
    beq L07804
    lwz r0, 0x1a0(r5)
    rlwinm. r0, r0, 0, 10, 10
    bne L07804
    mr r29, r5
    mr r3, r5
    li r4, 0x0
    bl fn_8003D60C
    b L07824
    L07804:
    mr r5, r4
    L07808:
    cmplwi r5, 0x0
    bne L077d8
    li r0, 0x0
    li r3, 0x0
    stw r0, 0x4(r30)
    stb r0, 0x3c(r31)
    b L07858
    L07824:
    lbz r4, 0x13(r1)
    mr r3, r29
    lbz r5, 0x14(r1)
    bl fn_8003816C
    mr r3, r29
    bl fn_80050C90
    mr r3, r29
    li r4, 0x0
    bl fn_80050BCC
    stw r29, 0x4(r30)
    li r3, 0x1
    lbz r0, 0x198(r29)
    stb r0, 0x3c(r31)
    L07858:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80107874(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r5, lbl_802738F8@ha
    stw r0, 0xa4(r1)
    li r0, 0x0
    addi r5, r5, lbl_802738F8@l
    stmw r24, 0x80(r1)
    mr r24, r4
    mr r25, r3
    addi r4, r5, 0x58
    li r27, 0x0
    li r26, 0x0
    stw r0, 0x20(r1)
    stb r0, 0x40(r1)
    stw r0, 0x58(r1)
    stw r0, 0x24(r1)
    stb r0, 0x41(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x28(r1)
    stb r0, 0x42(r1)
    stw r0, 0x60(r1)
    stw r0, 0x2c(r1)
    stb r0, 0x43(r1)
    stw r0, 0x64(r1)
    stw r0, 0x30(r1)
    stb r0, 0x44(r1)
    stw r0, 0x68(r1)
    stw r0, 0x34(r1)
    stb r0, 0x45(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x38(r1)
    stb r0, 0x46(r1)
    stw r0, 0x70(r1)
    stw r0, 0x3c(r1)
    stb r0, 0x47(r1)
    stw r0, 0x74(r1)
    bl strstr
    cmplwi r3, 0x0
    beq L07918
    ori r0, r26, 0x1
    clrlwi r26, r0, 24
    L07918:
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    bl fn_80015680
    cmpwi r3, 0x0
    bne L0794c
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0x3c
    bl fn_80015680
    cmpwi r3, 0x0
    bne L0794c
    ori r0, r26, 0x2
    clrlwi r26, r0, 24
    L0794c:
    mr r3, r25
    bl fn_8000D2BC
    cmplwi r3, 0x0
    stw r3, 0x8(r1)
    bne L07968
    li r0, 0x0
    b L079fc
    L07968:
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8001B940
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L079b0
    bge L07998
    cmpwi r0, 0x2
    bge L079a4
    b L079ec
    L07998:
    cmpwi r0, 0x5
    bge L079ec
    b L079d4
    L079a4:
    li r31, 0x1
    li r29, 0x0
    b L079ec
    L079b0:
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r29, r3
    addi r3, r1, 0x8
    bl fn_8001B894
    b L079ec
    L079d4:
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_8001B940
    mr r29, r3
    L079ec:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x3
    clrrwi r0, r0, 2
    stw r0, 0x8(r1)
    L079fc:
    lis r3, lbl_802CA518@ha
    stw r0, 0xc(r1)
    mr r25, r24
    clrlwi r28, r30, 24
    addi r30, r3, lbl_802CA518@l
    clrlwi r31, r31, 24
    li r24, 0x0
    b L07b34
    L07a1c:
    li r5, 0x0
    li r0, 0x10
    stw r5, 0x4(r25)
    addi r3, r1, 0xc
    addi r4, r1, 0x10
    stb r0, 0xc(r25)
    stb r5, 0x10d(r25)
    lwz r0, 0xc(r1)
    stw r0, 0x0(r25)
    stb r26, 0x10c(r25)
    stb r29, 0x10d(r25)
    lbz r5, 0x10d(r25)
    bl fn_80107B54
    cmplwi r31, 0x0
    bne L07ab0
    lbz r4, 0x1b(r1)
    lis r3, lbl_802CA518@ha
    lbz r5, 0x1c(r1)
    addi r0, r3, lbl_802CA518@l
    extsb r4, r4
    extsb r5, r5
    add r3, r0, r4
    slwi r0, r5, 6
    add r3, r3, r0
    lbz r0, 0xd(r3)
    cmplwi r0, 0x0
    bne L07a94
    lbz r0, 0x300d(r3)
    cmplwi r0, 0x0
    beq L07ab0
    L07a94:
    lis r3, lbl_802738F8@ha
    lwz r6, 0x10(r1)
    addi r3, r3, lbl_802738F8@l
    addi r3, r3, 0x61
    crxor 6, 6, 6
    bl fn_800056CC
    b L07b30
    L07ab0:
    lis r3, lbl_802CA518@ha
    lbz r0, 0x1b(r1)
    addi r3, r3, lbl_802CA518@l
    lwz r3, 0x0(r3)
    extsb r0, r0
    cmpw r0, r3
    bge L07b30
    lbz r0, 0x1c(r1)
    lwz r4, 0x4(r30)
    extsb r0, r0
    cmpw r0, r4
    bge L07b30
    lbz r0, 0x1d(r1)
    extsb r0, r0
    cmpw r0, r3
    bge L07b30
    lbz r0, 0x1e(r1)
    extsb r0, r0
    cmpw r0, r4
    bge L07b30
    li r0, 0x0
    addi r27, r27, 0x1
    stw r0, 0x4(r25)
    lbz r0, 0x1b(r1)
    stb r0, 0x8(r25)
    lbz r0, 0x1c(r1)
    stb r0, 0x9(r25)
    lbz r0, 0x1d(r1)
    stb r0, 0xa(r25)
    lbz r0, 0x1e(r1)
    stb r0, 0xb(r25)
    addi r25, r25, 0x110
    L07b30:
    addi r24, r24, 0x1
    L07b34:
    cmpw r24, r28
    blt L07a1c
    mr r3, r27
    lmw r24, 0x80(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80107B54(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    bl fn_8001B894
    stw r3, 0x0(r28)
    mr r3, r27
    bl fn_8001B894
    stw r3, 0x4(r28)
    mr r3, r27
    bl fn_8001B894
    li r30, 0x0
    mr r31, r28
    L07b94:
    mr r3, r27
    bl fn_8001B894
    addi r30, r30, 0x1
    stw r3, 0x10(r31)
    cmpwi r30, 0x8
    addi r31, r31, 0x4
    blt L07b94
    li r30, 0x0
    mr r31, r28
    L07bb8:
    mr r3, r27
    bl fn_8001B894
    addi r30, r30, 0x1
    stw r3, 0x48(r31)
    cmpwi r30, 0x5
    addi r31, r31, 0x4
    blt L07bb8
    mr r3, r27
    bl fn_8001B940
    mr r3, r27
    bl fn_8001B940
    mr r3, r27
    bl fn_8001B940
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x5c(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x5d(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x5e(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x5f(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x60(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x61(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x62(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x63(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x64(r28)
    mr r3, r27
    bl fn_8001B894
    stw r3, 0x38(r28)
    mr r3, r27
    bl fn_8001B894
    stw r3, 0x3c(r28)
    mr r3, r27
    bl fn_8001B894
    stw r3, 0x40(r28)
    mr r3, r27
    bl fn_8001B894
    stw r3, 0x44(r28)
    li r0, 0x0
    mr r3, r27
    stb r0, 0x65(r28)
    bl fn_8001B940
    stb r3, 0xb(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0xc(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0xd(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0xe(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0xa(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x9(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x8(r28)
    mr r3, r27
    bl fn_8001B940
    stb r3, 0x66(r28)
    li r31, 0x0
    L07cf4:
    mr r3, r27
    bl fn_8001B940
    addi r0, r31, 0x30
    addi r31, r31, 0x1
    cmpwi r31, 0x8
    stbx r3, r28, r0
    blt L07cf4
    lwz r4, 0x0(r27)
    lis r3, lbl_802738F8@ha
    addi r3, r3, lbl_802738F8@l
    addi r0, r4, 0x3
    clrrwi r0, r0, 2
    addi r3, r3, 0x9a
    stw r0, 0x0(r27)
    stb r29, 0x67(r28)
    lbz r6, 0xd(r28)
    lbz r7, 0xe(r28)
    lwz r4, 0x0(r28)
    extsb r6, r6
    lwz r5, 0x4(r28)
    extsb r7, r7
    crxor 6, 6, 6
    bl fn_800056CC
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80107D64(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r14, 0x18(r1)
    mr r22, r3
    mr r14, r4
    mr r3, r5
    stw r5, 0x8(r1)
    mr r23, r6
    mr r24, r7
    mr r25, r8
    lbz r31, 0x0(r4)
    lbz r30, 0x0(r5)
    extsb r31, r31
    extsb r30, r30
    bl fn_80040844
    mr r4, r31
    mr r5, r30
    bl fn_8004434C
    clrlwi. r0, r3, 24
    beq L07dc0
    li r3, 0x0
    b L08658
    L07dc0:
    bl fn_80040844
    mr r4, r31
    mr r5, r30
    bl fn_80040B1C
    clrlwi. r0, r23, 24
    mr r19, r3
    beq L07dec
    cmplwi r22, 0x0
    beq L07dec
    mr r3, r22
    bl fn_800AAC64
    L07dec:
    cmpwi r31, 0x0
    blt L07e18
    cmpwi r30, 0x0
    blt L07e18
    lis r3, lbl_802CA518@ha
    lwzu r0, lbl_802CA518@l(r3)
    cmpw r31, r0
    bge L07e18
    lwz r0, 0x4(r3)
    cmpw r30, r0
    blt L07e20
    L07e18:
    li r0, -0x1
    b L07f24
    L07e20:
    bl fn_80040844
    mr r4, r31
    mr r5, r30
    bl fn_80040B1C
    clrlwi r3, r3, 24
    clrlwi r0, r19, 24
    cmplw r0, r3
    beq L07e48
    li r0, -0x1
    b L07f24
    L07e48:
    lis r3, lbl_802CA518@ha
    slwi r15, r30, 6
    addi r0, r3, lbl_802CA518@l
    add r0, r0, r31
    add r3, r0, r15
    lbz r3, 0x100d(r3)
    bl fn_80019DBC
    lwz r3, 0x8(r3)
    lbz r0, 0x7(r3)
    cmplwi r0, 0x0
    beq L07e7c
    li r0, -0x1
    b L07f24
    L07e7c:
    lis r3, lbl_802CA518@ha
    addi r0, r3, lbl_802CA518@l
    add r0, r0, r31
    add r3, r0, r15
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L07eb0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b L07eb4
    L07eb0:
    li r0, 0x0
    L07eb4:
    cmplwi r22, 0x0
    beq L07ecc
    cmplw r0, r22
    bne L07ecc
    li r0, 0x0
    b L07f24
    L07ecc:
    cmplwi r0, 0x0
    beq L07edc
    li r0, -0x1
    b L07f24
    L07edc:
    lis r3, lbl_802CA518@ha
    addi r4, r3, lbl_802CA518@l
    add r0, r4, r31
    add r3, r0, r15
    lbz r0, 0x300d(r3)
    cmplwi r0, 0x0
    beq L07f00
    li r0, -0x1
    b L07f24
    L07f00:
    clrlwi. r0, r23, 24
    beq L07f20
    addis r3, r4, 0x1
    add r0, r31, r15
    lwz r3, 0x4190(r3)
    slwi r0, r0, 1
    lhax r0, r3, r0
    b L07f24
    L07f20:
    li r0, 0x0
    L07f24:
    cmpwi r0, 0x0
    bge L085f4
    lis r3, lbl_802CA518@ha
    li r29, 0x0
    addi r20, r3, lbl_802CA518@l
    addis r18, r20, 0x1
    L07f3c:
    li r28, -0x1
    li r27, -0x1
    li r26, 0x2710
    li r15, 0x0
    addi r29, r29, 0x1
    subi r30, r30, 0x1
    b L080e4
    L07f58:
    cmpwi r31, 0x0
    mr r16, r25
    blt L07f88
    cmpwi r30, 0x0
    blt L07f88
    lis r3, lbl_802CA518@ha
    lwz r0, lbl_802CA518@l(r3)
    cmpw r31, r0
    bge L07f88
    lwz r0, 0x4(r20)
    cmpw r30, r0
    blt L07f90
    L07f88:
    li r0, -0x1
    b L080bc
    L07f90:
    bl fn_80040844
    mr r4, r31
    mr r5, r30
    bl fn_80040B1C
    clrlwi r3, r3, 24
    clrlwi r0, r19, 24
    cmplw r0, r3
    beq L07fb8
    li r0, -0x1
    b L080bc
    L07fb8:
    cmplwi r25, 0x0
    beq L07ffc
    mtctr r24
    cmpwi r24, 0x0
    ble L07ffc
    L07fcc:
    lbz r0, 0xa(r16)
    extsb r0, r0
    cmpw r0, r31
    bne L07ff4
    lbz r0, 0xb(r16)
    extsb r0, r0
    cmpw r0, r30
    bne L07ff4
    li r0, -0x1
    b L080bc
    L07ff4:
    addi r16, r16, 0x110
    bdnz L07fcc
    L07ffc:
    lis r3, lbl_802CA518@ha
    extsb r0, r30
    extsb r21, r31
    addi r3, r3, lbl_802CA518@l
    slwi r16, r0, 6
    add r0, r3, r21
    add r17, r0, r16
    lbz r3, 0x100d(r17)
    bl fn_80019DBC
    lwz r3, 0x8(r3)
    lbz r0, 0x7(r3)
    cmplwi r0, 0x0
    beq L08038
    li r0, -0x1
    b L080bc
    L08038:
    lbz r3, 0xd(r17)
    cmplwi r3, 0x0
    beq L0805c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b L08060
    L0805c:
    li r0, 0x0
    L08060:
    cmplwi r22, 0x0
    beq L08078
    cmplw r0, r22
    bne L08078
    li r0, 0x0
    b L080bc
    L08078:
    cmplwi r0, 0x0
    beq L08088
    li r0, -0x1
    b L080bc
    L08088:
    lbz r0, 0x300d(r17)
    cmplwi r0, 0x0
    beq L0809c
    li r0, -0x1
    b L080bc
    L0809c:
    clrlwi. r0, r23, 24
    beq L080b8
    add r0, r21, r16
    lwz r3, 0x4190(r18)
    slwi r0, r0, 1
    lhax r0, r3, r0
    b L080bc
    L080b8:
    li r0, 0x0
    L080bc:
    cmpwi r0, 0x0
    blt L080d8
    cmpw r0, r26
    bge L080d8
    mr r26, r0
    mr r28, r31
    mr r27, r30
    L080d8:
    addi r15, r15, 0x1
    subi r31, r31, 0x1
    addi r30, r30, 0x1
    L080e4:
    cmpw r15, r29
    blt L07f58
    li r15, 0x0
    b L08280
    L080f4:
    cmpwi r31, 0x0
    mr r16, r25
    blt L08124
    cmpwi r30, 0x0
    blt L08124
    lis r3, lbl_802CA518@ha
    lwz r0, lbl_802CA518@l(r3)
    cmpw r31, r0
    bge L08124
    lwz r0, 0x4(r20)
    cmpw r30, r0
    blt L0812c
    L08124:
    li r0, -0x1
    b L08258
    L0812c:
    bl fn_80040844
    mr r4, r31
    mr r5, r30
    bl fn_80040B1C
    clrlwi r3, r3, 24
    clrlwi r0, r19, 24
    cmplw r0, r3
    beq L08154
    li r0, -0x1
    b L08258
    L08154:
    cmplwi r25, 0x0
    beq L08198
    mtctr r24
    cmpwi r24, 0x0
    ble L08198
    L08168:
    lbz r0, 0xa(r16)
    extsb r0, r0
    cmpw r0, r31
    bne L08190
    lbz r0, 0xb(r16)
    extsb r0, r0
    cmpw r0, r30
    bne L08190
    li r0, -0x1
    b L08258
    L08190:
    addi r16, r16, 0x110
    bdnz L08168
    L08198:
    lis r3, lbl_802CA518@ha
    extsb r0, r30
    extsb r21, r31
    addi r3, r3, lbl_802CA518@l
    slwi r17, r0, 6
    add r0, r3, r21
    add r16, r0, r17
    lbz r3, 0x100d(r16)
    bl fn_80019DBC
    lwz r3, 0x8(r3)
    lbz r0, 0x7(r3)
    cmplwi r0, 0x0
    beq L081d4
    li r0, -0x1
    b L08258
    L081d4:
    lbz r3, 0xd(r16)
    cmplwi r3, 0x0
    beq L081f8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b L081fc
    L081f8:
    li r0, 0x0
    L081fc:
    cmplwi r22, 0x0
    beq L08214
    cmplw r0, r22
    bne L08214
    li r0, 0x0
    b L08258
    L08214:
    cmplwi r0, 0x0
    beq L08224
    li r0, -0x1
    b L08258
    L08224:
    lbz r0, 0x300d(r16)
    cmplwi r0, 0x0
    beq L08238
    li r0, -0x1
    b L08258
    L08238:
    clrlwi. r0, r23, 24
    beq L08254
    add r0, r21, r17
    lwz r3, 0x4190(r18)
    slwi r0, r0, 1
    lhax r0, r3, r0
    b L08258
    L08254:
    li r0, 0x0
    L08258:
    cmpwi r0, 0x0
    blt L08274
    cmpw r0, r26
    bge L08274
    mr r26, r0
    mr r28, r31
    mr r27, r30
    L08274:
    addi r15, r15, 0x1
    addi r31, r31, 0x1
    addi r30, r30, 0x1
    L08280:
    cmpw r15, r29
    blt L080f4
    li r15, 0x0
    b L0841c
    L08290:
    cmpwi r31, 0x0
    mr r16, r25
    blt L082c0
    cmpwi r30, 0x0
    blt L082c0
    lis r3, lbl_802CA518@ha
    lwz r0, lbl_802CA518@l(r3)
    cmpw r31, r0
    bge L082c0
    lwz r0, 0x4(r20)
    cmpw r30, r0
    blt L082c8
    L082c0:
    li r0, -0x1
    b L083f4
    L082c8:
    bl fn_80040844
    mr r4, r31
    mr r5, r30
    bl fn_80040B1C
    clrlwi r3, r3, 24
    clrlwi r0, r19, 24
    cmplw r0, r3
    beq L082f0
    li r0, -0x1
    b L083f4
    L082f0:
    cmplwi r25, 0x0
    beq L08334
    mtctr r24
    cmpwi r24, 0x0
    ble L08334
    L08304:
    lbz r0, 0xa(r16)
    extsb r0, r0
    cmpw r0, r31
    bne L0832c
    lbz r0, 0xb(r16)
    extsb r0, r0
    cmpw r0, r30
    bne L0832c
    li r0, -0x1
    b L083f4
    L0832c:
    addi r16, r16, 0x110
    bdnz L08304
    L08334:
    lis r3, lbl_802CA518@ha
    extsb r0, r30
    extsb r21, r31
    addi r3, r3, lbl_802CA518@l
    slwi r17, r0, 6
    add r0, r3, r21
    add r16, r0, r17
    lbz r3, 0x100d(r16)
    bl fn_80019DBC
    lwz r3, 0x8(r3)
    lbz r0, 0x7(r3)
    cmplwi r0, 0x0
    beq L08370
    li r0, -0x1
    b L083f4
    L08370:
    lbz r3, 0xd(r16)
    cmplwi r3, 0x0
    beq L08394
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b L08398
    L08394:
    li r0, 0x0
    L08398:
    cmplwi r22, 0x0
    beq L083b0
    cmplw r0, r22
    bne L083b0
    li r0, 0x0
    b L083f4
    L083b0:
    cmplwi r0, 0x0
    beq L083c0
    li r0, -0x1
    b L083f4
    L083c0:
    lbz r0, 0x300d(r16)
    cmplwi r0, 0x0
    beq L083d4
    li r0, -0x1
    b L083f4
    L083d4:
    clrlwi. r0, r23, 24
    beq L083f0
    add r0, r21, r17
    lwz r3, 0x4190(r18)
    slwi r0, r0, 1
    lhax r0, r3, r0
    b L083f4
    L083f0:
    li r0, 0x0
    L083f4:
    cmpwi r0, 0x0
    blt L08410
    cmpw r0, r26
    bge L08410
    mr r26, r0
    mr r28, r31
    mr r27, r30
    L08410:
    addi r15, r15, 0x1
    addi r31, r31, 0x1
    subi r30, r30, 0x1
    L0841c:
    cmpw r15, r29
    blt L08290
    li r15, 0x0
    b L085b8
    L0842c:
    cmpwi r31, 0x0
    mr r16, r25
    blt L0845c
    cmpwi r30, 0x0
    blt L0845c
    lis r3, lbl_802CA518@ha
    lwz r0, lbl_802CA518@l(r3)
    cmpw r31, r0
    bge L0845c
    lwz r0, 0x4(r20)
    cmpw r30, r0
    blt L08464
    L0845c:
    li r0, -0x1
    b L08590
    L08464:
    bl fn_80040844
    mr r4, r31
    mr r5, r30
    bl fn_80040B1C
    clrlwi r3, r3, 24
    clrlwi r0, r19, 24
    cmplw r0, r3
    beq L0848c
    li r0, -0x1
    b L08590
    L0848c:
    cmplwi r25, 0x0
    beq L084d0
    mtctr r24
    cmpwi r24, 0x0
    ble L084d0
    L084a0:
    lbz r0, 0xa(r16)
    extsb r0, r0
    cmpw r0, r31
    bne L084c8
    lbz r0, 0xb(r16)
    extsb r0, r0
    cmpw r0, r30
    bne L084c8
    li r0, -0x1
    b L08590
    L084c8:
    addi r16, r16, 0x110
    bdnz L084a0
    L084d0:
    lis r3, lbl_802CA518@ha
    extsb r0, r30
    extsb r21, r31
    addi r3, r3, lbl_802CA518@l
    slwi r17, r0, 6
    add r0, r3, r21
    add r16, r0, r17
    lbz r3, 0x100d(r16)
    bl fn_80019DBC
    lwz r3, 0x8(r3)
    lbz r0, 0x7(r3)
    cmplwi r0, 0x0
    beq L0850c
    li r0, -0x1
    b L08590
    L0850c:
    lbz r3, 0xd(r16)
    cmplwi r3, 0x0
    beq L08530
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b L08534
    L08530:
    li r0, 0x0
    L08534:
    cmplwi r22, 0x0
    beq L0854c
    cmplw r0, r22
    bne L0854c
    li r0, 0x0
    b L08590
    L0854c:
    cmplwi r0, 0x0
    beq L0855c
    li r0, -0x1
    b L08590
    L0855c:
    lbz r0, 0x300d(r16)
    cmplwi r0, 0x0
    beq L08570
    li r0, -0x1
    b L08590
    L08570:
    clrlwi. r0, r23, 24
    beq L0858c
    add r0, r21, r17
    lwz r3, 0x4190(r18)
    slwi r0, r0, 1
    lhax r0, r3, r0
    b L08590
    L0858c:
    li r0, 0x0
    L08590:
    cmpwi r0, 0x0
    blt L085ac
    cmpw r0, r26
    bge L085ac
    mr r26, r0
    mr r28, r31
    mr r27, r30
    L085ac:
    addi r15, r15, 0x1
    subi r31, r31, 0x1
    subi r30, r30, 0x1
    L085b8:
    cmpw r15, r29
    blt L0842c
    cmpwi r26, 0x2710
    beq L085d4
    mr r31, r28
    mr r30, r27
    b L085f4
    L085d4:
    cmpwi r29, 0x10
    blt L07f3c
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8001FC24
    b L08648
    L085f4:
    clrlwi. r0, r23, 24
    bne L08604
    li r3, 0x0
    b L08658
    L08604:
    stb r31, 0x0(r14)
    lwz r3, 0x8(r1)
    stb r30, 0x0(r3)
    lbz r0, 0x19e(r22)
    extsb r0, r0
    cmpw r31, r0
    bne L08630
    lbz r0, 0x19f(r22)
    extsb r0, r0
    cmpw r30, r0
    beq L08648
    L08630:
    lis r3, lbl_802CA518@ha
    extsb r4, r31
    addi r3, r3, lbl_802CA518@l
    extsb r5, r30
    bl fn_8001FC40
    b L08658
    L08648:
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8001FC24
    li r3, 0x0
    L08658:
    lmw r14, 0x18(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
