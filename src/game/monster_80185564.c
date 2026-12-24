
extern void fn_800056CC(...);
extern void ForEachProcInstanceByDescriptor(...);
extern void fn_8000CA64(...);
extern void GetColorTableEntry(...);
extern void fn_80053658(...);
extern void fn_800536B0(...);
extern void fn_80053C30(...);
extern void fn_80147578(...);
extern void DestroyMatchingProcInstance(...);
extern void fn_80185B94(...);
extern void fn_80185BD4(...);
extern unsigned char lbl_80278E24[];
extern unsigned char lbl_80295AE8[];
extern float lbl_8036ACFC;

asm void fn_80185674(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_80278E24@ha
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r3
    addi r3, r4, lbl_80278E24@l
    stw r30, 0x58(r1)
    mr r4, r31
    addi r3, r3, 0x1c1
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    bl fn_80053C30
    lwz r4, 0x30(r31)
    mr r28, r3
    lfs f0, lbl_8036ACFC(r0)
    lfs f2, 0xc(r4)
    lfs f1, 0x4(r4)
    fsubs f3, f2, f0
    lfs f2, 0x8(r4)
    bl fn_800536B0
    lis r3, fn_80185B94@ha
    lwz r4, 0x30(r28)
    addi r0, r3, fn_80185B94@l
    mr r3, r28
    stw r0, 0x40(r4)
    mr r5, r31
    li r4, 0x0
    bl fn_80053658
    lwz r5, 0x30(r28)
    li r0, 0x4
    lis r3, lbl_80295AE8@ha
    lis r4, DestroyMatchingProcInstance@ha
    stb r0, 0x5(r5)
    li r5, 0x10
    addi r3, r3, lbl_80295AE8@l
    addi r4, r4, DestroyMatchingProcInstance@l
    lwz r0, 0x34(r31)
    lwz r29, 0x30(r31)
    divw r28, r5, r0
    addi r5, r1, 0xc
    stw r29, 0x3c(r1)
    bl ForEachProcInstanceByDescriptor
    lis r3, lbl_80295AE8@ha
    mr r4, r31
    addi r3, r3, lbl_80295AE8@l
    bl fn_8000CA64
    mr r30, r3
    li r3, 0x3
    stw r29, 0x30(r30)
    stw r28, 0x3c(r30)
    bl GetColorTableEntry
    stw r3, 0x8(r1)
    li r0, 0x0
    lbz r4, 0x8(r1)
    lbz r3, 0x9(r1)
    stb r4, 0x38(r30)
    lbz r4, 0xa(r1)
    stb r3, 0x39(r30)
    lbz r3, 0xb(r1)
    stb r4, 0x3a(r30)
    stb r3, 0x3b(r30)
    lbz r3, 0x24(r29)
    stb r3, 0x34(r30)
    lbz r3, 0x25(r29)
    stb r3, 0x35(r30)
    lbz r3, 0x26(r29)
    stb r3, 0x36(r30)
    lbz r3, 0x27(r29)
    stb r3, 0x37(r30)
    stw r0, 0x38(r31)
    lwz r3, 0x30(r31)
    bl fn_80185BD4
    mr. r28, r3
    beq L857D0
    lwz r5, 0x30(r31)
    li r4, 0x64
    lfs f1, 0x4(r5)
    lfs f2, 0x8(r5)
    lfs f3, 0xc(r5)
    bl fn_80147578
    lis r3, lbl_80278E24@ha
    mr r4, r28
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x1cb
    crxor 6, 6, 6
    bl fn_800056CC
    L857D0:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
