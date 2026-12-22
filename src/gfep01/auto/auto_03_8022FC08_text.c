extern void TRKDispatchMessage(...);
extern void TRKInitializeDispatcher(...);
extern void fn_8022FD80(...);
extern void fn_8022FE28(...);
extern void fn_8022FED0(...);
extern void fn_802300F0(...);
extern void fn_802301A0(...);
extern void fn_80230430(...);
extern void fn_80230710(...);
extern void fn_8023094C(...);
extern void fn_80230B90(...);
extern void fn_80230B98(...);
extern void fn_80230BA0(...);
extern void fn_80230BF8(...);
extern void fn_80230C50(...);
extern void fn_80230CC8(...);
extern void fn_80230D2C(...);
extern void fn_80230D38(...);
extern void fn_80230D48(...);
extern void fn_80230DF0(...);
extern void fn_80230F00(...);
extern void fn_80230FE8(...);
extern void fn_80231104(...);
extern void fn_802312E4(...);
extern void MWTRACE(...);
extern void TRKGetBuffer(...);
extern void TRKTargetContinue(...);
extern void TRKTargetStopped(...);
extern void fn_800053E0(...);
extern void fn_8022ECA8(...);
extern void fn_8022ECC0(...);
extern void fn_8022F044(...);
extern void fn_8022F178(...);
extern void fn_8022F3F4(...);
extern void fn_8022F558(...);
extern void fn_8022F5E4(...);
extern void fn_8022F688(...);
extern void fn_8022F6B8(...);
extern void fn_8022F6F8(...);
extern void fn_8022F788(...);
extern void fn_8022F990(...);
extern void fn_8022FA40(...);
extern void fn_8022FB80(...);
extern void fn_80231A80(...);
extern void fn_80231B54(...);
extern void fn_80231D8C(...);
extern void fn_80231D9C(...);
extern void fn_80231E54(...);
extern void fn_8023224C(...);
extern void fn_80232684(...);
extern void fn_802327F4(...);
extern void fn_80232D00(...);
extern void fn_80232E40(...);
extern void fn_80233A58(...);
extern void fn_80233DC8(...);
extern void fn_802341F0(...);
extern unsigned char jumptable_802A89A0;
extern unsigned char jumptable_802A8A10;
extern unsigned char jumptable_802A8A2C;
extern unsigned char lbl_8028C368;
extern unsigned char lbl_8028C384;
extern unsigned char lbl_8028C3A8;
extern unsigned char lbl_8028C3DC;
extern unsigned char lbl_8028C408;
extern unsigned char lbl_8028C428;
extern unsigned char lbl_8028C584;
extern unsigned char lbl_8028C58C;
extern unsigned char lbl_8028C590;
extern unsigned char lbl_8034ACE0;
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
    bl fn_8022F688
    lis r3, lbl_8028C368@ha
    lbz r5, 0x14(r30)
    addi r4, r3, lbl_8028C368@l
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lbz r0, 0x14(r30)
    cmplwi r0, 0x1a
    bgt L_8022FD44
    lis r3, jumptable_802A89A0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A89A0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    mr r3, r30
    bl fn_80230CC8
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_80230C50
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_80230BF8
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_80230BA0
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_80230B98
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_80230B90
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_8023094C
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_80230710
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_80230430
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_802301A0
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_802300F0
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_8022FED0
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_8022FE28
    mr r31, r3
    b L_8022FD44
    mr r3, r30
    bl fn_8022FD80
    mr r31, r3
    L_8022FD44:
    lis r3, lbl_8028C384@ha
    mr r5, r31
    addi r4, r3, lbl_8028C384@l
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

asm void fn_8022FD80(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8028C3A8@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    addi r31, r4, lbl_8028C3A8@l
    stw r30, 0x48(r1)
    lbz r0, 0x18(r3)
    lbz r30, 0x1c(r3)
    cmplwi r0, 0x1
    bne L_8022FDD8
    addi r3, r31, 0x0
    bl fn_8022FB80
    cmplwi r30, 0x0
    beq L_8022FDC8
    addi r3, r31, 0x20
    bl fn_8022FB80
    b L_8022FDD0
    L_8022FDC8:
    addi r3, r31, 0x28
    bl fn_8022FB80
    L_8022FDD0:
    mr r3, r30
    bl fn_802341F0
    L_8022FDD8:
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
    bl fn_80233DC8
    lwz r0, 0x54(r1)
    li r3, 0x0
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8022FE28(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    bl fn_80231B54
    cmpwi r3, 0x704
    beq L_8022FE6C
    bge L_8022FE54
    cmpwi r3, 0x0
    beq L_8022FE64
    b L_8022FE84
    L_8022FE54:
    cmpwi r3, 0x706
    beq L_8022FE7C
    bge L_8022FE84
    b L_8022FE74
    L_8022FE64:
    li r31, 0x0
    b L_8022FE88
    L_8022FE6C:
    li r31, 0x21
    b L_8022FE88
    L_8022FE74:
    li r31, 0x22
    b L_8022FE88
    L_8022FE7C:
    li r31, 0x20
    b L_8022FE88
    L_8022FE84:
    li r31, 0x1
    L_8022FE88:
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
    bl fn_80233DC8
    lwz r0, 0x54(r1)
    li r3, 0x0
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8022FED0(...) {
    nofralloc
    stwu r1, -0x160(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x164(r1)
    stmw r27, 0x14c(r1)
    mr r27, r3
    bl fn_8022F688
    lbz r31, 0x18(r27)
    lwz r29, 0x20(r27)
    cmpwi r31, 0x10
    lwz r28, 0x24(r27)
    beq L_8022FF28
    bge L_8022FF1C
    cmpwi r31, 0x1
    beq L_8022FF70
    bge L_8022FFC0
    cmpwi r31, 0x0
    bge L_8022FF28
    b L_8022FFC0
    L_8022FF1C:
    cmpwi r31, 0x12
    bge L_8022FFC0
    b L_8022FF70
    L_8022FF28:
    lbz r30, 0x1c(r27)
    cmplwi r30, 0x1
    bge L_8022FFFC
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
    bl fn_80233DC8
    li r3, 0x0
    b L_802300DC
    L_8022FF70:
    bl fn_80231D8C
    cmplw r3, r29
    blt L_8022FF84
    cmplw r3, r28
    ble L_8022FFFC
    L_8022FF84:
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
    bl fn_80233DC8
    li r3, 0x0
    b L_802300DC
    L_8022FFC0:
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
    bl fn_80233DC8
    li r3, 0x0
    b L_802300DC
    L_8022FFFC:
    bl TRKTargetStopped
    cmpwi r3, 0x0
    bne L_80230044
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
    bl fn_80233DC8
    li r3, 0x0
    b L_802300DC
    L_80230044:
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
    bl fn_80233DC8
    cmpwi r31, 0x10
    li r3, 0x0
    beq L_802300AC
    bge L_802300A0
    cmpwi r31, 0x1
    beq L_802300C4
    bge L_802300DC
    cmpwi r31, 0x0
    bge L_802300AC
    b L_802300DC
    L_802300A0:
    cmpwi r31, 0x12
    bge L_802300DC
    b L_802300C4
    L_802300AC:
    subfic r0, r31, 0x10
    mr r3, r30
    cntlzw r0, r0
    srwi r4, r0, 5
    bl fn_80231E54
    b L_802300DC
    L_802300C4:
    subfic r0, r31, 0x11
    mr r3, r29
    cntlzw r0, r0
    mr r4, r28
    srwi r5, r0, 5
    bl fn_80231D9C
    L_802300DC:
    lmw r27, 0x14c(r1)
    lwz r0, 0x164(r1)
    mtlr r0
    addi r1, r1, 0x160
    blr
}

asm void fn_802300F0(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r4, lbl_8028C3DC@ha
    li r3, 0x1
    stw r0, 0x94(r1)
    addi r4, r4, lbl_8028C3DC@l
    crclr 6
    bl MWTRACE
    bl TRKTargetStopped
    cmpwi r3, 0x0
    bne L_80230158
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
    bl fn_80233DC8
    li r3, 0x0
    b L_80230190
    L_80230158:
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
    bl fn_80233DC8
    bl TRKTargetContinue
    L_80230190:
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_802301A0(...) {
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
    bl fn_8022F688
    cmplw r30, r29
    ble L_80230218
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
    bl fn_80233DC8
    li r3, 0x0
    b L_80230410
    L_80230218:
    mr r3, r28
    li r4, 0x40
    bl fn_8022F688
    cmpwi r31, 0x2
    beq L_8023028C
    bge L_80230240
    cmpwi r31, 0x0
    beq L_8023024C
    bge L_8023026C
    b L_802302CC
    L_80230240:
    cmpwi r31, 0x4
    bge L_802302CC
    b L_802302AC
    L_8023024C:
    mr r3, r30
    mr r4, r29
    mr r5, r28
    addi r6, r1, 0x8
    li r7, 0x0
    bl fn_80232D00
    mr r31, r3
    b L_802302D0
    L_8023026C:
    mr r3, r30
    mr r4, r29
    mr r5, r28
    addi r6, r1, 0x8
    li r7, 0x0
    bl fn_802327F4
    mr r31, r3
    b L_802302D0
    L_8023028C:
    mr r3, r30
    mr r4, r29
    mr r5, r28
    addi r6, r1, 0x8
    li r7, 0x0
    bl fn_80232684
    mr r31, r3
    b L_802302D0
    L_802302AC:
    mr r3, r30
    mr r4, r29
    mr r5, r28
    addi r6, r1, 0x8
    li r7, 0x0
    bl fn_8023224C
    mr r31, r3
    b L_802302D0
    L_802302CC:
    li r31, 0x703
    L_802302D0:
    mr r3, r28
    li r4, 0x0
    bl fn_8022F6B8
    cmpwi r31, 0x0
    bne L_8023031C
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
    bl fn_8022F5E4
    mr r31, r3
    L_8023031C:
    cmpwi r31, 0x0
    beq L_802303D4
    cmpwi r31, 0x703
    beq L_80230360
    bge L_80230348
    cmpwi r31, 0x701
    beq L_80230368
    bge L_80230378
    cmpwi r31, 0x302
    beq L_80230370
    b L_80230398
    L_80230348:
    cmpwi r31, 0x706
    beq L_80230390
    bge L_80230398
    cmpwi r31, 0x705
    bge L_80230388
    b L_80230380
    L_80230360:
    li r31, 0x12
    b L_8023039C
    L_80230368:
    li r31, 0x14
    b L_8023039C
    L_80230370:
    li r31, 0x2
    b L_8023039C
    L_80230378:
    li r31, 0x15
    b L_8023039C
    L_80230380:
    li r31, 0x21
    b L_8023039C
    L_80230388:
    li r31, 0x22
    b L_8023039C
    L_80230390:
    li r31, 0x20
    b L_8023039C
    L_80230398:
    li r31, 0x3
    L_8023039C:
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
    bl fn_80233DC8
    li r3, 0x0
    b L_80230410
    L_802303D4:
    lis r4, lbl_8028C408@ha
    li r3, 0x1
    addi r4, r4, lbl_8028C408@l
    crclr 6
    bl MWTRACE
    mr r3, r28
    bl fn_8022F044
    mr r31, r3
    lis r4, lbl_8028C428@ha
    li r3, 0x1
    addi r4, r4, lbl_8028C428@l
    mr r5, r31
    crclr 6
    bl MWTRACE
    mr r3, r31
    L_80230410:
    lwz r0, 0xe4(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_80230430(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    lis r5, lbl_8028C3A8@ha
    stw r0, 0xe4(r1)
    stw r31, 0xdc(r1)
    addi r31, r5, lbl_8028C3A8@l
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    mr r29, r3
    lhz r4, 0x1c(r3)
    lhz r0, 0x20(r3)
    cmplw r4, r0
    ble L_802304A0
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
    bl fn_80233DC8
    li r3, 0x0
    b L_802306F4
    L_802304A0:
    li r4, 0x80
    li r0, 0x468
    stb r4, 0x90(r1)
    li r4, 0x0
    stw r0, 0x8c(r1)
    bl fn_8022F6B8
    lwz r5, 0x8(r29)
    addi r4, r31, 0x98
    li r3, 0x4
    crclr 6
    bl MWTRACE
    mr r3, r29
    addi r4, r1, 0x8c
    li r5, 0x40
    bl fn_8022F3F4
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
    bl fn_80232D00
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
    bne L_80230558
    mr r5, r29
    addi r6, r1, 0x8
    li r3, 0x0
    li r4, 0x21
    li r7, 0x1
    bl fn_802327F4
    mr r30, r3
    L_80230558:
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
    bne L_802305A4
    mr r5, r29
    addi r6, r1, 0x8
    li r3, 0x0
    li r4, 0x60
    li r7, 0x1
    bl fn_80232684
    mr r30, r3
    L_802305A4:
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
    bne L_802305F0
    mr r5, r29
    addi r6, r1, 0x8
    li r3, 0x0
    li r4, 0x1f
    li r7, 0x1
    bl fn_8023224C
    mr r30, r3
    L_802305F0:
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
    beq L_802306C0
    cmpwi r30, 0x704
    beq L_8023066C
    bge L_80230644
    cmpwi r30, 0x702
    beq L_80230664
    bge L_80230654
    cmpwi r30, 0x701
    bge L_8023065C
    b L_80230684
    L_80230644:
    cmpwi r30, 0x706
    beq L_8023067C
    bge L_80230684
    b L_80230674
    L_80230654:
    li r30, 0x12
    b L_80230688
    L_8023065C:
    li r30, 0x14
    b L_80230688
    L_80230664:
    li r30, 0x15
    b L_80230688
    L_8023066C:
    li r30, 0x21
    b L_80230688
    L_80230674:
    li r30, 0x22
    b L_80230688
    L_8023067C:
    li r30, 0x20
    b L_80230688
    L_80230684:
    li r30, 0x3
    L_80230688:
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
    bl fn_80233DC8
    li r3, 0x0
    b L_802306F4
    L_802306C0:
    addi r4, r31, 0x60
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r29
    bl fn_8022F044
    addi r4, r31, 0x80
    mr r31, r3
    li r3, 0x1
    mr r5, r31
    crclr 6
    bl MWTRACE
    mr r3, r31
    L_802306F4:
    lwz r0, 0xe4(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_80230710(...) {
    nofralloc
    clrlwi r11, r1, 27
    mr r12, r1
    subfic r11, r11, -0x940
    stwux r1, r1, r11
    mflr r0
    stw r0, 0x4(r12)
    stmw r27, -0x14(r12)
    mr r27, r3
    lis r3, lbl_8028C3A8@ha
    addi r31, r3, lbl_8028C3A8@l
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
    beq L_802307A8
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
    bl fn_80233DC8
    li r3, 0x0
    b L_80230934
    L_802307A8:
    stw r29, 0x20(r1)
    mr r3, r27
    li r4, 0x40
    bl fn_8022F688
    rlwinm. r0, r30, 0, 25, 25
    beq L_802307F4
    clrlwi r0, r28, 27
    addi r4, r1, 0x100
    lwz r5, 0x20(r1)
    mr r3, r27
    add r4, r4, r0
    bl fn_8022F558
    mr r4, r28
    addi r3, r1, 0x100
    addi r5, r1, 0x20
    li r6, 0x0
    bl fn_80231A80
    mr r30, r3
    b L_80230824
    L_802307F4:
    lwz r5, 0x20(r1)
    mr r3, r27
    addi r4, r1, 0x100
    bl fn_8022F558
    extrwi r0, r30, 1, 28
    mr r4, r28
    addi r3, r1, 0x100
    addi r5, r1, 0x20
    xori r6, r0, 0x1
    li r7, 0x0
    bl fn_80232E40
    mr r30, r3
    L_80230824:
    mr r3, r27
    li r4, 0x0
    bl fn_8022F6B8
    cmpwi r30, 0x0
    bne L_80230870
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
    bl fn_8022F5E4
    mr r30, r3
    L_80230870:
    cmpwi r30, 0x0
    beq L_80230900
    subi r0, r30, 0x700
    cmplwi r0, 0x6
    bgt L_802308C4
    lis r3, jumptable_802A8A10@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A8A10@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r30, 0x15
    b L_802308C8
    li r30, 0x13
    b L_802308C8
    li r30, 0x21
    b L_802308C8
    li r30, 0x22
    b L_802308C8
    li r30, 0x20
    b L_802308C8
    L_802308C4:
    li r30, 0x3
    L_802308C8:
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
    bl fn_80233DC8
    li r3, 0x0
    b L_80230934
    L_80230900:
    addi r4, r31, 0x60
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r27
    bl fn_8022F044
    addi r4, r31, 0x80
    mr r31, r3
    li r3, 0x1
    mr r5, r31
    crclr 6
    bl MWTRACE
    mr r3, r31
    L_80230934:
    lwz r10, 0x0(r1)
    lmw r27, -0x14(r10)
    lwz r0, 0x4(r10)
    mtlr r0
    mr r1, r10
    blr
}

asm void fn_8023094C(...) {
    nofralloc
    clrlwi r11, r1, 27
    mr r12, r1
    subfic r11, r11, -0x940
    stwux r1, r1, r11
    mflr r0
    stw r0, 0x4(r12)
    stmw r26, -0x18(r12)
    mr r31, r3
    lis r3, lbl_8028C3A8@ha
    addi r29, r3, lbl_8028C3A8@l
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
    beq L_802309E4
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
    bl fn_80233DC8
    li r3, 0x0
    b L_80230B78
    L_802309E4:
    rlwinm. r28, r30, 0, 25, 25
    stw r27, 0x20(r1)
    beq L_80230A0C
    mr r4, r26
    addi r3, r1, 0x100
    addi r5, r1, 0x20
    li r6, 0x1
    bl fn_80231A80
    mr r30, r3
    b L_80230A2C
    L_80230A0C:
    extrwi r0, r30, 1, 28
    mr r4, r26
    addi r3, r1, 0x100
    addi r5, r1, 0x20
    xori r6, r0, 0x1
    li r7, 0x1
    bl fn_80232E40
    mr r30, r3
    L_80230A2C:
    mr r3, r31
    li r4, 0x0
    bl fn_8022F6B8
    cmpwi r30, 0x0
    bne L_80230AB4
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
    bl fn_8022F5E4
    cmpwi r28, 0x0
    beq L_80230AA0
    clrlwi r0, r26, 27
    addi r4, r1, 0x100
    lwz r5, 0x20(r1)
    mr r3, r31
    add r4, r4, r0
    bl fn_8022F5E4
    mr r30, r3
    b L_80230AB4
    L_80230AA0:
    lwz r5, 0x20(r1)
    mr r3, r31
    addi r4, r1, 0x100
    bl fn_8022F5E4
    mr r30, r3
    L_80230AB4:
    cmpwi r30, 0x0
    beq L_80230B44
    subi r0, r30, 0x700
    cmplwi r0, 0x6
    bgt L_80230B08
    lis r3, jumptable_802A8A2C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A8A2C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r28, 0x15
    b L_80230B0C
    li r28, 0x13
    b L_80230B0C
    li r28, 0x21
    b L_80230B0C
    li r28, 0x22
    b L_80230B0C
    li r28, 0x20
    b L_80230B0C
    L_80230B08:
    li r28, 0x3
    L_80230B0C:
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
    bl fn_80233DC8
    li r3, 0x0
    b L_80230B78
    L_80230B44:
    addi r4, r29, 0x60
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r31
    bl fn_8022F044
    addi r4, r29, 0x80
    mr r29, r3
    li r3, 0x1
    mr r5, r29
    crclr 6
    bl MWTRACE
    mr r3, r29
    L_80230B78:
    lwz r10, 0x0(r1)
    lmw r26, -0x18(r10)
    lwz r0, 0x4(r10)
    mtlr r0
    mr r1, r10
    blr
}

asm void fn_80230B90(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80230B98(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80230BA0(...) {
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
    bl fn_80233DC8
    bl fn_80233A58
    lwz r0, 0x54(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80230BF8(...) {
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
    bl fn_80233DC8
    bl fn_800053E0
    lwz r0, 0x54(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80230C50(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r3, lbl_8034ACE0@ha
    li r5, 0x40
    stw r0, 0x64(r1)
    addi r4, r3, lbl_8034ACE0@l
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
    bl fn_80233DC8
    addi r3, r1, 0x8
    li r4, 0x1
    bl fn_8022ECA8
    addi r3, r1, 0x8
    bl fn_8022ECC0
    lwz r0, 0x64(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80230CC8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_8034ACE0@ha
    li r5, 0x40
    stw r0, 0x54(r1)
    addi r4, r3, lbl_8034ACE0@l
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
    bl fn_80233DC8
    lwz r0, 0x54(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80230D2C(...) {
    nofralloc
    lis r4, lbl_8034ACE0@ha
    stw r3, lbl_8034ACE0@l(r4)
    blr
}

asm void fn_80230D38(...) {
    nofralloc
    lis r3, lbl_8034ACE0@ha
    addi r3, r3, lbl_8034ACE0@l
    lwz r3, 0x0(r3)
    blr
}

asm void fn_80230D48(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_8028C584@ha
    lis r5, lbl_8028C58C@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r4
    mr r31, r3
    addi r29, r6, lbl_8028C584@l
    addi r30, r5, lbl_8028C58C@l
    li r28, 0x0
    b L_80230DC0
    L_80230D78:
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
    bne L_80230DB8
    mr r4, r30
    li r3, 0x8
    crclr 6
    bl MWTRACE
    L_80230DB8:
    addi r28, r28, 0x1
    addi r31, r31, 0x1
    L_80230DC0:
    cmpw r28, r27
    blt L_80230D78
    lis r4, lbl_8028C58C@ha
    li r3, 0x8
    addi r4, r4, lbl_8028C58C@l
    crclr 6
    bl MWTRACE
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80230DF0(...) {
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
    bl fn_8022F788
    mr. r31, r3
    bne L_80230E74
    lwz r3, 0x8(r1)
    addi r4, r1, 0x14
    li r5, 0x40
    bl fn_8022F3F4
    mr r31, r3
    L_80230E74:
    cmpwi r31, 0x0
    bne L_80230ED4
    li r3, 0x0
    li r0, -0x1
    stw r3, 0x0(r30)
    addi r4, r1, 0x10
    li r5, 0x3
    li r6, 0x3
    stw r0, 0x0(r29)
    li r7, 0x0
    lwz r3, 0x8(r1)
    bl fn_80231104
    mr. r31, r3
    bne L_80230ECC
    lwz r3, 0x10(r1)
    bl TRKGetBuffer
    cmplwi r3, 0x0
    beq L_80230ECC
    lwz r0, 0x20(r3)
    stw r0, 0x0(r30)
    lwz r0, 0x28(r3)
    stw r0, 0x0(r29)
    L_80230ECC:
    lwz r3, 0x10(r1)
    bl fn_8022F6F8
    L_80230ED4:
    lwz r3, 0xc(r1)
    bl fn_8022F6F8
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

asm void fn_80230F00(...) {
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
    bl fn_8022F788
    mr. r31, r3
    bne L_80230F6C
    lwz r3, 0x8(r1)
    addi r4, r1, 0x14
    li r5, 0x40
    bl fn_8022F3F4
    mr r31, r3
    L_80230F6C:
    cmpwi r31, 0x0
    bne L_80230FC0
    li r0, 0x0
    addi r4, r1, 0x10
    stw r0, 0x0(r29)
    li r5, 0x3
    li r6, 0x3
    li r7, 0x0
    lwz r3, 0x8(r1)
    bl fn_80231104
    mr. r31, r3
    bne L_80230FA8
    lwz r3, 0x10(r1)
    bl TRKGetBuffer
    mr r30, r3
    L_80230FA8:
    cmpwi r31, 0x0
    bne L_80230FB8
    lwz r0, 0x20(r30)
    stw r0, 0x0(r29)
    L_80230FB8:
    lwz r3, 0x10(r1)
    bl fn_8022F6F8
    L_80230FC0:
    lwz r3, 0xc(r1)
    bl fn_8022F6F8
    lwz r0, 0x74(r1)
    mr r3, r31
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80230FE8(...) {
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
    bl fn_8022F788
    lwz r3, 0x8(r1)
    addi r4, r1, 0x14
    li r5, 0x40
    bl fn_8022F3F4
    mr. r31, r3
    bne L_80231090
    mr r3, r27
    bl strlen
    mr r5, r3
    lwz r3, 0x8(r1)
    mr r4, r27
    addi r5, r5, 0x1
    bl fn_8022F3F4
    mr r31, r3
    L_80231090:
    cmpwi r31, 0x0
    bne L_802310E4
    li r0, 0x0
    addi r4, r1, 0x10
    stw r0, 0x0(r29)
    li r5, 0x7
    li r6, 0x3
    li r7, 0x0
    lwz r3, 0x8(r1)
    bl fn_80231104
    mr. r31, r3
    bne L_802310CC
    lwz r3, 0x10(r1)
    bl TRKGetBuffer
    mr r30, r3
    L_802310CC:
    lwz r0, 0x20(r30)
    stw r0, 0x0(r29)
    lwz r0, 0x18(r30)
    stw r0, 0x0(r28)
    lwz r3, 0x10(r1)
    bl fn_8022F6F8
    L_802310E4:
    lwz r3, 0xc(r1)
    bl fn_8022F6F8
    mr r3, r31
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80231104(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    li r0, -0x1
    stmw r21, 0x14(r1)
    mr r22, r4
    lis r4, lbl_8028C590@ha
    mr r21, r3
    mr r23, r7
    addi r27, r6, 0x1
    addi r31, r4, lbl_8028C590@l
    li r30, 0x0
    li r24, 0x1
    stw r0, 0x0(r22)
    b L_802312A0
    L_80231140:
    addi r4, r31, 0x0
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r21
    bl fn_8022F044
    mr. r30, r3
    bne L_8023129C
    cmpwi r23, 0x0
    beq L_8023116C
    li r28, 0x0
    L_8023116C:
    bl fn_8022FA40
    stw r3, 0x0(r22)
    lwz r3, 0x0(r22)
    cmpwi r3, -0x1
    bne L_8023119C
    cmpwi r23, 0x0
    beq L_8023116C
    lis r4, 0x4c5
    addi r28, r28, 0x1
    subi r0, r4, 0x4c14
    cmplw r28, r0
    blt L_8023116C
    L_8023119C:
    cmpwi r3, -0x1
    beq L_802311FC
    li r24, 0x0
    bl TRKGetBuffer
    li r4, 0x0
    mr r29, r3
    bl fn_8022F688
    lwz r4, 0x8(r29)
    addi r3, r29, 0x10
    bl fn_80230D48
    lbz r26, 0x14(r29)
    addi r4, r31, 0x18
    li r3, 0x1
    mr r5, r26
    mr r6, r26
    crclr 6
    bl MWTRACE
    cmplwi r26, 0x80
    bge L_802311FC
    lwz r3, 0x0(r22)
    bl fn_8022F990
    li r0, -0x1
    stw r0, 0x0(r22)
    b L_8023116C
    L_802311FC:
    lwz r0, 0x0(r22)
    cmpwi r0, -0x1
    beq L_8023129C
    lwz r0, 0x8(r29)
    cmplwi r0, 0x40
    bge L_80231218
    li r24, 0x1
    L_80231218:
    cmpwi r30, 0x0
    bne L_80231240
    cmpwi r24, 0x0
    bne L_80231240
    lbz r25, 0x18(r29)
    addi r4, r31, 0x40
    li r3, 0x1
    mr r5, r25
    crclr 6
    bl MWTRACE
    L_80231240:
    cmpwi r30, 0x0
    bne L_8023127C
    cmpwi r24, 0x0
    bne L_8023127C
    cmpwi r26, 0x80
    mr r5, r26
    bne L_80231264
    cmpwi r25, 0x0
    beq L_8023127C
    L_80231264:
    mr r6, r25
    addi r4, r31, 0x54
    li r3, 0x8
    crclr 6
    bl MWTRACE
    li r24, 0x1
    L_8023127C:
    cmpwi r30, 0x0
    bne L_8023128C
    cmpwi r24, 0x0
    beq L_8023129C
    L_8023128C:
    lwz r3, 0x0(r22)
    bl fn_8022F6F8
    li r0, -0x1
    stw r0, 0x0(r22)
    L_8023129C:
    subi r27, r27, 0x1
    L_802312A0:
    cmpwi r27, 0x0
    beq L_802312BC
    lwz r0, 0x0(r22)
    cmpwi r0, -0x1
    bne L_802312BC
    cmpwi r30, 0x0
    beq L_80231140
    L_802312BC:
    lwz r0, 0x0(r22)
    cmpwi r0, -0x1
    bne L_802312CC
    li r30, 0x800
    L_802312CC:
    mr r3, r30
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_802312E4(...) {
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
    beq L_8023131C
    lwz r0, 0x0(r25)
    cmplwi r0, 0x0
    bne L_80231324
    L_8023131C:
    li r3, 0x2
    b L_802314F0
    L_80231324:
    li r0, 0x0
    li r29, 0x0
    stw r0, 0x0(r26)
    li r30, 0x0
    li r21, 0x0
    b L_802314C0
    L_8023133C:
    addi r3, r1, 0x14
    li r4, 0x0
    li r5, 0x40
    bl memset
    lwz r0, 0x0(r25)
    li r3, 0x800
    subf r0, r30, r0
    cmplwi r0, 0x800
    bgt L_80231364
    mr r3, r0
    L_80231364:
    cmpwi r28, 0x0
    mr r31, r3
    li r0, 0xd0
    beq L_80231378
    li r0, 0xd1
    L_80231378:
    cmpwi r28, 0x0
    stb r0, 0x18(r1)
    li r0, 0x40
    bne L_8023138C
    addi r0, r31, 0x40
    L_8023138C:
    stw r0, 0x14(r1)
    addi r3, r1, 0xc
    addi r4, r1, 0x8
    stw r23, 0x1c(r1)
    sth r31, 0x20(r1)
    bl fn_8022F788
    lwz r3, 0x8(r1)
    addi r4, r1, 0x14
    li r5, 0x40
    bl fn_8022F3F4
    cmpwi r28, 0x0
    mr r21, r3
    bne L_802313DC
    cmpwi r21, 0x0
    bne L_802313DC
    lwz r3, 0x8(r1)
    mr r5, r31
    add r4, r24, r30
    bl fn_8022F3F4
    mr r21, r3
    L_802313DC:
    cmpwi r21, 0x0
    bne L_802314B4
    cmpwi r27, 0x0
    beq L_802314A8
    cmpwi r28, 0x0
    li r0, 0x0
    beq L_80231404
    cmplwi r23, 0x0
    bne L_80231404
    li r0, 0x1
    L_80231404:
    cmpwi r28, 0x0
    lwz r3, 0x8(r1)
    addi r4, r1, 0x10
    li r5, 0x5
    cntlzw r0, r0
    li r6, 0x3
    srwi r7, r0, 5
    bl fn_80231104
    mr. r21, r3
    bne L_80231438
    lwz r3, 0x10(r1)
    bl TRKGetBuffer
    mr r22, r3
    L_80231438:
    lwz r0, 0x20(r22)
    cmpwi r28, 0x0
    lhz r19, 0x24(r22)
    clrlwi r20, r0, 24
    beq L_80231488
    cmpwi r21, 0x0
    bne L_80231488
    cmplw r19, r31
    bgt L_80231488
    mr r3, r22
    li r4, 0x40
    bl fn_8022F688
    mr r3, r22
    mr r5, r19
    add r4, r24, r30
    bl fn_8022F178
    mr r21, r3
    cmpwi r21, 0x302
    bne L_80231488
    li r21, 0x0
    L_80231488:
    cmplw r19, r31
    beq L_80231498
    mr r31, r19
    li r29, 0x1
    L_80231498:
    stw r20, 0x0(r26)
    lwz r3, 0x10(r1)
    bl fn_8022F6F8
    b L_802314B4
    L_802314A8:
    lwz r3, 0x8(r1)
    bl fn_8022F044
    mr r21, r3
    L_802314B4:
    lwz r3, 0xc(r1)
    bl fn_8022F6F8
    add r30, r30, r31
    L_802314C0:
    cmpwi r29, 0x0
    bne L_802314E8
    lwz r0, 0x0(r25)
    cmplw r30, r0
    bge L_802314E8
    cmpwi r21, 0x0
    bne L_802314E8
    lwz r0, 0x0(r26)
    cmpwi r0, 0x0
    beq L_8023133C
    L_802314E8:
    stw r30, 0x0(r25)
    mr r3, r21
    L_802314F0:
    lmw r19, 0x5c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
