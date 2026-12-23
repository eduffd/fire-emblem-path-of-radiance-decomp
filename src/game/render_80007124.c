
extern int lbl_80366DA4;
extern int lbl_80367140;
extern float lbl_80368B90;

asm void Prim2DSetText(...) {
    nofralloc
    lwz r5, lbl_80367140(r0)
    cmplwi r3, 0x0
    li r6, 0x1
    lwz r4, 0xc(r5)
    lwz r7, 0x4(r4)
    bne L7148
    la r3, lbl_80366DA4
    b L7148
    L7144:
    addi r6, r6, 0x1
    L7148:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    extsb. r0, r0
    bne L7144
    addi r0, r6, 0x3
    subf r3, r6, r3
    rlwinm r6, r0, 0, 24, 29
    cmplwi r6, 0xd4
    ble L7170
    li r6, 0xd4
    L7170:
    lwz r4, 0x8(r5)
    add r0, r4, r6
    stw r0, 0x8(r5)
    b L7190
    L7180:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L7190:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L7180
    li r3, 0x0
    clrlwi r0, r6, 24
    stb r3, 0x0(r4)
    lbz r3, 0x5(r7)
    add r0, r3, r0
    stb r0, 0x5(r7)
    lbz r0, 0xc(r7)
    stb r0, 0x18(r7)
    lbz r0, 0xd(r7)
    stb r0, 0x19(r7)
    lbz r0, 0xe(r7)
    stb r0, 0x1a(r7)
    lbz r0, 0xf(r7)
    stb r0, 0x1b(r7)
    blr
}

asm void fn_800071D8(...) {
    nofralloc
    lfs f0, lbl_80368B90(r0)
    clrlwi r0, r3, 24
    stwu r1, -0x10(r1)
    cntlzw r0, r0
    fmuls f0, f0, f1
    extrwi r0, r0, 1, 26
    lwz r3, lbl_80367140(r0)
    fctiwz f0, f0
    lwz r4, 0xc(r3)
    neg r3, r0
    lwz r4, 0x4(r4)
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh r0, r0
    andc r0, r0, r3
    sth r0, 0x26(r4)
    addi r1, r1, 0x10
    blr
}

asm void fn_80007220(...) {
    nofralloc
    lfs f0, lbl_80368B90(r0)
    clrlwi r0, r3, 24
    stwu r1, -0x10(r1)
    cntlzw r0, r0
    fmuls f0, f0, f1
    extrwi r0, r0, 1, 26
    lwz r3, lbl_80367140(r0)
    fctiwz f0, f0
    lwz r4, 0xc(r3)
    neg r3, r0
    lwz r4, 0x4(r4)
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh r0, r0
    andc r0, r0, r3
    sth r0, 0x24(r4)
    addi r1, r1, 0x10
    blr
}