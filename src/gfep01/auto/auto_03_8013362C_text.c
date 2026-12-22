extern void fn_8013362C(...);
extern void fn_8013363C(...);
extern void fn_8013364C(...);
extern void fn_80133678(...);
extern void fn_80133688(...);
extern void fn_80133698(...);
extern void fn_801336A0(...);
extern void fn_801336A8(...);
extern void fn_801336B8(...);
extern void fn_801336C8(...);
extern void fn_801336D0(...);
extern void fn_8013371C(...);
extern void fn_8013372C(...);
extern void fn_8013373C(...);
extern void fn_80133744(...);
extern void fn_8013377C(...);
extern void fn_8013378C(...);
extern void fn_8013379C(...);
extern void fn_801337A4(...);
extern void fn_801337D8(...);
extern void fn_801337E8(...);
extern void fn_801337F8(...);
extern void fn_80133800(...);
extern void fn_8013383C(...);
extern void fn_8013384C(...);
extern void fn_8013385C(...);
extern void fn_80133864(...);
extern void fn_8013386C(...);
extern void fn_8013387C(...);
extern void fn_8013388C(...);
extern void fn_80024464(...);
extern void fn_8006FCB4(...);
extern void fn_8006FD24(...);
extern void fn_800702BC(...);
extern void fn_800C0C6C(...);
extern void fn_801C4ABC(...);
extern unsigned char lbl_8027F678;
extern unsigned char lbl_80375D74;

asm void fn_8013362C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x69
    blr
}

asm void fn_8013363C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x72
    blr
}

asm void fn_8013364C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80375D74
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80133678(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0xe5
    blr
}

asm void fn_80133688(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0xea
    blr
}

asm void fn_80133698(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_801336A0(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_801336A8(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x107
    blr
}

asm void fn_801336B8(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x115
    blr
}

asm void fn_801336C8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_801336D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027F678@ha
    li r3, 0x17c
    addi r5, r4, lbl_8027F678@l
    stw r0, 0x14(r1)
    addi r6, r5, 0x138
    li r4, 0x50
    li r5, 0x1
    li r7, 0xfa
    li r8, 0x7d0
    li r9, 0xfa
    li r10, 0x3
    bl fn_801C4ABC
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013371C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x141
    blr
}

asm void fn_8013372C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x14f
    blr
}

asm void fn_8013373C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80133744(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F678@ha
    addi r5, r3, lbl_8027F678@l
    stw r0, 0x14(r1)
    addi r3, r5, 0x16a
    addi r4, r5, 0x173
    addi r5, r5, 0x17c
    bl fn_8006FCB4
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013377C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x185
    blr
}

asm void fn_8013378C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x193
    blr
}

asm void fn_8013379C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_801337A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F678@ha
    addi r4, r3, lbl_8027F678@l
    stw r0, 0x14(r1)
    addi r3, r4, 0x16a
    addi r4, r4, 0x173
    bl fn_8006FD24
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801337D8(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x1ae
    blr
}

asm void fn_801337E8(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x1be
    blr
}

asm void fn_801337F8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80133800(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C0C6C
    lis r4, lbl_8027F678@ha
    li r5, 0x0
    addi r4, r4, lbl_8027F678@l
    li r6, 0x0
    addi r4, r4, 0x1d9
    bl fn_800702BC
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013383C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x205
    blr
}

asm void fn_8013384C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x20e
    blr
}

asm void fn_8013385C(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_80133864(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_8013386C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x235
    blr
}

asm void fn_8013387C(...) {
    nofralloc
    lis r3, lbl_8027F678@ha
    addi r3, r3, lbl_8027F678@l
    addi r3, r3, 0x24d
    blr
}

asm void fn_8013388C(...) {
    nofralloc
    li r3, 0x0
    blr
}
