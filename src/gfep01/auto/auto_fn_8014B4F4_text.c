extern void fn_8014B4F4(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_8029C870;
extern unsigned char lbl_8029C97C;
extern unsigned char lbl_8029CA04;
extern unsigned char lbl_8029CA50;
extern unsigned char lbl_8029CA9C;
extern unsigned char lbl_8029CAE8;
extern unsigned char lbl_8029CB34;
extern unsigned char lbl_8029CB80;
extern unsigned char lbl_8029CC08;
extern unsigned char lbl_8029CC54;
extern unsigned char lbl_8029CCEC;
extern unsigned char lbl_8029CD4C;
extern unsigned char lbl_8029CDAC;
extern unsigned char lbl_8029CE0C;
extern unsigned char lbl_8029CE6C;
extern unsigned char lbl_8029CECC;
extern unsigned char lbl_8029CF8C;
extern unsigned char lbl_80375DC8;
extern unsigned char lbl_80375DCC;
extern unsigned char lbl_80375DD0;
extern unsigned char lbl_80375DD4;
extern unsigned char lbl_80375DD8;
extern unsigned char lbl_80375DDC;
extern unsigned char lbl_80375DE0;
extern unsigned char lbl_80375DE4;
extern unsigned char lbl_80375DEC;
extern unsigned char lbl_80375DF0;
extern unsigned char lbl_80375DF4;
extern unsigned char lbl_80375DFC;
extern unsigned char lbl_80375E00;
extern unsigned char lbl_80375E04;
extern unsigned char lbl_80375E08;
extern unsigned char lbl_80375E0C;
extern unsigned char lbl_80375E10;

asm void fn_8014B4F4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    lis r3, lbl_8028E500@ha
    addi r6, r3, lbl_8028E500@l
    lis r4, lbl_8029C870@ha
    stmw r19, 0xc(r1)
    addi r30, r4, lbl_8029C870@l
    la r29, lbl_80375DF4
    la r28, lbl_80375E10
    lis r12, lbl_8029CF8C@ha
    lis r4, lbl_8029CC54@ha
    lis r3, lbl_8029CC08@ha
    lis r20, lbl_8029CB80@ha
    lis r21, lbl_8029CB34@ha
    lis r22, lbl_8029CAE8@ha
    lis r23, lbl_8029CA9C@ha
    lis r24, lbl_8029CA50@ha
    lis r25, lbl_8029CA04@ha
    addi r31, r12, lbl_8029CF8C@l
    lis r11, lbl_8029CECC@ha
    addi r4, r4, lbl_8029CC54@l
    addi r12, r11, lbl_8029CECC@l
    lis r10, lbl_8029CE6C@ha
    addi r11, r10, lbl_8029CE6C@l
    lis r9, lbl_8029CE0C@ha
    addi r10, r9, lbl_8029CE0C@l
    lis r8, lbl_8029CDAC@ha
    addi r9, r8, lbl_8029CDAC@l
    lis r7, lbl_8029CD4C@ha
    addi r8, r7, lbl_8029CD4C@l
    lis r5, lbl_8029CCEC@ha
    addi r7, r5, lbl_8029CCEC@l
    addi r3, r3, lbl_8029CC08@l
    addi r5, r30, 0x0
    addi r0, r30, 0x20
    lis r27, lbl_8029C97C@ha
    stw r6, 0x4(r29)
    addi r26, r30, 0x88
    addi r21, r21, lbl_8029CB34@l
    addi r22, r22, lbl_8029CAE8@l
    addi r23, r23, lbl_8029CA9C@l
    addi r24, r24, lbl_8029CA50@l
    addi r25, r25, lbl_8029CA04@l
    la r19, lbl_80375DE4
    addi r20, r20, lbl_8029CB80@l
    stw r6, 0x4(r28)
    addi r30, r27, lbl_8029C97C@l
    stw r31, lbl_80375DC8(r0)
    stw r12, lbl_80375DCC(r0)
    stw r11, lbl_80375DD0(r0)
    stw r10, lbl_80375DD4(r0)
    stw r9, lbl_80375DD8(r0)
    stw r8, lbl_80375DDC(r0)
    stw r7, lbl_80375DE0(r0)
    stw r6, 0x4(r19)
    stw r5, lbl_80375DE4(r0)
    stw r4, lbl_80375DEC(r0)
    stw r3, lbl_80375DF0(r0)
    stw r0, lbl_80375DF4(r0)
    stw r20, 0x4(r29)
    stw r21, lbl_80375DFC(r0)
    stw r22, lbl_80375E00(r0)
    stw r23, lbl_80375E04(r0)
    stw r24, lbl_80375E08(r0)
    stw r25, lbl_80375E0C(r0)
    stw r26, lbl_80375E10(r0)
    stw r30, 0x4(r28)
    lmw r19, 0xc(r1)
    addi r1, r1, 0x40
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270858 = (TInitFunc)fn_8014B4F4;
