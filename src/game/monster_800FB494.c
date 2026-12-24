
extern void fn_80015610(...);
extern void strcmp(...);
extern unsigned char BMapMenuState[];
extern int lbl_803678F8;

asm void fn_800FB494(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, BMapMenuState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, lbl_803678F8(r0)
    lwz r4, 0x188(r28)
    lwz r30, 0x14(r3)
    lwz r29, BMapMenuState@l(r5)
    lwz r31, 0x0(r4)
    b LFB4E8
    LFB4D0:
    mr r4, r31
    bl strcmp
    cmpwi r3, 0x0
    bne LFB4E8
    li r0, 0x1
    b LFB4FC
    LFB4E8:
    lwz r3, 0x0(r30)
    addi r30, r30, 0x4
    cmplwi r3, 0x0
    bne LFB4D0
    li r0, 0x0
    LFB4FC:
    clrlwi. r0, r0, 24
    beq LFB50C
    li r3, 0x0
    b LFB528
    LFB50C:
    lwz r3, 0x190(r28)
    lwz r4, 0x190(r29)
    bl fn_80015610
    clrlwi r0, r3, 24
    subfic r0, r0, 0x1
    cntlzw r0, r0
    srwi r3, r0, 5
    LFB528:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
