extern void fn_800728DC(...);
extern void fn_80072920(...);
extern void fn_80072948(...);
extern void fn_80072978(...);
extern void fn_800729A8(...);
extern void fn_800729D8(...);
extern void fn_80072A08(...);
extern void fn_80023790(...);
extern void fn_80039688(...);
extern void fn_8003B140(...);
extern void fn_8008FD48(...);
extern void fn_8009023C(...);
extern void fn_800EE3F8(...);
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80310058;
extern unsigned char lbl_803100A4;
extern unsigned char lbl_803100B0;
extern unsigned char lbl_803100C0;
extern unsigned char lbl_803100E8;
extern unsigned char lbl_80364E68;
extern unsigned char lbl_80364E6C;

asm void fn_800728DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, lbl_80364E68(r0)
    bl fn_8009023C
    lis r3, lbl_803100E8@ha
    mr r4, r31
    addi r3, r3, lbl_803100E8@l
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072920(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x14(r1)
    lwz r3, lbl_80364E6C(r0)
    bl fn_8008FD48
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072948(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_803100C0@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_803100C0@l
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072978(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_803100B0@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_803100B0@l
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800729A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_803100A4@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_803100A4@l
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800729D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80310058@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80310058@l
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072A08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_8003B140
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_80039688
    bl fn_800EE3F8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
