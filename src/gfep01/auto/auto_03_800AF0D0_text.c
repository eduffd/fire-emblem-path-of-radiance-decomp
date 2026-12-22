extern void fn_800AF0D0(...);
extern void DCFlushRange(...);
extern unsigned char lbl_80321300;

asm void fn_800AF0D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80321300@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80321300@l
    stw r31, 0xc(r1)
    lwz r12, 0x710(r3)
    cmplwi r12, 0x0
    beq L_800AF0FC
    mtctr r12
    bctrl
    L_800AF0FC:
    lis r3, lbl_80321300@ha
    addi r31, r3, lbl_80321300@l
    lwz r3, 0x488(r31)
    lwz r4, 0x48c(r31)
    bl DCFlushRange
    lis r3, lbl_80321300@ha
    lwz r5, 0x488(r31)
    addi r3, r3, lbl_80321300@l
    lwz r4, 0x48c(r31)
    addi r7, r3, 0x490
    mr r6, r7
    b L_800AF148
    L_800AF12C:
    lbz r3, 0x0(r5)
    subi r4, r4, 0x2
    lbz r0, 0x1(r5)
    addi r5, r5, 0x2
    rlwimi r0, r3, 8, 16, 23
    sth r0, 0x0(r6)
    addi r6, r6, 0x2
    L_800AF148:
    cmpwi r4, 0x0
    bne L_800AF12C
    lis r3, lbl_80321300@ha
    lwz r0, 0x48c(r31)
    addi r5, r3, lbl_80321300@l
    lhz r3, 0x484(r5)
    srwi r6, r0, 1
    lwz r0, 0x2714(r5)
    slwi r3, r3, 11
    add r3, r5, r3
    slwi r0, r0, 1
    addi r4, r3, 0x714
    add r4, r4, r0
    b L_800AF1E4
    L_800AF180:
    lha r0, 0x0(r7)
    addi r7, r7, 0x4
    sth r0, 0x0(r4)
    addi r4, r4, 0x2
    lwz r3, 0x2714(r5)
    addi r0, r3, 0x1
    cmplwi r0, 0x400
    stw r0, 0x2714(r5)
    blt L_800AF1E0
    lhz r3, 0x484(r5)
    li r4, 0x0
    stw r4, 0x2714(r5)
    addi r3, r3, 0x1
    clrlwi r0, r3, 16
    sth r3, 0x484(r5)
    cmplwi r0, 0x4
    blt L_800AF1C8
    sth r4, 0x484(r5)
    L_800AF1C8:
    lhz r4, 0x484(r5)
    lis r3, lbl_80321300@ha
    addi r0, r3, lbl_80321300@l
    slwi r3, r4, 11
    add r3, r0, r3
    addi r4, r3, 0x714
    L_800AF1E0:
    subi r6, r6, 0x2
    L_800AF1E4:
    cmpwi r6, 0x0
    bne L_800AF180
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
