extern void fn_80245388(...);
extern void fn_802453DC(...);
extern void fn_80245404(...);
extern void fn_8024F5F8(...);
extern void fn_80251518(...);
extern void fn_802526E4(...);
extern void fn_8025292C(...);
extern void fn_8025C5E8(...);
extern unsigned char lbl_8034A244;
extern unsigned char lbl_80366358;
extern unsigned char lbl_80366380;
extern unsigned char lbl_80366388;

asm void fn_80245388(...) {
    nofralloc
    clrlwi r5, r3, 24
    lis r3, lbl_8034A244@ha
    mulli r4, r5, 0x30
    addi r0, r3, lbl_8034A244@l
    add r4, r0, r4
    lbz r0, 0x2d(r4)
    cmplwi r0, 0x4
    beq L_802453D4
    li r0, 0x1
    lwz r3, lbl_80366380(r0)
    slw r0, r0, r5
    and. r0, r3, r0
    beq L_802453D4
    lfs f1, 0x8(r4)
    lfs f0, 0x4(r4)
    fcmpo cr0, f1, f0
    ble L_802453D4
    li r3, 0x1
    blr
    L_802453D4:
    li r3, 0x0
    blr
}

asm void fn_802453DC(...) {
    nofralloc
    lbz r0, lbl_80366358(r0)
    cmplwi r0, 0x0
    beqlr
    clrlwi r0, r3, 24
    lis r3, lbl_8034A244@ha
    mulli r0, r0, 0x30
    addi r3, r3, lbl_8034A244@l
    add r3, r3, r0
    stb r4, 0x2d(r3)
    blr
}

asm void fn_80245404(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r3, 0x2
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r4
    beq L_80245498
    bge L_80245440
    cmpwi r3, 0x0
    beq L_8024544C
    bge L_8024548C
    b L_802454B4
    L_80245440:
    cmpwi r3, 0x4
    bge L_802454B4
    b L_802454A8
    L_8024544C:
    clrlwi r3, r29, 24
    lwz r0, lbl_80366388(r0)
    mulli r31, r3, 0x458
    add r4, r0, r31
    lbz r0, 0x11c(r4)
    cmplwi r0, 0x0
    bne L_802454B4
    bl fn_8025C5E8
    bl fn_8025292C
    lwz r0, lbl_80366388(r0)
    add r3, r0, r31
    lwz r0, 0xf4(r3)
    cmplw r29, r0
    bne L_802454B4
    bl fn_8024F5F8
    b L_802454B4
    L_8024548C:
    clrlwi r3, r29, 24
    bl fn_80251518
    b L_802454B4
    L_80245498:
    clrlwi r3, r29, 24
    bl fn_802526E4
    mr r30, r3
    b L_802454B4
    L_802454A8:
    clrlwi r3, r29, 24
    bl fn_8025C5E8
    bl fn_8025292C
    L_802454B4:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
