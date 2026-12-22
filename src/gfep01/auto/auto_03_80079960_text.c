extern void fn_80079960(...);
extern void fn_800799A0(...);
extern void fn_800799CC(...);
extern void fn_800799F8(...);
extern void fn_80079A10(...);
extern void fn_80079A3C(...);
extern void fn_80079A88(...);
extern void fn_80079A9C(...);
extern void fn_80079AB0(...);
extern void fn_80079AC4(...);
extern void fn_80079B14(...);
extern void fn_80079B5C(...);
extern void fn_80006224(...);
extern void fn_8000A568(...);
extern void fn_8000E20C(...);
extern void fn_80018B10(...);
extern void fn_80024464(...);
extern void fn_80093034(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_80292AE8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8031C64C;

asm void fn_80079960(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802F99A8@ha
    lis r3, lbl_8031C64C@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_802F99A8@l
    li r0, 0xd
    addi r3, r3, lbl_8031C64C@l
    stb r0, 0x8(r5)
    li r5, 0x0
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800799A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x59b
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800799CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x5a5
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800799F8(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x1
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80079A10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80292AE8@ha
    li r3, 0x2
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80292AE8@l
    bl fn_8000A568
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80079A3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r0, 0x0(r3)
    srwi r0, r0, 16
    extsh r3, r0
    bl fn_80006224
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80079A88(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80079A9C(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80079AB0(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80079AC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_80018B10
    clrlwi. r0, r3, 24
    beq L_80079AF0
    li r3, 0x0
    b L_80079B00
    L_80079AF0:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    L_80079B00:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80079B14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r3, 0x4(r3)
    bl fn_8000E20C
    bl fn_80093034
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80079B5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r3, 0x4(r3)
    bl fn_80093034
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
