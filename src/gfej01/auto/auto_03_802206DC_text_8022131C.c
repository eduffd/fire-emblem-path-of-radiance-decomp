extern void fn_8022131C(...);
extern void TRKInitializeSerialHandler(...);
extern void fn_802213E8(...);
extern void TRKGetInput(...);
extern void fn_80221498(...);
extern void MWTRACE(...);
extern void TRKGetBuffer(...);
extern void fn_80220700(...);
extern void fn_80220718(...);
extern void fn_80220E4C(...);
extern void fn_802210E0(...);
extern void fn_80221150(...);
extern void fn_802211E0(...);
extern void fn_80225864(...);
extern void fn_802258A0(...);
extern unsigned char lbl_8027CF58;
extern unsigned char lbl_8033A948;

asm void fn_8022131C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void TRKInitializeSerialHandler(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A948@ha
    lis r4, lbl_8027CF58@ha
    stw r0, 0x14(r1)
    addi r6, r3, lbl_8033A948@l
    li r0, 0x0
    li r3, -0x1
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8027CF58@l
    addi r4, r31, 0x0
    li r5, 0x40
    stw r3, 0x0(r6)
    li r3, 0x1
    stw r0, 0x8(r6)
    stw r0, 0xc(r6)
    crclr 6
    bl MWTRACE
    addi r4, r31, 0x24
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    addi r4, r31, 0x48
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    addi r4, r31, 0x6c
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    addi r4, r31, 0x8c
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    addi r4, r31, 0xac
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802213E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x2
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_80220700
    lis r3, lbl_8033A948@ha
    li r0, -0x1
    addi r4, r3, lbl_8033A948@l
    stw r31, 0x10(r1)
    addi r3, r1, 0x8
    stw r0, 0x0(r4)
    bl fn_80220718
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKGetInput(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    bl fn_80221498
    mr r31, r3
    cmpwi r31, -0x1
    beq L_80221484
    bl TRKGetBuffer
    addi r3, r1, 0x8
    li r4, 0x2
    bl fn_80220700
    lis r3, lbl_8033A948@ha
    li r0, -0x1
    addi r4, r3, lbl_8033A948@l
    stw r31, 0x10(r1)
    addi r3, r1, 0x8
    stw r0, 0x0(r4)
    bl fn_80220718
    L_80221484:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80221498(...) {
    nofralloc
    stwu r1, -0x8e0(r1)
    mflr r0
    lis r3, lbl_8027CF58@ha
    stw r0, 0x8e4(r1)
    stw r31, 0x8dc(r1)
    addi r31, r3, lbl_8027CF58@l
    stw r30, 0x8d8(r1)
    bl fn_802258A0
    cmpwi r3, 0x0
    bgt L_802214C8
    li r3, -0x1
    b L_802215BC
    L_802214C8:
    addi r3, r1, 0xc
    addi r4, r1, 0x8
    bl fn_802211E0
    mr r30, r3
    addi r4, r31, 0xd0
    li r3, 0x4
    mr r5, r30
    crclr 6
    bl MWTRACE
    lwz r3, 0x8(r1)
    li r4, 0x0
    bl fn_802210E0
    addi r3, r1, 0x10
    li r4, 0x40
    bl fn_80225864
    cmpwi r3, 0x0
    bne L_80221588
    lwz r3, 0x8(r1)
    addi r4, r1, 0x10
    li r5, 0x40
    bl fn_80220E4C
    lwz r3, 0x10(r1)
    lwz r30, 0xc(r1)
    subic. r5, r3, 0x40
    ble L_802215A4
    addi r4, r31, 0xf4
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lwz r4, 0x10(r1)
    addi r3, r1, 0x50
    subi r4, r4, 0x40
    bl fn_80225864
    cmpwi r3, 0x0
    bne L_80221568
    lwz r3, 0x8(r1)
    addi r4, r1, 0x50
    lwz r5, 0x10(r1)
    bl fn_80220E4C
    b L_802215A4
    L_80221568:
    addi r4, r31, 0x110
    li r3, 0x8
    crclr 6
    bl MWTRACE
    mr r3, r30
    bl fn_80221150
    li r30, -0x1
    b L_802215A4
    L_80221588:
    addi r4, r31, 0x144
    li r3, 0x8
    crclr 6
    bl MWTRACE
    mr r3, r30
    bl fn_80221150
    li r30, -0x1
    L_802215A4:
    mr r5, r30
    addi r4, r31, 0x16c
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r30
    L_802215BC:
    lwz r0, 0x8e4(r1)
    lwz r31, 0x8dc(r1)
    lwz r30, 0x8d8(r1)
    mtlr r0
    addi r1, r1, 0x8e0
    blr
}
