extern void fn_8010274C(...);
extern void fn_8005BB50(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_8026D258;
extern unsigned char lbl_80329BE4;
extern unsigned char lbl_803653B8;

asm void fn_8010274C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8026D258@ha
    stw r0, 0x54(r1)
    addi r3, r1, 0x8
    addi r4, r4, lbl_8026D258@l
    bl fn_8022EB38
    addi r3, r1, 0x8
    bl fn_8005BB50
    lis r4, lbl_80329BE4@ha
    addi r7, r4, lbl_80329BE4@l
    stw r3, 0x4(r7)
    lhz r4, 0x8(r3)
    lhz r0, 0xa(r3)
    add r0, r4, r0
    sth r0, 0x12(r3)
    sth r0, 0x10(r3)
    lhz r6, 0x22(r3)
    lwz r0, 0x24(r3)
    lwz r4, 0x4(r7)
    subf r0, r6, r0
    srwi r5, r0, 4
    subi r0, r5, 0x1
    stw r5, 0x8(r7)
    slwi r0, r0, 4
    add r5, r6, r0
    add r5, r4, r5
    b L_801027CC
    L_801027BC:
    lwz r4, 0x8(r7)
    subi r5, r5, 0x10
    subi r0, r4, 0x1
    stw r0, 0x8(r7)
    L_801027CC:
    lhz r0, 0x0(r5)
    cmplwi r0, 0x0
    beq L_801027BC
    lhz r0, 0x22(r3)
    lis r3, lbl_80329BE4@ha
    lwz r5, 0x4(r7)
    addi r4, r3, lbl_80329BE4@l
    stw r4, lbl_803653B8(r0)
    li r3, 0x1
    add r0, r5, r0
    stw r0, 0xc(r4)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
