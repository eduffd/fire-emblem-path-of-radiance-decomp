extern void fn_80119328(...);
extern void fn_80119354(...);
extern void fn_80119364(...);
extern void fn_8000D8EC(...);
extern void fn_801DFFDC(...);
extern unsigned char lbl_8026DF90;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80365440;

asm void fn_80119328(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x349
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80119354(...) {
    nofralloc
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x353
    blr
}

asm void fn_80119364(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x10(r3)
    cmplwi r0, 0x1f
    ble L_8011938C
    li r3, 0x2
    b L_801193C4
    L_8011938C:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_801193B4
    lis r3, lbl_8032FFF0@ha
    addi r3, r3, lbl_8032FFF0@l
    bl fn_801DFFDC
    clrlwi. r0, r3, 24
    bne L_801193B4
    li r3, 0x2
    b L_801193C4
    L_801193B4:
    lbz r0, lbl_80365440(r0)
    subfic r0, r0, 0x87
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    L_801193C4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
