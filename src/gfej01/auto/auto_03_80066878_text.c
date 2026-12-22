extern void fn_80066878(...);
extern void fn_80066998(...);
extern void fn_80066AEC(...);
extern void fn_80066C14(...);
extern void fn_80066EE0(...);
extern void fn_8006703C(...);
extern void fn_8006717C(...);
extern void fn_80067270(...);
extern void fn_8006727C(...);
extern void fn_80067288(...);
extern void fn_800672FC(...);
extern void fn_80067310(...);
extern void fn_8006734C(...);
extern void fn_80067370(...);
extern void fn_800673C4(...);
extern void fn_800674FC(...);
extern void fn_80065438(...);
extern void fn_8006CCE8(...);
extern void fn_800C2578(...);
extern void fn_801FC91C(...);
extern void fn_801FC948(...);
extern void fn_801FD03C(...);
extern void fn_801FD3C4(...);
extern void fn_801FD494(...);
extern void fn_801FD52C(...);
extern void fn_801FD570(...);
extern void fn_8021F400(...);
extern void fn_8021F530(...);
extern void fn_8021F5D0(...);
extern void fn_8021F7A0(...);
extern void fn_8021F80C(...);
extern unsigned char lbl_80265550;
extern unsigned char lbl_80265598;
extern unsigned char lbl_80364CF8;
extern unsigned char lbl_80364CFC;
extern unsigned char lbl_80366C1C;
extern unsigned char lbl_80366C20;
extern unsigned char lbl_80366C28;
extern unsigned char lbl_80366C2C;
extern unsigned char lbl_80366C44;
extern unsigned char lbl_80366C48;
extern unsigned char lbl_80366C4C;
extern unsigned char lbl_80366C50;
extern unsigned char lbl_80366C54;

asm void fn_80066878(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    bne L_80066894
    lwz r31, lbl_80364CF8(r0)
    L_80066894:
    cmplwi r31, 0x0
    beq L_80066984
    stw r31, lbl_80364CF8(r0)
    cmplwi r31, 0x0
    beq L_800668EC
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl fn_8021F80C
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl fn_8021F7A0
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl fn_8021F400
    L_800668EC:
    mr r3, r31
    bl fn_80065438
    cmplwi r31, 0x0
    mr r3, r31
    bne L_80066904
    lwz r3, lbl_80364CF8(r0)
    L_80066904:
    cmplwi r3, 0x0
    beq L_80066978
    li r0, 0x0
    sth r0, 0x118(r3)
    stw r0, 0x11c(r3)
    stw r0, 0x130(r3)
    stw r0, 0x144(r3)
    stw r0, 0x158(r3)
    stw r0, 0x16c(r3)
    stw r0, 0x120(r3)
    stw r0, 0x134(r3)
    stw r0, 0x148(r3)
    stw r0, 0x15c(r3)
    stw r0, 0x170(r3)
    stw r0, 0x124(r3)
    stw r0, 0x138(r3)
    stw r0, 0x14c(r3)
    stw r0, 0x160(r3)
    stw r0, 0x174(r3)
    stw r0, 0x128(r3)
    stw r0, 0x13c(r3)
    stw r0, 0x150(r3)
    stw r0, 0x164(r3)
    stw r0, 0x178(r3)
    stw r0, 0x12c(r3)
    stw r0, 0x140(r3)
    stw r0, 0x154(r3)
    stw r0, 0x168(r3)
    stw r0, 0x17c(r3)
    L_80066978:
    lbz r3, 0x3(r31)
    addi r0, r3, 0x1
    stb r0, 0x3(r31)
    L_80066984:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80066998(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r27, r4
    mr r28, r5
    mr r26, r3
    mr r29, r6
    lwz r7, lbl_80364CF8(r0)
    lhz r4, 0x118(r7)
    lwz r5, 0x114(r7)
    addi r3, r4, 0x1
    clrlslwi r0, r4, 16, 4
    sth r3, 0x118(r7)
    add r31, r5, r0
    lhz r3, 0x118(r7)
    lhz r0, 0x11a(r7)
    cmplw r3, r0
    ble L_800669F8
    lis r3, lbl_80265598@ha
    li r4, 0x153
    addi r3, r3, lbl_80265598@l
    addi r5, r3, 0xa
    bl fn_8006CCE8
    L_800669F8:
    cmpwi r26, 0x2
    beq L_80066A5C
    bge L_80066A14
    cmpwi r26, 0x0
    beq L_80066A34
    bge L_80066A48
    b L_80066A84
    L_80066A14:
    cmpwi r26, 0x4
    beq L_80066A70
    bge L_80066A84
    slwi r3, r27, 2
    lwz r0, lbl_80364CF8(r0)
    addi r30, r3, 0x158
    add r30, r0, r30
    b L_80066A98
    L_80066A34:
    slwi r3, r27, 2
    lwz r0, lbl_80364CF8(r0)
    addi r30, r3, 0x11c
    add r30, r0, r30
    b L_80066A98
    L_80066A48:
    slwi r3, r27, 2
    lwz r0, lbl_80364CF8(r0)
    addi r30, r3, 0x130
    add r30, r0, r30
    b L_80066A98
    L_80066A5C:
    slwi r3, r27, 2
    lwz r0, lbl_80364CF8(r0)
    addi r30, r3, 0x144
    add r30, r0, r30
    b L_80066A98
    L_80066A70:
    slwi r3, r27, 2
    lwz r0, lbl_80364CF8(r0)
    addi r30, r3, 0x16c
    add r30, r0, r30
    b L_80066A98
    L_80066A84:
    lis r3, lbl_80265598@ha
    li r4, 0x15c
    addi r3, r3, lbl_80265598@l
    addi r5, r3, 0x50
    bl fn_8006CCE8
    L_80066A98:
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    bne L_80066AB8
    stw r3, 0x0(r31)
    stw r31, 0x0(r30)
    b L_80066AC8
    b L_80066AB8
    L_80066AB4:
    mr r3, r0
    L_80066AB8:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L_80066AB4
    stw r31, 0x0(r3)
    L_80066AC8:
    li r0, 0x0
    stw r0, 0x0(r31)
    stw r28, 0x8(r31)
    stw r29, 0xc(r31)
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80066AEC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r5
    mr r27, r3
    lwz r6, lbl_80364CF8(r0)
    lhz r4, 0x118(r6)
    lwz r5, 0x114(r6)
    addi r3, r4, 0x1
    clrlslwi r0, r4, 16, 4
    sth r3, 0x118(r6)
    add r29, r5, r0
    lhz r3, 0x118(r6)
    lhz r0, 0x11a(r6)
    cmplw r3, r0
    ble L_80066B48
    lis r3, lbl_80265598@ha
    li r4, 0x153
    addi r3, r3, lbl_80265598@l
    addi r5, r3, 0xa
    bl fn_8006CCE8
    L_80066B48:
    cmpwi r27, 0x2
    beq L_80066B94
    bge L_80066B64
    cmpwi r27, 0x0
    beq L_80066B7C
    bge L_80066B88
    b L_80066BAC
    L_80066B64:
    cmpwi r27, 0x4
    beq L_80066BA0
    bge L_80066BAC
    lwz r3, lbl_80364CF8(r0)
    addi r28, r3, 0x160
    b L_80066BC0
    L_80066B7C:
    lwz r3, lbl_80364CF8(r0)
    addi r28, r3, 0x124
    b L_80066BC0
    L_80066B88:
    lwz r3, lbl_80364CF8(r0)
    addi r28, r3, 0x138
    b L_80066BC0
    L_80066B94:
    lwz r3, lbl_80364CF8(r0)
    addi r28, r3, 0x14c
    b L_80066BC0
    L_80066BA0:
    lwz r3, lbl_80364CF8(r0)
    addi r28, r3, 0x174
    b L_80066BC0
    L_80066BAC:
    lis r3, lbl_80265598@ha
    li r4, 0x15c
    addi r3, r3, lbl_80265598@l
    addi r5, r3, 0x50
    bl fn_8006CCE8
    L_80066BC0:
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    bne L_80066BE0
    stw r3, 0x0(r29)
    stw r29, 0x0(r28)
    b L_80066BF0
    b L_80066BE0
    L_80066BDC:
    mr r3, r0
    L_80066BE0:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L_80066BDC
    stw r29, 0x0(r3)
    L_80066BF0:
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r30, 0x8(r29)
    stw r31, 0xc(r29)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80066C14(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lfs f3, lbl_80366C1C(r0)
    li r6, 0x0
    stw r0, 0xb4(r1)
    li r5, 0x260
    lfs f2, lbl_80366C44(r0)
    li r0, 0x1c0
    stw r31, 0xac(r1)
    lfs f1, lbl_80366C48(r0)
    lwz r4, lbl_80364CF8(r0)
    lfs f0, lbl_80366C20(r0)
    stfs f3, 0x4(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f3, 0x8(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f2, 0xc(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f1, 0x10(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f3, 0x14(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f0, 0x18(r4)
    lwz r4, lbl_80364CF8(r0)
    sth r6, 0x1c(r4)
    lwz r4, lbl_80364CF8(r0)
    sth r6, 0x1e(r4)
    lwz r4, lbl_80364CF8(r0)
    sth r5, 0x20(r4)
    lwz r4, lbl_80364CF8(r0)
    sth r0, 0x22(r4)
    lbz r4, lbl_80364CFC(r0)
    extsb. r0, r4
    beq L_80066ECC
    cmplwi r3, 0x0
    bne L_80066CA8
    lwz r3, lbl_80364CF8(r0)
    L_80066CA8:
    cmplwi r3, 0x0
    beq L_80066ECC
    extsb r0, r4
    cmpwi r0, 0x2
    beq L_80066DF0
    bge L_80066EC4
    cmpwi r0, 0x1
    bge L_80066CCC
    b L_80066EC4
    L_80066CCC:
    cmplwi r3, 0x0
    mr r31, r3
    bne L_80066CDC
    lwz r31, lbl_80364CF8(r0)
    L_80066CDC:
    cmplwi r31, 0x0
    beq L_80066EC4
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    lfs f1, lbl_80366C2C(r0)
    clrlwi r0, r0, 31
    neg r4, r0
    addi r0, r4, 0x2
    stb r0, lbl_80364CFC(r0)
    lfs f2, 0xc(r31)
    lfs f0, 0x10(r31)
    lfs f3, 0x180(r31)
    fdivs f2, f2, f0
    lfs f4, 0x184(r31)
    bl fn_801FD3C4
    lhz r0, 0x0(r31)
    addi r3, r1, 0x78
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    bl fn_801FC91C
    addi r3, r1, 0x78
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    lwz r3, lbl_80364CF8(r0)
    addi r4, r31, 0xd4
    addi r5, r31, 0xec
    addi r6, r31, 0xe0
    addi r3, r3, 0xa4
    bl fn_801FD03C
    lwz r3, lbl_80364CF8(r0)
    addi r4, r1, 0x8
    addi r3, r3, 0xa4
    bl fn_801FC948
    lfs f1, lbl_80366C1C(r0)
    addi r4, r1, 0x8
    lwz r5, lbl_80364CF8(r0)
    lfs f0, lbl_80366C20(r0)
    stfs f1, 0x38(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x3c(r1)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    bl fn_801FD570
    cmplwi r31, 0x0
    bne L_80066DA0
    lwz r31, lbl_80364CF8(r0)
    L_80066DA0:
    cmplwi r31, 0x0
    beq L_80066EC4
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl fn_8021F80C
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl fn_8021F7A0
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl fn_8021F400
    b L_80066EC4
    L_80066DF0:
    cmplwi r3, 0x0
    mr r31, r3
    bne L_80066E00
    lwz r31, lbl_80364CF8(r0)
    L_80066E00:
    cmplwi r31, 0x0
    beq L_80066EC4
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    lfs f1, lbl_80366C1C(r0)
    clrlwi r0, r0, 31
    lfs f2, lbl_80366C48(r0)
    neg r4, r0
    fmr f3, f1
    addi r0, r4, 0x2
    fmr f5, f1
    stb r0, lbl_80364CFC(r0)
    lfs f4, lbl_80366C44(r0)
    lfs f6, lbl_80366C4C(r0)
    bl fn_801FD494
    lhz r0, 0x0(r31)
    addi r3, r1, 0x48
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x0(r31)
    bl fn_801FC91C
    addi r3, r1, 0x48
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    addi r3, r31, 0xa4
    bl fn_801FC91C
    cmplwi r31, 0x0
    bne L_80066E78
    lwz r31, lbl_80364CF8(r0)
    L_80066E78:
    cmplwi r31, 0x0
    beq L_80066EC4
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl fn_8021F80C
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl fn_8021F7A0
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl fn_8021F400
    L_80066EC4:
    li r0, 0x0
    stb r0, lbl_80364CFC(r0)
    L_80066ECC:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80066EE0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    fmr f5, f1
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr. r30, r3
    bne L_80066F04
    lwz r30, lbl_80364CF8(r0)
    L_80066F04:
    cmplwi r30, 0x0
    beq L_80067024
    lhz r0, 0x0(r30)
    fneg f3, f2
    lfs f4, lbl_80366C28(r0)
    fneg f0, f5
    clrlwi r0, r0, 31
    addi r3, r30, 0x24
    neg r4, r0
    addi r0, r4, 0x2
    fmuls f1, f2, f4
    stb r0, lbl_80364CFC(r0)
    fmuls f2, f3, f4
    fmuls f3, f0, f4
    fmuls f4, f5, f4
    lfs f5, 0x180(r30)
    lfs f6, 0x184(r30)
    bl fn_801FD494
    lhz r0, 0x0(r30)
    addi r3, r1, 0x48
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x0(r30)
    bl fn_801FC91C
    addi r3, r1, 0x48
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    cmplwi r30, 0x0
    mr r31, r30
    bne L_80066F84
    lwz r31, lbl_80364CF8(r0)
    L_80066F84:
    cmplwi r31, 0x0
    beq L_80066FD0
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl fn_8021F80C
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl fn_8021F7A0
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl fn_8021F400
    L_80066FD0:
    lwz r3, lbl_80364CF8(r0)
    addi r4, r30, 0xd4
    addi r5, r30, 0xec
    addi r6, r30, 0xe0
    addi r3, r3, 0xa4
    bl fn_801FD03C
    lwz r3, lbl_80364CF8(r0)
    addi r4, r1, 0x8
    addi r3, r3, 0xa4
    bl fn_801FC948
    lfs f1, lbl_80366C1C(r0)
    addi r4, r1, 0x8
    lwz r5, lbl_80364CF8(r0)
    lfs f0, lbl_80366C20(r0)
    stfs f1, 0x38(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x3c(r1)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    bl fn_801FD570
    L_80067024:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8006703C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr. r31, r3
    bne L_80067058
    lwz r31, lbl_80364CF8(r0)
    L_80067058:
    cmplwi r31, 0x0
    beq L_80067168
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    lfs f1, lbl_80366C2C(r0)
    clrlwi r0, r0, 31
    neg r4, r0
    addi r0, r4, 0x2
    stb r0, lbl_80364CFC(r0)
    lfs f2, 0xc(r31)
    lfs f0, 0x10(r31)
    lfs f3, 0x180(r31)
    fdivs f2, f2, f0
    lfs f4, 0x184(r31)
    bl fn_801FD3C4
    lhz r0, 0x0(r31)
    addi r3, r1, 0x48
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    bl fn_801FC91C
    addi r3, r1, 0x48
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    lwz r3, lbl_80364CF8(r0)
    addi r4, r31, 0xd4
    addi r5, r31, 0xec
    addi r6, r31, 0xe0
    addi r3, r3, 0xa4
    bl fn_801FD03C
    lwz r3, lbl_80364CF8(r0)
    addi r4, r1, 0x8
    addi r3, r3, 0xa4
    bl fn_801FC948
    lfs f1, lbl_80366C1C(r0)
    addi r4, r1, 0x8
    lwz r5, lbl_80364CF8(r0)
    lfs f0, lbl_80366C20(r0)
    stfs f1, 0x38(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x3c(r1)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    bl fn_801FD570
    cmplwi r31, 0x0
    bne L_8006711C
    lwz r31, lbl_80364CF8(r0)
    L_8006711C:
    cmplwi r31, 0x0
    beq L_80067168
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl fn_8021F80C
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl fn_8021F7A0
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl fn_8021F400
    L_80067168:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8006717C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr. r31, r3
    bne L_80067198
    lwz r31, lbl_80364CF8(r0)
    L_80067198:
    cmplwi r31, 0x0
    beq L_8006725C
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    lfs f1, lbl_80366C1C(r0)
    clrlwi r0, r0, 31
    lfs f2, lbl_80366C48(r0)
    neg r4, r0
    fmr f3, f1
    addi r0, r4, 0x2
    fmr f5, f1
    stb r0, lbl_80364CFC(r0)
    lfs f4, lbl_80366C44(r0)
    lfs f6, lbl_80366C4C(r0)
    bl fn_801FD494
    lhz r0, 0x0(r31)
    addi r3, r1, 0x8
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x0(r31)
    bl fn_801FC91C
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_8021F530
    li r3, 0x0
    bl fn_8021F5D0
    addi r3, r31, 0xa4
    bl fn_801FC91C
    cmplwi r31, 0x0
    bne L_80067210
    lwz r31, lbl_80364CF8(r0)
    L_80067210:
    cmplwi r31, 0x0
    beq L_8006725C
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl fn_8021F80C
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl fn_8021F7A0
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl fn_8021F400
    L_8006725C:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80067270(...) {
    nofralloc
    lwz r3, lbl_80364CF8(r0)
    addi r3, r3, 0x64
    blr
}

asm void fn_8006727C(...) {
    nofralloc
    lwz r3, lbl_80364CF8(r0)
    addi r3, r3, 0xa4
    blr
}

asm void fn_80067288(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    mr r6, r5
    stw r0, 0x54(r1)
    mr r0, r4
    mr r4, r3
    lwz r7, lbl_80364CF8(r0)
    mr r5, r0
    addi r3, r7, 0xa4
    bl fn_801FD03C
    lwz r3, lbl_80364CF8(r0)
    addi r4, r1, 0x8
    addi r3, r3, 0xa4
    bl fn_801FC948
    lfs f1, lbl_80366C1C(r0)
    addi r4, r1, 0x8
    lwz r5, lbl_80364CF8(r0)
    lfs f0, lbl_80366C20(r0)
    stfs f1, 0x38(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x3c(r1)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    bl fn_801FD570
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800672FC(...) {
    nofralloc
    lwz r3, lbl_80364CF8(r0)
    stfs f1, 0x180(r3)
    lwz r3, lbl_80364CF8(r0)
    stfs f2, 0x184(r3)
    blr
}

asm void fn_80067310(...) {
    nofralloc
    lwz r3, lbl_80364CF8(r0)
    lfs f5, lbl_80366C1C(r0)
    stfs f1, 0x4(r3)
    lfs f0, lbl_80366C20(r0)
    lwz r3, lbl_80364CF8(r0)
    stfs f2, 0x8(r3)
    lwz r3, lbl_80364CF8(r0)
    stfs f3, 0xc(r3)
    lwz r3, lbl_80364CF8(r0)
    stfs f4, 0x10(r3)
    lwz r3, lbl_80364CF8(r0)
    stfs f5, 0x14(r3)
    lwz r3, lbl_80364CF8(r0)
    stfs f0, 0x18(r3)
    blr
}

asm void fn_8006734C(...) {
    nofralloc
    lwz r7, lbl_80364CF8(r0)
    sth r3, 0x1c(r7)
    lwz r3, lbl_80364CF8(r0)
    sth r4, 0x1e(r3)
    lwz r3, lbl_80364CF8(r0)
    sth r5, 0x20(r3)
    lwz r3, lbl_80364CF8(r0)
    sth r6, 0x22(r3)
    blr
}

asm void fn_80067370(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi. r0, r4, 24
    beq L_80067398
    lwz r4, lbl_80364CF8(r0)
    lhz r0, 0x0(r4)
    ori r0, r0, 0x1
    sth r0, 0x0(r4)
    b L_800673A8
    L_80067398:
    lwz r4, lbl_80364CF8(r0)
    lhz r0, 0x0(r4)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x0(r4)
    L_800673A8:
    lwz r4, lbl_80364CF8(r0)
    addi r4, r4, 0x24
    bl fn_801FD52C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800673C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    addi r4, r31, 0x24
    stw r30, 0x8(r1)
    mr r30, r3
    lhz r0, 0x0(r3)
    addi r3, r30, 0x24
    sth r0, 0x0(r31)
    lbz r0, 0x2(r30)
    stb r0, 0x2(r31)
    lbz r0, 0x3(r30)
    stb r0, 0x3(r31)
    lfs f0, 0x4(r30)
    stfs f0, 0x4(r31)
    lfs f0, 0x8(r30)
    stfs f0, 0x8(r31)
    lfs f0, 0xc(r30)
    stfs f0, 0xc(r31)
    lfs f0, 0x10(r30)
    stfs f0, 0x10(r31)
    lfs f0, 0x14(r30)
    stfs f0, 0x14(r31)
    lfs f0, 0x18(r30)
    stfs f0, 0x18(r31)
    lhz r0, 0x1c(r30)
    sth r0, 0x1c(r31)
    lhz r0, 0x1e(r30)
    sth r0, 0x1e(r31)
    lhz r0, 0x20(r30)
    sth r0, 0x20(r31)
    lhz r0, 0x22(r30)
    sth r0, 0x22(r31)
    bl fn_801FD52C
    addi r3, r30, 0x64
    addi r4, r31, 0x64
    bl fn_801FD52C
    addi r3, r30, 0xa4
    addi r4, r31, 0xa4
    bl fn_801FC948
    lfs f0, 0xd4(r30)
    stfs f0, 0xd4(r31)
    lfs f0, 0xd8(r30)
    stfs f0, 0xd8(r31)
    lfs f0, 0xdc(r30)
    stfs f0, 0xdc(r31)
    lfs f0, 0xe0(r30)
    stfs f0, 0xe0(r31)
    lfs f0, 0xe4(r30)
    stfs f0, 0xe4(r31)
    lfs f0, 0xe8(r30)
    stfs f0, 0xe8(r31)
    lfs f0, 0xec(r30)
    stfs f0, 0xec(r31)
    lfs f0, 0xf0(r30)
    stfs f0, 0xf0(r31)
    lfs f0, 0xf4(r30)
    stfs f0, 0xf4(r31)
    lfs f0, 0xf8(r30)
    stfs f0, 0xf8(r31)
    lfs f0, 0xfc(r30)
    stfs f0, 0xfc(r31)
    lfs f0, 0x100(r30)
    stfs f0, 0x100(r31)
    lfs f0, 0x104(r30)
    stfs f0, 0x104(r31)
    lfs f0, 0x180(r30)
    stfs f0, 0x180(r31)
    lfs f0, 0x184(r30)
    stfs f0, 0x184(r31)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800674FC(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    lis r4, lbl_80265598@ha
    lis r5, lbl_80265550@ha
    stw r0, 0xc4(r1)
    addi r4, r4, lbl_80265598@l
    addi r4, r4, 0x88
    stw r31, 0xbc(r1)
    addi r31, r5, lbl_80265550@l
    li r5, 0x0
    stw r30, 0xb8(r1)
    stw r29, 0xb4(r1)
    mr r29, r3
    li r3, 0x188
    bl fn_800C2578
    mr r30, r3
    li r4, 0x2
    stw r30, lbl_80364CF8(r0)
    li r6, 0x0
    li r5, 0x260
    li r0, 0x1c0
    sth r4, 0x0(r3)
    addi r3, r1, 0x6c
    lfs f5, lbl_80366C1C(r0)
    stb r6, 0x3(r30)
    lfs f4, lbl_80366C44(r0)
    lwz r4, lbl_80364CF8(r0)
    lfs f3, lbl_80366C48(r0)
    sth r6, 0x1c(r4)
    lfs f2, lbl_80366C20(r0)
    lwz r4, lbl_80364CF8(r0)
    lfs f0, lbl_80366C50(r0)
    sth r6, 0x1e(r4)
    lfs f1, lbl_80366C2C(r0)
    lwz r4, lbl_80364CF8(r0)
    sth r5, 0x20(r4)
    lwz r4, lbl_80364CF8(r0)
    sth r0, 0x22(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f5, 0x4(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f5, 0x8(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f4, 0xc(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f3, 0x10(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f5, 0x14(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f2, 0x18(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f2, 0x180(r4)
    lwz r4, lbl_80364CF8(r0)
    stfs f0, 0x184(r4)
    lfs f2, 0xc(r30)
    lfs f0, 0x10(r30)
    lfs f3, 0x180(r30)
    fdivs f2, f2, f0
    lfs f4, 0x184(r30)
    bl fn_801FD3C4
    lwz r4, lbl_80364CF8(r0)
    addi r3, r1, 0x6c
    lhz r0, 0x0(r4)
    ori r0, r0, 0x1
    sth r0, 0x0(r4)
    lwz r4, lbl_80364CF8(r0)
    addi r4, r4, 0x24
    bl fn_801FD52C
    lwz r0, 0x0(r31)
    addi r4, r30, 0xd4
    lwz r3, 0x4(r31)
    addi r5, r30, 0xec
    stw r0, 0x20(r1)
    addi r6, r30, 0xe0
    lwz r0, 0x8(r31)
    stw r3, 0x24(r1)
    lfs f0, 0x20(r1)
    stw r0, 0x28(r1)
    lfs f1, 0x24(r1)
    stfs f0, 0xd4(r30)
    lfs f0, 0x28(r1)
    stfs f1, 0xd8(r30)
    lfs f1, lbl_80366C54(r0)
    stfs f0, 0xdc(r30)
    lfs f0, lbl_80366C1C(r0)
    lwz r0, 0xc(r31)
    lwz r3, 0x10(r31)
    stw r0, 0x14(r1)
    lwz r0, 0x14(r31)
    stw r3, 0x18(r1)
    lfs f2, 0x14(r1)
    stw r0, 0x1c(r1)
    lfs f3, 0x18(r1)
    stfs f2, 0xe0(r30)
    lfs f2, 0x1c(r1)
    stfs f3, 0xe4(r30)
    stfs f2, 0xe8(r30)
    lwz r0, 0x18(r31)
    lwz r3, 0x1c(r31)
    stw r0, 0x8(r1)
    lwz r0, 0x20(r31)
    stw r3, 0xc(r1)
    lfs f2, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f3, 0xc(r1)
    stfs f2, 0xec(r30)
    lfs f2, 0x10(r1)
    stfs f3, 0xf0(r30)
    stfs f2, 0xf4(r30)
    stfs f1, 0xf8(r30)
    stfs f0, 0xfc(r30)
    stfs f0, 0x100(r30)
    stfs f0, 0x104(r30)
    lwz r3, lbl_80364CF8(r0)
    addi r3, r3, 0xa4
    bl fn_801FD03C
    lwz r3, lbl_80364CF8(r0)
    addi r4, r1, 0x2c
    addi r3, r3, 0xa4
    bl fn_801FC948
    lfs f1, lbl_80366C1C(r0)
    addi r4, r1, 0x2c
    lwz r5, lbl_80364CF8(r0)
    lfs f0, lbl_80366C20(r0)
    stfs f1, 0x5c(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x60(r1)
    stfs f1, 0x64(r1)
    stfs f0, 0x68(r1)
    bl fn_801FD570
    lis r4, lbl_80265598@ha
    slwi r3, r29, 4
    addi r4, r4, lbl_80265598@l
    li r5, 0x0
    addi r4, r4, 0x88
    bl fn_800C2578
    stw r3, 0x114(r30)
    cmplwi r30, 0x0
    mr r3, r30
    sth r29, 0x11a(r30)
    bne L_80067738
    lwz r3, lbl_80364CF8(r0)
    L_80067738:
    cmplwi r3, 0x0
    beq L_800677AC
    li r0, 0x0
    sth r0, 0x118(r3)
    stw r0, 0x11c(r3)
    stw r0, 0x130(r3)
    stw r0, 0x144(r3)
    stw r0, 0x158(r3)
    stw r0, 0x16c(r3)
    stw r0, 0x120(r3)
    stw r0, 0x134(r3)
    stw r0, 0x148(r3)
    stw r0, 0x15c(r3)
    stw r0, 0x170(r3)
    stw r0, 0x124(r3)
    stw r0, 0x138(r3)
    stw r0, 0x14c(r3)
    stw r0, 0x160(r3)
    stw r0, 0x174(r3)
    stw r0, 0x128(r3)
    stw r0, 0x13c(r3)
    stw r0, 0x150(r3)
    stw r0, 0x164(r3)
    stw r0, 0x178(r3)
    stw r0, 0x12c(r3)
    stw r0, 0x140(r3)
    stw r0, 0x154(r3)
    stw r0, 0x168(r3)
    stw r0, 0x17c(r3)
    L_800677AC:
    lwz r0, 0xc4(r1)
    mr r3, r30
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r29, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
