extern void fn_801D6CA8(...);
extern void fn_80059388(...);
extern void fn_8006FB14(...);
extern void fn_8008A234(...);
extern void fn_8008B71C(...);
extern void fn_800C4C34(...);
extern void fn_801467FC(...);
extern void fn_801633EC(...);
extern void fn_801DBEB0(...);
extern unsigned char lbl_80288098;
extern unsigned char lbl_80376594;

asm void fn_801D6CA8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_80288098@ha
    li r5, 0x0
    stw r0, 0x54(r1)
    addi r4, r4, lbl_80288098@l
    addi r4, r4, 0x48
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    li r3, 0x544
    bl fn_800C4C34
    mr r31, r3
    lis r3, lbl_80288098@ha
    stw r31, 0x30(r30)
    addi r5, r3, lbl_80288098@l
    li r0, 0x0
    addi r3, r1, 0x8
    stw r0, 0xc(r31)
    addi r4, r5, 0x294
    addi r5, r5, 0x29c
    stw r0, 0x8(r31)
    stb r0, 0x5a(r31)
    lwz r0, 0x34(r30)
    stb r0, 0x10(r31)
    bl fn_8008A234
    addi r3, r31, 0x8
    addi r4, r1, 0x8
    bl fn_8006FB14
    lwz r0, 0x8(r31)
    stw r0, lbl_80376594(r0)
    bl fn_801633EC
    li r0, 0x1
    stb r0, 0x5a(r31)
    bl fn_801467FC
    lis r3, fn_801DBEB0@ha
    mr r4, r30
    addi r3, r3, fn_801DBEB0@l
    bl fn_80059388
    stw r3, 0xc(r31)
    li r3, 0x2
    li r4, 0xfa
    bl fn_8008B71C
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
