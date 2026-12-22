extern void fn_800B23C4(...);
extern void fn_800B2470(...);
extern void fn_800B2A1C(...);
extern void fn_800B2A3C(...);
extern void OSReport(...);
extern void fn_800ACEC4(...);
extern void fn_800AD3E8(...);
extern void fn_800B06A4(...);
extern void fn_800B2A6C(...);
extern void fn_800C24C8(...);
extern void fn_800C2578(...);
extern void fn_80204D24(...);
extern void fn_802051AC(...);
extern void fn_8020DEE8(...);
extern void fn_8020DFCC(...);
extern void fn_8020DFE8(...);
extern void fn_8020E310(...);
extern void fn_8020E950(...);
extern void fn_8020E9B8(...);
extern void fn_802104F8(...);
extern void fn_80245D48(...);
extern void fn_80245E0C(...);
extern void fn_80245F10(...);
extern void fn_80245F70(...);
extern void fn_8024605C(...);
extern void fn_80247390(...);
extern void fn_80258D74(...);
extern void fn_8025C5BC(...);
extern void fn_8025D844(...);
extern void fn_8025DCA8(...);
extern void fn_8025DD04(...);
extern void fn_8025EB90(...);
extern void fn_8025EF88(...);
extern void fn_8025F244(...);
extern unsigned char lbl_80268828;
extern unsigned char lbl_80310C90;
extern unsigned char lbl_803153F8;
extern unsigned char lbl_803676F8;
extern unsigned char lbl_803676FC;
extern unsigned char lbl_80367700;
extern unsigned char lbl_80367728;
extern unsigned char lbl_8036772C;
extern unsigned char lbl_80367730;
extern unsigned char lbl_80367734;
extern unsigned char lbl_80367738;
extern unsigned char lbl_8036773C;
extern void memset(...);

asm void fn_800B23C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    bl fn_800B06A4
    lis r3, lbl_803153F8@ha
    li r29, 0x0
    addi r30, r3, lbl_803153F8@l
    lwz r28, 0xf4(r30)
    mr r31, r29
    L_800B23EC:
    lhz r0, 0x0(r28)
    cmplwi r0, 0x0
    beq L_800B2444
    lbz r3, 0x9(r28)
    addi r0, r31, 0xc
    addi r3, r3, 0x1
    stb r3, 0x9(r28)
    lwz r3, 0xf4(r30)
    lwzx r3, r3, r0
    bl fn_80245E0C
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    bne L_800B2444
    lwz r0, 0xf4(r30)
    add r27, r0, r31
    lhz r0, 0x0(r27)
    cmplwi r0, 0x0
    beq L_800B2444
    lwz r3, 0xc(r27)
    bl fn_80245D48
    li r0, 0x0
    sth r0, 0x0(r27)
    L_800B2444:
    addi r29, r29, 0x1
    addi r28, r28, 0x14
    cmpwi r29, 0x28
    addi r31, r31, 0x14
    blt L_800B23EC
    bl fn_800AD3E8
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B2470(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80310C90@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    addi r31, r4, lbl_80310C90@l
    li r4, 0x8
    lwz r3, lbl_803676F8(r0)
    lwz r0, lbl_803676FC(r0)
    stw r3, 0x10(r1)
    addi r3, r31, 0x0
    stw r0, 0x14(r1)
    bl fn_8020E9B8
    bl fn_802104F8
    li r3, 0x0
    bl fn_8020E310
    lis r3, 0xc0
    subi r3, r3, 0x4000
    bl fn_8020E950
    addi r3, r1, 0x10
    bl fn_8025C5BC
    lis r4, 0xc0
    li r3, 0x40
    subi r8, r4, 0x4000
    li r4, 0x40
    li r5, 0x40
    li r6, 0x1
    li r7, 0x1
    bl fn_80258D74
    lfs f4, lbl_80367728(r0)
    addi r3, r31, 0x20
    lfs f1, lbl_80367700(r0)
    li r0, 0x0
    lfs f3, lbl_8036772C(r0)
    lfs f2, lbl_80367730(r0)
    lfs f0, lbl_80367734(r0)
    stb r0, 0x1c4(r3)
    stfs f4, 0x1d0(r3)
    stfs f3, 0x1d8(r3)
    stfs f2, 0x1d4(r3)
    stfs f1, 0x1c8(r3)
    stfs f1, 0x1dc(r3)
    stfs f0, 0x1cc(r3)
    bl fn_8025DD04
    lfs f2, lbl_80367738(r0)
    addi r3, r31, 0x200
    lfs f0, lbl_8036773C(r0)
    li r0, 0x0
    lfs f1, lbl_8036772C(r0)
    stb r0, 0x13c(r3)
    stfs f2, 0x148(r3)
    stfs f1, 0x150(r3)
    stfs f0, 0x14c(r3)
    stfs f0, 0x140(r3)
    stfs f0, 0x144(r3)
    bl fn_8025D844
    addi r3, r31, 0x354
    li r5, 0xa
    li r4, 0x0
    li r0, 0x1f4
    stw r5, 0x90(r3)
    stw r4, 0x94(r3)
    stw r0, 0x98(r3)
    bl fn_8025F244
    addi r3, r31, 0x3f0
    li r4, 0x32
    li r0, 0x1e
    li r5, 0x96
    stw r5, 0x3c(r3)
    stw r5, 0x40(r3)
    stw r4, 0x44(r3)
    stw r0, 0x48(r3)
    stw r0, 0x4c(r3)
    stw r0, 0x50(r3)
    stw r4, 0x54(r3)
    stw r4, 0x58(r3)
    stw r4, 0x5c(r3)
    bl fn_8025EB90
    li r0, 0x0
    lis r4, fn_8025DCA8@ha
    lis r3, fn_8025EF88@ha
    stw r0, 0x8(r1)
    addi r8, r3, fn_8025EF88@l
    addi r4, r4, fn_8025DCA8@l
    addi r5, r31, 0x20
    addi r9, r31, 0x354
    li r3, 0x0
    li r6, 0xff
    li r7, 0x0
    li r10, 0xff
    bl fn_8024605C
    li r3, 0x7f
    li r4, 0x0
    li r5, 0xff
    bl fn_80245F10
    addi r3, r31, 0x4768
    li r0, 0x1
    stw r0, 0x130(r3)
    li r3, 0x1
    bl fn_80245F70
    lis r3, fn_800ACEC4@ha
    addi r3, r3, fn_800ACEC4@l
    bl fn_8020DEE8
    addi r4, r31, 0x4768
    stw r3, 0x6d8(r4)
    bl fn_8020DFCC
    oris r0, r3, 0x8000
    addi r3, r31, 0x4768
    stw r0, 0x450(r3)
    bl fn_8020DFE8
    addi r8, r31, 0x4768
    cmplwi r3, 0x280
    stw r3, 0x454(r8)
    ble L_800B264C
    lis r3, lbl_80268828@ha
    addi r3, r3, lbl_80268828@l
    crclr 6
    bl OSReport
    L_800B2648:
    b L_800B2648
    L_800B264C:
    li r7, 0x0
    li r6, 0xa
    li r0, 0x1f4
    lis r3, lbl_80268828@ha
    addi r3, r3, lbl_80268828@l
    sth r7, 0x44c(r8)
    addi r4, r3, 0x2e
    lis r3, 0x2
    stw r7, 0x26dc(r8)
    li r5, 0x0
    sth r6, 0x120(r8)
    sth r0, 0x122(r8)
    stw r7, 0xe0(r8)
    stw r7, 0xe4(r8)
    sth r7, 0x12c(r8)
    sth r7, 0x13c(r8)
    stw r7, 0xe8(r8)
    stw r7, 0x444(r8)
    bl fn_800C2578
    addi r5, r31, 0x4768
    li r0, 0x0
    lis r4, lbl_80268828@ha
    stw r3, 0x448(r5)
    addi r4, r4, lbl_80268828@l
    li r3, 0x80
    stw r0, 0xec(r5)
    addi r4, r4, 0x2e
    li r5, 0x0
    bl fn_800C2578
    mr. r7, r3
    addi r4, r31, 0x4768
    stw r7, 0xf0(r4)
    bne L_800B26D4
    L_800B26D0:
    b L_800B26D0
    L_800B26D4:
    li r6, -0x1
    lis r3, lbl_80268828@ha
    stw r6, 0x0(r7)
    li r0, 0x0
    addi r3, r3, lbl_80268828@l
    li r5, 0x0
    stw r0, 0x8(r7)
    addi r4, r3, 0x2e
    li r3, 0x320
    stw r6, 0x10(r7)
    stw r0, 0x18(r7)
    stw r6, 0x20(r7)
    stw r0, 0x28(r7)
    stw r6, 0x30(r7)
    stw r0, 0x38(r7)
    stw r6, 0x40(r7)
    stw r0, 0x48(r7)
    stw r6, 0x50(r7)
    stw r0, 0x58(r7)
    stw r6, 0x60(r7)
    stw r0, 0x68(r7)
    stw r6, 0x70(r7)
    stw r0, 0x78(r7)
    bl fn_800C2578
    addi r4, r31, 0x4768
    cmplwi r3, 0x0
    stw r3, 0xf4(r4)
    bne L_800B2748
    L_800B2744:
    b L_800B2744
    L_800B2748:
    li r0, 0x4
    li r7, 0x0
    li r6, -0x1
    li r5, 0x7f
    li r4, 0x40
    mtctr r0
    L_800B2760:
    sth r7, 0x0(r3)
    stw r6, 0xc(r3)
    sth r7, 0x2(r3)
    sth r5, 0x4(r3)
    sth r4, 0x6(r3)
    sth r7, 0x14(r3)
    stw r6, 0x20(r3)
    sth r7, 0x16(r3)
    sth r5, 0x18(r3)
    sth r4, 0x1a(r3)
    sth r7, 0x28(r3)
    stw r6, 0x34(r3)
    sth r7, 0x2a(r3)
    sth r5, 0x2c(r3)
    sth r4, 0x2e(r3)
    sth r7, 0x3c(r3)
    stw r6, 0x48(r3)
    sth r7, 0x3e(r3)
    sth r5, 0x40(r3)
    sth r4, 0x42(r3)
    sth r7, 0x50(r3)
    stw r6, 0x5c(r3)
    sth r7, 0x52(r3)
    sth r5, 0x54(r3)
    sth r4, 0x56(r3)
    sth r7, 0x64(r3)
    stw r6, 0x70(r3)
    sth r7, 0x66(r3)
    sth r5, 0x68(r3)
    sth r4, 0x6a(r3)
    sth r7, 0x78(r3)
    stw r6, 0x84(r3)
    sth r7, 0x7a(r3)
    sth r5, 0x7c(r3)
    sth r4, 0x7e(r3)
    sth r7, 0x8c(r3)
    stw r6, 0x98(r3)
    sth r7, 0x8e(r3)
    sth r5, 0x90(r3)
    sth r4, 0x92(r3)
    sth r7, 0xa0(r3)
    stw r6, 0xac(r3)
    sth r7, 0xa2(r3)
    sth r5, 0xa4(r3)
    sth r4, 0xa6(r3)
    sth r7, 0xb4(r3)
    stw r6, 0xc0(r3)
    sth r7, 0xb6(r3)
    sth r5, 0xb8(r3)
    sth r4, 0xba(r3)
    addi r3, r3, 0xc8
    bdnz L_800B2760
    lis r4, lbl_80268828@ha
    li r3, 0x3b4
    addi r4, r4, lbl_80268828@l
    li r5, 0x0
    addi r4, r4, 0x2e
    bl fn_800C2578
    addi r4, r31, 0x4768
    cmplwi r3, 0x0
    stw r3, 0xf8(r4)
    bne L_800B285C
    L_800B2858:
    b L_800B2858
    L_800B285C:
    lis r4, lbl_80268828@ha
    mr r27, r3
    addi r30, r4, lbl_80268828@l
    li r28, 0x0
    lis r29, 0x1
    L_800B2870:
    li r0, 0x0
    addi r3, r29, -0x8000
    sth r0, 0x0(r27)
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C2578
    cmplwi r3, 0x0
    bne L_800B2894
    L_800B2890:
    b L_800B2890
    L_800B2894:
    stw r3, 0x58(r27)
    addi r3, r29, -0x8000
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C2578
    cmplwi r3, 0x0
    bne L_800B28B4
    L_800B28B0:
    b L_800B28B0
    L_800B28B4:
    stw r3, 0x5c(r27)
    li r3, 0xe00
    li r4, 0x0
    bl fn_80247390
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C2578
    cmplwi r3, 0x0
    bne L_800B28DC
    L_800B28D8:
    b L_800B28D8
    L_800B28DC:
    stw r3, 0x54(r27)
    addi r3, r29, -0x8000
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C2578
    cmplwi r3, 0x0
    bne L_800B28FC
    L_800B28F8:
    b L_800B28F8
    L_800B28FC:
    stw r3, 0xe0(r27)
    addi r3, r29, -0x8000
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C2578
    cmplwi r3, 0x0
    bne L_800B291C
    L_800B2918:
    b L_800B2918
    L_800B291C:
    stw r3, 0xe4(r27)
    li r3, 0xe00
    li r4, 0x0
    bl fn_80247390
    addi r4, r30, 0x2e
    li r5, 0x0
    bl fn_800C2578
    cmplwi r3, 0x0
    bne L_800B2944
    L_800B2940:
    b L_800B2940
    L_800B2944:
    addi r28, r28, 0x1
    stw r3, 0xdc(r27)
    cmpwi r28, 0x3
    addi r27, r27, 0x13c
    blt L_800B2870
    lis r4, fn_8025DCA8@ha
    lis r3, fn_8025EF88@ha
    addi r9, r31, 0x4768
    li r8, 0xff
    li r7, 0x0
    addi r4, r4, fn_8025DCA8@l
    addi r5, r31, 0x20
    addi r6, r3, fn_8025EF88@l
    addi r0, r31, 0x354
    stw r4, 0x100(r9)
    addi r3, r31, 0x6e48
    li r4, 0x0
    stw r5, 0x104(r9)
    li r5, 0x40
    stb r8, 0x108(r9)
    stw r7, 0x10c(r9)
    stw r6, 0x110(r9)
    stw r0, 0x114(r9)
    stb r8, 0x118(r9)
    stw r7, 0x11c(r9)
    bl memset
    addi r3, r31, 0x6e98
    li r4, 0x0
    li r5, 0x40
    bl memset
    addi r3, r31, 0x6e88
    li r4, 0x0
    li r5, 0x10
    bl memset
    lis r3, fn_800B2A6C@ha
    addi r6, r31, 0x768
    addi r4, r3, fn_800B2A6C@l
    li r5, 0x0
    addi r3, r31, 0x450
    li r7, 0x4000
    li r8, 0x10
    li r9, 0x1
    addi r6, r6, 0x4000
    bl fn_80204D24
    cmpwi r3, 0x0
    bne L_800B2A00
    L_800B29FC:
    b L_800B29FC
    L_800B2A00:
    addi r3, r31, 0x450
    bl fn_802051AC
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800B2A1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C24C8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B2A3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80268828@ha
    li r5, 0x0
    addi r4, r4, lbl_80268828@l
    stw r0, 0x14(r1)
    addi r4, r4, 0x2e
    bl fn_800C2578
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
