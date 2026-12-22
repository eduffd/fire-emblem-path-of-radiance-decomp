extern void fn_8009CE50(...);
extern void fn_8009CE80(...);
extern void fn_8009CEC4(...);
extern void fn_8009CEE8(...);
extern void fn_8009CF40(...);
extern void fn_8009CF64(...);
extern void fn_8009CFBC(...);
extern void OSGetTick(...);
extern void fn_800056CC(...);
extern void fn_8006DE20(...);
extern void fn_800E9120(...);
extern void fn_801DD3A8(...);
extern void fn_801DD57C(...);
extern void fn_801DEFC0(...);
extern void fn_8021996C(...);
extern void fn_802203A8(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_803101D0;
extern unsigned char lbl_80310298;
extern unsigned char lbl_80365CE0;

asm void fn_8009CE50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetTick
    lis r4, lbl_803101D0@ha
    lwzu r0, lbl_803101D0@l(r4)
    subf r0, r0, r3
    stw r0, 0x14(r4)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009CE80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetTick
    lis r4, lbl_803101D0@ha
    stw r3, lbl_803101D0@l(r4)
    bl fn_802203A8
    bl fn_8006DE20
    lis r5, lbl_80310298@ha
    addi r4, r1, 0x8
    addi r5, r5, lbl_80310298@l
    addi r5, r5, 0x9c
    bl fn_8021996C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009CEC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DEFC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009CEE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800E9120
    cmpwi r3, 0x0
    beq L_8009CF20
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x137
    crclr 6
    bl fn_800056CC
    b L_8009CF2C
    L_8009CF20:
    mr r4, r31
    la r3, lbl_80365CE0
    bl fn_801DD3A8
    L_8009CF2C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009CF40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DEFC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009CF64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800E9120
    cmpwi r3, 0x0
    beq L_8009CF9C
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x137
    crclr 6
    bl fn_800056CC
    b L_8009CFA8
    L_8009CF9C:
    mr r4, r31
    la r3, lbl_80365CE0
    bl fn_801DD57C
    L_8009CFA8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009CFBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DEFC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
