
extern char __files[];
extern char lbl_80367AD8;
extern int fprintf(void* arg0, const char* arg1, ...);
extern void Prim2DSetRgbScale(...);
extern void Prim2DSetAlphaScale(...);
extern void fn_80009B98(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void OperatorDelete(...);
extern void HeapAlloc(...);
extern void fn_8022CF78(...);
extern unsigned char lbl_80276A80[];

asm void fn_8013FC68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r3)
    lwz r4, 0x0(r3)
    stw r0, 0x0(r5)
    stw r0, 0x4(r4)
    lwz r0, 0x0(r3)
    lwz r4, 0x4(r3)
    stw r0, 0x0(r4)
    bl OperatorDelete
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    subi r3, r3, 0x1
    stw r3, 0x0(r30)
    stw r0, 0x0(r29)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013FCE0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r31, r4
    mr r30, r3
    mr r26, r5
    mr r27, r6
    addi r28, r31, 0x4
    li r3, 0xc
    bl HeapAlloc
    mr. r29, r3
    bne L3FD34
    lis r4, __files@ha
    lis r3, lbl_80276A80@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80276A80@l
    addi r3, r5, 0xa0
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    L3FD34:
    addic. r3, r29, 0x8
    stw r28, 0x8(r1)
    stw r29, 0xc(r1)
    beq L3FD4C
    lwz r0, 0x0(r27)
    stw r0, 0x0(r3)
    L3FD4C:
    lwz r4, 0x0(r26)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r31)
    stw r5, 0x0(r30)
    b L3FD8C
    bl OperatorDelete
    L3FD8C:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013FDA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x14(r1)
    lwz r5, 0x34(r3)
    cmplwi r5, 0x0
    beq L3FDC8
    lwz r3, 0x38(r4)
    lwz r0, 0x8(r3)
    b L3FDCC
    L3FDC8:
    li r0, 0x0
    L3FDCC:
    cmplwi r0, 0x0
    beq L3FDFC
    cmplwi r5, 0x0
    beq L3FDE8
    lwz r3, 0x38(r4)
    lwz r3, 0x8(r3)
    b L3FDEC
    L3FDE8:
    li r3, 0x0
    L3FDEC:
    lwz r12, 0x0(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    L3FDFC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013FE0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, lbl_80367AD8(r0)
    extsb. r0, r0
    bgt L3FE88
    lbz r0, 0x30(r29)
    extsb. r0, r0
    bgt L3FE88
    lwz r31, 0x3c(r29)
    addi r30, r29, 0x38
    b L3FE80
    L3FE4C:
    lwz r3, 0x8(r31)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lwz r3, 0x8(r31)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lwz r31, 0x4(r31)
    L3FE80:
    cmplw r31, r30
    bne L3FE4C
    L3FE88:
    bl Prim2DBeginStateSetup
    bl fn_80009B98
    li r3, 0xff
    bl Prim2DSetAlphaScale
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}