extern void fn_801E7ADC(...);
extern void fn_801E7B98(...);
extern void fn_8000C198(...);
extern void fn_8000CBC8(...);
extern void fn_8008B71C(...);
extern void fn_800C0E2C(...);
extern void fn_80127C58(...);
extern void fn_80143034(...);
extern unsigned char lbl_802A4220;
extern unsigned char lbl_802A4258;
extern unsigned char lbl_8033BFB8;

asm void fn_801E7ADC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_800C0E2C
    li r3, 0x1
    li r4, 0x0
    bl fn_8008B71C
    bl fn_80127C58
    lis r5, lbl_802A4258@ha
    mr r4, r3
    addi r3, r5, lbl_802A4258@l
    bl fn_8000CBC8
    mr. r31, r3
    beq L_801E7B78
    li r5, 0x0
    li r4, 0x8
    stb r5, 0x30(r31)
    li r0, -0x1
    addi r3, r31, 0x50
    stb r5, 0x31(r31)
    stb r5, 0x32(r31)
    stb r5, 0x33(r31)
    stb r5, 0x34(r31)
    sth r5, 0x36(r31)
    sth r5, 0x38(r31)
    sth r4, 0x3a(r31)
    sth r0, 0x3c(r31)
    sth r0, 0x3e(r31)
    stw r5, 0x40(r31)
    stw r5, 0x44(r31)
    stw r5, 0x48(r31)
    stw r5, 0x4c(r31)
    bl fn_80143034
    li r0, 0x0
    stw r0, 0x5c(r31)
    stw r0, 0x60(r31)
    stw r0, 0x64(r31)
    L_801E7B78:
    mr r3, r31
    li r4, 0x3
    bl fn_8000C198
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E7B98(...) {
    nofralloc
    lis r4, lbl_8033BFB8@ha
    lis r3, lbl_802A4220@ha
    addi r4, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r4)
    addi r3, r3, lbl_802A4220@l
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    blr
}
