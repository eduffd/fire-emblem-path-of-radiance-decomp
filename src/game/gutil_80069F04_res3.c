/* game/gutil_80069F04_res3.s whole-unit conversion (FIED-22 wave-89 lane
   Q338, COORDINATION row FIED-22-Q338).
   The single fn is a nofralloc register-asm function (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. 1 fn / 95 instrs / 380B, .text
   0x8006F398-0x8006F514 (sliced from game/gutil_80069F04.s). Dance-free per
   census (0 xoris 0x8000 / 0 lis 0x4330 stack-packs / 0 lfd bias reads / 0
   fsubs), so standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent
   chain: every register/float op transcribes verbatim. The 4 lfs sda21
   reads spell named-external float scalars (lbl_803692E0 x2, lbl_803692F0
   x1, lbl_803692F4 x1; all tree-defined in game/data_80369298.c, plain
   (r0) form per the gutil_8006F54C.c Q99 sibling precedent), so this TU
   emits no .sdata2 of its own, shifts no pool and needs no home grant. The
   12 bl sites over 7 distinct targets go extern void decls. The 1 mtctr
   drives a bctrl vtable call (row 2236 precedent); the stmw/lmw
   prologue/epilogue pair transcribes verbatim. Zero lis@ha/addi@l pairs,
   zero crset/crclr, zero lwzu/psq/addic, zero scheduler fillers, so the
   default flags apply (no -opt level=0). The 3 local .L_ labels spell
   L+last-5-hex (L6F434/L6F464/L6F49C); the label census scanned all symbol
   forms (only fn_/lbl_/.L_ names present).
*/

extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_800102BC(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);

extern float lbl_803692E0;
extern float lbl_803692F0;
extern float lbl_803692F4;

asm void fn_8006F398(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r4
    mr r30, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lbz r0, 0x62(r31)
    lha r4, 0x30(r3)
    extsb r0, r0
    add r3, r31, r0
    subi r0, r4, 0x10
    lbz r3, 0x40(r3)
    extsh r28, r0
    bl fn_8000B908
    lha r27, 0x32(r3)
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    extsh r29, r3
    li r3, -0x1
    bl fn_800102BC
    lha r0, 0x3a(r31)
    subf r3, r3, r29
    srawi r3, r3, 1
    cmpwi r0, 0x0
    add r0, r27, r3
    extsh r27, r0
    bge L6F434
    sth r28, 0x38(r31)
    sth r27, 0x3a(r31)
    b L6F464
    L6F434:
    lha r0, 0x38(r31)
    add r3, r0, r28
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r31)
    lha r0, 0x3a(r31)
    add r3, r0, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    L6F464:
    bl fn_8000A258
    lfs f1, lbl_803692F0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r31)
    li r5, 0x0
    lha r3, 0x38(r31)
    cmplwi r0, 0x0
    lha r4, 0x3a(r31)
    bne L6F49C
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L6F49C
    li r5, 0x1
    L6F49C:
    bl fn_8008BF68
    lha r4, 0xc(r30)
    li r3, -0x1
    lfs f1, lbl_803692E0(r0)
    addi r0, r4, 0x40
    extsh r27, r0
    bl fn_800102BC
    extsh r28, r3
    bl fn_8000A258
    lfs f1, lbl_803692F4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    srawi r3, r27, 1
    lha r6, 0x38(r31)
    subi r3, r3, 0x10
    lha r4, 0x3a(r31)
    srawi r0, r28, 1
    mr r5, r27
    add r3, r6, r3
    li r6, 0x18
    add r4, r4, r0
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}