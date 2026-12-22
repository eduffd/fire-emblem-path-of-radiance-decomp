extern void fn_800A0A3C(...);
extern void fn_800A0AAC(...);
extern void fn_800A0B24(...);
extern void fn_8001962C(...);
extern void fn_8003B9AC(...);
extern void fn_800A6D1C(...);
extern void fn_800A8AD4(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80310340;
extern unsigned char lbl_80364BD8;
extern unsigned char lbl_80364C40;

asm void fn_800A0A3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lha r3, 0x4(r3)
    bl fn_8001962C
    mr r31, r3
    bl fn_800A6D1C
    lis r4, lbl_80267650@ha
    lis r7, lbl_80310340@ha
    mr r6, r3
    lha r5, 0x4(r30)
    addi r3, r7, lbl_80310340@l
    addi r4, r4, lbl_80267650@l
    lwz r7, 0x0(r31)
    addi r4, r4, 0x6b4
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    lwz r31, 0xc(r1)
    addi r3, r3, lbl_80310340@l
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0AAC(...) {
    nofralloc
    lwz r5, lbl_80364C40(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    lwz r6, lbl_80364BD8(r0)
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A0AE4
    lha r4, 0x4(r3)
    cmpwi r4, 0x1
    bne L_800A0ADC
    sth r6, 0x4(r3)
    b L_800A0AE4
    L_800A0ADC:
    subi r0, r4, 0x1
    sth r0, 0x4(r3)
    L_800A0AE4:
    lwz r5, lbl_80364C40(r0)
    lis r4, 0x200
    addi r0, r4, 0x2
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A0B1C
    lha r4, 0x4(r3)
    cmpw r4, r6
    bne L_800A0B14
    li r0, 0x1
    sth r0, 0x4(r3)
    b L_800A0B1C
    L_800A0B14:
    addi r0, r4, 0x1
    sth r0, 0x4(r3)
    L_800A0B1C:
    li r3, 0x0
    blr
}

asm void fn_800A0B24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800A8AD4
    mr r0, r3
    lha r3, 0x4(r31)
    mr r31, r0
    bl fn_8001962C
    mr r0, r3
    mr r3, r31
    mr r5, r0
    li r4, 0x0
    bl fn_8003B9AC
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
