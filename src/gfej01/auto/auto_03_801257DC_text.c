extern void fn_801257DC(...);
extern void fn_80125808(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_8026EA78;

asm void fn_801257DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x5b4
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80125808(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x5bd
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
