/* game/monster_800CF3E0.s whole-unit conversion (FIED-22 wave-95 lane Q363).
   1 fn fn_800CF3E0, 288B .text 0x800CF3E0-0x800CF500 (72 insns, 0 .L_
   labels) -- whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars; sibling splits
   monster_800CF3E0_p1/_a1/_p2.c already C), so the scheduler never runs
   over the asm-function body. The earlier "mwcc nonvolatile CSE wall"
   (row 1695, fn kept as asm) is bypassed by verbatim register-asm
   transcription. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): every
   instruction is a register op, standing order 22 dissolves per the
   lane brief (Q4/Q8/Q48-Q76 chain). The 3 sda21 lfs reads
   (lbl_80369DC8 x1, lbl_80369DD4 x2, .sdata2 0x4 data:float) spell
   named-external width-typed scalars through the plain (r0) form
   (strtold.c row 2287 recipe; Q55/Q56 correction), so this TU emits no
   .sdata2 of its own and shifts no pool. The 4 lis@ha/addi@l pairs on
   lbl_802704F8 (.rodata 0x8) keep their relocs verbatim on the array
   extern (rows 2185/2198). The 12 bl sites over 4 targets
   (fn_800C9ABC x4, fn_800C9A60 x4, fn_800E7C94 x2, fn_800E7E4C x2) read
   extern void decls. Zero stmw/lmw, zero mtctr/bctrl, zero crclr/crset,
   zero lwzu/psq/addic, zero scheduler fillers (default flags). */

extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800E7C94(...);
extern void fn_800E7E4C(...);

extern unsigned char lbl_802704F8[];
extern float lbl_80369DC8;
extern float lbl_80369DD4;

asm void fn_800CF3E0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    lfs f0, lbl_80369DC8(r0)
    stw r0, 0x54(r1)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x4d2
    addi r5, r1, 0x14
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    addi r3, r1, 0x3c
    stfs f0, 0x1b8(r30)
    stfs f0, 0x1b4(r30)
    stfs f0, 0x1b0(r30)
    bl fn_800C9ABC
    lwz r3, 0x4(r30)
    addi r4, r1, 0x3c
    lfs f1, lbl_80369DD4(r0)
    li r5, 0x1
    bl fn_800E7C94
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x30
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x4dd
    bl fn_800C9ABC
    lwz r3, 0x4(r30)
    addi r4, r1, 0x30
    lfs f1, lbl_80369DD4(r0)
    li r5, 0x1
    bl fn_800E7C94
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x4d2
    bl fn_800C9ABC
    lwz r3, 0x4(r30)
    addi r4, r1, 0x24
    li r31, 0x0
    bl fn_800E7E4C
    stw r31, 0x60(r3)
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x4dd
    bl fn_800C9ABC
    lwz r3, 0x4(r30)
    addi r4, r1, 0x18
    li r31, 0x0
    bl fn_800E7E4C
    stw r31, 0x60(r3)
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}