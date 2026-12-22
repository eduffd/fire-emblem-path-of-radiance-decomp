
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80292808[];
extern unsigned char lbl_80292914[];
extern unsigned char lbl_80292990[];
extern unsigned char lbl_802929DC[];
extern unsigned char lbl_80292A28[];
extern unsigned char lbl_80292A74[];
extern unsigned char lbl_80292AC0[];
extern unsigned char lbl_80292B0C[];
extern unsigned char lbl_80292B88[];
extern unsigned char lbl_80292BD4[];
extern unsigned char lbl_80292C6C[];
extern unsigned char lbl_80292CCC[];
extern unsigned char lbl_80292D2C[];
extern unsigned char lbl_80292D8C[];
extern unsigned char lbl_80292DEC[];
extern unsigned char lbl_80292E4C[];
extern unsigned char lbl_80292F0C[];
extern int lbl_80367B18;
extern int lbl_80367B1C;
extern int lbl_80367B20;
extern int lbl_80367B24;
extern int lbl_80367B28;
extern int lbl_80367B2C;
extern int lbl_80367B30;
extern int lbl_80367B34;
extern int lbl_80367B3C;
extern int lbl_80367B40;
extern int lbl_80367B44;
extern int lbl_80367B4C;
extern int lbl_80367B50;
extern int lbl_80367B54;
extern int lbl_80367B58;
extern int lbl_80367B5C;
extern int lbl_80367B60;

asm void fn_8014A25C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    lis r3, lbl_802845E8@ha
    addi r6, r3, lbl_802845E8@l
    lis r4, lbl_80292808@ha
    stmw r19, 0xc(r1)
    addi r30, r4, lbl_80292808@l
    la r29, lbl_80367B44
    la r28, lbl_80367B60
    lis r12, lbl_80292F0C@ha
    lis r4, lbl_80292BD4@ha
    lis r3, lbl_80292B88@ha
    lis r20, lbl_80292B0C@ha
    lis r21, lbl_80292AC0@ha
    lis r22, lbl_80292A74@ha
    lis r23, lbl_80292A28@ha
    lis r24, lbl_802929DC@ha
    lis r25, lbl_80292990@ha
    addi r31, r12, lbl_80292F0C@l
    lis r11, lbl_80292E4C@ha
    addi r4, r4, lbl_80292BD4@l
    addi r12, r11, lbl_80292E4C@l
    lis r10, lbl_80292DEC@ha
    addi r11, r10, lbl_80292DEC@l
    lis r9, lbl_80292D8C@ha
    addi r10, r9, lbl_80292D8C@l
    lis r8, lbl_80292D2C@ha
    addi r9, r8, lbl_80292D2C@l
    lis r7, lbl_80292CCC@ha
    addi r8, r7, lbl_80292CCC@l
    lis r5, lbl_80292C6C@ha
    addi r7, r5, lbl_80292C6C@l
    addi r3, r3, lbl_80292B88@l
    addi r5, r30, 0x0
    addi r0, r30, 0x20
    lis r27, lbl_80292914@ha
    stw r6, 0x4(r29)
    addi r26, r30, 0x88
    addi r21, r21, lbl_80292AC0@l
    addi r22, r22, lbl_80292A74@l
    addi r23, r23, lbl_80292A28@l
    addi r24, r24, lbl_802929DC@l
    addi r25, r25, lbl_80292990@l
    la r19, lbl_80367B34
    addi r20, r20, lbl_80292B0C@l
    stw r6, 0x4(r28)
    addi r30, r27, lbl_80292914@l
    stw r31, lbl_80367B18(r0)
    stw r12, lbl_80367B1C(r0)
    stw r11, lbl_80367B20(r0)
    stw r10, lbl_80367B24(r0)
    stw r9, lbl_80367B28(r0)
    stw r8, lbl_80367B2C(r0)
    stw r7, lbl_80367B30(r0)
    stw r6, 0x4(r19)
    stw r5, lbl_80367B34(r0)
    stw r4, lbl_80367B3C(r0)
    stw r3, lbl_80367B40(r0)
    stw r0, lbl_80367B44(r0)
    stw r20, 0x4(r29)
    stw r21, lbl_80367B4C(r0)
    stw r22, lbl_80367B50(r0)
    stw r23, lbl_80367B54(r0)
    stw r24, lbl_80367B58(r0)
    stw r25, lbl_80367B5C(r0)
    stw r26, lbl_80367B60(r0)
    stw r30, 0x4(r28)
    lmw r19, 0xc(r1)
    addi r1, r1, 0x40
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_8014A25C = (TInitFunc)fn_8014A25C;