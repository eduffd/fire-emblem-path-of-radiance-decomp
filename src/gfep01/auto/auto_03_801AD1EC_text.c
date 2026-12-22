extern void fn_801AD1EC(...);
extern void fn_801AD264(...);
extern void fn_8000C2B0(...);
extern void fn_80057BE4(...);
extern void fn_80057FD4(...);
extern void fn_80057FDC(...);
extern void fn_80058010(...);
extern void fn_80058018(...);
extern void fn_80059388(...);
extern void fn_8005C538(...);
extern void fn_8005C74C(...);
extern void fn_8006FB14(...);
extern void fn_8008A234(...);
extern void fn_800C48D4(...);
extern void fn_801AD7B8(...);
extern void fn_801B0050(...);
extern void fn_801E6578(...);
extern unsigned char lbl_80285418;
extern unsigned char lbl_802A13E8;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80379350;
extern unsigned char lbl_80379354;

asm void fn_801AD1EC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_80285418@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_80285418@l
    addi r4, r5, 0x339
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0x341
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_801AD250
    addi r3, r31, 0x50
    addi r4, r1, 0x8
    bl fn_8006FB14
    lis r3, fn_801B0050@ha
    mr r4, r31
    addi r3, r3, fn_801B0050@l
    bl fn_80059388
    stw r3, 0x6c(r31)
    mr r3, r31
    bl fn_8000C2B0
    L_801AD250:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801AD264(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_80285418@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_80285418@l
    addi r4, r5, 0x339
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0x341
    bl fn_8008A234
    li r8, 0x0
    lis r3, lbl_802A13E8@ha
    stb r8, 0x30(r31)
    li r10, 0x15
    addi r5, r3, lbl_802A13E8@l
    lfs f0, lbl_80379350(r0)
    sth r8, 0x32(r31)
    mulli r3, r10, 0xc
    li r7, 0x14
    sth r8, 0x34(r31)
    li r6, 0x7f
    li r4, 0x1
    subfic r0, r10, 0x16
    stb r8, 0x3d(r31)
    add r3, r5, r3
    stb r8, 0x36(r31)
    stfs f0, 0x38(r31)
    stb r8, 0x3c(r31)
    stb r8, 0x3d(r31)
    stfs f0, 0x40(r31)
    sth r7, 0x44(r31)
    sth r6, 0x46(r31)
    stb r4, 0x0(r5)
    stb r4, 0xc(r5)
    stb r4, 0x18(r5)
    stb r4, 0x24(r5)
    stb r4, 0x30(r5)
    stb r4, 0x3c(r5)
    stb r4, 0x48(r5)
    stb r4, 0x54(r5)
    stb r4, 0x60(r5)
    stb r4, 0x6c(r5)
    stb r4, 0x78(r5)
    stb r4, 0x84(r5)
    stb r4, 0x90(r5)
    stb r4, 0x9c(r5)
    stb r4, 0xa8(r5)
    stb r4, 0xb4(r5)
    stb r4, 0xc0(r5)
    stb r4, 0xcc(r5)
    stb r4, 0xd8(r5)
    stb r4, 0xe4(r5)
    stb r4, 0xf0(r5)
    mtctr r0
    cmpwi r10, 0x16
    bge L_801AD354
    L_801AD348:
    stb r4, 0x0(r3)
    addi r3, r3, 0xc
    bdnz L_801AD348
    L_801AD354:
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    bl fn_801E6578
    clrlwi. r0, r3, 24
    bne L_801AD384
    li r0, 0x15
    lis r3, lbl_802A13E8@ha
    stb r0, 0x31(r31)
    addi r3, r3, lbl_802A13E8@l
    li r0, 0x0
    stb r0, 0xfc(r3)
    b L_801AD38C
    L_801AD384:
    li r0, 0x16
    stb r0, 0x31(r31)
    L_801AD38C:
    mr r3, r31
    bl fn_801AD7B8
    li r3, 0x58
    bl fn_800C48D4
    mr. r0, r3
    beq L_801AD3B0
    li r4, 0x8
    bl fn_80057BE4
    mr r0, r3
    L_801AD3B0:
    stw r0, 0x54(r31)
    li r4, 0x22a
    li r5, 0x7e
    lwz r3, 0x54(r31)
    bl fn_80058018
    lwz r3, 0x54(r31)
    li r4, 0x0
    bl fn_80057FDC
    lwz r3, 0x54(r31)
    li r4, 0x1
    bl fn_80057FD4
    lwz r3, 0x54(r31)
    lfs f1, lbl_80379354(r0)
    bl fn_80058010
    li r3, 0x58
    bl fn_800C48D4
    mr. r0, r3
    beq L_801AD404
    li r4, 0x4
    bl fn_80057BE4
    mr r0, r3
    L_801AD404:
    stw r0, 0x58(r31)
    li r4, 0x22a
    li r5, 0x176
    lwz r3, 0x58(r31)
    bl fn_80058018
    lwz r3, 0x58(r31)
    li r4, 0x0
    bl fn_80057FDC
    lwz r3, 0x58(r31)
    li r4, 0x1
    bl fn_80057FD4
    lwz r3, 0x58(r31)
    lfs f1, lbl_80379354(r0)
    bl fn_80058010
    addi r3, r1, 0x8
    bl fn_8005C74C
    li r0, 0x0
    stb r0, 0x69(r31)
    stw r0, 0x50(r31)
    lwz r31, 0x4c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
