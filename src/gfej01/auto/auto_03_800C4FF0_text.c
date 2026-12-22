extern void fn_800C4FF0(...);
extern void fn_800C50E8(...);
extern void fn_800C52AC(...);
extern void fn_800C52F4(...);
extern void fn_800C5378(...);
extern void fn_800C53C4(...);
extern void fn_800C5420(...);
extern void fn_800C54BC(...);
extern void fn_800C56F4(...);
extern void OSDisableInterrupts(...);
extern void OSDisableScheduler(...);
extern void OSEnableScheduler(...);
extern void OSGetResetCode(...);
extern void OSRestoreInterrupts(...);
extern void VIGetTvFormat(...);
extern void fn_8000C158(...);
extern void fn_8005AD20(...);
extern void fn_8005AD28(...);
extern void fn_8005AFA4(...);
extern void fn_8005BB74(...);
extern void fn_8006CD1C(...);
extern void fn_8006D8D4(...);
extern void fn_8006D8DC(...);
extern void fn_8006E06C(...);
extern void fn_800C21EC(...);
extern void fn_800C2668(...);
extern void fn_800C2680(...);
extern void fn_800C2728(...);
extern void fn_800C2E70(...);
extern void fn_800C58B0(...);
extern void fn_800C58C8(...);
extern void fn_800C5CE0(...);
extern void fn_800C6DB8(...);
extern void fn_800C7110(...);
extern void fn_800C7418(...);
extern void fn_800C7474(...);
extern void fn_801C7150(...);
extern void fn_801C7158(...);
extern void fn_80204244(...);
extern void fn_802042B4(...);
extern void fn_8020AF74(...);
extern void fn_8020BC44(...);
extern void fn_8020BDE0(...);
extern void fn_8020C0A4(...);
extern void fn_8021B130(...);
extern void fn_8021BF60(...);
extern void fn_8021C1F4(...);
extern void fn_8021EEA0(...);
extern void fn_8021F8CC(...);
extern void fn_80226BC4(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_80269E58;
extern unsigned char lbl_80269E90;
extern unsigned char lbl_80288348;
extern unsigned char lbl_8031EC70;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365C9C;
extern unsigned char lbl_80369FA0;
extern unsigned char lbl_80369FA4;
extern void memcpy(...);
extern void strlen(...);

asm void fn_800C4FF0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    bl fn_8020BDE0
    lwz r3, lbl_80365C9C(r0)
    rlwinm. r0, r3, 0, 26, 26
    bne L_800C5050
    rlwinm. r0, r3, 0, 25, 25
    beq L_800C5038
    bl fn_801C7150
    lis r5, lbl_8031EC70@ha
    mr r4, r3
    addi r3, r5, lbl_8031EC70@l
    li r5, 0x3c
    bl memcpy
    b L_800C5050
    L_800C5038:
    bl fn_801C7158
    lis r5, lbl_8031EC70@ha
    mr r4, r3
    addi r3, r5, lbl_8031EC70@l
    li r5, 0x3c
    bl memcpy
    L_800C5050:
    bl fn_8021B130
    bl fn_8020BC44
    bl fn_8020AF74
    lis r3, lbl_8031EC70@ha
    addi r3, r3, lbl_8031EC70@l
    bl fn_8006CD1C
    lwz r0, lbl_80365C9C(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq L_800C5088
    li r31, 0x0
    L_800C5078:
    bl fn_8020AF74
    addi r31, r31, 0x1
    cmpwi r31, 0x3c
    blt L_800C5078
    L_800C5088:
    li r3, 0x0
    li r4, 0x0
    bl fn_8021F8CC
    lwz r0, lbl_80369FA4(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl fn_8021BF60
    bl fn_8006D8D4
    li r4, 0x1
    bl fn_8021C1F4
    li r3, 0x0
    bl fn_8020BDE0
    bl fn_8020BC44
    bl fn_8020AF74
    lwz r0, lbl_80365C9C(r0)
    ori r0, r0, 0x10
    stw r0, lbl_80365C9C(r0)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C50E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80288348@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_80288348@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl OSDisableInterrupts
    mr r30, r3
    bl OSDisableScheduler
    mr r3, r30
    bl OSRestoreInterrupts
    lwz r0, 0x44(r29)
    extsb r3, r0
    bl fn_8005AD20
    li r0, 0x0
    lis r3, lbl_80269E58@ha
    addi r4, r3, lbl_80269E58@l
    stw r0, 0x30(r29)
    addi r3, r29, 0x30
    li r5, 0x4
    addi r4, r4, 0x20
    bl fn_8006E06C
    lwz r0, 0x40(r29)
    extsb r3, r0
    bl fn_8005AD20
    bl OSDisableInterrupts
    mr r30, r3
    bl OSEnableScheduler
    mr r3, r30
    bl OSRestoreInterrupts
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x34(r29)
    stb r0, 0x38(r29)
    stw r0, 0x3c(r29)
    bl fn_8020BDE0
    bl fn_8006D8DC
    lis r5, lbl_8031EC70@ha
    mr r4, r3
    addi r3, r5, lbl_8031EC70@l
    li r5, 0x3c
    bl memcpy
    bl fn_8021B130
    bl fn_8020BC44
    bl fn_8020AF74
    bl VIGetTvFormat
    cmpwi r3, 0x0
    beq L_800C51B8
    b L_800C5200
    L_800C51B8:
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_800C51D0
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq L_800C51DC
    L_800C51D0:
    addi r3, r31, 0x178
    bl fn_8006CD1C
    b L_800C5244
    L_800C51DC:
    bl OSGetResetCode
    clrlwi. r0, r3, 31
    bne L_800C51F4
    addi r3, r31, 0x178
    bl fn_8006CD1C
    b L_800C5244
    L_800C51F4:
    addi r3, r31, 0x1b4
    bl fn_8006CD1C
    b L_800C5244
    L_800C5200:
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_800C5218
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq L_800C5224
    L_800C5218:
    addi r3, r31, 0x1f0
    bl fn_8006CD1C
    b L_800C5244
    L_800C5224:
    bl OSGetResetCode
    clrlwi. r0, r3, 31
    bne L_800C523C
    addi r3, r31, 0x1f0
    bl fn_8006CD1C
    b L_800C5244
    L_800C523C:
    addi r3, r31, 0x22c
    bl fn_8006CD1C
    L_800C5244:
    li r3, 0x0
    li r4, 0x0
    bl fn_8021EEA0
    li r3, 0x0
    li r4, 0x0
    bl fn_8021F8CC
    lwz r0, lbl_80369FA0(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl fn_8021BF60
    bl fn_8006D8D4
    li r4, 0x1
    bl fn_8021C1F4
    li r3, 0x0
    bl fn_8020BDE0
    bl fn_8020BC44
    bl fn_8020AF74
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C52AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80269E58@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80269E58@l
    addi r3, r3, 0x20
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_800C52E0
    mr r3, r31
    bl fn_8000C158
    L_800C52E0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C52F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl OSDisableInterrupts
    mr r31, r3
    bl OSDisableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x44(r30)
    extsb r3, r0
    bl fn_8005AD20
    lis r3, lbl_80269E58@ha
    li r4, 0x4
    addi r3, r3, lbl_80269E58@l
    addi r3, r3, 0x20
    bl fn_8005BB74
    lwz r0, 0x40(r30)
    extsb r3, r0
    bl fn_8005AD20
    bl OSDisableInterrupts
    mr r31, r3
    bl OSEnableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C5378(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x44(r3)
    extsb r3, r0
    bl fn_8005AFA4
    bl fn_800C2728
    lwz r3, 0x40(r31)
    bl fn_800C2668
    lwz r0, 0x40(r31)
    extsb r3, r0
    bl fn_8005AD20
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C53C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800C2680
    lis r4, lbl_80269E58@ha
    stw r3, 0x40(r31)
    addi r3, r4, lbl_80269E58@l
    lis r4, 0x8
    addi r3, r3, 0x30
    bl fn_800C2E70
    stw r3, 0x44(r31)
    lwz r3, 0x40(r31)
    bl fn_800C2668
    lwz r0, 0x40(r31)
    extsb r3, r0
    bl fn_8005AD20
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C5420(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_800C544C
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq L_800C5490
    L_800C544C:
    bl fn_8020C0A4
    cmplwi r3, 0x0
    beq L_800C547C
    bl fn_80204244
    cmplwi r3, 0x1
    beq L_800C5474
    lwz r3, lbl_80364C40(r0)
    lwz r0, 0x4(r3)
    rlwinm. r0, r0, 0, 22, 22
    beq L_800C5490
    L_800C5474:
    li r31, 0x1
    b L_800C5490
    L_800C547C:
    li r3, 0x0
    bl fn_802042B4
    lwz r0, lbl_80365C9C(r0)
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_80365C9C(r0)
    L_800C5490:
    clrlwi. r3, r31, 24
    lwz r0, lbl_80365C9C(r0)
    ori r3, r0, 0x20
    beq L_800C54A4
    rlwinm r3, r0, 0, 27, 25
    L_800C54A4:
    stw r3, lbl_80365C9C(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C54BC(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    li r9, 0x0
    lwz r3, 0x8(r4)
    stw r0, 0x134(r1)
    lwz r8, 0x0(r4)
    stmw r25, 0x114(r1)
    mr r27, r7
    mr r26, r4
    mr r30, r6
    mr r7, r9
    li r28, 0x0
    b L_800C54F8
    L_800C54F0:
    addi r7, r7, 0x1
    addi r3, r3, 0x1
    L_800C54F8:
    cmpw r7, r8
    bgt L_800C5520
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x20
    beq L_800C54F0
    cmpwi r0, 0x9
    beq L_800C54F0
    cmpwi r0, 0x2c
    beq L_800C54F0
    L_800C5520:
    lwz r0, 0x8(r26)
    addi r4, r1, 0x8
    add r3, r0, r7
    b L_800C5544
    L_800C5530:
    stb r6, 0x0(r4)
    addi r7, r7, 0x1
    addi r3, r3, 0x1
    addi r9, r9, 0x1
    addi r4, r4, 0x1
    L_800C5544:
    cmpw r7, r8
    bgt L_800C5574
    cmpwi r9, 0x100
    bge L_800C5574
    lbz r6, 0x0(r3)
    extsb r0, r6
    cmpwi r0, 0x20
    beq L_800C5574
    cmpwi r0, 0x9
    beq L_800C5574
    cmpwi r0, 0x2c
    bne L_800C5530
    L_800C5574:
    cmpwi r9, 0x0
    addi r3, r1, 0x8
    li r0, 0x0
    stbx r0, r3, r9
    bne L_800C558C
    mr r7, r0
    L_800C558C:
    cmpwi r7, 0x0
    mr r29, r7
    bne L_800C55A0
    li r3, 0x0
    b L_800C56E0
    L_800C55A0:
    lbz r0, 0x8(r1)
    extsb r3, r0
    subfic r0, r3, 0x23
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    bne L_800C55DC
    cmpwi r3, 0x7b
    beq L_800C55C8
    cmpwi r3, 0x7d
    bne L_800C55D0
    L_800C55C8:
    li r0, 0x1
    b L_800C55D4
    L_800C55D0:
    li r0, 0x0
    L_800C55D4:
    clrlwi. r0, r0, 24
    beq L_800C55E4
    L_800C55DC:
    li r3, 0x0
    b L_800C56E0
    L_800C55E4:
    mr r3, r5
    addi r4, r1, 0x8
    bl fn_8022EB38
    lwz r31, 0x8(r26)
    lwz r25, 0x0(r26)
    addi r26, r1, 0x8
    b L_800C5614
    L_800C5600:
    mr r3, r30
    addi r4, r1, 0x8
    bl fn_8022EB38
    addi r30, r30, 0x20
    addi r28, r28, 0x1
    L_800C5614:
    mr r6, r29
    add r3, r31, r29
    li r7, 0x0
    b L_800C562C
    L_800C5624:
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    L_800C562C:
    cmpw r6, r25
    bgt L_800C5654
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x20
    beq L_800C5624
    cmpwi r0, 0x9
    beq L_800C5624
    cmpwi r0, 0x2c
    beq L_800C5624
    L_800C5654:
    addi r4, r1, 0x8
    add r3, r31, r6
    b L_800C5674
    L_800C5660:
    stb r5, 0x0(r4)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    addi r7, r7, 0x1
    addi r4, r4, 0x1
    L_800C5674:
    cmpw r6, r25
    bgt L_800C56A4
    cmpwi r7, 0x100
    bge L_800C56A4
    lbz r5, 0x0(r3)
    extsb r0, r5
    cmpwi r0, 0x20
    beq L_800C56A4
    cmpwi r0, 0x9
    beq L_800C56A4
    cmpwi r0, 0x2c
    bne L_800C5660
    L_800C56A4:
    li r0, 0x0
    cmpwi r7, 0x0
    stbx r0, r26, r7
    bne L_800C56B8
    mr r6, r0
    L_800C56B8:
    cmpwi r6, 0x0
    mr r29, r6
    beq L_800C56D0
    lbz r0, 0x8(r1)
    cmpwi r0, 0x23
    bne L_800C5600
    L_800C56D0:
    cmplwi r27, 0x0
    beq L_800C56DC
    stw r28, 0x0(r27)
    L_800C56DC:
    li r3, 0x1
    L_800C56E0:
    lmw r25, 0x114(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_800C56F4(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    li r0, 0x0
    stmw r22, 0x148(r1)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    mr r31, r6
    stw r0, 0x20(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x24(r1)
    stw r0, 0x20(r1)
    bl fn_800C58C8
    stw r3, 0x0(r31)
    lwz r26, 0x0(r31)
    mulli r3, r26, 0x38
    addi r3, r3, 0x10
    bl fn_800C21EC
    lis r4, fn_800C58B0@ha
    mr r7, r26
    addi r4, r4, fn_800C58B0@l
    li r5, 0x0
    li r6, 0x38
    bl fn_80226BC4
    mulli r27, r30, 0xc
    lis r4, lbl_80269E90@ha
    stw r3, 0x4(r31)
    addi r26, r4, lbl_80269E90@l
    b L_800C5774
    L_800C576C:
    addi r30, r30, 0x1
    addi r27, r27, 0xc
    L_800C5774:
    lwz r0, 0x8(r29)
    mr r3, r26
    add r25, r0, r27
    bl strlen
    lwz r5, 0x0(r25)
    mr r7, r3
    mr r3, r25
    mr r6, r26
    li r4, 0x0
    bl fn_800C6DB8
    cmpwi r3, 0x0
    bne L_800C576C
    mulli r27, r30, 0xc
    lis r3, lbl_80269E90@ha
    li r24, 0x0
    addi r26, r3, lbl_80269E90@l
    b L_800C5840
    L_800C57B8:
    lwz r0, 0x4(r31)
    mr r3, r28
    addi r4, r1, 0x1c
    addi r5, r1, 0x28
    add r23, r0, r24
    addi r6, r1, 0x40
    addi r7, r1, 0xc
    bl fn_800C54BC
    clrlwi. r0, r3, 24
    beq L_800C5840
    mr r3, r23
    addi r4, r1, 0x28
    bl fn_8022EB38
    addi r25, r1, 0x40
    li r22, 0x0
    b L_800C5830
    L_800C57F8:
    mr r4, r25
    addi r3, r1, 0x10
    addi r5, r1, 0x8
    bl fn_800C7474
    mr r3, r28
    mr r4, r23
    mr r5, r22
    addi r6, r1, 0x10
    bl fn_800C5CE0
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C7418
    addi r25, r25, 0x20
    addi r22, r22, 0x1
    L_800C5830:
    lwz r0, 0xc(r1)
    cmpw r22, r0
    blt L_800C57F8
    addi r24, r24, 0x38
    L_800C5840:
    lwz r0, 0x8(r29)
    addi r3, r1, 0x1c
    li r5, 0x0
    li r6, -0x1
    add r4, r0, r27
    addi r30, r30, 0x1
    addi r27, r27, 0xc
    bl fn_800C7110
    mr r25, r3
    addi r3, r26, 0x2
    bl strlen
    lwz r5, 0x0(r25)
    mr r7, r3
    mr r3, r25
    addi r6, r26, 0x2
    li r4, 0x0
    bl fn_800C6DB8
    cmpwi r3, 0x0
    bne L_800C57B8
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C7418
    mr r3, r30
    lmw r22, 0x148(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}
