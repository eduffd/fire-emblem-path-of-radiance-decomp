/* game/monster_800FA600.s whole-unit asm-to-C conversion (FIED-22 wave-65 lane Q244).
   4 fns fn_800FA600/fn_800FA6CC/fn_800FA778/fn_800FA844, 188 insns,
   .text 0x800FA600-0x800FA8F0 (752B; residual slice of the monster_800F9E90 carve),
   one nofralloc register-asm TU transcribed verbatim in DOL order (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars). Row 1169's naive-C wall (the 3-way callback
   select scheduling differently under five spellings) dissolves here: the scheduler never
   runs over asm-function bodies, so the DOL order transcribes byte-exact by construction.
   Dance-free census (0 fsubs, 0 lfd, 0 xoris 0x8000, 0 lis 0x4330 stack-packs):
   every instruction is a register op, transcribed verbatim. The 8 sda21 sites:
   the lwz reads of tree-owned .sbss words lbl_803678F4 (x4) / lbl_803678F8 (x4)
   spell named-external int scalars in plain (r0) form (Q240 monster_801CFDD4_mid /
   autoproc_80056B0C precedent, typed by load width). The callback-select fn-address
   lis@ha/addi@l pairs (fn_800FB5C8/fn_800FB548/fn_800FB494) read extern void decls
   (monster_8009A67C/recipe precedent); the lbl_8032B3C0 flag-set pairs transcribe
   verbatim over extern char[] (monster_800F2E70 precedent; data:byte -> char).
   The 20 local labels spell L+last-5-hex.
   No scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall not hit,
   -opt level=0 not needed). The TU emits no .sdata2 of its own, shifts no pool,
   needs no home grant. splits.txt + configure.py rename .s->.c, ranges untouched.
*/

extern void fn_8000CEE4(...);
extern void fn_800FB494(...);
extern void fn_800FB548(...);
extern void fn_800FB5C8(...);
extern void fn_8010F7B4(...);
extern void fn_8018D4CC(...);
extern char lbl_8032B3C0[];
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800FA600(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x64
    stw r30, 0x8(r1)
    lwz r30, lbl_803678F8(r0)
    bl fn_8000CEE4
    lwz r0, 0x4(r30)
    cmpw r3, r0
    bgt Lfa68c
    lwz r0, 0x14(r30)
    cmplwi r0, 0x0
    bne Lfa648
    lis r3, fn_800FB5C8@ha
    addi r4, r3, fn_800FB5C8@l
    b Lfa664
    Lfa648:
    lwz r0, 0x10(r30)
    lis r3, fn_800FB548@ha
    addi r4, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq Lfa664
    lis r3, fn_800FB494@ha
    addi r4, r3, fn_800FB494@l
    Lfa664:
    lis r5, lbl_8032B3C0@ha
    mr r3, r31
    addi r30, r5, lbl_8032B3C0@l
    lbz r0, 0x1(r30)
    ori r0, r0, 0x2
    stb r0, 0x1(r30)
    bl fn_8018D4CC
    lbz r0, 0x1(r30)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x1(r30)
    Lfa68c:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lfa6a8
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b Lfa6b4
    Lfa6a8:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    Lfa6b4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FA6CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x64
    lwz r31, lbl_803678F8(r0)
    bl fn_8000CEE4
    lwz r0, 0x4(r31)
    cmpw r3, r0
    bgt Lfa738
    lwz r0, 0x14(r31)
    cmplwi r0, 0x0
    bne Lfa714
    lis r3, fn_800FB5C8@ha
    addi r4, r3, fn_800FB5C8@l
    b Lfa730
    Lfa714:
    lwz r0, 0x10(r31)
    lis r3, fn_800FB548@ha
    addi r4, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq Lfa730
    lis r3, fn_800FB494@ha
    addi r4, r3, fn_800FB494@l
    Lfa730:
    mr r3, r30
    bl fn_8018D4CC
    Lfa738:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lfa754
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b Lfa760
    Lfa754:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    Lfa760:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FA778(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x64
    stw r30, 0x8(r1)
    lwz r30, lbl_803678F8(r0)
    bl fn_8000CEE4
    lwz r0, 0x4(r30)
    cmpw r3, r0
    bgt Lfa804
    lwz r0, 0x14(r30)
    cmplwi r0, 0x0
    bne Lfa7c0
    lis r3, fn_800FB5C8@ha
    addi r4, r3, fn_800FB5C8@l
    b Lfa7dc
    Lfa7c0:
    lwz r0, 0x10(r30)
    lis r3, fn_800FB548@ha
    addi r4, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq Lfa7dc
    lis r3, fn_800FB494@ha
    addi r4, r3, fn_800FB494@l
    Lfa7dc:
    lis r5, lbl_8032B3C0@ha
    mr r3, r31
    addi r30, r5, lbl_8032B3C0@l
    lbz r0, 0x1(r30)
    ori r0, r0, 0x2
    stb r0, 0x1(r30)
    bl fn_8010F7B4
    lbz r0, 0x1(r30)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x1(r30)
    Lfa804:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lfa820
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b Lfa82c
    Lfa820:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    Lfa82c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FA844(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x64
    lwz r31, lbl_803678F8(r0)
    bl fn_8000CEE4
    lwz r0, 0x4(r31)
    cmpw r3, r0
    bgt Lfa8b0
    lwz r0, 0x14(r31)
    cmplwi r0, 0x0
    bne Lfa88c
    lis r3, fn_800FB5C8@ha
    addi r4, r3, fn_800FB5C8@l
    b Lfa8a8
    Lfa88c:
    lwz r0, 0x10(r31)
    lis r3, fn_800FB548@ha
    addi r4, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq Lfa8a8
    lis r3, fn_800FB494@ha
    addi r4, r3, fn_800FB494@l
    Lfa8a8:
    mr r3, r30
    bl fn_8010F7B4
    Lfa8b0:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lfa8cc
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b Lfa8d8
    Lfa8cc:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    Lfa8d8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
