/* game/monster_801CFDD4_mid.s whole-unit asm-to-C conversion (FIED-22 wave-64 lane Q240).
   1 fn fn_801CFEF4, 195 insns, .text 0x801CFEF4-0x801D0200 (780B; residual middle
   fragment of the w25f carve, row 1507), one nofralloc register-asm TU transcribed
   verbatim in DOL order (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars).
   Dance-free census (0 fsubs, 0 lfd, 0 xoris 0x8000, 0 lis 0x4330 stack-packs):
   every instruction is a register op, transcribed verbatim. The 12 sda21 sites:
   the 10 lwz reads of tree-owned .sdata2 words lbl_8036B540-564 (defined u8[4] in
   game/data_8036B508.c) spell named-external int scalars in plain (r0) form
   (autoproc_80056B0C Q129 precedent, typed by load width); the jump-table pair
   lis r3, jumptable_80299954@ha / addi r3, r3, jumptable_80299954@l transcribes
   verbatim over extern char[] (the .data table lives in game/data_80295ED4.s),
   with mtctr/bctr free. The 2 local .L_ labels spell L+last-5-hex (Lcff30,
   Ld01f8). No scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall
   not hit, -opt level=0 not needed). The TU emits no .sdata2 of its own, shifts
   no pool, needs no home grant. splits.txt + configure.py rename .s->.c, ranges
   untouched.
*/

extern char jumptable_80299954[];
extern int lbl_8036B540;
extern int lbl_8036B544;
extern int lbl_8036B548;
extern int lbl_8036B54C;
extern int lbl_8036B550;
extern int lbl_8036B554;
extern int lbl_8036B558;
extern int lbl_8036B55C;
extern int lbl_8036B560;
extern int lbl_8036B564;

asm void fn_801CFEF4(...) {
    nofralloc
    mulli r5, r4, 0xe
    stwu r1, -0x30(r1)
    li r0, 0x0
    li r6, 0x1
    addi r5, r5, 0x60
    add r5, r3, r5
    stb r0, 0x0(r5)
    stb r6, 0x1(r5)
    stb r4, 0x2(r5)
    stb r0, 0x3(r5)
    lwz r3, 0x24(r3)
    lhz r0, 0x4(r3)
    cmpwi r0, 0x0
    beq Lcff30
    b Ld01f8
    Lcff30:
    lbz r0, 0x2(r5)
    extsb r0, r0
    cmplwi r0, 0x9
    bgt Ld01f8
    lis r3, jumptable_80299954@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80299954@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    sth r6, 0x8(r5)
    li r3, 0x33
    li r0, 0x2c
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B540(r0)
    stw r0, 0x2c(r1)
    lbz r3, 0x2c(r1)
    lbz r0, 0x2d(r1)
    stb r3, 0xa(r5)
    lbz r3, 0x2e(r1)
    stb r0, 0xb(r5)
    lbz r0, 0x2f(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    b Ld01f8
    li r0, 0x2
    li r3, 0x17
    sth r0, 0x8(r5)
    li r0, 0x9c
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B544(r0)
    stw r0, 0x28(r1)
    lbz r3, 0x28(r1)
    lbz r0, 0x29(r1)
    stb r3, 0xa(r5)
    lbz r3, 0x2a(r1)
    stb r0, 0xb(r5)
    lbz r0, 0x2b(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    b Ld01f8
    li r0, 0x3
    li r3, 0x124
    sth r0, 0x8(r5)
    li r0, 0x7
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B548(r0)
    stw r0, 0x24(r1)
    lbz r3, 0x24(r1)
    lbz r0, 0x25(r1)
    stb r3, 0xa(r5)
    lbz r3, 0x26(r1)
    stb r0, 0xb(r5)
    lbz r0, 0x27(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    b Ld01f8
    li r0, 0x4
    li r3, 0xb0
    sth r0, 0x8(r5)
    li r0, 0x66
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B54C(r0)
    stw r0, 0x20(r1)
    lbz r3, 0x20(r1)
    lbz r0, 0x21(r1)
    stb r3, 0xa(r5)
    lbz r3, 0x22(r1)
    stb r0, 0xb(r5)
    lbz r0, 0x23(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    b Ld01f8
    li r0, 0x5
    li r3, 0xdd
    sth r0, 0x8(r5)
    li r0, 0xa6
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B550(r0)
    stw r0, 0x1c(r1)
    lbz r3, 0x1c(r1)
    lbz r0, 0x1d(r1)
    stb r3, 0xa(r5)
    lbz r3, 0x1e(r1)
    stb r0, 0xb(r5)
    lbz r0, 0x1f(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    b Ld01f8
    li r0, 0x6
    li r3, 0xfa
    sth r0, 0x8(r5)
    li r0, 0x157
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B554(r0)
    stw r0, 0x18(r1)
    lbz r3, 0x18(r1)
    lbz r0, 0x19(r1)
    stb r3, 0xa(r5)
    lbz r3, 0x1a(r1)
    stb r0, 0xb(r5)
    lbz r0, 0x1b(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    b Ld01f8
    li r0, 0x7
    li r3, 0x6c
    sth r0, 0x8(r5)
    li r0, 0x13b
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B558(r0)
    stw r0, 0x14(r1)
    lbz r3, 0x14(r1)
    lbz r0, 0x15(r1)
    stb r3, 0xa(r5)
    lbz r3, 0x16(r1)
    stb r0, 0xb(r5)
    lbz r0, 0x17(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    b Ld01f8
    li r0, 0x8
    li r3, 0x32
    sth r0, 0x8(r5)
    li r0, 0xdc
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B55C(r0)
    stw r0, 0x10(r1)
    lbz r3, 0x10(r1)
    lbz r0, 0x11(r1)
    stb r3, 0xa(r5)
    lbz r3, 0x12(r1)
    stb r0, 0xb(r5)
    lbz r0, 0x13(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    b Ld01f8
    li r0, 0x9
    li r3, 0xb0
    sth r0, 0x8(r5)
    li r0, 0x66
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B560(r0)
    stw r0, 0xc(r1)
    lbz r3, 0xc(r1)
    lbz r0, 0xd(r1)
    stb r3, 0xa(r5)
    lbz r3, 0xe(r1)
    stb r0, 0xb(r5)
    lbz r0, 0xf(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    b Ld01f8
    li r0, 0x5
    li r3, 0xdd
    sth r0, 0x8(r5)
    li r0, 0xa6
    sth r3, 0x4(r5)
    sth r0, 0x6(r5)
    lwz r0, lbl_8036B564(r0)
    stw r0, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0xa(r5)
    lbz r3, 0xa(r1)
    stb r0, 0xb(r5)
    lbz r0, 0xb(r1)
    stb r3, 0xc(r5)
    stb r0, 0xd(r5)
    Ld01f8:
    addi r1, r1, 0x30
    blr
}
