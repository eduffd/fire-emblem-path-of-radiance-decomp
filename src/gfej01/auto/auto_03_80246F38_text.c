extern void fn_80246F38(...);
extern void _restgpr_16(...);
extern void _savegpr_16(...);
extern void fn_80247390(...);
extern void fn_8024861C(...);
extern void fn_8025C378(...);
extern void fn_8025D740(...);
extern void fn_8025D778(...);
extern unsigned char lbl_8034B3D8;
extern unsigned char lbl_80366384;
extern unsigned char lbl_803663A0;

asm void fn_80246F38(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savegpr_16
    lbz r21, 0x5b(r1)
    mr r27, r3
    lbz r22, 0x5f(r1)
    mr r28, r4
    lwz r23, 0x60(r1)
    mr r29, r5
    lwz r24, 0x64(r1)
    mr r30, r6
    lwz r25, 0x68(r1)
    mr r31, r7
    lwz r26, 0x6c(r1)
    mr r18, r8
    mr r19, r9
    mr r20, r10
    bl fn_8025D778
    lis r3, lbl_8034B3D8@ha
    li r0, 0x8
    addi r6, r3, lbl_8034B3D8@l
    li r7, 0x0
    mr r3, r6
    mtctr r0
    L_80246FA0:
    lbz r0, 0xc(r3)
    cmplwi r0, 0x0
    beq L_80247044
    lbz r0, 0x70(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x64
    cmplwi r0, 0x0
    beq L_80247044
    lbz r0, 0x70(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x64
    cmplwi r0, 0x0
    beq L_80247044
    lbz r0, 0x70(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x64
    cmplwi r0, 0x0
    beq L_80247044
    lbz r0, 0x70(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x64
    cmplwi r0, 0x0
    beq L_80247044
    lbz r0, 0x70(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x64
    cmplwi r0, 0x0
    beq L_80247044
    lbz r0, 0x70(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x64
    cmplwi r0, 0x0
    beq L_80247044
    lbz r0, 0x70(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x64
    cmplwi r0, 0x0
    beq L_80247044
    addi r3, r3, 0x64
    addi r7, r7, 0x1
    bdnz L_80246FA0
    L_80247044:
    cmplwi r7, 0x40
    beq L_8024736C
    lwz r4, lbl_803663A0(r0)
    L_80247050:
    addis r0, r4, 0x1
    mr r17, r4
    cmplwi r0, 0xffff
    addi r4, r4, 0x1
    bne L_8024706C
    mr r17, r4
    addi r4, r4, 0x1
    L_8024706C:
    li r0, 0x8
    mr r5, r6
    li r3, 0x0
    mtctr r0
    L_8024707C:
    lbz r0, 0xc(r5)
    cmplwi r0, 0x0
    beq L_80247094
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L_80247180
    L_80247094:
    lbz r0, 0x70(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x64
    cmplwi r0, 0x0
    beq L_802470B4
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L_80247180
    L_802470B4:
    lbz r0, 0x70(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x64
    cmplwi r0, 0x0
    beq L_802470D4
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L_80247180
    L_802470D4:
    lbz r0, 0x70(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x64
    cmplwi r0, 0x0
    beq L_802470F4
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L_80247180
    L_802470F4:
    lbz r0, 0x70(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x64
    cmplwi r0, 0x0
    beq L_80247114
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L_80247180
    L_80247114:
    lbz r0, 0x70(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x64
    cmplwi r0, 0x0
    beq L_80247134
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L_80247180
    L_80247134:
    lbz r0, 0x70(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x64
    cmplwi r0, 0x0
    beq L_80247154
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L_80247180
    L_80247154:
    lbz r0, 0x70(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x64
    cmplwi r0, 0x0
    beq L_80247174
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L_80247180
    L_80247174:
    addi r5, r5, 0x64
    addi r3, r3, 0x1
    bdnz L_8024707C
    L_80247180:
    cmplwi r3, 0x40
    bne L_80247050
    mulli r16, r7, 0x64
    lis r3, lbl_8034B3D8@ha
    stw r4, lbl_803663A0(r0)
    mr r4, r23
    addi r0, r3, lbl_8034B3D8@l
    add r5, r0, r16
    stw r17, 0x4(r5)
    mr r3, r29
    stw r23, 0x8(r5)
    bl fn_80247390
    lis r4, lbl_8034B3D8@ha
    clrlwi. r0, r23, 31
    addi r4, r4, lbl_8034B3D8@l
    add r4, r4, r16
    li r0, -0x1
    stw r28, 0x14(r4)
    stw r29, 0x18(r4)
    stw r3, 0x1c(r4)
    stw r24, 0x10(r4)
    stw r0, 0x4c(r4)
    beq L_80247284
    cmplwi r26, 0x0
    beq L_8024726C
    lha r5, 0x0(r26)
    li r0, 0x8
    sth r5, 0x2c(r4)
    lha r5, 0x2(r26)
    sth r5, 0x2e(r4)
    lha r5, 0x4(r26)
    sth r5, 0x30(r4)
    lha r5, 0x6(r26)
    sth r5, 0x32(r4)
    lha r5, 0x8(r26)
    sth r5, 0x34(r4)
    lha r5, 0xa(r26)
    sth r5, 0x36(r4)
    lha r5, 0xc(r26)
    sth r5, 0x38(r4)
    lha r5, 0xe(r26)
    sth r5, 0x3a(r4)
    lha r5, 0x10(r26)
    sth r5, 0x3c(r4)
    lha r5, 0x12(r26)
    sth r5, 0x3e(r4)
    lha r5, 0x14(r26)
    sth r5, 0x40(r4)
    lha r5, 0x16(r26)
    sth r5, 0x42(r4)
    lha r5, 0x18(r26)
    sth r5, 0x44(r4)
    lha r5, 0x1a(r26)
    sth r5, 0x46(r4)
    lha r5, 0x1c(r26)
    sth r5, 0x48(r4)
    lha r5, 0x1e(r26)
    sth r5, 0x4a(r4)
    sth r0, 0x24(r4)
    L_8024726C:
    lis r4, lbl_8034B3D8@ha
    li r5, 0x1
    addi r0, r4, lbl_8034B3D8@l
    add r4, r0, r16
    stb r5, 0xd(r4)
    b L_8024728C
    L_80247284:
    li r0, 0x0
    stb r0, 0xd(r4)
    L_8024728C:
    lis r4, lbl_8034B3D8@ha
    lwz r5, lbl_80366384(r0)
    addi r0, r4, lbl_8034B3D8@l
    mr r8, r19
    add r4, r0, r16
    mr r7, r18
    stw r30, 0x54(r4)
    clrlwi. r0, r5, 31
    stb r22, 0x60(r4)
    stb r27, 0x58(r4)
    stb r18, 0x5e(r4)
    stb r19, 0x5f(r4)
    beq L_802472CC
    li r7, 0x40
    li r8, 0x0
    b L_802472D8
    L_802472CC:
    rlwinm. r0, r5, 0, 30, 30
    bne L_802472D8
    li r8, 0x0
    L_802472D8:
    lis r5, lbl_8034B3D8@ha
    li r4, -0x1
    addi r6, r5, lbl_8034B3D8@l
    li r0, 0x3
    add r5, r6, r16
    stb r31, 0x59(r5)
    addi r18, r5, 0xc
    stb r7, 0x5a(r5)
    stb r8, 0x5b(r5)
    stb r20, 0x5c(r5)
    stb r21, 0x5d(r5)
    stw r25, 0x50(r5)
    stwx r4, r6, r16
    stb r0, 0xc(r5)
    bl fn_8025C378
    lis r4, lbl_8034B3D8@ha
    clrlwi r0, r3, 24
    addi r4, r4, lbl_8034B3D8@l
    add r4, r4, r16
    cmplwi r0, 0xff
    stb r3, 0xe(r4)
    beq L_80247350
    rlwinm. r0, r23, 0, 15, 15
    bne L_80247354
    mr r3, r17
    bl fn_8024861C
    cmplwi r3, 0x0
    bne L_80247354
    li r17, -0x1
    b L_80247354
    L_80247350:
    li r17, -0x1
    L_80247354:
    addis r0, r17, 0x1
    cmplwi r0, 0xffff
    bne L_80247370
    li r0, 0x0
    stb r0, 0x0(r18)
    b L_80247370
    L_8024736C:
    li r17, -0x1
    L_80247370:
    bl fn_8025D740
    mr r3, r17
    addi r11, r1, 0x50
    bl _restgpr_16
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
