extern void fn_800B77FC(...);
extern void fn_800B78A8(...);
extern void fn_800B7940(...);
extern void fn_800B79DC(...);
extern void fn_800B7AB0(...);
extern void fn_800B7B88(...);
extern void fn_800B7C00(...);
extern void fn_800B7C78(...);
extern void fn_800B7CC0(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_80013984(...);
extern void fn_8001625C(...);
extern void fn_80016394(...);
extern void fn_800164D4(...);
extern void fn_80016704(...);
extern void fn_80016B18(...);
extern void fn_80016EBC(...);
extern void fn_80022A48(...);
extern void fn_80023E8C(...);
extern void fn_800A566C(...);
extern void fn_800A5D18(...);
extern void fn_800A5DAC(...);
extern void fn_800BE4EC(...);
extern void fn_800C0C6C(...);
extern void fn_800C2F2C(...);
extern void fn_800C2F7C(...);
extern void fn_800C38A0(...);
extern void fn_800C3A18(...);
extern void fn_800C4B84(...);
extern void fn_800C4C34(...);
extern void fn_80110798(...);
extern void fn_8017C218(...);
extern void fn_801AA124(...);
extern void fn_801E6B1C(...);
extern unsigned char lbl_80277EC8;
extern unsigned char lbl_8028E1BC;
extern unsigned char lbl_8028E1D0;
extern unsigned char lbl_8028EBB8;
extern unsigned char lbl_802971C4;
extern unsigned char lbl_802971DC;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_8032A0AC;
extern unsigned char lbl_8032A6EC;
extern unsigned char lbl_80335B58;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80375AE8;
extern unsigned char lbl_80376554;
extern unsigned char lbl_8037806C;
extern unsigned char lbl_80378070;
extern unsigned char lbl_80378078;

asm void fn_800B77FC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r3, lbl_80277EC8@ha
    lis r6, 0x1
    addi r4, r3, lbl_80277EC8@l
    stw r0, 0x84(r1)
    li r5, 0x0
    subi r3, r6, 0x6000
    addi r4, r4, 0x33
    bl fn_800C4C34
    mr r4, r3
    addi r3, r1, 0x8
    stw r4, lbl_80375AE8(r0)
    bl fn_801E6B1C
    bl fn_80016394
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    bl fn_801AA124
    bl fn_80016EBC
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    bl fn_80022A48
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    addi r3, r3, 0xb4
    bl fn_800BE4EC
    lis r3, lbl_80335B58@ha
    addi r3, r3, lbl_80335B58@l
    bl fn_80110798
    lis r3, lbl_8032A0AC@ha
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C3A18
    lis r3, lbl_8032A6EC@ha
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C38A0
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    bl fn_80022A48
    lwz r0, 0x84(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800B78A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    bl fn_80016394
    lwz r4, lbl_80375AE8(r0)
    addi r3, r1, 0x8
    bl fn_8017C218
    addi r3, r1, 0x8
    bl fn_80016704
    lis r3, lbl_8032A6EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C2F2C
    bl fn_800164D4
    bl fn_8001625C
    lwz r3, lbl_80375AE8(r0)
    bl fn_800C4B84
    lis r3, lbl_8028E1D0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8028E1D0@l
    lis r3, lbl_8028E1BC@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8028E1BC@l
    li r4, 0x0
    cmplwi r0, 0x0
    stw r4, lbl_80375AE8(r0)
    stw r3, 0x18(r1)
    beq L_800B792C
    lwz r3, 0x8(r1)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_800B792C:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7940(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    bl fn_80016394
    lwz r4, lbl_80375AE8(r0)
    addi r3, r1, 0x8
    bl fn_8017C218
    addi r3, r1, 0x8
    bl fn_80016704
    lis r3, lbl_8032A6EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C2F2C
    bl fn_80023E8C
    bl fn_800164D4
    bl fn_8001625C
    lwz r3, lbl_80375AE8(r0)
    bl fn_800C4B84
    lis r3, lbl_8028E1D0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8028E1D0@l
    lis r3, lbl_8028E1BC@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8028E1BC@l
    li r4, 0x0
    cmplwi r0, 0x0
    stw r4, lbl_80375AE8(r0)
    stw r3, 0x18(r1)
    beq L_800B79C8
    lwz r3, 0x8(r1)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_800B79C8:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B79DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80277EC8@ha
    lis r6, 0x1
    addi r4, r3, lbl_80277EC8@l
    stw r0, 0x24(r1)
    li r5, 0x0
    subi r3, r6, 0x6000
    addi r4, r4, 0x33
    bl fn_800C4C34
    lis r4, lbl_8028E1BC@ha
    li r5, 0x0
    addi r6, r4, lbl_8028E1BC@l
    stw r5, 0xc(r1)
    lis r4, lbl_8028EBB8@ha
    lis r0, 0x10
    stw r5, 0x8(r1)
    addi r4, r4, lbl_8028EBB8@l
    addi r7, r1, 0x8
    stw r6, 0x18(r1)
    stw r5, 0x10(r1)
    stb r5, 0x14(r1)
    stw r3, lbl_80375AE8(r0)
    stw r4, 0x18(r1)
    stb r5, 0x14(r1)
    stw r3, 0x8(r1)
    stw r3, 0xc(r1)
    mr r3, r7
    stw r0, 0x10(r1)
    bl fn_80016B18
    lis r3, lbl_8032A6EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C2F7C
    lis r3, lbl_8028EBB8@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8028EBB8@l
    lis r3, lbl_8028E1BC@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8028E1BC@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_800B7A9C
    lwz r3, 0x8(r1)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_800B7A9C:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7AB0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80277EC8@ha
    lis r6, 0x1
    addi r4, r3, lbl_80277EC8@l
    stw r0, 0x24(r1)
    li r5, 0x0
    subi r3, r6, 0x6000
    addi r4, r4, 0x33
    bl fn_800C4C34
    lis r4, lbl_8028E1BC@ha
    li r5, 0x0
    addi r6, r4, lbl_8028E1BC@l
    stw r5, 0xc(r1)
    lis r4, lbl_8028EBB8@ha
    lis r0, 0x10
    stw r5, 0x8(r1)
    addi r4, r4, lbl_8028EBB8@l
    addi r7, r1, 0x8
    stw r6, 0x18(r1)
    stw r5, 0x10(r1)
    stb r5, 0x14(r1)
    stw r3, lbl_80375AE8(r0)
    stw r4, 0x18(r1)
    stb r5, 0x14(r1)
    stw r3, 0x8(r1)
    stw r3, 0xc(r1)
    mr r3, r7
    stw r0, 0x10(r1)
    bl fn_80016B18
    lis r3, lbl_8032A6EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C2F7C
    bl fn_80016EBC
    lis r3, lbl_8028EBB8@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8028EBB8@l
    lis r3, lbl_8028E1BC@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8028E1BC@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_800B7B74
    lwz r3, 0x8(r1)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_800B7B74:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7B88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800B7BB0
    li r3, 0x0
    b L_800B7BEC
    L_800B7BB0:
    lis r3, lbl_80277EC8@ha
    li r4, 0x0
    addi r3, r3, lbl_80277EC8@l
    li r5, 0x1
    addi r3, r3, 0x9bc
    bl fn_800A5DAC
    mr r3, r31
    bl fn_800A566C
    bl fn_800C0C6C
    lis r5, lbl_802971DC@ha
    mr r4, r3
    addi r3, r5, lbl_802971DC@l
    bl fn_8000CBC8
    bl fn_80013984
    li r3, 0x1
    L_800B7BEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7C00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt L_800B7C24
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B7C2C
    L_800B7C24:
    li r3, 0x0
    b L_800B7C68
    L_800B7C2C:
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800B7C40
    li r3, 0x0
    b L_800B7C68
    L_800B7C40:
    li r4, 0x0
    li r5, 0x1
    bl fn_800A5DAC
    bl fn_800C0C6C
    lis r5, lbl_802971DC@ha
    mr r4, r3
    addi r3, r5, lbl_802971DC@l
    bl fn_8000CBC8
    bl fn_80013984
    li r3, 0x1
    L_800B7C68:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7C78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800A5D18
    clrlwi. r0, r3, 24
    beq L_800B7CA4
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800B7CAC
    L_800B7CA4:
    mr r3, r31
    bl fn_8000C2B0
    L_800B7CAC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7CC0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lwz r4, lbl_80376554(r0)
    mr r31, r3
    rlwinm r3, r4, 0, 13, 14
    neg r0, r3
    or r0, r0, r3
    srwi. r0, r0, 31
    beq L_800B7D00
    rlwinm r0, r4, 0, 13, 13
    cntlzw r0, r0
    srwi r0, r0, 5
    L_800B7D00:
    clrlwi. r0, r0, 24
    beq L_800B7D10
    lfs f31, lbl_8037806C(r0)
    b L_800B7D14
    L_800B7D10:
    lfs f31, lbl_80378070(r0)
    L_800B7D14:
    bl fn_80013984
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800B7D2C
    li r3, 0x0
    b L_800B7D80
    L_800B7D2C:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_80378078(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r31, 0x14(r1)
    cmpwi r31, 0x1
    ble L_800B7D7C
    bl fn_800C0C6C
    lis r5, lbl_802971C4@ha
    mr r4, r3
    addi r3, r5, lbl_802971C4@l
    bl fn_8000CBC8
    subi r0, r31, 0x1
    stw r0, 0x60(r3)
    L_800B7D7C:
    li r3, 0x1
    L_800B7D80:
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
