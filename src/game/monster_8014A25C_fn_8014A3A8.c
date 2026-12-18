/* game/monster_8014A25C_fn_8014A3A8.s whole-unit conversion (FIED-22 wave-95 lane Q362).
   1 fn fn_8014A3A8, 288B .text 0x8014A3A8-0x8014A4C8 (72 insns, 6 .L_
   labels) -- whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars; sibling bucket-1 fns row 325),
   so the scheduler never runs over asm-function bodies. Dance-free per
   census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals, 0 psq): every instruction is a register op, standing order 22
   dissolves per the lane brief (Q4/Q8/Q48-Q76 chain). The 2 lis@ha/addi@l
   pairs over lbl_8032FF08 (.bss 0xC0) and lbl_803301A8 (.bss 0x540) keep
   their @ha/@l relocs verbatim on extern unsigned char[] externs (rows
   2185/2198; monster_801863F8.c lbl_803301A8 and map_8002D46C.c
   lbl_8032FF08 precedent). The 4 mtctr/bctrl vtable call sites transcribe
   free (row 2236; autoproc_80056B0C.c precedent). Zero bl sites, zero
   sda21, zero stmw/lmw, zero crset/crclr, zero lwzu/psq/addic, zero
   scheduler fillers (default flags, no -opt level=0). All 6 .L_ labels
   spell per the lane brief (L3D0/L40C/L428/L440/L47C/L498), collision-free
   within the unit. The TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. splits.txt + configure.py rename .s->.c,
   ranges untouched. */

extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_803301A8[];

asm void fn_8014A3A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032FF08@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_8032FF08@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    li r28, 0x0
L3D0:
    clrlwi r0, r28, 24
    li r30, 0x0
    mulli r0, r0, 0x30
    add r29, r31, r0
    lbz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L40C
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L40C
    li r30, 0x1
L40C:
    clrlwi. r0, r30, 24
    beq L428
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
L428:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L3D0
    lis r3, lbl_803301A8@ha
    li r28, 0x0
    addi r30, r3, lbl_803301A8@l
L440:
    clrlwi r0, r28, 24
    li r31, 0x0
    mulli r0, r0, 0x30
    add r29, r30, r0
    lbz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L47C
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L47C
    li r31, 0x1
L47C:
    clrlwi. r0, r31, 24
    beq L498
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
L498:
    addi r28, r28, 0x1
    cmpwi r28, 0x1c
    blt L440
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}