/* game/btlanm_80036B20.s whole-unit conversion (FIED-22 wave-63 lane Q235).
   Registered asm unit (.text 0x80036B20-0x80036E48, 808B, 2 fns, 202 insns,
   42 local .L_ labels) sliced from game/btlanm_80036998.s; neighbors
   fn_80036E48/fn_80036EAC already live in their own TUs (rows 511/548).
   Dance-free per census (0 fsubs, 0 lfd, 0 xoris, 0 lis): every instruction
   is a register op, transcribed verbatim in DOL order under nofralloc
   (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars). No sda21
   reads, no .sdata2 of its own, no lis@ha/addi@l pairs, no lwzu, no
   scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall not
   hit). The lone bl site (fn_80016B7C) goes extern void. All 42 local .L_
   labels defined in-unit, spell L+last-5-hex. The dead bne at 0x80036B58
   (CR from 0x80036B48 still set) transcribes verbatim. */

extern void fn_80016B7C(...);

asm void fn_80036B20(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r9, 0x188(r3)
    lwz r4, 0x50(r9)
    cmplwi r4, 0x0
    bne L36b58
    li r3, 0x0
    b L36dc4
    L36b58:
    bne L36b64
    li r6, 0x0
    b L36c3c
    L36b64:
    li r6, 0x0
    mr r5, r6
    mr r8, r6
    b L36c14
    L36b74:
    add r3, r4, r8
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L36c0c
    addic. r7, r3, 0x8
    bne L36b94
    li r0, 0x0
    b L36bdc
    L36b94:
    addi r3, r5, 0x214
    lbz r0, 0x4(r7)
    lbzx r3, r29, r3
    cmplw r3, r0
    bgt L36bb0
    li r0, 0x0
    b L36bdc
    L36bb0:
    lbz r0, 0x5(r7)
    cmplw r3, r0
    bgt L36bc4
    li r0, 0x1
    b L36bdc
    L36bc4:
    lbz r0, 0x6(r7)
    cmplw r3, r0
    bgt L36bd8
    li r0, 0x2
    b L36bdc
    L36bd8:
    li r0, 0x3
    L36bdc:
    clrlwi r0, r0, 24
    cmpwi r0, 0x2
    beq L36c04
    bge L36bf8
    cmpwi r0, 0x1
    bge L36c08
    b L36c0c
    L36bf8:
    cmpwi r0, 0x4
    bge L36c0c
    addi r6, r6, 0x1
    L36c04:
    addi r6, r6, 0x1
    L36c08:
    addi r6, r6, 0x1
    L36c0c:
    addi r8, r8, 0x8
    addi r5, r5, 0x1
    L36c14:
    lwz r3, 0x50(r9)
    cmplwi r3, 0x0
    bne L36c28
    li r0, 0x0
    b L36c30
    L36c28:
    lwz r0, 0x4(r3)
    clrlwi r0, r0, 24
    L36c30:
    clrlwi r0, r0, 24
    cmpw r5, r0
    blt L36b74
    L36c3c:
    cmpwi r6, 0x5
    blt L36c4c
    li r3, 0x0
    b L36dc4
    L36c4c:
    slwi r31, r30, 3
    add r3, r4, r31
    lwz r3, 0x8(r3)
    bl fn_80016B7C
    cmplwi r3, 0x0
    bne L36c6c
    li r3, 0x0
    b L36dc4
    L36c6c:
    lwz r9, 0x188(r3)
    lwz r0, 0x50(r9)
    cmplwi r0, 0x0
    bne L36c84
    li r7, 0x0
    b L36d64
    L36c84:
    li r7, 0x0
    mr r6, r7
    mr r8, r7
    b L36d3c
    L36c94:
    lwz r5, 0x188(r3)
    addi r4, r8, 0x8
    lwz r5, 0x50(r5)
    lwzx r0, r5, r4
    cmplwi r0, 0x0
    beq L36d34
    add. r5, r5, r4
    bne L36cbc
    li r0, 0x0
    b L36d04
    L36cbc:
    addi r4, r6, 0x214
    lbz r0, 0x4(r5)
    lbzx r4, r3, r4
    cmplw r4, r0
    bgt L36cd8
    li r0, 0x0
    b L36d04
    L36cd8:
    lbz r0, 0x5(r5)
    cmplw r4, r0
    bgt L36cec
    li r0, 0x1
    b L36d04
    L36cec:
    lbz r0, 0x6(r5)
    cmplw r4, r0
    bgt L36d00
    li r0, 0x2
    b L36d04
    L36d00:
    li r0, 0x3
    L36d04:
    clrlwi r0, r0, 24
    cmpwi r0, 0x2
    beq L36d2c
    bge L36d20
    cmpwi r0, 0x1
    bge L36d30
    b L36d34
    L36d20:
    cmpwi r0, 0x4
    bge L36d34
    addi r7, r7, 0x1
    L36d2c:
    addi r7, r7, 0x1
    L36d30:
    addi r7, r7, 0x1
    L36d34:
    addi r8, r8, 0x8
    addi r6, r6, 0x1
    L36d3c:
    lwz r4, 0x50(r9)
    cmplwi r4, 0x0
    bne L36d50
    li r0, 0x0
    b L36d58
    L36d50:
    lwz r0, 0x4(r4)
    clrlwi r0, r0, 24
    L36d58:
    clrlwi r0, r0, 24
    cmpw r6, r0
    blt L36c94
    L36d64:
    cmpwi r7, 0x5
    blt L36d74
    li r3, 0x0
    b L36dc4
    L36d74:
    lwz r3, 0x188(r29)
    addi r4, r31, 0x8
    lwz r0, 0x50(r3)
    add. r4, r0, r4
    bne L36d90
    li r3, 0x0
    b L36dc4
    L36d90:
    add r3, r29, r30
    lbz r0, 0x4(r4)
    lbz r5, 0x214(r3)
    li r3, 0x0
    cmplw r5, r0
    beq L36dc0
    lbz r0, 0x5(r4)
    cmplw r5, r0
    beq L36dc0
    lbz r0, 0x6(r4)
    cmplw r5, r0
    bne L36dc4
    L36dc0:
    li r3, 0x1
    L36dc4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80036DE0(...) {
    nofralloc
    li r5, 0x0
    lwz r4, 0x188(r4)
    lwz r7, 0x188(r3)
    mr r6, r5
    b L36e18
    L36df4:
    lwz r3, 0x50(r7)
    addi r0, r6, 0x8
    lwzx r0, r3, r0
    cmplw r0, r4
    bne L36e10
    extsb r3, r5
    blr
    L36e10:
    addi r6, r6, 0x8
    addi r5, r5, 0x1
    L36e18:
    lwz r3, 0x50(r7)
    cmplwi r3, 0x0
    bne L36e2c
    li r0, 0x0
    b L36e34
    L36e2c:
    lwz r0, 0x4(r3)
    clrlwi r0, r0, 24
    L36e34:
    clrlwi r0, r0, 24
    cmpw r5, r0
    blt L36df4
    li r3, -0x1
    blr
}
