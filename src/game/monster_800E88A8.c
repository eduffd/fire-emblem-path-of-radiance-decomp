/* game/monster_800E88A8.s whole-unit conversion (FIED-22 wave 81 lane Q306).
   2 fns fn_800E88A8 (0x144) / fn_800E89EC (0x9C), 480B, 120 insns, 4 .L_
   labels, .text 0x800E88A8-0x800E8A88 (sliced from game/monster_800E7C94.s
   per the .s header; the sibling slices fn_800E8888.c / fn_800E8A88.c are
   separate TUs; splits.txt + configure.py rename .s->.c, one TU, ranges
   untouched). Whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals - dance-free, all
   register/float instructions transcribed verbatim as register ops. Zero
   sda21 reads. The 5 lis@ha/addi@l pairs (lbl_802723E8 x2 .rodata
   size:0x88, lbl_8028E250 x1 .data size:0x60, lbl_8028E2B0 x1 .data
   size:0x58, lbl_8028DED0 x1 .data size:0x50) keep their relocs verbatim
   on unsigned char array externs (rows 2185/2198); the fn-address pair
   (fn_800C9A60 lis@ha/addi@l) reads an extern void decl (Q244/Q246
   precedent). The 13 bl sites over 9 out-of-unit targets (fn_800C9A60 x3,
   fn_800C9ABC x2, fn_800C8DCC x2, fn_800E4688, fn_800C96F8, fn_8022C1E8,
   fn_800DF724, fn_800C428C, strlen) go extern void decls (Q251/
   Q253/Q258/Q263 unprototyped precedent for strlen). Zero crclr/crset,
   zero mtctr/bctrl, zero stmw/lmw, zero lwzu/psq/addic/float, zero
   scheduler fillers (48 00 00 04 absent; rows 2334/2338 peephole wall not
   fired, default flags, no -opt level=0). Zero addic. reloc sites (row
   2788/Q283 wall check clean). Row 1411 w11-l13 PARK superseded by this
   whole-unit transcription.
*/

extern void fn_800C428C(...);
extern void fn_800C8DCC(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800DF724(...);
extern void fn_800E4688(...);
extern void fn_8022C1E8(...);
extern void strlen(...);

extern unsigned char lbl_802723E8[];
extern unsigned char lbl_8028DED0[];
extern unsigned char lbl_8028E250[];
extern unsigned char lbl_8028E2B0[];

asm void fn_800E88A8(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr r31, r5
    stw r30, 0x78(r1)
    mr r30, r3
    stw r29, 0x74(r1)
    bl fn_800E4688
    lis r3, lbl_8028E250@ha
    li r0, 0x0
    addi r3, r3, lbl_8028E250@l
    stw r3, 0x40(r30)
    stw r0, 0xac(r30)
    stw r0, 0xb0(r30)
    stw r0, 0xb4(r30)
    stw r0, 0xb0(r30)
    lwz r0, 0x60(r30)
    cmpwi r0, 0x0
    bne LE8900
    li r0, 0x40
    stw r0, 0x60(r30)
LE8900:
    lwz r0, 0x64(r30)
    cmpwi r0, 0x0
    bne LE8914
    li r0, 0x20
    stw r0, 0x64(r30)
LE8914:
    li r0, 0x6
    lis r3, lbl_802723E8@ha
    stw r0, 0x68(r30)
    addi r4, r3, lbl_802723E8@l
    addi r3, r1, 0x1c
    addi r5, r1, 0xc
    lwz r6, 0x64(r30)
    addi r4, r4, 0x7
    srwi r0, r6, 31
    add r0, r0, r6
    srawi r6, r0, 1
    subi r0, r6, 0x8
    stw r0, 0x6c(r30)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x48
    addi r5, r1, 0x1c
    bl fn_800C8DCC
    addi r29, r1, 0x48
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0xac
    bl fn_800C96F8
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802723E8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_802723E8@l
    addi r5, r1, 0x8
    addi r4, r4, 0xc
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x28
    addi r5, r1, 0x10
    bl fn_800C8DCC
    lwz r5, 0x28(r1)
    addi r3, r1, 0x10
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xb8(r30)
    bl fn_800C9A60
    lwz r0, 0x84(r1)
    mr r3, r30
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800E89EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LE8A6C
    lis r3, lbl_8028E2B0@ha
    lis r4, fn_800C9A60@ha
    addi r0, r3, lbl_8028E2B0@l
    li r5, 0xc
    stw r0, 0x40(r30)
    addi r3, r30, 0xbc
    addi r4, r4, fn_800C9A60@l
    li r6, 0x3
    bl fn_8022C1E8
    addi r3, r30, 0xb0
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r30, 0x0
    beq LE8A5C
    lis r4, lbl_8028DED0@ha
    mr r3, r30
    addi r0, r4, lbl_8028DED0@l
    li r4, 0x0
    stw r0, 0x40(r30)
    bl fn_800DF724
LE8A5C:
    extsh. r0, r31
    ble LE8A6C
    mr r3, r30
    bl fn_800C428C
LE8A6C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}