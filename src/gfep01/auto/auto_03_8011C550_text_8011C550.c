extern void fn_8011C550(...);
extern void fn_8011C57C(...);
extern void fn_8011C58C(...);
extern void fn_8000E20C(...);
extern void fn_801E67A4(...);
extern unsigned char lbl_8027D8B8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80375CF0;

asm void fn_8011C550(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3b9
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011C57C(...) {
    nofralloc
    lis r3, lbl_8027D8B8@ha
    addi r3, r3, lbl_8027D8B8@l
    addi r3, r3, 0x3c3
    blr
}

asm void fn_8011C58C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x10(r3)
    cmplwi r0, 0x1f
    ble L_8011C5B4
    li r3, 0x2
    b L_8011C5EC
    L_8011C5B4:
    lwz r0, lbl_803753B0(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_8011C5DC
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    bl fn_801E67A4
    clrlwi. r0, r3, 24
    bne L_8011C5DC
    li r3, 0x2
    b L_8011C5EC
    L_8011C5DC:
    lbz r0, lbl_80375CF0(r0)
    subfic r0, r0, 0x87
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    L_8011C5EC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
