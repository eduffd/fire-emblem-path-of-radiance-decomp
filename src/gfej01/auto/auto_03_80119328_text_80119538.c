extern void fn_80119538(...);
extern void fn_80119564(...);
extern void fn_80119574(...);
extern void fn_80119588(...);
extern void fn_801195A0(...);
extern void fn_801195CC(...);
extern void fn_801195DC(...);
extern void fn_801195F0(...);
extern void fn_80119608(...);
extern void fn_80119634(...);
extern void fn_80119644(...);
extern void fn_80119690(...);
extern void fn_801196A8(...);
extern void fn_801196D4(...);
extern void fn_801196E4(...);
extern void fn_801196F8(...);
extern void fn_80119710(...);
extern void fn_8011973C(...);
extern void fn_8011974C(...);
extern void fn_80119760(...);
extern void fn_80119778(...);
extern void fn_801197A4(...);
extern void fn_801197B4(...);
extern void fn_801197C8(...);
extern void fn_801197E0(...);
extern void fn_8011980C(...);
extern void fn_8011981C(...);
extern void fn_80119830(...);
extern void fn_8000D330(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_8026DF90;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80365440;

asm void fn_80119538(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x382
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80119564(...) {
    nofralloc
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x38a
    blr
}

asm void fn_80119574(...) {
    nofralloc
    lbz r0, lbl_80365440(r0)
    subfic r0, r0, 0x86
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_80119588(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x86
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801195A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x393
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801195CC(...) {
    nofralloc
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x39c
    blr
}

asm void fn_801195DC(...) {
    nofralloc
    lbz r0, lbl_80365440(r0)
    subfic r0, r0, 0x85
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801195F0(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x85
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80119608(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3a5
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80119634(...) {
    nofralloc
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x3b1
    blr
}

asm void fn_80119644(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3bd
    bl fn_8000D330
    cmplwi r3, 0x0
    bne L_80119670
    li r3, 0x3
    b L_80119680
    L_80119670:
    lbz r0, lbl_80365440(r0)
    subfic r0, r0, 0x84
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    L_80119680:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80119690(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x84
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801196A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3c6
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801196D4(...) {
    nofralloc
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x3d6
    blr
}

asm void fn_801196E4(...) {
    nofralloc
    lbz r0, lbl_80365440(r0)
    subfic r0, r0, 0x83
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801196F8(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x83
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80119710(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3e1
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011973C(...) {
    nofralloc
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x3ed
    blr
}

asm void fn_8011974C(...) {
    nofralloc
    lbz r0, lbl_80365440(r0)
    subfic r0, r0, 0x82
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_80119760(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x82
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80119778(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3f9
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801197A4(...) {
    nofralloc
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x406
    blr
}

asm void fn_801197B4(...) {
    nofralloc
    lbz r0, lbl_80365440(r0)
    subfic r0, r0, 0x81
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801197C8(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x81
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801197E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x413
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011980C(...) {
    nofralloc
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x420
    blr
}

asm void fn_8011981C(...) {
    nofralloc
    lbz r0, lbl_80365440(r0)
    subfic r0, r0, 0x80
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_80119830(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x80
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}
