
extern void GetProcInstanceByIndex(...);
extern void fn_8000B920(...);
extern void fn_8000CA64(...);
extern void CreateProcInstance(...);
extern void StartSoundEffect(...);
extern unsigned char lbl_80284548[];
extern unsigned char lbl_80284588[];
asm void BuildMenuItems(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_80284548@ha
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r28, r3
    addi r3, r6, lbl_80284548@l
    mr r25, r5
    bl fn_8000CA64
    clrlwi. r0, r25, 24
    mr r29, r3
    beq L800243CC
    stb r25, 0x2b(r29)
    L800243CC:
    li r30, 0x0
    li r0, -0x1
    stb r30, 0x60(r29)
    mr r31, r30
    stb r0, 0x62(r29)
    L800243E0:
    mr r3, r28
    mr r4, r31
    lwz r12, 0x4(r28)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    mr. r25, r3
    beq L800244EC
    lwz r12, 0x0(r3)
    mr r4, r25
    clrlwi r5, r31, 24
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    mr r26, r3
    cmplwi r0, 0x3
    beq L800244E4
    cmplwi r0, 0x1
    bne L80024448
    lbz r0, 0x62(r29)
    extsb. r0, r0
    bge L80024444
    lbz r0, 0x60(r29)
    stb r0, 0x62(r29)
    L80024444:
    li r26, 0x0
    L80024448:
    lis r3, lbl_80284588@ha
    mr r4, r29
    addi r3, r3, lbl_80284588@l
    bl CreateProcInstance
    mr r27, r3
    mr r3, r28
    stw r25, 0x34(r27)
    stb r31, 0x3a(r27)
    lbz r0, 0x60(r29)
    stb r0, 0x3b(r27)
    stb r26, 0x39(r27)
    lwz r12, 0x4(r28)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    sth r3, 0x30(r27)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    add r3, r30, r3
    li r0, 0x0
    sth r3, 0x32(r27)
    mr r3, r28
    stw r0, 0x3c(r27)
    lwz r12, 0x4(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    add r30, r30, r3
    mr r3, r27
    bl fn_8000B920
    lbz r4, 0x60(r29)
    addi r0, r4, 0x1
    extsb r4, r4
    stb r0, 0x60(r29)
    addi r0, r4, 0x40
    stbx r3, r29, r0
    L800244E4:
    addi r31, r31, 0x1
    b L800243E0
    L800244EC:
    lbz r0, 0x62(r29)
    extsb. r0, r0
    bge L80024500
    li r0, 0x0
    stb r0, 0x62(r29)
    L80024500:
    stw r28, 0x3c(r29)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    sth r3, 0x30(r29)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    sth r3, 0x32(r29)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    sth r3, 0x34(r29)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh. r0, r3
    beq L80024584
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    sth r3, 0x36(r29)
    b L800245C0
    L80024584:
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lbz r0, 0x60(r29)
    extsb r0, r0
    mullw r30, r3, r0
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    add r0, r3, r30
    sth r0, 0x36(r29)
    L800245C0:
    lbz r5, 0x62(r29)
    li r0, -0x1
    mr r3, r28
    mr r4, r29
    stb r5, 0x63(r29)
    sth r0, 0x38(r29)
    sth r0, 0x3a(r29)
    lwz r12, 0x4(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r28
    mr r4, r29
    lwz r12, 0x4(r28)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r29)
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    lbz r0, 0x62(r29)
    mr r25, r3
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    lwz r3, 0x34(r3)
    mr r4, r29
    mr r5, r25
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x64(r12)
    mtctr r12
    bctrl
    sth r3, 0x28(r29)
    li r0, 0x1
    mr r3, r28
    stb r0, 0x61(r29)
    lwz r12, 0x4(r28)
    lwz r12, 0x70(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L800246A4
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x70(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl StartSoundEffect
    L800246A4:
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L800246C8
    li r0, -0x1
    stb r0, 0x62(r29)
    L800246C8:
    mr r3, r29
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800246E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x2
    stw r31, 0xc(r1)
    mr r31, r3
    stb r0, 0x61(r3)
    lwz r3, 0x3c(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x68(r12)
    mtctr r12
    bctrl
    sth r3, 0x28(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

