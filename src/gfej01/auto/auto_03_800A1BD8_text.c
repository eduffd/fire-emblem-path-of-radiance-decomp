extern void fn_800A1BD8(...);
extern void fn_800A1BF8(...);
extern void fn_800A1C00(...);
extern void fn_800A1C34(...);
extern void fn_800A1CD4(...);
extern void fn_800A1CE4(...);
extern void fn_800A1CEC(...);
extern void fn_800A1CFC(...);
extern void fn_800A1D04(...);
extern void fn_800A1D14(...);
extern void fn_800A1D1C(...);
extern void fn_800A1D2C(...);
extern void fn_800A1D34(...);
extern void fn_800A1D50(...);
extern void fn_8000CA70(...);
extern void fn_800235C0(...);
extern void fn_8005AC04(...);
extern void fn_800A40E0(...);
extern void fn_80144408(...);
extern void fn_801459E0(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_8027F0FC;
extern unsigned char lbl_80284A80;
extern unsigned char lbl_80284F54;
extern unsigned char lbl_80284FA0;
extern unsigned char lbl_80310360;
extern unsigned char lbl_80364F20;
extern unsigned char lbl_80367440;

asm void fn_800A1BD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8005AC04
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1BF8(...) {
    nofralloc
    lfs f1, lbl_80367440(r0)
    blr
}

asm void fn_800A1C00(...) {
    nofralloc
    lbz r4, 0x3a(r4)
    lwz r0, lbl_80364F20(r0)
    cmpw r4, r0
    ble L_800A1C20
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x6c2
    blr
    L_800A1C20:
    lis r3, lbl_80310360@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_80310360@l
    lwzx r3, r3, r0
    blr
}

asm void fn_800A1C34(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    lbz r31, 0x3a(r5)
    lwz r0, lbl_80364F20(r0)
    cmpw r31, r0
    blt L_800A1C5C
    li r3, 0x10
    b L_800A1CC0
    L_800A1C5C:
    mr r3, r4
    bl fn_800235C0
    lis r4, lbl_80284A80@ha
    addi r0, r4, lbl_80284A80@l
    lwz r4, 0x18(r3)
    mr r3, r0
    bl fn_8000CA70
    lis r4, lbl_80310360@ha
    lis r5, lbl_80267650@ha
    slwi r0, r31, 2
    addi r3, r1, 0x8
    addi r4, r4, lbl_80310360@l
    addi r6, r5, lbl_80267650@l
    lwzx r5, r4, r0
    addi r4, r6, 0x7ca
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x1
    bl fn_800A40E0
    bl fn_80144408
    li r3, 0xfa
    bl fn_801459E0
    li r3, 0x6
    L_800A1CC0:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800A1CD4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x7d3
    blr
}

asm void fn_800A1CE4(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A1CEC(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x7e6
    blr
}

asm void fn_800A1CFC(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A1D04(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x8
    blr
}

asm void fn_800A1D14(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A1D1C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x7f9
    blr
}

asm void fn_800A1D2C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A1D34(...) {
    nofralloc
    lis r5, lbl_8027F0FC@ha
    lis r4, lbl_80284FA0@ha
    addi r0, r5, lbl_8027F0FC@l
    stw r0, 0x0(r3)
    addi r0, r4, lbl_80284FA0@l
    stw r0, 0x0(r3)
    blr
}

asm void fn_800A1D50(...) {
    nofralloc
    lis r5, lbl_8027F0FC@ha
    lis r4, lbl_80284F54@ha
    addi r0, r5, lbl_8027F0FC@l
    stw r0, 0x0(r3)
    addi r0, r4, lbl_80284F54@l
    stw r0, 0x0(r3)
    blr
}
