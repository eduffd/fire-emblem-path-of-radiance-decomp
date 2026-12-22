extern void fn_8014A65C(...);
extern void fn_8014A66C(...);
extern void fn_8014A680(...);
extern void fn_8014A6C8(...);

asm void fn_8014A65C(...) {
    nofralloc
    clrlwi r0, r4, 24
    add r3, r3, r0
    stb r5, 0x14(r3)
    blr
}

asm void fn_8014A66C(...) {
    nofralloc
    stb r4, 0x14(r3)
    stb r5, 0x15(r3)
    stb r6, 0x16(r3)
    stb r7, 0x17(r3)
    blr
}

asm void fn_8014A680(...) {
    nofralloc
    lwz r0, 0x18(r3)
    subf. r5, r0, r4
    bge L_8014A6A0
    lwz r5, 0x6c(r3)
    subf r0, r4, r0
    add r0, r5, r0
    stw r0, 0x6c(r3)
    b L_8014A6AC
    L_8014A6A0:
    lwz r0, 0x68(r3)
    add r0, r0, r5
    stw r0, 0x68(r3)
    L_8014A6AC:
    lis r5, 0x99
    subi r0, r5, 0x6981
    cmpw r4, r0
    ble L_8014A6C0
    mr r4, r0
    L_8014A6C0:
    stw r4, 0x18(r3)
    blr
}

asm void fn_8014A6C8(...) {
    nofralloc
    lbz r5, 0x10(r3)
    clrlwi r0, r4, 24
    cmplw r5, r0
    beqlr
    stb r5, 0x51e(r3)
    stb r4, 0x10(r3)
    blr
}
