/* game/monster_8014A25C_fn_8014BC10.s whole-unit asm-to-C conversion (FIED-22 wave-67 lane Q250).
   1 fn fn_8014BC10, 180 insns, .text 0x8014BC10-0x8014BEE0 (720B; the row-332
   parked fn), one nofralloc register-asm TU transcribed verbatim in DOL order
   (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars). Dance-free
   census (0 fsubs, 0 lfd, 0 xoris 0x8000, 0 lis 0x4330 stack-packs): every
   instruction is a register op, transcribed verbatim. Both walls dissolve:
   row 332's 8-variant register-assignment wall and row 1450's reverted
   wave-15 bank - whole-unit register-asm transcription needs no register
   assignment. The 2 array pairs (lbl_802B14E4 x1, lbl_802CA264 x1, both
   .bss tree-owned) transcribe verbatim over extern unsigned char[]
   (data:byte vocabulary; the Q248 monster_801A0F68 sibling precedent reads
   the same lbl_802B14E4 word at the same 0x280 stride). The 4 bl sites over
   2 out-of-unit targets (fn_80019F04 x3, fn_80015320 x1) read extern void
   decls (recipe precedent). The 1 mtctr r0 site is a counted bdnz loop
   (0x35 count, 3 unrolled 0x280-stride bodies) and transcribes free
   (btlanm_80040844 precedent). The lis r3, 0x5555 / addi r0, r3, 0x5556
   magic-div pair is a pure immediate, transcribed verbatim. Zero sda21
   reads, zero crclr/crset, zero stmw/lmw, zero lwzu/psq, zero bctrl, zero
   scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall not
   hit, -opt level=0 not needed). The 20 local .L_ labels spell
   L+last-5-hex. The TU emits no .sdata2 of its own, shifts no pool, needs
   no home grant. splits.txt + configure.py rename .s->.c, ranges untouched.
*/

extern void fn_80015320(...);
extern void fn_80019F04(...);
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];

asm void fn_8014BC10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    lbz r3, 0x10(r3)
    cmplwi r3, 0x5a
    bge L4BC40
    li r3, 0x2d
    b L4BEC4
L4BC40:
    bge L4BC4C
    li r5, 0x2d
    b L4BC98
L4BC4C:
    bl fn_80019F04
    lha r4, 0x12(r30)
    li r5, 0x45
    lbz r0, 0x57(r3)
    cmpw r4, r0
    bgt L4BC98
    lbz r0, 0x56(r3)
    li r5, 0x44
    cmpw r4, r0
    bgt L4BC98
    lbz r0, 0x55(r3)
    li r5, 0x43
    cmpw r4, r0
    bgt L4BC98
    lbz r0, 0x54(r3)
    li r5, 0x42
    cmpw r4, r0
    bgt L4BC98
    li r5, 0x41
L4BC98:
    lbz r3, 0x10(r30)
    clrlwi r0, r5, 24
    subfic r31, r0, 0x45
    cmplwi r3, 0x5a
    bge L4BCB4
    li r4, 0x2d
    b L4BD2C
L4BCB4:
    lis r4, lbl_802CA264@ha
    li r29, 0x0
    addi r4, r4, lbl_802CA264@l
    lwz r4, 0x48(r4)
    b L4BCDC
L4BCC8:
    lwz r0, 0x1a0(r4)
    lwz r4, 0x184(r4)
    rlwinm. r0, r0, 0, 16, 16
    beq L4BCDC
    addi r29, r29, 0x1
L4BCDC:
    cmplwi r4, 0x0
    bne L4BCC8
    bl fn_80019F04
    lbz r0, 0x5b(r3)
    li r4, 0x45
    cmpw r29, r0
    bgt L4BD2C
    lbz r0, 0x5a(r3)
    li r4, 0x44
    cmpw r29, r0
    bgt L4BD2C
    lbz r0, 0x59(r3)
    li r4, 0x43
    cmpw r29, r0
    bgt L4BD2C
    lbz r0, 0x58(r3)
    li r4, 0x42
    cmpw r29, r0
    bgt L4BD2C
    li r4, 0x41
L4BD2C:
    lbz r0, 0x10(r30)
    clrlwi r3, r4, 24
    subfic r3, r3, 0x45
    cmplwi r0, 0x5a
    add r31, r31, r3
    bge L4BD4C
    li r4, 0x2d
    b L4BE9C
L4BD4C:
    addi r4, r1, 0x8
    li r29, 0x0
    li r3, 0x4
    bl fn_80015320
    lis r3, lbl_802B14E4@ha
    li r0, 0x35
    addi r5, r3, lbl_802B14E4@l
    addi r3, r1, 0x8
    li r6, 0x1
    mtctr r0
L4BD74:
    clrlwi. r4, r6, 24
    beq L4BD8C
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r7, r5, r0
    b L4BD90
L4BD8C:
    li r7, 0x0
L4BD90:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L4BDB8
    lwz r4, 0x190(r7)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L4BDB8
    lhz r0, 0x22c(r7)
    add r29, r29, r0
L4BDB8:
    addi r6, r6, 0x1
    clrlwi. r4, r6, 24
    beq L4BDD4
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r7, r5, r0
    b L4BDD8
L4BDD4:
    li r7, 0x0
L4BDD8:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L4BE00
    lwz r4, 0x190(r7)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L4BE00
    lhz r0, 0x22c(r7)
    add r29, r29, r0
L4BE00:
    addi r6, r6, 0x1
    clrlwi. r4, r6, 24
    beq L4BE1C
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r7, r5, r0
    b L4BE20
L4BE1C:
    li r7, 0x0
L4BE20:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L4BE48
    lwz r4, 0x190(r7)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L4BE48
    lhz r0, 0x22c(r7)
    add r29, r29, r0
L4BE48:
    addi r6, r6, 0x1
    bdnz L4BD74
    lbz r3, 0x10(r30)
    bl fn_80019F04
    lbz r0, 0x5f(r3)
    li r4, 0x45
    cmpw r29, r0
    blt L4BE9C
    lbz r0, 0x5e(r3)
    li r4, 0x44
    cmpw r29, r0
    blt L4BE9C
    lbz r0, 0x5d(r3)
    li r4, 0x43
    cmpw r29, r0
    blt L4BE9C
    lbz r0, 0x5c(r3)
    li r4, 0x42
    cmpw r29, r0
    blt L4BE9C
    li r4, 0x41
L4BE9C:
    clrlwi r0, r4, 24
    lis r3, 0x5555
    subfic r0, r0, 0x45
    add r31, r31, r0
    addi r0, r3, 0x5556
    mulhw r3, r0, r31
    srwi r0, r3, 31
    add r0, r3, r0
    subfic r0, r0, 0x45
    clrlwi r3, r0, 24
L4BEC4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
