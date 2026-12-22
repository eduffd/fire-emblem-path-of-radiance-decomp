extern void fn_800C79D0(...);
extern void fn_800C7A00(...);
extern void fn_800C7B8C(...);
extern void fn_800C7DB4(...);
extern void fn_800C7EAC(...);
extern void fn_800C7EFC(...);
extern void fn_800C7F88(...);
extern void fn_800C7FD4(...);
extern void fn_800C8030(...);
extern void fn_800C8064(...);
extern void fn_800C8098(...);
extern void fn_800C80CC(...);
extern void fn_800C8100(...);
extern void OSDisableInterrupts(...);
extern void OSDisableScheduler(...);
extern void OSEnableScheduler(...);
extern void OSGetResetCode(...);
extern void OSRestoreInterrupts(...);
extern void VIGetTvFormat(...);
extern void fn_8000C2B0(...);
extern void fn_8005B8A0(...);
extern void fn_8005B8A8(...);
extern void fn_8005BB24(...);
extern void fn_8005C708(...);
extern void fn_8006E6B0(...);
extern void fn_8006F268(...);
extern void fn_8006F270(...);
extern void fn_8006F9B8(...);
extern void fn_8006FA00(...);
extern void fn_800C4D24(...);
extern void fn_800C4D3C(...);
extern void fn_800C4DE4(...);
extern void fn_800C552C(...);
extern void fn_801CC748(...);
extern void fn_801CC750(...);
extern void fn_801E67E8(...);
extern void fn_80202678(...);
extern void fn_802026AC(...);
extern void fn_802032F0(...);
extern void fn_80203324(...);
extern void fn_802049E4(...);
extern void fn_80204A18(...);
extern void fn_8020565C(...);
extern void fn_80205690(...);
extern void fn_8020EB84(...);
extern void fn_80212654(...);
extern void fn_802126C4(...);
extern void fn_80219504(...);
extern void fn_8021A1D4(...);
extern void fn_8021A370(...);
extern void fn_8021A634(...);
extern void fn_802296D8(...);
extern void fn_8022A508(...);
extern void fn_8022A79C(...);
extern void fn_8022D448(...);
extern void fn_8022DE74(...);
extern void fn_8023A694(...);
extern unsigned char lbl_802794F0;
extern unsigned char lbl_80297720;
extern unsigned char lbl_802978C4;
extern unsigned char lbl_80297900;
extern unsigned char lbl_8029793C;
extern unsigned char lbl_80297978;
extern unsigned char lbl_802979B4;
extern unsigned char lbl_8032ABC8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80376554;
extern unsigned char lbl_8037A9C8;
extern unsigned char lbl_8037A9CC;
extern void memcpy(...);

asm void fn_800C79D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    addi r3, r3, 0x30
    stw r0, 0x14(r1)
    bl fn_8006F9B8
    lwz r0, lbl_803753B0(r0)
    oris r0, r0, 0x1000
    stw r0, lbl_803753B0(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C7A00(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r3, lbl_80376554(r0)
    rlwinm. r0, r3, 0, 13, 14
    bne L_800C7A64
    rlwinm. r0, r3, 0, 26, 26
    bne L_800C7AD0
    rlwinm. r0, r3, 0, 25, 25
    beq L_800C7A48
    bl fn_801CC748
    lis r5, lbl_8032ABC8@ha
    mr r4, r3
    addi r3, r5, lbl_8032ABC8@l
    li r5, 0x3c
    bl memcpy
    b L_800C7AD0
    L_800C7A48:
    bl fn_801CC750
    lis r5, lbl_8032ABC8@ha
    mr r4, r3
    addi r3, r5, lbl_8032ABC8@l
    li r5, 0x3c
    bl memcpy
    b L_800C7AD0
    L_800C7A64:
    rlwinm. r0, r3, 0, 26, 26
    bne L_800C7AD0
    rlwinm. r0, r3, 0, 23, 23
    beq L_800C7AA4
    bl fn_801CC748
    lis r5, lbl_8032ABC8@ha
    mr r4, r3
    addi r3, r5, lbl_8032ABC8@l
    li r5, 0x3c
    bl memcpy
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 15, 12
    stw r0, lbl_80376554(r0)
    oris r0, r0, 0x4
    stw r0, lbl_80376554(r0)
    b L_800C7AD0
    L_800C7AA4:
    bl fn_801CC750
    lis r5, lbl_8032ABC8@ha
    mr r4, r3
    addi r3, r5, lbl_8032ABC8@l
    li r5, 0x3c
    bl memcpy
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 15, 12
    stw r0, lbl_80376554(r0)
    oris r0, r0, 0x2
    stw r0, lbl_80376554(r0)
    L_800C7AD0:
    bl fn_8006F270
    lis r5, lbl_8032ABC8@ha
    mr r4, r3
    addi r3, r5, lbl_8032ABC8@l
    li r5, 0x3c
    bl fn_8023A694
    cmpwi r3, 0x0
    beq L_800C7B6C
    li r3, 0x1
    bl fn_8021A370
    bl fn_8021A1D4
    bl fn_80219504
    lis r3, lbl_8032ABC8@ha
    addi r3, r3, lbl_8032ABC8@l
    bl fn_8006E6B0
    lwz r0, lbl_80376554(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq L_800C7B2C
    li r31, 0x0
    L_800C7B1C:
    bl fn_80219504
    addi r31, r31, 0x1
    cmpwi r31, 0x78
    blt L_800C7B1C
    L_800C7B2C:
    li r3, 0x0
    li r4, 0x0
    bl fn_8022DE74
    lwz r0, lbl_8037A9CC(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl fn_8022A508
    bl fn_8006F268
    li r4, 0x1
    bl fn_8022A79C
    li r3, 0x0
    bl fn_8021A370
    bl fn_8021A1D4
    bl fn_80219504
    L_800C7B6C:
    lwz r0, lbl_80376554(r0)
    ori r0, r0, 0x10
    stw r0, lbl_80376554(r0)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C7B8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_8021A370
    bl fn_8006F270
    lis r5, lbl_8032ABC8@ha
    mr r4, r3
    addi r3, r5, lbl_8032ABC8@l
    li r5, 0x3c
    bl memcpy
    bl fn_802296D8
    bl fn_8021A1D4
    bl fn_80219504
    bl VIGetTvFormat
    cmpwi r3, 0x2
    beq L_800C7C6C
    bge L_800C7BE8
    cmpwi r3, 0x0
    beq L_800C7BF4
    bge L_800C7C7C
    b L_800C7D44
    L_800C7BE8:
    cmpwi r3, 0x5
    beq L_800C7C7C
    b L_800C7D44
    L_800C7BF4:
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_800C7C0C
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq L_800C7C40
    L_800C7C0C:
    lwz r3, lbl_80376554(r0)
    rlwinm. r0, r3, 0, 26, 26
    bne L_800C7C30
    rlwinm. r0, r3, 0, 25, 25
    beq L_800C7C30
    lis r3, lbl_80297900@ha
    addi r3, r3, lbl_80297900@l
    bl fn_8006E6B0
    b L_800C7D60
    L_800C7C30:
    lis r3, lbl_802978C4@ha
    addi r3, r3, lbl_802978C4@l
    bl fn_8006E6B0
    b L_800C7D60
    L_800C7C40:
    bl OSGetResetCode
    clrlwi. r0, r3, 31
    bne L_800C7C5C
    lis r3, lbl_802978C4@ha
    addi r3, r3, lbl_802978C4@l
    bl fn_8006E6B0
    b L_800C7D60
    L_800C7C5C:
    lis r3, lbl_80297900@ha
    addi r3, r3, lbl_80297900@l
    bl fn_8006E6B0
    b L_800C7D60
    L_800C7C6C:
    lis r3, lbl_8029793C@ha
    addi r3, r3, lbl_8029793C@l
    bl fn_8006E6B0
    b L_800C7D60
    L_800C7C7C:
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_800C7C94
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 26, 26
    beq L_800C7CF0
    L_800C7C94:
    lwz r3, lbl_80376554(r0)
    rlwinm. r0, r3, 0, 26, 26
    bne L_800C7CCC
    rlwinm. r0, r3, 0, 23, 23
    beq L_800C7CCC
    lis r3, lbl_802979B4@ha
    addi r3, r3, lbl_802979B4@l
    bl fn_8006E6B0
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 15, 12
    stw r0, lbl_80376554(r0)
    oris r0, r0, 0x4
    stw r0, lbl_80376554(r0)
    b L_800C7D60
    L_800C7CCC:
    lis r3, lbl_80297978@ha
    addi r3, r3, lbl_80297978@l
    bl fn_8006E6B0
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 15, 12
    stw r0, lbl_80376554(r0)
    oris r0, r0, 0x2
    stw r0, lbl_80376554(r0)
    b L_800C7D60
    L_800C7CF0:
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 27, 27
    bne L_800C7D20
    lis r3, lbl_80297978@ha
    addi r3, r3, lbl_80297978@l
    bl fn_8006E6B0
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 15, 12
    stw r0, lbl_80376554(r0)
    oris r0, r0, 0x2
    stw r0, lbl_80376554(r0)
    b L_800C7D60
    L_800C7D20:
    lis r3, lbl_802979B4@ha
    addi r3, r3, lbl_802979B4@l
    bl fn_8006E6B0
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 15, 12
    stw r0, lbl_80376554(r0)
    oris r0, r0, 0x4
    stw r0, lbl_80376554(r0)
    b L_800C7D60
    L_800C7D44:
    lis r3, lbl_802794F0@ha
    li r4, 0x59b
    addi r5, r3, lbl_802794F0@l
    addi r3, r5, 0xdb
    addi r5, r5, 0xec
    crclr 6
    bl fn_8020EB84
    L_800C7D60:
    bl fn_8021A1D4
    lwz r0, lbl_80376554(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq L_800C7D84
    li r31, 0x0
    L_800C7D74:
    bl fn_80219504
    addi r31, r31, 0x1
    cmpwi r31, 0x78
    blt L_800C7D74
    L_800C7D84:
    li r3, 0x0
    bl fn_8021A370
    bl fn_8021A1D4
    bl fn_80219504
    lwz r0, lbl_80376554(r0)
    ori r0, r0, 0x10
    stw r0, lbl_80376554(r0)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C7DB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl OSDisableInterrupts
    mr r31, r3
    bl OSDisableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x44(r30)
    extsb r3, r0
    bl fn_8005B8A0
    li r0, 0x0
    stw r0, 0x30(r30)
    bl fn_801E67E8
    lis r4, lbl_80297720@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_80297720@l
    li r5, 0x4
    lwzx r4, r3, r0
    addi r3, r30, 0x30
    bl fn_8006FA00
    lwz r0, 0x40(r30)
    extsb r3, r0
    bl fn_8005B8A0
    bl OSDisableInterrupts
    mr r31, r3
    bl OSEnableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    li r0, 0x0
    li r3, 0x0
    stw r0, 0x34(r30)
    stb r0, 0x38(r30)
    stw r0, 0x3c(r30)
    bl fn_8021A370
    li r3, 0x0
    li r4, 0x0
    bl fn_8022D448
    li r3, 0x0
    li r4, 0x0
    bl fn_8022DE74
    lwz r0, lbl_8037A9C8(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl fn_8022A508
    bl fn_8006F268
    li r4, 0x1
    bl fn_8022A79C
    bl fn_802296D8
    bl fn_8021A1D4
    bl fn_80219504
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C7EAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801E67E8
    lis r4, lbl_80297720@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_80297720@l
    lwzx r3, r3, r0
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_800C7EE8
    mr r3, r31
    bl fn_8000C2B0
    L_800C7EE8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C7EFC(...) {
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
    bl fn_8005B8A0
    bl fn_801E67E8
    lis r4, lbl_80297720@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_80297720@l
    lwzx r3, r3, r0
    li r4, 0x4
    bl fn_8005C708
    lwz r0, 0x40(r30)
    extsb r3, r0
    bl fn_8005B8A0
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

asm void fn_800C7F88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x44(r3)
    extsb r3, r0
    bl fn_8005BB24
    bl fn_800C4DE4
    lwz r3, 0x40(r31)
    bl fn_800C4D24
    lwz r0, 0x40(r31)
    extsb r3, r0
    bl fn_8005B8A0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C7FD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800C4D3C
    lis r4, lbl_802794F0@ha
    stw r3, 0x40(r31)
    addi r3, r4, lbl_802794F0@l
    lis r4, 0xc
    addi r3, r3, 0x108
    bl fn_800C552C
    stw r3, 0x44(r31)
    lwz r3, 0x40(r31)
    bl fn_800C4D24
    lwz r0, 0x40(r31)
    extsb r3, r0
    bl fn_8005B8A0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C8030(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80376554(r0)
    rlwinm. r0, r0, 0, 13, 14
    beq L_800C8050
    bl fn_802049E4
    b L_800C8054
    L_800C8050:
    bl fn_80202678
    L_800C8054:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C8064(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80376554(r0)
    rlwinm. r0, r0, 0, 13, 14
    beq L_800C8084
    bl fn_80204A18
    b L_800C8088
    L_800C8084:
    bl fn_802026AC
    L_800C8088:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C8098(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80376554(r0)
    rlwinm. r0, r0, 0, 13, 14
    beq L_800C80B8
    bl fn_8020565C
    b L_800C80BC
    L_800C80B8:
    bl fn_802032F0
    L_800C80BC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C80CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80376554(r0)
    rlwinm. r0, r0, 0, 13, 14
    beq L_800C80EC
    bl fn_80205690
    b L_800C80F0
    L_800C80EC:
    bl fn_80203324
    L_800C80F0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C8100(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_80376554(r0)
    rlwinm. r0, r3, 0, 13, 14
    beq L_800C8154
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_800C8134
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 26, 26
    beq L_800C8144
    L_800C8134:
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 27, 25
    stw r0, lbl_80376554(r0)
    b L_800C81F4
    L_800C8144:
    lwz r0, lbl_80376554(r0)
    ori r0, r0, 0x20
    stw r0, lbl_80376554(r0)
    b L_800C81F4
    L_800C8154:
    rlwinm. r0, r3, 0, 15, 15
    beq L_800C81E4
    li r31, 0x0
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_800C8178
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq L_800C81BC
    L_800C8178:
    bl fn_8021A634
    cmplwi r3, 0x0
    beq L_800C81A8
    bl fn_80212654
    cmplwi r3, 0x1
    beq L_800C81A0
    lwz r3, lbl_803754E0(r0)
    lwz r0, 0x4(r3)
    rlwinm. r0, r0, 0, 22, 22
    beq L_800C81BC
    L_800C81A0:
    li r31, 0x1
    b L_800C81BC
    L_800C81A8:
    li r3, 0x0
    bl fn_802126C4
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_80376554(r0)
    L_800C81BC:
    clrlwi. r0, r31, 24
    bne L_800C81D4
    lwz r0, lbl_80376554(r0)
    ori r0, r0, 0x20
    stw r0, lbl_80376554(r0)
    b L_800C81F4
    L_800C81D4:
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 27, 25
    stw r0, lbl_80376554(r0)
    b L_800C81F4
    L_800C81E4:
    rlwinm. r0, r3, 0, 12, 12
    beq L_800C81F4
    ori r0, r3, 0x20
    stw r0, lbl_80376554(r0)
    L_800C81F4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
