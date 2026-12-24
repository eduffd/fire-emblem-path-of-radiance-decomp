
extern void CARDClose(...);
extern void CARDOpen(...);
extern void CARDReadAsync(...);
extern void CARDUnmount(...);
extern void OSGetTick(...);
extern void fn_800056CC(...);
extern void ProcJumpToLabel(...);
extern void DestroyProcInstance(...);
extern void fn_800EB80C(...);
extern void memset(...);

extern unsigned char lbl_802725D8[];
extern unsigned char lbl_80320C20[];

asm void fn_800EA57C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80320C20@l
    addis r4, r4, 0x1
    stw r31, 0xc(r1)
    lwz r0, -0x5ffc(r4)
    cmpwi r0, 0x0
    bge LEA5C8
    li r4, 0x63
    bl ProcJumpToLabel
    lis r3, lbl_80320C20@ha
    li r0, 0x0
    addi r3, r3, lbl_80320C20@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b LEA5CC
    LEA5C8:
    li r4, 0x0
    LEA5CC:
    clrlwi. r0, r4, 24
    bne LEA680
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r31, r3, 0x1
    lbz r0, -0x5fe7(r31)
    cmplwi r0, 0x0
    beq LEA600
    mr r3, r31
    subi r3, r3, 0x5fe4
    bl CARDClose
    li r0, 0x0
    stb r0, -0x5fe7(r31)
    LEA600:
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r31, r3, 0x1
    lbz r0, -0x5fe8(r31)
    cmplwi r0, 0x0
    beq LEA62C
    beq LEA62C
    lwz r3, -0x6000(r31)
    bl CARDUnmount
    li r0, 0x0
    stb r0, -0x5fe8(r31)
    LEA62C:
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r31, r3, 0x1
    bl OSGetTick
    lwz r0, -0x5fd0(r31)
    lis r4, 0x1062
    lis r6, lbl_802725D8@ha
    lis r5, 0x8000
    subf r0, r0, r3
    addi r4, r4, 0x4dd3
    stw r0, -0x5fd0(r31)
    addi r3, r6, lbl_802725D8@l
    addi r3, r3, 0xac
    lwz r0, 0xf8(r5)
    lwz r5, -0x5fd0(r31)
    srwi r0, r0, 2
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    divwu r4, r5, r0
    crxor 6, 6, 6
    bl fn_800056CC
    LEA680:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_800EA694(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80320C20@l
    stmw r27, 0xc(r1)
    addis r31, r4, 0x1
    mr r30, r3
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge LEA6E4
    li r4, 0x63
    bl ProcJumpToLabel
    lis r3, lbl_80320C20@ha
    li r0, 0x0
    addi r3, r3, lbl_80320C20@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b LEA6E8
    LEA6E4:
    li r4, 0x0
    LEA6E8:
    clrlwi. r0, r4, 24
    bne LEA7B8
    lis r4, lbl_80320C20@ha
    lis r3, lbl_802725D8@ha
    addi r4, r4, lbl_80320C20@l
    addis r5, r4, 0x1
    addi r4, r3, lbl_802725D8@l
    subi r27, r5, 0x5fe4
    lwz r3, -0x6000(r5)
    mr r5, r27
    addi r4, r4, 0x70
    bl CARDOpen
    stw r3, -0x5ffc(r31)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, -0x4
    beq LEA72C
    b LEA738
    LEA72C:
    mr r3, r30
    bl DestroyProcInstance
    b LEA7B8
    LEA738:
    lis r4, lbl_80320C20@ha
    lis r3, 0x5555
    addi r4, r4, lbl_80320C20@l
    lis r5, 0x2
    addis r28, r4, 0x1
    addi r4, r3, 0x5555
    lwz r3, -0x5fcc(r28)
    addi r5, r5, 0x6000
    bl memset
    lis r4, lbl_80320C20@ha
    lis r3, fn_800EB80C@ha
    addi r5, r4, lbl_80320C20@l
    li r0, 0x1
    addis r29, r5, 0x1
    lis r4, 0x2
    stb r0, -0x5fe7(r29)
    addi r7, r3, fn_800EB80C@l
    addi r5, r4, 0x6000
    mr r3, r27
    stb r0, -0x5fe6(r29)
    li r6, 0x0
    lwz r4, -0x5fcc(r28)
    bl CARDReadAsync
    stw r3, -0x5ffc(r31)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge LEA7B8
    mr r3, r30
    li r4, 0x63
    bl ProcJumpToLabel
    li r0, 0x0
    stb r0, -0x5fe6(r29)
    LEA7B8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
