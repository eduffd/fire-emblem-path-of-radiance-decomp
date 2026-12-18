/* game/monster_8016FE60.s whole-unit conversion (FIED-22 wave 82 lane Q312).
   2 fns fn_8016FE60 (0xD4) / fn_8016FF34 (0x100), 468B, 117 insns, 7 .L_
   labels, .text 0x8016FE60-0x80170034 (sliced from game/monster_8016EC74.s
   per the .s header; the sibling slices fn_8016FE5C.c / fn_80170034.c are
   separate TUs; splits.txt + configure.py rename .s->.c, one TU, ranges
   untouched). Whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals - dance-free, all
   register/float instructions transcribed verbatim as register ops. Zero
   sda21 reads. The 6 lis@ha/addi@l pairs (lbl_80278080 x1 .rodata
   size:0x101, lbl_802EF4C8 x3 .bss size:0x18 data:4byte, lbl_803200AC x2
   .bss size:0x640 data:4byte, lbl_80294B10 x1 .data size:0x28) keep their
   relocs verbatim on unsigned char array externs (rows 2185/2198; sibling
   monster_8016EC74.c precedent for lbl_80278080/lbl_802EF4C8); the
   lwz lbl_802EF4C8@l(r4) in fn_8016FF34 keeps its @l reloc verbatim (row
   2198; gutil_80075664.c precedent). The 16 bl sites over 16 out-of-unit
   targets go extern void decls. The stmw/lmw prologue/epilogue pair
   (stmw r27, 0xc(r1) / lmw r27, 0xc(r1)) transcribes verbatim (autoproc/
   btlanm precedent). Zero crclr/crset, zero mtctr/bctrl, zero lwzu/psq/
   addic/float, zero scheduler fillers (48 00 00 04 absent; rows
   2334/2338 peephole wall not fired, default flags, no -opt level=0).
   Zero addic. reloc sites (row 2788/Q283 wall check clean). Label census:
   only fn_/lbl_/.L_ names, no __files/jumptable_* forms (Q5 lesson); .L_
   labels spell L+last-5-hex.
*/

extern void fn_8000A420(...);
extern void fn_8000C5E0(...);
extern void fn_8000CAA0(...);
extern void fn_8001CB64(...);
extern void fn_8001D580(...);
extern void fn_80023FF4(...);
extern void fn_80037BD0(...);
extern void fn_800C3C1C(...);
extern void fn_800C3D48(...);
extern void fn_80138808(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_80164A48(...);
extern void fn_80164E78(...);
extern void fn_801658DC(...);
extern void fn_80184C7C(...);

extern unsigned char lbl_80278080[];
extern unsigned char lbl_80294B10[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];

asm void fn_8016FE60(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x5c(r3)
    mr r3, r31
    bl fn_8000A420
    lbz r30, 0x62(r31)
    mr r3, r31
    extsb r30, r30
    bl fn_80023FF4
    stb r30, 0x62(r31)
    lwz r3, 0x5c(r29)
    bl fn_8000C5E0
    lwz r4, 0x40(r29)
    mr r3, r29
    bl fn_8013FF00
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L6FED8
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x1fd
    bl fn_801658DC
L6FED8:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L6FEFC
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
L6FEFC:
    lwz r3, 0x44(r29)
    cmplwi r3, 0x0
    beq L6FF18
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L6FF18
    bl fn_80138808
L6FF18:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016FF34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    li r29, 0x0
    lwz r30, 0x4c(r3)
    lwz r31, lbl_802EF4C8@l(r4)
    b L6FFDC
L6FF5C:
    mr r3, r31
    extsb r4, r29
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    mr r28, r3
    cmplwi r0, 0x0
    beq L6FFD8
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L6FFD8
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3D48
    extsh. r0, r3
    blt L6FFE8
    lis r3, lbl_803200AC@ha
    mr r4, r28
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3C1C
    clrlwi. r0, r3, 24
    beq L6FFD8
    mr r3, r28
    bl fn_8001D580
L6FFD8:
    addi r29, r29, 0x1
L6FFDC:
    extsb r0, r29
    cmpwi r0, 0x8
    blt L6FF5C
L6FFE8:
    mr r3, r30
    bl fn_80164A48
    mr r3, r30
    li r4, 0x0
    bl fn_80164E78
    lis r4, lbl_802EF4C8@ha
    sth r3, 0x4c(r30)
    addi r5, r4, lbl_802EF4C8@l
    li r0, 0x0
    lis r3, lbl_80294B10@ha
    stw r0, 0x4(r5)
    mr r4, r27
    addi r3, r3, lbl_80294B10@l
    bl fn_8000CAA0
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}