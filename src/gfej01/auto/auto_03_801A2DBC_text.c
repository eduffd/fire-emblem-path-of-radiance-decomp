extern void fn_801A2DBC(...);
extern void fn_801A301C(...);
extern void fn_801A3388(...);
extern void fn_801A3DAC(...);
extern void fn_801A4288(...);
extern void fn_801A49A8(...);
extern void fn_801A4CC4(...);
extern void fn_801A4D44(...);
extern void fn_801A4FA8(...);
extern void fn_801A5174(...);
extern void fn_801A52B8(...);
extern void fn_801A536C(...);
extern void fn_801A5524(...);
extern void fn_801A57F8(...);
extern void fn_801A5A6C(...);
extern void fn_8000CE38(...);
extern void fn_8001C310(...);
extern void fn_8001CAF0(...);
extern void fn_8001D334(...);
extern void fn_8001F514(...);
extern void fn_800223D0(...);
extern void fn_800324C4(...);
extern void fn_8003262C(...);
extern void fn_800326CC(...);
extern void fn_80033160(...);
extern void fn_80033180(...);
extern void fn_80033358(...);
extern void fn_800333E0(...);
extern void fn_80033410(...);
extern void fn_80036F10(...);
extern void fn_8003745C(...);
extern void fn_800374DC(...);
extern void fn_8003792C(...);
extern void fn_800398A4(...);
extern void fn_80039FE8(...);
extern void fn_8003A218(...);
extern void fn_8003A548(...);
extern void fn_8003A5C0(...);
extern void fn_8003BAC0(...);
extern void fn_8004D92C(...);
extern void fn_8005A7F4(...);
extern void fn_8005A89C(...);
extern void fn_80103538(...);
extern void fn_80103664(...);
extern void fn_801036C4(...);
extern void fn_801A1CC8(...);
extern void fn_801A2A40(...);
extern void fn_801A5D84(...);
extern void fn_801A5DA0(...);
extern void fn_801A5FF8(...);
extern void fn_801A632C(...);
extern void fn_801A6384(...);
extern void fn_801A6418(...);
extern void fn_801A66EC(...);
extern void fn_801A67B8(...);
extern void fn_801A6884(...);
extern void fn_801A68D8(...);
extern void fn_801A6B34(...);
extern void fn_801A6CA4(...);
extern void fn_801A6D10(...);
extern void fn_801A7204(...);
extern void fn_801A7218(...);
extern void fn_801A7368(...);
extern void fn_801A7464(...);
extern void fn_801A7584(...);
extern void fn_801A7750(...);
extern void fn_801A7974(...);
extern void fn_801A7A20(...);
extern void fn_801A7C20(...);
extern unsigned char lbl_80274B88;
extern unsigned char lbl_80274B98;
extern unsigned char lbl_80274BA8;
extern unsigned char lbl_80291D68;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_802EDEB8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_80364C8A;

asm void fn_801A2DBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    li r6, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r4, r31
    bl fn_801A3DAC
    addi r3, r31, 0x2e0
    bl fn_8003A5C0
    mr r5, r3
    addi r3, r31, 0x8a0
    li r4, 0xf
    bl fn_80033358
    lbz r5, 0x488(r31)
    addi r3, r31, 0x8a0
    li r4, 0x10
    bl fn_80033358
    addi r3, r31, 0x8a0
    li r4, 0x54
    li r5, 0x0
    bl fn_80033358
    li r0, 0x0
    addi r3, r31, 0x8a0
    stb r0, 0xca4(r31)
    li r4, 0x20
    li r5, 0x0
    bl fn_80033358
    mr r3, r31
    mr r4, r31
    addi r5, r31, 0x2e0
    bl fn_801A4288
    lis r3, lbl_802EDEB8@ha
    li r4, 0x0
    addi r3, r3, lbl_802EDEB8@l
    li r0, 0x2
    stb r4, 0x61(r3)
    mr r5, r3
    stb r4, 0x60(r3)
    mtctr r0
    L_801A2E60:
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
    bdnz L_801A2E60
    lwz r0, 0xcac(r31)
    andi. r0, r0, 0x1305
    bne L_801A2FCC
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801A2F1C
    lwz r3, 0x470(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A2FCC
    L_801A2F1C:
    lwz r0, 0x28c(r31)
    cmplwi r0, 0x0
    beq L_801A2F5C
    addi r3, r31, 0x28c
    bl fn_8001C310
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
    bne L_801A2FCC
    L_801A2F5C:
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 2, 24
    cmpwi r0, 0x1
    beq L_801A2FCC
    bge L_801A2F84
    cmpwi r0, 0x0
    bge L_801A2FDC
    b L_801A2FCC
    L_801A2F84:
    cmpwi r0, 0x3
    bge L_801A2FCC
    lwz r3, 0x190(r31)
    li r4, 0x0
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A2FA4
    mr r4, r31
    L_801A2FA4:
    lwz r3, 0x470(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A2FB8
    addi r4, r31, 0x2e0
    L_801A2FB8:
    cmplwi r4, 0x0
    beq L_801A2FCC
    lwz r0, 0x1a0(r4)
    clrrwi. r0, r0, 31
    beq L_801A2FDC
    L_801A2FCC:
    lwz r0, 0xcac(r31)
    oris r0, r0, 0x8000
    stw r0, 0xcac(r31)
    b L_801A3008
    L_801A2FDC:
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 27
    beq L_801A2FFC
    lwz r0, 0xcac(r31)
    oris r0, r0, 0x4000
    stw r0, 0xcac(r31)
    L_801A2FFC:
    lwz r0, 0xcac(r31)
    clrlwi r0, r0, 1
    stw r0, 0xcac(r31)
    L_801A3008:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A301C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    lis r3, lbl_802EDEB8@ha
    lwz r0, 0xcac(r30)
    addi r31, r3, lbl_802EDEB8@l
    ori r0, r0, 0x2
    stw r0, 0xcac(r30)
    lbz r0, 0x61(r31)
    cmplwi r0, 0x0
    beq L_801A3070
    lwz r3, 0xcac(r30)
    li r0, 0x0
    ori r3, r3, 0x4000
    stw r3, 0xcac(r30)
    stb r0, 0x61(r31)
    L_801A3070:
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
    bl fn_801A49A8
    li r0, 0x0
    mr r3, r30
    stb r0, 0xca4(r30)
    mr r4, r30
    addi r5, r30, 0x2e0
    li r6, 0x0
    bl fn_801A3DAC
    addi r3, r30, 0x8a0
    li r4, 0x54
    li r5, 0x0
    bl fn_80033358
    mr r3, r30
    bl fn_801A5FF8
    addi r3, r30, 0x2e0
    bl fn_801A5FF8
    mr r3, r30
    bl fn_801A2A40
    lis r3, lbl_802EDEB8@ha
    li r4, 0x0
    addi r3, r3, lbl_802EDEB8@l
    li r0, 0x2
    stb r4, 0x61(r31)
    mr r5, r3
    stb r4, 0x60(r3)
    mtctr r0
    L_801A3100:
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
    bdnz L_801A3100
    lwz r0, 0xcac(r30)
    clrlwi. r0, r0, 31
    beq L_801A31A4
    mr r3, r30
    b L_801A31A8
    L_801A31A4:
    addi r3, r30, 0x2e0
    L_801A31A8:
    lwz r3, 0x2b0(r3)
    cmplwi r3, 0x0
    bne L_801A31C0
    li r0, 0x0
    stw r0, 0xcb0(r30)
    b L_801A31D8
    L_801A31C0:
    lis r4, lbl_8032E788@ha
    li r5, 0x0
    addi r4, r4, lbl_8032E788@l
    addi r4, r4, 0x504
    bl fn_8005A89C
    stw r3, 0xcb0(r30)
    L_801A31D8:
    lbz r3, lbl_80364C8A(r0)
    bl fn_8005A7F4
    stw r3, 0xcb4(r30)
    lbz r0, lbl_80364C8A(r0)
    stw r0, 0xcb8(r30)
    lwz r0, 0xcac(r30)
    andi. r0, r0, 0x1305
    bne L_801A32C8
    lwz r3, 0x190(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801A3218
    lwz r3, 0x470(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A32C8
    L_801A3218:
    lwz r0, 0x28c(r30)
    cmplwi r0, 0x0
    beq L_801A3258
    addi r3, r30, 0x28c
    bl fn_8001C310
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
    bne L_801A32C8
    L_801A3258:
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 2, 24
    cmpwi r0, 0x1
    beq L_801A32C8
    bge L_801A3280
    cmpwi r0, 0x0
    bge L_801A32D8
    b L_801A32C8
    L_801A3280:
    cmpwi r0, 0x3
    bge L_801A32C8
    lwz r3, 0x190(r30)
    li r4, 0x0
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A32A0
    mr r4, r30
    L_801A32A0:
    lwz r3, 0x470(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A32B4
    addi r4, r30, 0x2e0
    L_801A32B4:
    cmplwi r4, 0x0
    beq L_801A32C8
    lwz r0, 0x1a0(r4)
    clrrwi. r0, r0, 31
    beq L_801A32D8
    L_801A32C8:
    lwz r0, 0xcac(r30)
    oris r0, r0, 0x8000
    stw r0, 0xcac(r30)
    b L_801A3304
    L_801A32D8:
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 27
    beq L_801A32F8
    lwz r0, 0xcac(r30)
    oris r0, r0, 0x4000
    stw r0, 0xcac(r30)
    L_801A32F8:
    lwz r0, 0xcac(r30)
    clrlwi r0, r0, 1
    stw r0, 0xcac(r30)
    L_801A3304:
    lwz r0, 0xcac(r30)
    clrlwi. r0, r0, 31
    bne L_801A335C
    lwz r0, 0x468(r30)
    cmplwi r0, 0x0
    beq L_801A335C
    lwz r4, 0x280(r30)
    addi r3, r1, 0x8
    li r5, 0x1
    bl fn_8004D92C
    lfs f31, 0x8(r1)
    addi r3, r1, 0x14
    lwz r4, 0x560(r30)
    li r5, 0x1
    bl fn_8004D92C
    lfs f0, 0x14(r1)
    fcmpo cr0, f0, f31
    blt L_801A335C
    lwz r0, 0xcac(r30)
    oris r0, r0, 0x2000
    stw r0, 0xcac(r30)
    b L_801A3368
    L_801A335C:
    lwz r0, 0xcac(r30)
    rlwinm r0, r0, 0, 3, 1
    stw r0, 0xcac(r30)
    L_801A3368:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801A3388(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    cmpwi r6, 0x0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r3
    mr r31, r4
    mr r30, r5
    bne L_801A3474
    addi r3, r31, 0x1bc
    li r4, 0x10
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A33F8
    lbz r26, 0x1a8(r31)
    mr r3, r31
    bl fn_8003A5C0
    extsb r4, r3
    extsb r0, r26
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    cmpw r0, r3
    bgt L_801A33F8
    addi r3, r29, 0x8a0
    li r4, 0x3c
    li r5, 0x0
    bl fn_80033358
    L_801A33F8:
    addi r3, r31, 0x1bc
    li r4, 0x2b
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3444
    lbz r26, 0x1a8(r31)
    mr r3, r31
    bl fn_8003A5C0
    extsb r4, r3
    extsb r0, r26
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    cmpw r0, r3
    bgt L_801A3444
    addi r3, r29, 0x8a0
    li r4, 0x3e
    li r5, 0x0
    bl fn_80033358
    L_801A3444:
    lis r3, lbl_802EDEB8@ha
    addi r3, r3, lbl_802EDEB8@l
    lbz r0, 0x60(r3)
    slwi r0, r0, 1
    add r3, r3, r0
    lhz r0, 0x20(r3)
    rlwinm. r0, r0, 0, 28, 28
    beq L_801A3474
    addi r3, r29, 0x8a0
    li r4, 0x3a
    li r5, 0x0
    bl fn_80033358
    L_801A3474:
    lis r3, lbl_802EDEB8@ha
    addi r28, r3, lbl_802EDEB8@l
    lbz r0, 0x60(r28)
    addi r27, r28, 0x20
    slwi r0, r0, 1
    lhzx r0, r27, r0
    clrlwi. r0, r0, 31
    beq L_801A34BC
    lha r6, 0x2aa(r31)
    addi r3, r29, 0x8a0
    li r4, 0x37
    li r5, 0x0
    addi r6, r6, 0x1
    srwi r0, r6, 31
    add r0, r0, r6
    srawi r0, r0, 1
    sth r0, 0x2aa(r31)
    bl fn_80033358
    L_801A34BC:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A34E0
    addi r3, r29, 0x8a0
    li r4, 0x39
    li r5, 0x0
    bl fn_80033358
    L_801A34E0:
    lbz r0, 0x295(r31)
    cmplwi r0, 0x52
    beq L_801A3D98
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L_801A356C
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3584
    lbz r0, 0x295(r31)
    cmplwi r0, 0x51
    beq L_801A3528
    li r3, 0x0
    b L_801A3544
    L_801A3528:
    mr r3, r30
    bl fn_8003BAC0
    clrlwi. r0, r3, 24
    beq L_801A3540
    li r3, 0x0
    b L_801A3544
    L_801A3540:
    li r3, 0x32
    L_801A3544:
    lis r4, lbl_8032EEFC@ha
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A3560
    li r3, 0x0
    b L_801A3564
    L_801A3560:
    bl fn_8000CE38
    L_801A3564:
    clrlwi. r0, r3, 24
    beq L_801A3584
    L_801A356C:
    addi r3, r29, 0x8a0
    li r4, 0x41
    li r5, 0x0
    bl fn_80033358
    li r0, 0x7f
    sth r0, 0x2aa(r31)
    L_801A3584:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 29, 29
    bne L_801A35E0
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3620
    mr r3, r31
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r3, r3
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A35D4
    li r3, 0x0
    b L_801A35D8
    L_801A35D4:
    bl fn_8000CE38
    L_801A35D8:
    clrlwi. r0, r3, 24
    beq L_801A3620
    L_801A35E0:
    lha r4, 0x29a(r30)
    lha r0, 0x298(r31)
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    subf r0, r3, r0
    sth r0, 0x2aa(r31)
    lha r0, 0x2aa(r31)
    cmpwi r0, 0x0
    bge L_801A3610
    li r0, 0x0
    sth r0, 0x2aa(r31)
    L_801A3610:
    addi r3, r29, 0x8a0
    li r4, 0x3f
    li r5, 0x0
    bl fn_80033358
    L_801A3620:
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A36D8
    mr r3, r31
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r3, r3
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A365C
    li r3, 0x0
    b L_801A3660
    L_801A365C:
    bl fn_8000CE38
    L_801A3660:
    clrlwi. r0, r3, 24
    beq L_801A36D8
    mr r3, r31
    bl fn_801A5D84
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801A3684
    lbz r0, 0x13(r3)
    b L_801A3688
    L_801A3684:
    li r0, 0xc
    L_801A3688:
    clrlwi r3, r0, 24
    bl fn_8001D334
    clrlwi. r0, r3, 24
    beq L_801A36D8
    lha r4, 0x29a(r30)
    lha r0, 0x298(r31)
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    subf r0, r3, r0
    sth r0, 0x2aa(r31)
    lha r0, 0x2aa(r31)
    cmpwi r0, 0x0
    bge L_801A36C8
    li r0, 0x0
    sth r0, 0x2aa(r31)
    L_801A36C8:
    addi r3, r29, 0x8a0
    li r4, 0x40
    li r5, 0x0
    bl fn_80033358
    L_801A36D8:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 26, 26
    bne L_801A377C
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A37B0
    mr r3, r30
    bl fn_800398A4
    extsb r26, r3
    mr r3, r31
    bl fn_800398A4
    extsb r0, r3
    cmpw r0, r26
    ble L_801A37B0
    mr r3, r31
    bl fn_8003A548
    extsb r0, r3
    cmpwi r0, 0x4
    blt L_801A37B0
    addi r3, r30, 0x1bc
    li r4, 0x5f
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A37B0
    mr r3, r31
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r3, r3
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A3770
    li r3, 0x0
    b L_801A3774
    L_801A3770:
    bl fn_8000CE38
    L_801A3774:
    clrlwi. r0, r3, 24
    beq L_801A37B0
    L_801A377C:
    mr r3, r31
    bl fn_8003A548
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
    bl fn_80033358
    L_801A37B0:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 18, 18
    bne L_801A380C
    addi r3, r31, 0x1bc
    li r4, 0x34
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3864
    mr r3, r31
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r3, r3
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A3800
    li r3, 0x0
    b L_801A3804
    L_801A3800:
    bl fn_8000CE38
    L_801A3804:
    clrlwi. r0, r3, 24
    beq L_801A3864
    L_801A380C:
    addi r3, r29, 0x8a0
    li r4, 0x43
    li r5, 0x0
    bl fn_80033358
    mr r3, r31
    bl fn_8003792C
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
    b L_801A385C
    L_801A3850:
    mr r3, r30
    bl fn_801A5DA0
    addi r25, r25, 0x1
    L_801A385C:
    cmpw r25, r26
    blt L_801A3850
    L_801A3864:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 20, 20
    bne L_801A38DC
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A38FC
    mr r3, r31
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r5, r3
    addi r3, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r3)
    srwi r3, r5, 31
    add r3, r3, r5
    rlwinm. r0, r0, 0, 17, 17
    srawi r3, r3, 1
    beq L_801A38C0
    li r3, 0x0
    b L_801A38C4
    L_801A38C0:
    bl fn_8000CE38
    L_801A38C4:
    clrlwi. r0, r3, 24
    beq L_801A38FC
    mr r3, r30
    bl fn_8003BAC0
    clrlwi. r0, r3, 24
    bne L_801A38FC
    L_801A38DC:
    addi r3, r29, 0x8a0
    li r4, 0x48
    li r5, 0x0
    bl fn_80033358
    lbz r0, 0x1a4(r30)
    li r3, 0x2
    rlwimi r0, r3, 2, 27, 29
    stb r0, 0x1a4(r30)
    L_801A38FC:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 19, 19
    bne L_801A3978
    addi r3, r30, 0x1bc
    li r4, 0x37
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3980
    addi r3, r31, 0x1bc
    li r4, 0x5f
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A3980
    mr r3, r30
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r5, r3
    addi r3, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r3)
    srwi r3, r5, 31
    add r3, r3, r5
    rlwinm. r0, r0, 0, 17, 17
    srawi r3, r3, 1
    beq L_801A396C
    li r3, 0x0
    b L_801A3970
    L_801A396C:
    bl fn_8000CE38
    L_801A3970:
    clrlwi. r0, r3, 24
    beq L_801A3980
    L_801A3978:
    li r0, 0x1
    stb r0, 0x2cc(r31)
    L_801A3980:
    mr r3, r31
    bl fn_801A5D84
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x800
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A39E4
    mr r3, r30
    bl fn_8003BAC0
    clrlwi. r0, r3, 24
    bne L_801A39E4
    addi r3, r29, 0x8a0
    li r4, 0x4e
    li r5, 0x0
    bl fn_80033358
    lbz r0, 0x1a4(r30)
    li r3, 0x5
    rlwimi r0, r3, 5, 24, 26
    stb r0, 0x1a4(r30)
    L_801A39E4:
    mr r3, r30
    bl fn_80036F10
    cmplwi r3, 0x0
    beq L_801A3A54
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A3A54
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    lis r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A3A54
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3A54
    lha r3, 0x2aa(r31)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2aa(r31)
    L_801A3A54:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 22, 22
    bne L_801A3AC4
    addi r3, r30, 0x1bc
    li r4, 0x2e
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3AEC
    lbz r0, 0x1a8(r30)
    lha r3, 0x2aa(r31)
    extsb r0, r0
    subf. r0, r3, r0
    bgt L_801A3AEC
    mr r3, r30
    bl fn_80039FE8
    lis r4, lbl_8032EEFC@ha
    extsb r3, r3
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A3AB8
    li r3, 0x0
    b L_801A3ABC
    L_801A3AB8:
    bl fn_8000CE38
    L_801A3ABC:
    clrlwi. r0, r3, 24
    beq L_801A3AEC
    L_801A3AC4:
    addi r3, r29, 0x8a0
    li r4, 0x46
    li r5, 0x0
    bl fn_80033358
    lbz r0, 0x1a8(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2aa(r31)
    L_801A3AEC:
    addi r3, r30, 0x1bc
    li r4, 0x53
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3B10
    li r3, 0x0
    li r0, 0x50
    sth r3, 0x2aa(r31)
    stb r0, 0x295(r31)
    L_801A3B10:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 21, 21
    beq L_801A3B5C
    lbz r3, 0x1a8(r30)
    lha r0, 0x2aa(r31)
    extsb r3, r3
    cmpw r3, r0
    bgt L_801A3B5C
    cmpwi r3, 0x1
    bne L_801A3B54
    li r3, 0x52
    li r0, 0x0
    stb r3, 0x295(r31)
    sth r0, 0x2aa(r31)
    b L_801A3B5C
    L_801A3B54:
    subi r0, r3, 0x1
    sth r0, 0x2aa(r31)
    L_801A3B5C:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 24, 24
    bne L_801A3BB8
    addi r3, r31, 0x1bc
    li r4, 0x2c
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3BD0
    mr r3, r31
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r3, r3
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A3BAC
    li r3, 0x0
    b L_801A3BB0
    L_801A3BAC:
    bl fn_8000CE38
    L_801A3BB0:
    clrlwi. r0, r3, 24
    beq L_801A3BD0
    L_801A3BB8:
    addi r3, r29, 0x8a0
    li r4, 0x44
    li r5, 0x0
    bl fn_80033358
    li r0, 0x1
    stb r0, 0x2cb(r31)
    L_801A3BD0:
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3C54
    mr r3, r31
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r5, r3
    addi r3, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r3)
    srwi r3, r5, 31
    add r3, r3, r5
    rlwinm. r0, r0, 0, 17, 17
    srawi r3, r3, 1
    beq L_801A3C18
    li r3, 0x0
    b L_801A3C1C
    L_801A3C18:
    bl fn_8000CE38
    L_801A3C1C:
    clrlwi. r0, r3, 24
    beq L_801A3C54
    mr r3, r30
    bl fn_8003BAC0
    clrlwi. r0, r3, 24
    bne L_801A3C54
    addi r3, r29, 0x8a0
    li r4, 0x3d
    li r5, 0x0
    bl fn_80033358
    lhz r0, 0x1a4(r30)
    li r3, 0x5
    rlwimi r0, r3, 7, 22, 24
    sth r0, 0x1a4(r30)
    L_801A3C54:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 23, 23
    bne L_801A3CB0
    addi r3, r30, 0x1bc
    li r4, 0x2d
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3CC8
    mr r3, r30
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r3, r3
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A3CA4
    li r3, 0x0
    b L_801A3CA8
    L_801A3CA4:
    bl fn_8000CE38
    L_801A3CA8:
    clrlwi. r0, r3, 24
    beq L_801A3CC8
    L_801A3CB0:
    addi r3, r29, 0x8a0
    li r4, 0x45
    li r5, 0x0
    bl fn_80033358
    li r0, 0x0
    sth r0, 0x2aa(r31)
    L_801A3CC8:
    mr r3, r31
    bl fn_801A5D84
    bl fn_8001C310
    lwz r5, 0x0(r3)
    li r0, 0x10
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A3D14
    addi r3, r29, 0x8a0
    li r4, 0x4c
    li r5, 0x0
    bl fn_80033358
    lha r0, 0x2aa(r31)
    sth r0, 0x2ac(r31)
    L_801A3D14:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 30, 30
    bne L_801A3D70
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A3D88
    mr r3, r31
    bl fn_8003A218
    lis r4, lbl_8032EEFC@ha
    extsb r3, r3
    addi r4, r4, lbl_8032EEFC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A3D64
    li r3, 0x0
    b L_801A3D68
    L_801A3D64:
    bl fn_8000CE38
    L_801A3D68:
    clrlwi. r0, r3, 24
    beq L_801A3D88
    L_801A3D70:
    addi r3, r29, 0x8a0
    li r4, 0x38
    li r5, 0x0
    bl fn_80033358
    lha r0, 0x2aa(r31)
    sth r0, 0x2ac(r31)
    L_801A3D88:
    lha r3, 0x2ce(r31)
    lha r0, 0x2aa(r31)
    add r0, r3, r0
    sth r0, 0x2ce(r31)
    L_801A3D98:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A3DAC(...) {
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
    bne L_801A3FCC
    li r0, 0x0
    lis r3, lbl_80291D68@ha
    sth r0, 0x2c2(r29)
    addi r4, r3, lbl_80291D68@l
    sth r0, 0x2c4(r29)
    sth r0, 0x2c2(r30)
    sth r0, 0x2c4(r30)
    lwz r0, 0x28c(r29)
    cmplwi r0, 0x0
    beq L_801A3FCC
    lwz r0, 0x28c(r30)
    cmplwi r0, 0x0
    bne L_801A3F00
    b L_801A3FCC
    b L_801A3F00
    L_801A3E20:
    lwz r3, 0x28c(r29)
    cmplwi r3, 0x0
    beq L_801A3E34
    lbz r0, 0x13(r3)
    b L_801A3E38
    L_801A3E34:
    li r0, 0xc
    L_801A3E38:
    extsb r3, r5
    clrlwi r0, r0, 24
    cmpw r3, r0
    bne L_801A3E8C
    lwz r3, 0x28c(r30)
    cmplwi r3, 0x0
    beq L_801A3E5C
    lbz r0, 0x13(r3)
    b L_801A3E60
    L_801A3E5C:
    li r0, 0xc
    L_801A3E60:
    lbz r3, 0x1(r4)
    clrlwi r0, r0, 24
    extsb r3, r3
    cmpw r3, r0
    bne L_801A3E8C
    lbz r0, 0x3(r4)
    extsb r0, r0
    sth r0, 0x2c2(r29)
    lbz r0, 0x2(r4)
    extsb r0, r0
    sth r0, 0x2c4(r29)
    L_801A3E8C:
    lwz r3, 0x28c(r30)
    cmplwi r3, 0x0
    beq L_801A3EA0
    lbz r0, 0x13(r3)
    b L_801A3EA4
    L_801A3EA0:
    li r0, 0xc
    L_801A3EA4:
    lbz r3, 0x0(r4)
    clrlwi r0, r0, 24
    extsb r3, r3
    cmpw r3, r0
    bne L_801A3EFC
    lwz r3, 0x28c(r29)
    cmplwi r3, 0x0
    beq L_801A3ECC
    lbz r0, 0x13(r3)
    b L_801A3ED0
    L_801A3ECC:
    li r0, 0xc
    L_801A3ED0:
    lbz r3, 0x1(r4)
    clrlwi r0, r0, 24
    extsb r3, r3
    cmpw r3, r0
    bne L_801A3EFC
    lbz r0, 0x3(r4)
    extsb r0, r0
    sth r0, 0x2c2(r30)
    lbz r0, 0x2(r4)
    extsb r0, r0
    sth r0, 0x2c4(r30)
    L_801A3EFC:
    addi r4, r4, 0x4
    L_801A3F00:
    lbz r5, 0x0(r4)
    extsb. r0, r5
    bge L_801A3E20
    addi r3, r29, 0x28c
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x80
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A3F6C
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
    L_801A3F6C:
    addi r3, r30, 0x28c
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x80
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A3FCC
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
    L_801A3FCC:
    mr r3, r29
    mr r4, r30
    bl fn_801A6D10
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L_801A3FF0
    mr r3, r30
    mr r4, r29
    bl fn_801A6D10
    L_801A3FF0:
    addi r3, r29, 0x1bc
    li r4, 0x41
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A4020
    mr r3, r29
    bl fn_801A6B34
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L_801A4020
    mr r3, r30
    bl fn_801A6B34
    L_801A4020:
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L_801A406C
    mr r3, r29
    mr r4, r30
    bl fn_801A6CA4
    mr r3, r30
    mr r4, r29
    bl fn_801A6CA4
    mr r3, r29
    mr r4, r30
    bl fn_801A68D8
    mr r3, r30
    mr r4, r29
    bl fn_801A68D8
    mr r3, r29
    bl fn_801A6884
    mr r3, r30
    bl fn_801A6884
    L_801A406C:
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 23, 23
    beq L_801A4090
    li r3, 0x64
    li r0, 0x0
    sth r3, 0x2a2(r29)
    sth r0, 0x2a8(r29)
    L_801A4090:
    clrlwi. r0, r31, 24
    bne L_801A4268
    addi r3, r28, 0x8a0
    li r4, 0x55
    bl fn_80033180
    mr r3, r29
    bl fn_8003A5C0
    lbz r0, 0x2b7(r29)
    extsb r3, r3
    cmpw r0, r3
    beq L_801A40D4
    mr r3, r29
    bl fn_8003A5C0
    mr r5, r3
    addi r3, r28, 0x8a0
    li r4, 0x59
    bl fn_80033358
    L_801A40D4:
    lbz r5, 0x1a8(r29)
    lbz r3, 0x2b8(r29)
    extsb r0, r5
    cmpw r3, r0
    beq L_801A40F4
    addi r3, r28, 0x8a0
    li r4, 0x5a
    bl fn_80033358
    L_801A40F4:
    lha r0, 0x2ba(r29)
    lha r4, 0x298(r29)
    cmpw r0, r4
    beq L_801A4114
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5b
    bl fn_80033358
    L_801A4114:
    lha r0, 0x2bc(r29)
    lha r4, 0x29a(r29)
    cmpw r0, r4
    beq L_801A4134
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5c
    bl fn_80033358
    L_801A4134:
    lha r0, 0x2be(r29)
    lha r4, 0x2a2(r29)
    cmpw r0, r4
    beq L_801A4154
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5d
    bl fn_80033358
    L_801A4154:
    lha r0, 0x2c0(r29)
    lha r4, 0x2a8(r29)
    cmpw r0, r4
    beq L_801A4174
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5e
    bl fn_80033358
    L_801A4174:
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L_801A4258
    mr r3, r30
    bl fn_8003A5C0
    lbz r0, 0x2b7(r30)
    extsb r3, r3
    cmpw r0, r3
    beq L_801A41B0
    mr r3, r30
    bl fn_8003A5C0
    mr r5, r3
    addi r3, r28, 0x8a0
    li r4, 0x60
    bl fn_80033358
    L_801A41B0:
    lbz r5, 0x1a8(r30)
    lbz r3, 0x2b8(r30)
    extsb r0, r5
    cmpw r3, r0
    beq L_801A41D0
    addi r3, r28, 0x8a0
    li r4, 0x61
    bl fn_80033358
    L_801A41D0:
    lha r0, 0x2ba(r30)
    lha r4, 0x298(r30)
    cmpw r0, r4
    beq L_801A41F0
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x62
    bl fn_80033358
    L_801A41F0:
    lha r0, 0x2bc(r30)
    lha r4, 0x29a(r30)
    cmpw r0, r4
    beq L_801A4210
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x63
    bl fn_80033358
    L_801A4210:
    lha r0, 0x2be(r30)
    lha r4, 0x2a2(r30)
    cmpw r0, r4
    beq L_801A4230
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x64
    bl fn_80033358
    L_801A4230:
    lha r0, 0x2c0(r30)
    lha r4, 0x2a8(r30)
    cmpw r0, r4
    beq L_801A4250
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x65
    bl fn_80033358
    L_801A4250:
    mr r3, r30
    bl fn_801A632C
    L_801A4258:
    mr r3, r29
    bl fn_801A632C
    addi r3, r28, 0x8a0
    bl fn_80033160
    L_801A4268:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A4288(...) {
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
    bl fn_801A5D84
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A4984
    lhz r0, 0x1a4(r30)
    extrwi. r0, r0, 3, 22
    bne L_801A4984
    lbz r0, 0x1a5(r30)
    clrlwi. r0, r0, 29
    bne L_801A4984
    addi r3, r30, 0x1bc
    li r4, 0x60
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A4984
    mr r3, r30
    li r28, 0x1
    bl fn_801A5D84
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x20
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A4328
    li r28, 0x2
    L_801A4328:
    mr r3, r30
    li r27, 0x0
    li r26, 0x0
    bl fn_801A5D84
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A4350
    mr r3, r30
    bl fn_801A5D84
    lbz r26, 0x4(r3)
    L_801A4350:
    lis r4, lbl_802EDEB8@ha
    lis r3, lbl_8032EEFC@ha
    addi r23, r4, lbl_802EDEB8@l
    li r21, 0x0
    addi r24, r3, lbl_8032EEFC@l
    b L_801A43F8
    L_801A4368:
    lbz r0, 0x60(r23)
    add r25, r21, r27
    add r0, r0, r25
    slwi r0, r0, 1
    add r3, r23, r0
    lhz r0, 0x20(r3)
    clrlwi. r0, r0, 31
    bne L_801A43E0
    addi r3, r30, 0x1bc
    li r4, 0x31
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A43F4
    mr r3, r30
    bl fn_8003A218
    lwz r0, 0xcac(r24)
    extsb r4, r3
    srwi r3, r4, 31
    rlwinm. r0, r0, 0, 17, 17
    add r0, r3, r4
    srawi r3, r0, 1
    beq L_801A43C8
    li r3, 0x0
    b L_801A43CC
    L_801A43C8:
    bl fn_8000CE38
    L_801A43CC:
    clrlwi. r0, r3, 24
    beq L_801A43F4
    addi r0, r25, 0x5
    cmpw r26, r0
    blt L_801A43F4
    L_801A43E0:
    lis r3, lbl_802EDEB8@ha
    mr r4, r25
    addi r3, r3, lbl_802EDEB8@l
    bl fn_8003262C
    addi r27, r27, 0x4
    L_801A43F4:
    addi r21, r21, 0x1
    L_801A43F8:
    cmpw r21, r28
    blt L_801A4368
    cmpwi r27, 0x0
    ble L_801A4410
    add r28, r28, r27
    b L_801A453C
    L_801A4410:
    lis r3, lbl_802EDEB8@ha
    li r21, 0x0
    addi r25, r3, lbl_802EDEB8@l
    b L_801A44A4
    L_801A4420:
    lbz r0, 0x60(r23)
    add r22, r21, r27
    add r0, r0, r22
    slwi r0, r0, 1
    add r3, r25, r0
    lhz r0, 0x20(r3)
    rlwinm. r0, r0, 0, 17, 17
    bne L_801A448C
    addi r3, r30, 0x1bc
    li r4, 0x4c
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A44A0
    mr r3, r30
    bl fn_8003A218
    lwz r0, 0xcac(r24)
    extsb r3, r3
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A4474
    li r3, 0x0
    b L_801A4478
    L_801A4474:
    bl fn_8000CE38
    L_801A4478:
    clrlwi. r0, r3, 24
    beq L_801A44A0
    addi r0, r22, 0x2
    cmpw r26, r0
    blt L_801A44A0
    L_801A448C:
    lis r3, lbl_802EDEB8@ha
    mr r4, r22
    addi r3, r3, lbl_802EDEB8@l
    bl fn_800326CC
    addi r27, r27, 0x1
    L_801A44A0:
    addi r21, r21, 0x1
    L_801A44A4:
    cmpw r21, r28
    blt L_801A4420
    cmpwi r27, 0x0
    ble L_801A44BC
    add r28, r28, r27
    b L_801A453C
    L_801A44BC:
    lbz r0, 0x60(r23)
    lis r3, lbl_802EDEB8@ha
    addi r3, r3, lbl_802EDEB8@l
    slwi r0, r0, 1
    add r3, r3, r0
    lhz r0, 0x20(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L_801A4528
    addi r3, r30, 0x1bc
    li r4, 0x32
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A453C
    mr r3, r30
    bl fn_8003A218
    lwz r0, 0xcac(r24)
    extsb r3, r3
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A4510
    li r3, 0x0
    b L_801A4514
    L_801A4510:
    bl fn_8000CE38
    L_801A4514:
    clrlwi. r0, r3, 24
    beq L_801A453C
    slwi r0, r28, 1
    cmpw r26, r0
    blt L_801A453C
    L_801A4528:
    lis r3, lbl_802EDEB8@ha
    mr r4, r28
    addi r3, r3, lbl_802EDEB8@l
    bl fn_800324C4
    slwi r28, r28, 1
    L_801A453C:
    mr r3, r30
    bl fn_801A5D84
    mr r4, r3
    mr r3, r30
    bl fn_801A66EC
    li r0, 0x0
    lis r3, lbl_802EDEB8@ha
    stb r0, 0x2cc(r30)
    addi r22, r3, lbl_802EDEB8@l
    li r21, 0x0
    sth r0, 0x2ce(r30)
    b L_801A47D4
    L_801A456C:
    mr r3, r29
    mr r4, r30
    mr r5, r31
    li r6, 0x0
    bl fn_801A3DAC
    addi r3, r30, 0x1bc
    li r4, 0x2b
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A45DC
    lbz r23, 0x1a8(r30)
    mr r3, r30
    bl fn_8003A5C0
    extsb r4, r3
    extsb r0, r23
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    cmpw r0, r3
    bgt L_801A45DC
    lha r3, 0x2a8(r30)
    addi r0, r3, 0x32
    sth r0, 0x2a8(r30)
    lha r0, 0x2a8(r30)
    cmpwi r0, 0x64
    ble L_801A45DC
    li r0, 0x64
    sth r0, 0x2a8(r30)
    L_801A45DC:
    lha r3, 0x29a(r31)
    lha r0, 0x298(r30)
    subf r0, r3, r0
    sth r0, 0x2aa(r30)
    lha r0, 0x2aa(r30)
    cmpwi r0, 0x0
    bge L_801A4600
    li r0, 0x0
    sth r0, 0x2aa(r30)
    L_801A4600:
    li r0, 0x0
    mr r3, r30
    sth r0, 0x2ac(r30)
    bl fn_801A67B8
    stb r3, 0x295(r30)
    lbz r0, 0x295(r30)
    cmpwi r0, 0x52
    beq L_801A4630
    bge L_801A4648
    cmpwi r0, 0x51
    bge L_801A463C
    b L_801A4648
    L_801A4630:
    li r0, 0x0
    sth r0, 0x2aa(r30)
    b L_801A4648
    L_801A463C:
    lha r0, 0x2aa(r30)
    mulli r0, r0, 0x3
    sth r0, 0x2aa(r30)
    L_801A4648:
    addi r3, r29, 0x8a0
    li r4, 0x56
    bl fn_80033180
    mr r3, r29
    mr r4, r30
    mr r5, r31
    mr r6, r21
    bl fn_801A3388
    addi r3, r29, 0x8a0
    bl fn_80033160
    addi r3, r29, 0x8a0
    li r4, 0x57
    bl fn_80033180
    lha r3, 0x2aa(r30)
    lha r24, 0x2ac(r30)
    cmpwi r3, -0x8000
    lbz r23, 0x295(r30)
    bne L_801A46A8
    lha r3, 0x29a(r31)
    lha r0, 0x298(r30)
    subf r0, r3, r0
    extsh. r3, r0
    bge L_801A46A8
    li r3, 0x0
    L_801A46A8:
    extsh. r0, r3
    beq L_801A46B8
    li r0, 0x1
    stb r0, 0x2d6(r30)
    L_801A46B8:
    lbz r5, 0x1a8(r31)
    extsh r0, r3
    extsb r5, r5
    subf. r4, r0, r5
    bge L_801A46D0
    li r4, 0x0
    L_801A46D0:
    subf r0, r4, r5
    mr r3, r31
    extsh r25, r0
    bl fn_800374DC
    lbz r0, 0x1a8(r30)
    mr r3, r30
    extsb r0, r0
    add r24, r24, r0
    bl fn_8003A5C0
    extsb r0, r3
    cmpw r24, r0
    ble L_801A470C
    mr r3, r30
    bl fn_8003A5C0
    extsb r24, r3
    L_801A470C:
    lbz r0, 0x1a8(r30)
    extsb r0, r0
    subf r0, r0, r24
    extsh r4, r0
    cmpw r4, r25
    ble L_801A4728
    mr r4, r25
    L_801A4728:
    extsh. r0, r4
    beq L_801A4740
    addi r3, r29, 0x8a0
    extsb r5, r4
    li r4, 0x5f
    bl fn_80033358
    L_801A4740:
    mr r3, r30
    mr r4, r24
    bl fn_800374DC
    neg r0, r25
    addi r3, r29, 0x8a0
    extsb r5, r0
    li r4, 0x66
    bl fn_80033358
    mr r4, r23
    addi r3, r29, 0x8a0
    li r5, 0x0
    bl fn_80033358
    mr r3, r30
    bl fn_801A5DA0
    addi r3, r29, 0x8a0
    bl fn_80033160
    mr r3, r22
    bl fn_80033410
    lbz r0, 0x1a8(r29)
    extsb. r0, r0
    bne L_801A479C
    li r0, 0x1
    b L_801A47B4
    L_801A479C:
    lbz r0, 0x488(r29)
    extsb. r0, r0
    bne L_801A47B0
    li r0, 0x1
    b L_801A47B4
    L_801A47B0:
    li r0, 0x0
    L_801A47B4:
    clrlwi. r0, r0, 24
    bne L_801A4994
    mr r3, r30
    bl fn_801A5D84
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A47DC
    addi r21, r21, 0x1
    L_801A47D4:
    cmpw r21, r28
    blt L_801A456C
    L_801A47DC:
    lbz r0, 0x2cc(r30)
    cmplwi r0, 0x0
    beq L_801A4994
    lha r0, 0x2ce(r30)
    cmpwi r0, 0x2
    blt L_801A4994
    mr r3, r31
    bl fn_801A5D84
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A4994
    lha r3, 0x2ce(r30)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2ce(r30)
    lha r0, 0x2ce(r30)
    cmpwi r0, 0x7f
    ble L_801A4830
    li r0, 0x7f
    sth r0, 0x2ce(r30)
    L_801A4830:
    addi r3, r29, 0x8a0
    li r4, 0x24
    li r5, 0x0
    bl fn_80033358
    mr r3, r29
    mr r4, r30
    mr r5, r31
    li r6, 0x0
    bl fn_801A3DAC
    addi r3, r29, 0x8a0
    li r4, 0x56
    bl fn_80033180
    addi r3, r29, 0x8a0
    li r4, 0x49
    li r5, 0x0
    bl fn_80033358
    addi r3, r29, 0x8a0
    bl fn_80033160
    lbz r0, 0xca4(r29)
    addi r3, r29, 0x8a0
    li r4, 0x57
    xori r0, r0, 0x1
    stb r0, 0xca4(r29)
    bl fn_80033180
    lha r3, 0x2ce(r30)
    cmpwi r3, -0x8000
    bne L_801A48B4
    lha r3, 0x29a(r30)
    lha r0, 0x298(r31)
    subf r0, r3, r0
    extsh. r3, r0
    bge L_801A48B4
    li r3, 0x0
    L_801A48B4:
    extsh. r0, r3
    beq L_801A48C4
    li r0, 0x1
    stb r0, 0x2d6(r31)
    L_801A48C4:
    lbz r5, 0x1a8(r30)
    extsh r0, r3
    extsb r5, r5
    subf. r4, r0, r5
    bge L_801A48DC
    li r4, 0x0
    L_801A48DC:
    subf r0, r4, r5
    mr r3, r30
    extsh r21, r0
    bl fn_800374DC
    lbz r22, 0x1a8(r31)
    mr r3, r31
    extsb r22, r22
    bl fn_8003A5C0
    extsb r0, r3
    cmpw r22, r0
    ble L_801A4914
    mr r3, r31
    bl fn_8003A5C0
    extsb r22, r3
    L_801A4914:
    lbz r0, 0x1a8(r31)
    extsb r0, r0
    subf r0, r0, r22
    extsh r4, r0
    cmpw r4, r21
    ble L_801A4930
    mr r4, r21
    L_801A4930:
    extsh. r0, r4
    beq L_801A4948
    addi r3, r29, 0x8a0
    extsb r5, r4
    li r4, 0x5f
    bl fn_80033358
    L_801A4948:
    mr r3, r31
    mr r4, r22
    bl fn_800374DC
    neg r0, r21
    addi r3, r29, 0x8a0
    extsb r5, r0
    li r4, 0x66
    bl fn_80033358
    addi r3, r29, 0x8a0
    li r4, 0x50
    li r5, 0x0
    bl fn_80033358
    addi r3, r29, 0x8a0
    bl fn_80033160
    b L_801A4994
    L_801A4984:
    addi r3, r29, 0x8a0
    li r4, 0x53
    li r5, 0x0
    bl fn_80033358
    L_801A4994:
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801A49A8(...) {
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
    bl fn_80033180
    addi r3, r30, 0x1bc
    li r4, 0x17
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A49F8
    mr r3, r30
    bl fn_801A6418
    L_801A49F8:
    addi r31, r30, 0x49c
    li r4, 0x17
    mr r3, r31
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A4A18
    addi r3, r30, 0x2e0
    bl fn_801A6418
    L_801A4A18:
    lwz r0, 0xcac(r30)
    rlwinm. r0, r0, 0, 22, 22
    beq L_801A4A34
    mr r3, r30
    bl fn_801A6418
    addi r3, r30, 0x2e0
    bl fn_801A6418
    L_801A4A34:
    addi r3, r30, 0x1bc
    li r4, 0x2a
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A4A68
    addi r3, r30, 0x2e0
    bl fn_801A6418
    clrlwi. r0, r3, 24
    beq L_801A4A68
    addi r3, r30, 0x8a0
    li r4, 0x16
    li r5, 0x0
    bl fn_80033358
    L_801A4A68:
    mr r3, r31
    li r4, 0x2a
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A4A9C
    mr r3, r30
    bl fn_801A6418
    clrlwi. r0, r3, 24
    beq L_801A4A9C
    addi r3, r30, 0x8a0
    li r4, 0xa
    li r5, 0x0
    bl fn_80033358
    L_801A4A9C:
    clrlwi r0, r28, 24
    cmplwi r0, 0xf
    bne L_801A4AD0
    addi r3, r30, 0x1bc
    li r4, 0x3f
    bl fn_80103664
    clrlwi. r0, r29, 24
    beq L_801A4AC4
    li r3, 0x0
    b L_801A4ACC
    L_801A4AC4:
    mr r3, r30
    bl fn_801A1CC8
    L_801A4ACC:
    stb r3, 0x2ca(r30)
    L_801A4AD0:
    mr r3, r31
    li r4, 0x3f
    bl fn_80103664
    clrlwi r0, r28, 24
    cmplwi r0, 0x15
    bne L_801A4B0C
    addi r3, r30, 0x1bc
    li r4, 0x3f
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A4B0C
    addi r3, r30, 0x8a0
    li r4, 0x3b
    li r5, 0x0
    bl fn_80033358
    L_801A4B0C:
    addi r3, r30, 0x1bc
    li r4, 0x41
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A4B34
    mr r3, r31
    li r4, 0x41
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A4BC4
    L_801A4B34:
    addi r3, r30, 0x1bc
    li r4, 0x41
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A4B58
    addi r3, r30, 0x8a0
    li r4, 0xc
    li r5, 0x0
    bl fn_80033358
    L_801A4B58:
    mr r3, r31
    li r4, 0x41
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A4B7C
    addi r3, r30, 0x8a0
    li r4, 0x18
    li r5, 0x0
    bl fn_80033358
    L_801A4B7C:
    mr r3, r30
    bl fn_801A6418
    addi r3, r30, 0x2e0
    bl fn_801A6418
    mr r3, r30
    bl fn_801A7204
    addi r3, r30, 0x2e0
    bl fn_801A7204
    addi r3, r30, 0x1bc
    li r4, 0x41
    bl fn_801036C4
    mr r3, r31
    li r4, 0x41
    bl fn_801036C4
    addi r3, r30, 0x8a0
    li r4, 0x35
    li r5, 0x0
    bl fn_80033358
    L_801A4BC4:
    mr r3, r31
    li r4, 0x29
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A4BFC
    addi r3, r30, 0x2e0
    bl fn_801A5D84
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A4BFC
    addi r3, r30, 0x8a0
    li r4, 0x36
    li r5, 0x0
    bl fn_80033358
    L_801A4BFC:
    lwz r0, 0xca8(r30)
    cmpwi r0, 0x2
    blt L_801A4C80
    mr r3, r30
    bl fn_801A5D84
    bl fn_8001C310
    lwz r4, 0x0(r3)
    li r5, 0x40
    lwz r3, 0x4(r3)
    li r0, 0x0
    and r4, r4, r5
    and r3, r3, r5
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L_801A4C44
    mr r3, r30
    bl fn_801A6384
    L_801A4C44:
    addi r3, r30, 0x2e0
    bl fn_801A5D84
    bl fn_8001C310
    lwz r4, 0x0(r3)
    li r5, 0x40
    lwz r3, 0x4(r3)
    li r0, 0x0
    and r4, r4, r5
    and r3, r3, r5
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L_801A4C80
    addi r3, r30, 0x2e0
    bl fn_801A6384
    L_801A4C80:
    lbz r0, 0x2ca(r30)
    cmplwi r0, 0x0
    beq L_801A4C9C
    addi r3, r30, 0x8a0
    li r4, 0x34
    li r5, 0x0
    bl fn_80033358
    L_801A4C9C:
    addi r3, r30, 0x8a0
    bl fn_80033160
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A4CC4(...) {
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
    bl fn_801A3DAC
    mr r3, r30
    mr r4, r31
    li r5, 0x1
    bl fn_801A49A8
    li r0, 0x0
    mr r3, r30
    stb r0, 0xca4(r30)
    mr r4, r30
    addi r5, r30, 0x2e0
    li r6, 0x0
    bl fn_801A3DAC
    addi r3, r30, 0x8a0
    li r4, 0x54
    li r5, 0x0
    bl fn_80033358
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A4D44(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_80274BA8@ha
    stw r0, 0x34(r1)
    addi r10, r6, lbl_80274BA8@l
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
    bl fn_801A7C20
    addi r3, r30, 0x2e0
    bl fn_801A7C20
    addi r3, r30, 0x5c0
    bl fn_801A7C20
    addi r3, r30, 0x8a0
    bl fn_800333E0
    li r0, 0x0
    lwz r4, 0x8(r1)
    stw r0, 0xca8(r30)
    mr r3, r30
    stw r0, 0xcac(r30)
    stw r0, 0xcb0(r30)
    stw r0, 0xcb4(r30)
    stw r0, 0xcbc(r30)
    stw r0, 0xcc0(r30)
    bl fn_801A7A20
    lbz r4, 0xc(r1)
    mr r3, r30
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003745C
    lwz r0, 0xcac(r30)
    lwz r29, 0x10(r1)
    ori r0, r0, 0x1
    cmplwi r29, 0x0
    stw r0, 0xcac(r30)
    bne L_801A4E54
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L_801A4E40
    lbz r0, 0xe(r1)
    mr r3, r30
    lwz r4, 0xca8(r30)
    extsb r5, r0
    bl fn_801A7584
    b L_801A4EDC
    L_801A4E40:
    lbz r0, 0xe(r1)
    mr r3, r30
    extsb r4, r0
    bl fn_801A7464
    b L_801A4EDC
    L_801A4E54:
    mr r3, r30
    mr r4, r29
    bl fn_801A7368
    mr r3, r29
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A4EDC
    mr r3, r30
    bl fn_801A5D84
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A4EDC
    lwz r0, 0xcac(r30)
    addi r3, r30, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r30)
    bl fn_801A5D84
    bl fn_8001CAF0
    L_801A4EDC:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L_801A4EF0
    mr r3, r30
    bl fn_801A7218
    L_801A4EF0:
    mr r3, r30
    mr r4, r31
    bl fn_801A7368
    mr r3, r31
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A4F78
    mr r3, r30
    bl fn_801A5D84
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A4F78
    lwz r0, 0xcac(r30)
    addi r3, r30, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r30)
    bl fn_801A5D84
    bl fn_8001CAF0
    L_801A4F78:
    mr r3, r30
    mr r4, r30
    li r5, 0x0
    li r6, 0x0
    bl fn_801A3DAC
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A4FA8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80274BA8@ha
    stw r0, 0x24(r1)
    addi r9, r7, lbl_80274BA8@l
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
    bl fn_801A7C20
    addi r3, r31, 0x2e0
    bl fn_801A7C20
    addi r3, r31, 0x5c0
    bl fn_801A7C20
    addi r3, r31, 0x8a0
    bl fn_800333E0
    li r0, 0x0
    lwz r4, 0x8(r1)
    stw r0, 0xca8(r31)
    mr r3, r31
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    bl fn_801A7A20
    lbz r4, 0xc(r1)
    mr r3, r31
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003745C
    lwz r0, 0xcac(r31)
    lwz r30, 0x10(r1)
    ori r0, r0, 0x1
    cmplwi r30, 0x0
    stw r0, 0xcac(r31)
    bne L_801A50AC
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L_801A5098
    lbz r0, 0xe(r1)
    mr r3, r31
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801A7584
    b L_801A5134
    L_801A5098:
    lbz r0, 0xe(r1)
    mr r3, r31
    extsb r4, r0
    bl fn_801A7464
    b L_801A5134
    L_801A50AC:
    mr r3, r31
    mr r4, r30
    bl fn_801A7368
    mr r3, r30
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A5134
    mr r3, r31
    bl fn_801A5D84
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A5134
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801A5D84
    bl fn_8001CAF0
    L_801A5134:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L_801A5148
    mr r3, r31
    bl fn_801A7218
    L_801A5148:
    mr r3, r31
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_801A3DAC
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A5174(...) {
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
    bl fn_801A7C20
    addi r3, r30, 0x2e0
    bl fn_801A7C20
    addi r3, r30, 0x5c0
    bl fn_801A7C20
    addi r3, r30, 0x8a0
    bl fn_800333E0
    li r0, 0x0
    mr r3, r30
    stw r0, 0xca8(r30)
    mr r4, r29
    stw r0, 0xcac(r30)
    stw r0, 0xcb0(r30)
    stw r0, 0xcb4(r30)
    stw r0, 0xcbc(r30)
    stw r0, 0xcc0(r30)
    bl fn_801A7A20
    addi r3, r30, 0x2e0
    bl fn_801A7974
    li r0, 0x0
    lis r3, lbl_802C8618@ha
    stw r0, 0x560(r30)
    addi r3, r3, lbl_802C8618@l
    li r4, 0x6
    bl fn_800223D0
    lis r3, lbl_802C8618@ha
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    addi r3, r3, lbl_802C8618@l
    li r6, 0x64
    li r7, 0xf
    bl fn_8001F514
    lbz r0, 0x1(r31)
    lis r3, lbl_802C8618@ha
    lbz r4, 0x0(r31)
    addi r5, r3, lbl_802C8618@l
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
    bl fn_800374DC
    li r0, 0x0
    addi r3, r30, 0x2e0
    stw r0, 0x474(r30)
    lbz r4, 0x0(r31)
    lbz r5, 0x1(r31)
    bl fn_8003745C
    lwz r0, 0xcac(r30)
    mr r3, r30
    li r5, -0x1
    ori r0, r0, 0x101
    stw r0, 0xcac(r30)
    lwz r4, 0xca8(r30)
    bl fn_801A7584
    mr r3, r30
    bl fn_801A7218
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A52B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_801A7368
    mr r3, r30
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A5354
    mr r3, r31
    bl fn_801A5D84
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A5354
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801A5D84
    bl fn_8001CAF0
    L_801A5354:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A536C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80274BA8@ha
    stw r0, 0x24(r1)
    addi r9, r7, lbl_80274BA8@l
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
    bl fn_801A7C20
    addi r3, r31, 0x2e0
    bl fn_801A7C20
    addi r3, r31, 0x5c0
    bl fn_801A7C20
    addi r3, r31, 0x8a0
    bl fn_800333E0
    li r0, 0x0
    lwz r4, 0x8(r1)
    stw r0, 0xca8(r31)
    mr r3, r31
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    bl fn_801A7A20
    lbz r4, 0xc(r1)
    mr r3, r31
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003745C
    lwz r0, 0xcac(r31)
    lwz r30, 0x10(r1)
    ori r0, r0, 0x1
    cmplwi r30, 0x0
    stw r0, 0xcac(r31)
    bne L_801A5470
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L_801A545C
    lbz r0, 0xe(r1)
    mr r3, r31
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801A7584
    b L_801A54F8
    L_801A545C:
    lbz r0, 0xe(r1)
    mr r3, r31
    extsb r4, r0
    bl fn_801A7464
    b L_801A54F8
    L_801A5470:
    mr r3, r31
    mr r4, r30
    bl fn_801A7368
    mr r3, r30
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A54F8
    mr r3, r31
    bl fn_801A5D84
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A54F8
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801A5D84
    bl fn_8001CAF0
    L_801A54F8:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L_801A550C
    mr r3, r31
    bl fn_801A7218
    L_801A550C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A5524(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r7, lbl_80274B98@ha
    lis r6, lbl_80274B88@ha
    stw r0, 0x34(r1)
    addi r11, r7, lbl_80274B98@l
    addi r7, r6, lbl_80274B88@l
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
    bl fn_801A7C20
    addi r3, r31, 0x2e0
    bl fn_801A7C20
    addi r3, r31, 0x5c0
    bl fn_801A7C20
    addi r3, r31, 0x8a0
    bl fn_800333E0
    li r0, 0x0
    lwz r4, 0x18(r1)
    stw r0, 0xca8(r31)
    mr r3, r31
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    bl fn_801A7A20
    lwz r4, 0x8(r1)
    addi r3, r31, 0x2e0
    bl fn_801A7A20
    lbz r4, 0x1c(r1)
    mr r3, r31
    lbz r0, 0x1d(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003745C
    lbz r4, 0xc(r1)
    addi r3, r31, 0x2e0
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003745C
    lis r3, lbl_802C8618@ha
    li r4, 0x6
    addi r3, r3, lbl_802C8618@l
    bl fn_800223D0
    lis r3, lbl_802C8618@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802C8618@l
    li r6, 0x64
    li r7, 0xf
    bl fn_8001F514
    lbz r0, 0x47f(r31)
    lis r4, lbl_802C8618@ha
    lbz r3, 0x47e(r31)
    addi r4, r4, lbl_802C8618@l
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
    bne L_801A56D8
    lbz r0, 0x1f(r1)
    cmplwi r0, 0x0
    bne L_801A56C4
    lbz r0, 0x1e(r1)
    mr r3, r31
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801A7584
    b L_801A5760
    L_801A56C4:
    lbz r0, 0x1e(r1)
    mr r3, r31
    extsb r4, r0
    bl fn_801A7464
    b L_801A5760
    L_801A56D8:
    mr r3, r31
    mr r4, r30
    bl fn_801A7368
    mr r3, r30
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A5760
    mr r3, r31
    bl fn_801A5D84
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A5760
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801A5D84
    bl fn_8001CAF0
    L_801A5760:
    lwz r4, 0x10(r1)
    cmplwi r4, 0x0
    bne L_801A57A4
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L_801A5790
    lbz r0, 0xe(r1)
    addi r3, r31, 0x2e0
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801A7584
    b L_801A57AC
    L_801A5790:
    lbz r0, 0xe(r1)
    addi r3, r31, 0x2e0
    extsb r4, r0
    bl fn_801A7464
    b L_801A57AC
    L_801A57A4:
    addi r3, r31, 0x2e0
    bl fn_801A7368
    L_801A57AC:
    mr r4, r31
    addi r3, r31, 0x2e0
    bl fn_801A7750
    lbz r0, 0x24(r1)
    cmplwi r0, 0x0
    beq L_801A57CC
    mr r3, r31
    bl fn_801A7218
    L_801A57CC:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L_801A57E0
    addi r3, r31, 0x2e0
    bl fn_801A7218
    L_801A57E0:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A57F8(...) {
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
    bl fn_801A7C20
    addi r3, r29, 0x2e0
    bl fn_801A7C20
    addi r3, r29, 0x5c0
    bl fn_801A7C20
    addi r3, r29, 0x8a0
    bl fn_800333E0
    li r0, 0x0
    lwz r4, 0x0(r30)
    stw r0, 0xca8(r29)
    mr r3, r29
    stw r0, 0xcac(r29)
    stw r0, 0xcb0(r29)
    stw r0, 0xcb4(r29)
    stw r0, 0xcbc(r29)
    stw r0, 0xcc0(r29)
    bl fn_801A7A20
    lwz r4, 0x0(r31)
    addi r3, r29, 0x2e0
    bl fn_801A7A20
    lbz r4, 0x4(r30)
    mr r3, r29
    lbz r0, 0x5(r30)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003745C
    lbz r4, 0x4(r31)
    addi r3, r29, 0x2e0
    lbz r0, 0x5(r31)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003745C
    lis r3, lbl_802C8618@ha
    li r4, 0x6
    addi r3, r3, lbl_802C8618@l
    bl fn_800223D0
    lis r3, lbl_802C8618@ha
    lbz r4, 0x19e(r29)
    lbz r5, 0x19f(r29)
    addi r3, r3, lbl_802C8618@l
    li r6, 0x64
    li r7, 0xf
    bl fn_8001F514
    lbz r0, 0x47f(r29)
    lis r4, lbl_802C8618@ha
    lbz r3, 0x47e(r29)
    addi r4, r4, lbl_802C8618@l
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
    bne L_801A5944
    lbz r0, 0x7(r30)
    cmplwi r0, 0x0
    bne L_801A5930
    lbz r0, 0x6(r30)
    mr r3, r29
    lwz r4, 0xca8(r29)
    extsb r5, r0
    bl fn_801A7584
    b L_801A59CC
    L_801A5930:
    lbz r0, 0x6(r30)
    mr r3, r29
    extsb r4, r0
    bl fn_801A7464
    b L_801A59CC
    L_801A5944:
    mr r3, r29
    mr r4, r28
    bl fn_801A7368
    mr r3, r28
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A59CC
    mr r3, r29
    bl fn_801A5D84
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A59CC
    lwz r0, 0xcac(r29)
    addi r3, r29, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r29)
    bl fn_801A5D84
    bl fn_8001CAF0
    L_801A59CC:
    lwz r4, 0x8(r31)
    cmplwi r4, 0x0
    bne L_801A5A10
    lbz r0, 0x7(r31)
    cmplwi r0, 0x0
    bne L_801A59FC
    lbz r0, 0x6(r31)
    addi r3, r29, 0x2e0
    lwz r4, 0xca8(r29)
    extsb r5, r0
    bl fn_801A7584
    b L_801A5A18
    L_801A59FC:
    lbz r0, 0x6(r31)
    addi r3, r29, 0x2e0
    extsb r4, r0
    bl fn_801A7464
    b L_801A5A18
    L_801A5A10:
    addi r3, r29, 0x2e0
    bl fn_801A7368
    L_801A5A18:
    mr r4, r29
    addi r3, r29, 0x2e0
    bl fn_801A7750
    lbz r0, 0xc(r30)
    cmplwi r0, 0x0
    beq L_801A5A38
    mr r3, r29
    bl fn_801A7218
    L_801A5A38:
    lbz r0, 0xc(r31)
    cmplwi r0, 0x0
    beq L_801A5A4C
    addi r3, r29, 0x2e0
    bl fn_801A7218
    L_801A5A4C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A5A6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801A7C20
    addi r3, r31, 0x2e0
    bl fn_801A7C20
    addi r3, r31, 0x5c0
    bl fn_801A7C20
    addi r3, r31, 0x8a0
    bl fn_800333E0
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
