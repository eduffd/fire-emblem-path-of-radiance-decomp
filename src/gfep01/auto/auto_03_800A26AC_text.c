extern void fn_800A26AC(...);
extern void fn_800A26BC(...);
extern void fn_800A26F4(...);
extern void fn_800A2704(...);
extern void fn_800A2738(...);
extern void fn_800A2748(...);
extern void fn_800A2774(...);
extern void fn_800A27C4(...);
extern void fn_800A2800(...);
extern void fn_800A2848(...);
extern void fn_800A290C(...);
extern void fn_800A294C(...);
extern void fn_800A29B4(...);
extern void fn_800A29E8(...);
extern void fn_800A2A28(...);
extern void fn_800056A0(...);
extern void fn_8000BEC0(...);
extern void fn_80024464(...);
extern void fn_8002D920(...);
extern void fn_80040A0C(...);
extern void fn_80047358(...);
extern void fn_800A8D2C(...);
extern void fn_800AAAAC(...);
extern void fn_800C3A64(...);
extern void fn_800C4450(...);
extern void fn_801103E0(...);
extern void fn_801E648C(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_8031C930;
extern unsigned char lbl_8031C9F8;
extern unsigned char lbl_8031CA18;
extern unsigned char lbl_8031CA38;
extern unsigned char lbl_8032A0AC;
extern unsigned char lbl_80335B58;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80375928;
extern unsigned char lbl_80375938;
extern unsigned char lbl_8037596C;

asm void fn_800A26AC(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x540
    blr
}

asm void fn_800A26BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x14(r1)
    bl fn_8002D920
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x54a
    bl fn_8000BEC0
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A26F4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x555
    blr
}

asm void fn_800A2704(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    lis r3, lbl_80335B58@ha
    addi r3, r3, lbl_80335B58@l
    bl fn_801103E0
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2738(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x563
    blr
}

asm void fn_800A2748(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_8037596C
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2774(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032A0AC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C4450
    lis r4, lbl_80276938@ha
    lis r6, lbl_8031CA38@ha
    addi r4, r4, lbl_80276938@l
    mr r5, r3
    addi r3, r6, lbl_8031CA38@l
    addi r4, r4, 0x571
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031CA38@ha
    addi r3, r3, lbl_8031CA38@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A27C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032A0AC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C4450
    cmpwi r3, 0x0
    li r0, 0x2
    beq L_800A27EC
    li r0, 0x0
    L_800A27EC:
    clrlwi r3, r0, 24
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2800(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_800A2820
    li r3, 0x0
    b L_800A2838
    L_800A2820:
    lis r3, lbl_8032A0AC@ha
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C3A64
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    L_800A2838:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2848(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x34(r1)
    addi r3, r3, lbl_8033A708@l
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
    bl fn_80040A0C
    extsb r4, r30
    extsb r5, r31
    bl fn_80047358
    li r0, 0x2
    cmplwi r3, 0x0
    stb r0, 0x39(r29)
    bne L_800A28BC
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x57c
    b L_800A28F0
    L_800A28BC:
    lwz r4, 0x10(r3)
    lis r3, lbl_8031CA18@ha
    lis r6, lbl_80276938@ha
    lwz r5, 0x0(r4)
    addi r4, r6, lbl_80276938@l
    addi r3, r3, lbl_8031CA18@l
    addi r4, r4, 0x58e
    crclr 6
    bl fn_8023AAE4
    li r0, 0x0
    lis r3, lbl_8031CA18@ha
    stb r0, 0x39(r29)
    addi r3, r3, lbl_8031CA18@l
    L_800A28F0:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A290C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_800A292C
    li r3, 0x0
    b L_800A293C
    L_800A292C:
    la r3, lbl_80375938
    li r5, 0x0
    bl fn_80024464
    li r3, 0x0
    L_800A293C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A294C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800AAAAC
    cmplwi r3, 0x0
    bne L_800A2974
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x59b
    b L_800A29A4
    L_800A2974:
    lwz r3, 0x188(r3)
    bl fn_800A8D2C
    lis r4, lbl_80276938@ha
    lis r6, lbl_8031C9F8@ha
    addi r4, r4, lbl_80276938@l
    mr r5, r3
    addi r3, r6, lbl_8031C9F8@l
    addi r4, r4, 0x5a9
    crclr 6
    bl fn_8023AAE4
    lis r3, lbl_8031C9F8@ha
    addi r3, r3, lbl_8031C9F8@l
    L_800A29A4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A29B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800AAAAC
    cmplwi r3, 0x0
    li r0, 0x2
    beq L_800A29D4
    li r0, 0x0
    L_800A29D4:
    clrlwi r3, r0, 24
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A29E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_800A2A08
    li r3, 0x0
    b L_800A2A18
    L_800A2A08:
    la r3, lbl_80375928
    li r5, 0x0
    bl fn_80024464
    li r3, 0x0
    L_800A2A18:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2A28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033BFB8@l
    bl fn_801E648C
    lis r4, lbl_80276938@ha
    lis r6, lbl_8031C930@ha
    addi r4, r4, lbl_80276938@l
    clrlwi r5, r3, 24
    addi r3, r6, lbl_8031C930@l
    addi r4, r4, 0x5b2
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}
