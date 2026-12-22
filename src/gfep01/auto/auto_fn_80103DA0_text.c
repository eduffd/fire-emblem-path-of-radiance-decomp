extern void fn_80103DA0(...);
extern unsigned char lbl_8028E4B4;
extern unsigned char lbl_8028E500;
extern unsigned char lbl_80298B2C;
extern unsigned char lbl_80298B4C;
extern unsigned char lbl_80298BA0;
extern unsigned char lbl_80298C28;
extern unsigned char lbl_80298C74;
extern unsigned char lbl_80298E44;
extern unsigned char lbl_80298E90;
extern unsigned char lbl_80298EDC;
extern unsigned char lbl_80298F28;
extern unsigned char lbl_80298F74;
extern unsigned char lbl_80298FC0;
extern unsigned char lbl_8029900C;
extern unsigned char lbl_80299058;
extern unsigned char lbl_802990A4;
extern unsigned char lbl_802990F0;
extern unsigned char lbl_8029913C;
extern unsigned char lbl_80299188;
extern unsigned char lbl_80375BC8;
extern unsigned char lbl_80375BCC;
extern unsigned char lbl_80375BD0;
extern unsigned char lbl_80375BD4;
extern unsigned char lbl_80375BDC;
extern unsigned char lbl_80375BE4;
extern unsigned char lbl_80375BEC;
extern unsigned char lbl_80375BF4;
extern unsigned char lbl_80375BFC;
extern unsigned char lbl_80375C04;
extern unsigned char lbl_80375C30;
extern unsigned char lbl_80375C34;
extern unsigned char lbl_80375C38;
extern unsigned char lbl_80375C3C;
extern unsigned char lbl_80375C40;
extern unsigned char lbl_80375C44;
extern unsigned char lbl_80375C48;
extern unsigned char lbl_80375C4C;
extern unsigned char lbl_80375C50;
extern unsigned char lbl_80375C54;
extern unsigned char lbl_80375C5C;
extern unsigned char lbl_80375C64;

asm void fn_80103DA0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    lis r4, lbl_8028E4B4@ha
    addi r12, r4, lbl_8028E4B4@l
    lis r11, lbl_802990A4@ha
    stmw r14, 0x8(r1)
    lis r3, lbl_8028E500@ha
    lis r16, lbl_80299188@ha
    lis r22, lbl_80298C74@ha
    addi r29, r16, lbl_80299188@l
    addi r24, r3, lbl_8028E500@l
    addi r0, r22, lbl_80298C74@l
    la r28, lbl_80375C5C
    lis r15, lbl_8029913C@ha
    lis r14, lbl_802990F0@ha
    addi r30, r15, lbl_8029913C@l
    lis r10, lbl_80299058@ha
    addi r31, r14, lbl_802990F0@l
    lis r9, lbl_8029900C@ha
    lis r8, lbl_80298FC0@ha
    lis r7, lbl_80298F74@ha
    lis r6, lbl_80298F28@ha
    lis r5, lbl_80298EDC@ha
    lis r4, lbl_80298E90@ha
    lis r3, lbl_80298E44@ha
    lis r23, lbl_80298C28@ha
    lis r25, lbl_80298B2C@ha
    lis r26, lbl_80298BA0@ha
    lis r27, lbl_80298B4C@ha
    addi r10, r10, lbl_80299058@l
    addi r9, r9, lbl_8029900C@l
    addi r8, r8, lbl_80298FC0@l
    addi r7, r7, lbl_80298F74@l
    addi r6, r6, lbl_80298F28@l
    addi r5, r5, lbl_80298EDC@l
    addi r4, r4, lbl_80298E90@l
    addi r3, r3, lbl_80298E44@l
    addi r23, r23, lbl_80298C28@l
    addi r25, r25, lbl_80298B2C@l
    addi r27, r27, lbl_80298B4C@l
    li r22, 0x4
    addi r11, r11, lbl_802990A4@l
    addi r26, r26, lbl_80298BA0@l
    li r14, 0x0
    la r15, lbl_80375BD4
    stw r12, lbl_80375BD4(r0)
    li r16, 0x1
    la r17, lbl_80375BDC
    li r18, 0x2
    stw r12, lbl_80375BDC(r0)
    la r19, lbl_80375BE4
    li r20, 0x3
    la r21, lbl_80375BEC
    stw r12, lbl_80375BE4(r0)
    stw r12, lbl_80375BEC(r0)
    stw r12, lbl_80375BF4(r0)
    stw r12, lbl_80375BFC(r0)
    stw r12, lbl_80375C04(r0)
    la r12, lbl_80375BF4
    stw r24, 0x4(r28)
    stw r29, lbl_80375BC8(r0)
    li r29, 0x5
    stw r22, 0x4(r12)
    la r12, lbl_80375BFC
    stw r29, 0x4(r12)
    li r12, 0x6
    stw r11, lbl_80375BD4(r0)
    stw r11, lbl_80375BDC(r0)
    stw r11, lbl_80375BE4(r0)
    stw r11, lbl_80375BEC(r0)
    stw r11, lbl_80375BF4(r0)
    stw r11, lbl_80375BFC(r0)
    stw r11, lbl_80375C04(r0)
    la r11, lbl_80375C04
    stw r30, lbl_80375BCC(r0)
    stw r31, lbl_80375BD0(r0)
    stw r14, 0x4(r15)
    stw r16, 0x4(r17)
    stw r18, 0x4(r19)
    stw r20, 0x4(r21)
    stw r12, 0x4(r11)
    stw r10, lbl_80375C30(r0)
    stw r9, lbl_80375C34(r0)
    stw r8, lbl_80375C38(r0)
    stw r7, lbl_80375C3C(r0)
    stw r6, lbl_80375C40(r0)
    stw r5, lbl_80375C44(r0)
    stw r4, lbl_80375C48(r0)
    stw r3, lbl_80375C4C(r0)
    stw r0, lbl_80375C50(r0)
    stw r23, lbl_80375C54(r0)
    stw r25, lbl_80375C5C(r0)
    stw r26, 0x4(r28)
    stw r27, lbl_80375C64(r0)
    lmw r14, 0x8(r1)
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270838 = (TInitFunc)fn_80103DA0;
