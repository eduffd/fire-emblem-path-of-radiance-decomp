
extern void OperatorDelete(...);
extern void DestroyString(...);
extern void fn_800DE99C(...);
extern void fn_800DEE90(...);
extern void fn_800DEE94(...);
extern void fn_800DEE98(...);
extern void fn_800DEEBC(...);
extern void fn_800DEEC4(...);
extern void fn_800DEEFC(...);

asm void fn_800DEA50(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r3
    lwz r29, 0x0(r4)
    cmplwi r29, 0x0
    beq Ldec5c
    lwz r28, 0x0(r29)
    cmplwi r28, 0x0
    beq Ldeb50
    lwz r27, 0x0(r28)
    cmplwi r27, 0x0
    beq Ldead4
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq Ldea9c
    bl fn_800DEA50
    Ldea9c:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq Ldeab0
    mr r3, r31
    bl fn_800DEA50
    Ldeab0:
    mr r3, r31
    bl fn_800DEEFC
    addi r4, r27, 0xc
    bl fn_800DEEC4
    mr r3, r31
    bl fn_800DEEBC
    mr r4, r27
    li r5, 0x1
    bl fn_800DEE98
    Ldead4:
    lwz r27, 0x4(r28)
    cmplwi r27, 0x0
    beq Ldeb2c
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq Ldeaf4
    mr r3, r31
    bl fn_800DEA50
    Ldeaf4:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq Ldeb08
    mr r3, r31
    bl fn_800DEA50
    Ldeb08:
    mr r3, r31
    bl fn_800DEEFC
    addi r4, r27, 0xc
    bl fn_800DEEC4
    mr r3, r31
    bl fn_800DEEBC
    mr r4, r27
    li r5, 0x1
    bl fn_800DEE98
    Ldeb2c:
    mr r3, r31
    bl fn_800DEEFC
    addi r3, r28, 0xc
    li r4, -0x1
    bl fn_800DE99C
    mr r3, r31
    bl fn_800DEEBC
    mr r3, r28
    bl OperatorDelete
    Ldeb50:
    lwz r27, 0x4(r29)
    cmplwi r27, 0x0
    beq Ldec30
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq Ldebb4
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq Ldeb7c
    mr r3, r31
    bl fn_800DEA50
    Ldeb7c:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq Ldeb90
    mr r3, r31
    bl fn_800DEA50
    Ldeb90:
    mr r3, r31
    bl fn_800DEEFC
    addi r4, r28, 0xc
    bl fn_800DEEC4
    mr r3, r31
    bl fn_800DEEBC
    mr r4, r28
    li r5, 0x1
    bl fn_800DEE98
    Ldebb4:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq Ldec0c
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq Ldebd4
    mr r3, r31
    bl fn_800DEA50
    Ldebd4:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq Ldebe8
    mr r3, r31
    bl fn_800DEA50
    Ldebe8:
    mr r3, r31
    bl fn_800DEEFC
    addi r4, r28, 0xc
    bl fn_800DEEC4
    mr r3, r31
    bl fn_800DEEBC
    mr r4, r28
    li r5, 0x1
    bl fn_800DEE98
    Ldec0c:
    mr r3, r31
    bl fn_800DEEFC
    addi r3, r27, 0xc
    li r4, -0x1
    bl fn_800DE99C
    mr r3, r31
    bl fn_800DEEBC
    mr r3, r27
    bl OperatorDelete
    Ldec30:
    mr r3, r31
    bl fn_800DEE94
    addic. r0, r29, 0xc
    beq Ldec4c
    addi r3, r29, 0xc
    li r4, -0x1
    bl DestroyString
    Ldec4c:
    addi r3, r31, 0x4
    bl fn_800DEE90
    mr r3, r29
    bl OperatorDelete
    Ldec5c:
    lwz r27, 0x4(r30)
    cmplwi r27, 0x0
    beq Ldee54
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq Lded48
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq Ldeccc
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq Ldec94
    mr r3, r31
    bl fn_800DEA50
    Ldec94:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq Ldeca8
    mr r3, r31
    bl fn_800DEA50
    Ldeca8:
    mr r3, r31
    bl fn_800DEEFC
    addi r4, r29, 0xc
    bl fn_800DEEC4
    mr r3, r31
    bl fn_800DEEBC
    mr r4, r29
    li r5, 0x1
    bl fn_800DEE98
    Ldeccc:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq Lded24
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq Ldecec
    mr r3, r31
    bl fn_800DEA50
    Ldecec:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq Lded00
    mr r3, r31
    bl fn_800DEA50
    Lded00:
    mr r3, r31
    bl fn_800DEEFC
    addi r4, r29, 0xc
    bl fn_800DEEC4
    mr r3, r31
    bl fn_800DEEBC
    mr r4, r29
    li r5, 0x1
    bl fn_800DEE98
    Lded24:
    mr r3, r31
    bl fn_800DEEFC
    addi r3, r28, 0xc
    li r4, -0x1
    bl fn_800DE99C
    mr r3, r31
    bl fn_800DEEBC
    mr r3, r28
    bl OperatorDelete
    Lded48:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq Ldee28
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq Ldedac
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq Lded74
    mr r3, r31
    bl fn_800DEA50
    Lded74:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq Lded88
    mr r3, r31
    bl fn_800DEA50
    Lded88:
    mr r3, r31
    bl fn_800DEEFC
    addi r4, r29, 0xc
    bl fn_800DEEC4
    mr r3, r31
    bl fn_800DEEBC
    mr r4, r29
    li r5, 0x1
    bl fn_800DEE98
    Ldedac:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq Ldee04
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq Ldedcc
    mr r3, r31
    bl fn_800DEA50
    Ldedcc:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq Ldede0
    mr r3, r31
    bl fn_800DEA50
    Ldede0:
    mr r3, r31
    bl fn_800DEEFC
    addi r4, r29, 0xc
    bl fn_800DEEC4
    mr r3, r31
    bl fn_800DEEBC
    mr r4, r29
    li r5, 0x1
    bl fn_800DEE98
    Ldee04:
    mr r3, r31
    bl fn_800DEEFC
    addi r3, r28, 0xc
    li r4, -0x1
    bl fn_800DE99C
    mr r3, r31
    bl fn_800DEEBC
    mr r3, r28
    bl OperatorDelete
    Ldee28:
    mr r3, r31
    bl fn_800DEE94
    addic. r0, r27, 0xc
    beq Ldee44
    addi r3, r27, 0xc
    li r4, -0x1
    bl DestroyString
    Ldee44:
    addi r3, r31, 0x4
    bl fn_800DEE90
    mr r3, r27
    bl OperatorDelete
    Ldee54:
    addic. r0, r30, 0xc
    beq Ldee74
    addic. r0, r30, 0xc
    beq Ldee74
    lwz r3, 0x14(r30)
    cmplwi r3, 0x0
    beq Ldee74
    bl OperatorDelete
    Ldee74:
    mr r3, r30
    bl OperatorDelete
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
