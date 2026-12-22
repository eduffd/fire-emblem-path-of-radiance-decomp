extern void fn_8015F440(...);
extern void fn_8015F47C(...);
extern void fn_8015F4DC(...);
extern void fn_8015F518(...);
extern void fn_8005AD28(...);
extern void fn_8005BBB8(...);
extern void fn_8006E024(...);
extern void fn_8006E180(...);
extern unsigned char lbl_80270E60;
extern unsigned char lbl_80365AC0;
extern unsigned char lbl_80365AC4;
extern unsigned char lbl_80365AC8;

asm void fn_8015F440(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80365AC8(r0)
    subic. r0, r3, 0x1
    stw r0, lbl_80365AC8(r0)
    bne L_8015F46C
    la r3, lbl_80365AC0
    bl fn_8006E024
    la r3, lbl_80365AC4
    bl fn_8006E024
    L_8015F46C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8015F47C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80270E60@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80270E60@l
    addi r3, r3, 0x2d
    stw r31, 0xc(r1)
    li r31, 0x0
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_8015F4C4
    lis r3, lbl_80270E60@ha
    addi r3, r3, lbl_80270E60@l
    addi r3, r3, 0x3f
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_8015F4C4
    li r31, 0x1
    L_8015F4C4:
    lwz r0, 0x14(r1)
    clrlwi r3, r31, 24
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8015F4DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80270E60@ha
    addi r3, r3, lbl_80270E60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2d
    bl fn_8005BBB8
    lis r3, lbl_80270E60@ha
    addi r3, r3, lbl_80270E60@l
    addi r3, r3, 0x3f
    bl fn_8005BBB8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8015F518(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80365AC8(r0)
    addi r0, r3, 0x1
    cmpwi r3, 0x0
    stw r0, lbl_80365AC8(r0)
    bne L_8015F560
    lis r4, lbl_80270E60@ha
    la r3, lbl_80365AC0
    addi r4, r4, lbl_80270E60@l
    addi r4, r4, 0x2d
    bl fn_8006E180
    lis r4, lbl_80270E60@ha
    la r3, lbl_80365AC4
    addi r4, r4, lbl_80270E60@l
    addi r4, r4, 0x3f
    bl fn_8006E180
    L_8015F560:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
