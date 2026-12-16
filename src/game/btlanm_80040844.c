/* game/btlanm_80040844.s whole-unit conversion (FIED-22-Q118 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 8 fns, 2,639
   instructions, 216 .L_ labels, .text 0x800408A8-0x800431E4 10,556B. The
   unit is dance-bearing (18 xoris 0x8000, 9 lis 0x4330 stack-packs, 19
   fsubs / 2 fadds / 18 fmuls / 1 fdivs / 2 fmr) but every dance site is a
   register op, so standing order 22 dissolves per the Q4/Q8/Q48-Q52
   precedent chain (monster_801CD3EC row 2332; gutil_800618E4 row 2334;
   monster_802016EC row 2338): dance sites transcribe verbatim. The 9 sda21
   dance-bias lfd reads (lbl_80368EF0@sda21+8 x8, lbl_80368F08 x1) spell
   named-external scalars: lbl_80368EF0 typed float per symbols.txt and
   spelled lbl_80368EF0+8 (one R_PPC_EMB_SDA21 addend 8; q68 /
   btlanm_80047B00.c precedent; the 8B word at 0x80368EF8 is owned by
   fn_80045B9C.c), lbl_80368F08 typed double (word owned by fn_80048ECC.s
   .sdata2). The 20 lfs sda21 reads type float from data_80368EC0.c /
   data_80368F00.c words; this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. All 187 sda21 references across 30
   labels go named-external scalars typed from symbols.txt: the 28 li
   lbl_80367290/98/9C@sda21 immediates spell lbl_... without @sda21 and
   become la rX, lbl (row 2185; q68/q116 precedent); the 93 stb + 28 lbz
   byte accesses type char (Q59/Q75 byte->char); the 9 lwz
   lbl_80368ED0/ED4/ED8 word reads type int; the 20 lfs reads type float
   and the 9 lfd reads spell float (lbl_80368EF0 anchor +8) / double
   (lbl_80368F08). The 101 far-global lis@ha/addi@l pairs (lbl_8026A660 x43,
   lbl_802EFE20 x45, lbl_80330708 x4, lbl_802CA518 x2, lbl_802EFE60 x2,
   lbl_802EFF14 x2, lbl_802856C8 x1, lbl_8032BB58 x1) and the
   jumptable_802857BC pair keep their relocs verbatim on unsigned char[]
   array externs (rows 2185/2198; the jumptable is tree-owned in
   data_802832E0_head2b.s). The 230 bl sites (70 distinct targets: the 3
   in-unit bl targets fn_80040B78/fn_80040F90/fn_80041254 are declared
   extern and defined here, alongside OSGetTime/__div2i/strcpy/strcat/strlen)
   read extern void decls. The 13 mtctr sites are 12 counted bdnz loops plus
   the jumptable dispatch (lwzx + mtctr r0 + bctr, row 2236 precedent); all
   transcribe free. The lone crclr cr1eq spells crxor 6, 6, 6; the 4 psq qr0
   quantizers spell numeric 0 (gutil_800618E4 precedent); the lone lbzu
   -0x1(r3) has no reloc and transcribes verbatim; zero filler branches
   (48 00 00 04), zero lwzu, zero bctrl. All 216 .L_ branch labels spell
   L + last-5-hex (unique in this 0x8004xxxx range). */

extern void OSGetTime(...);
extern void __div2i(...);
extern void fn_800056CC(...);
extern void fn_8000BF00(...);
extern void fn_8000C60C(...);
extern void fn_8000D2BC(...);
extern void fn_8000D354(...);
extern void fn_80016180(...);
extern void fn_8001B84C(...);
extern void fn_8001B894(...);
extern void fn_8001B8E0(...);
extern void fn_8002297C(...);
extern void fn_8003F670(...);
extern void fn_8003F87C(...);
extern void fn_8003FCCC(...);
extern void fn_80040B78(...);
extern void fn_80040F90(...);
extern void fn_80041254(...);
extern void fn_80044450(...);
extern void fn_80045D50(...);
extern void fn_80046400(...);
extern void fn_80049B78(...);
extern void fn_80049C30(...);
extern void fn_8005BCAC(...);
extern void fn_8005C144(...);
extern void fn_8005C3C4(...);
extern void fn_8005C7C8(...);
extern void fn_8005C7E8(...);
extern void fn_8005C84C(...);
extern void fn_8005F5B4(...);
extern void fn_8005FEE8(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061824(...);
extern void fn_80065EE8(...);
extern void fn_80066F64(...);
extern void fn_8006720C(...);
extern void fn_800673E4(...);
extern void fn_80067440(...);
extern void fn_80067460(...);
extern void fn_80067480(...);
extern void fn_800675C8(...);
extern void fn_800675E0(...);
extern void fn_8006805C(...);
extern void fn_8006CE14(...);
extern void fn_8006D8E8(...);
extern void fn_8006D948(...);
extern void fn_800C0F94(...);
extern void fn_800C1984(...);
extern void fn_800C1BDC(...);
extern void fn_800C1E24(...);
extern void fn_800C426C(...);
extern void fn_800C42AC(...);
extern void fn_800C4588(...);
extern void fn_800EE490(...);
extern void fn_8010FF88(...);
extern void fn_8012391C(...);
extern void fn_80123BA8(...);
extern void fn_80145EBC(...);
extern void fn_80145F58(...);
extern void fn_8014716C(...);
extern void fn_801478D0(...);
extern void fn_80147B24(...);
extern void fn_80147B9C(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void fn_80202300(...);
extern void strcat(...);
extern void strcpy(...);
extern void strlen(...);

extern unsigned char jumptable_802857BC[];
extern unsigned char lbl_8026A660[];
extern unsigned char lbl_802856C8[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EFE20[];
extern unsigned char lbl_802EFE60[];
extern unsigned char lbl_802EFF14[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];
extern char lbl_80366E90;
extern char lbl_80367288;
extern char lbl_80367289;
extern char lbl_8036728A;
extern char lbl_8036728B;
extern char lbl_8036728C;
extern char lbl_8036728D;
extern char lbl_8036728E;
extern char lbl_80367290;
extern char lbl_80367294;
extern char lbl_80367295;
extern char lbl_80367298;
extern char lbl_8036729C;
extern char lbl_80367AF6;
extern int lbl_80368ED0;
extern int lbl_80368ED4;
extern int lbl_80368ED8;
extern float lbl_80368EE4;
extern float lbl_80368EF0;
extern float lbl_80368EF4;
extern float lbl_80368F00;
extern double lbl_80368F08;
extern float lbl_80368F10;
extern float lbl_80368F14;
extern float lbl_80368F18;
extern float lbl_80368F1C;
extern float lbl_80368F20;
extern float lbl_80368F24;
extern float lbl_80368F28;
extern float lbl_80368F2C;


asm void fn_800408A8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    cmpwi r3, 0x1
    stw r0, 0x54(r1)
    stmw r23, 0x2c(r1)
    beq L409E8
    bge L40B04
    cmpwi r3, 0x0
    bge L408D0
    b L40B04
    L408D0:
    lwz r0, lbl_80368ED0(r0)
    li r31, 0x0
    lwz r4, lbl_80368ED4(r0)
    lis r3, lbl_802EFE60@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EFE60@l
    lwz r0, lbl_80368ED8(r0)
    li r30, 0x1
    stw r4, 0x18(r1)
    li r29, 0x3
    lbz r28, 0x14(r1)
    la r26, lbl_80367298
    stw r0, 0x1c(r1)
    la r11, lbl_8036729C
    lbz r27, 0x15(r1)
    la r6, lbl_80367290
    stw r31, 0xa4(r3)
    li r4, 0x0
    lbz r25, 0x16(r1)
    lbz r24, 0x17(r1)
    lbz r23, 0x18(r1)
    lbz r12, 0x19(r1)
    lbz r10, 0x1a(r1)
    lbz r9, 0x1b(r1)
    lbz r8, 0x1c(r1)
    lbz r7, 0x1d(r1)
    lbz r5, 0x1e(r1)
    lbz r0, 0x1f(r1)
    stw r31, 0x64(r3)
    stw r31, 0x8(r3)
    stw r31, 0xc(r3)
    stw r31, 0x10(r3)
    stw r31, 0x14(r3)
    stw r31, 0x18(r3)
    stw r31, 0x1c(r3)
    stw r31, 0x20(r3)
    stw r31, 0x24(r3)
    stw r31, 0x28(r3)
    stw r31, 0x2c(r3)
    stw r31, 0x30(r3)
    stw r31, 0xa4(r3)
    stw r31, 0x34(r3)
    stb r30, lbl_80367288(r0)
    stb r31, lbl_8036728A(r0)
    stb r29, lbl_80367289(r0)
    stb r31, lbl_8036728C(r0)
    stb r31, lbl_8036728D(r0)
    stb r31, lbl_8036728E(r0)
    stb r31, lbl_80367294(r0)
    stb r31, lbl_80367295(r0)
    stb r28, lbl_80367298(r0)
    stb r27, 0x1(r26)
    stb r25, 0x2(r26)
    stb r24, 0x3(r26)
    stb r23, lbl_8036729C(r0)
    stb r12, 0x1(r11)
    stb r10, 0x2(r11)
    stb r9, 0x3(r11)
    stb r8, lbl_80367290(r0)
    stb r7, 0x1(r6)
    stb r5, 0x2(r6)
    stb r0, 0x3(r6)
    stb r31, lbl_8036728B(r0)
    bl fn_80040B78
    lis r3, lbl_802EFE60@ha
    li r0, 0x0
    addi r3, r3, lbl_802EFE60@l
    stb r0, lbl_80367AF6(r0)
    stb r0, 0x68(r3)
    b L40B08
    L409E8:
    lwz r0, lbl_80368ED0(r0)
    li r23, 0x0
    lwz r4, lbl_80368ED4(r0)
    lis r3, lbl_802EFF14@ha
    stw r0, 0x8(r1)
    addi r3, r3, lbl_802EFF14@l
    lwz r0, lbl_80368ED8(r0)
    li r24, 0x1
    stw r4, 0xc(r1)
    li r25, 0x3
    lbz r26, 0x8(r1)
    la r28, lbl_80367298
    stw r0, 0x10(r1)
    la r11, lbl_8036729C
    lbz r27, 0x9(r1)
    la r6, lbl_80367290
    stw r23, 0xa4(r3)
    li r4, 0x0
    lbz r29, 0xa(r1)
    lbz r30, 0xb(r1)
    lbz r31, 0xc(r1)
    lbz r12, 0xd(r1)
    lbz r10, 0xe(r1)
    lbz r9, 0xf(r1)
    lbz r8, 0x10(r1)
    lbz r7, 0x11(r1)
    lbz r5, 0x12(r1)
    lbz r0, 0x13(r1)
    stw r23, 0x64(r3)
    stw r23, 0x8(r3)
    stw r23, 0xc(r3)
    stw r23, 0x10(r3)
    stw r23, 0x14(r3)
    stw r23, 0x18(r3)
    stw r23, 0x1c(r3)
    stw r23, 0x20(r3)
    stw r23, 0x24(r3)
    stw r23, 0x28(r3)
    stw r23, 0x2c(r3)
    stw r23, 0x30(r3)
    stw r23, 0xa4(r3)
    stw r23, 0x34(r3)
    stb r24, lbl_80367288(r0)
    stb r23, lbl_8036728A(r0)
    stb r25, lbl_80367289(r0)
    stb r23, lbl_8036728C(r0)
    stb r23, lbl_8036728D(r0)
    stb r23, lbl_8036728E(r0)
    stb r23, lbl_80367294(r0)
    stb r23, lbl_80367295(r0)
    stb r26, lbl_80367298(r0)
    stb r27, 0x1(r28)
    stb r29, 0x2(r28)
    stb r30, 0x3(r28)
    stb r31, lbl_8036729C(r0)
    stb r12, 0x1(r11)
    stb r10, 0x2(r11)
    stb r9, 0x3(r11)
    stb r8, lbl_80367290(r0)
    stb r7, 0x1(r6)
    stb r5, 0x2(r6)
    stb r0, 0x3(r6)
    stb r23, lbl_8036728B(r0)
    bl fn_80040B78
    lis r3, lbl_802EFF14@ha
    li r4, 0x0
    addi r3, r3, lbl_802EFF14@l
    li r0, 0x1
    stb r4, lbl_80367AF6(r0)
    stb r0, 0x68(r3)
    b L40B08
    L40B04:
    li r3, 0x0
    L40B08:
    lmw r23, 0x2c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80040B1C(...) {
    nofralloc
    lbz r6, 0x61(r3)
    cmpw r4, r6
    bge L40B30
    li r3, 0x1
    blr
    L40B30:
    cmpw r5, r6
    bge L40B40
    li r3, 0x1
    blr
    L40B40:
    lha r0, 0x0(r3)
    subf r0, r6, r0
    cmpw r4, r0
    blt L40B58
    li r3, 0x1
    blr
    L40B58:
    lha r0, 0x2(r3)
    srawi r4, r5, 31
    subf r0, r6, r0
    srwi r3, r0, 31
    subfc r0, r0, r5
    adde r0, r4, r3
    clrlwi r3, r0, 24
    blr
}

asm void fn_80040B78(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    lbz r5, lbl_80366E90(r0)
    lis r0, 0x4330
    stw r0, 0x30(r1)
    cmplwi r4, 0x0
    lfd f1, lbl_80368F08(r0)
    mr r28, r3
    stw r5, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f31, f0, f1
    bne L40BF4
    li r3, 0xfa
    bl fn_801478D0
    li r0, -0x1
    stb r0, 0xac(r28)
    stb r0, 0xad(r28)
    stb r0, 0xae(r28)
    stb r0, 0xaf(r28)
    stb r0, 0xb0(r28)
    stb r0, 0xb1(r28)
    stb r0, 0xb2(r28)
    stb r0, 0xb3(r28)
    b L40D7C
    L40BF4:
    mr r3, r4
    addi r4, r1, 0x8
    bl fn_80145F58
    mr r31, r3
    addi r30, r1, 0x8
    li r29, 0x0
    b L40D74
    L40C10:
    lfs f1, lbl_80368EE4(r0)
    lbz r0, 0x68(r28)
    fmr f2, f1
    lwz r4, 0x0(r30)
    fmr f3, f1
    cmpwi r0, 0x1
    beq L40CB4
    bge L40D1C
    cmpwi r0, 0x0
    bge L40C3C
    b L40D1C
    L40C3C:
    lbz r0, 0x9(r4)
    lis r5, 0x4330
    lbz r3, 0xa(r4)
    extsb r6, r0
    lbz r0, 0xb(r4)
    extsb r3, r3
    stw r5, 0x30(r1)
    xoris r6, r6, 0x8000
    extsb r0, r0
    xoris r3, r3, 0x8000
    stw r6, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    lfd f0, 0x30(r1)
    stw r3, 0x3c(r1)
    fsubs f1, f0, f3
    lfs f4, lbl_80368F00(r0)
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fadds f1, f4, f1
    stw r0, 0x44(r1)
    fsubs f2, f0, f3
    stw r5, 0x40(r1)
    fmuls f1, f1, f31
    lfd f0, 0x40(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f3
    fmuls f2, f2, f31
    fmuls f3, f0, f31
    b L40D1C
    L40CB4:
    lbz r6, 0x9(r4)
    lis r5, 0x4330
    lbz r3, 0xb(r4)
    lbz r0, 0xa(r4)
    extsb r6, r6
    extsb r3, r3
    stw r5, 0x40(r1)
    extsb r0, r0
    xoris r6, r6, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x44(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    lfd f0, 0x40(r1)
    stw r3, 0x3c(r1)
    fsubs f1, f0, f3
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fmuls f1, f1, f31
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fmuls f2, f2, f31
    fsubs f0, f0, f3
    fmuls f3, f0, f31
    L40D1C:
    lbz r0, 0x8(r4)
    cmpwi r0, 0x1
    beq L40D54
    bge L40D6C
    cmpwi r0, 0x0
    bge L40D38
    b L40D6C
    L40D38:
    lwz r3, 0x4(r4)
    li r5, 0x1
    lbz r4, 0xc(r4)
    bl fn_80147B9C
    addi r0, r29, 0xac
    stbx r3, r28, r0
    b L40D6C
    L40D54:
    lwz r3, 0x4(r4)
    li r5, 0x1
    lbz r4, 0xc(r4)
    bl fn_80147B24
    addi r0, r29, 0xac
    stbx r3, r28, r0
    L40D6C:
    addi r30, r30, 0x4
    addi r29, r29, 0x1
    L40D74:
    cmpw r29, r31
    blt L40C10
    L40D7C:
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80040DA4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    lwz r3, 0x30(r3)
    bl fn_8012391C
    lbz r0, 0x68(r31)
    cmpwi r0, 0x0
    beq L40DD4
    b L40E24
    L40DD4:
    bl fn_800C1BDC
    bl fn_800C1984
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L40E08
    li r4, 0x0
    L40E08:
    clrlwi. r0, r4, 24
    beq L40E1C
    li r3, 0x1
    bl fn_8014716C
    b L40E24
    L40E1C:
    li r3, 0x0
    bl fn_8014716C
    L40E24:
    li r3, 0x0
    bl fn_80067460
    bl fn_80066F64
    li r3, 0x0
    bl fn_80067440
    lbz r4, lbl_80367294(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    la r5, lbl_8036729C
    extsb r4, r4
    lfd f1, lbl_80368EF0+8(r0)
    xoris r6, r4, 0x8000
    stw r0, 0x10(r1)
    la r4, lbl_80367298
    stw r6, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x24(r3)
    lbz r0, lbl_80367295(r0)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfs f0, 0x28(r3)
    lbz r0, lbl_8036729C(r0)
    stb r0, 0x0(r3)
    lbz r0, 0x1(r5)
    stb r0, 0x1(r3)
    lbz r0, 0x2(r5)
    stb r0, 0x2(r3)
    lbz r0, lbl_80367298(r0)
    stb r0, 0x4(r3)
    lbz r0, 0x1(r4)
    stb r0, 0x5(r3)
    lbz r0, 0x2(r4)
    stb r0, 0x6(r3)
    li r3, 0x2
    bl fn_80067440
    mr r30, r3
    li r3, 0x0
    bl fn_80067440
    mr r4, r30
    bl fn_800673E4
    addi r3, r31, 0x70
    bl fn_8006720C
    li r3, 0x0
    bl fn_800675C8
    bl fn_800675E0
    mr r30, r3
    bl fn_80067480
    lbz r4, lbl_8036728C(r0)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    la r3, lbl_80367290
    lfd f2, lbl_80368EF0+8(r0)
    stb r4, 0x0(r30)
    lfs f3, lbl_80368EF4(r0)
    lbz r4, lbl_8036728D(r0)
    lfs f0, 0x6c(r31)
    extsb r4, r4
    stw r0, 0x20(r1)
    xoris r0, r4, 0x8000
    stw r0, 0x1c(r1)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x4(r30)
    lbz r0, lbl_8036728E(r0)
    lfs f0, 0x6c(r31)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x8(r30)
    lbz r0, lbl_80367290(r0)
    stb r0, 0x1(r30)
    lbz r0, 0x1(r3)
    stb r0, 0x2(r30)
    lbz r0, 0x2(r3)
    stb r0, 0x3(r30)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80040F90(...) {
    nofralloc
    lwz r4, 0x64(r3)
    lis r0, 0x8
    rlwinm r4, r4, 0, 12, 13
    cmpw r4, r0
    beq L40FC8
    bge L40FB8
    lis r0, 0x4
    cmpw r4, r0
    beq L41010
    b L41034
    L40FB8:
    lis r0, 0xc
    cmpw r4, r0
    beq L40FEC
    b L41034
    L40FC8:
    lis r4, lbl_80330708@ha
    li r5, 0x1
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmplwi r0, 0x1
    beq L40FE4
    li r5, 0x0
    L40FE4:
    stb r5, lbl_80367289(r0)
    b L4104C
    L40FEC:
    lis r4, lbl_80330708@ha
    li r5, 0x2
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmplwi r0, 0x1
    beq L41008
    li r5, 0x0
    L41008:
    stb r5, lbl_80367289(r0)
    b L4104C
    L41010:
    lis r4, lbl_80330708@ha
    li r5, 0x3
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmplwi r0, 0x1
    beq L4102C
    li r5, 0x0
    L4102C:
    stb r5, lbl_80367289(r0)
    b L4104C
    L41034:
    lis r4, lbl_80330708@ha
    li r5, 0x0
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmplwi r0, 0x1
    stb r5, lbl_80367289(r0)
    L4104C:
    lwz r3, 0x64(r3)
    lis r0, 0x90
    rlwinm r3, r3, 0, 7, 11
    cmpw r3, r0
    beq L411DC
    bge L410F0
    lis r0, 0x40
    cmpw r3, r0
    beq L411A0
    bge L410B0
    lis r0, 0x20
    cmpw r3, r0
    beq L41188
    bge L410A0
    lis r0, 0x10
    cmpw r3, r0
    beq L4117C
    bge L41248
    cmpwi r3, 0x0
    beq L41170
    b L41248
    L410A0:
    lis r0, 0x30
    cmpw r3, r0
    beq L41194
    b L41248
    L410B0:
    lis r0, 0x70
    cmpw r3, r0
    beq L411C4
    bge L410E0
    lis r0, 0x60
    cmpw r3, r0
    beq L411B8
    bge L41248
    lis r0, 0x50
    cmpw r3, r0
    beq L411AC
    b L41248
    L410E0:
    lis r0, 0x80
    cmpw r3, r0
    beq L411D0
    b L41248
    L410F0:
    lis r0, 0xe0
    cmpw r3, r0
    beq L41218
    bge L41140
    lis r0, 0xc0
    cmpw r3, r0
    beq L41200
    bge L41130
    lis r0, 0xb0
    cmpw r3, r0
    beq L411F4
    bge L41248
    lis r0, 0xa0
    cmpw r3, r0
    beq L411E8
    b L41248
    L41130:
    lis r0, 0xd0
    cmpw r3, r0
    beq L4120C
    b L41248
    L41140:
    lis r0, 0x100
    cmpw r3, r0
    beq L41230
    bge L41160
    lis r0, 0xf0
    cmpw r3, r0
    beq L41224
    b L41248
    L41160:
    lis r0, 0x110
    cmpw r3, r0
    beq L4123C
    b L41248
    L41170:
    li r0, 0x0
    stb r0, lbl_8036728A(r0)
    blr
    L4117C:
    li r0, 0x1
    stb r0, lbl_8036728A(r0)
    blr
    L41188:
    li r0, 0x2
    stb r0, lbl_8036728A(r0)
    blr
    L41194:
    li r0, 0x3
    stb r0, lbl_8036728A(r0)
    blr
    L411A0:
    li r0, 0x4
    stb r0, lbl_8036728A(r0)
    blr
    L411AC:
    li r0, 0x5
    stb r0, lbl_8036728A(r0)
    blr
    L411B8:
    li r0, 0x6
    stb r0, lbl_8036728A(r0)
    blr
    L411C4:
    li r0, 0x7
    stb r0, lbl_8036728A(r0)
    blr
    L411D0:
    li r0, 0x8
    stb r0, lbl_8036728A(r0)
    blr
    L411DC:
    li r0, 0x9
    stb r0, lbl_8036728A(r0)
    blr
    L411E8:
    li r0, 0xa
    stb r0, lbl_8036728A(r0)
    blr
    L411F4:
    li r0, 0xb
    stb r0, lbl_8036728A(r0)
    blr
    L41200:
    li r0, 0xc
    stb r0, lbl_8036728A(r0)
    blr
    L4120C:
    li r0, 0xd
    stb r0, lbl_8036728A(r0)
    blr
    L41218:
    li r0, 0xe
    stb r0, lbl_8036728A(r0)
    blr
    L41224:
    li r0, 0xf
    stb r0, lbl_8036728A(r0)
    blr
    L41230:
    li r0, 0x10
    stb r0, lbl_8036728A(r0)
    blr
    L4123C:
    li r0, 0x11
    stb r0, lbl_8036728A(r0)
    blr
    L41248:
    li r0, 0x0
    stb r0, lbl_8036728A(r0)
    blr
}

asm void fn_80041254(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, lbl_802856C8@ha
    stw r0, 0x44(r1)
    stmw r25, 0x24(r1)
    mr r31, r3
    addi r25, r4, lbl_802856C8@l
    lwz r3, 0x64(r3)
    rlwinm. r0, r3, 0, 1, 1
    beq L41500
    rlwinm r0, r3, 0, 2, 0
    addi r3, r25, 0x70
    stw r0, 0x64(r31)
    bl fn_8000BF00
    addi r3, r25, 0x20
    bl fn_8000BF00
    addi r3, r25, 0x0
    bl fn_8000BF00
    lwz r3, 0x30(r31)
    bl fn_8000C60C
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r3, 0x2c(r31)
    bl fn_8000C60C
    li r0, 0x0
    stw r0, 0x2c(r31)
    lwz r3, 0x38(r31)
    bl fn_8006D8E8
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x112
    bl fn_8005C7C8
    mr r3, r31
    li r4, 0x0
    bl fn_80040B78
    lbz r0, 0x68(r31)
    cmpwi r0, 0x0
    beq L412F0
    b L41398
    L412F0:
    lwz r3, 0xa4(r31)
    cmplwi r3, 0x0
    beq L4130C
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0xa4(r31)
    stw r0, 0xa4(r31)
    L4130C:
    bl fn_800C0F94
    lwz r3, 0x1c(r31)
    cmplwi r3, 0x0
    beq L41328
    bl fn_8003F670
    li r0, 0x0
    stw r0, 0x1c(r31)
    L41328:
    lwz r3, 0x20(r31)
    cmplwi r3, 0x0
    beq L41340
    bl fn_8003F670
    li r0, 0x0
    stw r0, 0x20(r31)
    L41340:
    lwz r3, 0x24(r31)
    cmplwi r3, 0x0
    beq L41358
    bl fn_8003F670
    li r0, 0x0
    stw r0, 0x24(r31)
    L41358:
    lwz r3, 0x28(r31)
    cmplwi r3, 0x0
    beq L41370
    bl fn_8003F670
    li r0, 0x0
    stw r0, 0x28(r31)
    L41370:
    lwz r3, 0x18(r31)
    cmplwi r3, 0x0
    beq L41388
    bl fn_8003F670
    li r0, 0x0
    stw r0, 0x18(r31)
    L41388:
    li r3, 0x0
    bl fn_8014716C
    li r0, 0x0
    stb r0, lbl_80367AF6(r0)
    L41398:
    li r26, 0x0
    li r25, 0x0
    b L413BC
    L413A4:
    lwz r0, 0x14(r31)
    addi r3, r25, 0x14
    add r3, r0, r3
    bl fn_800616A0
    addi r25, r25, 0xb4
    addi r26, r26, 0x1
    L413BC:
    lha r0, 0x6(r31)
    cmpw r26, r0
    blt L413A4
    li r26, 0x0
    li r25, 0x0
    b L413EC
    L413D4:
    lwz r0, 0x10(r31)
    addi r3, r25, 0x4
    add r3, r0, r3
    bl fn_800616A0
    addi r25, r25, 0xc0
    addi r26, r26, 0x1
    L413EC:
    lha r0, 0x4(r31)
    cmpw r26, r0
    blt L413D4
    lwz r3, 0x10(r31)
    bl fn_800C426C
    li r0, 0x0
    stw r0, 0x10(r31)
    lwz r3, 0x14(r31)
    bl fn_800C426C
    li r0, 0x0
    stw r0, 0x14(r31)
    lwz r3, 0xc(r31)
    bl fn_8003F670
    li r0, 0x0
    stw r0, 0xc(r31)
    lwz r3, 0x8(r31)
    bl fn_8005C7E8
    li r25, 0x0
    li r26, 0x1
    stw r25, 0x8(r31)
    li r27, 0x3
    la r30, lbl_80367298
    la r9, lbl_8036729C
    sth r25, 0x6(r31)
    la r4, lbl_80367290
    sth r25, 0x4(r31)
    lwz r0, lbl_80368ED0(r0)
    lwz r3, lbl_80368ED4(r0)
    stw r0, 0x8(r1)
    lwz r0, lbl_80368ED8(r0)
    stw r3, 0xc(r1)
    lbz r28, 0x8(r1)
    stw r0, 0x10(r1)
    lbz r29, 0x9(r1)
    lbz r31, 0xa(r1)
    lbz r12, 0xb(r1)
    lbz r11, 0xc(r1)
    lbz r10, 0xd(r1)
    lbz r8, 0xe(r1)
    lbz r7, 0xf(r1)
    lbz r6, 0x10(r1)
    lbz r5, 0x11(r1)
    lbz r3, 0x12(r1)
    lbz r0, 0x13(r1)
    stb r26, lbl_80367288(r0)
    stb r25, lbl_8036728A(r0)
    stb r27, lbl_80367289(r0)
    stb r25, lbl_8036728C(r0)
    stb r25, lbl_8036728D(r0)
    stb r25, lbl_8036728E(r0)
    stb r25, lbl_80367294(r0)
    stb r25, lbl_80367295(r0)
    stb r28, lbl_80367298(r0)
    stb r29, 0x1(r30)
    stb r31, 0x2(r30)
    stb r12, 0x3(r30)
    stb r11, lbl_8036729C(r0)
    stb r10, 0x1(r9)
    stb r8, 0x2(r9)
    stb r7, 0x3(r9)
    stb r6, lbl_80367290(r0)
    stb r5, 0x1(r4)
    stb r3, 0x2(r4)
    stb r0, 0x3(r4)
    stb r25, lbl_8036728B(r0)
    bl fn_8005BCAC
    lfs f1, lbl_80368F10(r0)
    lfs f2, lbl_80368F14(r0)
    bl fn_8006805C
    L41500:
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80041514(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stmw r15, 0x7c(r1)
    mr r26, r3
    mr r27, r4
    bl fn_80041254
    mr r3, r27
    addi r15, r26, 0x3c
    bl strlen
    add r3, r3, r27
    subi r3, r3, 0x1
    b L41570
    L41550:
    lbzu r0, -0x1(r3)
    extsb r0, r0
    cmpwi r0, 0x2f
    beq L41568
    cmpwi r0, 0x5c
    bne L41570
    L41568:
    addi r3, r3, 0x1
    b L415A0
    L41570:
    cmplw r3, r27
    bne L41550
    b L415A0
    L4157C:
    extsb r0, r4
    cmpwi r0, 0x2f
    beq L415AC
    cmpwi r0, 0x5c
    beq L415AC
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    stb r0, 0x0(r15)
    addi r15, r15, 0x1
    L415A0:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L4157C
    L415AC:
    li r0, 0x0
    stb r0, 0x0(r15)
    bl OSGetTime
    lbz r0, 0x68(r26)
    stw r4, 0x68(r1)
    cmpwi r0, 0x1
    stw r3, 0x6c(r1)
    beq L41D90
    bge L422E0
    cmpwi r0, 0x0
    bge L415DC
    b L422E0
    L415DC:
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x161
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r3, r3, lbl_802EFE20@l
    bl fn_8005C84C
    lis r4, lbl_802EFE20@ha
    stw r3, 0x8(r26)
    addi r3, r4, lbl_802EFE20@l
    mr r4, r27
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x169
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r3, r3, lbl_802EFE20@l
    bl fn_8003FCCC
    stw r3, 0xc(r26)
    addi r3, r1, 0x18
    lfs f1, lbl_80368F18(r0)
    li r4, 0x58
    bl fn_80202300
    lfs f0, lbl_80368F1C(r0)
    addi r3, r1, 0x18
    addi r4, r26, 0x70
    stfs f0, 0x6c(r26)
    bl fn_80201FF0
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x122
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r15, r3, lbl_802EFE20@l
    mr r3, r15
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L416C4
    mr r3, r15
    li r4, 0x8
    bl fn_8003F87C
    stw r3, 0x18(r26)
    L416C4:
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x12d
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r15, r3, lbl_802EFE20@l
    mr r3, r15
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L41714
    mr r3, r15
    bl fn_8003FCCC
    stw r3, 0x1c(r26)
    L41714:
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x13a
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r15, r3, lbl_802EFE20@l
    mr r3, r15
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L41764
    mr r3, r15
    bl fn_8003FCCC
    stw r3, 0x20(r26)
    L41764:
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x147
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r15, r3, lbl_802EFE20@l
    mr r3, r15
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L417B4
    mr r3, r15
    bl fn_8003FCCC
    stw r3, 0x24(r26)
    L417B4:
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x154
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r15, r3, lbl_802EFE20@l
    mr r3, r15
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L41804
    mr r3, r15
    bl fn_8003FCCC
    stw r3, 0x28(r26)
    L41804:
    lis r3, lbl_8026A660@ha
    lfs f31, lbl_80368F10(r0)
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x171
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L41890
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x171
    bl fn_8000D2BC
    stw r3, 0x14(r1)
    addi r0, r3, 0x2
    stw r0, 0x14(r1)
    lha r0, 0x0(r3)
    addi r3, r1, 0x14
    sth r0, 0x0(r26)
    lwz r4, 0x14(r1)
    addi r0, r4, 0x2
    stw r0, 0x14(r1)
    lha r0, 0x0(r4)
    sth r0, 0x2(r26)
    lwz r4, 0x14(r1)
    addi r0, r4, 0x2
    stw r0, 0x14(r1)
    lha r0, 0x0(r4)
    sth r0, 0x4(r26)
    lwz r4, 0x14(r1)
    addi r0, r4, 0x2
    stw r0, 0x14(r1)
    lha r0, 0x0(r4)
    sth r0, 0x6(r26)
    bl fn_8001B84C
    lfs f0, lbl_80368F10(r0)
    fdivs f31, f0, f1
    L41890:
    lis r4, lbl_802CA518@ha
    lis r3, lbl_8026A660@ha
    addi r4, r4, lbl_802CA518@l
    addis r4, r4, 0x2
    addi r3, r3, lbl_8026A660@l
    stfs f31, -0x3d2c(r4)
    addi r3, r3, 0x17d
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L41914
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x17d
    bl fn_8000D2BC
    lbz r0, 0x0(r3)
    stb r0, 0x5c(r26)
    lbz r0, 0x1(r3)
    stb r0, 0x5d(r26)
    lbz r0, 0x2(r3)
    stb r0, 0x5e(r26)
    lbz r0, 0x3(r3)
    stb r0, 0x5f(r26)
    lbz r0, 0x4(r3)
    stb r0, 0x60(r26)
    lbz r0, 0x5(r3)
    stb r0, 0x61(r26)
    lbz r0, 0x6(r3)
    stb r0, 0x62(r26)
    lbz r0, 0x7(r3)
    stb r0, 0x63(r26)
    lwz r0, 0x8(r3)
    stw r0, 0x64(r26)
    b L41940
    L41914:
    li r5, 0x18
    li r4, 0x20
    stb r5, 0x5c(r26)
    li r3, 0x40
    li r0, 0x0
    stb r5, 0x5d(r26)
    stb r4, 0x5e(r26)
    stb r4, 0x5f(r26)
    stb r3, 0x60(r26)
    stb r0, 0x61(r26)
    stw r0, 0x64(r26)
    L41940:
    mr r3, r26
    bl fn_80040F90
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x186
    bl fn_8000D2BC
    stw r3, 0x10(r1)
    lha r0, 0x4(r26)
    mulli r3, r0, 0xc0
    bl fn_800C42AC
    stw r3, 0x10(r26)
    lis r3, lbl_802EFE20@ha
    addi r25, r3, lbl_802EFE20@l
    li r31, 0x0
    lis r3, lbl_8026A660@ha
    lwz r30, 0x10(r26)
    mr r23, r25
    mr r22, r25
    mr r21, r25
    mr r20, r25
    mr r19, r25
    mr r18, r25
    mr r17, r25
    mr r16, r25
    mr r15, r25
    addi r24, r3, lbl_8026A660@l
    b L41B64
    L419AC:
    addi r3, r1, 0x10
    bl fn_8001B84C
    stfs f1, 0xa4(r30)
    addi r3, r1, 0x10
    bl fn_8001B84C
    stfs f1, 0xa8(r30)
    addi r3, r1, 0x10
    bl fn_8001B84C
    stfs f1, 0xac(r30)
    addi r3, r1, 0x10
    bl fn_8001B84C
    stfs f1, 0xb0(r30)
    addi r3, r1, 0x10
    bl fn_8001B84C
    stfs f1, 0xb4(r30)
    addi r3, r1, 0x10
    bl fn_8001B84C
    stfs f1, 0xb8(r30)
    addi r3, r1, 0x10
    bl fn_8001B8E0
    stw r3, 0xbc(r30)
    addi r3, r1, 0x10
    bl fn_8001B894
    mr r29, r3
    addi r28, r30, 0x4
    stw r29, 0x0(r30)
    mr r3, r28
    bl fn_80061824
    mr r3, r25
    mr r4, r27
    bl strcpy
    mr r3, r25
    mr r4, r29
    bl strcat
    mr r3, r25
    addi r4, r24, 0x193
    bl strcat
    mr r3, r23
    bl fn_80065EE8
    stw r3, 0x40(r28)
    mr r3, r22
    mr r4, r27
    bl strcpy
    mr r3, r21
    mr r4, r29
    bl strcat
    mr r3, r20
    addi r4, r24, 0x196
    bl strcat
    mr r3, r19
    bl fn_8006CE14
    stw r3, 0x48(r28)
    mr r3, r18
    mr r4, r27
    bl strcpy
    mr r3, r17
    addi r4, r24, 0x19a
    bl strcat
    mr r3, r16
    addi r4, r24, 0x1a2
    bl strcat
    mr r3, r15
    bl fn_8005C3C4
    clrlwi. r0, r3, 24
    beq L41B00
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x19a
    bl strcat
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x1a2
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r3, r3, lbl_802EFE20@l
    bl fn_8006D948
    stw r3, 0x4c(r28)
    L41B00:
    lwz r0, 0xbc(r30)
    rlwinm. r0, r0, 0, 22, 22
    beq L41B54
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r3, lbl_802EFE20@ha
    mr r4, r29
    addi r3, r3, lbl_802EFE20@l
    bl strcat
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x1a7
    bl strcat
    lis r4, lbl_802EFE20@ha
    mr r3, r28
    addi r4, r4, lbl_802EFE20@l
    bl fn_8005F5B4
    L41B54:
    mr r3, r28
    bl fn_8006140C
    addi r31, r31, 0x1
    addi r30, r30, 0xc0
    L41B64:
    lha r0, 0x4(r26)
    cmpw r31, r0
    blt L419AC
    lis r4, lbl_8026A660@ha
    mr r3, r26
    addi r4, r4, lbl_8026A660@l
    addi r4, r4, 0x1ab
    bl fn_80045D50
    mr r3, r26
    li r4, 0x1
    bl fn_80044450
    bl fn_800C1E24
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1b8
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L41C14
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1b8
    bl fn_8000D2BC
    lbz r0, 0x0(r3)
    extsb. r0, r0
    beq L41C48
    lbz r0, 0x1(r3)
    la r5, lbl_8036729C
    la r4, lbl_80367298
    stb r0, lbl_80367294(r0)
    lbz r0, 0x2(r3)
    stb r0, lbl_80367295(r0)
    lbz r0, 0x3(r3)
    stb r0, lbl_8036729C(r0)
    lbz r0, 0x4(r3)
    stb r0, 0x1(r5)
    lbz r0, 0x5(r3)
    stb r0, 0x2(r5)
    lbz r0, 0x6(r3)
    stb r0, lbl_80367298(r0)
    lbz r0, 0x7(r3)
    stb r0, 0x1(r4)
    lbz r0, 0x8(r3)
    stb r0, 0x2(r4)
    b L41C48
    L41C14:
    li r6, -0x1e
    li r5, 0x80
    la r4, lbl_8036729C
    li r0, 0xff
    la r3, lbl_80367298
    stb r6, lbl_80367294(r0)
    stb r6, lbl_80367295(r0)
    stb r5, lbl_8036729C(r0)
    stb r5, 0x1(r4)
    stb r5, 0x2(r4)
    stb r0, lbl_80367298(r0)
    stb r0, 0x1(r3)
    stb r0, 0x2(r3)
    L41C48:
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1c1
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L41CD8
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1c1
    bl fn_8000D2BC
    lbz r5, 0x0(r3)
    la r4, lbl_80367290
    lbz r0, 0x1(r3)
    extsb r6, r5
    neg r5, r6
    extsb r7, r0
    or r0, r5, r6
    srwi r6, r0, 31
    addi r0, r7, 0x1
    neg r5, r6
    or r5, r5, r6
    clrlwi r0, r0, 24
    srawi r5, r5, 31
    and r0, r0, r5
    stb r0, lbl_8036728C(r0)
    lbz r0, 0x2(r3)
    stb r0, lbl_8036728D(r0)
    lbz r0, 0x3(r3)
    stb r0, lbl_8036728E(r0)
    lbz r0, 0x4(r3)
    stb r0, lbl_80367290(r0)
    lbz r0, 0x5(r3)
    stb r0, 0x1(r4)
    lbz r0, 0x6(r3)
    stb r0, 0x2(r4)
    b L41CE0
    L41CD8:
    li r0, 0x0
    stb r0, lbl_8036728C(r0)
    L41CE0:
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1c8
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L41D2C
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1c8
    bl fn_8000D2BC
    lbz r0, 0x0(r3)
    stb r0, 0xa3(r26)
    lbz r0, 0x1(r3)
    stb r0, 0xa0(r26)
    lbz r0, 0x2(r3)
    stb r0, 0xa1(r26)
    lbz r0, 0x3(r3)
    stb r0, 0xa2(r26)
    b L41D44
    L41D2C:
    li r3, 0x20
    li r0, 0xff
    stb r3, 0xa3(r26)
    stb r0, 0xa0(r26)
    stb r0, 0xa1(r26)
    stb r0, 0xa2(r26)
    L41D44:
    addic. r3, r26, 0x3c
    bne L41D58
    li r0, 0x0
    stb r0, lbl_80367AF6(r0)
    b L41D78
    L41D58:
    bl fn_80145EBC
    cmplwi r3, 0x0
    beq L41D70
    lbz r0, 0x4(r3)
    stb r0, lbl_80367AF6(r0)
    b L41D78
    L41D70:
    li r0, 0x0
    stb r0, lbl_80367AF6(r0)
    L41D78:
    li r0, 0x1
    lfs f1, lbl_80368F10(r0)
    stb r0, lbl_80366E90(r0)
    lfs f2, lbl_80368F14(r0)
    bl fn_8006805C
    b L422E0
    L41D90:
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x1d0
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r3, r3, lbl_802EFE20@l
    bl fn_8005C84C
    lis r4, lbl_802EFE20@ha
    stw r3, 0x8(r26)
    addi r3, r4, lbl_802EFE20@l
    mr r4, r27
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x169
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r3, r3, lbl_802EFE20@l
    bl fn_8003FCCC
    stw r3, 0xc(r26)
    addi r3, r1, 0x18
    bl fn_80201FC4
    lfs f0, lbl_80368F20(r0)
    addi r3, r1, 0x18
    addi r4, r26, 0x70
    stfs f0, 0x6c(r26)
    bl fn_80201FF0
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1d7
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L41E9C
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1d7
    bl fn_8000D2BC
    stw r3, 0xc(r1)
    addi r0, r3, 0x2
    stw r0, 0xc(r1)
    lha r0, 0x0(r3)
    addi r3, r1, 0xc
    sth r0, 0x0(r26)
    lwz r4, 0xc(r1)
    addi r0, r4, 0x2
    stw r0, 0xc(r1)
    lha r0, 0x0(r4)
    sth r0, 0x2(r26)
    lwz r4, 0xc(r1)
    addi r0, r4, 0x2
    stw r0, 0xc(r1)
    lha r0, 0x0(r4)
    sth r0, 0x4(r26)
    lwz r4, 0xc(r1)
    addi r0, r4, 0x2
    stw r0, 0xc(r1)
    lha r0, 0x0(r4)
    sth r0, 0x6(r26)
    bl fn_8001B84C
    L41E9C:
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1e4
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L41F10
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1e4
    bl fn_8000D2BC
    lbz r0, 0x0(r3)
    stb r0, 0x5c(r26)
    lbz r0, 0x1(r3)
    stb r0, 0x5d(r26)
    lbz r0, 0x2(r3)
    stb r0, 0x5e(r26)
    lbz r0, 0x3(r3)
    stb r0, 0x5f(r26)
    lbz r0, 0x4(r3)
    stb r0, 0x60(r26)
    lbz r0, 0x5(r3)
    stb r0, 0x61(r26)
    lbz r0, 0x6(r3)
    stb r0, 0x62(r26)
    lbz r0, 0x7(r3)
    stb r0, 0x63(r26)
    lwz r0, 0x8(r3)
    stw r0, 0x64(r26)
    b L41F3C
    L41F10:
    li r5, 0x18
    li r4, 0x20
    stb r5, 0x5c(r26)
    li r3, 0x40
    li r0, 0x0
    stb r5, 0x5d(r26)
    stb r4, 0x5e(r26)
    stb r4, 0x5f(r26)
    stb r3, 0x60(r26)
    stb r0, 0x61(r26)
    stw r0, 0x64(r26)
    L41F3C:
    mr r3, r26
    bl fn_80040F90
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x1ee
    bl fn_8000D2BC
    stw r3, 0x8(r1)
    lha r0, 0x4(r26)
    mulli r3, r0, 0xc0
    bl fn_800C42AC
    stw r3, 0x10(r26)
    lis r3, lbl_802EFE20@ha
    addi r15, r3, lbl_802EFE20@l
    li r29, 0x0
    lis r3, lbl_8026A660@ha
    lwz r30, 0x10(r26)
    mr r17, r15
    mr r18, r15
    mr r19, r15
    mr r20, r15
    mr r21, r15
    mr r22, r15
    mr r23, r15
    mr r24, r15
    mr r25, r15
    addi r16, r3, lbl_8026A660@l
    b L42160
    L41FA8:
    addi r3, r1, 0x8
    bl fn_8001B84C
    stfs f1, 0xa4(r30)
    addi r3, r1, 0x8
    bl fn_8001B84C
    stfs f1, 0xa8(r30)
    addi r3, r1, 0x8
    bl fn_8001B84C
    stfs f1, 0xac(r30)
    addi r3, r1, 0x8
    bl fn_8001B84C
    stfs f1, 0xb0(r30)
    addi r3, r1, 0x8
    bl fn_8001B84C
    stfs f1, 0xb4(r30)
    addi r3, r1, 0x8
    bl fn_8001B84C
    stfs f1, 0xb8(r30)
    addi r3, r1, 0x8
    bl fn_8001B8E0
    stw r3, 0xbc(r30)
    addi r3, r1, 0x8
    bl fn_8001B894
    mr r31, r3
    addi r28, r30, 0x4
    stw r31, 0x0(r30)
    mr r3, r28
    bl fn_80061824
    mr r3, r15
    mr r4, r27
    bl strcpy
    mr r3, r15
    mr r4, r31
    bl strcat
    mr r3, r15
    addi r4, r16, 0x193
    bl strcat
    mr r3, r17
    bl fn_80065EE8
    stw r3, 0x40(r28)
    mr r3, r18
    mr r4, r27
    bl strcpy
    mr r3, r19
    mr r4, r31
    bl strcat
    mr r3, r20
    addi r4, r16, 0x196
    bl strcat
    mr r3, r21
    bl fn_8006CE14
    stw r3, 0x48(r28)
    mr r3, r22
    mr r4, r27
    bl strcpy
    mr r3, r23
    addi r4, r16, 0x19a
    bl strcat
    mr r3, r24
    addi r4, r16, 0x1a2
    bl strcat
    mr r3, r25
    bl fn_8005C3C4
    clrlwi. r0, r3, 24
    beq L420FC
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x19a
    bl strcat
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x1a2
    bl strcat
    lis r3, lbl_802EFE20@ha
    addi r3, r3, lbl_802EFE20@l
    bl fn_8006D948
    stw r3, 0x4c(r28)
    L420FC:
    lwz r0, 0xbc(r30)
    rlwinm. r0, r0, 0, 22, 22
    beq L42150
    lis r3, lbl_802EFE20@ha
    mr r4, r27
    addi r3, r3, lbl_802EFE20@l
    bl strcpy
    lis r3, lbl_802EFE20@ha
    mr r4, r31
    addi r3, r3, lbl_802EFE20@l
    bl strcat
    lis r4, lbl_8026A660@ha
    lis r3, lbl_802EFE20@ha
    addi r4, r4, lbl_8026A660@l
    addi r3, r3, lbl_802EFE20@l
    addi r4, r4, 0x1a7
    bl strcat
    lis r4, lbl_802EFE20@ha
    mr r3, r28
    addi r4, r4, lbl_802EFE20@l
    bl fn_8005F5B4
    L42150:
    mr r3, r28
    bl fn_8006140C
    addi r29, r29, 0x1
    addi r30, r30, 0xc0
    L42160:
    lha r0, 0x4(r26)
    cmpw r29, r0
    blt L41FA8
    lis r4, lbl_8026A660@ha
    mr r3, r26
    addi r4, r4, lbl_8026A660@l
    addi r4, r4, 0x1fc
    bl fn_80045D50
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x20a
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L42200
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x20a
    bl fn_8000D2BC
    lbz r0, 0x0(r3)
    extsb. r0, r0
    beq L42234
    lbz r0, 0x1(r3)
    la r5, lbl_8036729C
    la r4, lbl_80367298
    stb r0, lbl_80367294(r0)
    lbz r0, 0x2(r3)
    stb r0, lbl_80367295(r0)
    lbz r0, 0x3(r3)
    stb r0, lbl_8036729C(r0)
    lbz r0, 0x4(r3)
    stb r0, 0x1(r5)
    lbz r0, 0x5(r3)
    stb r0, 0x2(r5)
    lbz r0, 0x6(r3)
    stb r0, lbl_80367298(r0)
    lbz r0, 0x7(r3)
    stb r0, 0x1(r4)
    lbz r0, 0x8(r3)
    stb r0, 0x2(r4)
    b L42234
    L42200:
    li r6, -0x1e
    li r5, 0x80
    la r4, lbl_8036729C
    li r0, 0xff
    la r3, lbl_80367298
    stb r6, lbl_80367294(r0)
    stb r6, lbl_80367295(r0)
    stb r5, lbl_8036729C(r0)
    stb r5, 0x1(r4)
    stb r5, 0x2(r4)
    stb r0, lbl_80367298(r0)
    stb r0, 0x1(r3)
    stb r0, 0x2(r3)
    L42234:
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x214
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L422C4
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x214
    bl fn_8000D2BC
    lbz r5, 0x0(r3)
    la r4, lbl_80367290
    lbz r0, 0x1(r3)
    extsb r6, r5
    neg r5, r6
    extsb r7, r0
    or r0, r5, r6
    srwi r6, r0, 31
    addi r0, r7, 0x1
    neg r5, r6
    or r5, r5, r6
    clrlwi r0, r0, 24
    srawi r5, r5, 31
    and r0, r0, r5
    stb r0, lbl_8036728C(r0)
    lbz r0, 0x2(r3)
    stb r0, lbl_8036728D(r0)
    lbz r0, 0x3(r3)
    stb r0, lbl_8036728E(r0)
    lbz r0, 0x4(r3)
    stb r0, lbl_80367290(r0)
    lbz r0, 0x5(r3)
    stb r0, 0x1(r4)
    lbz r0, 0x6(r3)
    stb r0, 0x2(r4)
    b L422CC
    L422C4:
    li r0, 0x0
    stb r0, lbl_8036728C(r0)
    L422CC:
    li r0, 0xf
    lfs f1, lbl_80368F24(r0)
    stb r0, lbl_80366E90(r0)
    lfs f2, lbl_80368F28(r0)
    bl fn_8006805C
    L422E0:
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x112
    bl fn_8005C84C
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x21c
    bl fn_8006D948
    stw r3, 0x38(r26)
    bl fn_800EE490
    stw r3, 0x2c(r26)
    bl fn_80123BA8
    stw r3, 0x30(r26)
    lwz r0, 0x64(r26)
    oris r0, r0, 0x4000
    stw r0, 0x64(r26)
    lwz r3, 0x30(r26)
    bl fn_8012391C
    lbz r0, 0x68(r26)
    cmpwi r0, 0x0
    beq L42338
    b L42388
    L42338:
    bl fn_800C1BDC
    bl fn_800C1984
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L4236C
    li r4, 0x0
    L4236C:
    clrlwi. r0, r4, 24
    beq L42380
    li r3, 0x1
    bl fn_8014716C
    b L42388
    L42380:
    li r3, 0x0
    bl fn_8014716C
    L42388:
    li r3, 0x0
    bl fn_80067460
    bl fn_80066F64
    li r3, 0x0
    bl fn_80067440
    lbz r4, lbl_80367294(r0)
    lis r0, 0x4330
    stw r0, 0x48(r1)
    la r5, lbl_8036729C
    extsb r4, r4
    lfd f1, lbl_80368EF0+8(r0)
    xoris r6, r4, 0x8000
    stw r0, 0x50(r1)
    la r4, lbl_80367298
    stw r6, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsubs f0, f0, f1
    stfs f0, 0x24(r3)
    lbz r0, lbl_80367295(r0)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f1
    stfs f0, 0x28(r3)
    lbz r0, lbl_8036729C(r0)
    stb r0, 0x0(r3)
    lbz r0, 0x1(r5)
    stb r0, 0x1(r3)
    lbz r0, 0x2(r5)
    stb r0, 0x2(r3)
    lbz r0, lbl_80367298(r0)
    stb r0, 0x4(r3)
    lbz r0, 0x1(r4)
    stb r0, 0x5(r3)
    lbz r0, 0x2(r4)
    stb r0, 0x6(r3)
    li r3, 0x2
    bl fn_80067440
    mr r15, r3
    li r3, 0x0
    bl fn_80067440
    mr r4, r15
    bl fn_800673E4
    addi r3, r26, 0x70
    bl fn_8006720C
    li r3, 0x0
    bl fn_800675C8
    bl fn_800675E0
    mr r15, r3
    bl fn_80067480
    lbz r4, lbl_8036728C(r0)
    lis r0, 0x4330
    stw r0, 0x58(r1)
    la r5, lbl_80367290
    lfd f2, lbl_80368EF0+8(r0)
    mr r3, r26
    stb r4, 0x0(r15)
    addi r4, r26, 0x3c
    lfs f3, lbl_80368EF4(r0)
    lbz r6, lbl_8036728D(r0)
    lfs f0, 0x6c(r26)
    extsb r6, r6
    stw r0, 0x60(r1)
    xoris r0, r6, 0x8000
    stw r0, 0x5c(r1)
    lfd f1, 0x58(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x4(r15)
    lbz r0, lbl_8036728E(r0)
    lfs f0, 0x6c(r26)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x64(r1)
    lfd f1, 0x60(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x8(r15)
    lbz r0, lbl_80367290(r0)
    stb r0, 0x1(r15)
    lbz r0, 0x1(r5)
    stb r0, 0x2(r15)
    lbz r0, 0x2(r5)
    stb r0, 0x3(r15)
    bl fn_80040B78
    bl OSGetTime
    lwz r0, 0x68(r1)
    lis r5, 0x8000
    lwz r6, 0xf8(r5)
    lis r5, 0x1062
    subfc r4, r0, r4
    lwz r0, 0x6c(r1)
    addi r5, r5, 0x4dd3
    subfe r3, r0, r3
    srwi r0, r6, 2
    mulhwu r0, r5, r0
    li r5, 0x0
    srwi r6, r0, 6
    bl __div2i
    lis r5, lbl_8026A660@ha
    mr r6, r4
    addi r7, r5, lbl_8026A660@l
    mr r5, r3
    addi r3, r7, 0x22c
    crxor 6, 6, 6
    bl fn_800056CC
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    lmw r15, 0x7c(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_80042558(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r4, lbl_8032BB58@ha
    stw r0, 0x74(r1)
    stmw r25, 0x54(r1)
    addi r30, r4, lbl_8032BB58@l
    mr r26, r3
    li r29, 0x0
    mr r31, r30
    b L42FE8
    L42580:
    lbz r3, 0x2(r30)
    lbz r28, 0x0(r30)
    subi r0, r3, 0x21
    lbz r27, 0x1(r30)
    cmplwi r0, 0x8
    extsb r28, r28
    extsb r27, r27
    bgt L42FE0
    lis r3, jumptable_802857BC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802857BC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L42660
    L425D0:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r3, 0xbc(r3)
    andi. r0, r3, 0x410
    bne L42654
    andi. r0, r3, 0xa00
    cmplwi r0, 0xa00
    bne L42654
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L4263C
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L4263C
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L4263C
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L4263C
    li r0, 0x1
    b L42640
    L4263C:
    li r0, 0x0
    L42640:
    clrlwi. r0, r0, 24
    beq L42654
    mulli r0, r4, 0xb4
    add r3, r7, r0
    b L42664
    L42654:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L425D0
    L42660:
    li r3, 0x0
    L42664:
    cmplwi r3, 0x0
    beq L42FE0
    lfs f1, lbl_80368F2C(r0)
    addi r3, r3, 0x14
    bl fn_8005FEE8
    b L42FE0
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L4271C
    L42694:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r0, 0xbc(r3)
    rlwinm r0, r0, 0, 19, 19
    cmplwi r0, 0x1000
    bne L42710
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L426F8
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L426F8
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L426F8
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L426F8
    li r0, 0x1
    b L426FC
    L426F8:
    li r0, 0x0
    L426FC:
    clrlwi. r0, r0, 24
    beq L42710
    mulli r0, r4, 0xb4
    add r3, r7, r0
    b L42720
    L42710:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L42694
    L4271C:
    li r3, 0x0
    L42720:
    cmplwi r3, 0x0
    beq L42FE0
    li r4, 0x0
    bl fn_80049B78
    lha r3, 0x6(r26)
    subic. r3, r3, 0x1
    addi r0, r3, 0x1
    mr r5, r3
    mulli r6, r3, 0xb4
    mtctr r0
    blt L427D4
    L4274C:
    lwz r8, 0x14(r26)
    add r7, r8, r6
    lwz r4, 0x10(r7)
    lwz r0, 0xbc(r4)
    rlwinm r0, r0, 0, 20, 20
    cmplwi r0, 0x800
    bne L427C8
    lbz r0, 0x4(r7)
    extsb r0, r0
    cmpw r28, r0
    blt L427B0
    lbz r0, 0x6(r7)
    extsb r0, r0
    cmpw r28, r0
    bgt L427B0
    lbz r0, 0x5(r7)
    extsb r0, r0
    cmpw r27, r0
    blt L427B0
    lbz r0, 0x7(r7)
    extsb r0, r0
    cmpw r27, r0
    bgt L427B0
    li r0, 0x1
    b L427B4
    L427B0:
    li r0, 0x0
    L427B4:
    clrlwi. r0, r0, 24
    beq L427C8
    mulli r0, r5, 0xb4
    add r4, r8, r0
    b L427D8
    L427C8:
    subi r6, r6, 0xb4
    subi r5, r5, 0x1
    bdnz L4274C
    L427D4:
    li r4, 0x0
    L427D8:
    cmplwi r4, 0x0
    beq L427E4
    b L42958
    L427E4:
    li r6, 0x0
    addi r5, r3, 0x1
    L427EC:
    cmpwi r6, 0x2
    beq L42824
    bge L42808
    cmpwi r6, 0x0
    beq L42814
    bge L4281C
    b L42834
    L42808:
    cmpwi r6, 0x4
    bge L42834
    b L4282C
    L42814:
    li r0, 0x1
    b L42838
    L4281C:
    li r0, 0x2
    b L42838
    L42824:
    li r0, 0x4
    b L42838
    L4282C:
    li r0, 0x8
    b L42838
    L42834:
    li r0, 0x10
    L42838:
    clrlwi r0, r0, 24
    cmpwi r0, 0x2
    beq L4285C
    bge L42864
    cmpwi r0, 0x1
    bge L42854
    b L42864
    L42854:
    li r4, -0x1
    b L42868
    L4285C:
    li r4, 0x1
    b L42868
    L42864:
    li r4, 0x0
    L42868:
    cmpwi r0, 0x8
    beq L42888
    bge L42890
    cmpwi r0, 0x4
    beq L42880
    b L42890
    L42880:
    li r0, 0x1
    b L42894
    L42888:
    li r0, -0x1
    b L42894
    L42890:
    li r0, 0x0
    L42894:
    mr r7, r3
    add r9, r28, r4
    mulli r8, r3, 0xb4
    add r10, r27, r0
    mtctr r5
    cmpwi r3, 0x0
    blt L42938
    L428B0:
    lwz r0, 0x14(r26)
    add r11, r0, r8
    lwz r4, 0x10(r11)
    lwz r4, 0xbc(r4)
    rlwinm r4, r4, 0, 20, 20
    cmplwi r4, 0x800
    bne L4292C
    lbz r4, 0x4(r11)
    extsb r4, r4
    cmpw r9, r4
    blt L42914
    lbz r4, 0x6(r11)
    extsb r4, r4
    cmpw r9, r4
    bgt L42914
    lbz r4, 0x5(r11)
    extsb r4, r4
    cmpw r10, r4
    blt L42914
    lbz r4, 0x7(r11)
    extsb r4, r4
    cmpw r10, r4
    bgt L42914
    li r4, 0x1
    b L42918
    L42914:
    li r4, 0x0
    L42918:
    clrlwi. r4, r4, 24
    beq L4292C
    mulli r4, r7, 0xb4
    add r4, r0, r4
    b L4293C
    L4292C:
    subi r8, r8, 0xb4
    subi r7, r7, 0x1
    bdnz L428B0
    L42938:
    li r4, 0x0
    L4293C:
    cmplwi r4, 0x0
    beq L42948
    b L42958
    L42948:
    addi r6, r6, 0x1
    cmpwi r6, 0x4
    blt L427EC
    li r4, 0x0
    L42958:
    cmplwi r4, 0x0
    beq L42FE0
    mr r3, r26
    addi r5, r1, 0x8
    bl fn_80046400
    mr r27, r3
    addi r28, r1, 0x8
    li r25, 0x0
    b L42990
    L4297C:
    lwz r3, 0x0(r28)
    li r4, 0x0
    bl fn_80049C30
    addi r28, r28, 0x4
    addi r25, r25, 0x1
    L42990:
    cmpw r25, r27
    blt L4297C
    b L42FE0
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L42A44
    L429B4:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r3, 0xbc(r3)
    andi. r0, r3, 0x410
    bne L42A38
    rlwinm r0, r3, 0, 20, 20
    cmplwi r0, 0x800
    bne L42A38
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L42A20
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L42A20
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L42A20
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L42A20
    li r0, 0x1
    b L42A24
    L42A20:
    li r0, 0x0
    L42A24:
    clrlwi. r0, r0, 24
    beq L42A38
    mulli r0, r4, 0xb4
    add r4, r7, r0
    b L42A48
    L42A38:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L429B4
    L42A44:
    li r4, 0x0
    L42A48:
    cmplwi r4, 0x0
    beq L42FE0
    mr r3, r26
    addi r5, r1, 0x8
    bl fn_80046400
    mr r27, r3
    addi r28, r1, 0x8
    li r25, 0x0
    b L42A80
    L42A6C:
    lwz r3, 0x0(r28)
    li r4, 0x0
    bl fn_80049C30
    addi r28, r28, 0x4
    addi r25, r25, 0x1
    L42A80:
    cmpw r25, r27
    blt L42A6C
    b L42FE0
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L42B34
    L42AA4:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r3, 0xbc(r3)
    andi. r0, r3, 0x410
    bne L42B28
    rlwinm r0, r3, 0, 22, 22
    cmplwi r0, 0x200
    bne L42B28
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L42B10
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L42B10
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L42B10
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L42B10
    li r0, 0x1
    b L42B14
    L42B10:
    li r0, 0x0
    L42B14:
    clrlwi. r0, r0, 24
    beq L42B28
    mulli r0, r4, 0xb4
    add r3, r7, r0
    b L42B38
    L42B28:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L42AA4
    L42B34:
    li r3, 0x0
    L42B38:
    cmplwi r3, 0x0
    beq L42FE0
    lfs f1, lbl_80368F2C(r0)
    addi r3, r3, 0x14
    bl fn_8005FEE8
    b L42FE0
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L42BF8
    L42B68:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r3, 0xbc(r3)
    andi. r0, r3, 0x410
    bne L42BEC
    andi. r0, r3, 0xa00
    cmplwi r0, 0xa00
    bne L42BEC
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L42BD4
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L42BD4
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L42BD4
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L42BD4
    li r0, 0x1
    b L42BD8
    L42BD4:
    li r0, 0x0
    L42BD8:
    clrlwi. r0, r0, 24
    beq L42BEC
    mulli r0, r4, 0xb4
    add r3, r7, r0
    b L42BFC
    L42BEC:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L42B68
    L42BF8:
    li r3, 0x0
    L42BFC:
    cmplwi r3, 0x0
    beq L42FE0
    lbz r0, 0x2(r3)
    ori r0, r0, 0x1
    stb r0, 0x2(r3)
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L42CB4
    L42C28:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r0, 0xbc(r3)
    rlwinm r3, r0, 0, 14, 14
    subis r0, r3, 0x2
    cmplwi r0, 0x0
    bne L42CA8
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L42C90
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L42C90
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L42C90
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L42C90
    li r0, 0x1
    b L42C94
    L42C90:
    li r0, 0x0
    L42C94:
    clrlwi. r0, r0, 24
    beq L42CA8
    mulli r0, r4, 0xb4
    add r27, r7, r0
    b L42CB8
    L42CA8:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L42C28
    L42CB4:
    li r27, 0x0
    L42CB8:
    cmplwi r27, 0x0
    beq L42FE0
    lfs f1, lbl_80368F2C(r0)
    addi r3, r27, 0x14
    bl fn_8005FEE8
    lbz r0, 0x2(r27)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0x2(r27)
    b L42FE0
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L42D84
    L42CF4:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r3, 0xbc(r3)
    andi. r0, r3, 0x410
    bne L42D78
    rlwinm r0, r3, 0, 20, 20
    cmplwi r0, 0x800
    bne L42D78
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L42D60
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L42D60
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L42D60
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L42D60
    li r0, 0x1
    b L42D64
    L42D60:
    li r0, 0x0
    L42D64:
    clrlwi. r0, r0, 24
    beq L42D78
    mulli r0, r4, 0xb4
    add r3, r7, r0
    b L42D88
    L42D78:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L42CF4
    L42D84:
    li r3, 0x0
    L42D88:
    cmplwi r3, 0x0
    beq L42FE0
    li r4, 0x0
    bl fn_80049C30
    b L42FE0
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L42E40
    L42DB4:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r0, 0xbc(r3)
    rlwinm r3, r0, 0, 15, 15
    subis r0, r3, 0x1
    cmplwi r0, 0x0
    bne L42E34
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L42E1C
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L42E1C
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L42E1C
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L42E1C
    li r0, 0x1
    b L42E20
    L42E1C:
    li r0, 0x0
    L42E20:
    clrlwi. r0, r0, 24
    beq L42E34
    mulli r0, r4, 0xb4
    add r3, r7, r0
    b L42E44
    L42E34:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L42DB4
    L42E40:
    li r3, 0x0
    L42E44:
    cmplwi r3, 0x0
    beq L42FE0
    li r4, 0x0
    bl fn_80049C30
    b L42FE0
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L42F00
    L42E70:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r3, 0xbc(r3)
    andi. r0, r3, 0x410
    bne L42EF4
    rlwinm r0, r3, 0, 22, 22
    cmplwi r0, 0x200
    bne L42EF4
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L42EDC
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L42EDC
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L42EDC
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L42EDC
    li r0, 0x1
    b L42EE0
    L42EDC:
    li r0, 0x0
    L42EE0:
    clrlwi. r0, r0, 24
    beq L42EF4
    mulli r0, r4, 0xb4
    add r3, r7, r0
    b L42F04
    L42EF4:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L42E70
    L42F00:
    li r3, 0x0
    L42F04:
    cmplwi r3, 0x0
    beq L42FE0
    lfs f1, lbl_80368F2C(r0)
    addi r3, r3, 0x14
    bl fn_8005FEE8
    b L42FE0
    lha r3, 0x6(r26)
    subic. r4, r3, 0x1
    addi r0, r4, 0x1
    mulli r5, r4, 0xb4
    mtctr r0
    blt L42FC8
    L42F34:
    lwz r7, 0x14(r26)
    add r6, r7, r5
    lwz r3, 0x10(r6)
    lwz r3, 0xbc(r3)
    rlwinm. r0, r3, 0, 27, 27
    bne L42FBC
    rlwinm r3, r3, 0, 12, 12
    subis r0, r3, 0x8
    cmplwi r0, 0x0
    bne L42FBC
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r28, r0
    blt L42FA4
    lbz r0, 0x6(r6)
    extsb r0, r0
    cmpw r28, r0
    bgt L42FA4
    lbz r0, 0x5(r6)
    extsb r0, r0
    cmpw r27, r0
    blt L42FA4
    lbz r0, 0x7(r6)
    extsb r0, r0
    cmpw r27, r0
    bgt L42FA4
    li r0, 0x1
    b L42FA8
    L42FA4:
    li r0, 0x0
    L42FA8:
    clrlwi. r0, r0, 24
    beq L42FBC
    mulli r0, r4, 0xb4
    add r3, r7, r0
    b L42FCC
    L42FBC:
    subi r5, r5, 0xb4
    subi r4, r4, 0x1
    bdnz L42F34
    L42FC8:
    li r3, 0x0
    L42FCC:
    cmplwi r3, 0x0
    beq L42FE0
    lbz r0, 0x2(r3)
    ori r0, r0, 0x1
    stb r0, 0x2(r3)
    L42FE0:
    addi r30, r30, 0x8
    addi r29, r29, 0x1
    L42FE8:
    mr r3, r31
    bl fn_8010FF88
    cmpw r29, r3
    blt L42580
    mr r3, r26
    li r4, 0x1
    bl fn_80044450
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    lwz r3, 0x30(r26)
    bl fn_8012391C
    lbz r0, 0x68(r26)
    cmpwi r0, 0x0
    beq L43028
    b L43078
    L43028:
    bl fn_800C1BDC
    bl fn_800C1984
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L4305C
    li r4, 0x0
    L4305C:
    clrlwi. r0, r4, 24
    beq L43070
    li r3, 0x1
    bl fn_8014716C
    b L43078
    L43070:
    li r3, 0x0
    bl fn_8014716C
    L43078:
    li r3, 0x0
    bl fn_80067460
    bl fn_80066F64
    li r3, 0x0
    bl fn_80067440
    lbz r4, lbl_80367294(r0)
    lis r0, 0x4330
    stw r0, 0x28(r1)
    la r5, lbl_8036729C
    extsb r4, r4
    lfd f1, lbl_80368EF0+8(r0)
    xoris r6, r4, 0x8000
    stw r0, 0x30(r1)
    la r4, lbl_80367298
    stw r6, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    stfs f0, 0x24(r3)
    lbz r0, lbl_80367295(r0)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f1
    stfs f0, 0x28(r3)
    lbz r0, lbl_8036729C(r0)
    stb r0, 0x0(r3)
    lbz r0, 0x1(r5)
    stb r0, 0x1(r3)
    lbz r0, 0x2(r5)
    stb r0, 0x2(r3)
    lbz r0, lbl_80367298(r0)
    stb r0, 0x4(r3)
    lbz r0, 0x1(r4)
    stb r0, 0x5(r3)
    lbz r0, 0x2(r4)
    stb r0, 0x6(r3)
    li r3, 0x2
    bl fn_80067440
    mr r27, r3
    li r3, 0x0
    bl fn_80067440
    mr r4, r27
    bl fn_800673E4
    addi r3, r26, 0x70
    bl fn_8006720C
    li r3, 0x0
    bl fn_800675C8
    bl fn_800675E0
    mr r27, r3
    bl fn_80067480
    lbz r4, lbl_8036728C(r0)
    lis r0, 0x4330
    stw r0, 0x38(r1)
    la r3, lbl_80367290
    lfd f2, lbl_80368EF0+8(r0)
    stb r4, 0x0(r27)
    lfs f3, lbl_80368EF4(r0)
    lbz r4, lbl_8036728D(r0)
    lfs f0, 0x6c(r26)
    extsb r4, r4
    stw r0, 0x40(r1)
    xoris r0, r4, 0x8000
    stw r0, 0x3c(r1)
    lfd f1, 0x38(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x4(r27)
    lbz r0, lbl_8036728E(r0)
    lfs f0, 0x6c(r26)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x44(r1)
    lfd f1, 0x40(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x8(r27)
    lbz r0, lbl_80367290(r0)
    stb r0, 0x1(r27)
    lbz r0, 0x1(r3)
    stb r0, 0x2(r27)
    lbz r0, 0x2(r3)
    stb r0, 0x3(r27)
    bl fn_80016180
    lmw r25, 0x54(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
