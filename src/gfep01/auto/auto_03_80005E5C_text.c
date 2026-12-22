extern void fn_80005E5C(...);
extern void OSGetResetCode(...);

asm void fn_80005E5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetResetCode
    srwi. r0, r3, 31
    bne L_80005E7C
    li r3, 0x0
    b L_80005E8C
    L_80005E7C:
    bl OSGetResetCode
    rlwinm r0, r3, 0, 15, 15
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    L_80005E8C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
