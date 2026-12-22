extern void fn_80253A00(...);
extern void fn_80253A54(...);
extern void fn_80253A7C(...);
extern void fn_8025DDA4(...);
extern void fn_8025FD40(...);
extern void fn_80260F0C(...);
extern void fn_802611D8(...);
extern void fn_8026B260(...);
extern unsigned char lbl_8035A5C4;
extern unsigned char lbl_80376C78;
extern unsigned char lbl_80376CA0;
extern unsigned char lbl_80376CA8;

asm void fn_80253A00(...) {
    nofralloc
    clrlwi r5, r3, 24
    lis r3, lbl_8035A5C4@ha
    mulli r4, r5, 0x30
    addi r0, r3, lbl_8035A5C4@l
    add r4, r0, r4
    lbz r0, 0x2d(r4)
    cmplwi r0, 0x4
    beq L_80253A4C
    li r0, 0x1
    lwz r3, lbl_80376CA0(r0)
    slw r0, r0, r5
    and. r0, r3, r0
    beq L_80253A4C
    lfs f1, 0x8(r4)
    lfs f0, 0x4(r4)
    fcmpo cr0, f1, f0
    ble L_80253A4C
    li r3, 0x1
    blr
    L_80253A4C:
    li r3, 0x0
    blr
}

asm void fn_80253A54(...) {
    nofralloc
    lbz r0, lbl_80376C78(r0)
    cmplwi r0, 0x0
    beqlr
    clrlwi r0, r3, 24
    lis r3, lbl_8035A5C4@ha
    mulli r0, r0, 0x30
    addi r3, r3, lbl_8035A5C4@l
    add r3, r3, r0
    stb r4, 0x2d(r3)
    blr
}

asm void fn_80253A7C(...) {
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
    beq L_80253B10
    bge L_80253AB8
    cmpwi r3, 0x0
    beq L_80253AC4
    bge L_80253B04
    b L_80253B2C
    L_80253AB8:
    cmpwi r3, 0x4
    bge L_80253B2C
    b L_80253B20
    L_80253AC4:
    clrlwi r3, r29, 24
    lwz r0, lbl_80376CA8(r0)
    mulli r31, r3, 0x458
    add r4, r0, r31
    lbz r0, 0x11c(r4)
    cmplwi r0, 0x0
    bne L_80253B2C
    bl fn_8026B260
    bl fn_802611D8
    lwz r0, lbl_80376CA8(r0)
    add r3, r0, r31
    lwz r0, 0xf4(r3)
    cmplw r29, r0
    bne L_80253B2C
    bl fn_8025DDA4
    b L_80253B2C
    L_80253B04:
    clrlwi r3, r29, 24
    bl fn_8025FD40
    b L_80253B2C
    L_80253B10:
    mr r3, r29
    bl fn_80260F0C
    mr r30, r3
    b L_80253B2C
    L_80253B20:
    clrlwi r3, r29, 24
    bl fn_8026B260
    bl fn_802611D8
    L_80253B2C:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
