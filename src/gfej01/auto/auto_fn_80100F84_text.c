extern void fn_80100F84(...);
extern unsigned char lbl_8027F0FC;
extern unsigned char lbl_8027F148;
extern unsigned char lbl_802896E4;
extern unsigned char lbl_8028970C;
extern unsigned char lbl_80289760;
extern unsigned char lbl_802897DC;
extern unsigned char lbl_80289828;
extern unsigned char lbl_802899EC;
extern unsigned char lbl_80289A38;
extern unsigned char lbl_80289A84;
extern unsigned char lbl_80289AD0;
extern unsigned char lbl_80289B1C;
extern unsigned char lbl_80289B68;
extern unsigned char lbl_80289BB4;
extern unsigned char lbl_80289C00;
extern unsigned char lbl_80289C4C;
extern unsigned char lbl_80289C98;
extern unsigned char lbl_80289CE4;
extern unsigned char lbl_80289D30;
extern unsigned char lbl_80365318;
extern unsigned char lbl_8036531C;
extern unsigned char lbl_80365320;
extern unsigned char lbl_80365324;
extern unsigned char lbl_8036532C;
extern unsigned char lbl_80365334;
extern unsigned char lbl_8036533C;
extern unsigned char lbl_80365344;
extern unsigned char lbl_8036534C;
extern unsigned char lbl_80365354;
extern unsigned char lbl_80365380;
extern unsigned char lbl_80365384;
extern unsigned char lbl_80365388;
extern unsigned char lbl_8036538C;
extern unsigned char lbl_80365390;
extern unsigned char lbl_80365394;
extern unsigned char lbl_80365398;
extern unsigned char lbl_8036539C;
extern unsigned char lbl_803653A0;
extern unsigned char lbl_803653A4;
extern unsigned char lbl_803653AC;
extern unsigned char lbl_803653B4;

asm void fn_80100F84(...) {
    nofralloc
    stwu r1, -0x50(r1)
    lis r4, lbl_8027F0FC@ha
    addi r12, r4, lbl_8027F0FC@l
    lis r11, lbl_80289C4C@ha
    stmw r14, 0x8(r1)
    lis r3, lbl_8027F148@ha
    lis r16, lbl_80289D30@ha
    lis r22, lbl_80289828@ha
    addi r29, r16, lbl_80289D30@l
    addi r24, r3, lbl_8027F148@l
    addi r0, r22, lbl_80289828@l
    la r28, lbl_803653AC
    lis r15, lbl_80289CE4@ha
    lis r14, lbl_80289C98@ha
    addi r30, r15, lbl_80289CE4@l
    lis r10, lbl_80289C00@ha
    addi r31, r14, lbl_80289C98@l
    lis r9, lbl_80289BB4@ha
    lis r8, lbl_80289B68@ha
    lis r7, lbl_80289B1C@ha
    lis r6, lbl_80289AD0@ha
    lis r5, lbl_80289A84@ha
    lis r4, lbl_80289A38@ha
    lis r3, lbl_802899EC@ha
    lis r23, lbl_802897DC@ha
    lis r25, lbl_802896E4@ha
    lis r26, lbl_80289760@ha
    lis r27, lbl_8028970C@ha
    addi r10, r10, lbl_80289C00@l
    addi r9, r9, lbl_80289BB4@l
    addi r8, r8, lbl_80289B68@l
    addi r7, r7, lbl_80289B1C@l
    addi r6, r6, lbl_80289AD0@l
    addi r5, r5, lbl_80289A84@l
    addi r4, r4, lbl_80289A38@l
    addi r3, r3, lbl_802899EC@l
    addi r23, r23, lbl_802897DC@l
    addi r25, r25, lbl_802896E4@l
    addi r27, r27, lbl_8028970C@l
    li r22, 0x4
    addi r11, r11, lbl_80289C4C@l
    addi r26, r26, lbl_80289760@l
    li r14, 0x0
    la r15, lbl_80365324
    stw r12, lbl_80365324(r0)
    li r16, 0x1
    la r17, lbl_8036532C
    li r18, 0x2
    stw r12, lbl_8036532C(r0)
    la r19, lbl_80365334
    li r20, 0x3
    la r21, lbl_8036533C
    stw r12, lbl_80365334(r0)
    stw r12, lbl_8036533C(r0)
    stw r12, lbl_80365344(r0)
    stw r12, lbl_8036534C(r0)
    stw r12, lbl_80365354(r0)
    la r12, lbl_80365344
    stw r24, 0x4(r28)
    stw r29, lbl_80365318(r0)
    li r29, 0x5
    stw r22, 0x4(r12)
    la r12, lbl_8036534C
    stw r29, 0x4(r12)
    li r12, 0x6
    stw r11, lbl_80365324(r0)
    stw r11, lbl_8036532C(r0)
    stw r11, lbl_80365334(r0)
    stw r11, lbl_8036533C(r0)
    stw r11, lbl_80365344(r0)
    stw r11, lbl_8036534C(r0)
    stw r11, lbl_80365354(r0)
    la r11, lbl_80365354
    stw r30, lbl_8036531C(r0)
    stw r31, lbl_80365320(r0)
    stw r14, 0x4(r15)
    stw r16, 0x4(r17)
    stw r18, 0x4(r19)
    stw r20, 0x4(r21)
    stw r12, 0x4(r11)
    stw r10, lbl_80365380(r0)
    stw r9, lbl_80365384(r0)
    stw r8, lbl_80365388(r0)
    stw r7, lbl_8036538C(r0)
    stw r6, lbl_80365390(r0)
    stw r5, lbl_80365394(r0)
    stw r4, lbl_80365398(r0)
    stw r3, lbl_8036539C(r0)
    stw r0, lbl_803653A0(r0)
    stw r23, lbl_803653A4(r0)
    stw r25, lbl_803653AC(r0)
    stw r26, 0x4(r28)
    stw r27, lbl_803653B4(r0)
    lmw r14, 0x8(r1)
    addi r1, r1, 0x50
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AF4 = (void*)fn_80100F84;
