/* game/monster_8014D920.s whole-unit conversion (FIED-22 wave-92 lane Q350,
   COORDINATION row FIED-22-Q350; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars).
   1 fn, 82 insns, 2 .L_ labels, .text 0x8014D920-0x8014DA68 (328B):
   fn_8014D920 is a nofralloc register-asm function transcribed verbatim
   from the DOL slice in written DOL order, prologue/epilogue/blr included
   - the scheduler never runs over asm-function bodies, so the
   scheduling/register-allocation products match by construction. The
   row-1305 park (naive C reached 332B vs DOL 328B: mwcc hoisted the
   holed-out li r4, 0 into the prologue and paid a second zero class for
   the first zero store) is bypassed by this transcription. Dance census
   clean: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals -- dance-free pool, standing order 22 dissolves per the
   Q4/Q8/Q48-Q76 precedent chain (LANE-SPECIFIC CONTEXT); no .s band
   carved. The 9 lis@ha/addi@l pairs read extern unsigned char lbl_
   arrays verbatim (lbl_80330708 x4 .bss, lbl_80277060 x4 .rodata,
   lbl_8032BB58 x1 .bss data:byte; rows 2185/2198). The 13 bl sites over
   9 out-of-unit targets go extern void decls; strcpy unprototyped per
   the Q251/Q253/Q263 precedent (fn_8019D51C.c). Zero sda21, zero
   stmw/lmw, zero mtctr/bctrl, zero crclr/crset, zero lwzu/psq, zero
   addic. reloc sites (Q283 wall clean), zero scheduler fillers -- the
   row-2334/2338 mwcc -O4 peephole filler-drop risk is absent and no
   extra_cflags are needed. Both .L_ branch labels become Lxxxxx local
   labels (last-5-hex: L4D980, L4D9A4). The TU emits no .sdata2/.sdata
   of its own, shifts no pool, needs no home grant. */

extern void fn_800138F4(...);
extern void fn_80013A90(...);
extern void fn_8001520C(...);
extern void fn_80019F04(...);
extern void fn_800BDBC8(...);
extern void fn_800BDED8(...);
extern void fn_8010FF90(...);
extern void fn_8016614C(...);
extern void strcpy(...);

extern unsigned char lbl_80277060[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];

asm void fn_8014D920(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x24(r1)
    li r0, 0x2
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_80330708@l
    li r3, 0x1
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r31
    stb r30, 0x11(r31)
    sth r3, 0x12(r31)
    stb r30, 0x50(r31)
    stb r30, 0x56(r31)
    stb r3, 0x14(r31)
    stb r0, 0x15(r31)
    stb r0, 0x16(r31)
    stb r0, 0x17(r31)
    stb r30, 0x20(r31)
    stb r30, 0x2c(r31)
    stb r30, 0x38(r31)
    stb r30, 0x44(r31)
    L4D980:
    lbz r3, 0x10(r31)
    bl fn_80019F04
    mr r4, r30
    bl fn_8016614C
    cmplwi r3, 0x0
    beq L4D9A4
    mr r4, r3
    addi r3, r29, 0x20
    bl strcpy
    L4D9A4:
    addi r30, r30, 0x1
    addi r29, r29, 0xc
    cmpwi r30, 0x4
    blt L4D980
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x94
    bl fn_8001520C
    lis r3, lbl_80330708@ha
    li r4, 0x3
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x98
    bl fn_8001520C
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r29, r3, 0xb4
    mr r3, r29
    bl fn_800BDED8
    lis r4, lbl_80277060@ha
    mr r3, r29
    addi r4, r4, lbl_80277060@l
    addi r4, r4, 0x17e
    bl fn_800BDBC8
    lis r4, lbl_80277060@ha
    mr r3, r29
    addi r4, r4, lbl_80277060@l
    addi r4, r4, 0x18a
    bl fn_800BDBC8
    lis r3, lbl_8032BB58@ha
    addi r3, r3, lbl_8032BB58@l
    bl fn_8010FF90
    lis r3, lbl_80277060@ha
    addi r3, r3, lbl_80277060@l
    addi r3, r3, 0x196
    bl fn_80013A90
    bl fn_800138F4
    lis r3, lbl_80277060@ha
    addi r3, r3, lbl_80277060@l
    addi r3, r3, 0x19e
    bl fn_80013A90
    bl fn_800138F4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
