/* game/monster_8012688C_a1.s whole-unit conversion (FIED-22 wave-98 lane
   Q374; recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars; Q370
   monster_800E8AA0.c sibling precedent on the sda21 float-read form and
   bl extern-void decls).
   1 fn, 68 instructions, 2 .L labels, .text 0x80126B34-0x80126C44 272B
   (the file's own header records the slice from game/monster_8012688C.s).
   The fn is a nofralloc register-asm function transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Dance census clean
   (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330, 0 lfd): standing order 22 does
   not fire per the lane brief (Q4/Q8/Q48-Q76 chain); default flags, no
   -opt level=0. The 1 sda21 lfs read (lbl_8036A400, .sdata2 0x4 data:float)
   spells named-external float scalar lbl_8036A400(r0) - mwcc rewrites the
   base to r2 with the SDA21 reloc, byte-matching the DOL's C0 02 98 A0
   (8007B1C4_band.c precedent; strtold.c row-2287 recipe); the TU emits no
   .sdata2 of its own, shifts no pool. The lis@ha/addi@l pair over
   lbl_80275048 (.rodata 0xCE) keeps its relocs verbatim on extern unsigned
   char lbl_80275048[] (rows 2185/2198); the 0x43d/0x445 numeric addi
   offsets stay verbatim. The 2 bl sites read extern void decls
   (fn_8013BC10, fn_80024398). The 4 mtctr/bctrl vtable call sites
   transcribe free (row 2236). The 2 .L_ labels are in-unit and spell
   L+last-5-hex (L6BA8, L6BF4), collision-free. Label census scanned every
   operand identifier (Q5 lesson): vocabulary is only fn_/lbl_/.L_ names,
   no __files-form or jumptable externs. Zero stmw/lmw, zero crset/crclr,
   zero lwzu/psq, zero addic. reloc sites (row 2788/Q283 wall clean), zero
   scheduler fillers - the row-2334/2338 mwcc -O4 peephole filler-drop risk
   is absent. splits.txt + configure.py rename .s->.c, ranges untouched. */

extern void fn_80024398(...);
extern void fn_8013BC10(...);

extern unsigned char lbl_80275048[];
extern float lbl_8036A400;

asm void fn_80126B34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80275048@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80275048@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r4, 0x43d
    addi r4, r4, 0x445
    bl fn_8013BC10
    li r0, 0x160
    mr r31, r3
    sth r0, 0xc(r3)
    li r5, 0x20
    li r4, 0x80
    li r3, 0xf0
    sth r5, 0xe(r31)
    li r0, 0x1
    lfs f0, lbl_8036A400(r0)
    li r30, 0x0
    sth r5, 0x1c(r31)
    sth r4, 0x8(r31)
    sth r3, 0xa(r31)
    stfs f0, 0x18(r31)
    stb r0, 0x24(r31)
    b L6BF4
    L6BA8:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r3)
    mr r29, r3
    li r4, 0x2
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r29
    li r4, 0x3
    lwz r12, 0x0(r29)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    addi r30, r30, 0x1
    L6BF4:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L6BA8
    mr r3, r31
    mr r4, r28
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}