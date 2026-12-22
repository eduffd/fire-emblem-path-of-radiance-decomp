extern void fn_80124328(...);
extern void fn_8011B108(...);
extern unsigned char lbl_8026EA78;
extern unsigned char lbl_80364B10;

asm void fn_80124328(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026EA78@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_8026EA78@l
    mr r4, r3
    lwz r0, lbl_80364B10(r0)
    addi r3, r5, 0x43e
    ori r0, r0, 0x800
    stw r0, lbl_80364B10(r0)
    bl fn_8011B108
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
