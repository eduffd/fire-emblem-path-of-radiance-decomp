
extern unsigned int OSGetEuRgb60Mode(void);
extern void BuildMenuItems(...);
extern void HeapAlloc(...);
extern void fn_8013CE10(...);
extern void fn_8013CE7C(...);
extern void fn_8013CED0(...);
extern char lbl_8036844C;
extern char lbl_8036844D;
extern unsigned char lbl_802820B8[];
extern unsigned char lbl_8029B798[];
extern unsigned char lbl_8029B864[];
extern unsigned char lbl_80339348[];
extern unsigned char lbl_80339354[];

asm void fn_802013C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lbz r0, lbl_8036844C(r0)
    extsb. r0, r0
    bne L13F8
    lis r3, lbl_80339348@ha
    addi r3, r3, lbl_80339348@l
    bl fn_8013CE7C
    li r0, 0x1
    stb r0, lbl_8036844C(r0)
    L13F8:
    lbz r0, lbl_8036844D(r0)
    extsb. r0, r0
    bne L1418
    lis r3, lbl_80339354@ha
    addi r3, r3, lbl_80339354@l
    bl fn_8013CE10
    li r0, 0x1
    stb r0, lbl_8036844D(r0)
    L1418:
    lis r4, lbl_80339348@ha
    lis r3, lbl_80339354@ha
    addi r8, r4, lbl_80339348@l
    lis r5, lbl_802820B8@ha
    addi r4, r3, lbl_80339354@l
    lbz r3, 0x9(r8)
    addi r5, r5, lbl_802820B8@l
    lbz r0, 0x9(r4)
    li r7, 0x1
    ori r6, r3, 0x1
    addi r3, r5, 0x7e
    addi r5, r5, 0x91
    ori r0, r0, 0x1
    stw r3, 0x4(r8)
    li r3, 0x30
    stb r7, 0x8(r8)
    stb r6, 0x9(r8)
    stw r5, 0x4(r4)
    stb r7, 0x8(r4)
    stb r0, 0x9(r4)
    bl HeapAlloc
    mr. r30, r3
    beq L14E4
    lis r4, lbl_8029B798@ha
    addi r4, r4, lbl_8029B798@l
    bl fn_8013CED0
    lis r3, lbl_8029B864@ha
    li r4, 0x1c0
    addi r3, r3, lbl_8029B864@l
    li r0, 0xac
    stw r3, 0x4(r30)
    mr r3, r30
    sth r4, 0xc(r30)
    sth r0, 0xe(r30)
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r30
    subfic r0, r0, 0x260
    srawi r0, r0, 1
    sth r0, 0x8(r30)
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    subfic r3, r3, 0x1a8
    li r0, 0x1
    sth r3, 0xa(r30)
    stb r0, 0x24(r30)
    L14E4:
    lis r4, lbl_802820B8@ha
    mr r3, r30
    addi r5, r4, lbl_802820B8@l
    mr r4, r31
    addi r0, r5, 0xa3
    li r5, 0x0
    stw r0, 0x20(r30)
    bl BuildMenuItems
    mr r31, r3
    bl OSGetEuRgb60Mode
    cntlzw r0, r3
    srwi r0, r0, 5
    stb r0, 0x62(r31)
    stb r0, 0x63(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}