extern void fn_80072118(...);
extern void fn_80072128(...);
extern void fn_80072168(...);
extern void fn_80072178(...);
extern void fn_80072180(...);
extern void fn_80072190(...);
extern void fn_800721E8(...);
extern void fn_800721F8(...);
extern void fn_80072234(...);
extern void fn_80072270(...);
extern void fn_8007229C(...);
extern void fn_800722C8(...);
extern void fn_800722E0(...);
extern void fn_8007230C(...);
extern void fn_80072338(...);
extern void fn_80072368(...);
extern void fn_80072394(...);
extern void fn_800723C0(...);
extern void fn_80072474(...);
extern void fn_800724C4(...);
extern void fn_800724F0(...);
extern void fn_8007251C(...);
extern void fn_8007254C(...);
extern void fn_80072578(...);
extern void fn_80006220(...);
extern void fn_8000BD68(...);
extern void fn_8000CA70(...);
extern void fn_8000D8EC(...);
extern void fn_800235C0(...);
extern void fn_80023790(...);
extern void fn_8002CB54(...);
extern void fn_80163F90(...);
extern void fn_8018B530(...);
extern void fn_801A7E88(...);
extern void fn_801DFFDC(...);
extern void fn_801E65B8(...);
extern unsigned char lbl_80265C60;
extern unsigned char lbl_802819C0;
extern unsigned char lbl_802819D8;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364D90;

asm void fn_80072118(...) {
    nofralloc
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    addi r3, r3, 0x16d
    blr
}

asm void fn_80072128(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x3
    stw r0, 0x14(r1)
    bl fn_80006220
    li r3, 0x6
    bl fn_8002CB54
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    addi r3, r3, 0xbe
    bl fn_8000BD68
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072168(...) {
    nofralloc
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    addi r3, r3, 0x19f
    blr
}

asm void fn_80072178(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_80072180(...) {
    nofralloc
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    addi r3, r3, 0x1a8
    blr
}

asm void fn_80072190(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_800235C0
    lis r4, lbl_802ED5C8@ha
    lwz r31, 0x18(r3)
    addi r3, r4, lbl_802ED5C8@l
    li r0, 0x0
    stb r0, 0x8(r3)
    bl fn_8018B530
    mr r4, r31
    la r3, lbl_80364D90
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x5
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800721E8(...) {
    nofralloc
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    addi r3, r3, 0x1cb
    blr
}

asm void fn_800721F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lis r4, lbl_802819D8@ha
    addi r0, r4, lbl_802819D8@l
    lwz r4, 0x18(r3)
    mr r3, r0
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072234(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032FFF0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032FFF0@l
    bl fn_801DFFDC
    clrlwi. r0, r3, 24
    li r3, 0x2
    beq L_8007225C
    li r3, 0x0
    L_8007225C:
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072270(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1d4
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007229C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1dd
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800722C8(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x35
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_800722E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1e6
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007230C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1ee
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072338(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lwz r3, 0x18(r3)
    bl fn_801A7E88
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072368(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1f7
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072394(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x200
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800723C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r27, r5
    mr r26, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_80072450
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    addi r3, r3, 0x20a
    bl fn_8000D8EC
    lwz r31, 0x3c(r26)
    mr r29, r3
    lha r28, 0x30(r27)
    lwz r12, 0x4(r31)
    mr r3, r31
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r31
    lwz r12, 0x4(r31)
    lha r31, 0x32(r27)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r29
    mr r6, r26
    add r4, r30, r31
    add r3, r0, r28
    bl fn_80163F90
    li r3, 0x0
    b L_80072460
    L_80072450:
    lis r3, lbl_802819C0@ha
    addi r3, r3, lbl_802819C0@l
    bl fn_8000CA70
    li r3, 0x4
    L_80072460:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80072474(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80072494
    li r3, 0x0
    b L_800724B4
    L_80072494:
    lis r3, lbl_8032FFF0@ha
    addi r3, r3, lbl_8032FFF0@l
    bl fn_801DFFDC
    clrlwi. r0, r3, 24
    li r3, 0x2
    beq L_800724B0
    li r3, 0x0
    L_800724B0:
    clrlwi r3, r3, 24
    L_800724B4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800724C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x214
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800724F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x21c
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007251C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lwz r3, 0x18(r3)
    bl fn_801E65B8
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007254C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x225
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072578(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x22f
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
