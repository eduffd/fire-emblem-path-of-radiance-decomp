
extern void FindNamedEntry(...);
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
    bl FindNamedEntry
    b Lfb22c
    Lfb224:
    lwz r3, 0x23c(r31)
    bl FindNamedEntry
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