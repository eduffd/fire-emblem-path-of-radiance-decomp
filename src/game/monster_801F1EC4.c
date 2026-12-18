/* game/monster_801F1EC4.s whole-unit conversion (FIED-22 wave 80 lane Q304).
   1 fn fn_801F1EC4, 484B, 121 insns, 7 .L_ labels, .text 0x801F1EC4-0x801F20A8
   (sliced from game/monster_801ED940.s per the .s header; the sibling slices
   801F1D70_band.c / 801F20A8_band.c / monster_801F20F0.c are separate TUs;
   splits.txt + configure.py rename .s->.c, one TU, ranges untouched).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL
   order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals - dance-free, all
   register/float instructions transcribed verbatim as register ops. The lone
   sda21 site lwz r4, lbl_80367240@sda21(r0) spells the named-external int
   scalar plain lbl_80367240(r0) (.sbss data:4byte per symbols.txt;
   Q240/Q244/Q271 precedent; monster_80180624.c / monster_80193E5C.c
   same-label precedent), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The 3 lis@ha/addi@l pairs
   (lbl_8027F730 x3, .rodata size:0x8) keep their relocs verbatim on unsigned
   char array externs (rows 2185/2198; monster_801F20F0.c same-label
   precedent). The 5 bl sites over 3 out-of-unit targets (fn_801475FC x3,
   fn_8000C070, fn_8000C188) go extern void decls (recipe 83c9b199;
   Q251/Q253/Q258/Q263/Q274 unprototyped precedent). Zero crclr/crset, zero
   mtctr/bctrl, zero stmw/lmw, zero lwzu/psq/float, zero addic. (Q283 wall
   check clean), zero scheduler fillers (48 00 00 04 absent; rows
   2334/2338 peephole wall not fired, default flags, no -opt level=0). The
   7 .L_ labels spell L+last-5-hex, collision-free within the unit (every
   address shares the 0x801F prefix); label census: operand vocabulary is
   fn_/lbl_/.L_ names only (Q5 lesson). */

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_801475FC(...);

extern int lbl_80367240;
extern unsigned char lbl_8027F730[];

asm void fn_801F1EC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x30(r3)
    lwz r6, 0x4(r4)
    lwz r3, 0x8(r4)
    lwz r0, 0xc(r4)
    xor r4, r3, r6
    lwz r3, 0x4(r5)
    and r6, r6, r4
    rlwinm. r4, r6, 0, 23, 23
    beq LF1F24
    lis r3, lbl_8027F730@ha
    li r4, 0x64
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0xa5
    bl fn_801475FC
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    b LF2094
    LF1F24:
    rlwinm. r4, r6, 0, 22, 22
    beq LF1F4C
    lis r3, lbl_8027F730@ha
    li r4, 0x64
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0xb5
    bl fn_801475FC
    mr r3, r31
    bl fn_8000C188
    b LF2094
    LF1F4C:
    lis r4, 0x100
    addi r4, r4, 0x1
    and. r4, r0, r4
    beq LF1F98
    lis r4, 0x5555
    addi r4, r4, 0x5556
    mulhw r6, r4, r3
    srwi r4, r6, 31
    add r4, r6, r4
    mulli r4, r4, 0x3
    subf. r4, r4, r3
    ble LF1F98
    subi r4, r3, 0x1
    stw r4, 0x4(r5)
    lwz r4, 0x4(r5)
    cmpwi r4, 0x0
    bge LF1F98
    li r4, 0x0
    stw r4, 0x4(r5)
    LF1F98:
    lis r4, 0x200
    addi r4, r4, 0x2
    and. r4, r0, r4
    beq LF1FEC
    lis r4, 0x5555
    lwz r7, 0x4(r5)
    addi r4, r4, 0x5556
    mulhw r6, r4, r7
    srwi r4, r6, 31
    add r4, r6, r4
    mulli r4, r4, 0x3
    subf r4, r4, r7
    cmpwi r4, 0x2
    bge LF1FEC
    addi r4, r7, 0x1
    stw r4, 0x4(r5)
    lwz r4, 0x4(r5)
    cmpwi r4, 0x6
    blt LF1FEC
    li r4, 0x5
    stw r4, 0x4(r5)
    LF1FEC:
    lis r4, 0x800
    addi r4, r4, 0x8
    and. r4, r0, r4
    beq LF2010
    lwz r4, 0x4(r5)
    cmpwi r4, 0x3
    blt LF2010
    subi r4, r4, 0x3
    stw r4, 0x4(r5)
    LF2010:
    lis r4, 0x400
    addi r4, r4, 0x4
    and. r0, r0, r4
    beq LF2034
    lwz r4, 0x4(r5)
    cmpwi r4, 0x3
    bge LF2034
    addi r0, r4, 0x3
    stw r0, 0x4(r5)
    LF2034:
    lwz r0, 0x4(r5)
    cmpw r3, r0
    beq LF2094
    li r0, 0x4
    lis r3, lbl_8027F730@ha
    sth r0, 0xc(r5)
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0xc5
    li r4, 0x64
    lha r0, 0x8(r5)
    sth r0, 0xe(r5)
    lha r0, 0xa(r5)
    sth r0, 0x10(r5)
    lwz r0, 0x4(r5)
    slwi r0, r0, 3
    add r6, r5, r0
    lha r0, 0x1a(r6)
    sth r0, 0x12(r5)
    lwz r0, 0x4(r5)
    slwi r0, r0, 3
    add r6, r5, r0
    lha r0, 0x1c(r6)
    sth r0, 0x14(r5)
    bl fn_801475FC
    LF2094:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
