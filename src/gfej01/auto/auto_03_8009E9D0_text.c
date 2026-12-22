extern void fn_8009E9D0(...);
extern void fn_8009E9EC(...);
extern void fn_8009E9FC(...);
extern void fn_8009EA20(...);
extern void fn_8009EA30(...);
extern void fn_8009EA54(...);
extern void fn_8009EA64(...);
extern void fn_8009EAA0(...);
extern void fn_8009EAB0(...);
extern void fn_8009EB04(...);
extern void fn_8009EB14(...);
extern void fn_8009EB40(...);
extern void fn_8009EB50(...);
extern void fn_8009EBA4(...);
extern void fn_8009EBB4(...);
extern void fn_8009EBE0(...);
extern void fn_8009EBF0(...);
extern void fn_8009EC1C(...);
extern void fn_8009EC2C(...);
extern void fn_8009EC5C(...);
extern void fn_8009EC6C(...);
extern void fn_800056A0(...);
extern void fn_800056CC(...);
extern void fn_8000D024(...);
extern void fn_80015CFC(...);
extern void fn_8005AFC4(...);
extern void fn_8005AFE8(...);
extern void fn_800C20CC(...);
extern void fn_800C22C4(...);
extern void fn_8014B138(...);
extern void fn_801B5DF4(...);
extern void fn_801E9118(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80365100;

asm void fn_8009E9D0(...) {
    nofralloc
    lbz r0, lbl_80365100(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_8009E9E4
    li r3, 0x0
    L_8009E9E4:
    clrlwi r3, r3, 24
    blr
}

asm void fn_8009E9EC(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x41b
    blr
}

asm void fn_8009E9FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C20CC
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EA20(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x434
    blr
}

asm void fn_8009EA30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8005AFC4
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EA54(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x445
    blr
}

asm void fn_8009EA64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x455
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EAA0(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x472
    blr
}

asm void fn_8009EAB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x484
    crclr 6
    bl fn_800056CC
    bl fn_8000D024
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x49b
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EB04(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x49e
    blr
}

asm void fn_8009EB14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    bl fn_801E9118
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EB40(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x4ab
    blr
}

asm void fn_8009EB50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x4bc
    crclr 6
    bl fn_800056CC
    bl fn_8005AFE8
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x49b
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EBA4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x4d2
    blr
}

asm void fn_8009EBB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    bl fn_800C22C4
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EBE0(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x4e1
    blr
}

asm void fn_8009EBF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    bl fn_801B5DF4
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EC1C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x4e8
    blr
}

asm void fn_8009EC2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3c4
    bl fn_8014B138
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EC5C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x4ef
    blr
}

asm void fn_8009EC6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80015CFC
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}
