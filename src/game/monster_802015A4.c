/* game/monster_802015A4.s whole-unit conversion (FIED-22 wave-93 lane Q356).
   3 fns / 320B .text 0x802015A4-0x802016E4 (fn_802015A4 108B 27 insns,
   fn_80201610 60B 15 insns, fn_8020164C 152B 38 insns; 80 insns, 5 .L_
   labels) -- sliced from game/monster_801FF340.s; whole-unit nofralloc
   register-asm transcription verbatim in written DOL order, prologue/
   epilogue/blr included (recipe 83c9b199; rows 2175/2185/2186/2195/2198
   exemplars), so the scheduler never runs over asm-function bodies.
   Dance-free per census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 lfd bias literals, 0 psq): every instruction is a register op, standing
   order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain. The 5
   lis@ha/addi@l pairs keep their relocs verbatim on extern unsigned char[]
   externs: lbl_8029B864 (.data 0xAC) x1, lbl_80291DA0 (.data 0xA8) x1,
   lbl_802920E0 (.data 0x98) x1, lbl_80330D68 (.bss 0x128 data:4byte) x2
   (rows 2185/2198). The 6 bl sites over 6 out-of-unit targets (fn_800C428C,
   fn_8013CD7C, fn_80166D8C, fn_801673D0, fn_8000B908, fn_80024B6C) read
   extern void decls. The 1 mtctr + 1 bctrl vtable call site transcribes
   free (row 2236). Zero sda21, zero stmw/lmw, zero crset/crclr, zero lwzu,
   zero psq, zero addic. reloc sites (Q283 wall clean), zero scheduler
   fillers (default flags, no -opt level=0). All 5 .L_ labels spell
   collision-free within the unit. The TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. splits.txt + configure.py
   rename .s->.c, ranges untouched. */

extern void fn_8000B908(...);
extern void fn_80024B6C(...);
extern void fn_800C428C(...);
extern void fn_8013CD7C(...);
extern void fn_80166D8C(...);
extern void fn_801673D0(...);

extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_8029B864[];
extern unsigned char lbl_80330D68[];

asm void fn_802015A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L15F8
    lis r3, lbl_8029B864@ha
    addi r0, r3, lbl_8029B864@l
    stw r0, 0x4(r31)
    beq L15E8
    lis r3, lbl_80291DA0@ha
    addi r0, r3, lbl_80291DA0@l
    stw r0, 0x4(r31)
    beq L15E8
    lis r3, lbl_802920E0@ha
    addi r0, r3, lbl_802920E0@l
    stw r0, 0x4(r31)
    L15E8:
    extsh. r0, r4
    ble L15F8
    mr r3, r31
    bl fn_800C428C
    L15F8:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80201610(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013CD7C
    li r3, 0x258
    li r0, 0x0
    stw r3, 0x2c(r31)
    stw r0, 0x28(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8020164C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r5, 0x28(r3)
    addi r5, r5, 0x1
    stw r5, 0x28(r3)
    lwz r0, 0x2c(r3)
    cmplw r5, r0
    blt L16CC
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L1698
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L1698:
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L16D0
    L16CC:
    bl fn_80024B6C
    L16D0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}