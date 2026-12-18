/* game/monster_800EB10C.s whole-unit conversion (FIED-22 wave-99 lane
   Q380; recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars; Q374
   monster_8012688C_a1.c / Q376 monster_800FAC6C.c sibling precedents).
   1 fn fn_800EB10C, 65 insns, 4 .L labels, .text 0x800EB10C-0x800EB210
   260B (the file's own header records the slice from game/monster_800EA808.s;
   row 1599 w35b lane honest negative on fn_800EB10C - un-carved after 8
   variants - bypassed by whole-unit register-asm transcription). The fn is a
   nofralloc register-asm function transcribed verbatim from the DOL slice in
   written DOL order, prologue/epilogue/blr included - the scheduler never runs
   over asm-function bodies, so scheduling/register-allocation products match
   by construction. Dance census clean (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd bias literals - no float instruction at all in the
   65-insn body, verified by full .s read plus census grep); standing order 22
   does not fire per the lane brief (Q4/Q8/Q48-Q76 chain): every instruction
   transcribes verbatim as a register op, no .s band carved. Zero sda21 sites;
   the 8 lis@ha/addi@l pairs (lbl_80320C20 .bss 0xA038 x5, lbl_802725D8
   .rodata 0x3D x2, fn_800EB80C .text fn-address x1) keep their relocs
   verbatim - extern unsigned char lbl_80320C20[]/lbl_802725D8[] (rows
   2185/2198) and the fn-address pair reads extern void fn_800EB80C(...) (rows
   2185/2198; monster_80104E58.c u16_less_than_halfword precedent), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 4 bl sites / 4 targets (fn_8000C070, CARDOpen, CARDClose,
   CARDDeleteAsync) read extern decls (CARD prototypes per fn_800E9B10.c /
   include/dolphin/card.h lines 259/287-288). The dotted clrlwi. record form
   transcribes verbatim (row 2328 Q45 precedent). The 4 .L_ labels are in-unit
   and spell L+last-5-hex (LB160, LB164, LB1DC, LB1F4), collision-free. Label
   census scanned every operand identifier (Q5 lesson): vocabulary is only
   fn_/lbl_/.L_ names, no __files-form or jumptable externs. Zero stmw/lmw,
   zero mtctr/bctrl, zero crset/crclr, zero lwzu/psq, zero addic. reloc sites
   (row 2788/Q283 wall clean), zero scheduler fillers (48 00 00 04 absent;
   row-2334/2338 mwcc -O4 peephole filler-drop wall not hit): default flags,
   no -opt level=0. splits.txt + configure.py rename .s->.c, ranges untouched. */

typedef int s32;

extern void fn_8000C070(...);
extern void fn_800EB80C(...);
extern s32 CARDOpen(s32 chan, const char* fileName, void* fileInfo);
extern s32 CARDClose(void* fileInfo);
extern s32 CARDDeleteAsync(s32 chan, const char* fileName, void* callback);

extern unsigned char lbl_802725D8[];
extern unsigned char lbl_80320C20[];

asm void fn_800EB10C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80320C20@l
    stw r31, 0x1c(r1)
    addis r31, r4, 0x1
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge LB160
    li r4, 0x63
    bl fn_8000C070
    lis r3, lbl_80320C20@ha
    li r0, 0x0
    addi r3, r3, lbl_80320C20@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b LB164
    LB160:
    li r4, 0x0
    LB164:
    clrlwi. r0, r4, 24
    bne LB1F4
    lis r4, lbl_80320C20@ha
    lis r3, lbl_802725D8@ha
    addi r4, r4, lbl_80320C20@l
    addis r29, r4, 0x1
    addi r4, r3, lbl_802725D8@l
    subi r30, r29, 0x5fe4
    lwz r3, -0x6000(r29)
    mr r5, r30
    addi r4, r4, 0x70
    bl CARDOpen
    cmpwi r3, -0x4
    beq LB1DC
    mr r3, r30
    bl CARDClose
    lis r3, lbl_80320C20@ha
    lis r4, lbl_802725D8@ha
    addi r5, r3, lbl_80320C20@l
    li r0, 0x1
    addis r5, r5, 0x1
    addi r4, r4, lbl_802725D8@l
    stb r0, -0x5fe6(r5)
    lis r3, fn_800EB80C@ha
    addi r5, r3, fn_800EB80C@l
    addi r4, r4, 0x70
    lwz r3, -0x6000(r29)
    bl CARDDeleteAsync
    stw r3, -0x5ffc(r31)
    b LB1F4
    LB1DC:
    li r0, 0x0
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    stw r0, -0x5ffc(r31)
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    LB1F4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}