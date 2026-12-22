extern void fn_8011C760(...);
extern void fn_8011C78C(...);
extern void fn_8011C79C(...);
extern void fn_8011C7B0(...);
extern void fn_8011C7C8(...);
extern void fn_8011C7F4(...);
extern void fn_8011C804(...);
extern void fn_8011C818(...);
extern void fn_8011C830(...);
extern void fn_8011C85C(...);
extern void fn_8011C86C(...);
extern void fn_8011C8B8(...);
extern void fn_8011C8D0(...);
extern void fn_8011C8FC(...);
extern void fn_8011C90C(...);
extern void fn_8011C920(...);
extern void fn_8011C938(...);
extern void fn_8011C964(...);
extern void fn_8011C974(...);
extern void fn_8011C988(...);
extern void fn_8011C9A0(...);
extern void fn_8011C9CC(...);
extern void fn_8011C9DC(...);
extern void fn_8011C9F0(...);
extern void fn_8011CA08(...);
extern void fn_8011CA34(...);
extern void fn_8011CA44(...);
extern void fn_8011CA58(...);
extern void fn_8000D47C(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_8027D8B8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_80375CF0;

asm void fn_8011C760(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3f2
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011C78C(...) {
    nofralloc
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    addi r3, r3, 0x3fa
    blr
}

asm void fn_8011C79C(...) {
    nofralloc
    lbz r0, lbl_80375CF0(r0)
    subfic r0, r0, 0x86
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_8011C7B0(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x86
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_8011C7C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x403
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011C7F4(...) {
    nofralloc
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    addi r3, r3, 0x40c
    blr
}

asm void fn_8011C804(...) {
    nofralloc
    lbz r0, lbl_80375CF0(r0)
    subfic r0, r0, 0x85
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_8011C818(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x85
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_8011C830(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x415
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011C85C(...) {
    nofralloc
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    addi r3, r3, 0x421
    blr
}

asm void fn_8011C86C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x42d
    bl fn_8000D47C
    cmplwi r3, 0x0
    bne L_8011C898
    li r3, 0x3
    b L_8011C8A8
    L_8011C898:
    lbz r0, lbl_80375CF0(r0)
    subfic r0, r0, 0x84
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    L_8011C8A8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011C8B8(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x84
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_8011C8D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x436
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011C8FC(...) {
    nofralloc
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    addi r3, r3, 0x446
    blr
}

asm void fn_8011C90C(...) {
    nofralloc
    lbz r0, lbl_80375CF0(r0)
    subfic r0, r0, 0x83
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_8011C920(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x83
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_8011C938(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x451
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011C964(...) {
    nofralloc
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    addi r3, r3, 0x45d
    blr
}

asm void fn_8011C974(...) {
    nofralloc
    lbz r0, lbl_80375CF0(r0)
    subfic r0, r0, 0x82
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_8011C988(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x82
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_8011C9A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x469
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011C9CC(...) {
    nofralloc
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    addi r3, r3, 0x476
    blr
}

asm void fn_8011C9DC(...) {
    nofralloc
    lbz r0, lbl_80375CF0(r0)
    subfic r0, r0, 0x81
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_8011C9F0(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x81
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_8011CA08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x483
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011CA34(...) {
    nofralloc
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    addi r3, r3, 0x490
    blr
}

asm void fn_8011CA44(...) {
    nofralloc
    lbz r0, lbl_80375CF0(r0)
    subfic r0, r0, 0x80
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_8011CA58(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x80
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}
