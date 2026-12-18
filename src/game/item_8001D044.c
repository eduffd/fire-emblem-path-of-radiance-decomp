/* game/item_8001D044.s whole-unit conversion (FIED-22-Q281 lane,
   COORDINATION row FIED-22-Q281).
   The single fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars; recipe 83c9b199) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Census:
   1 fn, 141 instructions, 23 labels, .text 0x8001D070-0x8001D2A4 (564B),
   dance-free (0 float ops of any kind: 0 xoris 0x8000, 0 lis 0x4330,
   0 fsubs/fadds/fmuls/fdivs/fctiwz/lfd/lfs/stfs/psq), so standing order
   22 does not fire and this TU emits no .sdata2/.sdata of its own. Zero
   sda21 sites. The 9 lis@ha/addi@l pairs over lbl_80268820 (.rodata) and
   the 1 pair over jumptable_8028439C (.data, payload tree-owned in
   game/data_802832E0_head2.s) keep relocs verbatim on array externs (rows
   2185/2198). The 2 bl sites (fn_8000D354, fn_8000E0E4) read unprototyped
   extern void decls. The mtctr/bctr jumptable dispatch transcribes free
   (row 2236 precedent). Zero filler branches (48 00 00 04), zero b-to-next,
   zero lwzu, zero crset/crclr/psq/mtspr/bctrl/stmw/lmw, so default flags
   (no extra_cflags). All 23 .L_ labels are in-unit and spell L_8001xxxx;
   label census scanned every operand identifier: vocabulary is only
   fn_/lbl_/jumptable_/.L_ names, no __files-form externs. */

extern void fn_8000D354(...);
extern void fn_8000E0E4(...);

extern unsigned char lbl_80268820[];
extern unsigned char jumptable_8028439C[];

asm void fn_8001D070(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    lwz r31, 0x0(r3)
    cmplwi r31, 0x0
    bne L_8001D0A4
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x3b
    b L_8001D28C
    L_8001D0A4:
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    beq L_8001D0CC
    lis r3, lbl_80268820@ha
    clrlwi. r0, r30, 24
    addi r4, r3, lbl_80268820@l
    addi r3, r4, 0x4e
    beq L_8001D28C
    addi r3, r4, 0x49
    b L_8001D28C
    L_8001D0CC:
    lwz r5, 0x38(r31)
    li r0, 0x400
    lwz r3, 0x3c(r31)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D0FC
    li r4, 0x1
    b L_8001D1D0
    L_8001D0FC:
    li r0, 0x800
    and r0, r5, r0
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D118
    li r4, 0x2
    b L_8001D1D0
    L_8001D118:
    li r0, 0x1000
    and r0, r5, r0
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D134
    li r4, 0x3
    b L_8001D1D0
    L_8001D134:
    li r0, 0x2000
    and r0, r5, r0
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D14C
    b L_8001D1D0
    L_8001D14C:
    li r0, 0x200
    and r0, r5, r0
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D168
    li r4, 0x3
    b L_8001D1D0
    L_8001D168:
    lwz r3, 0x4(r31)
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L_8001D184
    lwz r3, 0x4(r31)
    bl fn_8000E0E4
    b L_8001D188
    L_8001D184:
    lwz r3, 0x0(r31)
    L_8001D188:
    cmplwi r3, 0x0
    bne L_8001D198
    li r4, 0x0
    b L_8001D1D0
    L_8001D198:
    lbz r0, 0x0(r3)
    extsb r3, r0
    subi r0, r3, 0x41
    cmplwi r0, 0x34
    bgt L_8001D1CC
    lis r3, jumptable_8028439C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028439C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r4, 0x2
    b L_8001D1D0
    L_8001D1CC:
    li r4, 0x1
    L_8001D1D0:
    clrlwi. r0, r30, 24
    beq L_8001D22C
    cmpwi r4, 0x2
    beq L_8001D20C
    bge L_8001D1F0
    cmpwi r4, 0x1
    bge L_8001D1FC
    b L_8001D280
    L_8001D1F0:
    cmpwi r4, 0x4
    bge L_8001D280
    b L_8001D21C
    L_8001D1FC:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x53
    b L_8001D28C
    L_8001D20C:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x56
    b L_8001D28C
    L_8001D21C:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x49
    b L_8001D28C
    L_8001D22C:
    cmpwi r4, 0x2
    beq L_8001D260
    bge L_8001D244
    cmpwi r4, 0x1
    bge L_8001D250
    b L_8001D280
    L_8001D244:
    cmpwi r4, 0x4
    bge L_8001D280
    b L_8001D270
    L_8001D250:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x5a
    b L_8001D28C
    L_8001D260:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x5d
    b L_8001D28C
    L_8001D270:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x4e
    b L_8001D28C
    L_8001D280:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x3b
    L_8001D28C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
