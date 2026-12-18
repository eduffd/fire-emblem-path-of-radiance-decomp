/* game/monster_800FB0F0.s whole-unit asm-to-C conversion (FIED-22 wave-80 lane Q302).
   1 fn fn_800FB0F0, 123 insns, .text 0x800FB0F0-0x800FB2DC (492B; residual fragment
   of the monster_800FAC6C carve, row 1481), one nofralloc register-asm TU transcribed
   verbatim in DOL order (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars).
   Dance-free census (0 fsubs, 0 lfd, 0 xoris 0x8000, 0 lis 0x4330 stack-packs):
   every instruction is a register op, transcribed verbatim. The 5 sda21 sites:
   the lwz reads of tree-owned .sbss words lbl_803678F8 (x1) / lbl_803678F4 (x4)
   spell named-external int scalars in plain (r0) form (Q244 monster_800FA600.c exact
   sibling precedent on the same words, typed by load width). The lbl_8032B3C0
   flag-set lis@ha/addi@l pair transcribes verbatim over extern char[] (monster_800F2E70
   precedent; data:byte -> char). The 2 bl sites over fn_8000D354 read extern void decls.
   The 19 local labels spell L+last-5-hex. No scheduler fillers (48 00 00 04 absent;
   row-2334/2338 peephole wall not hit, -opt level=0 not needed); zero addic. sites
   (row-2788/Q283 wall not hit). The TU emits no .sdata2 of its own, shifts no pool,
   needs no home grant. splits.txt + configure.py rename .s->.c, ranges untouched.
*/

extern void fn_8000D354(...);
extern char lbl_8032B3C0[];
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800FB0F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r5, r5, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r4, lbl_803678F8(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    slwi r3, r3, 2
    lwz r6, 0xc(r4)
    add r3, r5, r3
    cmpwi r0, 0x3
    addi r3, r3, 0x8
    beq Lfb1c8
    bge Lfb154
    cmpwi r0, 0x1
    beq Lfb180
    bge Lfb198
    cmpwi r0, 0x0
    bge Lfb164
    b Lfb1f8
    Lfb154:
    cmpwi r0, 0x5
    beq Lfb1e0
    bge Lfb1f8
    b Lfb1ac
    Lfb164:
    lwz r5, 0x0(r3)
    xor r0, r5, r6
    srawi r3, r0, 1
    and r0, r0, r5
    subf r0, r0, r3
    srwi r0, r0, 31
    b Lfb1fc
    Lfb180:
    lwz r0, 0x0(r3)
    srwi r3, r6, 31
    srawi r5, r0, 31
    subfc r0, r6, r0
    adde r0, r5, r3
    b Lfb1fc
    Lfb198:
    lwz r0, 0x0(r3)
    subf r0, r0, r6
    cntlzw r0, r0
    srwi r0, r0, 5
    b Lfb1fc
    Lfb1ac:
    lwz r0, 0x0(r3)
    xor r0, r6, r0
    srawi r3, r0, 1
    and r0, r0, r6
    subf r0, r0, r3
    srwi r0, r0, 31
    b Lfb1fc
    Lfb1c8:
    lwz r0, 0x0(r3)
    srawi r5, r6, 31
    srwi r3, r0, 31
    subfc r0, r0, r6
    adde r0, r5, r3
    b Lfb1fc
    Lfb1e0:
    lwz r0, 0x0(r3)
    subf r3, r0, r6
    subf r0, r6, r0
    or r0, r3, r0
    srwi r0, r0, 31
    b Lfb1fc
    Lfb1f8:
    li r0, 0x0
    Lfb1fc:
    clrlwi. r0, r0, 24
    beq Lfb298
    lwz r0, lbl_803678F4(r0)
    li r30, 0x0
    lwz r29, 0x10(r4)
    cmpwi r0, 0x0
    bne Lfb224
    lwz r3, 0x238(r31)
    bl fn_8000D354
    b Lfb22c
    Lfb224:
    lwz r3, 0x23c(r31)
    bl fn_8000D354
    Lfb22c:
    cmpwi r29, 0x0
    beq Lfb274
    b Lfb240
    Lfb238:
    addi r3, r3, 0x1c
    addi r30, r30, 0x1
    Lfb240:
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    bne Lfb238
    lwz r0, 0xc(r3)
    cmpw r0, r29
    bne Lfb238
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lfb26c
    stb r30, 0x250(r31)
    b Lfb2c0
    Lfb26c:
    stb r30, 0x251(r31)
    b Lfb2c0
    Lfb274:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lfb28c
    li r0, 0x0
    stb r0, 0x250(r31)
    b Lfb2c0
    Lfb28c:
    li r0, 0x0
    stb r0, 0x251(r31)
    b Lfb2c0
    Lfb298:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lfb2b4
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b Lfb2c0
    Lfb2b4:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    Lfb2c0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}