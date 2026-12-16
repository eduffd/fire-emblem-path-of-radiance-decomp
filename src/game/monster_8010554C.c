/* game/monster_8010554C.s whole-unit conversion (FIED-22 wave-44 lane Q159,
   COORDINATION row FIED-22-Q159; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars; monster_80106728.c adjacent-band precedent).
   5 fns, 549 instructions, 61 labels, .text 0x80105E88-0x8010671C (2,196B) -
   the registered residual after the band and fn slices left (row 143 landed
   the monster region 2 tail as one unit; rows 1976-1986 band/neighbor carve
   history; fn_80105DAC.s ends immediately below, fn_8010671C.c above).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products match
   by construction.
   Dance-free census: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 lfd/lfs/stfs/stfd/fadds/fmuls/fctiwz/psq - the unit holds zero float
   instructions; standing order 22 does not fire. The lone sda21 site
   (0x80105F54, lwz r0, lbl_80367110) dissolves to a named-external int
   scalar (monster_80108A18.c adjacent precedent; row 2176: .sbss words
   need no definition), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The 42 bl sites over 22 out-of-unit
   fn_ callees plus strcpy/strstr all read unprototyped extern void decls
   (fn_801A1CC8 is defined int(void) in fn_801A1CC8.c; the bl does not
   care). The 9 lis@ha/addi@l pairs keep their relocs verbatim on array
   externs (rows 2185/2198): lbl_802738F8 x3 (rodata string table at
   offsets 0x26/0x33/0x46), lbl_802B14E4 x2 (0x280-stride entry table, the
   identical mulli pattern as monster_80106728.c), lbl_802CA518 x3,
   lbl_8028F2E0 x1 (dispatch blob owned by data_8028F2D0.s). The lone
   crclr cr1eq (0x80105F38, enc 4C C6 31 82) spells crxor 6, 6, 6 (row
   2175/monster_80106728.c precedent). The two dead beq twins (0x801060E8
   and 0x80106400, each re-testing the CR flags of the beq above it, never
   taken) transcribe verbatim. No mtctr/bctr/jumptable sites, no lwzu, no nops,
   no scheduler fillers (48 00 00 04), no b-to-next - the row-2334/2338
   -opt level=0 wall is not hit; default flags. All 61 .L_ branch labels
   become last-5-hex local labels (collision-free verified: addresses
   share the 0x8010 prefix and the 0x05E88-0x0671C window does not wrap;
   mwcc labels are assembler-local, absent from the .o symtab). Label
   census scanned every operand identifier (Q5 lesson): vocabulary is
   only fn_/lbl_/.L_ names plus cr1eq, no __files-form externs. */

extern void fn_800056CC(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000D354(...);
extern void fn_80016180(...);
extern void fn_800163F8(...);
extern void fn_80016BDC(...);
extern void fn_8002297C(...);
extern void fn_8003816C(...);
extern void fn_8004F128(...);
extern void fn_8004FE98(...);
extern void fn_800C1BDC(...);
extern void fn_800C4588(...);
extern void fn_800C45B8(...);
extern void fn_80107468(...);
extern void fn_80107874(...);
extern void fn_80107B54(...);
extern void fn_80107D64(...);
extern void fn_80183AB4(...);
extern void fn_80184264(...);
extern void fn_80184750(...);
extern void fn_801A1CC8(...);
extern void strcpy(...);
extern void strstr(...);

extern unsigned char lbl_802738F8[];
extern unsigned char lbl_8028F2E0[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];

extern int lbl_80367110;
asm void fn_80105E88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L05eb8
    li r3, 0x0
    b L05ef4
    L05eb8:
    lis r4, lbl_802738F8@ha
    mr r3, r30
    addi r4, r4, lbl_802738F8@l
    addi r4, r4, 0x26
    bl strstr
    cmplwi r3, 0x0
    bne L05edc
    li r3, 0x0
    b L05ef4
    L05edc:
    lbz r3, 0x5(r3)
    addi r0, r31, 0x30
    extsb r3, r3
    subf r0, r3, r0
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    L05ef4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80105F0C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r6, lbl_802738F8@ha
    stw r0, 0x94(r1)
    stmw r25, 0x74(r1)
    mr r28, r3
    addi r3, r6, lbl_802738F8@l
    mr r25, r4
    mr r26, r5
    mr r4, r28
    addi r3, r3, 0x33
    crxor 6, 6, 6
    bl fn_800056CC
    mr r3, r28
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L0627c
    bl fn_801A1CC8
    lwz r0, lbl_80367110(r0)
    clrlwi r31, r3, 28
    clrlwi. r0, r0, 31
    beq L05f68
    li r25, 0x0
    L05f68:
    cmplwi r25, 0x0
    bne L06254
    lis r4, lbl_802738F8@ha
    li r3, -0x6a40
    addi r4, r4, lbl_802738F8@l
    li r5, 0x0
    addi r4, r4, 0x46
    bl fn_800C45B8
    mr r0, r3
    mr r3, r28
    mr r30, r0
    mr r4, r30
    bl fn_80107874
    mr. r29, r3
    ble L06230
    mr r28, r30
    li r27, 0x0
    b L06228
    L05fb0:
    cmpwi r26, 0x2
    beq L06060
    bge L05fcc
    cmpwi r26, 0x0
    beq L05fd4
    bge L06034
    b L061a0
    L05fcc:
    cmpwi r26, 0x4
    bge L061a0
    L05fd4:
    mr r3, r28
    bl fn_80107468
    clrlwi. r0, r3, 24
    beq L061a0
    lwz r3, 0x4(r28)
    mr r7, r29
    mr r8, r30
    addi r4, r28, 0xa
    addi r5, r28, 0xb
    li r6, 0x1
    bl fn_80107D64
    cmplwi r3, 0x0
    addi r4, r28, 0xc
    beq L06028
    L0600c:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L06028
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    b L0600c
    L06028:
    li r0, 0x10
    stb r0, 0x0(r4)
    b L061a0
    L06034:
    mr r3, r28
    bl fn_80107468
    clrlwi. r0, r3, 24
    beq L061a0
    lbz r3, 0x8(r28)
    li r0, 0x10
    stb r3, 0xa(r28)
    lbz r3, 0x9(r28)
    stb r3, 0xb(r28)
    stb r0, 0xc(r28)
    b L061a0
    L06060:
    lwz r25, 0x0(r28)
    li r0, 0x0
    mr r3, r28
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
    lbz r5, 0x10d(r28)
    bl fn_80107B54
    lbz r3, 0x3c(r25)
    li r4, 0x0
    cmplwi r3, 0x0
    beq L06104
    beq L06130
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L06130
    L06104:
    lbz r0, 0x10c(r28)
    clrlwi. r0, r0, 31
    bne L06130
    lwz r3, 0x8(r1)
    cmplwi r3, 0x0
    beq L06130
    bl fn_80016BDC
    mr. r4, r3
    beq L06130
    lbz r0, 0x198(r4)
    stb r0, 0x3c(r25)
    L06130:
    cmplwi r4, 0x0
    beq L06148
    lwz r0, 0x1a0(r4)
    andi. r0, r0, 0x9d
    beq L06148
    li r4, 0x0
    L06148:
    cmplwi r4, 0x0
    stw r4, 0x4(r28)
    beq L061a0
    lwz r3, 0x4(r28)
    mr r7, r29
    mr r8, r30
    addi r4, r28, 0xa
    addi r5, r28, 0xb
    li r6, 0x1
    bl fn_80107D64
    cmplwi r3, 0x0
    addi r4, r28, 0xc
    beq L06198
    L0617c:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L06198
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    b L0617c
    L06198:
    li r0, 0x10
    stb r0, 0x0(r4)
    L061a0:
    lwz r3, 0x4(r28)
    cmplwi r3, 0x0
    beq L061b8
    lbz r4, 0xa(r28)
    lbz r5, 0xb(r28)
    bl fn_8003816C
    L061b8:
    lwz r25, 0x4(r28)
    cmplwi r25, 0x0
    beq L06220
    cmpwi r31, 0x0
    beq L061e4
    mr r3, r25
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_80184750
    b L06214
    L061e4:
    addi r3, r28, 0xc
    li r4, 0x10
    b L061f8
    L061f0:
    mr r4, r0
    addi r3, r3, 0x1
    L061f8:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    bne L061f0
    mr r3, r25
    li r5, 0x0
    li r6, 0x0
    bl fn_80184750
    L06214:
    mr r3, r25
    li r4, 0x0
    bl fn_8004FE98
    L06220:
    addi r27, r27, 0x1
    addi r28, r28, 0x110
    L06228:
    cmpw r27, r29
    blt L05fb0
    L06230:
    mr r3, r30
    bl fn_800C4588
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    bl fn_800163F8
    bl fn_80016180
    bl fn_800C1BDC
    b L0627c
    L06254:
    lis r3, lbl_8028F2E0@ha
    mr r4, r25
    addi r3, r3, lbl_8028F2E0@l
    bl fn_8000CAA0
    mr r27, r3
    mr r4, r28
    addi r3, r27, 0x30
    bl strcpy
    stb r26, 0x60(r27)
    stb r31, 0x64(r27)
    L0627c:
    lmw r25, 0x74(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80106290(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r25, 0x74(r1)
    mr r31, r3
    lbz r0, 0x61(r3)
    cmplwi r0, 0x0
    bne L06584
    lbz r26, 0x62(r31)
    mulli r29, r26, 0x110
    b L064d8
    L062bc:
    lbz r0, 0x60(r31)
    lwz r27, 0x68(r31)
    cmpwi r0, 0x2
    add r30, r27, r29
    beq L06378
    bge L062e4
    cmpwi r0, 0x0
    beq L062ec
    bge L0634c
    b L064b8
    L062e4:
    cmpwi r0, 0x4
    bge L064b8
    L062ec:
    mr r3, r30
    bl fn_80107468
    clrlwi. r0, r3, 24
    beq L064b8
    lwz r3, 0x4(r30)
    mr r7, r28
    mr r8, r27
    addi r4, r30, 0xa
    addi r5, r30, 0xb
    li r6, 0x1
    bl fn_80107D64
    cmplwi r3, 0x0
    addi r4, r30, 0xc
    beq L06340
    L06324:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L06340
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    b L06324
    L06340:
    li r0, 0x10
    stb r0, 0x0(r4)
    b L064b8
    L0634c:
    mr r3, r30
    bl fn_80107468
    clrlwi. r0, r3, 24
    beq L064b8
    lbz r3, 0x8(r30)
    li r0, 0x10
    stb r3, 0xa(r30)
    lbz r3, 0x9(r30)
    stb r3, 0xb(r30)
    stb r0, 0xc(r30)
    b L064b8
    L06378:
    lwz r25, 0x0(r30)
    li r0, 0x0
    mr r3, r30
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
    lbz r5, 0x10d(r30)
    bl fn_80107B54
    lbz r3, 0x3c(r25)
    li r4, 0x0
    cmplwi r3, 0x0
    beq L0641c
    beq L06448
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L06448
    L0641c:
    lbz r0, 0x10c(r30)
    clrlwi. r0, r0, 31
    bne L06448
    lwz r3, 0x8(r1)
    cmplwi r3, 0x0
    beq L06448
    bl fn_80016BDC
    mr. r4, r3
    beq L06448
    lbz r0, 0x198(r4)
    stb r0, 0x3c(r25)
    L06448:
    cmplwi r4, 0x0
    beq L06460
    lwz r0, 0x1a0(r4)
    andi. r0, r0, 0x9d
    beq L06460
    li r4, 0x0
    L06460:
    cmplwi r4, 0x0
    stw r4, 0x4(r30)
    beq L064b8
    lwz r3, 0x4(r30)
    mr r7, r28
    mr r8, r27
    addi r4, r30, 0xa
    addi r5, r30, 0xb
    li r6, 0x1
    bl fn_80107D64
    cmplwi r3, 0x0
    addi r4, r30, 0xc
    beq L064b0
    L06494:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L064b0
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    b L06494
    L064b0:
    li r0, 0x10
    stb r0, 0x0(r4)
    L064b8:
    lwz r3, 0x4(r30)
    cmplwi r3, 0x0
    beq L064d0
    lbz r4, 0xa(r30)
    lbz r5, 0xb(r30)
    bl fn_8003816C
    L064d0:
    addi r29, r29, 0x110
    addi r26, r26, 0x1
    L064d8:
    lbz r28, 0x63(r31)
    cmpw r26, r28
    blt L062bc
    li r26, 0x0
    mr r25, r26
    b L06568
    L064f0:
    lwz r0, 0x68(r31)
    add r3, r0, r25
    lwz r27, 0x4(r3)
    cmplwi r27, 0x0
    beq L06560
    lbz r4, 0x64(r31)
    cmplwi r4, 0x0
    beq L06524
    mr r3, r27
    li r5, 0x0
    li r6, 0x0
    bl fn_80184750
    b L06554
    L06524:
    addi r3, r3, 0xc
    li r4, 0x10
    b L06538
    L06530:
    mr r4, r0
    addi r3, r3, 0x1
    L06538:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    bne L06530
    mr r3, r27
    li r5, 0x0
    li r6, 0x0
    bl fn_80184750
    L06554:
    mr r3, r27
    li r4, 0x0
    bl fn_8004FE98
    L06560:
    addi r25, r25, 0x110
    addi r26, r26, 0x1
    L06568:
    lbz r0, 0x63(r31)
    cmpw r26, r0
    blt L064f0
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    bl fn_800163F8
    L06584:
    lwz r3, 0x68(r31)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x68(r31)
    lmw r25, 0x74(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801065A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lbz r0, 0x60(r3)
    lbz r3, 0x64(r3)
    cmpwi r0, 0x2
    lwz r30, 0x68(r28)
    ori r3, r3, 0x80
    clrlwi r31, r3, 16
    bge L065f8
    cmpwi r0, 0x0
    bge L065f0
    b L065f8
    L065f0:
    ori r0, r31, 0x10
    clrlwi r31, r0, 16
    L065f8:
    li r29, 0x0
    b L06650
    L06600:
    lwz r3, 0x4(r30)
    cmplwi r3, 0x0
    beq L06648
    lbz r0, 0x60(r28)
    cmplwi r0, 0x3
    bne L06638
    lbz r5, 0xa(r30)
    mr r7, r28
    lbz r6, 0xb(r30)
    li r4, 0x1
    extsb r5, r5
    extsb r6, r6
    bl fn_80183AB4
    b L06648
    L06638:
    mr r5, r31
    mr r6, r28
    addi r4, r30, 0xc
    bl fn_80184264
    L06648:
    addi r29, r29, 0x1
    addi r30, r30, 0x110
    L06650:
    lbz r0, 0x63(r28)
    cmpw r29, r0
    blt L06600
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    li r0, 0x1
    stb r0, 0x61(r28)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80106690(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r3, 0x65(r3)
    addi r0, r3, 0x1
    cmpwi r3, 0x2a30
    stb r0, 0x65(r29)
    bgt L066f8
    lwz r31, 0x68(r29)
    li r30, 0x0
    b L066ec
    L066cc:
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq L066e4
    bl fn_8004F128
    clrlwi. r0, r3, 24
    beq L06700
    L066e4:
    addi r30, r30, 0x1
    addi r31, r31, 0x110
    L066ec:
    lbz r0, 0x63(r29)
    cmpw r30, r0
    blt L066cc
    L066f8:
    mr r3, r29
    bl fn_8000C188
    L06700:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

