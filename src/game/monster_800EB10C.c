
typedef int s32;

extern void ProcJumpToLabel(...);
extern void fn_800EB80C(...);
extern s32 CARDOpen(s32 chan, const char* fileName, void* fileInfo);
extern s32 CARDClose(void* fileInfo);
extern s32 CARDDeleteAsync(s32 chan, const char* fileName, void* callback);

extern unsigned char lbl_802725D8[];
extern unsigned char lbl_80320C20[];

asm void fn_800EB10C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80320C20@l
    stw r31, 0x1c(r1)
    addis r31, r4, 0x1
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge LB160
    li r4, 0x63
    bl ProcJumpToLabel
    lis r3, lbl_80320C20@ha
    li r0, 0x0
    addi r3, r3, lbl_80320C20@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b LB164
    LB160:
    li r4, 0x0
    LB164:
    clrlwi. r0, r4, 24
    bne LB1F4
    lis r4, lbl_80320C20@ha
    lis r3, lbl_802725D8@ha
    addi r4, r4, lbl_80320C20@l
    addis r29, r4, 0x1
    addi r4, r3, lbl_802725D8@l
    subi r30, r29, 0x5fe4
    lwz r3, -0x6000(r29)
    mr r5, r30
    addi r4, r4, 0x70
    bl CARDOpen
    cmpwi r3, -0x4
    beq LB1DC
    mr r3, r30
    bl CARDClose
    lis r3, lbl_80320C20@ha
    lis r4, lbl_802725D8@ha
    addi r5, r3, lbl_80320C20@l
    li r0, 0x1
    addis r5, r5, 0x1
    addi r4, r4, lbl_802725D8@l
    stb r0, -0x5fe6(r5)
    lis r3, fn_800EB80C@ha
    addi r5, r3, fn_800EB80C@l
    addi r4, r4, 0x70
    lwz r3, -0x6000(r29)
    bl CARDDeleteAsync
    stw r3, -0x5ffc(r31)
    b LB1F4
    LB1DC:
    li r0, 0x0
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    stw r0, -0x5ffc(r31)
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    LB1F4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}