extern void fn_800B8F9C(...);
extern void fn_800B9000(...);
extern void fn_8000BC74(...);
extern void fn_800BE718(...);
extern void fn_8011AF24(...);
extern void fn_8011AFCC(...);
extern void fn_8011B108(...);
extern void fn_8011B22C(...);
extern unsigned char lbl_80268970;

asm void fn_800B8F9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80268970@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80268970@l
    addi r3, r3, 0x9b2
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_800B8FD8
    mr r3, r31
    bl fn_8011AFCC
    li r3, 0x1
    b L_800B8FEC
    L_800B8FD8:
    bl fn_800BE718
    mr r4, r3
    mr r3, r31
    bl fn_8011B108
    li r3, 0x1
    L_800B8FEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9000(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80268970@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80268970@l
    addi r3, r3, 0x9b2
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_800B903C
    mr r3, r31
    bl fn_8011AF24
    li r3, 0x1
    b L_800B9050
    L_800B903C:
    bl fn_800BE718
    mr r4, r3
    mr r3, r31
    bl fn_8011B22C
    li r3, 0x1
    L_800B9050:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
