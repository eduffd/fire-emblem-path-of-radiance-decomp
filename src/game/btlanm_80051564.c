/* game/btlanm_80051564.s whole-unit conversion (FIED-22-Q143 lane).
   The one fn is a nofralloc register-asm function (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198/2287/2334/2338 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction.
   Census: 1 fn, 1,395 instructions, 18 .L_ labels, .text
   0x80051564-0x80052B30 5,580B. The unit is dance-bearing (76 xoris
   0x8000, 40 lis 0x4330 stack-packs, 80 fsubs, 2 fctiwz, 8 fcmpo,
   2 fmr) but every dance site is a register op, so standing order 22
   dissolves per the Q4/Q8/Q48-Q76 precedent chain: dance sites
   transcribe verbatim. The 48 sda21 reads (40 lfd lbl_80368FE0 doubles,
   4 lfs lbl_8036904C + 4 lfs lbl_80369050 floats) spell named-external
   scalars typed from symbols.txt; the words are tree-owned in
   game/data_80368F98.c (strtold.c row-2287 recipe), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The
   45 lis@ha/addi@l pairs over lbl_802CA518 keep their relocs verbatim
   on an unsigned char[] array extern (rows 2185/2198; btlanm_80040844.c
   precedent on the same word). The 45 bl sites (fn_8002300C x36,
   GXBegin x9) read extern void decls (btlanm_800449C8.c /
   btlanm_8004C148_band.c precedent). The 3 psq_st + 3 psq_l qr0
   quantizers spell numeric 0 (row 2175). Zero filler branches
   (48 00 00 04), zero lwzu, zero bctrl/mtctr/bctr, zero bdnz, zero
   mtspr, zero crset/crclr, zero li-immediate label sites. All 18 .L_
   branch labels spell L + last-5-hex lowercase (unique in this
   0x8005xxxx range). */

extern void GXBegin(...);
extern void fn_8002300C(...);

extern unsigned char lbl_802CA518[];
extern double lbl_80368FE0;
extern float lbl_8036904C;
extern float lbl_80369050;

asm void fn_80051564(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stmw r24, 0x70(r1)
    fmr f30, f1
    mr r29, r3
    fmr f29, f2
    lwz r0, 0x0(r3)
    mr r28, r4
    fctiwz f1, f30
    fctiwz f0, f29
    stw r0, 0x28(r1)
    stfd f1, 0x30(r1)
    lwz r30, 0x34(r1)
    stfd f0, 0x38(r1)
    cmpwi r30, 0x0
    lwz r31, 0x3c(r1)
    blt L517e4
    cmpwi r31, 0x0
    blt L517e4
    lis r3, lbl_802CA518@ha
    addi r4, r3, lbl_802CA518@l
    lwz r0, 0x0(r4)
    cmpw r30, r0
    bge L517e4
    lwz r0, 0x4(r4)
    cmpw r31, r0
    bge L517e4
    clrlwi. r0, r28, 24
    beq L51614
    extsb r3, r30
    extsb r0, r31
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmpwi r0, 0x1a
    beq L517e4
    L51614:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    extsb r4, r30
    addi r3, r3, lbl_802CA518@l
    extsb r5, r31
    li r6, 0x0
    bl fn_8002300C
    lis r5, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0x3c(r1)
    xoris r0, r31, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    stw r5, 0x38(r1)
    lis r7, 0xcc01
    lbz r27, 0x28(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x38(r1)
    extsb r4, r30
    stw r5, 0x30(r1)
    extsb r5, r31
    fsubs f2, f0, f3
    lbz r26, 0x29(r1)
    stw r0, 0x34(r1)
    li r6, 0x1
    lbz r25, 0x2a(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    lbz r24, 0x2b(r1)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x40(r1)
    xoris r0, r31, 0x8000
    lfd f3, lbl_80368FE0(r0)
    stw r3, 0x44(r1)
    lis r3, lbl_802CA518@ha
    lis r7, 0xcc01
    extsb r4, r30
    lfd f0, 0x40(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x4c(r1)
    extsb r5, r31
    fsubs f2, f0, f3
    li r6, 0x2
    stw r8, 0x48(r1)
    lfd f0, 0x48(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    lis r6, 0x4330
    xoris r3, r30, 0x8000
    addi r0, r31, 0x1
    stw r3, 0x54(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    stw r6, 0x50(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80368FE0(r0)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x50(r1)
    extsb r4, r30
    stw r6, 0x58(r1)
    extsb r5, r31
    fsubs f2, f0, f3
    li r6, 0x3
    stw r0, 0x5c(r1)
    lfd f0, 0x58(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x1
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    addi r0, r31, 0x1
    stw r3, 0x64(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368FE0(r0)
    lis r3, 0xcc01
    stw r4, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    stb r25, -0x8000(r3)
    stb r24, -0x8000(r3)
    L517e4:
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    lfd f2, lbl_80368FE0(r0)
    stw r0, 0x68(r1)
    lfs f0, lbl_8036904C(r0)
    lfd f1, 0x68(r1)
    fsubs f1, f1, f2
    fsubs f30, f30, f1
    fcmpo cr0, f30, f0
    bge L51f1c
    lwz r3, 0x0(r29)
    subic. r0, r30, 0x1
    stw r3, 0x24(r1)
    blt L51a4c
    cmpwi r31, 0x0
    blt L51a4c
    lis r3, lbl_802CA518@ha
    subi r5, r30, 0x1
    addi r4, r3, lbl_802CA518@l
    lwz r0, 0x0(r4)
    cmpw r5, r0
    bge L51a4c
    lwz r0, 0x4(r4)
    cmpw r31, r0
    bge L51a4c
    clrlwi. r0, r28, 24
    beq L51874
    extsb r3, r5
    extsb r0, r31
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmpwi r0, 0x1a
    beq L51a4c
    L51874:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    subi r0, r30, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r5, r31
    extsb r4, r0
    li r6, 0x0
    bl fn_8002300C
    subi r4, r30, 0x1
    lis r6, 0x4330
    xoris r3, r4, 0x8000
    xoris r0, r31, 0x8000
    stw r3, 0x6c(r1)
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    lis r7, 0xcc01
    stw r6, 0x68(r1)
    addi r3, r3, lbl_802CA518@l
    lbz r27, 0x24(r1)
    extsb r4, r4
    lfd f0, 0x68(r1)
    extsb r5, r31
    stw r6, 0x60(r1)
    li r6, 0x1
    fsubs f2, f0, f3
    lbz r26, 0x25(r1)
    stw r0, 0x64(r1)
    lbz r25, 0x26(r1)
    lfd f0, 0x60(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    lbz r24, 0x27(r1)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    lis r6, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0x5c(r1)
    xoris r4, r31, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    stw r6, 0x58(r1)
    lis r7, 0xcc01
    subi r0, r30, 0x1
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x58(r1)
    extsb r5, r31
    stw r4, 0x54(r1)
    extsb r4, r0
    fsubs f2, f0, f3
    stw r6, 0x50(r1)
    li r6, 0x2
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    subi r4, r30, 0x1
    lis r8, 0x4330
    xoris r3, r4, 0x8000
    addi r0, r31, 0x1
    stw r3, 0x4c(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    stw r8, 0x48(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    lfd f0, 0x48(r1)
    extsb r5, r31
    stw r0, 0x44(r1)
    li r6, 0x3
    fsubs f2, f0, f3
    stw r8, 0x40(r1)
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    lis r4, 0x4330
    xoris r3, r30, 0x8000
    addi r0, r31, 0x1
    stw r3, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368FE0(r0)
    stw r4, 0x38(r1)
    lis r3, 0xcc01
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    stb r25, -0x8000(r3)
    stb r24, -0x8000(r3)
    L51a4c:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    lfd f2, lbl_80368FE0(r0)
    stw r0, 0x68(r1)
    lfs f0, lbl_8036904C(r0)
    lfd f1, 0x68(r1)
    fsubs f1, f1, f2
    fsubs f31, f29, f1
    fcmpo cr0, f31, f0
    bge L51cc0
    lwz r3, 0x0(r29)
    subic. r0, r30, 0x1
    stw r3, 0x20(r1)
    blt L51cc0
    subic. r0, r31, 0x1
    blt L51cc0
    lis r3, lbl_802CA518@ha
    subi r6, r30, 0x1
    addi r5, r3, lbl_802CA518@l
    lwz r0, 0x0(r5)
    cmpw r6, r0
    bge L51cc0
    lwz r0, 0x4(r5)
    subi r4, r31, 0x1
    cmpw r4, r0
    bge L51cc0
    clrlwi. r0, r28, 24
    beq L51ae0
    extsb r3, r6
    extsb r0, r4
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmpwi r0, 0x1a
    beq L51cc0
    L51ae0:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    subi r4, r30, 0x1
    subi r0, r31, 0x1
    li r6, 0x0
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    extsb r5, r0
    bl fn_8002300C
    subi r4, r30, 0x1
    lis r6, 0x4330
    xoris r0, r4, 0x8000
    lis r3, lbl_802CA518@ha
    subi r5, r31, 0x1
    stw r0, 0x6c(r1)
    xoris r0, r5, 0x8000
    lfd f3, lbl_80368FE0(r0)
    stw r6, 0x68(r1)
    lis r7, 0xcc01
    lbz r27, 0x20(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x68(r1)
    extsb r4, r4
    stw r6, 0x60(r1)
    extsb r5, r5
    fsubs f2, f0, f3
    lbz r26, 0x21(r1)
    stw r0, 0x64(r1)
    li r6, 0x1
    lbz r25, 0x22(r1)
    lfd f0, 0x60(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    lbz r24, 0x23(r1)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    lis r6, 0x4330
    xoris r0, r30, 0x8000
    subi r5, r31, 0x1
    stw r0, 0x5c(r1)
    xoris r4, r5, 0x8000
    lis r3, lbl_802CA518@ha
    stw r6, 0x58(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80368FE0(r0)
    subi r0, r30, 0x1
    lfd f0, 0x58(r1)
    addi r3, r3, lbl_802CA518@l
    stw r4, 0x54(r1)
    extsb r4, r0
    fsubs f2, f0, f3
    extsb r5, r5
    stw r6, 0x50(r1)
    li r6, 0x2
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    subi r4, r30, 0x1
    lis r8, 0x4330
    xoris r0, r4, 0x8000
    xoris r5, r31, 0x8000
    stw r0, 0x4c(r1)
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    lis r7, 0xcc01
    stw r8, 0x48(r1)
    subi r0, r31, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    lfd f0, 0x48(r1)
    li r6, 0x3
    stw r5, 0x44(r1)
    extsb r5, r0
    fsubs f2, f0, f3
    stw r8, 0x40(r1)
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    lis r4, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0x3c(r1)
    xoris r0, r31, 0x8000
    lfd f3, lbl_80368FE0(r0)
    lis r3, 0xcc01
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    stb r25, -0x8000(r3)
    stb r24, -0x8000(r3)
    L51cc0:
    lfs f0, lbl_80369050(r0)
    fcmpo cr0, f31, f0
    ble L51f1c
    lwz r3, 0x0(r29)
    subic. r0, r30, 0x1
    stw r3, 0x1c(r1)
    blt L51f1c
    addic. r0, r31, 0x1
    blt L51f1c
    lis r3, lbl_802CA518@ha
    subi r6, r30, 0x1
    addi r5, r3, lbl_802CA518@l
    lwz r0, 0x0(r5)
    cmpw r6, r0
    bge L51f1c
    lwz r0, 0x4(r5)
    addi r4, r31, 0x1
    cmpw r4, r0
    bge L51f1c
    clrlwi. r0, r28, 24
    beq L51d34
    extsb r3, r6
    extsb r0, r4
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmpwi r0, 0x1a
    beq L51f1c
    L51d34:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    subi r4, r30, 0x1
    addi r0, r31, 0x1
    li r6, 0x0
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    extsb r5, r0
    bl fn_8002300C
    subi r4, r30, 0x1
    lis r6, 0x4330
    xoris r0, r4, 0x8000
    lis r3, lbl_802CA518@ha
    addi r5, r31, 0x1
    stw r0, 0x6c(r1)
    xoris r0, r5, 0x8000
    lfd f3, lbl_80368FE0(r0)
    stw r6, 0x68(r1)
    lis r7, 0xcc01
    lbz r27, 0x1c(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x68(r1)
    extsb r4, r4
    stw r6, 0x60(r1)
    extsb r5, r5
    fsubs f2, f0, f3
    lbz r26, 0x1d(r1)
    stw r0, 0x64(r1)
    li r6, 0x1
    lbz r25, 0x1e(r1)
    lfd f0, 0x60(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    lbz r24, 0x1f(r1)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    lis r6, 0x4330
    xoris r0, r30, 0x8000
    addi r5, r31, 0x1
    stw r0, 0x5c(r1)
    xoris r4, r5, 0x8000
    lis r3, lbl_802CA518@ha
    stw r6, 0x58(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80368FE0(r0)
    subi r0, r30, 0x1
    lfd f0, 0x58(r1)
    addi r3, r3, lbl_802CA518@l
    stw r4, 0x54(r1)
    extsb r4, r0
    fsubs f2, f0, f3
    extsb r5, r5
    stw r6, 0x50(r1)
    li r6, 0x2
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    subi r5, r30, 0x1
    lis r6, 0x4330
    xoris r3, r5, 0x8000
    addi r0, r31, 0x2
    stw r3, 0x4c(r1)
    xoris r4, r0, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    stw r6, 0x48(r1)
    lis r7, 0xcc01
    addi r0, r31, 0x1
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    extsb r4, r5
    fsubs f2, f0, f3
    extsb r5, r0
    stw r6, 0x40(r1)
    li r6, 0x3
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    lis r4, 0x4330
    xoris r3, r30, 0x8000
    addi r0, r31, 0x2
    stw r3, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368FE0(r0)
    stw r4, 0x38(r1)
    lis r3, 0xcc01
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    stb r25, -0x8000(r3)
    stb r24, -0x8000(r3)
    L51f1c:
    lfs f0, lbl_80369050(r0)
    fcmpo cr0, f30, f0
    ble L5264c
    lwz r3, 0x0(r29)
    addic. r0, r30, 0x1
    stw r3, 0x18(r1)
    blt L5216c
    cmpwi r31, 0x0
    blt L5216c
    lis r3, lbl_802CA518@ha
    addi r5, r30, 0x1
    addi r4, r3, lbl_802CA518@l
    lwz r0, 0x0(r4)
    cmpw r5, r0
    bge L5216c
    lwz r0, 0x4(r4)
    cmpw r31, r0
    bge L5216c
    clrlwi. r0, r28, 24
    beq L51f8c
    extsb r3, r5
    extsb r0, r31
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmpwi r0, 0x1a
    beq L5216c
    L51f8c:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    addi r0, r30, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r5, r31
    extsb r4, r0
    li r6, 0x0
    bl fn_8002300C
    addi r4, r30, 0x1
    lis r6, 0x4330
    xoris r3, r4, 0x8000
    xoris r0, r31, 0x8000
    stw r3, 0x6c(r1)
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    lis r7, 0xcc01
    stw r6, 0x68(r1)
    addi r3, r3, lbl_802CA518@l
    lbz r27, 0x18(r1)
    extsb r4, r4
    lfd f0, 0x68(r1)
    extsb r5, r31
    stw r6, 0x60(r1)
    li r6, 0x1
    fsubs f2, f0, f3
    lbz r26, 0x19(r1)
    stw r0, 0x64(r1)
    lbz r25, 0x1a(r1)
    lfd f0, 0x60(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    lbz r24, 0x1b(r1)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x2
    lis r8, 0x4330
    xoris r0, r0, 0x8000
    xoris r5, r31, 0x8000
    stw r0, 0x5c(r1)
    lis r3, lbl_802CA518@ha
    addi r0, r30, 0x1
    lfd f3, lbl_80368FE0(r0)
    stw r8, 0x58(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802CA518@l
    extsb r4, r0
    lfd f0, 0x58(r1)
    li r6, 0x2
    stw r5, 0x54(r1)
    extsb r5, r31
    fsubs f2, f0, f3
    stw r8, 0x50(r1)
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r4, r30, 0x1
    lis r8, 0x4330
    xoris r3, r4, 0x8000
    addi r0, r31, 0x1
    stw r3, 0x4c(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    stw r8, 0x48(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    lfd f0, 0x48(r1)
    extsb r5, r31
    stw r0, 0x44(r1)
    li r6, 0x3
    fsubs f2, f0, f3
    stw r8, 0x40(r1)
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x2
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    addi r0, r31, 0x1
    stw r3, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368FE0(r0)
    lis r3, 0xcc01
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    stb r25, -0x8000(r3)
    stb r24, -0x8000(r3)
    L5216c:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    lfd f2, lbl_80368FE0(r0)
    stw r0, 0x68(r1)
    lfs f0, lbl_8036904C(r0)
    lfd f1, 0x68(r1)
    fsubs f1, f1, f2
    fsubs f30, f29, f1
    fcmpo cr0, f30, f0
    bge L523e8
    lwz r3, 0x0(r29)
    addic. r0, r30, 0x1
    stw r3, 0x14(r1)
    blt L523e8
    subic. r0, r31, 0x1
    blt L523e8
    lis r3, lbl_802CA518@ha
    addi r6, r30, 0x1
    addi r5, r3, lbl_802CA518@l
    lwz r0, 0x0(r5)
    cmpw r6, r0
    bge L523e8
    lwz r0, 0x4(r5)
    subi r4, r31, 0x1
    cmpw r4, r0
    bge L523e8
    clrlwi. r0, r28, 24
    beq L52200
    extsb r3, r6
    extsb r0, r4
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmpwi r0, 0x1a
    beq L523e8
    L52200:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    addi r4, r30, 0x1
    subi r0, r31, 0x1
    li r6, 0x0
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    extsb r5, r0
    bl fn_8002300C
    addi r4, r30, 0x1
    lis r6, 0x4330
    xoris r0, r4, 0x8000
    lis r3, lbl_802CA518@ha
    subi r5, r31, 0x1
    stw r0, 0x6c(r1)
    xoris r0, r5, 0x8000
    lfd f3, lbl_80368FE0(r0)
    stw r6, 0x68(r1)
    lis r7, 0xcc01
    lbz r27, 0x14(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x68(r1)
    extsb r4, r4
    stw r6, 0x60(r1)
    extsb r5, r5
    fsubs f2, f0, f3
    lbz r26, 0x15(r1)
    stw r0, 0x64(r1)
    li r6, 0x1
    lbz r25, 0x16(r1)
    lfd f0, 0x60(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    lbz r24, 0x17(r1)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x2
    lis r6, 0x4330
    xoris r0, r0, 0x8000
    subi r5, r31, 0x1
    stw r0, 0x5c(r1)
    xoris r4, r5, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    stw r6, 0x58(r1)
    lis r7, 0xcc01
    addi r0, r30, 0x1
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x58(r1)
    extsb r5, r5
    stw r4, 0x54(r1)
    extsb r4, r0
    fsubs f2, f0, f3
    stw r6, 0x50(r1)
    li r6, 0x2
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r4, r30, 0x1
    lis r8, 0x4330
    xoris r0, r4, 0x8000
    xoris r5, r31, 0x8000
    stw r0, 0x4c(r1)
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    lis r7, 0xcc01
    stw r8, 0x48(r1)
    subi r0, r31, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    lfd f0, 0x48(r1)
    li r6, 0x3
    stw r5, 0x44(r1)
    extsb r5, r0
    fsubs f2, f0, f3
    stw r8, 0x40(r1)
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x2
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r31, 0x8000
    stw r3, 0x3c(r1)
    lis r3, 0xcc01
    lfd f3, lbl_80368FE0(r0)
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    stb r25, -0x8000(r3)
    stb r24, -0x8000(r3)
    L523e8:
    lfs f0, lbl_80369050(r0)
    fcmpo cr0, f30, f0
    ble L5264c
    lwz r3, 0x0(r29)
    addic. r0, r30, 0x1
    stw r3, 0x10(r1)
    blt L5264c
    addic. r0, r31, 0x1
    blt L5264c
    lis r3, lbl_802CA518@ha
    addi r6, r30, 0x1
    addi r5, r3, lbl_802CA518@l
    lwz r0, 0x0(r5)
    cmpw r6, r0
    bge L5264c
    lwz r0, 0x4(r5)
    addi r4, r31, 0x1
    cmpw r4, r0
    bge L5264c
    clrlwi. r0, r28, 24
    beq L5245c
    extsb r3, r6
    extsb r0, r4
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmpwi r0, 0x1a
    beq L5264c
    L5245c:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    addi r4, r30, 0x1
    addi r0, r31, 0x1
    li r6, 0x0
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    extsb r5, r0
    bl fn_8002300C
    addi r4, r30, 0x1
    lis r6, 0x4330
    xoris r0, r4, 0x8000
    lis r3, lbl_802CA518@ha
    addi r5, r31, 0x1
    stw r0, 0x6c(r1)
    xoris r0, r5, 0x8000
    lfd f3, lbl_80368FE0(r0)
    stw r6, 0x68(r1)
    lis r7, 0xcc01
    lbz r27, 0x10(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x68(r1)
    extsb r4, r4
    stw r6, 0x60(r1)
    extsb r5, r5
    fsubs f2, f0, f3
    lbz r26, 0x11(r1)
    stw r0, 0x64(r1)
    li r6, 0x1
    lbz r25, 0x12(r1)
    lfd f0, 0x60(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    lbz r24, 0x13(r1)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x2
    lis r6, 0x4330
    xoris r0, r0, 0x8000
    addi r5, r31, 0x1
    stw r0, 0x5c(r1)
    xoris r4, r5, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    stw r6, 0x58(r1)
    lis r7, 0xcc01
    addi r0, r30, 0x1
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x58(r1)
    extsb r5, r5
    stw r4, 0x54(r1)
    extsb r4, r0
    fsubs f2, f0, f3
    stw r6, 0x50(r1)
    li r6, 0x2
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r5, r30, 0x1
    lis r6, 0x4330
    xoris r3, r5, 0x8000
    addi r0, r31, 0x2
    stw r3, 0x4c(r1)
    xoris r4, r0, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368FE0(r0)
    stw r6, 0x48(r1)
    lis r7, 0xcc01
    addi r0, r31, 0x1
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    extsb r4, r5
    fsubs f2, f0, f3
    extsb r5, r0
    stw r6, 0x40(r1)
    li r6, 0x3
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r24, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x2
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    addi r0, r31, 0x2
    stw r3, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368FE0(r0)
    lis r3, 0xcc01
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    stb r25, -0x8000(r3)
    stb r24, -0x8000(r3)
    L5264c:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    lfd f2, lbl_80368FE0(r0)
    stw r0, 0x68(r1)
    lfs f0, lbl_8036904C(r0)
    lfd f1, 0x68(r1)
    fsubs f1, f1, f2
    fsubs f30, f29, f1
    fcmpo cr0, f30, f0
    bge L528b4
    lwz r0, 0x0(r29)
    cmpwi r30, 0x0
    stw r0, 0xc(r1)
    blt L528b4
    subic. r0, r31, 0x1
    blt L528b4
    lis r3, lbl_802CA518@ha
    addi r5, r3, lbl_802CA518@l
    lwz r0, 0x0(r5)
    cmpw r30, r0
    bge L528b4
    lwz r0, 0x4(r5)
    subi r4, r31, 0x1
    cmpw r4, r0
    bge L528b4
    clrlwi. r0, r28, 24
    beq L526dc
    extsb r3, r30
    extsb r0, r4
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmpwi r0, 0x1a
    beq L528b4
    L526dc:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    subi r0, r31, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r4, r30
    extsb r5, r0
    li r6, 0x0
    bl fn_8002300C
    lis r6, 0x4330
    xoris r0, r30, 0x8000
    subi r5, r31, 0x1
    stw r0, 0x6c(r1)
    xoris r0, r5, 0x8000
    lis r3, lbl_802CA518@ha
    stw r6, 0x68(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80368FE0(r0)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x68(r1)
    extsb r4, r30
    stw r6, 0x60(r1)
    extsb r5, r5
    fsubs f2, f0, f3
    lbz r24, 0xc(r1)
    stw r0, 0x64(r1)
    li r6, 0x1
    lbz r25, 0xd(r1)
    lfd f0, 0x60(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    lbz r27, 0xe(r1)
    lbz r26, 0xf(r1)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r24, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x1
    lis r8, 0x4330
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    subi r5, r31, 0x1
    stw r0, 0x5c(r1)
    xoris r0, r5, 0x8000
    lfd f3, lbl_80368FE0(r0)
    stw r8, 0x58(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802CA518@l
    extsb r4, r30
    lfd f0, 0x58(r1)
    extsb r5, r5
    stw r0, 0x54(r1)
    li r6, 0x2
    fsubs f2, f0, f3
    stw r8, 0x50(r1)
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r24, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    bl fn_8002300C
    lis r6, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0x4c(r1)
    xoris r4, r31, 0x8000
    lis r3, lbl_802CA518@ha
    subi r0, r31, 0x1
    stw r6, 0x48(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80368FE0(r0)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x48(r1)
    extsb r5, r0
    stw r4, 0x44(r1)
    extsb r4, r30
    fsubs f2, f0, f3
    stw r6, 0x40(r1)
    li r6, 0x3
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r24, -0x8000(r7)
    stb r25, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r26, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x1
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r31, 0x8000
    stw r3, 0x3c(r1)
    lis r3, 0xcc01
    lfd f3, lbl_80368FE0(r0)
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r24, -0x8000(r3)
    stb r25, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    L528b4:
    lfs f0, lbl_80369050(r0)
    fcmpo cr0, f30, f0
    ble L52b04
    lwz r0, 0x0(r29)
    cmpwi r30, 0x0
    stw r0, 0x8(r1)
    blt L52b04
    addic. r0, r31, 0x1
    blt L52b04
    lis r3, lbl_802CA518@ha
    addi r5, r3, lbl_802CA518@l
    lwz r0, 0x0(r5)
    cmpw r30, r0
    bge L52b04
    lwz r0, 0x4(r5)
    addi r4, r31, 0x1
    cmpw r4, r0
    bge L52b04
    clrlwi. r0, r28, 24
    beq L52924
    extsb r3, r30
    extsb r0, r4
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x100d(r3)
    cmpwi r0, 0x1a
    beq L52b04
    L52924:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    addi r0, r31, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r4, r30
    extsb r5, r0
    li r6, 0x0
    bl fn_8002300C
    lis r6, 0x4330
    xoris r0, r30, 0x8000
    addi r5, r31, 0x1
    stw r0, 0x6c(r1)
    xoris r0, r5, 0x8000
    lis r3, lbl_802CA518@ha
    stw r6, 0x68(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80368FE0(r0)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x68(r1)
    extsb r4, r30
    stw r6, 0x60(r1)
    extsb r5, r5
    fsubs f2, f0, f3
    lbz r26, 0x8(r1)
    stw r0, 0x64(r1)
    li r6, 0x1
    lbz r27, 0x9(r1)
    lfd f0, 0x60(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    lbz r29, 0xa(r1)
    lbz r28, 0xb(r1)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r29, -0x8000(r7)
    stb r28, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x1
    lis r8, 0x4330
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    addi r5, r31, 0x1
    stw r0, 0x5c(r1)
    xoris r0, r5, 0x8000
    lfd f3, lbl_80368FE0(r0)
    stw r8, 0x58(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802CA518@l
    extsb r4, r30
    lfd f0, 0x58(r1)
    extsb r5, r5
    stw r0, 0x54(r1)
    li r6, 0x2
    fsubs f2, f0, f3
    stw r8, 0x50(r1)
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r29, -0x8000(r7)
    stb r28, -0x8000(r7)
    bl fn_8002300C
    lis r5, 0x4330
    xoris r3, r30, 0x8000
    addi r0, r31, 0x2
    stw r3, 0x4c(r1)
    xoris r4, r0, 0x8000
    lis r3, lbl_802CA518@ha
    stw r5, 0x48(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80368FE0(r0)
    addi r0, r31, 0x1
    lfd f0, 0x48(r1)
    addi r3, r3, lbl_802CA518@l
    stw r4, 0x44(r1)
    extsb r4, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r5, 0x40(r1)
    extsb r5, r0
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stb r26, -0x8000(r7)
    stb r27, -0x8000(r7)
    stb r29, -0x8000(r7)
    stb r28, -0x8000(r7)
    bl fn_8002300C
    addi r0, r30, 0x1
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    addi r0, r31, 0x2
    stw r3, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368FE0(r0)
    lis r3, 0xcc01
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r26, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    L52b04:
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    lmw r24, 0x70(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
