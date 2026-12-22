extern void fn_8016CE80(...);
extern void fn_8016CEF8(...);
extern void fn_8000C2B0(...);
extern void fn_80059388(...);
extern void fn_8005C538(...);
extern void fn_8005C74C(...);
extern void fn_8006FB14(...);
extern void fn_8008A234(...);
extern void fn_8016D8A4(...);
extern void fn_8016F5A4(...);
extern unsigned char lbl_802817E8;

asm void fn_8016CE80(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802817E8@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_802817E8@l
    addi r4, r5, 0x91
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0x99
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_8016CEE4
    addi r3, r31, 0x38
    addi r4, r1, 0x8
    bl fn_8006FB14
    lis r3, fn_8016F5A4@ha
    mr r4, r31
    addi r3, r3, fn_8016F5A4@l
    bl fn_80059388
    stw r3, 0x60(r31)
    mr r3, r31
    bl fn_8000C2B0
    L_8016CEE4:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8016CEF8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802817E8@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_802817E8@l
    addi r4, r5, 0x91
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0x99
    bl fn_8008A234
    li r0, 0x10
    li r4, 0x0
    stw r0, 0x30(r31)
    li r0, 0xa
    mr r3, r31
    stb r4, 0x35(r31)
    sth r4, 0x36(r31)
    stw r4, 0x38(r31)
    stw r4, 0x3c(r31)
    stw r4, 0x40(r31)
    stw r4, 0x44(r31)
    stw r4, 0x54(r31)
    stb r4, 0x58(r31)
    stb r4, 0x59(r31)
    stb r4, 0x5a(r31)
    stb r0, 0x5b(r31)
    bl fn_8016D8A4
    addi r3, r1, 0x8
    bl fn_8005C74C
    li r0, 0x0
    stw r0, 0x38(r31)
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
