extern void fn_801CDA78(...);
extern void fn_8000C158(...);
extern void fn_8005B9A4(...);
extern void fn_8006E180(...);
extern unsigned char lbl_80279A08;
extern unsigned char lbl_8032FD38;

asm void fn_801CDA78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032FD38@ha
    stw r0, 0x14(r1)
    addi r0, r4, lbl_8032FD38@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r5, 0x30(r3)
    lis r3, lbl_80279A08@ha
    addi r3, r3, lbl_80279A08@l
    mulli r4, r5, 0x15c
    addi r3, r3, 0x13e
    add r31, r0, r4
    bl fn_8005B9A4
    rlwinm. r0, r3, 0, 18, 18
    beq L_801CDACC
    addi r3, r31, 0x12c
    bl fn_8005B9A4
    rlwinm. r0, r3, 0, 18, 18
    bne L_801CDAD4
    L_801CDACC:
    li r0, 0x0
    b L_801CDAF8
    L_801CDAD4:
    lis r4, lbl_80279A08@ha
    mr r3, r31
    addi r4, r4, lbl_80279A08@l
    addi r4, r4, 0x13e
    bl fn_8006E180
    addi r3, r31, 0x4
    addi r4, r31, 0x12c
    bl fn_8006E180
    li r0, 0x1
    L_801CDAF8:
    clrlwi. r0, r0, 24
    beq L_801CDB08
    mr r3, r30
    bl fn_8000C158
    L_801CDB08:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
