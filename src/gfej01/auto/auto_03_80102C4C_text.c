extern void fn_80102C4C(...);
extern void fn_8005BB50(...);
extern void fn_8022EB38(...);

asm void fn_80102C4C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_8022EB38
    addi r3, r1, 0x8
    bl fn_8005BB50
    stw r3, 0x4(r31)
    lwz r5, 0x4(r31)
    lhz r3, 0x8(r5)
    lhz r0, 0xa(r5)
    add r0, r3, r0
    sth r0, 0x12(r5)
    sth r0, 0x10(r5)
    lhz r3, 0x22(r5)
    lwz r0, 0x24(r5)
    subf r0, r3, r0
    srwi r0, r0, 4
    stw r0, 0x8(r31)
    lwz r3, 0x8(r31)
    lhz r4, 0x22(r5)
    subi r0, r3, 0x1
    lwz r3, 0x4(r31)
    slwi r0, r0, 4
    add r4, r4, r0
    add r4, r3, r4
    b L_80102CD0
    L_80102CC0:
    lwz r3, 0x8(r31)
    subi r4, r4, 0x10
    subi r0, r3, 0x1
    stw r0, 0x8(r31)
    L_80102CD0:
    lhz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80102CC0
    lwz r3, 0x4(r31)
    lhz r0, 0x22(r5)
    add r0, r3, r0
    stw r0, 0xc(r31)
    lwz r3, 0x4(r31)
    lwz r31, 0x4c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
