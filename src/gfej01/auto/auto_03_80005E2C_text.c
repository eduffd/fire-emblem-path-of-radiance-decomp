extern void fn_80005E2C(...);
extern void OSGetResetCode(...);
extern unsigned char lbl_80365C9C;

asm void fn_80005E2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetResetCode
    srwi. r0, r3, 31
    bne L_80005E4C
    li r3, 0x0
    b L_80005E88
    L_80005E4C:
    lwz r4, lbl_80365C9C(r0)
    li r3, 0x1
    rlwinm. r0, r4, 0, 15, 15
    beq L_80005E70
    bl OSGetResetCode
    rlwinm r0, r3, 0, 30, 30
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    b L_80005E88
    L_80005E70:
    rlwinm. r0, r4, 0, 13, 14
    beq L_80005E88
    bl OSGetResetCode
    rlwinm r0, r3, 0, 26, 26
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    L_80005E88:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
