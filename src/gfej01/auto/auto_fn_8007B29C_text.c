extern void fn_8007B29C(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80283750;
extern unsigned char lbl_802837A8;
extern unsigned char lbl_802837F4;
extern unsigned char lbl_80283870;
extern unsigned char lbl_802838BC;
extern unsigned char lbl_80283908;
extern unsigned char lbl_80283954;
extern unsigned char lbl_802839A0;
extern unsigned char lbl_802839EC;
extern unsigned char lbl_80283A38;
extern unsigned char lbl_80283A84;
extern unsigned char lbl_80364E8C;
extern unsigned char lbl_80364E90;
extern unsigned char lbl_80364E94;
extern unsigned char lbl_80364E98;
extern unsigned char lbl_80364E9C;
extern unsigned char lbl_80364EA0;
extern unsigned char lbl_80364EA4;
extern unsigned char lbl_80364EA8;
extern unsigned char lbl_80364EAC;
extern unsigned char lbl_80364EB0;

asm void fn_8007B29C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r3, lbl_8027F148@ha
    addi r0, r3, lbl_8027F148@l
    lis r12, lbl_80283A84@ha
    stw r31, 0xc(r1)
    lis r31, lbl_802837A8@ha
    lis r11, lbl_80283A38@ha
    lis r10, lbl_802839EC@ha
    stw r30, 0x8(r1)
    la r30, lbl_80364EB0
    lis r9, lbl_802839A0@ha
    lis r8, lbl_80283954@ha
    lis r7, lbl_80283908@ha
    lis r6, lbl_802838BC@ha
    lis r5, lbl_80283870@ha
    lis r4, lbl_80283750@ha
    addi r31, r31, lbl_802837A8@l
    addi r12, r12, lbl_80283A84@l
    addi r11, r11, lbl_80283A38@l
    addi r10, r10, lbl_802839EC@l
    addi r9, r9, lbl_802839A0@l
    addi r8, r8, lbl_80283954@l
    addi r7, r7, lbl_80283908@l
    addi r6, r6, lbl_802838BC@l
    addi r5, r5, lbl_80283870@l
    addi r4, r4, lbl_80283750@l
    lis r3, lbl_802837F4@ha
    stw r0, 0x4(r30)
    addi r0, r3, lbl_802837F4@l
    stw r31, lbl_80364E8C(r0)
    stw r12, lbl_80364E90(r0)
    stw r11, lbl_80364E94(r0)
    stw r10, lbl_80364E98(r0)
    stw r9, lbl_80364E9C(r0)
    stw r8, lbl_80364EA0(r0)
    stw r7, lbl_80364EA4(r0)
    stw r6, lbl_80364EA8(r0)
    stw r5, lbl_80364EAC(r0)
    stw r4, lbl_80364EB0(r0)
    stw r0, 0x4(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AD8 = (void*)fn_8007B29C;
