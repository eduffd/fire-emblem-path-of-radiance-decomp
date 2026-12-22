extern void fn_8005A0E0(...);
extern void fn_8005A0F0(...);
extern void fn_8005A0F8(...);
extern void fn_8005A100(...);
extern void fn_8005A108(...);
extern void fn_8005A110(...);
extern void fn_8005A118(...);
extern void fn_8005A120(...);
extern void fn_8005A128(...);
extern void fn_8005A138(...);
extern void fn_8005A2F8(...);
extern void OSResetSystem(...);
extern void fn_800056AC(...);
extern void fn_800056CC(...);
extern void fn_80005720(...);
extern void fn_800059B0(...);
extern void fn_80024D54(...);
extern void fn_80024D68(...);
extern void fn_8005A748(...);
extern void fn_8005A764(...);
extern void fn_802004A8(...);
extern void fn_80203664(...);
extern void fn_8020AF74(...);
extern void fn_8020BC44(...);
extern void fn_8020BD74(...);
extern void fn_8020BDE0(...);
extern void fn_8020BE5C(...);
extern void fn_8021B130(...);
extern void fn_8021C1F4(...);
extern void fn_8022C630(...);
extern unsigned char lbl_80264CC8;
extern unsigned char lbl_80264CE8;
extern unsigned char lbl_802EE498;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80364CD8;
extern unsigned char lbl_80364CDC;
extern unsigned char lbl_80364CE0;
extern unsigned char lbl_80364CE1;
extern unsigned char lbl_80364CE2;
extern unsigned char lbl_80364D10;
extern unsigned char lbl_80364D14;
extern unsigned char lbl_80364D18;
extern unsigned char lbl_80365C9C;

asm void fn_8005A0E0(...) {
    nofralloc
    lis r3, lbl_80264CC8@ha
    addi r3, r3, lbl_80264CC8@l
    addi r3, r3, 0x9
    blr
}

asm void fn_8005A0F0(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_8005A0F8(...) {
    nofralloc
    li r3, 0x400
    blr
}

asm void fn_8005A100(...) {
    nofralloc
    li r3, 0x60
    blr
}

asm void fn_8005A108(...) {
    nofralloc
    li r3, 0x20
    blr
}

asm void fn_8005A110(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_8005A118(...) {
    nofralloc
    li r3, 0x20
    blr
}

asm void fn_8005A120(...) {
    nofralloc
    li r3, 0x20
    blr
}

asm void fn_8005A128(...) {
    nofralloc
    lis r3, lbl_80264CC8@ha
    addi r3, r3, lbl_80264CC8@l
    addi r3, r3, 0x9
    blr
}

asm void fn_8005A138(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80364CE0(r0)
    extsb. r0, r0
    bne L_8005A160
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80364CDC(r0)
    stb r0, lbl_80364CE0(r0)
    L_8005A160:
    lbz r0, lbl_80364CE2(r0)
    extsb. r0, r0
    bne L_8005A17C
    li r3, 0x0
    li r0, 0x1
    stb r3, lbl_80364CE1(r0)
    stb r0, lbl_80364CE2(r0)
    L_8005A17C:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 23, 23
    bne L_8005A2E8
    lwz r4, lbl_80364C40(r0)
    lwz r3, lbl_80364CDC(r0)
    lwz r4, 0x0(r4)
    addi r0, r3, 0x1
    lhz r3, 0x0(r4)
    subi r4, r3, 0x1600
    subfic r3, r3, 0x1600
    nor r3, r4, r3
    srawi r3, r3, 31
    and r0, r0, r3
    cmpwi r0, 0x1e
    stw r0, lbl_80364CDC(r0)
    blt L_8005A23C
    li r3, 0x1
    bl fn_8020BDE0
    bl fn_8020BC44
    bl fn_8020AF74
    bl fn_8020AF74
    bl fn_8021B130
    bl fn_8020AF74
    bl fn_8020AF74
    bl fn_8020AF74
    lwz r3, lbl_80365C9C(r0)
    li r4, 0x0
    rlwinm. r0, r3, 0, 15, 15
    beq L_8005A20C
    rlwinm. r0, r3, 0, 27, 27
    bne L_8005A1FC
    ori r4, r4, 0x2
    L_8005A1FC:
    rlwinm. r0, r3, 0, 25, 25
    beq L_8005A22C
    ori r4, r4, 0x1
    b L_8005A22C
    L_8005A20C:
    rlwinm. r0, r3, 0, 13, 14
    beq L_8005A22C
    rlwinm. r0, r3, 0, 27, 27
    bne L_8005A220
    ori r4, r4, 0x20
    L_8005A220:
    rlwinm. r0, r3, 0, 23, 23
    beq L_8005A22C
    ori r4, r4, 0x10
    L_8005A22C:
    li r3, 0x0
    li r5, 0x0
    bl OSResetSystem
    L_8005A238:
    b L_8005A238
    L_8005A23C:
    lbz r0, lbl_80364CE1(r0)
    cmplwi r0, 0x0
    beq L_8005A2D4
    bl fn_80203664
    cmpwi r3, 0x0
    bne L_8005A2D4
    li r3, 0x1
    bl fn_8020BDE0
    bl fn_8020BC44
    bl fn_8020AF74
    bl fn_8020AF74
    bl fn_8021B130
    bl fn_8020AF74
    bl fn_8020AF74
    bl fn_8020AF74
    lwz r3, lbl_80365C9C(r0)
    li r4, 0x0
    rlwinm. r0, r3, 0, 15, 15
    beq L_8005A2A4
    rlwinm. r0, r3, 0, 27, 27
    bne L_8005A294
    ori r4, r4, 0x2
    L_8005A294:
    rlwinm. r0, r3, 0, 25, 25
    beq L_8005A2C4
    ori r4, r4, 0x1
    b L_8005A2C4
    L_8005A2A4:
    rlwinm. r0, r3, 0, 13, 14
    beq L_8005A2C4
    rlwinm. r0, r3, 0, 27, 27
    bne L_8005A2B8
    ori r4, r4, 0x20
    L_8005A2B8:
    rlwinm. r0, r3, 0, 23, 23
    beq L_8005A2C4
    ori r4, r4, 0x10
    L_8005A2C4:
    li r3, 0x0
    li r5, 0x0
    bl OSResetSystem
    L_8005A2D0:
    b L_8005A2D0
    L_8005A2D4:
    bl fn_80203664
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, lbl_80364CE1(r0)
    L_8005A2E8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005A2F8(...) {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    stmw r23, 0x27c(r1)
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r28, r6
    bne cr1, L_8005A33C
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8005A33C:
    lis r11, lbl_80264CE8@ha
    stw r3, 0x8(r1)
    addi r3, r11, lbl_80264CE8@l
    stw r4, 0xc(r1)
    addi r3, r3, 0x212
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80264CE8@ha
    addi r3, r3, lbl_80264CE8@l
    addi r3, r3, 0x231
    crclr 6
    bl fn_800056CC
    li r29, 0x0
    bl fn_802004A8
    lis r4, lbl_802EE498@ha
    mr r30, r3
    addi r31, r4, lbl_802EE498@l
    b L_8005A458
    L_8005A39C:
    lwz r0, lbl_80364CD8(r0)
    lwz r3, 0x4(r30)
    cmplwi r0, 0x0
    stw r3, 0x68(r1)
    bne L_8005A3B8
    li r4, 0x0
    b L_8005A404
    L_8005A3B8:
    lis r3, lbl_802EE498@ha
    lwz r23, 0x4(r31)
    addi r4, r3, lbl_802EE498@l
    addi r5, r1, 0x68
    lwz r0, 0x0(r4)
    lis r3, fn_8005A748@ha
    addi r6, r3, fn_8005A748@l
    slwi r0, r0, 3
    mr r3, r23
    add r24, r23, r0
    mr r4, r24
    bl fn_8005A764
    cmplw r3, r23
    beq L_8005A3F8
    cmplw r3, r24
    bne L_8005A400
    L_8005A3F8:
    li r4, 0x0
    b L_8005A404
    L_8005A400:
    subi r4, r3, 0x8
    L_8005A404:
    cmplwi r4, 0x0
    bne L_8005A42C
    lis r3, lbl_80264CE8@ha
    lwz r5, 0x4(r30)
    addi r3, r3, lbl_80264CE8@l
    mr r4, r30
    addi r3, r3, 0x247
    crclr 6
    bl fn_800056CC
    b L_8005A454
    L_8005A42C:
    lis r3, lbl_80264CE8@ha
    lwz r5, 0x4(r30)
    lwz r0, 0x0(r4)
    addi r3, r3, lbl_80264CE8@l
    lwz r6, 0x4(r4)
    mr r4, r30
    addi r3, r3, 0x257
    subf r7, r0, r5
    crclr 6
    bl fn_800056CC
    L_8005A454:
    lwz r30, 0x0(r30)
    L_8005A458:
    cmplwi r30, 0x0
    beq L_8005A478
    addis r0, r30, 0x1
    cmplwi r0, 0xffff
    beq L_8005A478
    cmplwi r29, 0x10
    addi r29, r29, 0x1
    blt L_8005A39C
    L_8005A478:
    addi r6, r1, 0x2a8
    addi r0, r1, 0x8
    lis r3, 0x400
    stw r6, 0x70(r1)
    addi r5, r1, 0x6c
    mr r4, r28
    stw r3, 0x6c(r1)
    addi r3, r1, 0x78
    stw r0, 0x74(r1)
    bl fn_8022C630
    lis r3, lbl_80264CE8@ha
    addi r3, r3, lbl_80264CE8@l
    addi r3, r3, 0x26e
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80264CE8@ha
    addi r4, r1, 0x78
    addi r3, r3, lbl_80264CE8@l
    addi r3, r3, 0x29b
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80264CE8@ha
    mr r4, r25
    addi r3, r3, lbl_80264CE8@l
    mr r5, r26
    mr r6, r27
    addi r3, r3, 0x2a1
    crclr 6
    bl fn_800056CC
    bl fn_800056AC
    L_8005A4F0:
    bl fn_8020BE5C
    mr r25, r3
    bl fn_80024D68
    li r3, 0x0
    bl fn_80024D54
    lwz r0, 0x4(r3)
    li r3, 0x1
    clrlwi r26, r0, 16
    bl fn_80024D54
    lwz r0, 0x4(r3)
    li r3, 0x2
    or r0, r26, r0
    clrlwi r26, r0, 16
    bl fn_80024D54
    lwz r0, 0x4(r3)
    li r3, 0x3
    or r0, r26, r0
    clrlwi r26, r0, 16
    bl fn_80024D54
    lwz r0, 0x4(r3)
    li r4, 0x0
    or r0, r26, r0
    clrlwi r26, r0, 16
    rlwinm r0, r26, 0, 28, 26
    clrlwi r3, r0, 16
    bl fn_80005720
    bl fn_800059B0
    lwz r3, lbl_80364D18(r0)
    li r4, 0x1
    bl fn_8021C1F4
    lwz r3, lbl_80364D18(r0)
    bl fn_8020BD74
    li r3, 0x0
    bl fn_8020BDE0
    bl fn_8020BC44
    L_8005A57C:
    bl fn_8020BE5C
    cmplw r25, r3
    beq L_8005A57C
    lwz r0, lbl_80364D18(r0)
    lwz r3, lbl_80364D10(r0)
    cmplw r0, r3
    bne L_8005A59C
    lwz r3, lbl_80364D14(r0)
    L_8005A59C:
    lbz r0, lbl_80364CE0(r0)
    stw r3, lbl_80364D18(r0)
    extsb. r0, r0
    bne L_8005A5BC
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80364CDC(r0)
    stb r0, lbl_80364CE0(r0)
    L_8005A5BC:
    lbz r0, lbl_80364CE2(r0)
    extsb. r0, r0
    bne L_8005A5D8
    li r3, 0x0
    li r0, 0x1
    stb r3, lbl_80364CE1(r0)
    stb r0, lbl_80364CE2(r0)
    L_8005A5D8:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 23, 23
    bne L_8005A4F0
    lwz r4, lbl_80364C40(r0)
    lwz r3, lbl_80364CDC(r0)
    lwz r4, 0x0(r4)
    addi r0, r3, 0x1
    lhz r3, 0x0(r4)
    subi r4, r3, 0x1600
    subfic r3, r3, 0x1600
    nor r3, r4, r3
    srawi r3, r3, 31
    and r0, r0, r3
    cmpwi r0, 0x1e
    stw r0, lbl_80364CDC(r0)
    blt L_8005A698
    li r3, 0x1
    bl fn_8020BDE0
    bl fn_8020BC44
    bl fn_8020AF74
    bl fn_8020AF74
    bl fn_8021B130
    bl fn_8020AF74
    bl fn_8020AF74
    bl fn_8020AF74
    lwz r3, lbl_80365C9C(r0)
    li r4, 0x0
    rlwinm. r0, r3, 0, 15, 15
    beq L_8005A668
    rlwinm. r0, r3, 0, 27, 27
    bne L_8005A658
    ori r4, r4, 0x2
    L_8005A658:
    rlwinm. r0, r3, 0, 25, 25
    beq L_8005A688
    ori r4, r4, 0x1
    b L_8005A688
    L_8005A668:
    rlwinm. r0, r3, 0, 13, 14
    beq L_8005A688
    rlwinm. r0, r3, 0, 27, 27
    bne L_8005A67C
    ori r4, r4, 0x20
    L_8005A67C:
    rlwinm. r0, r3, 0, 23, 23
    beq L_8005A688
    ori r4, r4, 0x10
    L_8005A688:
    li r3, 0x0
    li r5, 0x0
    bl OSResetSystem
    L_8005A694:
    b L_8005A694
    L_8005A698:
    lbz r0, lbl_80364CE1(r0)
    cmplwi r0, 0x0
    beq L_8005A730
    bl fn_80203664
    cmpwi r3, 0x0
    bne L_8005A730
    li r3, 0x1
    bl fn_8020BDE0
    bl fn_8020BC44
    bl fn_8020AF74
    bl fn_8020AF74
    bl fn_8021B130
    bl fn_8020AF74
    bl fn_8020AF74
    bl fn_8020AF74
    lwz r3, lbl_80365C9C(r0)
    li r4, 0x0
    rlwinm. r0, r3, 0, 15, 15
    beq L_8005A700
    rlwinm. r0, r3, 0, 27, 27
    bne L_8005A6F0
    ori r4, r4, 0x2
    L_8005A6F0:
    rlwinm. r0, r3, 0, 25, 25
    beq L_8005A720
    ori r4, r4, 0x1
    b L_8005A720
    L_8005A700:
    rlwinm. r0, r3, 0, 13, 14
    beq L_8005A720
    rlwinm. r0, r3, 0, 27, 27
    bne L_8005A714
    ori r4, r4, 0x20
    L_8005A714:
    rlwinm. r0, r3, 0, 23, 23
    beq L_8005A720
    ori r4, r4, 0x10
    L_8005A720:
    li r3, 0x0
    li r5, 0x0
    bl OSResetSystem
    L_8005A72C:
    b L_8005A72C
    L_8005A730:
    bl fn_80203664
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, lbl_80364CE1(r0)
    b L_8005A4F0
}
