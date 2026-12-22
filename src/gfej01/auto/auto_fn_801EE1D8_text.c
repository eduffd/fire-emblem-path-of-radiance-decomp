extern void fn_801EE1D8(...);
extern void fn_801EE270(...);
extern void fn_80226A10(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80280D3C;
extern unsigned char lbl_80280E94;
extern unsigned char lbl_8028113C;
extern unsigned char lbl_802811BC;
extern unsigned char lbl_80298B94;
extern unsigned char lbl_80298C30;
extern unsigned char lbl_803371A8;
extern unsigned char lbl_803371F0;

asm void fn_801EE1D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_803371A8@ha
    lis r4, fn_801EE270@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_803371A8@l
    li r5, 0x0
    addi r4, r4, fn_801EE270@l
    li r6, 0x8
    li r7, 0x9
    bl fn_80226A10
    lis r4, lbl_8027F148@ha
    lis r3, lbl_803371F0@ha
    addi r0, r4, lbl_8027F148@l
    lis r4, lbl_8028113C@ha
    addi r7, r3, lbl_803371F0@l
    lis r3, lbl_80280E94@ha
    stw r0, 0x4(r7)
    addi r0, r4, lbl_8028113C@l
    lis r5, lbl_802811BC@ha
    lis r4, lbl_80280D3C@ha
    stw r0, 0x4(r7)
    addi r0, r3, lbl_80280E94@l
    lis r6, lbl_80298B94@ha
    lis r3, lbl_80298C30@ha
    stw r0, 0x4(r7)
    addi r0, r5, lbl_802811BC@l
    addi r5, r6, lbl_80298B94@l
    addi r4, r4, lbl_80280D3C@l
    stw r0, 0x4(r7)
    addi r0, r3, lbl_80298C30@l
    stw r4, 0x4(r7)
    stw r5, 0x0(r7)
    stw r0, 0x4(r7)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B3C = (void*)fn_801EE1D8;
