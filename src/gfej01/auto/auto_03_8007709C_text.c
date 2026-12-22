extern void fn_8007709C(...);
extern void fn_80077188(...);
extern void fn_800771AC(...);
extern void fn_800771D8(...);
extern void fn_80077204(...);
extern void fn_8000D8EC(...);
extern void fn_800195E8(...);
extern void fn_8001D32C(...);
extern void fn_8001E378(...);
extern void fn_8001F514(...);
extern void fn_800221A4(...);
extern void fn_800223D0(...);
extern void fn_800494AC(...);
extern void fn_800494E0(...);
extern void fn_8010D89C(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80329BF8;

asm void fn_8007709C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802C8618@ha
    li r4, 0x5
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802C8618@l
    li r5, -0x1
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_800221A4
    lis r3, lbl_802C8618@ha
    li r4, 0x8
    addi r3, r3, lbl_802C8618@l
    li r5, 0x0
    bl fn_800221A4
    lis r3, lbl_802C8618@ha
    li r4, 0x6
    addi r3, r3, lbl_802C8618@l
    bl fn_800223D0
    lis r3, lbl_802ED5C8@ha
    lis r4, lbl_80329BF8@ha
    addi r5, r3, lbl_802ED5C8@l
    li r6, 0x7
    addi r3, r4, lbl_80329BF8@l
    lbz r4, 0xd(r5)
    lbz r5, 0xe(r5)
    bl fn_8010D89C
    mr r31, r3
    lbz r3, 0x4(r3)
    bl fn_800195E8
    lbz r30, 0x1d(r3)
    lbz r29, 0x1(r31)
    lbz r28, 0x0(r31)
    bl fn_8001D32C
    lis r4, lbl_802C8618@ha
    mr r7, r3
    addi r3, r4, lbl_802C8618@l
    mr r5, r29
    mr r4, r28
    mr r6, r30
    bl fn_8001F514
    lis r3, lbl_802C8618@ha
    lbz r4, 0x0(r31)
    lbz r5, 0x1(r31)
    addi r3, r3, lbl_802C8618@l
    lbz r6, 0x3(r31)
    bl fn_8001E378
    bl fn_800494E0
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80077188(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800494AC
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800771AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4c9
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800771D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4d4
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077204(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x15
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}
