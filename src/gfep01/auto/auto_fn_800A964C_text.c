extern void fn_800A964C(...);
extern unsigned char lbl_8028E4B4;
extern unsigned char lbl_8028E500;
extern unsigned char lbl_80290324;
extern unsigned char lbl_802905FC;
extern unsigned char lbl_802967E0;
extern unsigned char lbl_8029691C;
extern unsigned char lbl_802969A8;
extern unsigned char lbl_802969FC;
extern unsigned char lbl_80296A50;
extern unsigned char lbl_80296AD8;
extern unsigned char lbl_80296B24;
extern unsigned char lbl_80296B70;
extern unsigned char lbl_80296BBC;
extern unsigned char lbl_80296C08;
extern unsigned char lbl_80296C54;
extern unsigned char lbl_80296CA0;
extern unsigned char lbl_80296CEC;
extern unsigned char lbl_80296D38;
extern unsigned char lbl_8031CA78;
extern unsigned char lbl_803750D0;
extern unsigned char lbl_80375A78;
extern unsigned char lbl_80375A80;
extern unsigned char lbl_80375A84;
extern unsigned char lbl_80375A88;
extern unsigned char lbl_80375A8C;
extern unsigned char lbl_80375A90;
extern unsigned char lbl_80375A94;
extern unsigned char lbl_80375A98;
extern unsigned char lbl_80375A9C;
extern unsigned char lbl_80375AA4;
extern unsigned char lbl_80375AA8;

asm void fn_800A964C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    lis r5, lbl_80296CA0@ha
    lis r4, lbl_8028E500@ha
    lis r3, lbl_8031CA78@ha
    stmw r21, 0x14(r1)
    addi r25, r4, lbl_8028E500@l
    addi r30, r3, lbl_8031CA78@l
    lis r4, lbl_8028E4B4@ha
    addi r8, r4, lbl_8028E4B4@l
    lis r3, lbl_802905FC@ha
    addi r12, r3, lbl_802905FC@l
    lis r7, lbl_80296D38@ha
    la r9, lbl_80375A9C
    lis r4, lbl_80296C54@ha
    lis r3, lbl_80296C08@ha
    lis r31, lbl_80296BBC@ha
    addi r0, r31, lbl_80296BBC@l
    lis r22, lbl_80296B70@ha
    lis r23, lbl_80296B24@ha
    lis r24, lbl_80296AD8@ha
    lis r26, lbl_802967E0@ha
    lis r28, lbl_802969FC@ha
    lis r29, lbl_802969A8@ha
    addi r5, r5, lbl_80296CA0@l
    addi r4, r4, lbl_80296C54@l
    addi r3, r3, lbl_80296C08@l
    addi r22, r22, lbl_80296B70@l
    addi r23, r23, lbl_80296B24@l
    addi r24, r24, lbl_80296AD8@l
    addi r26, r26, lbl_802967E0@l
    stw r25, 0x4(r30)
    addi r28, r28, lbl_802969FC@l
    addi r29, r29, lbl_802969A8@l
    la r31, lbl_803750D0
    lis r11, lbl_80290324@ha
    stw r8, lbl_80375A78(r0)
    addi r21, r7, lbl_80296D38@l
    lis r27, lbl_80296A50@ha
    stw r12, 0x4(r30)
    addi r7, r11, lbl_80290324@l
    lis r6, lbl_80296CEC@ha
    lis r10, lbl_8029691C@ha
    addi r11, r6, lbl_80296CEC@l
    stw r21, lbl_80375A78(r0)
    addi r8, r27, lbl_80296A50@l
    addi r6, r10, lbl_8029691C@l
    stw r25, 0x4(r9)
    stw r7, 0x4(r30)
    stw r11, lbl_80375A78(r0)
    stw r5, lbl_80375A80(r0)
    stw r4, lbl_80375A84(r0)
    stw r3, lbl_80375A88(r0)
    stw r0, lbl_80375A8C(r0)
    stw r22, lbl_80375A90(r0)
    stw r23, lbl_80375A94(r0)
    stw r24, lbl_80375A98(r0)
    stw r26, lbl_80375A9C(r0)
    stw r8, 0x4(r9)
    stw r28, lbl_80375AA4(r0)
    stw r29, lbl_80375AA8(r0)
    stw r31, 0x0(r30)
    stw r6, 0x4(r30)
    lmw r21, 0x14(r1)
    addi r1, r1, 0x40
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270828 = (TInitFunc)fn_800A964C;
