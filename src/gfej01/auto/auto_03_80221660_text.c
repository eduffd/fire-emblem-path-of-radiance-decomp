extern void TRKDispatchMessage(...);
extern void TRKInitializeDispatcher(...);
extern void fn_802217D8(...);
extern void fn_80221880(...);
extern void fn_80221928(...);
extern void fn_80221B48(...);
extern void fn_80221BF8(...);
extern void fn_80221E88(...);
extern void fn_80222168(...);
extern void fn_802223A4(...);
extern void fn_802225E8(...);
extern void fn_802225F0(...);
extern void fn_802225F8(...);
extern void fn_80222650(...);
extern void fn_802226A8(...);
extern void fn_80222720(...);
extern void fn_80222784(...);
extern void fn_80222790(...);
extern void fn_802227A0(...);
extern void fn_80222848(...);
extern void fn_80222958(...);
extern void fn_80222A40(...);
extern void fn_80222B5C(...);
extern void fn_80222D3C(...);
extern void MWTRACE(...);
extern void TRKGetBuffer(...);
extern void TRKTargetContinue(...);
extern void TRKTargetStopped(...);
extern void fn_800053E0(...);
extern void fn_80220700(...);
extern void fn_80220718(...);
extern void fn_80220A9C(...);
extern void fn_80220BD0(...);
extern void fn_80220E4C(...);
extern void fn_80220FB0(...);
extern void fn_8022103C(...);
extern void fn_802210E0(...);
extern void fn_80221110(...);
extern void fn_80221150(...);
extern void fn_802211E0(...);
extern void fn_802213E8(...);
extern void fn_80221498(...);
extern void fn_802215D8(...);
extern void fn_802234D8(...);
extern void fn_802235AC(...);
extern void fn_802237E4(...);
extern void fn_802237F4(...);
extern void fn_802238AC(...);
extern void fn_80223CA4(...);
extern void fn_802240DC(...);
extern void fn_8022424C(...);
extern void fn_80224758(...);
extern void fn_80224898(...);
extern void fn_802254B8(...);
extern void fn_80225828(...);
extern void fn_80225C50(...);
extern unsigned char jumptable_8029C680;
extern unsigned char jumptable_8029C6F0;
extern unsigned char jumptable_8029C70C;
extern unsigned char lbl_8027D0E8;
extern unsigned char lbl_8027D104;
extern unsigned char lbl_8027D128;
extern unsigned char lbl_8027D15C;
extern unsigned char lbl_8027D188;
extern unsigned char lbl_8027D1A8;
extern unsigned char lbl_8027D304;
extern unsigned char lbl_8027D30C;
extern unsigned char lbl_8027D310;
extern unsigned char lbl_8033A960;
extern void memset(...);
extern void strlen(...);

asm void TRKDispatchMessage(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x500
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_802210E0
    lis r3, lbl_8027D0E8@ha
    lbz r5, 0x14(r30)
    addi r4, r3, lbl_8027D0E8@l
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lbz r0, 0x14(r30)
    cmplwi r0, 0x1a
    bgt L_8022179C
    lis r3, jumptable_8029C680@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029C680@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    mr r3, r30
    bl fn_80222720
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_802226A8
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_80222650
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_802225F8
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_802225F0
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_802225E8
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_802223A4
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_80222168
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_80221E88
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_80221BF8
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_80221B48
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_80221928
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_80221880
    mr r31, r3
    b L_8022179C
    mr r3, r30
    bl fn_802217D8
    mr r31, r3
    L_8022179C:
    lis r3, lbl_8027D104@ha
    mr r5, r31
    addi r4, r3, lbl_8027D104@l
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKInitializeDispatcher(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_802217D8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8027D128@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    addi r31, r4, lbl_8027D128@l
    stw r30, 0x48(r1)
    lbz r0, 0x18(r3)
    lbz r30, 0x1c(r3)
    cmplwi r0, 0x1
    bne L_80221830
    addi r3, r31, 0x0
    bl fn_802215D8
    cmplwi r30, 0x0
    beq L_80221820
    addi r3, r31, 0x20
    bl fn_802215D8
    b L_80221828
    L_80221820:
    addi r3, r31, 0x28
    bl fn_802215D8
    L_80221828:
    mr r3, r30
    bl fn_80225C50
    L_80221830:
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x0
    stb r3, 0xc(r1)
    addi r3, r1, 0x8
    li r4, 0x40
    stw r5, 0x8(r1)
    stb r0, 0x10(r1)
    bl fn_80225828
    lwz r0, 0x54(r1)
    li r3, 0x0
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80221880(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    bl fn_802235AC
    cmpwi r3, 0x704
    beq L_802218C4
    bge L_802218AC
    cmpwi r3, 0x0
    beq L_802218BC
    b L_802218DC
    L_802218AC:
    cmpwi r3, 0x706
    beq L_802218D4
    bge L_802218DC
    b L_802218CC
    L_802218BC:
    li r31, 0x0
    b L_802218E0
    L_802218C4:
    li r31, 0x21
    b L_802218E0
    L_802218CC:
    li r31, 0x22
    b L_802218E0
    L_802218D4:
    li r31, 0x20
    b L_802218E0
    L_802218DC:
    li r31, 0x1
    L_802218E0:
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r0, 0x40
    stb r3, 0xc(r1)
    addi r3, r1, 0x8
    li r4, 0x40
    stw r0, 0x8(r1)
    stb r31, 0x10(r1)
    bl fn_80225828
    lwz r0, 0x54(r1)
    li r3, 0x0
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80221928(...) {
    nofralloc
    stwu r1, -0x160(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x164(r1)
    stmw r27, 0x14c(r1)
    mr r27, r3
    bl fn_802210E0
    lbz r31, 0x18(r27)
    lwz r29, 0x20(r27)
    cmpwi r31, 0x10
    lwz r28, 0x24(r27)
    beq L_80221980
    bge L_80221974
    cmpwi r31, 0x1
    beq L_802219C8
    bge L_80221A18
    cmpwi r31, 0x0
    bge L_80221980
    b L_80221A18
    L_80221974:
    cmpwi r31, 0x12
    bge L_80221A18
    b L_802219C8
    L_80221980:
    lbz r30, 0x1c(r27)
    cmplwi r30, 0x1
    bge L_80221A54
    addi r3, r1, 0x108
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x11
    stb r3, 0x10c(r1)
    addi r3, r1, 0x108
    li r4, 0x40
    stw r5, 0x108(r1)
    stb r0, 0x110(r1)
    bl fn_80225828
    li r3, 0x0
    b L_80221B34
    L_802219C8:
    bl fn_802237E4
    cmplw r3, r29
    blt L_802219DC
    cmplw r3, r28
    ble L_80221A54
    L_802219DC:
    addi r3, r1, 0xc8
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x11
    stb r3, 0xcc(r1)
    addi r3, r1, 0xc8
    li r4, 0x40
    stw r5, 0xc8(r1)
    stb r0, 0xd0(r1)
    bl fn_80225828
    li r3, 0x0
    b L_80221B34
    L_80221A18:
    addi r3, r1, 0x88
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x12
    stb r3, 0x8c(r1)
    addi r3, r1, 0x88
    li r4, 0x40
    stw r5, 0x88(r1)
    stb r0, 0x90(r1)
    bl fn_80225828
    li r3, 0x0
    b L_80221B34
    L_80221A54:
    bl TRKTargetStopped
    cmpwi r3, 0x0
    bne L_80221A9C
    addi r3, r1, 0x48
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x16
    stb r3, 0x4c(r1)
    addi r3, r1, 0x48
    li r4, 0x40
    stw r5, 0x48(r1)
    stb r0, 0x50(r1)
    bl fn_80225828
    li r3, 0x0
    b L_80221B34
    L_80221A9C:
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x0
    stb r3, 0xc(r1)
    addi r3, r1, 0x8
    li r4, 0x40
    stw r5, 0x8(r1)
    stb r0, 0x10(r1)
    bl fn_80225828
    cmpwi r31, 0x10
    li r3, 0x0
    beq L_80221B04
    bge L_80221AF8
    cmpwi r31, 0x1
    beq L_80221B1C
    bge L_80221B34
    cmpwi r31, 0x0
    bge L_80221B04
    b L_80221B34
    L_80221AF8:
    cmpwi r31, 0x12
    bge L_80221B34
    b L_80221B1C
    L_80221B04:
    subfic r0, r31, 0x10
    mr r3, r30
    cntlzw r0, r0
    srwi r4, r0, 5
    bl fn_802238AC
    b L_80221B34
    L_80221B1C:
    subfic r0, r31, 0x11
    mr r3, r29
    cntlzw r0, r0
    mr r4, r28
    srwi r5, r0, 5
    bl fn_802237F4
    L_80221B34:
    lmw r27, 0x14c(r1)
    lwz r0, 0x164(r1)
    mtlr r0
    addi r1, r1, 0x160
    blr
}

asm void fn_80221B48(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r4, lbl_8027D15C@ha
    li r3, 0x1
    stw r0, 0x94(r1)
    addi r4, r4, lbl_8027D15C@l
    crclr 6
    bl MWTRACE
    bl TRKTargetStopped
    cmpwi r3, 0x0
    bne L_80221BB0
    addi r3, r1, 0x48
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x16
    stb r3, 0x4c(r1)
    addi r3, r1, 0x48
    li r4, 0x40
    stw r5, 0x48(r1)
    stb r0, 0x50(r1)
    bl fn_80225828
    li r3, 0x0
    b L_80221BE8
    L_80221BB0:
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x0
    stb r3, 0xc(r1)
    addi r3, r1, 0x8
    li r4, 0x40
    stw r5, 0x8(r1)
    stb r0, 0x10(r1)
    bl fn_80225828
    bl TRKTargetContinue
    L_80221BE8:
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80221BF8(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0xe4(r1)
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    stw r28, 0xd0(r1)
    mr r28, r3
    lbz r31, 0x18(r3)
    lhz r30, 0x1c(r3)
    lhz r29, 0x20(r3)
    bl fn_802210E0
    cmplw r30, r29
    ble L_80221C70
    addi r3, r1, 0x4c
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x14
    stb r3, 0x50(r1)
    addi r3, r1, 0x4c
    li r4, 0x40
    stw r5, 0x4c(r1)
    stb r0, 0x54(r1)
    bl fn_80225828
    li r3, 0x0
    b L_80221E68
    L_80221C70:
    mr r3, r28
    li r4, 0x40
    bl fn_802210E0
    cmpwi r31, 0x2
    beq L_80221CE4
    bge L_80221C98
    cmpwi r31, 0x0
    beq L_80221CA4
    bge L_80221CC4
    b L_80221D24
    L_80221C98:
    cmpwi r31, 0x4
    bge L_80221D24
    b L_80221D04
    L_80221CA4:
    mr r3, r30
    mr r4, r29
    mr r5, r28
    addi r6, r1, 0x8
    li r7, 0x0
    bl fn_80224758
    mr r31, r3
    b L_80221D28
    L_80221CC4:
    mr r3, r30
    mr r4, r29
    mr r5, r28
    addi r6, r1, 0x8
    li r7, 0x0
    bl fn_8022424C
    mr r31, r3
    b L_80221D28
    L_80221CE4:
    mr r3, r30
    mr r4, r29
    mr r5, r28
    addi r6, r1, 0x8
    li r7, 0x0
    bl fn_802240DC
    mr r31, r3
    b L_80221D28
    L_80221D04:
    mr r3, r30
    mr r4, r29
    mr r5, r28
    addi r6, r1, 0x8
    li r7, 0x0
    bl fn_80223CA4
    mr r31, r3
    b L_80221D28
    L_80221D24:
    li r31, 0x703
    L_80221D28:
    mr r3, r28
    li r4, 0x0
    bl fn_80221110
    cmpwi r31, 0x0
    bne L_80221D74
    addi r3, r1, 0x8c
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x40
    li r0, 0x80
    stw r3, 0x8c(r1)
    mr r3, r28
    addi r4, r1, 0x8c
    li r5, 0x40
    stb r0, 0x90(r1)
    stb r31, 0x94(r1)
    bl fn_8022103C
    mr r31, r3
    L_80221D74:
    cmpwi r31, 0x0
    beq L_80221E2C
    cmpwi r31, 0x703
    beq L_80221DB8
    bge L_80221DA0
    cmpwi r31, 0x701
    beq L_80221DC0
    bge L_80221DD0
    cmpwi r31, 0x302
    beq L_80221DC8
    b L_80221DF0
    L_80221DA0:
    cmpwi r31, 0x706
    beq L_80221DE8
    bge L_80221DF0
    cmpwi r31, 0x705
    bge L_80221DE0
    b L_80221DD8
    L_80221DB8:
    li r31, 0x12
    b L_80221DF4
    L_80221DC0:
    li r31, 0x14
    b L_80221DF4
    L_80221DC8:
    li r31, 0x2
    b L_80221DF4
    L_80221DD0:
    li r31, 0x15
    b L_80221DF4
    L_80221DD8:
    li r31, 0x21
    b L_80221DF4
    L_80221DE0:
    li r31, 0x22
    b L_80221DF4
    L_80221DE8:
    li r31, 0x20
    b L_80221DF4
    L_80221DF0:
    li r31, 0x3
    L_80221DF4:
    addi r3, r1, 0xc
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r0, 0x40
    stb r3, 0x10(r1)
    addi r3, r1, 0xc
    li r4, 0x40
    stw r0, 0xc(r1)
    stb r31, 0x14(r1)
    bl fn_80225828
    li r3, 0x0
    b L_80221E68
    L_80221E2C:
    lis r4, lbl_8027D188@ha
    li r3, 0x1
    addi r4, r4, lbl_8027D188@l
    crclr 6
    bl MWTRACE
    mr r3, r28
    bl fn_80220A9C
    mr r31, r3
    lis r4, lbl_8027D1A8@ha
    li r3, 0x1
    addi r4, r4, lbl_8027D1A8@l
    mr r5, r31
    crclr 6
    bl MWTRACE
    mr r3, r31
    L_80221E68:
    lwz r0, 0xe4(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_80221E88(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    lis r5, lbl_8027D128@ha
    stw r0, 0xe4(r1)
    stw r31, 0xdc(r1)
    addi r31, r5, lbl_8027D128@l
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    mr r29, r3
    lhz r4, 0x1c(r3)
    lhz r0, 0x20(r3)
    cmplw r4, r0
    ble L_80221EF8
    addi r3, r1, 0x4c
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x14
    stb r3, 0x50(r1)
    addi r3, r1, 0x4c
    li r4, 0x40
    stw r5, 0x4c(r1)
    stb r0, 0x54(r1)
    bl fn_80225828
    li r3, 0x0
    b L_8022214C
    L_80221EF8:
    li r4, 0x80
    li r0, 0x468
    stb r4, 0x90(r1)
    li r4, 0x0
    stw r0, 0x8c(r1)
    bl fn_80221110
    lwz r5, 0x8(r29)
    addi r4, r31, 0x98
    li r3, 0x4
    crclr 6
    bl MWTRACE
    mr r3, r29
    addi r4, r1, 0x8c
    li r5, 0x40
    bl fn_80220E4C
    lwz r5, 0x8(r29)
    addi r4, r31, 0x98
    li r3, 0x4
    crclr 6
    bl MWTRACE
    mr r5, r29
    addi r6, r1, 0x8
    li r3, 0x0
    li r4, 0x24
    li r7, 0x1
    bl fn_80224758
    mr r30, r3
    addi r4, r31, 0xc0
    li r3, 0x4
    mr r5, r30
    crclr 6
    bl MWTRACE
    lwz r5, 0x8(r29)
    addi r4, r31, 0x98
    li r3, 0x4
    crclr 6
    bl MWTRACE
    cmpwi r30, 0x0
    bne L_80221FB0
    mr r5, r29
    addi r6, r1, 0x8
    li r3, 0x0
    li r4, 0x21
    li r7, 0x1
    bl fn_8022424C
    mr r30, r3
    L_80221FB0:
    mr r5, r30
    addi r4, r31, 0xf8
    li r3, 0x4
    crclr 6
    bl MWTRACE
    lwz r5, 0x8(r29)
    addi r4, r31, 0x98
    li r3, 0x4
    crclr 6
    bl MWTRACE
    cmpwi r30, 0x0
    bne L_80221FFC
    mr r5, r29
    addi r6, r1, 0x8
    li r3, 0x0
    li r4, 0x60
    li r7, 0x1
    bl fn_802240DC
    mr r30, r3
    L_80221FFC:
    mr r5, r30
    addi r4, r31, 0x120
    li r3, 0x4
    crclr 6
    bl MWTRACE
    lwz r5, 0x8(r29)
    addi r4, r31, 0x98
    li r3, 0x4
    crclr 6
    bl MWTRACE
    cmpwi r30, 0x0
    bne L_80222048
    mr r5, r29
    addi r6, r1, 0x8
    li r3, 0x0
    li r4, 0x1f
    li r7, 0x1
    bl fn_80223CA4
    mr r30, r3
    L_80222048:
    mr r5, r30
    addi r4, r31, 0x150
    li r3, 0x4
    crclr 6
    bl MWTRACE
    lwz r5, 0x8(r29)
    addi r4, r31, 0x98
    li r3, 0x4
    crclr 6
    bl MWTRACE
    cmpwi r30, 0x0
    beq L_80222118
    cmpwi r30, 0x704
    beq L_802220C4
    bge L_8022209C
    cmpwi r30, 0x702
    beq L_802220BC
    bge L_802220AC
    cmpwi r30, 0x701
    bge L_802220B4
    b L_802220DC
    L_8022209C:
    cmpwi r30, 0x706
    beq L_802220D4
    bge L_802220DC
    b L_802220CC
    L_802220AC:
    li r30, 0x12
    b L_802220E0
    L_802220B4:
    li r30, 0x14
    b L_802220E0
    L_802220BC:
    li r30, 0x15
    b L_802220E0
    L_802220C4:
    li r30, 0x21
    b L_802220E0
    L_802220CC:
    li r30, 0x22
    b L_802220E0
    L_802220D4:
    li r30, 0x20
    b L_802220E0
    L_802220DC:
    li r30, 0x3
    L_802220E0:
    addi r3, r1, 0xc
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r0, 0x40
    stb r3, 0x10(r1)
    addi r3, r1, 0xc
    li r4, 0x40
    stw r0, 0xc(r1)
    stb r30, 0x14(r1)
    bl fn_80225828
    li r3, 0x0
    b L_8022214C
    L_80222118:
    addi r4, r31, 0x60
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r29
    bl fn_80220A9C
    addi r4, r31, 0x80
    mr r31, r3
    li r3, 0x1
    mr r5, r31
    crclr 6
    bl MWTRACE
    mr r3, r31
    L_8022214C:
    lwz r0, 0xe4(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_80222168(...) {
    nofralloc
    clrlwi r11, r1, 27
    mr r12, r1
    subfic r11, r11, -0x940
    stwux r1, r1, r11
    mflr r0
    stw r0, 0x4(r12)
    stmw r27, -0x14(r12)
    mr r27, r3
    lis r3, lbl_8027D128@ha
    addi r31, r3, lbl_8027D128@l
    addi r4, r31, 0x180
    li r3, 0x1
    lwz r28, 0x20(r27)
    lhz r29, 0x1c(r27)
    lbz r30, 0x18(r27)
    mr r6, r28
    lbz r5, 0x14(r27)
    mr r7, r29
    mr r8, r30
    crclr 6
    bl MWTRACE
    rlwinm. r0, r30, 0, 30, 30
    beq L_80222200
    addi r3, r1, 0x64
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x12
    stb r3, 0x68(r1)
    addi r3, r1, 0x64
    li r4, 0x40
    stw r5, 0x64(r1)
    stb r0, 0x6c(r1)
    bl fn_80225828
    li r3, 0x0
    b L_8022238C
    L_80222200:
    stw r29, 0x20(r1)
    mr r3, r27
    li r4, 0x40
    bl fn_802210E0
    rlwinm. r0, r30, 0, 25, 25
    beq L_8022224C
    clrlwi r0, r28, 27
    addi r4, r1, 0x100
    lwz r5, 0x20(r1)
    mr r3, r27
    add r4, r4, r0
    bl fn_80220FB0
    mr r4, r28
    addi r3, r1, 0x100
    addi r5, r1, 0x20
    li r6, 0x0
    bl fn_802234D8
    mr r30, r3
    b L_8022227C
    L_8022224C:
    lwz r5, 0x20(r1)
    mr r3, r27
    addi r4, r1, 0x100
    bl fn_80220FB0
    extrwi r0, r30, 1, 28
    mr r4, r28
    addi r3, r1, 0x100
    addi r5, r1, 0x20
    xori r6, r0, 0x1
    li r7, 0x0
    bl fn_80224898
    mr r30, r3
    L_8022227C:
    mr r3, r27
    li r4, 0x0
    bl fn_80221110
    cmpwi r30, 0x0
    bne L_802222C8
    addi r3, r1, 0xa4
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x40
    li r0, 0x80
    stw r3, 0xa4(r1)
    mr r3, r27
    addi r4, r1, 0xa4
    li r5, 0x40
    stb r0, 0xa8(r1)
    stb r30, 0xac(r1)
    bl fn_8022103C
    mr r30, r3
    L_802222C8:
    cmpwi r30, 0x0
    beq L_80222358
    subi r0, r30, 0x700
    cmplwi r0, 0x6
    bgt L_8022231C
    lis r3, jumptable_8029C6F0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029C6F0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r30, 0x15
    b L_80222320
    li r30, 0x13
    b L_80222320
    li r30, 0x21
    b L_80222320
    li r30, 0x22
    b L_80222320
    li r30, 0x20
    b L_80222320
    L_8022231C:
    li r30, 0x3
    L_80222320:
    addi r3, r1, 0x24
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r0, 0x40
    stb r3, 0x28(r1)
    addi r3, r1, 0x24
    li r4, 0x40
    stw r0, 0x24(r1)
    stb r30, 0x2c(r1)
    bl fn_80225828
    li r3, 0x0
    b L_8022238C
    L_80222358:
    addi r4, r31, 0x60
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r27
    bl fn_80220A9C
    addi r4, r31, 0x80
    mr r31, r3
    li r3, 0x1
    mr r5, r31
    crclr 6
    bl MWTRACE
    mr r3, r31
    L_8022238C:
    lwz r10, 0x0(r1)
    lmw r27, -0x14(r10)
    lwz r0, 0x4(r10)
    mtlr r0
    mr r1, r10
    blr
}

asm void fn_802223A4(...) {
    nofralloc
    clrlwi r11, r1, 27
    mr r12, r1
    subfic r11, r11, -0x940
    stwux r1, r1, r11
    mflr r0
    stw r0, 0x4(r12)
    stmw r26, -0x18(r12)
    mr r31, r3
    lis r3, lbl_8027D128@ha
    addi r29, r3, lbl_8027D128@l
    addi r4, r29, 0x1b0
    li r3, 0x1
    lwz r26, 0x20(r31)
    lhz r27, 0x1c(r31)
    lbz r30, 0x18(r31)
    mr r6, r26
    lbz r5, 0x14(r31)
    mr r7, r27
    mr r8, r30
    crclr 6
    bl MWTRACE
    rlwinm. r0, r30, 0, 30, 30
    beq L_8022243C
    addi r3, r1, 0x64
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x12
    stb r3, 0x68(r1)
    addi r3, r1, 0x64
    li r4, 0x40
    stw r5, 0x64(r1)
    stb r0, 0x6c(r1)
    bl fn_80225828
    li r3, 0x0
    b L_802225D0
    L_8022243C:
    rlwinm. r28, r30, 0, 25, 25
    stw r27, 0x20(r1)
    beq L_80222464
    mr r4, r26
    addi r3, r1, 0x100
    addi r5, r1, 0x20
    li r6, 0x1
    bl fn_802234D8
    mr r30, r3
    b L_80222484
    L_80222464:
    extrwi r0, r30, 1, 28
    mr r4, r26
    addi r3, r1, 0x100
    addi r5, r1, 0x20
    xori r6, r0, 0x1
    li r7, 0x1
    bl fn_80224898
    mr r30, r3
    L_80222484:
    mr r3, r31
    li r4, 0x0
    bl fn_80221110
    cmpwi r30, 0x0
    bne L_8022250C
    addi r3, r1, 0xa4
    li r4, 0x0
    li r5, 0x40
    bl memset
    lwz r4, 0x20(r1)
    li r0, 0x80
    stb r30, 0xac(r1)
    mr r3, r31
    addi r4, r4, 0x40
    li r5, 0x40
    stw r4, 0xa4(r1)
    addi r4, r1, 0xa4
    stb r0, 0xa8(r1)
    bl fn_8022103C
    cmpwi r28, 0x0
    beq L_802224F8
    clrlwi r0, r26, 27
    addi r4, r1, 0x100
    lwz r5, 0x20(r1)
    mr r3, r31
    add r4, r4, r0
    bl fn_8022103C
    mr r30, r3
    b L_8022250C
    L_802224F8:
    lwz r5, 0x20(r1)
    mr r3, r31
    addi r4, r1, 0x100
    bl fn_8022103C
    mr r30, r3
    L_8022250C:
    cmpwi r30, 0x0
    beq L_8022259C
    subi r0, r30, 0x700
    cmplwi r0, 0x6
    bgt L_80222560
    lis r3, jumptable_8029C70C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029C70C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r28, 0x15
    b L_80222564
    li r28, 0x13
    b L_80222564
    li r28, 0x21
    b L_80222564
    li r28, 0x22
    b L_80222564
    li r28, 0x20
    b L_80222564
    L_80222560:
    li r28, 0x3
    L_80222564:
    addi r3, r1, 0x24
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x80
    li r0, 0x40
    stb r3, 0x28(r1)
    addi r3, r1, 0x24
    li r4, 0x40
    stw r0, 0x24(r1)
    stb r28, 0x2c(r1)
    bl fn_80225828
    li r3, 0x0
    b L_802225D0
    L_8022259C:
    addi r4, r29, 0x60
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r31
    bl fn_80220A9C
    addi r4, r29, 0x80
    mr r29, r3
    li r3, 0x1
    mr r5, r29
    crclr 6
    bl MWTRACE
    mr r3, r29
    L_802225D0:
    lwz r10, 0x0(r1)
    lmw r26, -0x18(r10)
    lwz r0, 0x4(r10)
    mtlr r0
    mr r1, r10
    blr
}

asm void fn_802225E8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_802225F0(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_802225F8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x40
    stw r0, 0x54(r1)
    addi r3, r1, 0x8
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x0
    stb r3, 0xc(r1)
    addi r3, r1, 0x8
    li r4, 0x40
    stw r5, 0x8(r1)
    stb r0, 0x10(r1)
    bl fn_80225828
    bl fn_802254B8
    lwz r0, 0x54(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80222650(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x40
    stw r0, 0x54(r1)
    addi r3, r1, 0x8
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x0
    stb r3, 0xc(r1)
    addi r3, r1, 0x8
    li r4, 0x40
    stw r5, 0x8(r1)
    stb r0, 0x10(r1)
    bl fn_80225828
    bl fn_800053E0
    lwz r0, 0x54(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_802226A8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r3, lbl_8033A960@ha
    li r5, 0x40
    stw r0, 0x64(r1)
    addi r4, r3, lbl_8033A960@l
    li r0, 0x0
    addi r3, r1, 0x14
    stw r0, 0x0(r4)
    li r4, 0x0
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x0
    stb r3, 0x18(r1)
    addi r3, r1, 0x14
    li r4, 0x40
    stw r5, 0x14(r1)
    stb r0, 0x1c(r1)
    bl fn_80225828
    addi r3, r1, 0x8
    li r4, 0x1
    bl fn_80220700
    addi r3, r1, 0x8
    bl fn_80220718
    lwz r0, 0x64(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80222720(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_8033A960@ha
    li r5, 0x40
    stw r0, 0x54(r1)
    addi r4, r3, lbl_8033A960@l
    li r0, 0x1
    addi r3, r1, 0x8
    stw r0, 0x0(r4)
    li r4, 0x0
    bl memset
    li r3, 0x80
    li r5, 0x40
    li r0, 0x0
    stb r3, 0xc(r1)
    addi r3, r1, 0x8
    li r4, 0x40
    stw r5, 0x8(r1)
    stb r0, 0x10(r1)
    bl fn_80225828
    lwz r0, 0x54(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80222784(...) {
    nofralloc
    lis r4, lbl_8033A960@ha
    stw r3, lbl_8033A960@l(r4)
    blr
}

asm void fn_80222790(...) {
    nofralloc
    lis r3, lbl_8033A960@ha
    addi r3, r3, lbl_8033A960@l
    lwz r3, 0x0(r3)
    blr
}

asm void fn_802227A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_8027D304@ha
    lis r5, lbl_8027D30C@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r4
    mr r31, r3
    addi r29, r6, lbl_8027D304@l
    addi r30, r5, lbl_8027D30C@l
    li r28, 0x0
    b L_80222818
    L_802227D0:
    lbz r5, 0x0(r31)
    mr r4, r29
    li r3, 0x8
    crclr 6
    bl MWTRACE
    slwi r0, r28, 28
    srwi r3, r28, 31
    subf r0, r3, r0
    rotlwi r0, r0, 4
    add r0, r0, r3
    cmpwi r0, 0xf
    bne L_80222810
    mr r4, r30
    li r3, 0x8
    crclr 6
    bl MWTRACE
    L_80222810:
    addi r28, r28, 0x1
    addi r31, r31, 0x1
    L_80222818:
    cmpw r28, r27
    blt L_802227D0
    lis r4, lbl_8027D30C@ha
    li r3, 0x8
    addi r4, r4, lbl_8027D30C@l
    crclr 6
    bl MWTRACE
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80222848(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    mr r31, r5
    li r5, 0x40
    stw r30, 0x68(r1)
    mr r30, r6
    stw r29, 0x64(r1)
    mr r29, r4
    li r4, 0x0
    stw r28, 0x60(r1)
    mr r28, r3
    addi r3, r1, 0x14
    bl memset
    li r3, 0xd4
    li r0, 0x40
    stb r3, 0x18(r1)
    addi r3, r1, 0xc
    addi r4, r1, 0x8
    stw r0, 0x14(r1)
    stw r28, 0x1c(r1)
    lwz r0, 0x0(r29)
    stw r0, 0x20(r1)
    stb r31, 0x24(r1)
    bl fn_802211E0
    mr. r31, r3
    bne L_802228CC
    lwz r3, 0x8(r1)
    addi r4, r1, 0x14
    li r5, 0x40
    bl fn_80220E4C
    mr r31, r3
    L_802228CC:
    cmpwi r31, 0x0
    bne L_8022292C
    li r3, 0x0
    li r0, -0x1
    stw r3, 0x0(r30)
    addi r4, r1, 0x10
    li r5, 0x3
    li r6, 0x3
    stw r0, 0x0(r29)
    li r7, 0x0
    lwz r3, 0x8(r1)
    bl fn_80222B5C
    mr. r31, r3
    bne L_80222924
    lwz r3, 0x10(r1)
    bl TRKGetBuffer
    cmplwi r3, 0x0
    beq L_80222924
    lwz r0, 0x20(r3)
    stw r0, 0x0(r30)
    lwz r0, 0x28(r3)
    stw r0, 0x0(r29)
    L_80222924:
    lwz r3, 0x10(r1)
    bl fn_80221150
    L_8022292C:
    lwz r3, 0xc(r1)
    bl fn_80221150
    lwz r0, 0x74(r1)
    mr r3, r31
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    lwz r28, 0x60(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80222958(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r5, 0x40
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    mr r31, r3
    addi r3, r1, 0x14
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    mr r29, r4
    li r4, 0x0
    bl memset
    li r3, 0xd3
    li r0, 0x40
    stb r3, 0x18(r1)
    addi r3, r1, 0xc
    addi r4, r1, 0x8
    stw r0, 0x14(r1)
    stw r31, 0x1c(r1)
    bl fn_802211E0
    mr. r31, r3
    bne L_802229C4
    lwz r3, 0x8(r1)
    addi r4, r1, 0x14
    li r5, 0x40
    bl fn_80220E4C
    mr r31, r3
    L_802229C4:
    cmpwi r31, 0x0
    bne L_80222A18
    li r0, 0x0
    addi r4, r1, 0x10
    stw r0, 0x0(r29)
    li r5, 0x3
    li r6, 0x3
    li r7, 0x0
    lwz r3, 0x8(r1)
    bl fn_80222B5C
    mr. r31, r3
    bne L_80222A00
    lwz r3, 0x10(r1)
    bl TRKGetBuffer
    mr r30, r3
    L_80222A00:
    cmpwi r31, 0x0
    bne L_80222A10
    lwz r0, 0x20(r30)
    stw r0, 0x0(r29)
    L_80222A10:
    lwz r3, 0x10(r1)
    bl fn_80221150
    L_80222A18:
    lwz r3, 0xc(r1)
    bl fn_80221150
    lwz r0, 0x74(r1)
    mr r3, r31
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80222A40(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r27, 0x5c(r1)
    mr r27, r3
    mr r31, r4
    mr r28, r5
    mr r29, r6
    addi r3, r1, 0x14
    li r4, 0x0
    li r5, 0x40
    bl memset
    li r3, 0x0
    li r0, 0xd2
    stw r3, 0x0(r28)
    mr r3, r27
    stb r0, 0x18(r1)
    bl strlen
    addi r0, r3, 0x41
    stb r31, 0x1c(r1)
    mr r3, r27
    stw r0, 0x14(r1)
    bl strlen
    addi r0, r3, 0x1
    addi r3, r1, 0xc
    sth r0, 0x20(r1)
    addi r4, r1, 0x8
    bl fn_802211E0
    lwz r3, 0x8(r1)
    addi r4, r1, 0x14
    li r5, 0x40
    bl fn_80220E4C
    mr. r31, r3
    bne L_80222AE8
    mr r3, r27
    bl strlen
    mr r5, r3
    lwz r3, 0x8(r1)
    mr r4, r27
    addi r5, r5, 0x1
    bl fn_80220E4C
    mr r31, r3
    L_80222AE8:
    cmpwi r31, 0x0
    bne L_80222B3C
    li r0, 0x0
    addi r4, r1, 0x10
    stw r0, 0x0(r29)
    li r5, 0x7
    li r6, 0x3
    li r7, 0x0
    lwz r3, 0x8(r1)
    bl fn_80222B5C
    mr. r31, r3
    bne L_80222B24
    lwz r3, 0x10(r1)
    bl TRKGetBuffer
    mr r30, r3
    L_80222B24:
    lwz r0, 0x20(r30)
    stw r0, 0x0(r29)
    lwz r0, 0x18(r30)
    stw r0, 0x0(r28)
    lwz r3, 0x10(r1)
    bl fn_80221150
    L_80222B3C:
    lwz r3, 0xc(r1)
    bl fn_80221150
    mr r3, r31
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80222B5C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    li r0, -0x1
    stmw r21, 0x14(r1)
    mr r22, r4
    lis r4, lbl_8027D310@ha
    mr r21, r3
    mr r23, r7
    addi r27, r6, 0x1
    addi r31, r4, lbl_8027D310@l
    li r30, 0x0
    li r24, 0x1
    stw r0, 0x0(r22)
    b L_80222CF8
    L_80222B98:
    addi r4, r31, 0x0
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r21
    bl fn_80220A9C
    mr. r30, r3
    bne L_80222CF4
    cmpwi r23, 0x0
    beq L_80222BC4
    li r28, 0x0
    L_80222BC4:
    bl fn_80221498
    stw r3, 0x0(r22)
    lwz r3, 0x0(r22)
    cmpwi r3, -0x1
    bne L_80222BF4
    cmpwi r23, 0x0
    beq L_80222BC4
    lis r4, 0x4c5
    addi r28, r28, 0x1
    subi r0, r4, 0x4c14
    cmplw r28, r0
    blt L_80222BC4
    L_80222BF4:
    cmpwi r3, -0x1
    beq L_80222C54
    li r24, 0x0
    bl TRKGetBuffer
    li r4, 0x0
    mr r29, r3
    bl fn_802210E0
    lwz r4, 0x8(r29)
    addi r3, r29, 0x10
    bl fn_802227A0
    lbz r26, 0x14(r29)
    addi r4, r31, 0x18
    li r3, 0x1
    mr r5, r26
    mr r6, r26
    crclr 6
    bl MWTRACE
    cmplwi r26, 0x80
    bge L_80222C54
    lwz r3, 0x0(r22)
    bl fn_802213E8
    li r0, -0x1
    stw r0, 0x0(r22)
    b L_80222BC4
    L_80222C54:
    lwz r0, 0x0(r22)
    cmpwi r0, -0x1
    beq L_80222CF4
    lwz r0, 0x8(r29)
    cmplwi r0, 0x40
    bge L_80222C70
    li r24, 0x1
    L_80222C70:
    cmpwi r30, 0x0
    bne L_80222C98
    cmpwi r24, 0x0
    bne L_80222C98
    lbz r25, 0x18(r29)
    addi r4, r31, 0x40
    li r3, 0x1
    mr r5, r25
    crclr 6
    bl MWTRACE
    L_80222C98:
    cmpwi r30, 0x0
    bne L_80222CD4
    cmpwi r24, 0x0
    bne L_80222CD4
    cmpwi r26, 0x80
    mr r5, r26
    bne L_80222CBC
    cmpwi r25, 0x0
    beq L_80222CD4
    L_80222CBC:
    mr r6, r25
    addi r4, r31, 0x54
    li r3, 0x8
    crclr 6
    bl MWTRACE
    li r24, 0x1
    L_80222CD4:
    cmpwi r30, 0x0
    bne L_80222CE4
    cmpwi r24, 0x0
    beq L_80222CF4
    L_80222CE4:
    lwz r3, 0x0(r22)
    bl fn_80221150
    li r0, -0x1
    stw r0, 0x0(r22)
    L_80222CF4:
    subi r27, r27, 0x1
    L_80222CF8:
    cmpwi r27, 0x0
    beq L_80222D14
    lwz r0, 0x0(r22)
    cmpwi r0, -0x1
    bne L_80222D14
    cmpwi r30, 0x0
    beq L_80222B98
    L_80222D14:
    lwz r0, 0x0(r22)
    cmpwi r0, -0x1
    bne L_80222D24
    li r30, 0x800
    L_80222D24:
    mr r3, r30
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80222D3C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r19, 0x5c(r1)
    mr. r24, r4
    mr r23, r3
    mr r25, r5
    mr r26, r6
    mr r27, r7
    mr r28, r8
    beq L_80222D74
    lwz r0, 0x0(r25)
    cmplwi r0, 0x0
    bne L_80222D7C
    L_80222D74:
    li r3, 0x2
    b L_80222F48
    L_80222D7C:
    li r0, 0x0
    li r29, 0x0
    stw r0, 0x0(r26)
    li r30, 0x0
    li r21, 0x0
    b L_80222F18
    L_80222D94:
    addi r3, r1, 0x14
    li r4, 0x0
    li r5, 0x40
    bl memset
    lwz r0, 0x0(r25)
    li r3, 0x800
    subf r0, r30, r0
    cmplwi r0, 0x800
    bgt L_80222DBC
    mr r3, r0
    L_80222DBC:
    cmpwi r28, 0x0
    mr r31, r3
    li r0, 0xd0
    beq L_80222DD0
    li r0, 0xd1
    L_80222DD0:
    cmpwi r28, 0x0
    stb r0, 0x18(r1)
    li r0, 0x40
    bne L_80222DE4
    addi r0, r31, 0x40
    L_80222DE4:
    stw r0, 0x14(r1)
    addi r3, r1, 0xc
    addi r4, r1, 0x8
    stw r23, 0x1c(r1)
    sth r31, 0x20(r1)
    bl fn_802211E0
    lwz r3, 0x8(r1)
    addi r4, r1, 0x14
    li r5, 0x40
    bl fn_80220E4C
    cmpwi r28, 0x0
    mr r21, r3
    bne L_80222E34
    cmpwi r21, 0x0
    bne L_80222E34
    lwz r3, 0x8(r1)
    mr r5, r31
    add r4, r24, r30
    bl fn_80220E4C
    mr r21, r3
    L_80222E34:
    cmpwi r21, 0x0
    bne L_80222F0C
    cmpwi r27, 0x0
    beq L_80222F00
    cmpwi r28, 0x0
    li r0, 0x0
    beq L_80222E5C
    cmplwi r23, 0x0
    bne L_80222E5C
    li r0, 0x1
    L_80222E5C:
    cmpwi r28, 0x0
    lwz r3, 0x8(r1)
    addi r4, r1, 0x10
    li r5, 0x5
    cntlzw r0, r0
    li r6, 0x3
    srwi r7, r0, 5
    bl fn_80222B5C
    mr. r21, r3
    bne L_80222E90
    lwz r3, 0x10(r1)
    bl TRKGetBuffer
    mr r22, r3
    L_80222E90:
    lwz r0, 0x20(r22)
    cmpwi r28, 0x0
    lhz r19, 0x24(r22)
    clrlwi r20, r0, 24
    beq L_80222EE0
    cmpwi r21, 0x0
    bne L_80222EE0
    cmplw r19, r31
    bgt L_80222EE0
    mr r3, r22
    li r4, 0x40
    bl fn_802210E0
    mr r3, r22
    mr r5, r19
    add r4, r24, r30
    bl fn_80220BD0
    mr r21, r3
    cmpwi r21, 0x302
    bne L_80222EE0
    li r21, 0x0
    L_80222EE0:
    cmplw r19, r31
    beq L_80222EF0
    mr r31, r19
    li r29, 0x1
    L_80222EF0:
    stw r20, 0x0(r26)
    lwz r3, 0x10(r1)
    bl fn_80221150
    b L_80222F0C
    L_80222F00:
    lwz r3, 0x8(r1)
    bl fn_80220A9C
    mr r21, r3
    L_80222F0C:
    lwz r3, 0xc(r1)
    bl fn_80221150
    add r30, r30, r31
    L_80222F18:
    cmpwi r29, 0x0
    bne L_80222F40
    lwz r0, 0x0(r25)
    cmplw r30, r0
    bge L_80222F40
    cmpwi r21, 0x0
    bne L_80222F40
    lwz r0, 0x0(r26)
    cmpwi r0, 0x0
    beq L_80222D94
    L_80222F40:
    stw r30, 0x0(r25)
    mr r3, r21
    L_80222F48:
    lmw r19, 0x5c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
