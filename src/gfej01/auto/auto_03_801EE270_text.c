extern void fn_801EE270(...);
extern void fn_801EE2A4(...);
extern void fn_801EE2E4(...);
extern void fn_801EE324(...);
extern void fn_801EE364(...);
extern void fn_801EE3A4(...);
extern void fn_801EE3E4(...);
extern void fn_8000D330(...);
extern unsigned char lbl_8027B058;
extern unsigned char lbl_8027F0FC;
extern unsigned char lbl_80280DBC;
extern unsigned char lbl_802810E8;
extern unsigned char lbl_80298CB0;
extern unsigned char lbl_8032E788;

asm void fn_801EE270(...) {
    nofralloc
    lis r5, lbl_8027F0FC@ha
    lis r4, lbl_802810E8@ha
    addi r0, r5, lbl_8027F0FC@l
    lis r5, lbl_80280DBC@ha
    stw r0, 0x0(r3)
    addi r0, r4, lbl_802810E8@l
    lis r4, lbl_80298CB0@ha
    addi r5, r5, lbl_80280DBC@l
    stw r0, 0x0(r3)
    addi r0, r4, lbl_80298CB0@l
    stw r5, 0x0(r3)
    stw r0, 0x0(r3)
    blr
}

asm void fn_801EE2A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027B058@ha
    addi r3, r3, lbl_8027B058@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D330
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0xa6(r4)
    add r3, r3, r0
    lbz r3, 0xf(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE2E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027B058@ha
    addi r3, r3, lbl_8027B058@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D330
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0xa6(r4)
    add r3, r3, r0
    lbz r3, 0xc(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE324(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027B058@ha
    addi r3, r3, lbl_8027B058@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D330
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0xa6(r4)
    add r3, r3, r0
    lbz r3, 0x9(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE364(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027B058@ha
    addi r3, r3, lbl_8027B058@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D330
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0xa6(r4)
    add r3, r3, r0
    lbz r3, 0x6(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE3A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027B058@ha
    addi r3, r3, lbl_8027B058@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D330
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0xa6(r4)
    add r3, r3, r0
    lbz r3, 0x3(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE3E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027B058@ha
    addi r3, r3, lbl_8027B058@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D330
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0xa6(r4)
    lbzx r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
