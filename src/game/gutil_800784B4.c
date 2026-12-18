/* game/gutil_800784B4.s whole-unit conversion (FIED-22 wave-94 lane Q359).
   1 fn fn_800784B4, 304B .text 0x800784B4-0x800785E4 (76 insns, 7 .L_
   labels) -- whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars; gutil_800786AC.c wave-73
   sibling on the same symbols), so the scheduler never runs over
   asm-function bodies. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): every
   instruction is a register op, standing order 22 dissolves per the
   lane brief (Q4/Q8/Q48-Q76 chain). The 4 lis@ha/addi@l pairs on
   lbl_802EF4C8 (.bss 0x18) and the lis@ha + lwz lbl_802EF4E0@l(r3)
   read on lbl_802EF4E0 (.bss 0x7D8) keep their relocs verbatim on
   extern unsigned char[] externs (rows 2185/2198; gutil_800786AC.c
   sibling precedent). The 5 bl sites over 5 out-of-unit targets
   (fn_8001CB64, fn_8002C034, fn_80037BBC, fn_8009339C, fn_80105BC0)
   read extern void decls. Zero sda21, zero crset/crclr, zero mtctr/
   bctrl, zero stmw/lmw, zero lwzu, zero addic. reloc sites (Q283 wall
   clean), zero scheduler fillers (default flags, no -opt level=0). All
   7 .L_ labels spell L+last-5-hex, collision-free within the unit.
   The TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. splits.txt + configure.py rename .s->.c, ranges untouched. */

extern void fn_8001CB64(...);
extern void fn_8002C034(...);
extern void fn_80037BBC(...);
extern void fn_8009339C(...);
extern void fn_80105BC0(...);

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];

asm void fn_800784B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, lbl_802EF4C8@l
    lbz r0, 0x12(r29)
    extsb. r0, r0
    beq L784E8
    li r3, 0x3
    b L785C8
    L784E8:
    lwz r3, 0x0(r29)
    li r4, 0x3f
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L78508
    li r3, 0x3
    b L785C8
    L78508:
    lbz r0, 0x12(r29)
    extsb. r0, r0
    beq L7851C
    li r3, 0x3
    b L785C8
    L7851C:
    lis r3, lbl_802EF4C8@ha
    li r30, 0x0
    addi r31, r3, lbl_802EF4C8@l
    L78528:
    lwz r3, 0x0(r31)
    mr r4, r30
    bl fn_80037BBC
    mr r29, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L785C4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L785B8
    lis r3, lbl_802EF4C8@ha
    lwz r4, 0x0(r29)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L785B8
    lis r3, lbl_802EF4C8@ha
    lwz r4, 0x0(r29)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8002C034
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq L785B8
    li r3, 0x0
    b L785C8
    L785B8:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt L78528
    L785C4:
    li r3, 0x3
    L785C8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
