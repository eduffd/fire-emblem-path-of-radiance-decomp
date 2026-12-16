/* game/monster_80122DFC.s whole-unit conversion (FIED-22 wave-33 lane Q117,
   COORDINATION row FIED-22-Q117).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198/2334 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 12 fns / 858 instructions /
   31 local labels / 0 nops, .text 0x80122E80-0x80123BE8 (3,432B).
   The unit is dance-bearing (register-op-only class): 7 lis 0x4330,
   16 xoris 0x8000 stack-packs, 11 lfd lbl_8036A2C8 (x8)/A2E0/A2F0 (x2)
   bias reads, 19 fsubs, 8 fctiwz, 6 fadds, 9 fmuls, 14 stfd, 6 psq_st +
   6 psq_l stack-packs with their psq_l/lfd restores; standing order 22
   dissolves per the Q4/Q8/Q48-Q76 precedent chain: all dance sites
   transcribe verbatim as register ops (lis 0x4330 numeric).
   The 26 sda21 sites over 14 symbols spell named-external width-typed
   scalars from symbols.txt: 11 lfd double reads, 13 lfs float reads over
   10 symbols lbl_8036A2C0..lbl_8036A30C and 2 lbz byte reads
   lbl_8036728A; the 13 .sdata2 words are owned by tree-owned
   data_8036A2B0/A2C8/A2D0/A2F0/A2F8.c (strtold.c row 2287 recipe) and
   lbl_8036728A reads named-external like btlanm_80047B00.c, so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 15 far-global lis@ha/addi@l pairs over 7 symbols
   (lbl_80274DB0 x7, lbl_80274F68, lbl_8028E090, lbl_802902E8 x2,
   lbl_80290328, lbl_80290408 x2, jumptable_80290434) keep their relocs
   verbatim on unsigned char[] externs (rows 2185/2198). The fn_80123634
   mtctr/bctrl vtable call and the fn_80123988 mtctr/bctr jump-table
   dispatch (jumptable_80290434, lwzx, 0x11 cases past a cmplwi/bgt
   guard) transcribe free (row 2236; btlanm_80047B00 jumptable
   precedent). The 69 bl sites over 25 distinct targets (22 external fn_
   symbols, in-unit fn_80123988 - declared extern per monster_8013B6A4
   precedent - plus sin/strlen) go extern void decls. Zero 48 00 00 04
   scheduler fillers (row-2334/2338 wall not hit, no extra_cflags), no
   addic/lwzu. The dot-suffixed pseudo-ops (mr., extsh.) and the 3
   stmw/lmw frame pairs transcribe verbatim. The 31 local .L_ labels
   become Lxxxxx (last-5-hex, collision-free).
*/
extern void fn_8000C0C0(...);
extern void fn_8000C60C(...);
extern void fn_8000CAF0(...);
extern void fn_80040844(...);
extern void fn_800536B0(...);
extern void fn_8005397C(...);
extern void fn_800C428C(...);
extern void fn_800C8DCC(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800DF724(...);
extern void fn_800E2CF4(...);
extern void fn_800E2E60(...);
extern void fn_800E2E68(...);
extern void fn_800E3040(...);
extern void fn_800E3428(...);
extern void fn_800E7FB4(...);
extern void fn_80117CC0(...);
extern void fn_80123988(...);
extern void fn_80238ABC(...);
extern void sin(...);
extern void strlen(...);
extern unsigned char jumptable_80290434[];
extern unsigned char lbl_80274DB0[];
extern unsigned char lbl_80274F68[];
extern unsigned char lbl_8028E090[];
extern unsigned char lbl_802902E8[];
extern unsigned char lbl_80290328[];
extern unsigned char lbl_80290408[];
extern char lbl_8036728A;
extern float lbl_8036A2C0;
extern float lbl_8036A2C4;
extern double lbl_8036A2C8;
extern float lbl_8036A2D0;
extern float lbl_8036A2D4;
extern float lbl_8036A2D8;
extern float lbl_8036A2DC;
extern double lbl_8036A2E0;
extern float lbl_8036A2E8;
extern double lbl_8036A2F0;
extern float lbl_8036A2F8;
extern float lbl_8036A308;
extern float lbl_8036A30C;
asm void fn_80122E80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L22ee8
    lis r4, lbl_802902E8@ha
    addi r3, r30, 0x54
    addi r0, r4, lbl_802902E8@l
    li r4, -0x1
    stw r0, 0x40(r30)
    bl fn_800C9A60
    cmplwi r30, 0x0
    beq L22ed8
    lis r4, lbl_8028E090@ha
    mr r3, r30
    addi r0, r4, lbl_8028E090@l
    li r4, 0x0
    stw r0, 0x40(r30)
    bl fn_800DF724
    L22ed8:
    extsh. r0, r31
    ble L22ee8
    mr r3, r30
    bl fn_800C428C
    L22ee8:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_80122F04(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stmw r26, 0x28(r1)
    lfd f29, lbl_8036A2C8(r0)
    mr r27, r3
    lfs f30, lbl_8036A2C0(r0)
    mr r28, r4
    lfs f31, lbl_8036A2C4(r0)
    li r29, 0x0
    li r26, 0x0
    lis r31, 0x4330
    b L22ffc
    L22f50:
    lwz r0, 0x8(r28)
    add r3, r0, r26
    bl fn_800C93EC
    li r4, 0x4
    bl fn_8005397C
    lwz r5, 0x4c(r27)
    mr r30, r3
    lwz r4, 0x44(r27)
    lwz r6, 0x48(r27)
    addi r5, r5, 0xc
    addi r0, r4, 0x1
    stw r31, 0x8(r1)
    xoris r6, r6, 0x8000
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f29
    stw r31, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f29
    stw r31, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f29
    bl fn_800536B0
    lwz r3, 0x44(r27)
    addi r29, r29, 0x1
    stw r31, 0x20(r1)
    addi r26, r26, 0xc
    addi r0, r3, 0x1
    lwz r3, 0x30(r30)
    extsh r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f29
    stfs f0, 0x1c(r3)
    lwz r3, 0x30(r30)
    stfs f30, 0x18(r3)
    lwz r3, 0x30(r30)
    stfs f31, 0x20(r3)
    L22ffc:
    lwz r0, 0x4(r28)
    cmpw r29, r0
    blt L22f50
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    lmw r26, 0x28(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
asm void fn_80123034(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stmw r26, 0x28(r1)
    lfs f3, lbl_8036A2D0(r0)
    mr r27, r3
    lfs f0, lbl_8036A2D4(r0)
    mr r28, r4
    fmuls f3, f3, f1
    fmuls f0, f0, f1
    stfs f3, 0x78(r3)
    stfs f0, 0x80(r3)
    stfs f2, 0x7c(r3)
    stw r5, 0x90(r3)
    lwz r0, 0x4(r4)
    cmplwi r0, 0x0
    bne L23140
    lis r3, lbl_80274DB0@ha
    li r4, 0x4
    addi r3, r3, lbl_80274DB0@l
    addi r3, r3, 0x8
    bl fn_8005397C
    lwz r4, 0x44(r27)
    lis r6, 0x4330
    lwz r7, 0x48(r27)
    mr r26, r3
    lwz r5, 0x4c(r27)
    addi r0, r4, 0x1
    xoris r7, r7, 0x8000
    stw r6, 0x8(r1)
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r7, 0xc(r1)
    lfd f3, lbl_8036A2C8(r0)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f3
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f3
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl fn_800536B0
    lwz r3, 0x44(r27)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    addi r0, r3, 0x1
    lfd f2, lbl_8036A2C8(r0)
    extsh r0, r0
    lwz r3, 0x30(r26)
    xoris r0, r0, 0x8000
    lfs f0, lbl_8036A2D8(r0)
    stw r0, 0x24(r1)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    stfs f1, 0x1c(r3)
    lwz r3, 0x30(r26)
    stfs f0, 0x18(r3)
    b L23210
    L23140:
    lfd f29, lbl_8036A2C8(r0)
    li r29, 0x0
    lfs f30, lbl_8036A2C0(r0)
    li r26, 0x0
    lfs f31, lbl_8036A2C4(r0)
    lis r31, 0x4330
    b L23204
    L2315c:
    lwz r0, 0x8(r28)
    add r3, r0, r26
    bl fn_800C93EC
    li r4, 0x4
    bl fn_8005397C
    lwz r4, 0x44(r27)
    mr r30, r3
    lwz r6, 0x48(r27)
    lwz r5, 0x4c(r27)
    addi r0, r4, 0x1
    xoris r6, r6, 0x8000
    stw r31, 0x20(r1)
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x24(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f29
    stw r31, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f29
    stw r31, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f29
    bl fn_800536B0
    lwz r3, 0x44(r27)
    addi r29, r29, 0x1
    stw r31, 0x8(r1)
    addi r26, r26, 0xc
    addi r0, r3, 0x1
    lwz r3, 0x30(r30)
    extsh r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f29
    stfs f0, 0x1c(r3)
    lwz r3, 0x30(r30)
    stfs f30, 0x18(r3)
    lwz r3, 0x30(r30)
    stfs f31, 0x20(r3)
    L23204:
    lwz r0, 0x4(r28)
    cmpw r29, r0
    blt L2315c
    L23210:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    lmw r26, 0x28(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
asm void fn_8012323C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x90(r3)
    cmpwi r0, 0x0
    ble L232e0
    lfs f1, 0x84(r31)
    bl sin
    frsp f2, f1
    lfs f0, 0x78(r31)
    lfs f1, lbl_8036A2DC(r0)
    fmuls f0, f0, f2
    stfs f0, 0x88(r31)
    lfs f0, 0x84(r31)
    fadds f1, f1, f0
    bl sin
    frsp f3, f1
    lfs f1, 0x78(r31)
    lfd f2, lbl_8036A2E0(r0)
    lfs f0, lbl_8036A2E8(r0)
    fmuls f1, f1, f3
    fmul f1, f2, f1
    frsp f1, f1
    stfs f1, 0x8c(r31)
    lfs f2, 0x84(r31)
    lfs f1, 0x7c(r31)
    fadds f1, f2, f1
    stfs f1, 0x84(r31)
    lfs f2, 0x78(r31)
    lfs f1, 0x80(r31)
    fadds f1, f2, f1
    stfs f1, 0x78(r31)
    lfs f1, 0x78(r31)
    fcmpo cr0, f1, f0
    bge L232d4
    stfs f0, 0x78(r31)
    L232d4:
    lwz r3, 0x90(r31)
    subi r0, r3, 0x1
    stw r0, 0x90(r31)
    L232e0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_801232F4(...) {
    nofralloc
    stfs f1, 0x70(r3)
    stfs f2, 0x74(r3)
    blr
}
asm void fn_80123300(...) {
    nofralloc
    stw r4, 0x68(r3)
    blr
}
asm void fn_80123308(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stmw r24, 0xe0(r1)
    mr r25, r3
    mr r26, r4
    lwz r0, 0x64(r3)
    cmpwi r0, 0x0
    bne L23504
    lwz r3, 0x68(r25)
    addi r4, r1, 0x64
    li r5, 0xa
    bl fn_80238ABC
    mr r4, r3
    addi r3, r1, 0x34
    addi r5, r1, 0x24
    bl fn_800C9ABC
    lwz r5, 0x38(r25)
    lis r0, 0x4330
    lwz r4, 0x48(r25)
    lwz r3, 0x60(r5)
    stw r0, 0x88(r1)
    add r0, r4, r3
    lfd f1, lbl_8036A2C8(r0)
    xoris r0, r0, 0x8000
    lfs f2, 0x68(r5)
    stw r0, 0x8c(r1)
    lwz r4, 0x4c(r25)
    lfd f0, 0x88(r1)
    lwz r0, 0x64(r5)
    fsubs f0, f0, f1
    lwz r3, 0x60(r25)
    add r29, r4, r0
    fadds f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x90(r1)
    lwz r28, 0x94(r1)
    bl fn_800E2E68
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    lfd f2, lbl_8036A2C8(r0)
    stw r0, 0x98(r1)
    lfs f0, 0x6c(r25)
    lfd f1, 0x98(r1)
    lwz r3, 0x60(r25)
    fsubs f1, f1, f2
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0xa0(r1)
    lwz r30, 0xa4(r1)
    bl fn_800E2E60
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xac(r1)
    lfs f0, 0x88(r25)
    stw r0, 0xa8(r1)
    lfd f3, lbl_8036A2C8(r0)
    fctiwz f1, f0
    lfd f0, 0xa8(r1)
    lfs f2, 0x6c(r25)
    fsubs f3, f0, f3
    lfs f0, 0x8c(r25)
    stfd f1, 0xb8(r1)
    fctiwz f0, f0
    lwz r3, 0x60(r25)
    fmuls f1, f2, f3
    lwz r0, 0xbc(r1)
    stfd f0, 0xc0(r1)
    fctiwz f0, f1
    add r28, r28, r0
    lwz r0, 0xc4(r1)
    stfd f0, 0xb0(r1)
    add r29, r29, r0
    lwz r31, 0xb4(r1)
    bl fn_800E2E60
    lbz r4, 0x53(r25)
    lis r0, 0x4330
    lwz r5, 0x38(r25)
    subf r3, r3, r31
    stw r4, 0xcc(r1)
    subf r29, r3, r29
    lwz r3, 0x34(r1)
    stw r0, 0xc8(r1)
    lfd f1, lbl_8036A2F0(r0)
    subi r27, r3, 0x1
    lfd f0, 0xc8(r1)
    lfs f2, 0x6c(r5)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0xd0(r1)
    lwz r24, 0xd4(r1)
    b L234ec
    L23480:
    mr r4, r27
    addi r3, r1, 0x34
    bl fn_80117CC0
    lbz r5, 0x0(r3)
    li r0, 0x0
    lbz r3, 0x50(r25)
    mr r4, r26
    extsb r5, r5
    mr r6, r28
    stw r3, 0x8(r1)
    subi r5, r5, 0x30
    mr r7, r29
    mr r9, r30
    lbz r3, 0x51(r25)
    mr r10, r31
    stw r3, 0xc(r1)
    lbz r3, 0x52(r25)
    stw r3, 0x10(r1)
    stw r24, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r3, 0x60(r25)
    lwz r8, 0x44(r25)
    bl fn_800E3040
    lwz r0, 0x94(r25)
    subi r27, r27, 0x1
    add r0, r30, r0
    subf r28, r0, r28
    L234ec:
    cmpwi r27, 0x0
    bge L23480
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C9A60
    b L23620
    L23504:
    lwz r3, 0x68(r25)
    addi r4, r1, 0x40
    li r5, 0xa
    bl fn_80238ABC
    mr r4, r3
    addi r3, r1, 0x28
    addi r5, r1, 0x20
    bl fn_800C9ABC
    lwz r6, 0x38(r25)
    lis r3, 0x4330
    lbz r0, 0x53(r25)
    li r27, 0x0
    lwz r5, 0x48(r25)
    lwz r4, 0x60(r6)
    stw r3, 0xd0(r1)
    add r4, r5, r4
    lfd f3, lbl_8036A2C8(r0)
    xoris r4, r4, 0x8000
    stw r0, 0xc4(r1)
    lfd f1, lbl_8036A2F0(r0)
    stw r4, 0xd4(r1)
    lfs f4, 0x68(r6)
    stw r3, 0xc0(r1)
    lfd f2, 0xd0(r1)
    lfd f0, 0xc0(r1)
    fsubs f3, f2, f3
    lfs f2, 0x6c(r6)
    fsubs f0, f0, f1
    lwz r3, 0x4c(r25)
    lwz r0, 0x64(r6)
    fadds f1, f4, f3
    fmuls f0, f2, f0
    lwz r30, 0x28(r1)
    add r28, r3, r0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0xc8(r1)
    stfd f0, 0xb8(r1)
    lwz r29, 0xcc(r1)
    lwz r24, 0xbc(r1)
    b L2360c
    L235a8:
    mr r4, r27
    addi r3, r1, 0x28
    bl fn_80117CC0
    lbz r5, 0x0(r3)
    li r0, 0x0
    lbz r3, 0x52(r25)
    mr r4, r26
    extsb r5, r5
    mr r6, r29
    stw r3, 0x8(r1)
    subi r5, r5, 0x30
    mr r7, r28
    stw r24, 0xc(r1)
    stw r0, 0x10(r1)
    lwz r3, 0x60(r25)
    lwz r8, 0x44(r25)
    lbz r9, 0x50(r25)
    lbz r10, 0x51(r25)
    bl fn_800E3428
    lwz r3, 0x60(r25)
    bl fn_800E2E68
    lwz r0, 0x94(r25)
    add r29, r3, r29
    addi r27, r27, 0x1
    add r29, r0, r29
    L2360c:
    cmpw r27, r30
    blt L235a8
    addi r3, r1, 0x28
    li r4, -0x1
    bl fn_800C9A60
    L23620:
    lmw r24, 0xe0(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}
asm void fn_80123634(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x40(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f1, 0x6c(r31)
    lfs f0, 0x70(r31)
    fcmpo cr0, f1, f0
    bge L23690
    lfs f0, 0x74(r31)
    fadds f0, f1, f0
    stfs f0, 0x6c(r31)
    lfs f0, 0x6c(r31)
    lfs f1, 0x70(r31)
    fcmpo cr0, f0, f1
    cror eq, gt, eq
    bne L236b8
    stfs f1, 0x6c(r31)
    b L236b8
    L23690:
    ble L236b8
    lfs f0, 0x74(r31)
    fsubs f0, f1, f0
    stfs f0, 0x6c(r31)
    lfs f0, 0x6c(r31)
    lfs f1, 0x70(r31)
    fcmpo cr0, f0, f1
    cror eq, lt, eq
    bne L236b8
    stfs f1, 0x6c(r31)
    L236b8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_801236CC(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stw r31, 0xec(r1)
    stw r30, 0xe8(r1)
    mr r30, r5
    stw r29, 0xe4(r1)
    mr r29, r3
    stw r28, 0xe0(r1)
    bl fn_800E2CF4
    lis r4, lbl_802902E8@ha
    lis r3, lbl_80274DB0@ha
    addi r4, r4, lbl_802902E8@l
    li r0, 0x0
    stw r4, 0x40(r29)
    addi r4, r3, lbl_80274DB0@l
    addi r3, r1, 0x3c
    addi r5, r1, 0x14
    stw r0, 0x54(r29)
    addi r4, r4, 0x12
    stw r0, 0x58(r29)
    stw r0, 0x5c(r29)
    stw r0, 0x58(r29)
    lwz r31, 0x0(r29)
    stw r0, 0x58(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x54(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x58(r1)
    stw r0, 0x48(r1)
    stw r0, 0x50(r1)
    stw r0, 0x4c(r1)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xc0
    addi r5, r1, 0x3c
    bl fn_800C8DCC
    addi r28, r1, 0xc0
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r29, 0x54
    bl fn_800C96F8
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80274DB0@ha
    addi r3, r1, 0x30
    addi r4, r4, lbl_80274DB0@l
    addi r5, r1, 0x10
    addi r4, r4, 0x1a
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xa0
    addi r5, r1, 0x30
    bl fn_800C8DCC
    addi r28, r1, 0xa0
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x48
    bl fn_800C96F8
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80274DB0@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_80274DB0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x1f
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x80
    addi r5, r1, 0x24
    bl fn_800C8DCC
    lwz r0, 0x80(r1)
    addi r3, r1, 0x24
    li r4, -0x1
    stw r0, 0x68(r29)
    bl fn_800C9A60
    lfs f1, lbl_8036A2F8(r0)
    lis r3, lbl_80274DB0@ha
    addi r4, r3, lbl_80274DB0@l
    lfs f0, lbl_8036A2E8(r0)
    stfs f1, 0x6c(r29)
    li r0, 0x0
    addi r3, r1, 0x18
    addi r4, r4, 0x23
    stfs f1, 0x70(r29)
    addi r5, r1, 0x8
    stfs f0, 0x74(r29)
    stfs f0, 0x78(r29)
    stfs f0, 0x80(r29)
    stfs f0, 0x7c(r29)
    stfs f0, 0x84(r29)
    stfs f0, 0x88(r29)
    stfs f0, 0x8c(r29)
    stw r0, 0x90(r29)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x60
    addi r5, r1, 0x18
    bl fn_800C8DCC
    lwz r0, 0x60(r1)
    addi r3, r1, 0x18
    li r4, -0x1
    stw r0, 0x94(r29)
    bl fn_800C9A60
    lis r3, lbl_80274DB0@ha
    addi r3, r3, lbl_80274DB0@l
    addi r3, r3, 0x2b
    bl strlen
    lis r4, lbl_80274DB0@ha
    mr r7, r3
    addi r6, r4, lbl_80274DB0@l
    lwz r5, 0x48(r1)
    addi r3, r1, 0x48
    li r4, 0x0
    addi r6, r6, 0x2b
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L238c8
    li r0, 0x1
    stw r0, 0x64(r29)
    b L238d0
    L238c8:
    li r0, 0x0
    stw r0, 0x64(r29)
    L238d0:
    mr r3, r31
    addi r4, r29, 0x54
    bl fn_800E7FB4
    stw r3, 0x60(r29)
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0xf4(r1)
    mr r3, r29
    lwz r31, 0xec(r1)
    lwz r30, 0xe8(r1)
    lwz r29, 0xe4(r1)
    lwz r28, 0xe0(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}
asm void fn_8012391C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80290408@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80290408@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L23954
    lwz r3, 0x34(r3)
    lbz r0, lbl_8036728A(r0)
    cmpw r3, r0
    beq L23974
    L23954:
    lwz r3, 0x30(r31)
    cmplwi r3, 0x0
    beq L23964
    bl fn_8000C60C
    L23964:
    li r0, 0x0
    mr r3, r31
    stw r0, 0x30(r31)
    bl fn_80123988
    L23974:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_80123988(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, -0x1
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lis r3, lbl_80274F68@ha
    stw r0, 0x34(r29)
    addi r6, r3, lbl_80274F68@l
    lis r3, lbl_80290328@ha
    mr r4, r29
    lwz r0, 0x0(r6)
    addi r31, r3, lbl_80290328@l
    lwz r5, 0x4(r6)
    addi r3, r31, 0xfc
    stw r0, 0x8(r1)
    lwz r0, 0x8(r6)
    stw r5, 0xc(r1)
    lfs f0, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f1, 0xc(r1)
    stfs f0, 0x38(r29)
    lfs f0, 0x10(r1)
    stfs f1, 0x3c(r29)
    lfs f1, lbl_8036A308(r0)
    stfs f0, 0x40(r29)
    lfs f0, lbl_8036A30C(r0)
    stfs f1, 0x44(r29)
    stfs f0, 0x48(r29)
    bl fn_8000CAF0
    stw r3, 0x30(r29)
    lbz r0, lbl_8036728A(r0)
    stw r0, 0x34(r29)
    bl fn_80040844
    lbz r0, 0x68(r3)
    cmplwi r0, 0x1
    bne L23ac8
    lwz r30, 0x34(r29)
    cmpwi r30, 0x4
    beq L23a84
    bge L23a44
    cmpwi r30, 0x2
    beq L23a54
    bge L23a6c
    b L23b8c
    L23a44:
    cmpwi r30, 0x8
    beq L23ab0
    bge L23b8c
    b L23a9c
    L23a54:
    lwz r4, 0x30(r29)
    addi r3, r31, 0xb4
    bl fn_8000CAF0
    li r0, 0x3c
    stb r0, 0x4f(r3)
    b L23b8c
    L23a6c:
    lwz r4, 0x30(r29)
    addi r3, r31, 0xb4
    bl fn_8000CAF0
    li r0, 0x1e
    stb r0, 0x4f(r3)
    b L23b8c
    L23a84:
    lwz r4, 0x30(r29)
    addi r3, r31, 0xb4
    bl fn_8000CAF0
    li r0, 0x64
    stb r0, 0x4f(r3)
    b L23b8c
    L23a9c:
    lwz r4, 0x30(r29)
    addi r3, r31, 0x8c
    bl fn_8000CAF0
    stb r30, 0x4c(r3)
    b L23b8c
    L23ab0:
    lwz r4, 0x30(r29)
    addi r3, r31, 0x60
    bl fn_8000CAF0
    li r0, 0x0
    stb r0, 0x4c(r3)
    b L23b8c
    L23ac8:
    lwz r30, 0x34(r29)
    cmplwi r30, 0x11
    bgt L23b8c
    lis r3, jumptable_80290434@ha
    slwi r0, r30, 2
    addi r3, r3, jumptable_80290434@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r4, 0x30(r29)
    addi r3, r31, 0x0
    bl fn_8000CAF0
    b L23b8c
    lwz r4, 0x30(r29)
    addi r3, r31, 0x0
    bl fn_8000CAF0
    b L23b8c
    lwz r4, 0x30(r29)
    addi r3, r31, 0xb4
    bl fn_8000CAF0
    li r0, 0x3c
    stb r0, 0x4f(r3)
    b L23b8c
    lwz r4, 0x30(r29)
    addi r3, r31, 0xb4
    bl fn_8000CAF0
    li r0, 0x1e
    stb r0, 0x4f(r3)
    b L23b8c
    lwz r4, 0x30(r29)
    addi r3, r31, 0xb4
    bl fn_8000CAF0
    li r0, 0x64
    stb r0, 0x4f(r3)
    b L23b8c
    lwz r4, 0x30(r29)
    addi r3, r31, 0x8c
    bl fn_8000CAF0
    stb r30, 0x4c(r3)
    b L23b8c
    lwz r4, 0x30(r29)
    addi r3, r31, 0x60
    bl fn_8000CAF0
    li r0, 0x0
    stb r0, 0x4c(r3)
    b L23b8c
    lwz r4, 0x30(r29)
    addi r3, r31, 0x3c
    bl fn_8000CAF0
    L23b8c:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
asm void fn_80123BA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80290408@ha
    li r4, 0x4
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80290408@l
    stw r31, 0xc(r1)
    bl fn_8000CAF0
    mr r31, r3
    bl fn_80123988
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
