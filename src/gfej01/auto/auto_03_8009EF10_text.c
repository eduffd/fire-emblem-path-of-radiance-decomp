extern void fn_8009EF10(...);
extern void fn_8009EF20(...);
extern void fn_8009EF58(...);
extern void fn_8009EF68(...);
extern void fn_8009EF9C(...);
extern void fn_8009EFAC(...);
extern void fn_8009EFD8(...);
extern void fn_8009F028(...);
extern void fn_8009F064(...);
extern void fn_8009F0AC(...);
extern void fn_8009F170(...);
extern void fn_8009F1B0(...);
extern void fn_8009F218(...);
extern void fn_8009F24C(...);
extern void fn_8009F28C(...);
extern void fn_800056A0(...);
extern void fn_8000BD68(...);
extern void fn_80023790(...);
extern void fn_8002CB54(...);
extern void fn_8003FB1C(...);
extern void fn_80046434(...);
extern void fn_800A6E2C(...);
extern void fn_800A8AD4(...);
extern void fn_800C13A8(...);
extern void fn_800C1D94(...);
extern void fn_8010D52C(...);
extern void fn_801DFCCC(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80310340;
extern unsigned char lbl_80310408;
extern unsigned char lbl_80310428;
extern unsigned char lbl_80310448;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_80329BF8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80365060;
extern unsigned char lbl_80365070;
extern unsigned char lbl_803650A4;

asm void fn_8009EF10(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x525
    blr
}

asm void fn_8009EF20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x14(r1)
    bl fn_8002CB54
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x532
    bl fn_8000BD68
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EF58(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x53d
    blr
}

asm void fn_8009EF68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    lis r3, lbl_80329BF8@ha
    addi r3, r3, lbl_80329BF8@l
    bl fn_8010D52C
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EF9C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x54a
    blr
}

asm void fn_8009EFAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803650A4
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009EFD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8031E16C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1D94
    lis r4, lbl_80267650@ha
    lis r6, lbl_80310448@ha
    addi r4, r4, lbl_80267650@l
    mr r5, r3
    addi r3, r6, lbl_80310448@l
    addi r4, r4, 0x54f
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310448@ha
    addi r3, r3, lbl_80310448@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F028(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8031E16C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1D94
    cmpwi r3, 0x0
    li r0, 0x2
    beq L_8009F050
    li r0, 0x0
    L_8009F050:
    clrlwi r3, r0, 24
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F064(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_8009F084
    li r3, 0x0
    b L_8009F09C
    L_8009F084:
    lis r3, lbl_8031E16C@ha
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C13A8
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    L_8009F09C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F0AC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x34(r1)
    addi r3, r3, lbl_8032E788@l
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r4
    lfs f1, 0x528(r3)
    lfs f0, 0x524(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x14(r1)
    bl fn_8003FB1C
    extsb r4, r30
    extsb r5, r31
    bl fn_80046434
    li r0, 0x2
    cmplwi r3, 0x0
    stb r0, 0x39(r29)
    bne L_8009F120
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x55a
    b L_8009F154
    L_8009F120:
    lwz r4, 0x10(r3)
    lis r3, lbl_80310428@ha
    lis r6, lbl_80267650@ha
    lwz r5, 0x0(r4)
    addi r4, r6, lbl_80267650@l
    addi r3, r3, lbl_80310428@l
    addi r4, r4, 0x565
    crclr 6
    bl fn_8022C550
    li r0, 0x0
    lis r3, lbl_80310428@ha
    stb r0, 0x39(r29)
    addi r3, r3, lbl_80310428@l
    L_8009F154:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8009F170(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_8009F190
    li r3, 0x0
    b L_8009F1A0
    L_8009F190:
    la r3, lbl_80365070
    li r5, 0x0
    bl fn_80023790
    li r3, 0x0
    L_8009F1A0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F1B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800A8AD4
    cmplwi r3, 0x0
    bne L_8009F1D8
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x56e
    b L_8009F208
    L_8009F1D8:
    lwz r3, 0x188(r3)
    bl fn_800A6E2C
    lis r4, lbl_80267650@ha
    lis r6, lbl_80310408@ha
    addi r4, r4, lbl_80267650@l
    mr r5, r3
    addi r3, r6, lbl_80310408@l
    addi r4, r4, 0x57d
    crclr 6
    bl fn_8022C550
    lis r3, lbl_80310408@ha
    addi r3, r3, lbl_80310408@l
    L_8009F208:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F218(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800A8AD4
    cmplwi r3, 0x0
    li r0, 0x2
    beq L_8009F238
    li r0, 0x0
    L_8009F238:
    clrlwi r3, r0, 24
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F24C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_8009F26C
    li r3, 0x0
    b L_8009F27C
    L_8009F26C:
    la r3, lbl_80365060
    li r5, 0x0
    bl fn_80023790
    li r3, 0x0
    L_8009F27C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009F28C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032FFF0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032FFF0@l
    bl fn_801DFCCC
    lis r4, lbl_80267650@ha
    lis r6, lbl_80310340@ha
    addi r4, r4, lbl_80267650@l
    clrlwi r5, r3, 24
    addi r3, r6, lbl_80310340@l
    addi r4, r4, 0x58a
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}
