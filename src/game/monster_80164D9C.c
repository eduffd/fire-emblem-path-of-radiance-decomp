/* game/monster_80164D9C.s whole-unit conversion (lane FIED-22-Q291).
   Both fns transcribed verbatim as nofralloc register-asm (recipe
   83c9b199; rows 2175/2185/2186/2195/2198): DOL order, prologue/
   epilogue/blr included. Dance-free census (0 fsubs, 0 sda21, 0
   lis@ha/addi@l, 0 crset/crclr, 0 mtctr/bctrl, 0 lwzu/psq/addic, no
   scheduler fillers, default flags), so no -opt level=0 and the TU
   emits no .sdata2 of its own. The three bl sites read one out-of-unit
   target as an extern void decl. .L_ labels spell L+last-5-hex. The
   row-2002/2033 clamp-prologue rotation wall (fn_80164E78) falls by
   construction: verbatim register ops, no register allocation. */

extern void fn_80037BD0(...);

asm void fn_80164D9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r0, 0x60(r3)
    clrlwi r0, r0, 30
    cmpwi r0, 0x2
    beq L64DF4
    bge L64DDC
    cmpwi r0, 0x1
    bge L64DE8
    b L64E08
    L64DDC:
    cmpwi r0, 0x4
    bge L64E08
    b L64E00
    L64DE8:
    li r3, 0x0
    li r29, 0x4
    b L64E08
    L64DF4:
    li r3, 0x4
    li r29, 0x8
    b L64E08
    L64E00:
    li r3, 0x0
    li r29, 0x8
    L64E08:
    mr r30, r3
    extsb r31, r29
    b L64E30
    L64E14:
    lwz r3, 0x58(r28)
    extsb r4, r30
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L64E3C
    addi r30, r30, 0x1
    L64E30:
    extsb r0, r30
    cmpw r0, r31
    blt L64E14
    L64E3C:
    extsb r3, r30
    extsb r0, r29
    cmpw r3, r0
    li r0, -0x1
    bge L64E54
    mr r0, r3
    L64E54:
    extsh r3, r0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80164E78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    extsh. r0, r31
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bge L64F78
    li r31, 0x0
    b L64F78
    L64EAC:
    extsh. r0, r31
    blt L64ED4
    extsh r0, r31
    cmpwi r0, 0x3
    bgt L64ED4
    lwz r0, 0x60(r30)
    clrlwi. r0, r0, 31
    bne L64ED4
    li r0, 0x0
    b L64F6C
    L64ED4:
    extsh r0, r31
    cmpwi r0, 0x4
    blt L64EFC
    cmpwi r0, 0x7
    bgt L64EFC
    lwz r0, 0x60(r30)
    rlwinm. r0, r0, 0, 30, 30
    bne L64EFC
    li r0, 0x0
    b L64F6C
    L64EFC:
    extsh r28, r31
    lwz r3, 0x58(r30)
    mr r4, r28
    bl fn_80037BD0
    lwz r0, 0x5c(r30)
    mr r29, r3
    cmpwi r0, 0x1
    bne L64F5C
    lwz r0, 0x0(r29)
    cmplwi r0, 0x0
    bne L64F5C
    extsh. r0, r31
    beq L64F54
    mr r0, r28
    cmpwi r0, 0x4
    beq L64F54
    lwz r3, 0x58(r30)
    subi r4, r28, 0x1
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L64F5C
    L64F54:
    li r0, 0x1
    b L64F6C
    L64F5C:
    lwz r3, 0x0(r29)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    L64F6C:
    clrlwi. r0, r0, 24
    bne L64F84
    addi r31, r31, 0x1
    L64F78:
    extsh r0, r31
    cmpwi r0, 0x8
    blt L64EAC
    L64F84:
    extsh r0, r31
    li r3, -0x1
    cmpwi r0, 0x8
    bge L64F98
    mr r3, r0
    L64F98:
    lwz r0, 0x24(r1)
    extsh r3, r3
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}