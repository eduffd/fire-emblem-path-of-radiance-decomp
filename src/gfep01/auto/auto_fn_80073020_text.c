extern void fn_80073020(...);
extern void fn_800731E0(...);
extern void fn_80234FB0(...);
extern unsigned char lbl_80274944;
extern unsigned char lbl_8028E4B4;
extern unsigned char lbl_8028E500;
extern unsigned char lbl_8028FF08;
extern unsigned char lbl_80290688;
extern unsigned char lbl_80290714;
extern unsigned char lbl_80290768;
extern unsigned char lbl_802907BC;
extern unsigned char lbl_8031C368;
extern unsigned char lbl_80375618;
extern unsigned char lbl_80375620;

asm void fn_80073020(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_8028E500@ha
    lis r8, lbl_802907BC@ha
    stw r0, 0x54(r1)
    addi r5, r3, lbl_8028E500@l
    lis r3, lbl_8028E4B4@ha
    addi r9, r8, lbl_802907BC@l
    stmw r17, 0x14(r1)
    addi r0, r3, lbl_8028E4B4@l
    lis r4, lbl_8031C368@ha
    lis r3, lbl_80274944@ha
    addi r31, r4, lbl_8031C368@l
    lis r7, lbl_80290768@ha
    lis r4, lbl_8028FF08@ha
    addi r18, r3, lbl_80274944@l
    addi r30, r4, lbl_8028FF08@l
    addi r28, r31, 0x38
    addi r21, r30, 0x0
    addi r12, r31, 0x10
    addi r29, r31, 0x24
    addi r11, r31, 0x0
    lis r4, lbl_80290688@ha
    lis r6, lbl_80290714@ha
    addi r17, r7, lbl_80290768@l
    addi r22, r30, 0x6f4
    addi r20, r6, lbl_80290714@l
    addi r19, r30, 0x6a0
    addi r23, r30, 0x41c
    addi r10, r30, 0x338
    addi r24, r4, lbl_80290688@l
    lis r3, fn_800731E0@ha
    addi r4, r3, fn_800731E0@l
    addi r26, r30, 0x220
    la r8, lbl_80375618
    addi r25, r30, 0x2ac
    addi r27, r30, 0x194
    addi r3, r31, 0x4c
    li r6, 0x8
    li r7, 0x4
    stw r5, 0x4(r28)
    stw r5, 0x4(r12)
    stw r0, lbl_80375618(r0)
    stw r0, lbl_80375620(r0)
    addi r0, r18, 0x127
    addi r18, r18, 0x12f
    stw r5, 0x4(r29)
    stw r5, 0x4(r11)
    li r5, 0x0
    stw r22, 0x4(r28)
    stw r19, lbl_80375618(r0)
    stw r19, lbl_80375620(r0)
    la r19, lbl_80375620
    stw r22, 0x4(r12)
    stw r22, 0x4(r29)
    stw r23, 0x4(r28)
    stw r10, lbl_80375618(r0)
    stw r10, lbl_80375620(r0)
    stw r22, 0x4(r11)
    stw r23, 0x4(r12)
    stw r23, 0x4(r29)
    stw r24, 0x4(r28)
    stw r9, lbl_80375618(r0)
    stw r9, lbl_80375620(r0)
    stw r23, 0x4(r11)
    stw r24, 0x4(r12)
    stw r24, 0x4(r29)
    stw r26, 0x4(r28)
    stw r0, 0x4(r8)
    stw r17, lbl_80375618(r0)
    stw r18, 0x4(r19)
    stw r20, lbl_80375620(r0)
    stw r21, 0x0(r31)
    stw r24, 0x4(r11)
    stw r21, 0x10(r31)
    stw r25, 0x4(r12)
    stw r21, 0x24(r31)
    stw r26, 0x4(r29)
    stw r21, 0x38(r31)
    stw r27, 0x4(r28)
    bl fn_80234FB0
    lis r3, lbl_8028E500@ha
    addi r8, r31, 0x6c
    addi r0, r3, lbl_8028E500@l
    addi r10, r31, 0x94
    stw r0, 0x4(r10)
    addi r9, r31, 0x80
    mr r7, r22
    li r4, 0x0
    stw r0, 0x4(r9)
    li r3, 0x46
    mr r6, r23
    addi r5, r30, 0x108
    stw r7, 0x4(r10)
    addi r0, r30, 0x7c
    stw r7, 0x4(r9)
    stw r6, 0x4(r10)
    stw r6, 0x4(r9)
    stw r5, 0x4(r10)
    stw r8, 0x80(r31)
    stw r5, 0x4(r9)
    sth r4, 0xe(r9)
    sth r3, 0x10(r9)
    stw r8, 0x94(r31)
    sth r4, 0xe(r10)
    sth r3, 0x10(r10)
    stw r0, 0x4(r10)
    lmw r17, 0x14(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_8027080C = (TInitFunc)fn_80073020;
