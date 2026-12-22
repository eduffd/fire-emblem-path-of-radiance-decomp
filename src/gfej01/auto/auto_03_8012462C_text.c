extern void fn_8012462C(...);
extern void fn_80124650(...);
extern void fn_80124674(...);
extern void fn_801246D4(...);
extern void fn_801246FC(...);
extern void fn_80124728(...);
extern void fn_8000BC74(...);
extern void fn_8000BE24(...);
extern void fn_8000CAC0(...);
extern void fn_8003EFA4(...);
extern void fn_8008BEE0(...);
extern void fn_8011AE1C(...);
extern void fn_8011B098(...);
extern void fn_8011B108(...);
extern unsigned char lbl_8026EA78;
extern unsigned char lbl_8028B080;

asm void fn_8012462C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8003EFA4
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80124650(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8011AE1C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80124674(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026EA78@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026EA78@l
    addi r3, r3, 0x462
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_801246B0
    mr r3, r31
    bl fn_8011B098
    li r3, 0x1
    b L_801246C0
    L_801246B0:
    mr r3, r31
    li r4, 0x0
    bl fn_8011B108
    li r3, 0x1
    L_801246C0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801246D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    bl fn_8008BEE0
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801246FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028B080@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028B080@l
    bl fn_8000BE24
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80124728(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028B080@ha
    li r4, 0x4
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028B080@l
    bl fn_8000CAC0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}
