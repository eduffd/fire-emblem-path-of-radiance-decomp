/* game/gutil_800786AC.s whole-unit conversion (FIED-22 wave-73 lane Q276).
   5 fns fn_800786AC/fn_800787A0/fn_800787CC/fn_800787F8/fn_80078810,
   600B .text 0x800786AC-0x80078904 (150 insns, 10 .L_ labels) --
   whole-unit nofralloc register-asm transcription verbatim in written DOL
   order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): every instruction
   is a register op, standing order 22 dissolves per the lane brief
   (Q4/Q8/Q48-Q76 chain). The 11 lis@ha/addi@l pairs keep their relocs
   verbatim on extern unsigned char[] externs: lbl_802EF4C8 (.bss 0x18) x7,
   lbl_802EF4E0 (.bss 0x7D8) x2, lbl_8026C0B8 (.rodata 0x578) x2 (rows
   2185/2198); the 2 lwz lbl_802EF4E0@l(r3) reads keep the @l reloc
   verbatim. The fn_800786AC/fn_80078810 no-op xor pairs (xor rX, rX, r4
   against the r4=0 mask register -- the unknown guard idiom row 1678 parked
   fn_80078810 on in naive C) transcribe verbatim in DOL order; whole-unit
   register-asm transcription bypasses the guess. The 10 bl sites over 6
   out-of-unit targets (fn_80037BBC x2, fn_8001CB64 x2, fn_8009339C x2,
   fn_8000E0E4 x2, fn_8002BEFC x1, fn_8002C034 x1) read extern void decls.
   fn_800787F8 is a leaf (no stwu prologue; nofralloc leaf precedent
   monster_8018DB10.c fn_80190020). Zero sda21, zero crset/crclr, zero
   mtctr/bctrl, zero stmw/lmw, zero lwzu, zero scheduler fillers (default
   flags, no -opt level=0). All 10 .L_ labels spell L+last-5-hex,
   collision-free within the unit. The TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. splits.txt + configure.py
   rename .s->.c, ranges untouched. */

extern void fn_8000E0E4(...);
extern void fn_8001CB64(...);
extern void fn_8002BEFC(...);
extern void fn_8002C034(...);
extern void fn_80037BBC(...);
extern void fn_8009339C(...);

extern unsigned char lbl_8026C0B8[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];

asm void fn_800786AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_802EF4C8@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    beq L786E0
    li r3, 0x3
    b L78784
    L786E0:
    li r30, 0x0
    L786E4:
    lwz r3, 0x0(r31)
    mr r4, r30
    bl fn_80037BBC
    mr r29, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L78780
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
    beq L78774
    lis r3, lbl_802EF4C8@ha
    lwz r4, 0x0(r29)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L78774
    lis r3, lbl_802EF4C8@ha
    lwz r4, 0x0(r29)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8002BEFC
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq L78774
    li r3, 0x0
    b L78784
    L78774:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt L786E4
    L78780:
    li r3, 0x3
    L78784:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800787A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4fe
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800787CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x509
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800787F8(...) {
    nofralloc
    lis r3, lbl_802EF4C8@ha
    li r0, 0xf
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80078810(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_802EF4C8@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    beq L78844
    li r3, 0x3
    b L788E8
    L78844:
    li r30, 0x0
    L78848:
    lwz r3, 0x0(r31)
    mr r4, r30
    bl fn_80037BBC
    mr r29, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L788E4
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
    beq L788D8
    lis r3, lbl_802EF4C8@ha
    lwz r4, 0x0(r29)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L788D8
    lis r3, lbl_802EF4C8@ha
    lwz r4, 0x0(r29)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8002C034
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq L788D8
    li r3, 0x0
    b L788E8
    L788D8:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt L78848
    L788E4:
    li r3, 0x3
    L788E8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}