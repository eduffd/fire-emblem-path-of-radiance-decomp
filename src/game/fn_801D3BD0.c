
extern void DestroyProcInstances(...);
extern void DestroyProcInstance(...);
extern void fn_8006EDA0(...);
extern void HeapFree(...);
extern void fn_801457B4(...);
extern void fn_80161F7C(...);
extern unsigned char lbl_80299A78[];
extern unsigned char lbl_80299C58[];

asm void fn_801D3BD0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    lis r3, lbl_80299C58@ha
    addi r3, r3, lbl_80299C58@l
    lwz r28, 0x30(r27)
    bl DestroyProcInstances
    lis r3, lbl_80299A78@ha
    li r30, 0x0
    addi r29, r3, lbl_80299A78@l
    mr r31, r30
    LD3C04:
    lwz r0, 0x8(r29)
    cmplwi r0, 0x0
    beq LD3C18
    addi r3, r29, 0x8
    bl fn_8006EDA0
    LD3C18:
    addi r30, r30, 0x1
    stw r31, 0x8(r29)
    cmpwi r30, 0x28
    addi r29, r29, 0xc
    blt LD3C04
    lbz r0, 0x5a(r28)
    cmplwi r0, 0x0
    beq LD3C3C
    bl fn_80161F7C
    LD3C3C:
    lwz r3, 0xc(r28)
    cmplwi r3, 0x0
    beq LD3C4C
    bl DestroyProcInstance
    LD3C4C:
    lwz r0, 0x8(r28)
    cmplwi r0, 0x0
    beq LD3C60
    addi r3, r28, 0x8
    bl fn_8006EDA0
    LD3C60:
    mr r3, r28
    bl HeapFree
    li r0, 0x0
    stw r0, 0x30(r27)
    bl fn_801457B4
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
