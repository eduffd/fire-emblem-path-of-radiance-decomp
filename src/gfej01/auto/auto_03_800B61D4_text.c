extern void fn_800B61D4(...);
extern void fn_800B61F8(...);
extern void fn_800B621C(...);
extern void fn_800B6240(...);
extern void fn_800B6264(...);
extern void fn_800B628C(...);
extern void fn_800B62D4(...);
extern void fn_800B631C(...);
extern void fn_800B6364(...);
extern void fn_8000BC74(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_80013030(...);
extern void fn_80013040(...);
extern void fn_800BE718(...);
extern void fn_8010D6B4(...);
extern void fn_8010D864(...);
extern void fn_80168AD4(...);
extern void fn_80168AF8(...);
extern void fn_80168B38(...);
extern void fn_80168B78(...);
extern void fn_80168BC0(...);
extern void fn_80168BEC(...);
extern unsigned char lbl_80268970;
extern unsigned char lbl_80287DD8;
extern unsigned char lbl_8031E120;
extern unsigned char lbl_80329BF8;

asm void fn_800B61D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80168AD4
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B61F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80168B78
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B621C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80168AF8
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B6240(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80168B38
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B6264(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800BE718
    bl fn_80168BC0
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B628C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80168BEC
    bl fn_800BE718
    lis r5, lbl_80287DD8@ha
    mr r4, r3
    addi r3, r5, lbl_80287DD8@l
    bl fn_8000CA70
    bl fn_80013030
    lis r3, lbl_8031E120@ha
    addi r3, r3, lbl_8031E120@l
    bl fn_80013040
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B62D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80268970@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80268970@l
    addi r3, r3, 0x98b
    bl fn_8000BC74
    cmplwi r3, 0x0
    bne L_800B6308
    mr r3, r31
    bl fn_8000C158
    L_800B6308:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B631C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r7, lbl_80329BF8@ha
    stw r0, 0x14(r1)
    mr r0, r5
    mr r5, r4
    mr r4, r3
    addi r3, r7, lbl_80329BF8@l
    mr r7, r6
    extsb r4, r4
    extsb r5, r5
    clrlwi r6, r0, 24
    bl fn_8010D6B4
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B6364(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80329BF8@ha
    li r6, 0x9
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_80329BF8@l
    extsb r5, r4
    extsb r4, r0
    li r7, 0x0
    bl fn_8010D864
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}
