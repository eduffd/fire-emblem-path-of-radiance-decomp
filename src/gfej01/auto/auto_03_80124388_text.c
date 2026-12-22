extern void fn_80124388(...);
extern void fn_801243BC(...);
extern void fn_801243E0(...);
extern void fn_80124414(...);
extern void fn_8000BC74(...);
extern void fn_80103664(...);
extern void fn_80118474(...);
extern void fn_801184A8(...);
extern void fn_80166CD8(...);
extern unsigned char lbl_8026EA78;
extern unsigned char lbl_8032E788;

asm void fn_80124388(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x457
    bl fn_8000BC74
    bl fn_80166CD8
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801243BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80118474
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801243E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x457
    bl fn_8000BC74
    bl fn_801184A8
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80124414(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r4, lbl_8032E788@l
    addi r3, r3, 0x84
    clrlwi r4, r0, 24
    bl fn_80103664
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}
