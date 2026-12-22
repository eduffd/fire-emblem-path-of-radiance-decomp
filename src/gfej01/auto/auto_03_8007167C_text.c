extern void fn_8007167C(...);
extern void fn_800716B0(...);
extern void fn_800716E8(...);
extern void fn_80071720(...);
extern void fn_8007175C(...);
extern void fn_80071774(...);
extern void fn_800717A8(...);
extern void fn_8007181C(...);
extern void fn_8000BC74(...);
extern void fn_8000CA70(...);
extern void fn_8001C840(...);
extern void fn_800231E0(...);
extern void fn_80023790(...);
extern void fn_80037044(...);
extern void fn_800729A8(...);
extern void fn_8008FF80(...);
extern void fn_80182594(...);
extern void fn_801D1C20(...);
extern unsigned char lbl_80265C60;
extern unsigned char lbl_80281890;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364C3A;
extern unsigned char lbl_80364D7C;

asm void fn_8007167C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_80037044
    bl fn_8001C840
    bl fn_8008FF80
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800716B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    li r4, 0x0
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    li r5, 0x4
    li r6, 0x0
    lwz r3, 0x4(r3)
    bl fn_80182594
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800716E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    li r4, 0x0
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    li r5, 0x4
    li r6, 0x0
    lwz r3, 0x0(r3)
    bl fn_80182594
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071720(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802ED5C8@l
    li r0, 0x0
    stb r0, 0x8(r4)
    mr r4, r3
    la r3, lbl_80364D7C
    bl fn_80023790
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007175C(...) {
    nofralloc
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x54(r3)
    clrlwi r0, r0, 25
    stb r0, 0x54(r3)
    blr
}

asm void fn_80071774(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0x54(r4)
    ori r0, r0, 0x80
    stb r0, 0x54(r4)
    bl fn_801D1C20
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800717A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne L_80071808
    lbz r0, lbl_80364C3A(r0)
    rlwinm. r0, r0, 0, 28, 28
    beq L_800717DC
    b L_80071808
    L_800717DC:
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    addi r3, r3, 0xbe
    bl fn_8000BC74
    mr. r31, r3
    beq L_80071808
    bl fn_800231E0
    lis r3, lbl_80281890@ha
    mr r4, r31
    addi r3, r3, lbl_80281890@l
    bl fn_8000CA70
    L_80071808:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007181C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    li r0, 0x1
    addi r4, r4, lbl_802ED5C8@l
    stb r0, 0x8(r4)
    bl fn_800729A8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
