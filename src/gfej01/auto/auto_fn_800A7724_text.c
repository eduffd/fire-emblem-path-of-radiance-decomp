extern void fn_800A7724(...);
extern unsigned char lbl_8027F0FC;
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80280E94;
extern unsigned char lbl_8028113C;
extern unsigned char lbl_80287408;
extern unsigned char lbl_8028755C;
extern unsigned char lbl_802875DC;
extern unsigned char lbl_80287630;
extern unsigned char lbl_80287684;
extern unsigned char lbl_80287700;
extern unsigned char lbl_8028774C;
extern unsigned char lbl_80287798;
extern unsigned char lbl_802877E4;
extern unsigned char lbl_80287830;
extern unsigned char lbl_8028787C;
extern unsigned char lbl_802878C8;
extern unsigned char lbl_80287914;
extern unsigned char lbl_80287960;
extern unsigned char lbl_80310B70;
extern unsigned char lbl_80364830;
extern unsigned char lbl_803651C8;
extern unsigned char lbl_803651D0;
extern unsigned char lbl_803651D4;
extern unsigned char lbl_803651D8;
extern unsigned char lbl_803651DC;
extern unsigned char lbl_803651E0;
extern unsigned char lbl_803651E4;
extern unsigned char lbl_803651E8;
extern unsigned char lbl_803651EC;
extern unsigned char lbl_803651F4;
extern unsigned char lbl_803651F8;

asm void fn_800A7724(...) {
    nofralloc
    stwu r1, -0x40(r1)
    lis r5, lbl_802878C8@ha
    lis r4, lbl_8027F148@ha
    lis r3, lbl_80310B70@ha
    stmw r21, 0x14(r1)
    addi r25, r4, lbl_8027F148@l
    addi r30, r3, lbl_80310B70@l
    lis r4, lbl_8027F0FC@ha
    addi r8, r4, lbl_8027F0FC@l
    lis r3, lbl_8028113C@ha
    addi r12, r3, lbl_8028113C@l
    lis r7, lbl_80287960@ha
    la r9, lbl_803651EC
    lis r4, lbl_8028787C@ha
    lis r3, lbl_80287830@ha
    lis r31, lbl_802877E4@ha
    addi r0, r31, lbl_802877E4@l
    lis r22, lbl_80287798@ha
    lis r23, lbl_8028774C@ha
    lis r24, lbl_80287700@ha
    lis r26, lbl_80287408@ha
    lis r28, lbl_80287630@ha
    lis r29, lbl_802875DC@ha
    addi r5, r5, lbl_802878C8@l
    addi r4, r4, lbl_8028787C@l
    addi r3, r3, lbl_80287830@l
    addi r22, r22, lbl_80287798@l
    addi r23, r23, lbl_8028774C@l
    addi r24, r24, lbl_80287700@l
    addi r26, r26, lbl_80287408@l
    stw r25, 0x4(r30)
    addi r28, r28, lbl_80287630@l
    addi r29, r29, lbl_802875DC@l
    la r31, lbl_80364830
    lis r11, lbl_80280E94@ha
    stw r8, lbl_803651C8(r0)
    addi r21, r7, lbl_80287960@l
    lis r27, lbl_80287684@ha
    stw r12, 0x4(r30)
    addi r7, r11, lbl_80280E94@l
    lis r6, lbl_80287914@ha
    lis r10, lbl_8028755C@ha
    addi r11, r6, lbl_80287914@l
    stw r21, lbl_803651C8(r0)
    addi r8, r27, lbl_80287684@l
    addi r6, r10, lbl_8028755C@l
    stw r25, 0x4(r9)
    stw r7, 0x4(r30)
    stw r11, lbl_803651C8(r0)
    stw r5, lbl_803651D0(r0)
    stw r4, lbl_803651D4(r0)
    stw r3, lbl_803651D8(r0)
    stw r0, lbl_803651DC(r0)
    stw r22, lbl_803651E0(r0)
    stw r23, lbl_803651E4(r0)
    stw r24, lbl_803651E8(r0)
    stw r26, lbl_803651EC(r0)
    stw r8, 0x4(r9)
    stw r28, lbl_803651F4(r0)
    stw r29, lbl_803651F8(r0)
    stw r31, 0x0(r30)
    stw r6, 0x4(r30)
    lmw r21, 0x14(r1)
    addi r1, r1, 0x40
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AE8 = (void*)fn_800A7724;
