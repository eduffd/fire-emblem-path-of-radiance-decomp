
extern int lbl_80367100;

asm void fn_80005720(...) {
    nofralloc
    rlwinm. r5, r3, 0, 27, 27
    clrlwi r0, r3, 16
    beq L05740
    lwz r5, lbl_80367100(r0)
    lbz r3, 0x18(r5)
    cntlzw r3, r3
    srwi r3, r3, 5
    stb r3, 0x18(r5)
    L05740:
    lwz r5, lbl_80367100(r0)
    lbz r3, 0x16(r5)
    cmplwi r3, 0x0
    beq L0579c
    extsb r4, r4
    lha r3, 0x10(r5)
    srawi r4, r4, 3
    addze r4, r4
    subf r3, r4, r3
    sth r3, 0x10(r5)
    lwz r4, lbl_80367100(r0)
    lha r3, 0x10(r4)
    cmpwi r3, 0x10
    bge L05780
    li r3, 0x10
    sth r3, 0x10(r4)
    L05780:
    lwz r5, lbl_80367100(r0)
    lha r3, 0xe(r5)
    lha r4, 0x10(r5)
    subi r3, r3, 0x10
    cmpw r4, r3
    ble L0579c
    sth r3, 0x10(r5)
    L0579c:
    clrlwi. r3, r0, 28
    beqlr
    lwz r6, lbl_80367100(r0)
    lbz r3, 0x16(r6)
    cmplwi r3, 0x0
    beq L0598c
    lha r5, 0x14(r6)
    lha r3, 0x3a(r6)
    lha r4, 0x6(r6)
    subf. r7, r5, r3
    lha r3, 0x38(r6)
    subf r8, r4, r3
    bge L057d4
    li r7, 0x0
    L057d4:
    rlwinm. r3, r0, 0, 28, 28
    beq L057f8
    cmpwi r7, 0x0
    ble L057f8
    cmpw r7, r8
    ble L057f8
    lha r3, 0x3a(r6)
    subi r3, r3, 0x1
    sth r3, 0x3a(r6)
    L057f8:
    rlwinm. r3, r0, 0, 29, 29
    beq L0582c
    lwz r4, lbl_80367100(r0)
    lha r3, 0x3a(r4)
    addi r3, r3, 0x1
    sth r3, 0x3a(r4)
    lwz r5, lbl_80367100(r0)
    lha r4, 0x3a(r5)
    lha r3, 0x38(r5)
    cmpw r4, r3
    bne L0582c
    li r3, 0x0
    stb r3, 0x16(r5)
    L0582c:
    clrlwi. r3, r0, 31
    beq L058c8
    li r3, 0x2
    li r5, 0x0
    mtctr r3
    L05840:
    cmpwi r7, 0x0
    ble L05860
    cmpw r7, r8
    ble L05860
    lwz r4, lbl_80367100(r0)
    lha r3, 0x3a(r4)
    subi r3, r3, 0x1
    sth r3, 0x3a(r4)
    L05860:
    cmpwi r7, 0x0
    ble L05880
    cmpw r7, r8
    ble L05880
    lwz r4, lbl_80367100(r0)
    lha r3, 0x3a(r4)
    subi r3, r3, 0x1
    sth r3, 0x3a(r4)
    L05880:
    cmpwi r7, 0x0
    ble L058a0
    cmpw r7, r8
    ble L058a0
    lwz r4, lbl_80367100(r0)
    lha r3, 0x3a(r4)
    subi r3, r3, 0x1
    sth r3, 0x3a(r4)
    L058a0:
    cmpwi r7, 0x0
    ble L058c0
    cmpw r7, r8
    ble L058c0
    lwz r4, lbl_80367100(r0)
    lha r3, 0x3a(r4)
    subi r3, r3, 0x1
    sth r3, 0x3a(r4)
    L058c0:
    addi r5, r5, 0x3
    bdnz L05840
    L058c8:
    rlwinm. r0, r0, 0, 30, 30
    beqlr
    li r0, 0x2
    li r6, 0x0
    li r3, 0x0
    mtctr r0
    L058e0:
    lwz r5, lbl_80367100(r0)
    lha r4, 0x3a(r5)
    addi r0, r4, 0x1
    sth r0, 0x3a(r5)
    lwz r5, lbl_80367100(r0)
    lha r4, 0x3a(r5)
    lha r0, 0x38(r5)
    cmpw r4, r0
    bne L05908
    stb r3, 0x16(r5)
    L05908:
    lwz r5, lbl_80367100(r0)
    lha r4, 0x3a(r5)
    addi r0, r4, 0x1
    sth r0, 0x3a(r5)
    lwz r5, lbl_80367100(r0)
    lha r4, 0x3a(r5)
    lha r0, 0x38(r5)
    cmpw r4, r0
    bne L05930
    stb r3, 0x16(r5)
    L05930:
    lwz r5, lbl_80367100(r0)
    lha r4, 0x3a(r5)
    addi r0, r4, 0x1
    sth r0, 0x3a(r5)
    lwz r5, lbl_80367100(r0)
    lha r4, 0x3a(r5)
    lha r0, 0x38(r5)
    cmpw r4, r0
    bne L05958
    stb r3, 0x16(r5)
    L05958:
    lwz r5, lbl_80367100(r0)
    lha r4, 0x3a(r5)
    addi r0, r4, 0x1
    sth r0, 0x3a(r5)
    lwz r5, lbl_80367100(r0)
    lha r4, 0x3a(r5)
    lha r0, 0x38(r5)
    cmpw r4, r0
    bne L05980
    stb r3, 0x16(r5)
    L05980:
    addi r6, r6, 0x3
    bdnz L058e0
    blr
    L0598c:
    rlwinm. r0, r0, 0, 28, 28
    beqlr
    li r0, 0x1
    stb r0, 0x16(r6)
    lwz r4, lbl_80367100(r0)
    lha r3, 0x38(r4)
    subi r0, r3, 0x1
    sth r0, 0x3a(r4)
    blr
}

asm void fn_800059B0(...) {
    nofralloc
    blr
}

asm void fn_800059B4(...) {
    nofralloc
    li r5, 0x0
    li r6, 0x0
    mr r4, r5
    b L059d8
    L059c4:
    lwz r3, 0x0(r3)
    addi r6, r6, 0x1
    lwzx r3, r3, r5
    addi r5, r5, 0x4
    stb r4, 0x0(r3)
    L059d8:
    lwz r3, lbl_80367100(r0)
    lha r0, 0x6(r3)
    cmpw r6, r0
    blt L059c4
    li r0, 0x0
    stw r0, 0x2c(r3)
    lwz r3, lbl_80367100(r0)
    stw r0, 0x30(r3)
    blr
}
