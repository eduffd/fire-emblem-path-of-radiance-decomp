/* game/monster_800E78E0.s whole-unit conversion (FIED-22 wave 60 lane Q225).
   6 fns (fn_800E78E0 144B / fn_800E7970 100B / fn_800E79D4 100B /
   fn_800E7A38 156B / fn_800E7AD4 172B / fn_800E7B80 256B), 928B .text
   0x800E78E0-0x800E7C80 (232 insns, 15 local labels, sliced from
   game/monster_800C40F4.s; DECISIONS rows 1885/1886/1888 are the
   monster_80112F44 neighbour trio history, no standing walls on this
   unit), whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars), so the scheduler never runs
   over asm-function bodies. Dance census clean (standing order 22
   dissolved per the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals. Zero
   sda21 reads, so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 2 lbl_80272230 lis@ha/addi@l pairs keep
   their relocs verbatim on the unsigned char[] array extern (rows
   2185/2198; monster_800E574C_band.c same-label precedent). The 8
   mtctr/bctrl vtable call sites transcribe free (autoproc_80056B0C.c /
   row 2236 precedent). The stmw/lmw pair and the stb/stw/lbz store ops
   transcribe verbatim as register ops. The 13 bl sites over 13 distinct
   out-of-unit targets read extern void decls. Zero li-immediate sda21
   sites, zero lwzu, zero psq, zero crset/crclr, zero 48 00 00 04
   scheduler fillers (rows 2334/2338 wall not hit; default flags, no
   -opt level=0). All 15 local .L_ branch labels spell L+full-address
   (Q215 autoproc_80055C74.c / Q212 precedent); label census scanned all
   symbol forms (only fn_/lbl_/.L_ present, no __files-form externs; Q5
   lesson). Transcriber-verified: normalized instruction stream of the
   .s equals the asm body token-for-token (247 tokens = 232 insns + 15
   labels). */

extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C9A60(...);
extern void fn_800DF5E0(...);
extern void fn_800DF60C(...);
extern void fn_800DF638(...);
extern void fn_800DF6DC(...);
extern void fn_800DFFF4(...);
extern void fn_800E0140(...);
extern void fn_800E01C8(...);
extern void fn_800E9044(...);
extern void fn_800E9050(...);
extern void fn_801CAF94(...);
extern unsigned char lbl_80272230[];

asm void fn_800E78E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x1f4
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    stw r0, 0x28(r3)
    lwz r3, 0x4(r3)
    subi r31, r3, 0x1
    b L800E7950
    L800E790C:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x10(r30)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lwz r0, 0x28(r30)
    stw r0, 0x44(r3)
    lwz r12, 0x40(r3)
    lwz r4, 0x24(r30)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x28(r30)
    subi r31, r31, 0x1
    addi r0, r3, 0x1
    stw r0, 0x28(r30)
    L800E7950:
    cmpwi r31, 0x0
    bge L800E790C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_800E7970(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    b L800E79B0
    L800E7990:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x10(r30)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_800DF5E0
    addi r31, r31, 0x1
    L800E79B0:
    lwz r0, 0x4(r30)
    cmpw r31, r0
    blt L800E7990
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_800E79D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    b L800E7A14
    L800E79F4:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x10(r30)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_800DF60C
    addi r31, r31, 0x1
    L800E7A14:
    lwz r0, 0x4(r30)
    cmpw r31, r0
    blt L800E79F4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_800E7A38(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    stb r0, 0x2c(r3)
    b L800E7A8C
    L800E7A68:
    mr r3, r29
    mr r4, r31
    lwz r12, 0x10(r29)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    mr r4, r30
    bl fn_800DF638
    addi r31, r31, 0x1
    L800E7A8C:
    lwz r0, 0x4(r29)
    cmpw r31, r0
    blt L800E7A68
    mr r3, r29
    lwz r12, 0x10(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lwz r3, 0x44(r29)
    addi r0, r3, 0x1
    stw r0, 0x44(r29)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800E7AD4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r7
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r3
    mr r3, r4
    bl fn_800C93EC
    lwz r12, 0x10(r28)
    lis r4, lbl_80272230@ha
    addi r4, r4, lbl_80272230@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r28
    addi r4, r4, 0x1d
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L800E7B5C
    lbz r0, 0x3d(r28)
    cmplwi r0, 0x0
    beq L800E7B5C
    mr r4, r29
    mr r5, r30
    mr r6, r31
    li r7, 0x0
    bl fn_801CAF94
    li r3, 0x1
    b L800E7B60
    L800E7B5C:
    li r3, 0x0
    L800E7B60:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800E7B80(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r27, r3
    mr r26, r4
    addi r3, r1, 0x14
    bl fn_800E01C8
    mr r3, r27
    lis r4, lbl_80272230@ha
    lwz r12, 0x10(r27)
    addi r5, r4, lbl_80272230@l
    addi r4, r1, 0x14
    li r6, 0x0
    lwz r12, 0x30(r12)
    addi r5, r5, 0x16
    mtctr r12
    bctrl
    lwz r29, 0x0(r26)
    mr r31, r3
    li r27, 0x0
    b L800E7C54
    L800E7BD8:
    mr r4, r27
    addi r3, r1, 0x14
    bl fn_800DFFF4
    mr r0, r3
    addi r3, r1, 0x8
    mr r28, r0
    mr r4, r28
    bl fn_800DF6DC
    lwz r5, 0x8(r1)
    li r30, 0x0
    cmplw r5, r29
    bne L800E7C28
    lwz r6, 0x8(r26)
    mr r7, r29
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L800E7C28
    li r30, 0x1
    L800E7C28:
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    clrlwi. r0, r30, 24
    beq L800E7C48
    mr r3, r28
    bl fn_800E9050
    b L800E7C50
    L800E7C48:
    mr r3, r28
    bl fn_800E9044
    L800E7C50:
    addi r27, r27, 0x1
    L800E7C54:
    cmpw r27, r31
    blt L800E7BD8
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800E0140
    lmw r26, 0x28(r1)
    li r3, 0x1
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
