extern void fn_801EDEDC(...);
extern void fn_801EE048(...);
extern void fn_80234FB0(...);
extern unsigned char lbl_8033C020;
extern unsigned char lbl_803765AC;
extern unsigned char lbl_803765B4;
extern unsigned char lbl_803765BC;
extern unsigned char lbl_803765C4;
extern unsigned char lbl_803765CC;
extern unsigned char lbl_803765D4;
extern unsigned char lbl_803765DC;
extern unsigned char lbl_803765E4;
extern unsigned char lbl_803765EC;
extern unsigned char lbl_803765F4;
extern unsigned char lbl_803765FC;
extern unsigned char lbl_80376604;

asm void fn_801EDEDC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_8033C020@ha
    lis r4, fn_801EE048@ha
    stw r0, 0x54(r1)
    li r0, 0x0
    la r8, lbl_803765AC
    li r7, 0xd8
    stmw r14, 0x8(r1)
    li r14, 0x30
    la r15, lbl_803765B4
    li r16, 0x220
    la r24, lbl_803765CC
    li r17, 0x1a
    la r18, lbl_803765BC
    li r19, 0x64
    li r20, 0x22
    la r21, lbl_803765C4
    li r23, 0x20
    li r22, 0x60
    la r25, lbl_803765D4
    li r26, 0x2
    la r28, lbl_803765DC
    li r27, 0x8
    la r29, lbl_803765E4
    la r10, lbl_803765FC
    la r12, lbl_803765F4
    la r9, lbl_80376604
    li r11, 0x10
    la r30, lbl_803765EC
    li r31, 0x38
    addi r3, r3, lbl_8033C020@l
    addi r4, r4, fn_801EE048@l
    li r5, 0x0
    li r6, 0x18
    sth r7, 0x4(r8)
    li r7, 0x18
    sth r0, 0x2(r8)
    sth r14, 0x6(r8)
    li r8, 0x18
    sth r0, lbl_803765AC(r0)
    sth r0, lbl_803765B4(r0)
    sth r0, 0x2(r15)
    sth r16, 0x4(r15)
    sth r17, 0x6(r15)
    sth r0, lbl_803765BC(r0)
    sth r0, 0x2(r18)
    sth r19, 0x4(r18)
    sth r20, 0x6(r18)
    sth r0, lbl_803765C4(r0)
    sth r0, 0x2(r21)
    sth r22, 0x4(r21)
    sth r23, 0x6(r21)
    sth r0, lbl_803765CC(r0)
    sth r0, 0x2(r24)
    sth r16, 0x4(r24)
    sth r23, 0x6(r24)
    sth r0, lbl_803765D4(r0)
    sth r0, 0x2(r25)
    sth r26, 0x4(r25)
    sth r27, 0x6(r25)
    sth r0, lbl_803765DC(r0)
    sth r0, 0x2(r28)
    sth r26, 0x4(r28)
    sth r27, 0x6(r28)
    sth r0, lbl_803765E4(r0)
    sth r0, 0x2(r29)
    sth r26, 0x4(r29)
    sth r27, 0x6(r29)
    sth r0, lbl_803765EC(r0)
    sth r0, 0x2(r30)
    sth r31, 0x4(r30)
    sth r8, 0x6(r30)
    sth r0, lbl_803765F4(r0)
    sth r0, 0x2(r12)
    sth r11, 0x4(r12)
    sth r27, 0x6(r12)
    sth r0, lbl_803765FC(r0)
    sth r0, 0x2(r10)
    sth r27, 0x4(r10)
    sth r27, 0x6(r10)
    sth r0, lbl_80376604(r0)
    sth r0, 0x2(r9)
    sth r11, 0x4(r9)
    sth r27, 0x6(r9)
    bl fn_80234FB0
    lmw r14, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_8027087C = (TInitFunc)fn_801EDEDC;
