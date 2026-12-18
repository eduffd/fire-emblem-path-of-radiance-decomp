/* game/monster_800CAE9C.s whole-unit conversion (FIED-22 wave 79 lane Q298).
   2 fns fn_800CAF74 (252B) / fn_800CB070 (252B), 126 insns, 8 .L_ labels,
   .text 0x800CAF74-0x800CB16C (sliced from game/monster_800CA990.s per the
   .s header; the head fn_800CAE9C.c and tail monster_800CB16C_band.c /
   fn_800CB484.c slices are separate TUs; rows 846-848 record the
   monster_800CA990 band carve chain, row 1486 the w21b attempt on this unit
   whose fn_800CAF74+fn_800CB070 504B sprintf twins reverted at timebox -
   bypassed by whole-unit register-asm transcription; splits.txt +
   configure.py rename .s->.c, one TU, ranges untouched). Whole-unit
   nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals - dance-free, all
   register/float instructions transcribed verbatim as register ops. The 4
   sda21 reads spell plain (r0) form: lbl_80367878 lbz x2 char and
   lbl_8036787C lwz x2 int per symbols.txt data widths (Q240/Q243/Q244
   precedent; monster_800CF3E0_a1.c same-label precedent), so this TU emits
   no .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 6
   lis@ha/addi@l pairs (lbl_802704F8 x4 .rodata, lbl_80330EAC x2 .bss) keep
   their relocs verbatim on unsigned char array externs (rows 2185/2198).
   The 18 bl sites over 7 out-of-unit targets (fn_800C96F8 x4, strlen x4,
   fn_800C9ABC x2, fn_8001D2C8 x2, sprintf x2, fn_800C9B6C x2,
   fn_800C9A60 x2) go extern void decls (strlen/sprintf unprototyped per
   Q251/Q253/Q258/Q263/Q274 precedent). The 2 addic. sites carry numeric
   immediates only (0x56c/0x28c, addic_reloc=0; Q283 wall clean). The 2
   crclr cr1eq sites (sprintf setup) spell crxor 6,6,6 (Q243/Q247
   precedent; monster_800B7C4C.c). Zero mtctr/bctrl, zero stmw/lmw, zero
   lwzu/psq/float, zero scheduler fillers (48 00 00 04 absent; rows
   2334/2338 not fired, default flags, no -opt level=0). The 8 .L_ labels
   spell L+last-5-hex, collision-free within the unit (every address shares
   the 0x800C prefix); label census: operand vocabulary is lbl_, fn_, and
   .L_ names only (Q5 lesson). */

extern void fn_8001D2C8(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void sprintf(...);
extern void strlen(...);

extern char lbl_80367878;
extern unsigned char lbl_802704F8[];
extern unsigned char lbl_80330EAC[];
extern int lbl_8036787C;

asm void fn_800CAF74(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    stw r0, 0x64(r1)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x1b0
    addi r5, r1, 0x8
    stw r31, 0x5c(r1)
    mr r31, r3
    addi r3, r1, 0xc
    stw r30, 0x58(r1)
    bl fn_800C9ABC
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq LCAFD4
    lwz r3, lbl_8036787C(r0)
    addi r30, r3, 0x268
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0xc
    bl fn_800C96F8
    b LCB040
    LCAFD4:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addic. r3, r3, 0x56c
    beq LCB040
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LCB040
    beq LCAFFC
    lbz r30, 0x15(r4)
    b LCB000
    LCAFFC:
    li r30, 0x0
    LCB000:
    bl fn_8001D2C8
    lis r4, lbl_802704F8@ha
    clrlwi r5, r30, 24
    addi r4, r4, lbl_802704F8@l
    mr r6, r3
    addi r3, r1, 0x18
    addi r5, r5, 0x60
    addi r4, r4, 0x1b1
    crxor 6,6,6
    bl sprintf
    addi r3, r1, 0x18
    bl strlen
    mr r5, r3
    addi r3, r1, 0xc
    addi r4, r1, 0x18
    bl fn_800C96F8
    LCB040:
    mr r3, r31
    addi r4, r1, 0xc
    bl fn_800C9B6C
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800CB070(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    stw r0, 0x64(r1)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x1b0
    addi r5, r1, 0x8
    stw r31, 0x5c(r1)
    mr r31, r3
    addi r3, r1, 0xc
    stw r30, 0x58(r1)
    bl fn_800C9ABC
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq LCB0D0
    lwz r3, lbl_8036787C(r0)
    addi r30, r3, 0x100
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0xc
    bl fn_800C96F8
    b LCB13C
    LCB0D0:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addic. r3, r3, 0x28c
    beq LCB13C
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LCB13C
    beq LCB0F8
    lbz r30, 0x15(r4)
    b LCB0FC
    LCB0F8:
    li r30, 0x0
    LCB0FC:
    bl fn_8001D2C8
    lis r4, lbl_802704F8@ha
    clrlwi r5, r30, 24
    addi r4, r4, lbl_802704F8@l
    mr r6, r3
    addi r3, r1, 0x18
    addi r5, r5, 0x60
    addi r4, r4, 0x1b1
    crxor 6,6,6
    bl sprintf
    addi r3, r1, 0x18
    bl strlen
    mr r5, r3
    addi r3, r1, 0xc
    addi r4, r1, 0x18
    bl fn_800C96F8
    LCB13C:
    mr r3, r31
    addi r4, r1, 0xc
    bl fn_800C9B6C
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}