extern void fn_800EB73C(...);
extern void fn_800EB874(...);
extern void fn_800063D8(...);
extern void fn_8000C198(...);
extern void fn_800EC058(...);
extern void fn_801E28D0(...);
extern void fn_801E6D44(...);
extern void fn_80224F14(...);
extern void fn_80225810(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_8027B880;
extern unsigned char lbl_8032AC20;

asm void fn_800EB73C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032AC20@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032AC20@l
    stw r31, 0x1c(r1)
    addis r31, r4, 0x1
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge L_800EB798
    li r4, 0x63
    bl fn_8000C198
    lis r3, lbl_8032AC20@ha
    li r0, 0x0
    addi r3, r3, lbl_8032AC20@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b L_800EB79C
    L_800EB798:
    li r4, 0x0
    L_800EB79C:
    clrlwi. r0, r4, 24
    bne L_800EB854
    lis r4, lbl_8032AC20@ha
    lis r3, 0x2
    addi r4, r4, lbl_8032AC20@l
    li r0, 0x1
    addis r29, r4, 0x1
    addi r5, r3, 0x6000
    stb r0, -0x5fe7(r29)
    li r4, 0x0
    lwz r3, -0x5fcc(r29)
    bl fn_800063D8
    lis r4, lbl_8027B880@ha
    lwz r3, -0x5fcc(r29)
    addi r4, r4, lbl_8027B880@l
    addi r4, r4, 0xf7
    bl fn_8023D1A0
    lwz r3, -0x5fcc(r29)
    addi r3, r3, 0x2000
    bl fn_801E28D0
    lwz r3, -0x5fcc(r29)
    addi r3, r3, 0x2000
    bl fn_801E6D44
    lis r3, lbl_8032AC20@ha
    lis r4, fn_800EC058@ha
    addi r3, r3, lbl_8032AC20@l
    lis r5, 0x2
    addis r28, r3, 0x1
    li r0, 0x1
    stb r0, -0x5fe6(r28)
    mr r3, r28
    addi r7, r4, fn_800EC058@l
    addi r5, r5, 0x6000
    lwz r4, -0x5fcc(r29)
    li r6, 0x0
    subi r3, r3, 0x5fe4
    bl fn_80225810
    stw r3, -0x5ffc(r31)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge L_800EB854
    mr r3, r30
    li r4, 0x63
    bl fn_8000C198
    li r0, 0x0
    stb r0, -0x5fe6(r28)
    L_800EB854:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800EB874(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032AC20@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032AC20@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    addis r30, r4, 0x1
    stw r29, 0x14(r1)
    lwz r0, -0x5ffc(r30)
    cmpwi r0, 0x0
    bge L_800EB8CC
    li r4, 0x63
    bl fn_8000C198
    lis r3, lbl_8032AC20@ha
    li r0, 0x0
    addi r3, r3, lbl_8032AC20@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b L_800EB8D0
    L_800EB8CC:
    li r4, 0x0
    L_800EB8D0:
    clrlwi. r0, r4, 24
    bne L_800EB93C
    lis r3, lbl_8032AC20@ha
    lis r4, lbl_8027B880@ha
    addi r5, r3, lbl_8032AC20@l
    li r0, 0x1
    addis r29, r5, 0x1
    lis r3, fn_800EC058@ha
    stb r0, -0x5fe6(r29)
    mr r6, r29
    addi r4, r4, lbl_8027B880@l
    addi r7, r3, fn_800EC058@l
    lis r5, 0x2
    lwz r3, -0x6000(r29)
    addi r4, r4, 0x89
    subi r6, r6, 0x5fe4
    addi r5, r5, 0x6000
    bl fn_80224F14
    stw r3, -0x5ffc(r30)
    lwz r0, -0x5ffc(r30)
    cmpwi r0, 0x0
    bge L_800EB93C
    mr r3, r31
    li r4, 0x63
    bl fn_8000C198
    li r0, 0x0
    stb r0, -0x5fe6(r29)
    L_800EB93C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
