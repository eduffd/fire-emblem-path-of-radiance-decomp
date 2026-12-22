extern void fn_80078F4C(...);
extern void fn_80079038(...);
extern void fn_8007905C(...);
extern void fn_80079088(...);
extern void fn_800790B4(...);
extern void fn_8000E20C(...);
extern void fn_80019F2C(...);
extern void fn_8001DF04(...);
extern void fn_8001F0C8(...);
extern void fn_800201E8(...);
extern void fn_80022E78(...);
extern void fn_800230A4(...);
extern void fn_8004A3C0(...);
extern void fn_8004A3F4(...);
extern void fn_8011072C(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_80335B58;

asm void fn_80078F4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802D49F8@ha
    li r4, 0x5
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802D49F8@l
    li r5, -0x1
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_80022E78
    lis r3, lbl_802D49F8@ha
    li r4, 0x8
    addi r3, r3, lbl_802D49F8@l
    li r5, 0x0
    bl fn_80022E78
    lis r3, lbl_802D49F8@ha
    li r4, 0x6
    addi r3, r3, lbl_802D49F8@l
    bl fn_800230A4
    lis r3, lbl_802F99A8@ha
    lis r4, lbl_80335B58@ha
    addi r5, r3, lbl_802F99A8@l
    li r6, 0x7
    addi r3, r4, lbl_80335B58@l
    lbz r4, 0xd(r5)
    lbz r5, 0xe(r5)
    bl fn_8011072C
    mr r31, r3
    lbz r3, 0x4(r3)
    bl fn_80019F2C
    lbz r30, 0x1d(r3)
    lbz r29, 0x1(r31)
    lbz r28, 0x0(r31)
    bl fn_8001DF04
    lis r4, lbl_802D49F8@ha
    mr r7, r3
    addi r3, r4, lbl_802D49F8@l
    mr r5, r29
    mr r4, r28
    mr r6, r30
    bl fn_800201E8
    lis r3, lbl_802D49F8@ha
    lbz r4, 0x0(r31)
    lbz r5, 0x1(r31)
    addi r3, r3, lbl_802D49F8@l
    lbz r6, 0x3(r31)
    bl fn_8001F0C8
    bl fn_8004A3F4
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

asm void fn_80079038(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8004A3C0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007905C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x514
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80079088(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x51f
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800790B4(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x15
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}
