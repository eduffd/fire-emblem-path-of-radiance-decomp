
extern void fn_80072408(...);
extern void fn_800725C8(...);
extern void fn_8022C260(...);

extern unsigned char lbl_8026BB84[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80285FE8[];
extern unsigned char lbl_802866E4[];
extern unsigned char lbl_80286764[];
extern unsigned char lbl_802867B8[];
extern unsigned char lbl_8028680C[];
extern unsigned char lbl_80311CA8[];
extern int lbl_80367350;
extern int lbl_80367358;

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc sinit_fn_80072408 = (TInitFunc)fn_80072408;

asm void fn_80072408(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_802845E8@ha
    lis r8, lbl_8028680C@ha
    stw r0, 0x54(r1)
    addi r5, r3, lbl_802845E8@l
    lis r3, lbl_8028459C@ha
    addi r9, r8, lbl_8028680C@l
    stmw r17, 0x14(r1)
    addi r0, r3, lbl_8028459C@l
    lis r4, lbl_80311CA8@ha
    lis r3, lbl_8026BB84@ha
    addi r31, r4, lbl_80311CA8@l
    lis r7, lbl_802867B8@ha
    lis r4, lbl_80285FE8@ha
    addi r18, r3, lbl_8026BB84@l
    addi r30, r4, lbl_80285FE8@l
    addi r28, r31, 0x38
    addi r21, r30, 0x0
    addi r12, r31, 0x10
    addi r29, r31, 0x24
    addi r11, r31, 0x0
    lis r4, lbl_802866E4@ha
    lis r6, lbl_80286764@ha
    addi r17, r7, lbl_802867B8@l
    addi r22, r30, 0x67c
    addi r20, r6, lbl_80286764@l
    addi r19, r30, 0x628
    addi r23, r30, 0x3d4
    addi r10, r30, 0x2fc
    addi r24, r4, lbl_802866E4@l
    lis r3, fn_800725C8@ha
    addi r4, r3, fn_800725C8@l
    addi r26, r30, 0x1fc
    la r8, lbl_80367350
    addi r25, r30, 0x27c
    addi r27, r30, 0x17c
    addi r3, r31, 0x4c
    li r6, 0x8
    li r7, 0x4
    stw r5, 0x4(r28)
    stw r5, 0x4(r12)
    stw r0, lbl_80367350(r0)
    stw r0, lbl_80367358(r0)
    addi r0, r18, 0xed
    addi r18, r18, 0xf5
    stw r5, 0x4(r29)
    stw r5, 0x4(r11)
    li r5, 0x0
    stw r22, 0x4(r28)
    stw r19, lbl_80367350(r0)
    stw r19, lbl_80367358(r0)
    la r19, lbl_80367358
    stw r22, 0x4(r12)
    stw r22, 0x4(r29)
    stw r23, 0x4(r28)
    stw r10, lbl_80367350(r0)
    stw r10, lbl_80367358(r0)
    stw r22, 0x4(r11)
    stw r23, 0x4(r12)
    stw r23, 0x4(r29)
    stw r24, 0x4(r28)
    stw r9, lbl_80367350(r0)
    stw r9, lbl_80367358(r0)
    stw r23, 0x4(r11)
    stw r24, 0x4(r12)
    stw r24, 0x4(r29)
    stw r26, 0x4(r28)
    stw r0, 0x4(r8)
    stw r17, lbl_80367350(r0)
    stw r18, 0x4(r19)
    stw r20, lbl_80367358(r0)
    stw r21, 0x0(r31)
    stw r24, 0x4(r11)
    stw r21, 0x10(r31)
    stw r25, 0x4(r12)
    stw r21, 0x24(r31)
    stw r26, 0x4(r29)
    stw r21, 0x38(r31)
    stw r27, 0x4(r28)
    bl fn_8022C260
    lis r3, lbl_802845E8@ha
    addi r8, r31, 0x6c
    addi r0, r3, lbl_802845E8@l
    addi r10, r31, 0x94
    stw r0, 0x4(r10)
    addi r9, r31, 0x80
    mr r7, r22
    li r4, 0x0
    stw r0, 0x4(r9)
    li r3, 0x46
    mr r6, r23
    addi r5, r30, 0xfc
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

asm void fn_800725C8(...) {
    nofralloc
    lis r4, lbl_8028459C@ha
    lis r5, lbl_80285FE8@ha
    addi r0, r4, lbl_8028459C@l
    addi r5, r5, lbl_80285FE8@l
    stw r0, 0x0(r3)
    addi r0, r5, 0x628
    stw r0, 0x0(r3)
    addi r4, r5, 0x2fc
    addi r0, r5, 0xc
    stw r4, 0x0(r3)
    stw r0, 0x0(r3)
    blr
}