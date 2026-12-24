
extern void OperatorDelete(...);
extern void HeapAlloc(...);
extern void fn_8022CF78(...);
extern void fprintf(...);

extern char __files[];
extern char lbl_80270350[];

asm void fn_800C9BC4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr. r27, r5
    mr r26, r3
    mr r29, r4
    mr r28, r6
    beq Lca004
    lis r3, 0x4000
    subi r0, r3, 0x1
    cmplw r27, r0
    bgt Lc9c08
    lwz r3, 0x4(r26)
    subf r0, r27, r0
    cmplw r3, r0
    ble Lc9c2c
    Lc9c08:
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x136
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Lc9c2c:
    lwz r0, 0x4(r26)
    lwz r4, 0x0(r26)
    add r30, r0, r27
    cmplw r30, r4
    bgt Lc9d9c
    lwz r3, 0x8(r26)
    slwi r0, r0, 2
    mr r6, r28
    add r5, r3, r0
    subf r0, r29, r5
    srawi r0, r0, 2
    addze r3, r0
    subf r0, r27, r3
    slwi r0, r0, 2
    subf r0, r0, r5
    cmplw r0, r28
    bgt Lc9c80
    cmplw r28, r5
    bge Lc9c80
    slwi r0, r27, 2
    add r6, r28, r0
    Lc9c80:
    cmplwi r3, 0x0
    beq Lc9d0c
    addi r3, r5, 0x3
    cmplw r5, r29
    slwi r0, r27, 2
    subf r3, r29, r3
    add r4, r5, r0
    srwi r3, r3, 2
    ble Lc9d0c
    srwi. r0, r3, 3
    mtctr r0
    beq Lc9cfc
    Lc9cb0:
    lwz r0, -0x4(r5)
    stw r0, -0x4(r4)
    lwz r0, -0x8(r5)
    stw r0, -0x8(r4)
    lwz r0, -0xc(r5)
    stw r0, -0xc(r4)
    lwz r0, -0x10(r5)
    stw r0, -0x10(r4)
    lwz r0, -0x14(r5)
    stw r0, -0x14(r4)
    lwz r0, -0x18(r5)
    stw r0, -0x18(r4)
    lwz r0, -0x1c(r5)
    stw r0, -0x1c(r4)
    lwzu r0, -0x20(r5)
    stwu r0, -0x20(r4)
    bdnz Lc9cb0
    andi. r3, r3, 0x7
    beq Lc9d0c
    Lc9cfc:
    mtctr r3
    Lc9d00:
    lwzu r0, -0x4(r5)
    stwu r0, -0x4(r4)
    bdnz Lc9d00
    Lc9d0c:
    cmplwi r27, 0x0
    mr r4, r29
    mr r3, r27
    beq Lc9d8c
    srwi. r0, r27, 3
    mtctr r0
    beq Lc9d78
    Lc9d28:
    lwz r0, 0x0(r6)
    stw r0, 0x0(r4)
    lwz r0, 0x0(r6)
    stw r0, 0x4(r4)
    lwz r0, 0x0(r6)
    stw r0, 0x8(r4)
    lwz r0, 0x0(r6)
    stw r0, 0xc(r4)
    lwz r0, 0x0(r6)
    stw r0, 0x10(r4)
    lwz r0, 0x0(r6)
    stw r0, 0x14(r4)
    lwz r0, 0x0(r6)
    stw r0, 0x18(r4)
    lwz r0, 0x0(r6)
    stw r0, 0x1c(r4)
    addi r4, r4, 0x20
    bdnz Lc9d28
    andi. r3, r3, 0x7
    beq Lc9d8c
    Lc9d78:
    mtctr r3
    Lc9d7c:
    lwz r0, 0x0(r6)
    stw r0, 0x0(r4)
    addi r4, r4, 0x4
    bdnz Lc9d7c
    Lc9d8c:
    lwz r0, 0x4(r26)
    add r0, r0, r27
    stw r0, 0x4(r26)
    b Lca004
    Lc9d9c:
    lwz r31, 0x8(r26)
    cmplwi r4, 0x0
    li r0, 0x1
    subf r3, r31, r29
    srawi r3, r3, 2
    addze r24, r3
    beq Lc9dbc
    mr r0, r4
    Lc9dbc:
    lis r3, 0x2000
    mr r29, r0
    subi r0, r3, 0x1
    lis r3, 0x4000
    b Lc9de4
    Lc9dd0:
    cmplw r29, r0
    bge Lc9de0
    slwi r29, r29, 1
    b Lc9de4
    Lc9de0:
    subi r29, r3, 0x1
    Lc9de4:
    cmplw r30, r29
    bgt Lc9dd0
    slwi r3, r29, 2
    bl HeapAlloc
    mr. r25, r3
    bne Lc9e20
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x7c
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Lc9e20:
    stw r25, 0x8(r26)
    cmplwi r27, 0x0
    slwi r6, r24, 2
    mr r3, r27
    lwz r0, 0x8(r26)
    add r4, r0, r6
    beq Lc9eac
    srwi. r0, r27, 3
    mtctr r0
    beq Lc9e98
    Lc9e48:
    lwz r0, 0x0(r28)
    stw r0, 0x0(r4)
    lwz r0, 0x0(r28)
    stw r0, 0x4(r4)
    lwz r0, 0x0(r28)
    stw r0, 0x8(r4)
    lwz r0, 0x0(r28)
    stw r0, 0xc(r4)
    lwz r0, 0x0(r28)
    stw r0, 0x10(r4)
    lwz r0, 0x0(r28)
    stw r0, 0x14(r4)
    lwz r0, 0x0(r28)
    stw r0, 0x18(r4)
    lwz r0, 0x0(r28)
    stw r0, 0x1c(r4)
    addi r4, r4, 0x20
    bdnz Lc9e48
    andi. r3, r3, 0x7
    beq Lc9eac
    Lc9e98:
    mtctr r3
    Lc9e9c:
    lwz r0, 0x0(r28)
    stw r0, 0x0(r4)
    addi r4, r4, 0x4
    bdnz Lc9e9c
    Lc9eac:
    cmplwi r31, 0x0
    beq Lc9ffc
    add r7, r31, r6
    lwz r5, 0x8(r26)
    addi r3, r7, 0x3
    mr r4, r31
    subf r3, r31, r3
    cmplw r31, r7
    srwi r3, r3, 2
    bge Lc9f4c
    srwi. r0, r3, 3
    mtctr r0
    beq Lc9f34
    Lc9ee0:
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r5)
    lwz r0, 0x8(r4)
    stw r0, 0x8(r5)
    lwz r0, 0xc(r4)
    stw r0, 0xc(r5)
    lwz r0, 0x10(r4)
    stw r0, 0x10(r5)
    lwz r0, 0x14(r4)
    stw r0, 0x14(r5)
    lwz r0, 0x18(r4)
    stw r0, 0x18(r5)
    lwz r0, 0x1c(r4)
    addi r4, r4, 0x20
    stw r0, 0x1c(r5)
    addi r5, r5, 0x20
    bdnz Lc9ee0
    andi. r3, r3, 0x7
    beq Lc9f4c
    Lc9f34:
    mtctr r3
    Lc9f38:
    lwz r0, 0x0(r4)
    addi r4, r4, 0x4
    stw r0, 0x0(r5)
    addi r5, r5, 0x4
    bdnz Lc9f38
    Lc9f4c:
    lwz r4, 0x4(r26)
    slwi r0, r27, 2
    add r5, r6, r0
    lwz r3, 0x8(r26)
    slwi r0, r4, 2
    add r4, r31, r0
    add r5, r3, r5
    addi r3, r4, 0x3
    subf r3, r7, r3
    cmplw r7, r4
    srwi r3, r3, 2
    bge Lc9ff4
    srwi. r0, r3, 3
    mtctr r0
    beq Lc9fdc
    Lc9f88:
    lwz r0, 0x0(r7)
    stw r0, 0x0(r5)
    lwz r0, 0x4(r7)
    stw r0, 0x4(r5)
    lwz r0, 0x8(r7)
    stw r0, 0x8(r5)
    lwz r0, 0xc(r7)
    stw r0, 0xc(r5)
    lwz r0, 0x10(r7)
    stw r0, 0x10(r5)
    lwz r0, 0x14(r7)
    stw r0, 0x14(r5)
    lwz r0, 0x18(r7)
    stw r0, 0x18(r5)
    lwz r0, 0x1c(r7)
    addi r7, r7, 0x20
    stw r0, 0x1c(r5)
    addi r5, r5, 0x20
    bdnz Lc9f88
    andi. r3, r3, 0x7
    beq Lc9ff4
    Lc9fdc:
    mtctr r3
    Lc9fe0:
    lwz r0, 0x0(r7)
    addi r7, r7, 0x4
    stw r0, 0x0(r5)
    addi r5, r5, 0x4
    bdnz Lc9fe0
    Lc9ff4:
    mr r3, r31
    bl OperatorDelete
    Lc9ffc:
    stw r30, 0x4(r26)
    stw r29, 0x0(r26)
    Lca004:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
