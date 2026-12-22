extern void fn_801F7630(...);
extern void fn_801F7698(...);
extern void fn_8000C2B0(...);
extern void fn_80057854(...);
extern void fn_80057B18(...);
extern void fn_80057BE4(...);
extern void fn_80057FDC(...);
extern void fn_80057FE4(...);
extern void fn_80058018(...);
extern void fn_8005C538(...);
extern void fn_8006FB14(...);
extern void fn_8008A234(...);
extern void fn_800C48D4(...);
extern void fn_8014811C(...);
extern void fn_80163308(...);
extern void fn_8016338C(...);
extern void fn_801633EC(...);
extern unsigned char lbl_802897D8;

asm void fn_801F7630(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802897D8@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_802897D8@l
    addi r4, r5, 0xf1b
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0xf23
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_801F7684
    bl fn_80163308
    cmpwi r3, 0x0
    beq L_801F7684
    bl fn_801633EC
    mr r3, r31
    bl fn_8000C2B0
    L_801F7684:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801F7698(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802897D8@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_802897D8@l
    addi r4, r5, 0xf1b
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0xf23
    bl fn_8008A234
    lwz r31, 0x30(r31)
    li r5, 0x0
    li r4, -0x64
    li r0, 0xff
    stw r5, 0x4(r31)
    li r3, 0x58
    stw r5, 0x8(r31)
    sth r5, 0xc(r31)
    sth r5, 0xe(r31)
    sth r4, 0x12(r31)
    sth r4, 0x14(r31)
    stb r5, 0x54(r31)
    stb r5, 0xb4(r31)
    sth r5, 0x38(r31)
    sth r0, 0x3a(r31)
    bl fn_800C48D4
    mr. r0, r3
    beq L_801F7718
    li r4, 0x8
    bl fn_80057BE4
    mr r0, r3
    L_801F7718:
    stw r0, 0xdc(r31)
    li r4, 0x12c
    li r5, 0x18
    lwz r3, 0xdc(r31)
    bl fn_80058018
    lwz r3, 0xdc(r31)
    li r4, 0x1
    bl fn_80057FDC
    li r3, 0x58
    bl fn_800C48D4
    mr. r0, r3
    beq L_801F7754
    li r4, 0x4
    bl fn_80057BE4
    mr r0, r3
    L_801F7754:
    stw r0, 0xe0(r31)
    li r4, 0x12c
    li r5, 0x190
    lwz r3, 0xe0(r31)
    bl fn_80058018
    lwz r3, 0xe0(r31)
    li r4, 0x1
    bl fn_80057FDC
    lwz r3, 0xdc(r31)
    li r4, 0x0
    bl fn_80057FE4
    lwz r3, 0xe0(r31)
    li r4, 0x0
    bl fn_80057FE4
    li r3, 0x30
    bl fn_800C48D4
    mr. r0, r3
    beq L_801F77A4
    bl fn_80057B18
    mr r0, r3
    L_801F77A4:
    stw r0, 0xe4(r31)
    li r4, 0x1
    lwz r3, 0xe4(r31)
    bl fn_80057854
    li r3, 0x0
    bl fn_8014811C
    li r3, 0x4
    li r0, -0x64
    sth r3, 0x16(r31)
    mr r3, r31
    addi r4, r1, 0x8
    lha r5, 0x12(r31)
    sth r5, 0x18(r31)
    lha r5, 0x14(r31)
    sth r5, 0x1a(r31)
    sth r0, 0x1c(r31)
    sth r0, 0x1e(r31)
    bl fn_8006FB14
    bl fn_8016338C
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
