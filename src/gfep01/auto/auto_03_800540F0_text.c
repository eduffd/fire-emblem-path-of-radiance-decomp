extern void fn_800540F0(...);
extern void fn_80007480(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CB4(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C2B0(...);
extern void fn_800533E8(...);
extern void fn_8005449C(...);
extern void fn_80054A70(...);
extern void fn_8005A124(...);
extern void fn_8005E56C(...);
extern void fn_8005F6D8(...);
extern void fn_8005F708(...);
extern void fn_8005FF88(...);
extern void fn_80060904(...);
extern void fn_8006CC90(...);
extern void fn_800AA4A0(...);
extern unsigned char lbl_80377394;
extern unsigned char lbl_8037739C;
extern unsigned char lbl_803773A0;
extern unsigned char lbl_803773D4;
extern unsigned char lbl_803773D8;

asm void fn_800540F0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    lwz r3, 0x30(r3)
    lwz r4, 0x8(r3)
    lwz r31, 0x5c(r3)
    rlwinm. r0, r4, 0, 26, 27
    bne L_80054128
    li r0, 0x1
    b L_80054158
    L_80054128:
    rlwinm. r0, r4, 0, 27, 27
    beq L_80054138
    li r0, 0x0
    b L_80054158
    L_80054138:
    rlwinm. r0, r4, 0, 26, 26
    beq L_80054154
    bl fn_800AA4A0
    clrlwi. r0, r3, 24
    bne L_80054154
    li r0, 0x0
    b L_80054158
    L_80054154:
    li r0, 0x1
    L_80054158:
    clrlwi. r0, r0, 24
    beq L_80054480
    lwz r3, 0x30(r30)
    lwz r0, 0x8(r3)
    extrwi. r4, r0, 1, 3
    beq L_8005424C
    lwz r5, 0x18(r30)
    cmplwi r5, 0x0
    beq L_8005424C
    oris r0, r0, 0x1000
    stw r0, 0x8(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lwz r0, 0x30(r4)
    stw r0, 0x30(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lwz r0, 0x34(r4)
    stw r0, 0x34(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f1, 0xc(r4)
    lfs f0, 0x10(r4)
    stfs f1, 0xc(r1)
    lfs f1, 0x14(r4)
    lwz r0, 0xc(r1)
    stfs f0, 0x10(r1)
    stw r0, 0x18(r1)
    lwz r0, 0x10(r1)
    lfs f0, 0x18(r1)
    stfs f1, 0x14(r1)
    stw r0, 0x1c(r1)
    lwz r0, 0x14(r1)
    stfs f0, 0xc(r3)
    lfs f0, 0x1c(r1)
    lwz r3, 0x30(r30)
    stw r0, 0x20(r1)
    stfs f0, 0x10(r3)
    lfs f0, 0x20(r1)
    lwz r3, 0x30(r30)
    stfs f0, 0x14(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f0, 0x18(r4)
    stfs f0, 0x18(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f0, 0x20(r4)
    stfs f0, 0x20(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f0, 0x24(r4)
    stfs f0, 0x24(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f0, 0x28(r4)
    stfs f0, 0x28(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lbz r0, 0x3(r4)
    stb r0, 0x3(r3)
    L_8005424C:
    lwz r4, 0x30(r30)
    li r29, 0xff
    lbz r3, 0x3(r4)
    extsb. r3, r3
    ble L_800542BC
    subi r3, r3, 0x1
    lis r0, 0x4330
    stb r3, 0x3(r4)
    lfd f4, lbl_803773A0(r0)
    lwz r3, 0x30(r30)
    stw r0, 0x28(r1)
    lbz r0, 0x3(r3)
    lfs f1, lbl_80377394(r0)
    extsb r0, r0
    lfs f2, lbl_803773D4(r0)
    xoris r0, r0, 0x8000
    lfs f3, lbl_803773D8(r0)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl fn_8005A124
    fctiwz f0, f1
    stfd f0, 0x30(r1)
    lwz r29, 0x34(r1)
    cmpwi r29, 0x0
    bne L_800542BC
    mr r3, r30
    bl fn_8000C2B0
    L_800542BC:
    lwz r4, 0x30(r30)
    mr r3, r31
    lwz r0, 0x38(r4)
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005F708
    lbz r0, 0xb(r1)
    lis r3, 0x8081
    subi r4, r3, 0x7f7f
    mr r3, r31
    mullw r0, r0, r29
    mulhw r4, r4, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r4, r0, 24
    bl fn_8005F6D8
    mr r3, r31
    bl fn_8005E56C
    lwz r3, 0x30(r30)
    lwz r4, 0x8(r3)
    rlwinm. r0, r4, 0, 4, 4
    beq L_80054350
    lwz r12, 0x3c(r3)
    cmplwi r12, 0x0
    beq L_8005433C
    mr r3, r30
    mtctr r12
    bctrl
    L_8005433C:
    lwz r3, 0x30(r30)
    lwz r0, 0x8(r3)
    rlwinm r0, r0, 0, 5, 3
    stw r0, 0x8(r3)
    b L_80054360
    L_80054350:
    rlwinm. r0, r4, 0, 20, 20
    bne L_80054360
    mr r3, r31
    bl fn_8005FF88
    L_80054360:
    lwz r3, 0x30(r30)
    lwz r12, 0x40(r3)
    cmplwi r12, 0x0
    beq L_80054388
    mr r3, r30
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L_80054390
    L_80054388:
    mr r3, r30
    bl fn_800533E8
    L_80054390:
    mr r3, r31
    bl fn_80060904
    lwz r3, 0x30(r30)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L_800543C4
    lwz r3, 0x2c(r3)
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 30
    bne L_800543C4
    mr r3, r31
    bl fn_8006CC90
    b L_8005443C
    L_800543C4:
    bl fn_8000A380
    lwz r3, 0x30(r30)
    lis r0, 0x4330
    lfs f1, lbl_80377394(r0)
    lfs f0, 0x1c(r3)
    stw r0, 0x28(r1)
    fmr f2, f1
    fctiwz f0, f0
    lfd f3, lbl_803773A0(r0)
    lfs f4, lbl_8037739C(r0)
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f3, f0, f3
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A29C
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0xb
    bl fn_800079D8
    lis r3, fn_8005449C@ha
    mr r4, r31
    addi r3, r3, fn_8005449C@l
    bl fn_80007480
    bl fn_800079C4
    L_8005443C:
    mr r3, r30
    bl fn_80054A70
    lwz r4, 0x30(r30)
    lwz r0, 0x8(r4)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80054480
    lwz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80054480
    lbz r3, 0x4(r4)
    extsb. r0, r3
    blt L_80054478
    subi r0, r3, 0x1
    stb r0, 0x4(r4)
    b L_80054480
    L_80054478:
    mr r3, r30
    bl fn_8000C2B0
    L_80054480:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
