/* game/monster_8009ED1C.s whole-unit asm-to-C conversion (FIED-22 wave-66 lane Q247).
   1 fn fn_8009ED1C (740B), 185 insns, .text 0x8009ED1C-0x8009F000, one nofralloc
   register-asm TU transcribed verbatim in DOL order (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). Dance-free census (0 fsubs, 0 lfd, 0
   xoris 0x8000, 0 lis 0x4330 stack-packs): every instruction is a register op,
   transcribed verbatim. The 5 li lbl_803682F0@sda21 immediates spell la rX,
   lbl_803682F0 over extern char lbl_803682F0 (row 2185; q68/q116 precedent;
   .sbss data:4byte symbol resolves at link). The 16 crclr cr1eq sites spell
   crxor 6,6,6. The 13 local .L_ labels spell L+last-5-hex lowercased. The
   lbl_8026D8D8 lis@ha/addi@l pairs transcribe verbatim over extern unsigned
   char lbl_8026D8D8[] (.rodata string). No scheduler fillers (48 00 00 04
   absent; row-2334/2338 peephole wall not hit, -opt level=0 not needed).
   splits.txt + configure.py rename .s->.c, ranges untouched.
*/

extern char lbl_803682F0;
extern unsigned char lbl_8026D8D8[];
extern void fn_800056CC(...);
extern void fn_800EB774(...);
extern void fn_801E2324(...);
extern void fn_801E2458(...);
extern void fn_801E2568(...);
extern void fn_801E2580(...);
extern void fn_801E2594(...);
extern void fn_801E417C(...);
extern void fn_801E434C(...);

asm void fn_8009ED1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_800EB774
    cmpwi r3, 0x0
    beq L9ed50
    bl fn_800EB774
    cmpwi r3, -0x42
    bne L9efd8
    L9ed50:
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x198
    crxor 6,6,6
    bl fn_800056CC
    lis r3, lbl_8026D8D8@ha
    li r29, 0x0
    addi r31, r3, lbl_8026D8D8@l
    L9ed70:
    mr r4, r29
    addi r3, r31, 0x1c6
    crxor 6,6,6
    bl fn_800056CC
    mr r4, r29
    la r3, lbl_803682F0
    bl fn_801E2580
    mr r28, r3
    bl fn_801E434C
    clrlwi. r0, r3, 24
    bne L9edc8
    lbz r30, 0x62(r28)
    mr r3, r28
    bl fn_801E417C
    lis r4, lbl_8026D8D8@ha
    mr r5, r3
    addi r6, r4, lbl_8026D8D8@l
    mr r4, r30
    addi r3, r6, 0x1cd
    crxor 6,6,6
    bl fn_800056CC
    b L9ee28
    L9edc8:
    lbz r0, 0x60(r28)
    cmplwi r0, 0x1
    bne L9ee00
    lbz r30, 0x62(r28)
    mr r3, r28
    bl fn_801E417C
    lis r4, lbl_8026D8D8@ha
    mr r5, r3
    addi r6, r4, lbl_8026D8D8@l
    mr r4, r30
    addi r3, r6, 0x1ec
    crxor 6,6,6
    bl fn_800056CC
    b L9ee28
    L9ee00:
    lbz r30, 0x62(r28)
    mr r3, r28
    bl fn_801E417C
    lis r4, lbl_8026D8D8@ha
    mr r5, r3
    addi r6, r4, lbl_8026D8D8@l
    mr r4, r30
    addi r3, r6, 0x209
    crxor 6,6,6
    bl fn_800056CC
    L9ee28:
    addi r29, r29, 0x1
    cmpwi r29, 0x6
    blt L9ed70
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x198
    crxor 6,6,6
    bl fn_800056CC
    lis r3, lbl_8026D8D8@ha
    li r28, 0x0
    addi r31, r3, lbl_8026D8D8@l
    L9ee54:
    mr r4, r28
    addi r3, r31, 0x220
    crxor 6,6,6
    bl fn_800056CC
    mr r4, r28
    la r3, lbl_803682F0
    bl fn_801E2324
    cmplwi r3, 0x0
    bne L9ee90
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x227
    crxor 6,6,6
    bl fn_800056CC
    b L9eeb4
    L9ee90:
    lbz r30, 0x62(r3)
    bl fn_801E417C
    lis r4, lbl_8026D8D8@ha
    mr r5, r3
    addi r6, r4, lbl_8026D8D8@l
    mr r4, r30
    addi r3, r6, 0x209
    crxor 6,6,6
    bl fn_800056CC
    L9eeb4:
    addi r28, r28, 0x1
    cmpwi r28, 0x5
    blt L9ee54
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x198
    crxor 6,6,6
    bl fn_800056CC
    lis r3, lbl_8026D8D8@ha
    li r28, 0x0
    addi r31, r3, lbl_8026D8D8@l
    L9eee0:
    mr r4, r28
    addi r3, r31, 0x23d
    crxor 6,6,6
    bl fn_800056CC
    mr r4, r28
    la r3, lbl_803682F0
    bl fn_801E2568
    mr r29, r3
    bl fn_801E434C
    clrlwi. r0, r3, 24
    bne L9ef38
    lbz r30, 0x63(r29)
    mr r3, r29
    bl fn_801E417C
    lis r4, lbl_8026D8D8@ha
    mr r5, r3
    addi r6, r4, lbl_8026D8D8@l
    mr r4, r30
    addi r3, r6, 0x1cd
    crxor 6,6,6
    bl fn_800056CC
    b L9ef98
    L9ef38:
    lbz r0, 0x60(r29)
    cmplwi r0, 0x1
    bne L9ef70
    lbz r30, 0x63(r29)
    mr r3, r29
    bl fn_801E417C
    lis r4, lbl_8026D8D8@ha
    mr r5, r3
    addi r6, r4, lbl_8026D8D8@l
    mr r4, r30
    addi r3, r6, 0x1ec
    crxor 6,6,6
    bl fn_800056CC
    b L9ef98
    L9ef70:
    lbz r30, 0x63(r29)
    mr r3, r29
    bl fn_801E417C
    lis r4, lbl_8026D8D8@ha
    mr r5, r3
    addi r6, r4, lbl_8026D8D8@l
    mr r4, r30
    addi r3, r6, 0x244
    crxor 6,6,6
    bl fn_800056CC
    L9ef98:
    addi r28, r28, 0x1
    cmpwi r28, 0x2
    blt L9eee0
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x198
    crxor 6,6,6
    bl fn_800056CC
    la r3, lbl_803682F0
    bl fn_801E2458
    lis r4, lbl_8026D8D8@ha
    addi r5, r4, lbl_8026D8D8@l
    mr r4, r3
    addi r3, r5, 0x25b
    crxor 6,6,6
    bl fn_800056CC
    L9efd8:
    la r3, lbl_803682F0
    bl fn_801E2594
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
