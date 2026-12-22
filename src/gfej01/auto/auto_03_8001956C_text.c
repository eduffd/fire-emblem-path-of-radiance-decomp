extern void fn_8001956C(...);
extern void fn_80019580(...);
extern void fn_80019594(...);
extern void fn_800195B4(...);
extern void fn_800195C8(...);
extern void fn_800195E8(...);
extern void fn_8001960C(...);
extern void fn_8001962C(...);
extern void fn_80019650(...);
extern void fn_80019670(...);
extern void fn_80019694(...);
extern void fn_800196C8(...);
extern void fn_80019700(...);
extern void fn_8000D330(...);
extern void fn_800C21CC(...);
extern void fn_800C24C8(...);
extern unsigned char lbl_8027EF04;
extern unsigned char lbl_8027EF18;
extern unsigned char lbl_80364BD4;
extern unsigned char lbl_80364BDC;
extern unsigned char lbl_80364BE4;
extern unsigned char lbl_80364BE8;
extern unsigned char lbl_80364BEC;
extern unsigned char lbl_80364C04;
extern unsigned char lbl_80364C08;
extern unsigned char lbl_80364C0C;

asm void fn_8001956C(...) {
    nofralloc
    clrlwi r0, r3, 24
    lwz r3, lbl_80364C0C(r0)
    mulli r0, r0, 0xc
    add r3, r3, r0
    blr
}

asm void fn_80019580(...) {
    nofralloc
    clrlwi r0, r3, 24
    lwz r3, lbl_80364BEC(r0)
    mulli r0, r0, 0xc
    add r3, r3, r0
    blr
}

asm void fn_80019594(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000D330
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800195B4(...) {
    nofralloc
    clrlwi r0, r3, 24
    lwz r3, lbl_80364BE8(r0)
    mulli r0, r0, 0x28
    add r3, r3, r0
    blr
}

asm void fn_800195C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000D330
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800195E8(...) {
    nofralloc
    cmpwi r3, 0x0
    bne L_800195F8
    li r3, 0x0
    blr
    L_800195F8:
    subi r0, r3, 0x1
    lwz r3, lbl_80364BE4(r0)
    mulli r0, r0, 0x48
    add r3, r3, r0
    blr
}

asm void fn_8001960C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000D330
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001962C(...) {
    nofralloc
    cmpwi r3, 0x0
    bne L_8001963C
    li r3, 0x0
    blr
    L_8001963C:
    subi r0, r3, 0x1
    lwz r3, lbl_80364BDC(r0)
    mulli r0, r0, 0x64
    add r3, r3, r0
    blr
}

asm void fn_80019650(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000D330
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80019670(...) {
    nofralloc
    cmpwi r3, 0x0
    bne L_80019680
    li r3, 0x0
    blr
    L_80019680:
    subi r0, r3, 0x1
    lwz r3, lbl_80364BD4(r0)
    mulli r0, r0, 0x64
    add r3, r3, r0
    blr
}

asm void fn_80019694(...) {
    nofralloc
    cmpwi r3, 0x0
    bge L_800196A4
    li r3, 0x0
    blr
    L_800196A4:
    lwz r0, lbl_80364C08(r0)
    cmpw r3, r0
    blt L_800196B8
    li r3, 0x0
    blr
    L_800196B8:
    mulli r0, r3, 0x5c
    lwz r3, lbl_80364C04(r0)
    add r3, r3, r0
    blr
}

asm void fn_800196C8(...) {
    nofralloc
    lwz r0, lbl_80364C08(r0)
    lwz r4, lbl_80364C04(r0)
    mtctr r0
    cmpwi r0, 0x0
    ble L_800196F8
    L_800196DC:
    lbz r0, 0x3c(r4)
    cmpw r0, r3
    bne L_800196F0
    mr r3, r4
    blr
    L_800196F0:
    addi r4, r4, 0x5c
    bdnz L_800196DC
    L_800196F8:
    li r3, 0x0
    blr
}

asm void fn_80019700(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8001976C
    lis r3, lbl_8027EF18@ha
    addi r0, r3, lbl_8027EF18@l
    stw r0, 0x10(r30)
    beq L_8001975C
    lis r3, lbl_8027EF04@ha
    addi r0, r3, lbl_8027EF04@l
    stw r0, 0x10(r30)
    lbz r0, 0xc(r30)
    cmplwi r0, 0x0
    beq L_8001975C
    lwz r3, 0x0(r30)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x0(r30)
    stb r0, 0xc(r30)
    L_8001975C:
    extsh. r0, r31
    ble L_8001976C
    mr r3, r30
    bl fn_800C21CC
    L_8001976C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
