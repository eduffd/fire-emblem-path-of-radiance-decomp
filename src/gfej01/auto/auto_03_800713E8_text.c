extern void fn_800713E8(...);
extern void fn_80071418(...);
extern void fn_80071444(...);
extern void fn_800714C8(...);
extern void fn_80071560(...);
extern void fn_800715AC(...);
extern void fn_80071600(...);
extern void fn_8000CA70(...);
extern void fn_8000D8EC(...);
extern void fn_8001C024(...);
extern void fn_8001C840(...);
extern void fn_80027988(...);
extern void fn_8003B140(...);
extern void fn_8008FF80(...);
extern void fn_800902D8(...);
extern void fn_800A6E2C(...);
extern void fn_801814FC(...);
extern unsigned char lbl_80265AB8;
extern unsigned char lbl_8027F0FC;
extern unsigned char lbl_80280B40;
extern unsigned char lbl_80281338;
extern unsigned char lbl_802ED5C8;

asm void fn_800713E8(...) {
    nofralloc
    lis r4, lbl_8027F0FC@ha
    lis r5, lbl_80280B40@ha
    addi r0, r4, lbl_8027F0FC@l
    addi r5, r5, lbl_80280B40@l
    stw r0, 0x0(r3)
    addi r0, r5, 0x5a8
    stw r0, 0x0(r3)
    addi r4, r5, 0x27c
    addi r0, r5, 0xc
    stw r4, 0x0(r3)
    stw r0, 0x0(r3)
    blr
}

asm void fn_80071418(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80281338@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80281338@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071444(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    lwz r3, 0x0(r3)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 8, 8
    beq L_80071488
    bl fn_800902D8
    clrlwi. r0, r3, 24
    bne L_80071488
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_8003B140
    L_80071488:
    lis r3, lbl_802ED5C8@ha
    addi r31, r3, lbl_802ED5C8@l
    lwz r3, 0x4(r31)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 8, 8
    beq L_800714B4
    bl fn_800902D8
    clrlwi. r0, r3, 24
    bne L_800714B4
    lwz r3, 0x4(r31)
    bl fn_8003B140
    L_800714B4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800714C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 8, 8
    beq L_80071518
    bl fn_800902D8
    clrlwi. r0, r3, 24
    bne L_80071518
    lis r3, lbl_802ED5C8@ha
    mr r4, r30
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_801814FC
    L_80071518:
    lis r3, lbl_802ED5C8@ha
    addi r31, r3, lbl_802ED5C8@l
    lwz r3, 0x4(r31)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 8, 8
    beq L_80071548
    bl fn_800902D8
    clrlwi. r0, r3, 24
    bne L_80071548
    lwz r3, 0x4(r31)
    mr r4, r30
    bl fn_801814FC
    L_80071548:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071560(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    bl fn_80027988
    lis r4, lbl_802ED5C8@ha
    addi r5, r4, lbl_802ED5C8@l
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    mr r5, r31
    bl fn_8001C024
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800715AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L_800715DC
    lwz r3, 0x188(r3)
    bl fn_800A6E2C
    bl fn_8008FF80
    b L_800715F0
    L_800715DC:
    lis r3, lbl_80265AB8@ha
    addi r3, r3, lbl_80265AB8@l
    addi r3, r3, 0x196
    bl fn_8000D8EC
    bl fn_8008FF80
    L_800715F0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071600(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027988
    bl fn_8001C840
    bl fn_8008FF80
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
