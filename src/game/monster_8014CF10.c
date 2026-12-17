/* game/monster_8014CF10.s whole-unit asm-to-C conversion (FIED-22 wave-68
   lane Q256, COORDINATION row FIED-22-Q256).
   1 fn fn_8014CF48, 175 insns, .text 0x8014CF48-0x8014D204 (700B; residual
   slice of the monster_8014A25C carve - sibling fn_8014CF10 56B already
   split to game/fn_8014CF10.c, row 361), one nofralloc register-asm TU
   transcribed verbatim in DOL order, prologue/epilogue/blr included
   (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars) - the
   scheduler never runs over asm-function bodies, so the
   scheduling/register-allocation products match by construction. Rows
   361/368's naive-C wall is bypassed: the two-pseudo address idiom (DOL
   post-call coloring counter li r4 / loop-base addi r5 vs landed sibling
   fn_8014CC5C's counter r5 / base r4, ~17 + 13 source spellings) never
   needs a naive C shape - none is attempted. Dance-free census (0 fsubs,
   0 lfd, 0 xoris 0x8000, 0 lis 0x4330 stack-packs; zero float instructions
   at all): every instruction is a register op, transcribed verbatim;
   standing order 22 dissolved per the Q4/Q8/Q48-Q76 precedent chain. The
   1 bl site over fn_80106DC8 reads an extern void decl (monster_801EAA38.c
   precedent). The 2 mtctr + bdnz counted loops transcribe free. The 4 .L_
   labels spell L+last-5-hex, collision-free (unit range
   0x8014CF48-0x8014D204). Zero lbl_ data refs, zero sda21, zero
   lis@ha/addi@l pairs, zero crclr/crset, zero stmw/lmw, zero lwzu, zero
   psq quantizers, zero li-immediate-to-label sites (both li are pure
   immediates), zero 48 00 00 04 scheduler fillers (rows 2334/2338 wall not
   hit; default flags, no -opt level=0). Label census carries only
   fn_/lbl_/.L_ names (Q5 lesson; no __files-form or jumptable_* externs).
   splits.txt + configure.py rename .s->.c, ranges untouched.
*/

extern void fn_80106DC8(...);

asm void fn_8014CF48(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    li r0, 0x0
    stw r31, 0x8c(r1)
    mr r31, r3
    stb r0, 0x544(r3)
    mr r3, r4
    addi r4, r1, 0x8
    bl fn_80106DC8
    cmpwi r3, 0x0
    li r4, 0x0
    ble L4d1ec
    cmpwi r3, 0x8
    subi r6, r3, 0x8
    ble L4d18c
    addi r0, r6, 0x7
    addi r5, r1, 0x8
    srwi r0, r0, 3
    mtctr r0
    cmpwi r6, 0x0
    ble L4d18c
    L4cfa0:
    lbz r0, 0x544(r31)
    lbz r8, 0x1(r5)
    extsb r0, r0
    lbz r7, 0x0(r5)
    slwi r6, r0, 1
    addi r0, r6, 0x545
    stbx r7, r31, r0
    lbz r0, 0x544(r31)
    extsb r0, r0
    slwi r6, r0, 1
    addi r0, r6, 0x546
    stbx r8, r31, r0
    lbz r6, 0x544(r31)
    addi r0, r6, 0x1
    stb r0, 0x544(r31)
    lbz r0, 0x544(r31)
    lbz r8, 0x3(r5)
    extsb r0, r0
    lbz r7, 0x2(r5)
    slwi r6, r0, 1
    addi r0, r6, 0x545
    stbx r7, r31, r0
    lbz r0, 0x544(r31)
    extsb r0, r0
    slwi r6, r0, 1
    addi r0, r6, 0x546
    stbx r8, r31, r0
    lbz r6, 0x544(r31)
    addi r0, r6, 0x1
    stb r0, 0x544(r31)
    lbz r0, 0x544(r31)
    lbz r8, 0x5(r5)
    extsb r0, r0
    lbz r7, 0x4(r5)
    slwi r6, r0, 1
    addi r0, r6, 0x545
    stbx r7, r31, r0
    lbz r0, 0x544(r31)
    extsb r0, r0
    slwi r6, r0, 1
    addi r0, r6, 0x546
    stbx r8, r31, r0
    lbz r6, 0x544(r31)
    addi r0, r6, 0x1
    stb r0, 0x544(r31)
    lbz r0, 0x544(r31)
    lbz r8, 0x7(r5)
    extsb r0, r0
    lbz r7, 0x6(r5)
    slwi r6, r0, 1
    addi r0, r6, 0x545
    stbx r7, r31, r0
    lbz r0, 0x544(r31)
    extsb r0, r0
    slwi r6, r0, 1
    addi r0, r6, 0x546
    stbx r8, r31, r0
    lbz r6, 0x544(r31)
    addi r0, r6, 0x1
    stb r0, 0x544(r31)
    lbz r0, 0x544(r31)
    lbz r8, 0x9(r5)
    extsb r0, r0
    lbz r7, 0x8(r5)
    slwi r6, r0, 1
    addi r0, r6, 0x545
    stbx r7, r31, r0
    lbz r0, 0x544(r31)
    extsb r0, r0
    slwi r6, r0, 1
    addi r0, r6, 0x546
    stbx r8, r31, r0
    lbz r6, 0x544(r31)
    addi r0, r6, 0x1
    stb r0, 0x544(r31)
    lbz r0, 0x544(r31)
    lbz r8, 0xb(r5)
    extsb r0, r0
    lbz r7, 0xa(r5)
    slwi r6, r0, 1
    addi r0, r6, 0x545
    stbx r7, r31, r0
    lbz r0, 0x544(r31)
    extsb r0, r0
    slwi r6, r0, 1
    addi r0, r6, 0x546
    stbx r8, r31, r0
    lbz r6, 0x544(r31)
    addi r0, r6, 0x1
    stb r0, 0x544(r31)
    lbz r0, 0x544(r31)
    lbz r8, 0xd(r5)
    extsb r0, r0
    lbz r7, 0xc(r5)
    slwi r6, r0, 1
    addi r0, r6, 0x545
    stbx r7, r31, r0
    lbz r0, 0x544(r31)
    extsb r0, r0
    slwi r6, r0, 1
    addi r0, r6, 0x546
    stbx r8, r31, r0
    lbz r6, 0x544(r31)
    addi r4, r4, 0x8
    addi r0, r6, 0x1
    stb r0, 0x544(r31)
    lbz r0, 0x544(r31)
    lbz r8, 0xf(r5)
    extsb r0, r0
    lbz r7, 0xe(r5)
    slwi r6, r0, 1
    addi r5, r5, 0x10
    addi r0, r6, 0x545
    stbx r7, r31, r0
    lbz r0, 0x544(r31)
    extsb r0, r0
    slwi r6, r0, 1
    addi r0, r6, 0x546
    stbx r8, r31, r0
    lbz r6, 0x544(r31)
    addi r0, r6, 0x1
    stb r0, 0x544(r31)
    bdnz L4cfa0
    L4d18c:
    slwi r5, r4, 1
    addi r6, r1, 0x8
    subf r0, r4, r3
    add r6, r6, r5
    mtctr r0
    cmpw r4, r3
    bge L4d1ec
    L4d1a8:
    lbz r0, 0x544(r31)
    lbz r7, 0x1(r6)
    extsb r0, r0
    lbz r5, 0x0(r6)
    slwi r4, r0, 1
    addi r6, r6, 0x2
    addi r0, r4, 0x545
    stbx r5, r31, r0
    lbz r0, 0x544(r31)
    extsb r0, r0
    slwi r4, r0, 1
    addi r0, r4, 0x546
    stbx r7, r31, r0
    lbz r4, 0x544(r31)
    addi r0, r4, 0x1
    stb r0, 0x544(r31)
    bdnz L4d1a8
    L4d1ec:
    lwz r0, 0x94(r1)
    extsb r3, r3
    lwz r31, 0x8c(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
