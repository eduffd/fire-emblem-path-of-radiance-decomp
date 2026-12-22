extern void fn_80025EBC(...);
extern void fn_80025F84(...);
extern void fn_8002609C(...);
extern void fn_8001BDA4(...);
extern void fn_8001BE3C(...);
extern void fn_8001C840(...);
extern void fn_80036EC0(...);
extern void fn_800725DC(...);
extern void fn_8008F834(...);
extern void fn_801A23D8(...);
extern void fn_801A2470(...);
extern void fn_801B52D4(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80262D68;
extern unsigned char lbl_8032EEFC;

asm void fn_80025EBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032EEFC@ha
    li r7, 0x0
    stw r0, 0x14(r1)
    addi r5, r4, lbl_8032EEFC@l
    addi r6, r5, 0x2e0
    lwz r4, 0x190(r5)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    bne L_80025EF8
    lbz r0, 0x2c6(r5)
    cmplwi r0, 0x0
    beq L_80025EF8
    mr r7, r5
    L_80025EF8:
    lis r4, lbl_8032EEFC@ha
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    clrlwi. r0, r0, 31
    bne L_80025F2C
    lwz r4, 0x190(r6)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    bne L_80025F2C
    lbz r0, 0x2c6(r6)
    cmplwi r0, 0x0
    beq L_80025F2C
    mr r7, r6
    L_80025F2C:
    cmplwi r7, 0x0
    bne L_80025F3C
    li r3, 0x0
    b L_80025F74
    L_80025F3C:
    lwz r4, 0x28c(r7)
    cmplwi r4, 0x0
    beq L_80025F50
    lbz r0, 0x12(r4)
    b L_80025F54
    L_80025F50:
    li r0, 0xc
    L_80025F54:
    clrlwi r0, r0, 24
    mr r4, r3
    extsb r3, r0
    li r5, -0x1
    li r6, -0x1
    li r7, -0x1
    bl fn_8008F834
    li r3, 0x1
    L_80025F74:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025F84(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8032EEFC@ha
    li r6, 0x0
    stw r0, 0x54(r1)
    addi r4, r4, lbl_8032EEFC@l
    addi r5, r4, 0x2e0
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_80025FC0
    mr r6, r4
    L_80025FC0:
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    lwz r0, 0xcac(r3)
    andi. r0, r0, 0x5
    bne L_80025FE8
    lwz r3, 0x190(r5)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_80025FE8
    mr r6, r5
    L_80025FE8:
    cmplwi r6, 0x0
    beq L_80026008
    lbz r0, 0x1a8(r6)
    extsb. r0, r0
    beq L_80026008
    lbz r0, 0x2c7(r6)
    cmplwi r0, 0x0
    bne L_80026010
    L_80026008:
    li r3, 0x0
    b L_80026084
    L_80026010:
    addic. r3, r6, 0x28c
    beq L_80026024
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    bne L_8002602C
    L_80026024:
    li r3, 0x0
    b L_80026084
    L_8002602C:
    beq L_80026038
    lbz r30, 0x15(r4)
    b L_8002603C
    L_80026038:
    li r30, 0x0
    L_8002603C:
    bl fn_8001C840
    lis r4, lbl_80262D68@ha
    clrlwi r5, r30, 24
    addi r4, r4, lbl_80262D68@l
    mr r6, r3
    addi r3, r1, 0x8
    addi r5, r5, 0x60
    addi r4, r4, 0x1da
    crclr 6
    bl fn_8022C550
    lis r3, lbl_80262D68@ha
    mr r5, r31
    addi r4, r3, lbl_80262D68@l
    addi r3, r1, 0x8
    addi r4, r4, 0x1f3
    li r6, 0x0
    bl fn_801B52D4
    li r3, 0x1
    L_80026084:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8002609C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032EEFC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8032EEFC@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 23, 23
    beq L_800260D8
    li r3, 0x0
    b L_80026184
    L_800260D8:
    bl fn_801A23D8
    mr. r30, r3
    bne L_800260EC
    li r3, 0x0
    b L_80026184
    L_800260EC:
    lwz r3, 0x190(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_80026104
    li r3, 0x0
    b L_80026184
    L_80026104:
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A2470
    li r28, 0x0
    mr r29, r3
    L_80026118:
    mr r3, r29
    mr r4, r28
    bl fn_80036EC0
    cmplwi r3, 0x0
    beq L_80026174
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_80026174
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 25
    beq L_80026174
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8001BE3C
    lwz r3, 0x280(r30)
    mr r5, r31
    addi r4, r1, 0x8
    bl fn_800725DC
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001BDA4
    li r3, 0x1
    b L_80026184
    L_80026174:
    addi r28, r28, 0x1
    cmpwi r28, 0x8
    blt L_80026118
    li r3, 0x0
    L_80026184:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
