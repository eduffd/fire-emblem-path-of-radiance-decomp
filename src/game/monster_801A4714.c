/* monster_801A4714 whole-unit conversion (wave-5 lane d50-w5d).
   Every fn is a nofralloc register-asm function (row 199 recipe;
   rows 2175/2176/2185 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue included - the
   scheduler never runs over asm-function bodies. Small-data reads go
   named-external with scalar extern decls (row 2185); the unit .ctors
   row is the __declspec(section ".ctors") initializer (row 88). */


extern void __register_global_object(...);
extern void fn_800056CC(...);
extern void fn_8000CD88(...);
extern void fn_8000CE68(...);
extern void fn_80015320(...);
extern void fn_80015610(...);
extern void fn_80016F78(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern void fn_8001CB64(...);
extern void fn_8001D2C8(...);
extern void fn_8001D37C(...);
extern void fn_8001D3FC(...);
extern void fn_8001D47C(...);
extern void fn_8001D500(...);
extern void fn_8001D580(...);
extern void fn_8001D8A8(...);
extern void fn_8001DDC4(...);
extern void fn_8001DDE8(...);
extern void fn_8002011C(...);
extern void fn_80022FD8(...);
extern void fn_800331D4(...);
extern void fn_8003333C(...);
extern void fn_800333DC(...);
extern void fn_80033E70(...);
extern void fn_80033E90(...);
extern void fn_80034068(...);
extern void fn_800340F0(...);
extern void fn_80034120(...);
extern void fn_800368C8(...);
extern void fn_80036E48(...);
extern void fn_80036F5C(...);
extern void fn_80036FD0(...);
extern void fn_8003701C(...);
extern void fn_80037710(...);
extern void fn_800378CC(...);
extern void fn_80037904(...);
extern void fn_80037C20(...);
extern void fn_80038128(...);
extern void fn_8003816C(...);
extern void fn_800381EC(...);
extern void fn_8003863C(...);
extern void fn_800386B0(...);
extern void fn_8003A5B4(...);
extern void fn_8003A778(...);
extern void fn_8003AA40(...);
extern void fn_8003ACF8(...);
extern void fn_8003AEB0(...);
extern void fn_8003AF28(...);
extern void fn_8003AFA0(...);
extern void fn_8003B258(...);
extern void fn_8003B2D0(...);
extern void fn_8003B8D4(...);
extern void fn_8003C7D0(...);
extern void fn_8004E670(...);
extern void fn_8005B4D8(...);
extern void fn_8005B580(...);
extern void fn_800927EC(...);
extern void fn_80092ADC(...);
extern void fn_80092DC4(...);
extern void fn_800A8978(...);
extern void fn_800A8A88(...);
extern void fn_800C428C(...);
extern void fn_80105BC0(...);
extern void fn_80105CEC(...);
extern void fn_80105D4C(...);
extern void fn_801A3F14(...);
extern void fn_801A4C8C(...);
extern void fn_801A55D4(...);
extern void fn_801A601C(...);
extern void fn_801A64F8(...);
extern void fn_801A6C18(...);
extern void fn_801A7D78(...);
extern void fn_801A7F5C(...);
extern void fn_801A7FA4(...);
extern void fn_801A7FF4(...);
extern void fn_801A8010(...);
extern void fn_801A80D8(...);
extern void fn_801A8268(...);
extern void fn_801A859C(...);
extern void fn_801A85F4(...);
extern void fn_801A8688(...);
extern void fn_801A895C(...);
extern void fn_801A8A28(...);
extern void fn_801A8AF4(...);
extern void fn_801A8B48(...);
extern void fn_801A8DA4(...);
extern void fn_801A8F14(...);
extern void fn_801A8F80(...);
extern void fn_801A949C(...);
extern void fn_801A94B0(...);
extern void fn_801A9600(...);
extern void fn_801A96FC(...);
extern void fn_801A981C(...);
extern void fn_801A99E8(...);
extern void fn_801A9C0C(...);
extern void fn_801A9CB8(...);
extern void fn_801A9EB8(...);
extern void fn_801B8550(...);
extern void fn_801B8674(...);
extern void fn_801F19A0(...);
extern void fn_8022C1E8(...);

extern char lbl_8027B620[];
extern char lbl_8027B630[];
extern char lbl_8027B640[];
extern char lbl_8027B650[];
extern char lbl_80297240[];
extern char lbl_802B14E4[];
extern char lbl_802CA518[];
extern char lbl_802EFDB8[];
extern char lbl_80330708[];
extern char lbl_80330EA0[];
extern char lbl_80330EAC[];
extern long long lbl_80367218;
extern unsigned char lbl_8036728A;

typedef void (*TInitFunc)(void);


asm void fn_801A5008(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    li r6, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r4, r31
    bl fn_801A601C
    addi r3, r31, 0x2e0
    bl fn_8003B2D0
    mr r5, r3
    addi r3, r31, 0x8a0
    li r4, 0xf
    bl fn_80034068
    lbz r5, 0x488(r31)
    addi r3, r31, 0x8a0
    li r4, 0x10
    bl fn_80034068
    addi r3, r31, 0x8a0
    li r4, 0x54
    li r5, 0x0
    bl fn_80034068
    li r0, 0x0
    addi r3, r31, 0x8a0
    stb r0, 0xca4(r31)
    li r4, 0x20
    li r5, 0x0
    bl fn_80034068
    mr r3, r31
    mr r4, r31
    addi r5, r31, 0x2e0
    bl fn_801A64F8
    lis r3, lbl_802EFDB8@ha
    li r4, 0x0
    addi r3, r3, lbl_802EFDB8@l
    li r0, 0x2
    stb r4, 0x61(r3)
    mr r5, r3
    stb r4, 0x60(r3)
    mtctr r0
    L801A50AC:
    li r0, 0x0
    stb r0, 0x0(r3)
    sth r0, 0x20(r5)
    stb r0, 0x1(r3)
    sth r0, 0x22(r5)
    stb r0, 0x2(r3)
    sth r0, 0x24(r5)
    stb r0, 0x3(r3)
    sth r0, 0x26(r5)
    stb r0, 0x4(r3)
    sth r0, 0x28(r5)
    stb r0, 0x5(r3)
    sth r0, 0x2a(r5)
    stb r0, 0x6(r3)
    sth r0, 0x2c(r5)
    stb r0, 0x7(r3)
    sth r0, 0x2e(r5)
    stb r0, 0x8(r3)
    sth r0, 0x30(r5)
    stb r0, 0x9(r3)
    sth r0, 0x32(r5)
    stb r0, 0xa(r3)
    sth r0, 0x34(r5)
    stb r0, 0xb(r3)
    sth r0, 0x36(r5)
    stb r0, 0xc(r3)
    sth r0, 0x38(r5)
    stb r0, 0xd(r3)
    sth r0, 0x3a(r5)
    stb r0, 0xe(r3)
    sth r0, 0x3c(r5)
    stb r0, 0xf(r3)
    addi r3, r3, 0x10
    sth r0, 0x3e(r5)
    addi r5, r5, 0x20
    bdnz L801A50AC
    lwz r0, 0xcac(r31)
    andi. r0, r0, 0x1305
    bne L801A5218
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L801A5168
    lwz r3, 0x470(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L801A5218
    L801A5168:
    lwz r0, 0x28c(r31)
    cmplwi r0, 0x0
    beq L801A51A8
    addi r3, r31, 0x28c
    bl fn_8001CB64
    lwz r4, 0x0(r3)
    li r0, 0x80
    lwz r5, 0x4(r3)
    li r3, 0x400
    and r4, r4, r0
    li r0, 0x0
    and r3, r5, r3
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    bne L801A5218
    L801A51A8:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 2, 24
    cmpwi r0, 0x1
    beq L801A5218
    bge L801A51D0
    cmpwi r0, 0x0
    bge L801A5228
    b L801A5218
    L801A51D0:
    cmpwi r0, 0x3
    bge L801A5218
    lwz r3, 0x190(r31)
    li r4, 0x0
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L801A51F0
    mr r4, r31
    L801A51F0:
    lwz r3, 0x470(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L801A5204
    addi r4, r31, 0x2e0
    L801A5204:
    cmplwi r4, 0x0
    beq L801A5218
    lwz r0, 0x1a0(r4)
    clrrwi. r0, r0, 31
    beq L801A5228
    L801A5218:
    lwz r0, 0xcac(r31)
    oris r0, r0, 0x8000
    stw r0, 0xcac(r31)
    b L801A5254
    L801A5228:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 27
    beq L801A5248
    lwz r0, 0xcac(r31)
    oris r0, r0, 0x4000
    stw r0, 0xcac(r31)
    L801A5248:
    lwz r0, 0xcac(r31)
    clrlwi r0, r0, 1
    stw r0, 0xcac(r31)
    L801A5254:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A5268(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    lis r3, lbl_802EFDB8@ha
    lwz r0, 0xcac(r30)
    addi r31, r3, lbl_802EFDB8@l
    ori r0, r0, 0x2
    stw r0, 0xcac(r30)
    lbz r0, 0x61(r31)
    cmplwi r0, 0x0
    beq L801A52BC
    lwz r3, 0xcac(r30)
    li r0, 0x0
    ori r3, r3, 0x4000
    stw r3, 0xcac(r30)
    stb r0, 0x61(r31)
    L801A52BC:
    lwz r7, 0x280(r30)
    mr r3, r30
    li r5, 0x0
    lhz r6, 0x228(r7)
    addi r0, r6, 0x1
    sth r0, 0x228(r7)
    lwz r7, 0x560(r30)
    lhz r6, 0x228(r7)
    addi r0, r6, 0x1
    sth r0, 0x228(r7)
    bl fn_801A6C18
    li r0, 0x0
    mr r3, r30
    stb r0, 0xca4(r30)
    mr r4, r30
    addi r5, r30, 0x2e0
    li r6, 0x0
    bl fn_801A601C
    addi r3, r30, 0x8a0
    li r4, 0x54
    li r5, 0x0
    bl fn_80034068
    mr r3, r30
    bl fn_801A8268
    addi r3, r30, 0x2e0
    bl fn_801A8268
    mr r3, r30
    bl fn_801A4C8C
    lis r3, lbl_802EFDB8@ha
    li r4, 0x0
    addi r3, r3, lbl_802EFDB8@l
    li r0, 0x2
    stb r4, 0x61(r31)
    mr r5, r3
    stb r4, 0x60(r3)
    mtctr r0
    L801A534C:
    li r0, 0x0
    stb r0, 0x0(r3)
    sth r0, 0x20(r5)
    stb r0, 0x1(r3)
    sth r0, 0x22(r5)
    stb r0, 0x2(r3)
    sth r0, 0x24(r5)
    stb r0, 0x3(r3)
    sth r0, 0x26(r5)
    stb r0, 0x4(r3)
    sth r0, 0x28(r5)
    stb r0, 0x5(r3)
    sth r0, 0x2a(r5)
    stb r0, 0x6(r3)
    sth r0, 0x2c(r5)
    stb r0, 0x7(r3)
    sth r0, 0x2e(r5)
    stb r0, 0x8(r3)
    sth r0, 0x30(r5)
    stb r0, 0x9(r3)
    sth r0, 0x32(r5)
    stb r0, 0xa(r3)
    sth r0, 0x34(r5)
    stb r0, 0xb(r3)
    sth r0, 0x36(r5)
    stb r0, 0xc(r3)
    sth r0, 0x38(r5)
    stb r0, 0xd(r3)
    sth r0, 0x3a(r5)
    stb r0, 0xe(r3)
    sth r0, 0x3c(r5)
    stb r0, 0xf(r3)
    addi r3, r3, 0x10
    sth r0, 0x3e(r5)
    addi r5, r5, 0x20
    bdnz L801A534C
    lwz r0, 0xcac(r30)
    clrlwi. r0, r0, 31
    beq L801A53F0
    mr r3, r30
    b L801A53F4
    L801A53F0:
    addi r3, r30, 0x2e0
    L801A53F4:
    lwz r3, 0x2b0(r3)
    cmplwi r3, 0x0
    bne L801A540C
    li r0, 0x0
    stw r0, 0xcb0(r30)
    b L801A5424
    L801A540C:
    lis r4, lbl_80330708@ha
    li r5, 0x0
    addi r4, r4, lbl_80330708@l
    addi r4, r4, 0x504
    bl fn_8005B580
    stw r3, 0xcb0(r30)
    L801A5424:
    lbz r3, lbl_8036728A(r0)
    bl fn_8005B4D8
    stw r3, 0xcb4(r30)
    lbz r0, lbl_8036728A(r0)
    stw r0, 0xcb8(r30)
    lwz r0, 0xcac(r30)
    andi. r0, r0, 0x1305
    bne L801A5514
    lwz r3, 0x190(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L801A5464
    lwz r3, 0x470(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L801A5514
    L801A5464:
    lwz r0, 0x28c(r30)
    cmplwi r0, 0x0
    beq L801A54A4
    addi r3, r30, 0x28c
    bl fn_8001CB64
    lwz r4, 0x0(r3)
    li r0, 0x80
    lwz r5, 0x4(r3)
    li r3, 0x400
    and r4, r4, r0
    li r0, 0x0
    and r3, r5, r3
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    bne L801A5514
    L801A54A4:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 2, 24
    cmpwi r0, 0x1
    beq L801A5514
    bge L801A54CC
    cmpwi r0, 0x0
    bge L801A5524
    b L801A5514
    L801A54CC:
    cmpwi r0, 0x3
    bge L801A5514
    lwz r3, 0x190(r30)
    li r4, 0x0
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L801A54EC
    mr r4, r30
    L801A54EC:
    lwz r3, 0x470(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L801A5500
    addi r4, r30, 0x2e0
    L801A5500:
    cmplwi r4, 0x0
    beq L801A5514
    lwz r0, 0x1a0(r4)
    clrrwi. r0, r0, 31
    beq L801A5524
    L801A5514:
    lwz r0, 0xcac(r30)
    oris r0, r0, 0x8000
    stw r0, 0xcac(r30)
    b L801A5550
    L801A5524:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 27
    beq L801A5544
    lwz r0, 0xcac(r30)
    oris r0, r0, 0x4000
    stw r0, 0xcac(r30)
    L801A5544:
    lwz r0, 0xcac(r30)
    clrlwi r0, r0, 1
    stw r0, 0xcac(r30)
    L801A5550:
    lwz r0, 0xcac(r30)
    clrlwi. r0, r0, 31
    bne L801A55A8
    lwz r0, 0x468(r30)
    cmplwi r0, 0x0
    beq L801A55A8
    lwz r4, 0x280(r30)
    addi r3, r1, 0x8
    li r5, 0x1
    bl fn_8004E670
    lfs f31, 0x8(r1)
    addi r3, r1, 0x14
    lwz r4, 0x560(r30)
    li r5, 0x1
    bl fn_8004E670
    lfs f0, 0x14(r1)
    fcmpo cr0, f0, f31
    blt L801A55A8
    lwz r0, 0xcac(r30)
    oris r0, r0, 0x2000
    stw r0, 0xcac(r30)
    b L801A55B4
    L801A55A8:
    lwz r0, 0xcac(r30)
    rlwinm r0, r0, 0, 3, 1
    stw r0, 0xcac(r30)
    L801A55B4:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801A55D4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    cmpwi r6, 0x0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r3
    mr r31, r4
    mr r30, r5
    bne L801A56C0
    addi r3, r31, 0x1bc
    li r4, 0x10
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5644
    lbz r26, 0x1a8(r31)
    mr r3, r31
    bl fn_8003B2D0
    extsb r4, r3
    extsb r0, r26
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    cmpw r0, r3
    bgt L801A5644
    addi r3, r29, 0x8a0
    li r4, 0x3c
    li r5, 0x0
    bl fn_80034068
    L801A5644:
    addi r3, r31, 0x1bc
    li r4, 0x2b
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5690
    lbz r26, 0x1a8(r31)
    mr r3, r31
    bl fn_8003B2D0
    extsb r4, r3
    extsb r0, r26
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    cmpw r0, r3
    bgt L801A5690
    addi r3, r29, 0x8a0
    li r4, 0x3e
    li r5, 0x0
    bl fn_80034068
    L801A5690:
    lis r3, lbl_802EFDB8@ha
    addi r3, r3, lbl_802EFDB8@l
    lbz r0, 0x60(r3)
    slwi r0, r0, 1
    add r3, r3, r0
    lhz r0, 0x20(r3)
    rlwinm. r0, r0, 0, 28, 28
    beq L801A56C0
    addi r3, r29, 0x8a0
    li r4, 0x3a
    li r5, 0x0
    bl fn_80034068
    L801A56C0:
    lis r3, lbl_802EFDB8@ha
    addi r28, r3, lbl_802EFDB8@l
    lbz r0, 0x60(r28)
    addi r27, r28, 0x20
    slwi r0, r0, 1
    lhzx r0, r27, r0
    clrlwi. r0, r0, 31
    beq L801A5708
    lha r6, 0x2aa(r31)
    addi r3, r29, 0x8a0
    li r4, 0x37
    li r5, 0x0
    addi r6, r6, 0x1
    srwi r0, r6, 31
    add r0, r0, r6
    srawi r0, r0, 1
    sth r0, 0x2aa(r31)
    bl fn_80034068
    L801A5708:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 17, 17
    beq L801A572C
    addi r3, r29, 0x8a0
    li r4, 0x39
    li r5, 0x0
    bl fn_80034068
    L801A572C:
    lbz r0, 0x295(r31)
    cmplwi r0, 0x52
    beq L801A6008
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L801A57B8
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A57D0
    lbz r0, 0x295(r31)
    cmplwi r0, 0x51
    beq L801A5774
    li r3, 0x0
    b L801A5790
    L801A5774:
    mr r3, r30
    bl fn_8003C7D0
    clrlwi. r0, r3, 24
    beq L801A578C
    li r3, 0x0
    b L801A5790
    L801A578C:
    li r3, 0x32
    L801A5790:
    lis r4, lbl_80330EAC@ha
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L801A57AC
    li r3, 0x0
    b L801A57B0
    L801A57AC:
    bl fn_8000CE68
    L801A57B0:
    clrlwi. r0, r3, 24
    beq L801A57D0
    L801A57B8:
    addi r3, r29, 0x8a0
    li r4, 0x41
    li r5, 0x0
    bl fn_80034068
    li r0, 0x7f
    sth r0, 0x2aa(r31)
    L801A57D0:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 29, 29
    bne L801A5838
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5878
    lwz r0, 0xcac(r29)
    rlwinm. r0, r0, 0, 23, 23
    bne L801A5878
    mr r3, r31
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r3, r3
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L801A582C
    li r3, 0x0
    b L801A5830
    L801A582C:
    bl fn_8000CE68
    L801A5830:
    clrlwi. r0, r3, 24
    beq L801A5878
    L801A5838:
    lha r4, 0x29a(r30)
    lha r0, 0x298(r31)
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    subf r0, r3, r0
    sth r0, 0x2aa(r31)
    lha r0, 0x2aa(r31)
    cmpwi r0, 0x0
    bge L801A5868
    li r0, 0x0
    sth r0, 0x2aa(r31)
    L801A5868:
    addi r3, r29, 0x8a0
    li r4, 0x3f
    li r5, 0x0
    bl fn_80034068
    L801A5878:
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5930
    mr r3, r31
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r3, r3
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L801A58B4
    li r3, 0x0
    b L801A58B8
    L801A58B4:
    bl fn_8000CE68
    L801A58B8:
    clrlwi. r0, r3, 24
    beq L801A5930
    mr r3, r31
    bl fn_801A7FF4
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L801A58DC
    lbz r0, 0x13(r3)
    b L801A58E0
    L801A58DC:
    li r0, 0xc
    L801A58E0:
    clrlwi r3, r0, 24
    bl fn_8001DDC4
    clrlwi. r0, r3, 24
    beq L801A5930
    lha r4, 0x29a(r30)
    lha r0, 0x298(r31)
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    subf r0, r3, r0
    sth r0, 0x2aa(r31)
    lha r0, 0x2aa(r31)
    cmpwi r0, 0x0
    bge L801A5920
    li r0, 0x0
    sth r0, 0x2aa(r31)
    L801A5920:
    addi r3, r29, 0x8a0
    li r4, 0x40
    li r5, 0x0
    bl fn_80034068
    L801A5930:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 26, 26
    bne L801A59D4
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5A08
    mr r3, r30
    bl fn_8003A5B4
    extsb r26, r3
    mr r3, r31
    bl fn_8003A5B4
    extsb r0, r3
    cmpw r0, r26
    ble L801A5A08
    mr r3, r31
    bl fn_8003B258
    extsb r0, r3
    cmpwi r0, 0x4
    blt L801A5A08
    addi r3, r30, 0x1bc
    li r4, 0x5f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A5A08
    mr r3, r31
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r3, r3
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L801A59C8
    li r3, 0x0
    b L801A59CC
    L801A59C8:
    bl fn_8000CE68
    L801A59CC:
    clrlwi. r0, r3, 24
    beq L801A5A08
    L801A59D4:
    mr r3, r31
    bl fn_8003B258
    extsb r3, r3
    lha r0, 0x2aa(r31)
    srawi r4, r3, 2
    addi r3, r29, 0x8a0
    addze r5, r4
    li r4, 0x42
    extsh r5, r5
    add r0, r0, r5
    sth r0, 0x2aa(r31)
    extsb r5, r5
    bl fn_80034068
    L801A5A08:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 18, 18
    bne L801A5A64
    addi r3, r31, 0x1bc
    li r4, 0x34
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5ABC
    mr r3, r31
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r3, r3
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L801A5A58
    li r3, 0x0
    b L801A5A5C
    L801A5A58:
    bl fn_8000CE68
    L801A5A5C:
    clrlwi. r0, r3, 24
    beq L801A5ABC
    L801A5A64:
    addi r3, r29, 0x8a0
    li r4, 0x43
    li r5, 0x0
    bl fn_80034068
    mr r3, r31
    bl fn_8003863C
    clrlwi r4, r3, 24
    lis r3, 0x6666
    subi r0, r4, 0x1
    li r25, 0x0
    addi r3, r3, 0x6667
    mulhw r0, r3, r0
    srawi r0, r0, 1
    srwi r3, r0, 31
    add r3, r0, r3
    addi r26, r3, 0x1
    b L801A5AB4
    L801A5AA8:
    mr r3, r30
    bl fn_801A8010
    addi r25, r25, 0x1
    L801A5AB4:
    cmpw r25, r26
    blt L801A5AA8
    L801A5ABC:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 20, 20
    bne L801A5B40
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5B60
    mr r3, r31
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r5, r3
    addi r3, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    srwi r3, r5, 31
    add r3, r3, r5
    rlwinm. r0, r0, 0, 17, 17
    srawi r3, r3, 1
    beq L801A5B18
    li r3, 0x0
    b L801A5B1C
    L801A5B18:
    bl fn_8000CE68
    L801A5B1C:
    clrlwi. r0, r3, 24
    beq L801A5B60
    lwz r0, 0xcac(r29)
    rlwinm. r0, r0, 0, 23, 23
    bne L801A5B60
    mr r3, r30
    bl fn_8003C7D0
    clrlwi. r0, r3, 24
    bne L801A5B60
    L801A5B40:
    addi r3, r29, 0x8a0
    li r4, 0x48
    li r5, 0x0
    bl fn_80034068
    lbz r0, 0x1a4(r30)
    li r3, 0x2
    rlwimi r0, r3, 2, 27, 29
    stb r0, 0x1a4(r30)
    L801A5B60:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 19, 19
    bne L801A5BDC
    addi r3, r30, 0x1bc
    li r4, 0x37
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5BE4
    addi r3, r31, 0x1bc
    li r4, 0x5f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A5BE4
    mr r3, r30
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r5, r3
    addi r3, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    srwi r3, r5, 31
    add r3, r3, r5
    rlwinm. r0, r0, 0, 17, 17
    srawi r3, r3, 1
    beq L801A5BD0
    li r3, 0x0
    b L801A5BD4
    L801A5BD0:
    bl fn_8000CE68
    L801A5BD4:
    clrlwi. r0, r3, 24
    beq L801A5BE4
    L801A5BDC:
    li r0, 0x1
    stb r0, 0x2cc(r31)
    L801A5BE4:
    mr r3, r31
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x800
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A5C48
    mr r3, r30
    bl fn_8003C7D0
    clrlwi. r0, r3, 24
    bne L801A5C48
    addi r3, r29, 0x8a0
    li r4, 0x4e
    li r5, 0x0
    bl fn_80034068
    lbz r0, 0x1a4(r30)
    li r3, 0x5
    rlwimi r0, r3, 5, 24, 26
    stb r0, 0x1a4(r30)
    L801A5C48:
    mr r3, r30
    bl fn_80037C20
    cmplwi r3, 0x0
    beq L801A5CB8
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L801A5CB8
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    lis r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A5CB8
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5CB8
    lha r3, 0x2aa(r31)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2aa(r31)
    L801A5CB8:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 22, 22
    bne L801A5D28
    addi r3, r30, 0x1bc
    li r4, 0x2e
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5D50
    lbz r0, 0x1a8(r30)
    lha r3, 0x2aa(r31)
    extsb r0, r0
    subf. r0, r3, r0
    bgt L801A5D50
    mr r3, r30
    bl fn_8003ACF8
    lis r4, lbl_80330EAC@ha
    extsb r3, r3
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L801A5D1C
    li r3, 0x0
    b L801A5D20
    L801A5D1C:
    bl fn_8000CE68
    L801A5D20:
    clrlwi. r0, r3, 24
    beq L801A5D50
    L801A5D28:
    addi r3, r29, 0x8a0
    li r4, 0x46
    li r5, 0x0
    bl fn_80034068
    lbz r0, 0x1a8(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2aa(r31)
    L801A5D50:
    addi r3, r30, 0x1bc
    li r4, 0x53
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5D74
    li r3, 0x0
    li r0, 0x50
    sth r3, 0x2aa(r31)
    stb r0, 0x295(r31)
    L801A5D74:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 21, 21
    beq L801A5DC0
    lbz r3, 0x1a8(r30)
    lha r0, 0x2aa(r31)
    extsb r3, r3
    cmpw r3, r0
    bgt L801A5DC0
    cmpwi r3, 0x1
    bne L801A5DB8
    li r3, 0x52
    li r0, 0x0
    stb r3, 0x295(r31)
    sth r0, 0x2aa(r31)
    b L801A5DC0
    L801A5DB8:
    subi r0, r3, 0x1
    sth r0, 0x2aa(r31)
    L801A5DC0:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 24, 24
    bne L801A5E1C
    addi r3, r31, 0x1bc
    li r4, 0x2c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5E34
    mr r3, r31
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r3, r3
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L801A5E10
    li r3, 0x0
    b L801A5E14
    L801A5E10:
    bl fn_8000CE68
    L801A5E14:
    clrlwi. r0, r3, 24
    beq L801A5E34
    L801A5E1C:
    addi r3, r29, 0x8a0
    li r4, 0x44
    li r5, 0x0
    bl fn_80034068
    li r0, 0x1
    stb r0, 0x2cb(r31)
    L801A5E34:
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5EB8
    mr r3, r31
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r5, r3
    addi r3, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    srwi r3, r5, 31
    add r3, r3, r5
    rlwinm. r0, r0, 0, 17, 17
    srawi r3, r3, 1
    beq L801A5E7C
    li r3, 0x0
    b L801A5E80
    L801A5E7C:
    bl fn_8000CE68
    L801A5E80:
    clrlwi. r0, r3, 24
    beq L801A5EB8
    mr r3, r30
    bl fn_8003C7D0
    clrlwi. r0, r3, 24
    bne L801A5EB8
    addi r3, r29, 0x8a0
    li r4, 0x3d
    li r5, 0x0
    bl fn_80034068
    lhz r0, 0x1a4(r30)
    li r3, 0x5
    rlwimi r0, r3, 7, 22, 24
    sth r0, 0x1a4(r30)
    L801A5EB8:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 23, 23
    bne L801A5F14
    addi r3, r30, 0x1bc
    li r4, 0x2d
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5F2C
    mr r3, r30
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r3, r3
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L801A5F08
    li r3, 0x0
    b L801A5F0C
    L801A5F08:
    bl fn_8000CE68
    L801A5F0C:
    clrlwi. r0, r3, 24
    beq L801A5F2C
    L801A5F14:
    addi r3, r29, 0x8a0
    li r4, 0x45
    li r5, 0x0
    bl fn_80034068
    li r0, 0x0
    sth r0, 0x2aa(r31)
    L801A5F2C:
    mr r3, r31
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x10
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A5F78
    addi r3, r29, 0x8a0
    li r4, 0x4c
    li r5, 0x0
    bl fn_80034068
    lha r0, 0x2aa(r31)
    sth r0, 0x2ac(r31)
    L801A5F78:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 30, 30
    bne L801A5FE0
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A5FF8
    lwz r0, 0xcac(r29)
    rlwinm. r0, r0, 0, 23, 23
    bne L801A5FF8
    mr r3, r31
    bl fn_8003AF28
    lis r4, lbl_80330EAC@ha
    extsb r3, r3
    addi r4, r4, lbl_80330EAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L801A5FD4
    li r3, 0x0
    b L801A5FD8
    L801A5FD4:
    bl fn_8000CE68
    L801A5FD8:
    clrlwi. r0, r3, 24
    beq L801A5FF8
    L801A5FE0:
    addi r3, r29, 0x8a0
    li r4, 0x38
    li r5, 0x0
    bl fn_80034068
    lha r0, 0x2aa(r31)
    sth r0, 0x2ac(r31)
    L801A5FF8:
    lha r3, 0x2ce(r31)
    lha r0, 0x2aa(r31)
    add r0, r3, r0
    sth r0, 0x2ce(r31)
    L801A6008:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A601C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r0, 0xcac(r3)
    clrlwi. r0, r0, 31
    bne L801A623C
    li r0, 0x0
    lis r3, lbl_80297240@ha
    sth r0, 0x2c2(r29)
    addi r4, r3, lbl_80297240@l
    sth r0, 0x2c4(r29)
    sth r0, 0x2c2(r30)
    sth r0, 0x2c4(r30)
    lwz r0, 0x28c(r29)
    cmplwi r0, 0x0
    beq L801A623C
    lwz r0, 0x28c(r30)
    cmplwi r0, 0x0
    bne L801A6170
    b L801A623C
    b L801A6170
    L801A6090:
    lwz r3, 0x28c(r29)
    cmplwi r3, 0x0
    beq L801A60A4
    lbz r0, 0x13(r3)
    b L801A60A8
    L801A60A4:
    li r0, 0xc
    L801A60A8:
    extsb r3, r5
    clrlwi r0, r0, 24
    cmpw r3, r0
    bne L801A60FC
    lwz r3, 0x28c(r30)
    cmplwi r3, 0x0
    beq L801A60CC
    lbz r0, 0x13(r3)
    b L801A60D0
    L801A60CC:
    li r0, 0xc
    L801A60D0:
    lbz r3, 0x1(r4)
    clrlwi r0, r0, 24
    extsb r3, r3
    cmpw r3, r0
    bne L801A60FC
    lbz r0, 0x3(r4)
    extsb r0, r0
    sth r0, 0x2c2(r29)
    lbz r0, 0x2(r4)
    extsb r0, r0
    sth r0, 0x2c4(r29)
    L801A60FC:
    lwz r3, 0x28c(r30)
    cmplwi r3, 0x0
    beq L801A6110
    lbz r0, 0x13(r3)
    b L801A6114
    L801A6110:
    li r0, 0xc
    L801A6114:
    lbz r3, 0x0(r4)
    clrlwi r0, r0, 24
    extsb r3, r3
    cmpw r3, r0
    bne L801A616C
    lwz r3, 0x28c(r29)
    cmplwi r3, 0x0
    beq L801A613C
    lbz r0, 0x13(r3)
    b L801A6140
    L801A613C:
    li r0, 0xc
    L801A6140:
    lbz r3, 0x1(r4)
    clrlwi r0, r0, 24
    extsb r3, r3
    cmpw r3, r0
    bne L801A616C
    lbz r0, 0x3(r4)
    extsb r0, r0
    sth r0, 0x2c2(r30)
    lbz r0, 0x2(r4)
    extsb r0, r0
    sth r0, 0x2c4(r30)
    L801A616C:
    addi r4, r4, 0x4
    L801A6170:
    lbz r5, 0x0(r4)
    extsb. r0, r5
    bge L801A6090
    addi r3, r29, 0x28c
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x80
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A61DC
    lha r0, 0x2c4(r29)
    mulli r0, r0, -0x1
    sth r0, 0x2c4(r29)
    lha r0, 0x2c2(r29)
    mulli r0, r0, -0x1
    sth r0, 0x2c2(r29)
    lha r0, 0x2c4(r30)
    mulli r0, r0, -0x1
    sth r0, 0x2c4(r30)
    lha r0, 0x2c2(r30)
    mulli r0, r0, -0x1
    sth r0, 0x2c2(r30)
    L801A61DC:
    addi r3, r30, 0x28c
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x80
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A623C
    lha r0, 0x2c4(r30)
    mulli r0, r0, -0x1
    sth r0, 0x2c4(r30)
    lha r0, 0x2c2(r30)
    mulli r0, r0, -0x1
    sth r0, 0x2c2(r30)
    lha r0, 0x2c4(r29)
    mulli r0, r0, -0x1
    sth r0, 0x2c4(r29)
    lha r0, 0x2c2(r29)
    mulli r0, r0, -0x1
    sth r0, 0x2c2(r29)
    L801A623C:
    mr r3, r29
    mr r4, r30
    bl fn_801A8F80
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L801A6260
    mr r3, r30
    mr r4, r29
    bl fn_801A8F80
    L801A6260:
    addi r3, r29, 0x1bc
    li r4, 0x41
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A6290
    mr r3, r29
    bl fn_801A8DA4
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L801A6290
    mr r3, r30
    bl fn_801A8DA4
    L801A6290:
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L801A62DC
    mr r3, r29
    mr r4, r30
    bl fn_801A8F14
    mr r3, r30
    mr r4, r29
    bl fn_801A8F14
    mr r3, r29
    mr r4, r30
    bl fn_801A8B48
    mr r3, r30
    mr r4, r29
    bl fn_801A8B48
    mr r3, r29
    bl fn_801A8AF4
    mr r3, r30
    bl fn_801A8AF4
    L801A62DC:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 23, 23
    beq L801A6300
    li r3, 0x64
    li r0, 0x0
    sth r3, 0x2a2(r29)
    sth r0, 0x2a8(r29)
    L801A6300:
    clrlwi. r0, r31, 24
    bne L801A64D8
    addi r3, r28, 0x8a0
    li r4, 0x55
    bl fn_80033E90
    mr r3, r29
    bl fn_8003B2D0
    lbz r0, 0x2b7(r29)
    extsb r3, r3
    cmpw r0, r3
    beq L801A6344
    mr r3, r29
    bl fn_8003B2D0
    mr r5, r3
    addi r3, r28, 0x8a0
    li r4, 0x59
    bl fn_80034068
    L801A6344:
    lbz r5, 0x1a8(r29)
    lbz r3, 0x2b8(r29)
    extsb r0, r5
    cmpw r3, r0
    beq L801A6364
    addi r3, r28, 0x8a0
    li r4, 0x5a
    bl fn_80034068
    L801A6364:
    lha r0, 0x2ba(r29)
    lha r4, 0x298(r29)
    cmpw r0, r4
    beq L801A6384
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5b
    bl fn_80034068
    L801A6384:
    lha r0, 0x2bc(r29)
    lha r4, 0x29a(r29)
    cmpw r0, r4
    beq L801A63A4
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5c
    bl fn_80034068
    L801A63A4:
    lha r0, 0x2be(r29)
    lha r4, 0x2a2(r29)
    cmpw r0, r4
    beq L801A63C4
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5d
    bl fn_80034068
    L801A63C4:
    lha r0, 0x2c0(r29)
    lha r4, 0x2a8(r29)
    cmpw r0, r4
    beq L801A63E4
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5e
    bl fn_80034068
    L801A63E4:
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L801A64C8
    mr r3, r30
    bl fn_8003B2D0
    lbz r0, 0x2b7(r30)
    extsb r3, r3
    cmpw r0, r3
    beq L801A6420
    mr r3, r30
    bl fn_8003B2D0
    mr r5, r3
    addi r3, r28, 0x8a0
    li r4, 0x60
    bl fn_80034068
    L801A6420:
    lbz r5, 0x1a8(r30)
    lbz r3, 0x2b8(r30)
    extsb r0, r5
    cmpw r3, r0
    beq L801A6440
    addi r3, r28, 0x8a0
    li r4, 0x61
    bl fn_80034068
    L801A6440:
    lha r0, 0x2ba(r30)
    lha r4, 0x298(r30)
    cmpw r0, r4
    beq L801A6460
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x62
    bl fn_80034068
    L801A6460:
    lha r0, 0x2bc(r30)
    lha r4, 0x29a(r30)
    cmpw r0, r4
    beq L801A6480
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x63
    bl fn_80034068
    L801A6480:
    lha r0, 0x2be(r30)
    lha r4, 0x2a2(r30)
    cmpw r0, r4
    beq L801A64A0
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x64
    bl fn_80034068
    L801A64A0:
    lha r0, 0x2c0(r30)
    lha r4, 0x2a8(r30)
    cmpw r0, r4
    beq L801A64C0
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x65
    bl fn_80034068
    L801A64C0:
    mr r3, r30
    bl fn_801A859C
    L801A64C8:
    mr r3, r29
    bl fn_801A859C
    addi r3, r28, 0x8a0
    bl fn_80033E70
    L801A64D8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A64F8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    li r0, 0x0
    stmw r21, 0x14(r1)
    mr r30, r4
    mr r29, r3
    mr r31, r5
    mr r3, r30
    stb r0, 0x2cb(r4)
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L801A6BF4
    lhz r0, 0x1a4(r30)
    extrwi. r0, r0, 3, 22
    bne L801A6BF4
    lbz r0, 0x1a5(r30)
    clrlwi. r0, r0, 29
    bne L801A6BF4
    addi r3, r30, 0x1bc
    li r4, 0x60
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A6BF4
    mr r3, r30
    li r28, 0x1
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x20
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A6598
    li r28, 0x2
    L801A6598:
    mr r3, r30
    li r27, 0x0
    li r26, 0x0
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L801A65C0
    mr r3, r30
    bl fn_801A7FF4
    lbz r26, 0x4(r3)
    L801A65C0:
    lis r4, lbl_802EFDB8@ha
    lis r3, lbl_80330EAC@ha
    addi r23, r4, lbl_802EFDB8@l
    li r21, 0x0
    addi r24, r3, lbl_80330EAC@l
    b L801A6668
    L801A65D8:
    lbz r0, 0x60(r23)
    add r25, r21, r27
    add r0, r0, r25
    slwi r0, r0, 1
    add r3, r23, r0
    lhz r0, 0x20(r3)
    clrlwi. r0, r0, 31
    bne L801A6650
    addi r3, r30, 0x1bc
    li r4, 0x31
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6664
    mr r3, r30
    bl fn_8003AF28
    lwz r0, 0xcac(r24)
    extsb r4, r3
    srwi r3, r4, 31
    rlwinm. r0, r0, 0, 17, 17
    add r0, r3, r4
    srawi r3, r0, 1
    beq L801A6638
    li r3, 0x0
    b L801A663C
    L801A6638:
    bl fn_8000CE68
    L801A663C:
    clrlwi. r0, r3, 24
    beq L801A6664
    addi r0, r25, 0x5
    cmpw r26, r0
    blt L801A6664
    L801A6650:
    lis r3, lbl_802EFDB8@ha
    mr r4, r25
    addi r3, r3, lbl_802EFDB8@l
    bl fn_8003333C
    addi r27, r27, 0x4
    L801A6664:
    addi r21, r21, 0x1
    L801A6668:
    cmpw r21, r28
    blt L801A65D8
    cmpwi r27, 0x0
    ble L801A6680
    add r28, r28, r27
    b L801A67AC
    L801A6680:
    lis r3, lbl_802EFDB8@ha
    li r21, 0x0
    addi r25, r3, lbl_802EFDB8@l
    b L801A6714
    L801A6690:
    lbz r0, 0x60(r23)
    add r22, r21, r27
    add r0, r0, r22
    slwi r0, r0, 1
    add r3, r25, r0
    lhz r0, 0x20(r3)
    rlwinm. r0, r0, 0, 17, 17
    bne L801A66FC
    addi r3, r30, 0x1bc
    li r4, 0x4c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6710
    mr r3, r30
    bl fn_8003AF28
    lwz r0, 0xcac(r24)
    extsb r3, r3
    rlwinm. r0, r0, 0, 17, 17
    beq L801A66E4
    li r3, 0x0
    b L801A66E8
    L801A66E4:
    bl fn_8000CE68
    L801A66E8:
    clrlwi. r0, r3, 24
    beq L801A6710
    addi r0, r22, 0x2
    cmpw r26, r0
    blt L801A6710
    L801A66FC:
    lis r3, lbl_802EFDB8@ha
    mr r4, r22
    addi r3, r3, lbl_802EFDB8@l
    bl fn_800333DC
    addi r27, r27, 0x1
    L801A6710:
    addi r21, r21, 0x1
    L801A6714:
    cmpw r21, r28
    blt L801A6690
    cmpwi r27, 0x0
    ble L801A672C
    add r28, r28, r27
    b L801A67AC
    L801A672C:
    lbz r0, 0x60(r23)
    lis r3, lbl_802EFDB8@ha
    addi r3, r3, lbl_802EFDB8@l
    slwi r0, r0, 1
    add r3, r3, r0
    lhz r0, 0x20(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L801A6798
    addi r3, r30, 0x1bc
    li r4, 0x32
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A67AC
    mr r3, r30
    bl fn_8003AF28
    lwz r0, 0xcac(r24)
    extsb r3, r3
    rlwinm. r0, r0, 0, 17, 17
    beq L801A6780
    li r3, 0x0
    b L801A6784
    L801A6780:
    bl fn_8000CE68
    L801A6784:
    clrlwi. r0, r3, 24
    beq L801A67AC
    slwi r0, r28, 1
    cmpw r26, r0
    blt L801A67AC
    L801A6798:
    lis r3, lbl_802EFDB8@ha
    mr r4, r28
    addi r3, r3, lbl_802EFDB8@l
    bl fn_800331D4
    slwi r28, r28, 1
    L801A67AC:
    mr r3, r30
    bl fn_801A7FF4
    mr r4, r3
    mr r3, r30
    bl fn_801A895C
    li r0, 0x0
    lis r3, lbl_802EFDB8@ha
    stb r0, 0x2cc(r30)
    addi r22, r3, lbl_802EFDB8@l
    li r21, 0x0
    sth r0, 0x2ce(r30)
    b L801A6A44
    L801A67DC:
    mr r3, r29
    mr r4, r30
    mr r5, r31
    li r6, 0x0
    bl fn_801A601C
    addi r3, r30, 0x1bc
    li r4, 0x2b
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A684C
    lbz r23, 0x1a8(r30)
    mr r3, r30
    bl fn_8003B2D0
    extsb r4, r3
    extsb r0, r23
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    cmpw r0, r3
    bgt L801A684C
    lha r3, 0x2a8(r30)
    addi r0, r3, 0x32
    sth r0, 0x2a8(r30)
    lha r0, 0x2a8(r30)
    cmpwi r0, 0x64
    ble L801A684C
    li r0, 0x64
    sth r0, 0x2a8(r30)
    L801A684C:
    lha r3, 0x29a(r31)
    lha r0, 0x298(r30)
    subf r0, r3, r0
    sth r0, 0x2aa(r30)
    lha r0, 0x2aa(r30)
    cmpwi r0, 0x0
    bge L801A6870
    li r0, 0x0
    sth r0, 0x2aa(r30)
    L801A6870:
    li r0, 0x0
    mr r3, r30
    sth r0, 0x2ac(r30)
    bl fn_801A8A28
    stb r3, 0x295(r30)
    lbz r0, 0x295(r30)
    cmpwi r0, 0x52
    beq L801A68A0
    bge L801A68B8
    cmpwi r0, 0x51
    bge L801A68AC
    b L801A68B8
    L801A68A0:
    li r0, 0x0
    sth r0, 0x2aa(r30)
    b L801A68B8
    L801A68AC:
    lha r0, 0x2aa(r30)
    mulli r0, r0, 0x3
    sth r0, 0x2aa(r30)
    L801A68B8:
    addi r3, r29, 0x8a0
    li r4, 0x56
    bl fn_80033E90
    mr r3, r29
    mr r4, r30
    mr r5, r31
    mr r6, r21
    bl fn_801A55D4
    addi r3, r29, 0x8a0
    bl fn_80033E70
    addi r3, r29, 0x8a0
    li r4, 0x57
    bl fn_80033E90
    lha r3, 0x2aa(r30)
    lha r24, 0x2ac(r30)
    cmpwi r3, -0x8000
    lbz r23, 0x295(r30)
    bne L801A6918
    lha r3, 0x29a(r31)
    lha r0, 0x298(r30)
    subf r0, r3, r0
    extsh. r3, r0
    bge L801A6918
    li r3, 0x0
    L801A6918:
    extsh. r0, r3
    beq L801A6928
    li r0, 0x1
    stb r0, 0x2d6(r30)
    L801A6928:
    lbz r5, 0x1a8(r31)
    extsh r0, r3
    extsb r5, r5
    subf. r4, r0, r5
    bge L801A6940
    li r4, 0x0
    L801A6940:
    subf r0, r4, r5
    mr r3, r31
    extsh r25, r0
    bl fn_800381EC
    lbz r0, 0x1a8(r30)
    mr r3, r30
    extsb r0, r0
    add r24, r24, r0
    bl fn_8003B2D0
    extsb r0, r3
    cmpw r24, r0
    ble L801A697C
    mr r3, r30
    bl fn_8003B2D0
    extsb r24, r3
    L801A697C:
    lbz r0, 0x1a8(r30)
    extsb r0, r0
    subf r0, r0, r24
    extsh r4, r0
    cmpw r4, r25
    ble L801A6998
    mr r4, r25
    L801A6998:
    extsh. r0, r4
    beq L801A69B0
    addi r3, r29, 0x8a0
    extsb r5, r4
    li r4, 0x5f
    bl fn_80034068
    L801A69B0:
    mr r3, r30
    mr r4, r24
    bl fn_800381EC
    neg r0, r25
    addi r3, r29, 0x8a0
    extsb r5, r0
    li r4, 0x66
    bl fn_80034068
    mr r4, r23
    addi r3, r29, 0x8a0
    li r5, 0x0
    bl fn_80034068
    mr r3, r30
    bl fn_801A8010
    addi r3, r29, 0x8a0
    bl fn_80033E70
    mr r3, r22
    bl fn_80034120
    lbz r0, 0x1a8(r29)
    extsb. r0, r0
    bne L801A6A0C
    li r0, 0x1
    b L801A6A24
    L801A6A0C:
    lbz r0, 0x488(r29)
    extsb. r0, r0
    bne L801A6A20
    li r0, 0x1
    b L801A6A24
    L801A6A20:
    li r0, 0x0
    L801A6A24:
    clrlwi. r0, r0, 24
    bne L801A6C04
    mr r3, r30
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L801A6A4C
    addi r21, r21, 0x1
    L801A6A44:
    cmpw r21, r28
    blt L801A67DC
    L801A6A4C:
    lbz r0, 0x2cc(r30)
    cmplwi r0, 0x0
    beq L801A6C04
    lha r0, 0x2ce(r30)
    cmpwi r0, 0x2
    blt L801A6C04
    mr r3, r31
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L801A6C04
    lha r3, 0x2ce(r30)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2ce(r30)
    lha r0, 0x2ce(r30)
    cmpwi r0, 0x7f
    ble L801A6AA0
    li r0, 0x7f
    sth r0, 0x2ce(r30)
    L801A6AA0:
    addi r3, r29, 0x8a0
    li r4, 0x24
    li r5, 0x0
    bl fn_80034068
    mr r3, r29
    mr r4, r30
    mr r5, r31
    li r6, 0x0
    bl fn_801A601C
    addi r3, r29, 0x8a0
    li r4, 0x56
    bl fn_80033E90
    addi r3, r29, 0x8a0
    li r4, 0x49
    li r5, 0x0
    bl fn_80034068
    addi r3, r29, 0x8a0
    bl fn_80033E70
    lbz r0, 0xca4(r29)
    addi r3, r29, 0x8a0
    li r4, 0x57
    xori r0, r0, 0x1
    stb r0, 0xca4(r29)
    bl fn_80033E90
    lha r3, 0x2ce(r30)
    cmpwi r3, -0x8000
    bne L801A6B24
    lha r3, 0x29a(r30)
    lha r0, 0x298(r31)
    subf r0, r3, r0
    extsh. r3, r0
    bge L801A6B24
    li r3, 0x0
    L801A6B24:
    extsh. r0, r3
    beq L801A6B34
    li r0, 0x1
    stb r0, 0x2d6(r31)
    L801A6B34:
    lbz r5, 0x1a8(r30)
    extsh r0, r3
    extsb r5, r5
    subf. r4, r0, r5
    bge L801A6B4C
    li r4, 0x0
    L801A6B4C:
    subf r0, r4, r5
    mr r3, r30
    extsh r21, r0
    bl fn_800381EC
    lbz r22, 0x1a8(r31)
    mr r3, r31
    extsb r22, r22
    bl fn_8003B2D0
    extsb r0, r3
    cmpw r22, r0
    ble L801A6B84
    mr r3, r31
    bl fn_8003B2D0
    extsb r22, r3
    L801A6B84:
    lbz r0, 0x1a8(r31)
    extsb r0, r0
    subf r0, r0, r22
    extsh r4, r0
    cmpw r4, r21
    ble L801A6BA0
    mr r4, r21
    L801A6BA0:
    extsh. r0, r4
    beq L801A6BB8
    addi r3, r29, 0x8a0
    extsb r5, r4
    li r4, 0x5f
    bl fn_80034068
    L801A6BB8:
    mr r3, r31
    mr r4, r22
    bl fn_800381EC
    neg r0, r21
    addi r3, r29, 0x8a0
    extsb r5, r0
    li r4, 0x66
    bl fn_80034068
    addi r3, r29, 0x8a0
    li r4, 0x50
    li r5, 0x0
    bl fn_80034068
    addi r3, r29, 0x8a0
    bl fn_80033E70
    b L801A6C04
    L801A6BF4:
    addi r3, r29, 0x8a0
    li r4, 0x53
    li r5, 0x0
    bl fn_80034068
    L801A6C04:
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801A6C18(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r30, 0x8a0
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r4
    li r4, 0x56
    bl fn_80033E90
    addi r3, r30, 0x1bc
    li r4, 0x17
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6C68
    mr r3, r30
    bl fn_801A8688
    L801A6C68:
    addi r31, r30, 0x49c
    li r4, 0x17
    mr r3, r31
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6C88
    addi r3, r30, 0x2e0
    bl fn_801A8688
    L801A6C88:
    lwz r0, 0xcac(r30)
    rlwinm. r0, r0, 0, 22, 22
    beq L801A6CA4
    mr r3, r30
    bl fn_801A8688
    addi r3, r30, 0x2e0
    bl fn_801A8688
    L801A6CA4:
    addi r3, r30, 0x1bc
    li r4, 0x2a
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6CD8
    addi r3, r30, 0x2e0
    bl fn_801A8688
    clrlwi. r0, r3, 24
    beq L801A6CD8
    addi r3, r30, 0x8a0
    li r4, 0x16
    li r5, 0x0
    bl fn_80034068
    L801A6CD8:
    mr r3, r31
    li r4, 0x2a
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6D0C
    mr r3, r30
    bl fn_801A8688
    clrlwi. r0, r3, 24
    beq L801A6D0C
    addi r3, r30, 0x8a0
    li r4, 0xa
    li r5, 0x0
    bl fn_80034068
    L801A6D0C:
    clrlwi r0, r28, 24
    cmplwi r0, 0xf
    bne L801A6D40
    addi r3, r30, 0x1bc
    li r4, 0x3f
    bl fn_80105CEC
    clrlwi. r0, r29, 24
    beq L801A6D34
    li r3, 0x0
    b L801A6D3C
    L801A6D34:
    mr r3, r30
    bl fn_801A3F14
    L801A6D3C:
    stb r3, 0x2ca(r30)
    L801A6D40:
    mr r3, r31
    li r4, 0x3f
    bl fn_80105CEC
    clrlwi r0, r28, 24
    cmplwi r0, 0x15
    bne L801A6D7C
    addi r3, r30, 0x1bc
    li r4, 0x3f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6D7C
    addi r3, r30, 0x8a0
    li r4, 0x3b
    li r5, 0x0
    bl fn_80034068
    L801A6D7C:
    addi r3, r30, 0x1bc
    li r4, 0x41
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A6DA4
    mr r3, r31
    li r4, 0x41
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6E34
    L801A6DA4:
    addi r3, r30, 0x1bc
    li r4, 0x41
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6DC8
    addi r3, r30, 0x8a0
    li r4, 0xc
    li r5, 0x0
    bl fn_80034068
    L801A6DC8:
    mr r3, r31
    li r4, 0x41
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6DEC
    addi r3, r30, 0x8a0
    li r4, 0x18
    li r5, 0x0
    bl fn_80034068
    L801A6DEC:
    mr r3, r30
    bl fn_801A8688
    addi r3, r30, 0x2e0
    bl fn_801A8688
    mr r3, r30
    bl fn_801A949C
    addi r3, r30, 0x2e0
    bl fn_801A949C
    addi r3, r30, 0x1bc
    li r4, 0x41
    bl fn_80105D4C
    mr r3, r31
    li r4, 0x41
    bl fn_80105D4C
    addi r3, r30, 0x8a0
    li r4, 0x35
    li r5, 0x0
    bl fn_80034068
    L801A6E34:
    mr r3, r31
    li r4, 0x29
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A6E6C
    addi r3, r30, 0x2e0
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L801A6E6C
    addi r3, r30, 0x8a0
    li r4, 0x36
    li r5, 0x0
    bl fn_80034068
    L801A6E6C:
    lwz r0, 0xca8(r30)
    cmpwi r0, 0x2
    blt L801A6EF0
    mr r3, r30
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r4, 0x0(r3)
    li r5, 0x40
    lwz r3, 0x4(r3)
    li r0, 0x0
    and r4, r4, r5
    and r3, r3, r5
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L801A6EB4
    mr r3, r30
    bl fn_801A85F4
    L801A6EB4:
    addi r3, r30, 0x2e0
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r4, 0x0(r3)
    li r5, 0x40
    lwz r3, 0x4(r3)
    li r0, 0x0
    and r4, r4, r5
    and r3, r3, r5
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L801A6EF0
    addi r3, r30, 0x2e0
    bl fn_801A85F4
    L801A6EF0:
    lbz r0, 0x2ca(r30)
    cmplwi r0, 0x0
    beq L801A6F0C
    addi r3, r30, 0x8a0
    li r4, 0x34
    li r5, 0x0
    bl fn_80034068
    L801A6F0C:
    addi r3, r30, 0x8a0
    bl fn_80033E70
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A6F34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    mr r4, r30
    addi r5, r30, 0x2e0
    bl fn_801A601C
    mr r3, r30
    mr r4, r31
    li r5, 0x1
    bl fn_801A6C18
    li r0, 0x0
    mr r3, r30
    stb r0, 0xca4(r30)
    mr r4, r30
    addi r5, r30, 0x2e0
    li r6, 0x0
    bl fn_801A601C
    addi r3, r30, 0x8a0
    li r4, 0x54
    li r5, 0x0
    bl fn_80034068
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A6FB4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_8027B640@ha
    stw r0, 0x34(r1)
    addi r10, r6, lbl_8027B640@l
    li r0, -0x1
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    lwz r8, 0x0(r10)
    lwz r9, 0x4(r10)
    stw r8, 0x8(r1)
    lwz r8, 0x8(r10)
    stw r9, 0xc(r1)
    lbz r7, 0x19e(r4)
    lbz r6, 0x19f(r4)
    lwz r5, 0xc(r10)
    stw r8, 0x10(r1)
    stw r5, 0x14(r1)
    stw r4, 0x8(r1)
    stb r7, 0xc(r1)
    stb r6, 0xd(r1)
    stb r0, 0xe(r1)
    bl fn_801A9EB8
    addi r3, r30, 0x2e0
    bl fn_801A9EB8
    addi r3, r30, 0x5c0
    bl fn_801A9EB8
    addi r3, r30, 0x8a0
    bl fn_800340F0
    li r0, 0x0
    lwz r4, 0x8(r1)
    stw r0, 0xca8(r30)
    mr r3, r30
    stw r0, 0xcac(r30)
    stw r0, 0xcb0(r30)
    stw r0, 0xcb4(r30)
    stw r0, 0xcbc(r30)
    stw r0, 0xcc0(r30)
    bl fn_801A9CB8
    lbz r4, 0xc(r1)
    mr r3, r30
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003816C
    lwz r0, 0xcac(r30)
    lwz r29, 0x10(r1)
    ori r0, r0, 0x1
    cmplwi r29, 0x0
    stw r0, 0xcac(r30)
    bne L801A70C4
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L801A70B0
    lbz r0, 0xe(r1)
    mr r3, r30
    lwz r4, 0xca8(r30)
    extsb r5, r0
    bl fn_801A981C
    b L801A714C
    L801A70B0:
    lbz r0, 0xe(r1)
    mr r3, r30
    extsb r4, r0
    bl fn_801A96FC
    b L801A714C
    L801A70C4:
    mr r3, r30
    mr r4, r29
    bl fn_801A9600
    mr r3, r29
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A714C
    mr r3, r30
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A714C
    lwz r0, 0xcac(r30)
    addi r3, r30, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r30)
    bl fn_801A7FF4
    bl fn_8001D580
    L801A714C:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L801A7160
    mr r3, r30
    bl fn_801A94B0
    L801A7160:
    mr r3, r30
    mr r4, r31
    bl fn_801A9600
    mr r3, r31
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A71E8
    mr r3, r30
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A71E8
    lwz r0, 0xcac(r30)
    addi r3, r30, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r30)
    bl fn_801A7FF4
    bl fn_8001D580
    L801A71E8:
    mr r3, r30
    mr r4, r30
    li r5, 0x0
    li r6, 0x0
    bl fn_801A601C
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A7218(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8027B640@ha
    stw r0, 0x24(r1)
    addi r9, r7, lbl_8027B640@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r8, 0x0(r9)
    lwz r7, 0x4(r9)
    stw r8, 0x8(r1)
    lwz r8, 0x8(r9)
    stw r7, 0xc(r1)
    lbz r6, 0x19e(r4)
    lbz r0, 0x19f(r4)
    lwz r7, 0xc(r9)
    stw r8, 0x10(r1)
    stw r7, 0x14(r1)
    stw r4, 0x8(r1)
    stb r6, 0xc(r1)
    stb r0, 0xd(r1)
    stb r5, 0xe(r1)
    bl fn_801A9EB8
    addi r3, r31, 0x2e0
    bl fn_801A9EB8
    addi r3, r31, 0x5c0
    bl fn_801A9EB8
    addi r3, r31, 0x8a0
    bl fn_800340F0
    li r0, 0x0
    lwz r4, 0x8(r1)
    stw r0, 0xca8(r31)
    mr r3, r31
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    bl fn_801A9CB8
    lbz r4, 0xc(r1)
    mr r3, r31
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003816C
    lwz r0, 0xcac(r31)
    lwz r30, 0x10(r1)
    ori r0, r0, 0x1
    cmplwi r30, 0x0
    stw r0, 0xcac(r31)
    bne L801A731C
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L801A7308
    lbz r0, 0xe(r1)
    mr r3, r31
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801A981C
    b L801A73A4
    L801A7308:
    lbz r0, 0xe(r1)
    mr r3, r31
    extsb r4, r0
    bl fn_801A96FC
    b L801A73A4
    L801A731C:
    mr r3, r31
    mr r4, r30
    bl fn_801A9600
    mr r3, r30
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A73A4
    mr r3, r31
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A73A4
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801A7FF4
    bl fn_8001D580
    L801A73A4:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L801A73B8
    mr r3, r31
    bl fn_801A94B0
    L801A73B8:
    mr r3, r31
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_801A601C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A73E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    mr r29, r4
    bl fn_801A9EB8
    addi r3, r30, 0x2e0
    bl fn_801A9EB8
    addi r3, r30, 0x5c0
    bl fn_801A9EB8
    addi r3, r30, 0x8a0
    bl fn_800340F0
    li r0, 0x0
    mr r3, r30
    stw r0, 0xca8(r30)
    mr r4, r29
    stw r0, 0xcac(r30)
    stw r0, 0xcb0(r30)
    stw r0, 0xcb4(r30)
    stw r0, 0xcbc(r30)
    stw r0, 0xcc0(r30)
    bl fn_801A9CB8
    addi r3, r30, 0x2e0
    bl fn_801A9C0C
    li r0, 0x0
    lis r3, lbl_802CA518@ha
    stw r0, 0x560(r30)
    addi r3, r3, lbl_802CA518@l
    li r4, 0x6
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    addi r3, r3, lbl_802CA518@l
    li r6, 0x64
    li r7, 0xf
    bl fn_8002011C
    lbz r0, 0x1(r31)
    lis r3, lbl_802CA518@ha
    lbz r4, 0x0(r31)
    addi r5, r3, lbl_802CA518@l
    extsb r0, r0
    addi r3, r30, 0x2e0
    addis r5, r5, 0x1
    extsb r4, r4
    slwi r0, r0, 6
    lwz r5, 0x4190(r5)
    add r0, r4, r0
    slwi r0, r0, 1
    lhax r0, r5, r0
    stw r0, 0xca8(r30)
    lbz r0, 0x5(r31)
    stb r0, 0x48b(r30)
    lbz r4, 0x4(r31)
    bl fn_800381EC
    li r0, 0x0
    addi r3, r30, 0x2e0
    stw r0, 0x474(r30)
    lbz r4, 0x0(r31)
    lbz r5, 0x1(r31)
    bl fn_8003816C
    lwz r0, 0xcac(r30)
    mr r3, r30
    li r5, -0x1
    ori r0, r0, 0x101
    stw r0, 0xcac(r30)
    lwz r4, 0xca8(r30)
    bl fn_801A981C
    mr r3, r30
    bl fn_801A94B0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A7528(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_801A9600
    mr r3, r30
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A75C4
    mr r3, r31
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A75C4
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801A7FF4
    bl fn_8001D580
    L801A75C4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A75DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8027B640@ha
    stw r0, 0x24(r1)
    addi r9, r7, lbl_8027B640@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r8, 0x0(r9)
    lwz r7, 0x4(r9)
    stw r8, 0x8(r1)
    lwz r8, 0x8(r9)
    stw r7, 0xc(r1)
    lbz r6, 0x19e(r4)
    lbz r0, 0x19f(r4)
    lwz r7, 0xc(r9)
    stw r8, 0x10(r1)
    stw r7, 0x14(r1)
    stw r4, 0x8(r1)
    stb r6, 0xc(r1)
    stb r0, 0xd(r1)
    stb r5, 0xe(r1)
    bl fn_801A9EB8
    addi r3, r31, 0x2e0
    bl fn_801A9EB8
    addi r3, r31, 0x5c0
    bl fn_801A9EB8
    addi r3, r31, 0x8a0
    bl fn_800340F0
    li r0, 0x0
    lwz r4, 0x8(r1)
    stw r0, 0xca8(r31)
    mr r3, r31
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    bl fn_801A9CB8
    lbz r4, 0xc(r1)
    mr r3, r31
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003816C
    lwz r0, 0xcac(r31)
    lwz r30, 0x10(r1)
    ori r0, r0, 0x1
    cmplwi r30, 0x0
    stw r0, 0xcac(r31)
    bne L801A76E0
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L801A76CC
    lbz r0, 0xe(r1)
    mr r3, r31
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801A981C
    b L801A7768
    L801A76CC:
    lbz r0, 0xe(r1)
    mr r3, r31
    extsb r4, r0
    bl fn_801A96FC
    b L801A7768
    L801A76E0:
    mr r3, r31
    mr r4, r30
    bl fn_801A9600
    mr r3, r30
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A7768
    mr r3, r31
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A7768
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801A7FF4
    bl fn_8001D580
    L801A7768:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L801A777C
    mr r3, r31
    bl fn_801A94B0
    L801A777C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A7794(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r7, lbl_8027B630@ha
    lis r6, lbl_8027B620@ha
    stw r0, 0x34(r1)
    addi r11, r7, lbl_8027B630@l
    addi r7, r6, lbl_8027B620@l
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    lwz r9, 0x0(r11)
    lwz r8, 0x4(r11)
    stw r9, 0x8(r1)
    lwz r12, 0x8(r11)
    lwz r6, 0x0(r7)
    lwz r0, 0x4(r7)
    stw r6, 0x18(r1)
    lwz r11, 0xc(r11)
    stw r8, 0xc(r1)
    lwz r8, 0x8(r7)
    lbz r10, 0x19e(r5)
    lbz r9, 0x19f(r5)
    lwz r7, 0xc(r7)
    stw r0, 0x1c(r1)
    lbz r6, 0x19e(r4)
    lbz r0, 0x19f(r4)
    stw r12, 0x10(r1)
    stw r11, 0x14(r1)
    stw r5, 0x8(r1)
    stb r10, 0xc(r1)
    stb r9, 0xd(r1)
    stw r8, 0x20(r1)
    stw r7, 0x24(r1)
    stw r4, 0x18(r1)
    stb r6, 0x1c(r1)
    stb r0, 0x1d(r1)
    bl fn_801A9EB8
    addi r3, r31, 0x2e0
    bl fn_801A9EB8
    addi r3, r31, 0x5c0
    bl fn_801A9EB8
    addi r3, r31, 0x8a0
    bl fn_800340F0
    li r0, 0x0
    lwz r4, 0x18(r1)
    stw r0, 0xca8(r31)
    mr r3, r31
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    bl fn_801A9CB8
    lwz r4, 0x8(r1)
    addi r3, r31, 0x2e0
    bl fn_801A9CB8
    lbz r4, 0x1c(r1)
    mr r3, r31
    lbz r0, 0x1d(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003816C
    lbz r4, 0xc(r1)
    addi r3, r31, 0x2e0
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003816C
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802CA518@l
    li r6, 0x64
    li r7, 0xf
    bl fn_8002011C
    lbz r0, 0x47f(r31)
    lis r4, lbl_802CA518@ha
    lbz r3, 0x47e(r31)
    addi r4, r4, lbl_802CA518@l
    extsb r0, r0
    lwz r30, 0x20(r1)
    addis r4, r4, 0x1
    extsb r3, r3
    slwi r0, r0, 6
    lwz r4, 0x4190(r4)
    add r0, r3, r0
    cmplwi r30, 0x0
    slwi r0, r0, 1
    lhax r0, r4, r0
    stw r0, 0xca8(r31)
    bne L801A7948
    lbz r0, 0x1f(r1)
    cmplwi r0, 0x0
    bne L801A7934
    lbz r0, 0x1e(r1)
    mr r3, r31
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801A981C
    b L801A79D0
    L801A7934:
    lbz r0, 0x1e(r1)
    mr r3, r31
    extsb r4, r0
    bl fn_801A96FC
    b L801A79D0
    L801A7948:
    mr r3, r31
    mr r4, r30
    bl fn_801A9600
    mr r3, r30
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A79D0
    mr r3, r31
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A79D0
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801A7FF4
    bl fn_8001D580
    L801A79D0:
    lwz r4, 0x10(r1)
    cmplwi r4, 0x0
    bne L801A7A14
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L801A7A00
    lbz r0, 0xe(r1)
    addi r3, r31, 0x2e0
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801A981C
    b L801A7A1C
    L801A7A00:
    lbz r0, 0xe(r1)
    addi r3, r31, 0x2e0
    extsb r4, r0
    bl fn_801A96FC
    b L801A7A1C
    L801A7A14:
    addi r3, r31, 0x2e0
    bl fn_801A9600
    L801A7A1C:
    mr r4, r31
    addi r3, r31, 0x2e0
    bl fn_801A99E8
    lbz r0, 0x24(r1)
    cmplwi r0, 0x0
    beq L801A7A3C
    mr r3, r31
    bl fn_801A94B0
    L801A7A3C:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L801A7A50
    addi r3, r31, 0x2e0
    bl fn_801A94B0
    L801A7A50:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A7A68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    bl fn_801A9EB8
    addi r3, r29, 0x2e0
    bl fn_801A9EB8
    addi r3, r29, 0x5c0
    bl fn_801A9EB8
    addi r3, r29, 0x8a0
    bl fn_800340F0
    li r0, 0x0
    lwz r4, 0x0(r30)
    stw r0, 0xca8(r29)
    mr r3, r29
    stw r0, 0xcac(r29)
    stw r0, 0xcb0(r29)
    stw r0, 0xcb4(r29)
    stw r0, 0xcbc(r29)
    stw r0, 0xcc0(r29)
    bl fn_801A9CB8
    lwz r4, 0x0(r31)
    addi r3, r29, 0x2e0
    bl fn_801A9CB8
    lbz r4, 0x4(r30)
    mr r3, r29
    lbz r0, 0x5(r30)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003816C
    lbz r4, 0x4(r31)
    addi r3, r29, 0x2e0
    lbz r0, 0x5(r31)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003816C
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r29)
    lbz r5, 0x19f(r29)
    addi r3, r3, lbl_802CA518@l
    li r6, 0x64
    li r7, 0xf
    bl fn_8002011C
    lbz r0, 0x47f(r29)
    lis r4, lbl_802CA518@ha
    lbz r3, 0x47e(r29)
    addi r4, r4, lbl_802CA518@l
    extsb r0, r0
    lwz r28, 0x8(r30)
    addis r4, r4, 0x1
    extsb r3, r3
    slwi r0, r0, 6
    lwz r4, 0x4190(r4)
    add r0, r3, r0
    cmplwi r28, 0x0
    slwi r0, r0, 1
    lhax r0, r4, r0
    stw r0, 0xca8(r29)
    bne L801A7BB4
    lbz r0, 0x7(r30)
    cmplwi r0, 0x0
    bne L801A7BA0
    lbz r0, 0x6(r30)
    mr r3, r29
    lwz r4, 0xca8(r29)
    extsb r5, r0
    bl fn_801A981C
    b L801A7C3C
    L801A7BA0:
    lbz r0, 0x6(r30)
    mr r3, r29
    extsb r4, r0
    bl fn_801A96FC
    b L801A7C3C
    L801A7BB4:
    mr r3, r29
    mr r4, r28
    bl fn_801A9600
    mr r3, r28
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A7C3C
    mr r3, r29
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A7C3C
    lwz r0, 0xcac(r29)
    addi r3, r29, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r29)
    bl fn_801A7FF4
    bl fn_8001D580
    L801A7C3C:
    lwz r4, 0x8(r31)
    cmplwi r4, 0x0
    bne L801A7C80
    lbz r0, 0x7(r31)
    cmplwi r0, 0x0
    bne L801A7C6C
    lbz r0, 0x6(r31)
    addi r3, r29, 0x2e0
    lwz r4, 0xca8(r29)
    extsb r5, r0
    bl fn_801A981C
    b L801A7C88
    L801A7C6C:
    lbz r0, 0x6(r31)
    addi r3, r29, 0x2e0
    extsb r4, r0
    bl fn_801A96FC
    b L801A7C88
    L801A7C80:
    addi r3, r29, 0x2e0
    bl fn_801A9600
    L801A7C88:
    mr r4, r29
    addi r3, r29, 0x2e0
    bl fn_801A99E8
    lbz r0, 0xc(r30)
    cmplwi r0, 0x0
    beq L801A7CA8
    mr r3, r29
    bl fn_801A94B0
    L801A7CA8:
    lbz r0, 0xc(r31)
    cmplwi r0, 0x0
    beq L801A7CBC
    addi r3, r29, 0x2e0
    bl fn_801A94B0
    L801A7CBC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A7CDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801A9EB8
    addi r3, r31, 0x2e0
    bl fn_801A9EB8
    addi r3, r31, 0x5c0
    bl fn_801A9EB8
    addi r3, r31, 0x8a0
    bl fn_800340F0
    li r0, 0x0
    stw r0, 0xca8(r31)
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A7D3C(void) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A7F5C
    lis r4, fn_801A7D78@ha
    lis r5, lbl_80330EA0@ha
    addi r4, r4, fn_801A7D78@l
    addi r5, r5, lbl_80330EA0@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static TInitFunc sinit_fn_801A7D3C = fn_801A7D3C;

asm void fn_801A7D78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L801A7F40
    addic. r0, r30, 0x5c0
    beq L801A7E28
    addi r3, r30, 0x5c0
    bl fn_801A9EB8
    addi r3, r30, 0x84c
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r30, 0x844
    li r4, -0x1
    bl fn_8001C5F8
    addic. r0, r30, 0x5c0
    beq L801A7E28
    addic. r0, r30, 0x5c0
    beq L801A7E28
    addic. r0, r30, 0x5c0
    beq L801A7E28
    addic. r0, r30, 0x5c0
    beq L801A7E28
    addic. r0, r30, 0x5c0
    beq L801A7E28
    addic. r0, r30, 0x5c0
    beq L801A7E28
    addic. r0, r30, 0x5c0
    beq L801A7E28
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x7ac
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x78c
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    L801A7E28:
    addic. r0, r30, 0x2e0
    beq L801A7EB8
    addi r3, r30, 0x2e0
    bl fn_801A9EB8
    addi r3, r30, 0x56c
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r30, 0x564
    li r4, -0x1
    bl fn_8001C5F8
    addic. r0, r30, 0x2e0
    beq L801A7EB8
    addic. r0, r30, 0x2e0
    beq L801A7EB8
    addic. r0, r30, 0x2e0
    beq L801A7EB8
    addic. r0, r30, 0x2e0
    beq L801A7EB8
    addic. r0, r30, 0x2e0
    beq L801A7EB8
    addic. r0, r30, 0x2e0
    beq L801A7EB8
    addic. r0, r30, 0x2e0
    beq L801A7EB8
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x4cc
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x4ac
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    L801A7EB8:
    cmplwi r30, 0x0
    beq L801A7F30
    mr r3, r30
    bl fn_801A9EB8
    addi r3, r30, 0x28c
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r30, 0x284
    li r4, -0x1
    bl fn_8001C5F8
    cmplwi r30, 0x0
    beq L801A7F30
    beq L801A7F30
    beq L801A7F30
    beq L801A7F30
    beq L801A7F30
    beq L801A7F30
    beq L801A7F30
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x1ec
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x1cc
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    L801A7F30:
    extsh. r0, r31
    ble L801A7F40
    mr r3, r30
    bl fn_800C428C
    L801A7F40:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A7F5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801A7FA4
    addi r3, r31, 0x2e0
    bl fn_801A7FA4
    addi r3, r31, 0x5c0
    bl fn_801A7FA4
    li r0, 0x0
    mr r3, r31
    stw r0, 0xcac(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A7FA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80016F78
    addi r3, r31, 0x284
    bl fn_8001C76C
    addi r3, r31, 0x28c
    bl fn_8001C76C
    li r0, 0x0
    mr r3, r31
    sth r0, 0x2ae(r31)
    bl fn_801A9EB8
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A7FF4(...) {
    nofralloc
    lbz r0, 0x2c8(r3)
    extsb. r0, r0
    bgt L801A8008
    la r3, lbl_80367218(r13)
    blr
    L801A8008:
    addi r3, r3, 0x284
    blr
}

asm void fn_801A8010(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r3, 0x2c8(r3)
    extsb. r0, r3
    ble L801A80C4
    extsb. r0, r3
    bgt L801A8040
    la r3, lbl_80367218(r13)
    b L801A8044
    L801A8040:
    addi r3, r31, 0x284
    L801A8044:
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x100
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L801A80C4
    lbz r0, 0x295(r31)
    cmplwi r0, 0x52
    bne L801A80A4
    lbz r0, 0x2c8(r31)
    extsb. r0, r0
    bgt L801A8090
    la r3, lbl_80367218(r13)
    b L801A8094
    L801A8090:
    addi r3, r31, 0x284
    L801A8094:
    lwz r3, 0x0(r3)
    bl fn_8001DDE8
    clrlwi. r0, r3, 24
    beq L801A80C4
    L801A80A4:
    lbz r3, 0x2c8(r31)
    subi r0, r3, 0x1
    stb r0, 0x2c8(r31)
    lbz r0, 0x2c8(r31)
    extsb. r0, r0
    bne L801A80C4
    li r0, 0x1
    stb r0, 0x2c7(r31)
    L801A80C4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A80D8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x0
    stmw r26, 0x18(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    li r3, 0x3
    stw r0, 0x0(r4)
    addi r4, r1, 0x8
    stw r0, 0x0(r5)
    stw r0, 0x0(r6)
    bl fn_80015320
    li r31, 0x1
    L801A8118:
    clrlwi. r3, r31, 24
    beq L801A8138
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r26, r0, r4
    b L801A813C
    L801A8138:
    li r26, 0x0
    L801A813C:
    lwz r0, 0x188(r26)
    cmplwi r0, 0x0
    beq L801A81C4
    lwz r4, 0x190(r26)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L801A81C4
    mr r3, r27
    mr r4, r26
    bl fn_80038128
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bgt L801A81C4
    cmplwi r0, 0x1
    blt L801A81C4
    addi r3, r26, 0x1bc
    li r4, 0x3b
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A81C4
    lwz r3, 0x190(r27)
    lwz r4, 0x190(r26)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L801A81C4
    lwz r3, 0x0(r28)
    subi r0, r3, 0x5
    stw r0, 0x0(r28)
    lwz r3, 0x0(r30)
    subi r0, r3, 0x5
    stw r0, 0x0(r30)
    L801A81C4:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L801A8118
    lwz r3, 0x190(r27)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x5
    bge L801A81EC
    cmpwi r0, 0x0
    beq L801A8254
    b L801A81F8
    L801A81EC:
    cmpwi r0, 0x7
    bge L801A81F8
    b L801A8254
    L801A81F8:
    mr r3, r27
    bl fn_80037710
    mr. r26, r3
    beq L801A8254
    addi r3, r26, 0x1bc
    li r4, 0x3a
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A8254
    mr r3, r27
    mr r4, r26
    bl fn_80038128
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    blt L801A8254
    cmplwi r0, 0x3
    bgt L801A8254
    lwz r3, 0x0(r28)
    addi r0, r3, 0x5
    stw r0, 0x0(r28)
    lwz r3, 0x0(r29)
    addi r0, r3, 0x5
    stw r0, 0x0(r29)
    L801A8254:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A8268(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r31, r3
    lwz r25, 0x188(r3)
    mr r3, r25
    bl fn_800A8A88
    lis r4, lbl_8027B650@ha
    lwz r5, 0x0(r25)
    addi r6, r4, lbl_8027B650@l
    mr r4, r3
    addi r3, r6, 0x1d
    crxor 6,6,6
    bl fn_800056CC
    lwz r25, 0x18c(r31)
    mr r3, r25
    bl fn_800A8978
    lis r4, lbl_8027B650@ha
    lwz r5, 0x0(r25)
    addi r6, r4, lbl_8027B650@l
    mr r4, r3
    addi r3, r6, 0x29
    crxor 6,6,6
    bl fn_800056CC
    lbz r26, 0x1a8(r31)
    mr r3, r31
    lbz r27, 0x19a(r31)
    bl fn_8003B2D0
    extsb r25, r3
    mr r3, r31
    bl fn_800386B0
    lis r4, lbl_8027B650@ha
    clrlwi r5, r3, 24
    addi r3, r4, lbl_8027B650@l
    mr r7, r25
    extsb r4, r27
    extsb r6, r26
    addi r3, r3, 0x35
    crxor 6,6,6
    bl fn_800056CC
    lbz r4, 0x19e(r31)
    lis r3, lbl_8027B650@ha
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_8027B650@l
    addi r3, r3, 0x49
    extsb r4, r4
    extsb r5, r5
    crxor 6,6,6
    bl fn_800056CC
    mr r3, r31
    bl fn_8003A778
    extsb r25, r3
    mr r3, r31
    bl fn_8003AA40
    extsb r26, r3
    mr r3, r31
    bl fn_8003ACF8
    extsb r27, r3
    mr r3, r31
    bl fn_8003AEB0
    extsb r28, r3
    mr r3, r31
    bl fn_8003AF28
    extsb r29, r3
    mr r3, r31
    bl fn_8003AFA0
    extsb r30, r3
    mr r3, r31
    bl fn_8003B258
    lis r5, lbl_8027B650@ha
    extsb r4, r3
    addi r3, r5, lbl_8027B650@l
    mr r6, r29
    mr r5, r30
    mr r7, r28
    mr r8, r27
    mr r9, r26
    mr r10, r25
    addi r3, r3, 0x57
    crxor 6,6,6
    bl fn_800056CC
    lis r3, lbl_8027B650@ha
    lha r4, 0x298(r31)
    addi r3, r3, lbl_8027B650@l
    lha r5, 0x29a(r31)
    lha r6, 0x29c(r31)
    addi r3, r3, 0x82
    lha r7, 0x29e(r31)
    crxor 6,6,6
    bl fn_800056CC
    lis r3, lbl_8027B650@ha
    lha r4, 0x2a0(r31)
    addi r3, r3, lbl_8027B650@l
    lha r5, 0x2a4(r31)
    lha r6, 0x2a6(r31)
    addi r3, r3, 0xa3
    crxor 6,6,6
    bl fn_800056CC
    lis r3, lbl_8027B650@ha
    lha r4, 0x2a2(r31)
    addi r3, r3, lbl_8027B650@l
    lha r5, 0x2a8(r31)
    addi r3, r3, 0xc0
    crxor 6,6,6
    bl fn_800056CC
    lbz r4, 0x2c8(r31)
    extsb. r0, r4
    bgt L801A8424
    la r3, lbl_80367218(r13)
    b L801A8428
    L801A8424:
    addi r3, r31, 0x284
    L801A8428:
    extsb. r0, r4
    lbz r25, 0x4(r3)
    bgt L801A843C
    la r3, lbl_80367218(r13)
    b L801A8440
    L801A843C:
    addi r3, r31, 0x284
    L801A8440:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L801A8454
    lbz r3, 0x18(r3)
    b L801A8458
    L801A8454:
    li r3, 0x0
    L801A8458:
    extsb. r0, r4
    clrlwi r26, r3, 24
    bgt L801A846C
    la r3, lbl_80367218(r13)
    b L801A8470
    L801A846C:
    addi r3, r31, 0x284
    L801A8470:
    bl fn_8001D2C8
    lbz r7, 0x294(r31)
    lis r4, lbl_8027B650@ha
    addi r8, r4, lbl_8027B650@l
    mr r5, r25
    mr r4, r3
    mr r6, r26
    extsb r7, r7
    addi r3, r8, 0xd9
    crxor 6,6,6
    bl fn_800056CC
    lis r3, lbl_8027B650@ha
    lha r4, 0x2c2(r31)
    addi r3, r3, lbl_8027B650@l
    lha r5, 0x2c4(r31)
    addi r3, r3, 0xec
    crxor 6,6,6
    bl fn_800056CC
    lbz r5, 0x2c8(r31)
    addi r3, r31, 0x28c
    extsb. r0, r5
    bgt L801A84D0
    la r4, lbl_80367218(r13)
    b L801A84D4
    L801A84D0:
    addi r4, r31, 0x284
    L801A84D4:
    extsb. r0, r5
    lbz r25, 0x4(r4)
    bgt L801A84E8
    la r4, lbl_80367218(r13)
    b L801A84EC
    L801A84E8:
    addi r4, r31, 0x284
    L801A84EC:
    lwz r4, 0x0(r4)
    cmplwi r4, 0x0
    beq L801A8500
    lbz r26, 0x18(r4)
    b L801A8504
    L801A8500:
    li r26, 0x0
    L801A8504:
    bl fn_8001D2C8
    lbz r7, 0x294(r31)
    lis r4, lbl_8027B650@ha
    addi r8, r4, lbl_8027B650@l
    clrlwi r6, r26, 24
    mr r4, r3
    mr r5, r25
    addi r3, r8, 0x100
    extsb r7, r7
    crxor 6,6,6
    bl fn_800056CC
    addi r3, r31, 0x2ae
    bl fn_8001D8A8
    lis r4, lbl_8027B650@ha
    addi r5, r4, lbl_8027B650@l
    mr r4, r3
    addi r3, r5, 0x114
    crxor 6,6,6
    bl fn_800056CC
    lwz r3, 0x18c(r31)
    addi r3, r3, 0x3a
    bl fn_8001D8A8
    lis r4, lbl_8027B650@ha
    addi r5, r4, lbl_8027B650@l
    mr r4, r3
    addi r3, r5, 0x121
    crxor 6,6,6
    bl fn_800056CC
    lis r3, lbl_8027B650@ha
    addi r3, r3, lbl_8027B650@l
    addi r3, r3, 0x12e
    crxor 6,6,6
    bl fn_800056CC
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A859C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8003B2D0
    stb r3, 0x2b7(r31)
    lbz r0, 0x1a8(r31)
    stb r0, 0x2b8(r31)
    lha r0, 0x298(r31)
    sth r0, 0x2ba(r31)
    lha r0, 0x29a(r31)
    sth r0, 0x2bc(r31)
    lha r0, 0x2a2(r31)
    sth r0, 0x2be(r31)
    lha r0, 0x2a8(r31)
    sth r0, 0x2c0(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A85F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x4c
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x31
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80105CEC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A8688(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x29
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x41
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x4c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x31
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x32
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x3f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x10
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x2b
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x2c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x2e
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x34
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x36
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x42
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    addi r3, r31, 0x1bc
    li r4, 0x2d
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A8848
    li r3, 0x0
    b L801A8948
    L801A8848:
    addi r3, r31, 0x1bc
    li r4, 0x29
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x41
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x4c
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x31
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x32
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x3f
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x10
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x2b
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x2c
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x2e
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x34
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x36
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x42
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80105CEC
    addi r3, r31, 0x1bc
    li r4, 0x2d
    bl fn_80105CEC
    li r3, 0x1
    L801A8948:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A895C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r4, 0x0(r4)
    cmplwi r4, 0x0
    beq L801A8A10
    beq L801A8990
    lbz r0, 0x12(r4)
    b L801A8994
    L801A8990:
    li r0, 0xc
    L801A8994:
    clrlwi r0, r0, 24
    cmplwi r0, 0x8
    beq L801A8A10
    cmplwi r4, 0x0
    beq L801A89B0
    lbz r0, 0x12(r4)
    b L801A89B4
    L801A89B0:
    li r0, 0xc
    L801A89B4:
    clrlwi r0, r0, 24
    cmplwi r0, 0x9
    beq L801A8A10
    mr r3, r30
    bl fn_800927EC
    lbz r0, 0x2c6(r30)
    or r0, r0, r3
    stb r0, 0x2c6(r30)
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L801A89E8
    lbz r0, 0x12(r3)
    b L801A89EC
    L801A89E8:
    li r0, 0xc
    L801A89EC:
    mr r3, r30
    clrlwi r4, r0, 24
    bl fn_80092ADC
    lis r5, lbl_8027B650@ha
    clrlwi r4, r3, 24
    addi r3, r5, lbl_8027B650@l
    addi r3, r3, 0x16a
    crxor 6,6,6
    bl fn_800056CC
    L801A8A10:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A8A28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EFDB8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EFDB8@l
    lbz r0, 0x60(r3)
    lbzx r3, r3, r0
    clrlwi. r0, r3, 31
    beq L801A8A5C
    li r3, 0x50
    b L801A8AE0
    L801A8A5C:
    rlwinm. r0, r3, 0, 30, 30
    beq L801A8A6C
    li r3, 0x51
    b L801A8AE0
    L801A8A6C:
    rlwinm. r0, r3, 0, 29, 29
    beq L801A8A7C
    li r3, 0x52
    b L801A8AE0
    L801A8A7C:
    lbz r0, 0x2ca(r31)
    cmplwi r0, 0x0
    beq L801A8AAC
    li r0, 0x0
    lis r3, lbl_80330EAC@ha
    stb r0, 0x2ca(r31)
    addi r4, r3, lbl_80330EAC@l
    li r3, 0x51
    lwz r0, 0xcac(r4)
    ori r0, r0, 0x1000
    stw r0, 0xcac(r4)
    b L801A8AE0
    L801A8AAC:
    lha r3, 0x2a2(r31)
    bl fn_8000CD88
    clrlwi. r0, r3, 24
    bne L801A8AC4
    li r3, 0x52
    b L801A8AE0
    L801A8AC4:
    lha r3, 0x2a8(r31)
    bl fn_8000CE68
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    addi r3, r3, 0x50
    L801A8AE0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A8AF4(...) {
    nofralloc
    lha r0, 0x2a2(r3)
    cmpwi r0, 0x64
    ble L801A8B08
    li r0, 0x64
    sth r0, 0x2a2(r3)
    L801A8B08:
    lha r0, 0x2a2(r3)
    cmpwi r0, 0x0
    bge L801A8B1C
    li r0, 0x0
    sth r0, 0x2a2(r3)
    L801A8B1C:
    lha r0, 0x2a8(r3)
    cmpwi r0, 0x64
    ble L801A8B30
    li r0, 0x64
    sth r0, 0x2a8(r3)
    L801A8B30:
    lha r0, 0x2a8(r3)
    cmpwi r0, 0x0
    bgelr
    li r0, 0x0
    sth r0, 0x2a8(r3)
    blr
}

asm void fn_801A8B48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    li r4, 0x35
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A8B84
    lha r0, 0x2a2(r30)
    slwi r0, r0, 1
    sth r0, 0x2a2(r30)
    L801A8B84:
    addi r3, r30, 0x1bc
    li r4, 0x3f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A8BB8
    lha r3, 0x2a2(r30)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2a2(r30)
    lha r0, 0x2a8(r30)
    slwi r0, r0, 1
    sth r0, 0x2a8(r30)
    L801A8BB8:
    lbz r0, 0x1a5(r31)
    clrlwi. r0, r0, 29
    beq L801A8BCC
    li r0, 0x64
    sth r0, 0x2a2(r30)
    L801A8BCC:
    lwz r0, 0x28c(r31)
    cmplwi r0, 0x0
    beq L801A8C0C
    addi r3, r31, 0x28c
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A8C0C
    sth r4, 0x2a8(r30)
    L801A8C0C:
    mr r3, r30
    bl fn_80037C20
    cmplwi r3, 0x0
    beq L801A8C58
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L801A8C58
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A8C58
    sth r4, 0x2a8(r30)
    L801A8C58:
    addi r3, r31, 0x1bc
    li r4, 0x5f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A8CA0
    addi r3, r30, 0x28c
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x20
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L801A8CA0
    sth r4, 0x298(r30)
    L801A8CA0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A8CB8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r3
    li r31, 0x0
    stb r0, 0x9(r4)
    stb r0, 0x8(r4)
    stb r0, 0x7(r4)
    stb r0, 0x6(r4)
    stb r0, 0x5(r4)
    stb r0, 0x4(r4)
    b L801A8D74
    L801A8CF4:
    mr r3, r27
    mr r4, r31
    bl fn_80036FD0
    mr. r30, r3
    beq L801A8D70
    lwz r3, 0x190(r27)
    lwz r0, 0x190(r30)
    cmplw r3, r0
    bne L801A8D70
    mr r3, r27
    mr r4, r30
    bl fn_80038128
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bgt L801A8D70
    lwz r4, 0x188(r27)
    mr r3, r30
    bl fn_80036E48
    mr r3, r27
    mr r4, r31
    bl fn_80036F5C
    mr r0, r3
    mr r3, r27
    mr r29, r0
    mr r5, r28
    mr r4, r29
    bl fn_800368C8
    mr r3, r30
    mr r4, r29
    mr r5, r28
    bl fn_800368C8
    L801A8D70:
    addi r31, r31, 0x1
    L801A8D74:
    mr r3, r27
    bl fn_8003701C
    clrlwi r0, r3, 24
    cmpw r31, r0
    blt L801A8CF4
    mr r3, r28
    bl fn_8003B8D4
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A8DA4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    li r28, 0x0
    stb r28, 0x11(r1)
    stb r28, 0x10(r1)
    stb r28, 0xf(r1)
    stb r28, 0xe(r1)
    stb r28, 0xd(r1)
    stb r28, 0xc(r1)
    b L801A8E60
    L801A8DE4:
    mr r3, r31
    mr r4, r28
    bl fn_80036FD0
    mr. r29, r3
    beq L801A8E5C
    lwz r3, 0x190(r31)
    lwz r0, 0x190(r29)
    cmplw r3, r0
    bne L801A8E5C
    mr r3, r31
    mr r4, r29
    bl fn_80038128
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bgt L801A8E5C
    lwz r4, 0x188(r31)
    mr r3, r29
    bl fn_80036E48
    mr r3, r31
    mr r4, r28
    bl fn_80036F5C
    mr r30, r3
    mr r3, r31
    addi r5, r1, 0x8
    mr r4, r30
    bl fn_800368C8
    mr r3, r29
    mr r4, r30
    addi r5, r1, 0x8
    bl fn_800368C8
    L801A8E5C:
    addi r28, r28, 0x1
    L801A8E60:
    mr r3, r31
    bl fn_8003701C
    clrlwi r0, r3, 24
    cmpw r28, r0
    blt L801A8DE4
    addi r3, r1, 0x8
    bl fn_8003B8D4
    lbz r0, 0xc(r1)
    lha r3, 0x298(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x298(r31)
    lbz r0, 0xd(r1)
    lha r3, 0x29a(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x29a(r31)
    lbz r0, 0xe(r1)
    lha r3, 0x29e(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x29e(r31)
    lbz r0, 0xf(r1)
    lha r3, 0x2a0(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x2a0(r31)
    lbz r0, 0x10(r1)
    lha r3, 0x2a4(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x2a4(r31)
    lbz r0, 0x11(r1)
    lha r3, 0x2a6(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x2a6(r31)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A8F14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x280(r4)
    bl fn_801B8550
    clrlwi. r0, r3, 24
    beq L801A8F48
    li r0, 0x0
    sth r0, 0x2a4(r30)
    L801A8F48:
    lha r3, 0x2a0(r31)
    lha r0, 0x29e(r30)
    subf r0, r3, r0
    sth r0, 0x2a2(r30)
    lha r3, 0x2a6(r31)
    lha r0, 0x2a4(r30)
    subf r0, r3, r0
    sth r0, 0x2a8(r30)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A8F80(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    li r31, 0x0
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    mr. r29, r4
    beq L801A8FD0
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L801A8FD0
    mr r3, r29
    addi r4, r30, 0x2ae
    bl fn_80092DC4
    clrlwi. r0, r3, 24
    beq L801A8FD0
    li r0, 0x1
    stb r0, 0x296(r30)
    L801A8FD0:
    cmplwi r29, 0x0
    beq L801A9028
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L801A9028
    lbz r0, 0x2c8(r29)
    extsb. r0, r0
    bgt L801A8FF8
    la r3, lbl_80367218(r13)
    b L801A8FFC
    L801A8FF8:
    addi r3, r29, 0x284
    L801A8FFC:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L801A9010
    lbz r0, 0x13(r3)
    b L801A9014
    L801A9010:
    li r0, 0xc
    L801A9014:
    clrlwi r3, r0, 24
    bl fn_8001DDC4
    clrlwi. r0, r3, 24
    beq L801A9028
    li r31, 0x1
    L801A9028:
    lbz r4, 0x2c8(r30)
    extsb. r0, r4
    bgt L801A903C
    la r3, lbl_80367218(r13)
    b L801A9040
    L801A903C:
    addi r3, r30, 0x284
    L801A9040:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L801A9148
    extsb. r0, r4
    lha r29, 0x2c2(r30)
    bgt L801A9060
    la r3, lbl_80367218(r13)
    b L801A9064
    L801A9060:
    addi r3, r30, 0x284
    L801A9064:
    bl fn_8001D500
    clrlwi r0, r3, 24
    add r0, r0, r29
    sth r0, 0x298(r30)
    lbz r0, 0x296(r30)
    cmplwi r0, 0x0
    beq L801A908C
    lha r0, 0x298(r30)
    slwi r0, r0, 1
    sth r0, 0x298(r30)
    L801A908C:
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L801A90A0
    la r3, lbl_80367218(r13)
    b L801A90A4
    L801A90A0:
    addi r3, r30, 0x284
    L801A90A4:
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L801A9150
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L801A90E4
    la r3, lbl_80367218(r13)
    b L801A90E8
    L801A90E4:
    addi r3, r30, 0x284
    L801A90E8:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L801A90FC
    lbz r0, 0x13(r3)
    b L801A9100
    L801A90FC:
    li r0, 0xc
    L801A9100:
    clrlwi r3, r0, 24
    bl fn_8001DDC4
    clrlwi. r0, r3, 24
    beq L801A912C
    mr r3, r30
    bl fn_8003AFA0
    lha r0, 0x298(r30)
    extsb r3, r3
    add r0, r0, r3
    sth r0, 0x298(r30)
    b L801A9150
    L801A912C:
    mr r3, r30
    bl fn_8003B258
    lha r0, 0x298(r30)
    extsb r3, r3
    add r0, r0, r3
    sth r0, 0x298(r30)
    b L801A9150
    L801A9148:
    li r0, 0x0
    sth r0, 0x298(r30)
    L801A9150:
    clrlwi. r0, r31, 24
    bne L801A9178
    mr r3, r30
    bl fn_8003AA40
    lbz r0, 0x2b4(r30)
    extsb r3, r3
    extsb r0, r0
    add r0, r0, r3
    sth r0, 0x29a(r30)
    b L801A9194
    L801A9178:
    mr r3, r30
    bl fn_8003A778
    lbz r0, 0x2b5(r30)
    extsb r3, r3
    extsb r0, r0
    add r0, r0, r3
    sth r0, 0x29a(r30)
    L801A9194:
    addi r3, r30, 0x28c
    bl fn_8001D37C
    clrlwi r31, r3, 24
    mr r3, r30
    bl fn_8003B258
    extsb r0, r3
    subf. r29, r0, r31
    bge L801A91B8
    li r29, 0x0
    L801A91B8:
    mr r3, r30
    bl fn_8003AEB0
    extsb r0, r3
    subf r0, r29, r0
    sth r0, 0x29c(r30)
    lha r0, 0x29c(r30)
    cmpwi r0, 0x0
    bge L801A91E0
    li r0, 0x0
    sth r0, 0x29c(r30)
    L801A91E0:
    mr r3, r30
    li r4, -0x1
    bl fn_80037904
    mr r3, r30
    bl fn_800378CC
    lbz r0, 0x2c8(r30)
    srwi r4, r4, 24
    stb r4, 0x18(r1)
    extsb. r0, r0
    stw r3, 0x14(r1)
    bgt L801A9214
    la r29, lbl_80367218(r13)
    b L801A9218
    L801A9214:
    addi r29, r30, 0x284
    L801A9218:
    mr r3, r30
    bl fn_8003AF28
    extsb r0, r3
    mr r3, r29
    slwi r31, r0, 1
    bl fn_8001D47C
    clrlwi r0, r3, 24
    mr r3, r30
    add r0, r0, r31
    sth r0, 0x29e(r30)
    bl fn_8003ACF8
    lha r5, 0x2c4(r30)
    extsb r6, r3
    lha r4, 0x29e(r30)
    mr r3, r30
    lbz r0, 0x16(r1)
    add r4, r5, r4
    add r4, r6, r4
    extsb r0, r0
    sth r4, 0x29e(r30)
    lha r4, 0x29e(r30)
    add r0, r4, r0
    sth r0, 0x29e(r30)
    bl fn_8003ACF8
    lha r0, 0x29c(r30)
    extsb r5, r3
    lbz r3, 0x2b6(r30)
    slwi r4, r0, 1
    lbz r0, 0x17(r1)
    extsb r3, r3
    add r3, r4, r3
    extsb r0, r0
    add r3, r5, r3
    sth r3, 0x2a0(r30)
    lha r3, 0x2a0(r30)
    add r0, r3, r0
    sth r0, 0x2a0(r30)
    lhz r0, 0x1a4(r30)
    extrwi. r0, r0, 3, 22
    beq L801A92C0
    li r0, 0x0
    sth r0, 0x2a0(r30)
    L801A92C0:
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L801A92D4
    la r3, lbl_80367218(r13)
    b L801A92D8
    L801A92D4:
    addi r3, r30, 0x284
    L801A92D8:
    bl fn_8001D3FC
    clrlwi r31, r3, 24
    mr r3, r30
    bl fn_8003AF28
    extsb r4, r3
    lbz r0, 0x18(r1)
    srwi r3, r4, 31
    add r3, r3, r4
    extsb r0, r0
    srawi r3, r3, 1
    add r3, r3, r31
    sth r3, 0x2a4(r30)
    lha r3, 0x2a4(r30)
    add r0, r3, r0
    sth r0, 0x2a4(r30)
    lwz r3, 0x280(r30)
    bl fn_801B8674
    lha r0, 0x2a4(r30)
    extsb r5, r3
    addi r3, r30, 0x1bc
    li r4, 0x61
    add r0, r0, r5
    sth r0, 0x2a4(r30)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A9354
    bl fn_801F19A0
    lha r0, 0x2a4(r30)
    extsb r3, r3
    add r0, r0, r3
    sth r0, 0x2a4(r30)
    L801A9354:
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L801A9368
    la r3, lbl_80367218(r13)
    b L801A936C
    L801A9368:
    addi r3, r30, 0x284
    L801A936C:
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L801A939C
    sth r4, 0x2a4(r30)
    L801A939C:
    mr r3, r30
    bl fn_8003ACF8
    extsb r0, r3
    addi r3, r30, 0x1bc
    sth r0, 0x2a6(r30)
    li r4, 0x41
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L801A9480
    addi r3, r30, 0x1bc
    li r4, 0x52
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A93E0
    lha r3, 0x2a0(r30)
    addi r0, r3, 0x14
    sth r0, 0x2a0(r30)
    L801A93E0:
    addi r3, r30, 0x1bc
    li r4, 0x51
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801A9400
    lha r3, 0x29e(r30)
    addi r0, r3, 0x14
    sth r0, 0x29e(r30)
    L801A9400:
    mr r3, r30
    addi r4, r1, 0x10
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    bl fn_801A80D8
    lha r3, 0x29e(r30)
    lwz r0, 0x10(r1)
    add r0, r3, r0
    sth r0, 0x29e(r30)
    lha r3, 0x2a0(r30)
    lwz r0, 0xc(r1)
    add r0, r3, r0
    sth r0, 0x2a0(r30)
    lha r3, 0x2a4(r30)
    lwz r0, 0x8(r1)
    add r0, r3, r0
    sth r0, 0x2a4(r30)
    lha r0, 0x29e(r30)
    cmpwi r0, 0x0
    bge L801A9458
    li r0, 0x0
    sth r0, 0x29e(r30)
    L801A9458:
    lha r0, 0x2a0(r30)
    cmpwi r0, 0x0
    bge L801A946C
    li r0, 0x0
    sth r0, 0x2a0(r30)
    L801A946C:
    lha r0, 0x2a4(r30)
    cmpwi r0, 0x0
    bge L801A9480
    li r0, 0x0
    sth r0, 0x2a4(r30)
    L801A9480:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
