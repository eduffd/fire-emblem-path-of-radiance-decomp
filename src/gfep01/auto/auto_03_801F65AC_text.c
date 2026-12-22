extern void fn_801F65AC(...);
extern void fn_801F6600(...);
extern void fn_801F69C8(...);
extern void fn_801F6A0C(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000E20C(...);
extern void fn_80019F94(...);
extern void fn_80057FE4(...);
extern void fn_80057FEC(...);
extern void fn_8005BFDC(...);
extern void fn_8005C538(...);
extern void fn_8006F9B8(...);
extern void fn_8006FB14(...);
extern void fn_8008A234(...);
extern void fn_8008B71C(...);
extern void fn_8008BA54(...);
extern void fn_800C4C34(...);
extern void fn_80148640(...);
extern void fn_801E66F4(...);
extern void fn_8023D130(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_802897D8;
extern unsigned char lbl_802A4C80;
extern unsigned char lbl_802A5210;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803754E0;

asm void fn_801F65AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802A5210@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802A5210@l
    stw r31, 0xc(r1)
    bl fn_8000CBC8
    lis r4, lbl_802897D8@ha
    mr r31, r3
    addi r4, r4, lbl_802897D8@l
    li r3, 0xe8
    addi r4, r4, 0x3b
    li r5, 0x0
    bl fn_800C4C34
    stw r3, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F6600(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    lwz r4, lbl_803754E0(r0)
    lwz r31, 0x30(r3)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r28, 0xc(r4)
    xor r0, r0, r3
    and r27, r3, r0
    rlwinm. r0, r27, 0, 23, 23
    beq L_801F6644
    bl fn_8008BA54
    clrlwi. r0, r3, 24
    beq L_801F6658
    L_801F6644:
    rlwinm. r0, r27, 0, 22, 22
    beq L_801F6688
    bl fn_8008BA54
    clrlwi. r0, r3, 24
    bne L_801F6688
    L_801F6658:
    lis r3, lbl_802897D8@ha
    li r4, 0x64
    addi r3, r3, lbl_802897D8@l
    addi r3, r3, 0xe2d
    bl fn_80148640
    mr r3, r30
    li r4, 0x1
    bl fn_8000C198
    li r3, 0x3
    li r4, 0xb4
    bl fn_8008B71C
    b L_801F69B4
    L_801F6688:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r28, r0
    beq L_801F6820
    bl fn_8008BA54
    clrlwi. r0, r3, 24
    bne L_801F6820
    lis r4, lbl_802A4C80@ha
    lis r3, lbl_8033BFB8@ha
    addi r28, r4, lbl_802A4C80@l
    addi r27, r3, lbl_8033BFB8@l
    L_801F66B4:
    lha r3, 0xe(r31)
    subi r0, r3, 0x1
    sth r0, 0xe(r31)
    lha r0, 0xe(r31)
    cmpwi r0, 0x0
    bge L_801F66D8
    lbz r3, 0x29(r31)
    subi r0, r3, 0x1
    sth r0, 0xe(r31)
    L_801F66D8:
    lbz r0, 0x11(r31)
    cmplwi r0, 0x1
    bne L_801F6708
    lha r0, 0xe(r31)
    slwi r0, r0, 3
    lwzx r3, r28, r0
    bl fn_80019F94
    mr r4, r3
    mr r3, r27
    bl fn_801E66F4
    clrlwi. r0, r3, 24
    beq L_801F66B4
    L_801F6708:
    lis r3, 0x5555
    addi r3, r3, 0x5556
    b L_801F6720
    L_801F6714:
    lha r4, 0x2c(r31)
    subi r0, r4, 0x1
    sth r0, 0x2c(r31)
    L_801F6720:
    lha r0, 0xe(r31)
    lha r5, 0x2c(r31)
    mulhw r4, r3, r0
    srwi r0, r4, 31
    add r0, r4, r0
    subf. r0, r5, r0
    bgt L_801F6744
    extsh. r0, r5
    bgt L_801F6714
    L_801F6744:
    lis r3, 0x5555
    addi r3, r3, 0x5556
    b L_801F675C
    L_801F6750:
    lha r4, 0x2c(r31)
    addi r0, r4, 0x1
    sth r0, 0x2c(r31)
    L_801F675C:
    lha r0, 0xe(r31)
    lha r6, 0x2c(r31)
    mulhw r4, r3, r0
    srwi r0, r4, 31
    add r0, r4, r0
    subf r0, r6, r0
    cmpwi r0, 0x7
    blt L_801F67A8
    lbz r5, 0x29(r31)
    mulhw r4, r3, r5
    srwi r0, r4, 31
    add r4, r4, r0
    mulli r0, r4, 0x3
    subf. r0, r0, r5
    ble L_801F679C
    addi r4, r4, 0x1
    L_801F679C:
    subi r0, r4, 0x8
    cmpw r6, r0
    blt L_801F6750
    L_801F67A8:
    lwz r3, 0xdc(r31)
    bl fn_80057FEC
    lha r0, 0x2c(r31)
    lis r3, lbl_802897D8@ha
    addi r3, r3, lbl_802897D8@l
    lha r5, 0xe(r31)
    mulli r6, r0, 0x3
    li r0, 0x0
    lis r4, 0x5555
    sth r0, 0x16(r31)
    addi r3, r3, 0xe3d
    addi r0, r4, 0x5556
    subf r7, r6, r5
    li r4, 0x64
    mulhw r5, r0, r7
    srwi r0, r5, 31
    add r6, r5, r0
    mulli r0, r6, 0x3
    subf r0, r0, r7
    mulli r5, r0, 0xa0
    addi r0, r5, 0x45
    mulli r5, r6, 0x1c
    sth r0, 0x12(r31)
    addi r0, r5, 0x9c
    sth r0, 0x14(r31)
    bl fn_80148640
    mr r3, r30
    li r4, 0x3
    bl fn_8000C198
    b L_801F69B4
    L_801F6820:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r28, r0
    beq L_801F69B4
    bl fn_8008BA54
    clrlwi. r0, r3, 24
    bne L_801F69B4
    lis r4, lbl_802A4C80@ha
    lis r3, lbl_8033BFB8@ha
    addi r28, r4, lbl_802A4C80@l
    li r27, 0x0
    addi r29, r3, lbl_8033BFB8@l
    L_801F6850:
    lha r3, 0xe(r31)
    addi r0, r3, 0x1
    sth r0, 0xe(r31)
    lha r3, 0xe(r31)
    lbz r0, 0x29(r31)
    cmpw r3, r0
    blt L_801F6870
    sth r27, 0xe(r31)
    L_801F6870:
    lbz r0, 0x11(r31)
    cmplwi r0, 0x1
    bne L_801F68A0
    lha r0, 0xe(r31)
    slwi r0, r0, 3
    lwzx r3, r28, r0
    bl fn_80019F94
    mr r4, r3
    mr r3, r29
    bl fn_801E66F4
    clrlwi. r0, r3, 24
    beq L_801F6850
    L_801F68A0:
    lis r3, 0x5555
    addi r3, r3, 0x5556
    b L_801F68B8
    L_801F68AC:
    lha r4, 0x2c(r31)
    subi r0, r4, 0x1
    sth r0, 0x2c(r31)
    L_801F68B8:
    lha r0, 0xe(r31)
    lha r5, 0x2c(r31)
    mulhw r4, r3, r0
    srwi r0, r4, 31
    add r0, r4, r0
    subf. r0, r5, r0
    bgt L_801F68DC
    extsh. r0, r5
    bgt L_801F68AC
    L_801F68DC:
    lis r3, 0x5555
    addi r3, r3, 0x5556
    b L_801F68F4
    L_801F68E8:
    lha r4, 0x2c(r31)
    addi r0, r4, 0x1
    sth r0, 0x2c(r31)
    L_801F68F4:
    lha r0, 0xe(r31)
    lha r6, 0x2c(r31)
    mulhw r4, r3, r0
    srwi r0, r4, 31
    add r0, r4, r0
    subf r0, r6, r0
    cmpwi r0, 0x7
    blt L_801F6940
    lbz r5, 0x29(r31)
    mulhw r4, r3, r5
    srwi r0, r4, 31
    add r4, r4, r0
    mulli r0, r4, 0x3
    subf. r0, r0, r5
    ble L_801F6934
    addi r4, r4, 0x1
    L_801F6934:
    subi r0, r4, 0x8
    cmpw r6, r0
    blt L_801F68E8
    L_801F6940:
    lwz r3, 0xe0(r31)
    bl fn_80057FEC
    lha r0, 0x2c(r31)
    lis r3, lbl_802897D8@ha
    addi r3, r3, lbl_802897D8@l
    lha r5, 0xe(r31)
    mulli r6, r0, 0x3
    li r0, 0x0
    lis r4, 0x5555
    sth r0, 0x16(r31)
    addi r3, r3, 0xe3d
    addi r0, r4, 0x5556
    subf r7, r6, r5
    li r4, 0x64
    mulhw r5, r0, r7
    srwi r0, r5, 31
    add r6, r5, r0
    mulli r0, r6, 0x3
    subf r0, r0, r7
    mulli r5, r0, 0xa0
    addi r0, r5, 0x45
    mulli r5, r6, 0x1c
    sth r0, 0x12(r31)
    addi r0, r5, 0x9c
    sth r0, 0x14(r31)
    bl fn_80148640
    mr r3, r30
    li r4, 0x3
    bl fn_8000C198
    L_801F69B4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F69C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    addi r3, r3, 0xb4
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_801F69F8
    mr r3, r31
    bl fn_8000C2B0
    L_801F69F8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F6A0C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x1
    stw r0, 0x54(r1)
    li r0, 0x0
    stw r31, 0x4c(r1)
    lwz r31, 0x30(r3)
    li r3, 0x2
    stw r3, 0x8(r31)
    stb r0, 0x54(r31)
    stb r0, 0x20(r31)
    stb r0, 0x26(r31)
    stb r0, 0x28(r31)
    lwz r3, 0xdc(r31)
    bl fn_80057FE4
    lwz r3, 0xe0(r31)
    li r4, 0x1
    bl fn_80057FE4
    lis r4, lbl_802897D8@ha
    addi r3, r31, 0x54
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe59
    bl fn_8023D1A0
    lis r3, lbl_802897D8@ha
    addi r3, r3, lbl_802897D8@l
    addi r3, r3, 0xe5f
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x54
    bl fn_8023D130
    lis r4, lbl_802897D8@ha
    addi r3, r31, 0x54
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe6a
    bl fn_8023D130
    lis r3, lbl_802897D8@ha
    addi r3, r3, lbl_802897D8@l
    addi r3, r3, 0xe79
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x54
    bl fn_8023D130
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    beq L_801F6AD4
    beq L_801F6AD4
    addi r3, r31, 0x4
    bl fn_8006F9B8
    li r0, 0x0
    stw r0, 0x4(r31)
    L_801F6AD4:
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe84
    bl fn_8023D1A0
    lbz r0, 0x11(r31)
    cmpwi r0, 0x3
    beq L_801F6B44
    bge L_801F6B08
    cmpwi r0, 0x1
    beq L_801F6B14
    bge L_801F6B2C
    b L_801F6B70
    L_801F6B08:
    cmpwi r0, 0x5
    bge L_801F6B70
    b L_801F6B5C
    L_801F6B14:
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe8c
    bl fn_8023D130
    b L_801F6B70
    L_801F6B2C:
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe92
    bl fn_8023D130
    b L_801F6B70
    L_801F6B44:
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe98
    bl fn_8023D130
    b L_801F6B70
    L_801F6B5C:
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe9e
    bl fn_8023D130
    L_801F6B70:
    lha r0, 0xe(r31)
    addi r3, r1, 0x8
    lwz r5, 0x34(r31)
    mr r4, r3
    slwi r0, r0, 3
    add r5, r5, r0
    lwz r5, 0x4(r5)
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005BFDC
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L_801F6C5C
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe84
    bl fn_8023D1A0
    lbz r0, 0x11(r31)
    cmpwi r0, 0x3
    beq L_801F6C14
    bge L_801F6BD8
    cmpwi r0, 0x1
    beq L_801F6BE4
    bge L_801F6BFC
    b L_801F6C40
    L_801F6BD8:
    cmpwi r0, 0x5
    bge L_801F6C40
    b L_801F6C2C
    L_801F6BE4:
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe8c
    bl fn_8023D130
    b L_801F6C40
    L_801F6BFC:
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe92
    bl fn_8023D130
    b L_801F6C40
    L_801F6C14:
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe98
    bl fn_8023D130
    b L_801F6C40
    L_801F6C2C:
    lis r4, lbl_802897D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802897D8@l
    addi r4, r4, 0xe9e
    bl fn_8023D130
    L_801F6C40:
    lha r0, 0xe(r31)
    addi r3, r1, 0x8
    lwz r4, 0x34(r31)
    slwi r0, r0, 3
    add r4, r4, r0
    lwz r4, 0x4(r4)
    bl fn_8023D130
    L_801F6C5C:
    addi r3, r31, 0x4
    addi r4, r1, 0x8
    bl fn_8006FB14
    addi r3, r31, 0xb4
    addi r4, r1, 0x8
    bl fn_8023D1A0
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
