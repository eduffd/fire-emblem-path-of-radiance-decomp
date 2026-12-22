extern void fn_80073FAC(...);
extern void fn_80073FBC(...);
extern void fn_80073FFC(...);
extern void fn_8007400C(...);
extern void fn_80074014(...);
extern void fn_80074024(...);
extern void fn_8007407C(...);
extern void fn_8007408C(...);
extern void fn_800740C8(...);
extern void fn_80074104(...);
extern void fn_80074130(...);
extern void fn_8007415C(...);
extern void fn_80074174(...);
extern void fn_800741A0(...);
extern void fn_800741CC(...);
extern void fn_800741FC(...);
extern void fn_80074228(...);
extern void fn_80006224(...);
extern void fn_8000BEC0(...);
extern void fn_8000CBC8(...);
extern void fn_8000E20C(...);
extern void fn_80024294(...);
extern void fn_80024464(...);
extern void fn_8002D920(...);
extern void fn_8018FA98(...);
extern void fn_801AC568(...);
extern void fn_801E67A4(...);
extern unsigned char lbl_80274C38;
extern unsigned char lbl_80290EA0;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80375658;

asm void fn_80073FAC(...) {
    nofralloc
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x1bf
    blr
}

asm void fn_80073FBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x3
    stw r0, 0x14(r1)
    bl fn_80006224
    li r3, 0x6
    bl fn_8002D920
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x11a
    bl fn_8000BEC0
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80073FFC(...) {
    nofralloc
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x1ee
    blr
}

asm void fn_8007400C(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_80074014(...) {
    nofralloc
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x1f8
    blr
}

asm void fn_80074024(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_80024294
    lis r4, lbl_802F99A8@ha
    lwz r31, 0x18(r3)
    addi r3, r4, lbl_802F99A8@l
    li r0, 0x0
    stb r0, 0x8(r3)
    bl fn_8018FA98
    mr r4, r31
    la r3, lbl_80375658
    li r5, 0x0
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x5
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007407C(...) {
    nofralloc
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x21b
    blr
}

asm void fn_8007408C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lis r4, lbl_80290EA0@ha
    addi r0, r4, lbl_80290EA0@l
    lwz r4, 0x18(r3)
    mr r3, r0
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800740C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033BFB8@l
    bl fn_801E67A4
    clrlwi. r0, r3, 24
    li r3, 0x2
    beq L_800740F0
    li r3, 0x0
    L_800740F0:
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074104(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x224
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074130(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x22d
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007415C(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x35
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80074174(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x236
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800741A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x23e
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800741CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lwz r3, 0x18(r3)
    bl fn_801AC568
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800741FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x247
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074228(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x250
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
