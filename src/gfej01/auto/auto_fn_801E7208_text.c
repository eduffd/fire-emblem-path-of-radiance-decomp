extern void fn_801E7208(...);
extern void fn_801E7374(...);
extern void fn_80226A10(...);
extern unsigned char lbl_80330058;
extern unsigned char lbl_80365CEC;
extern unsigned char lbl_80365CF4;
extern unsigned char lbl_80365CFC;
extern unsigned char lbl_80365D04;
extern unsigned char lbl_80365D0C;
extern unsigned char lbl_80365D14;
extern unsigned char lbl_80365D1C;
extern unsigned char lbl_80365D24;
extern unsigned char lbl_80365D2C;
extern unsigned char lbl_80365D34;
extern unsigned char lbl_80365D3C;
extern unsigned char lbl_80365D44;

asm void fn_801E7208(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_80330058@ha
    lis r4, fn_801E7374@ha
    stw r0, 0x54(r1)
    li r0, 0x0
    la r8, lbl_80365CEC
    li r7, 0xd8
    stmw r14, 0x8(r1)
    li r14, 0x30
    la r15, lbl_80365CF4
    li r16, 0x220
    la r24, lbl_80365D0C
    li r17, 0x1a
    la r18, lbl_80365CFC
    li r19, 0x64
    li r20, 0x22
    la r21, lbl_80365D04
    li r23, 0x20
    li r22, 0x60
    la r25, lbl_80365D14
    li r26, 0x2
    la r28, lbl_80365D1C
    li r27, 0x8
    la r29, lbl_80365D24
    la r10, lbl_80365D3C
    la r12, lbl_80365D34
    la r9, lbl_80365D44
    li r11, 0x10
    la r30, lbl_80365D2C
    li r31, 0x38
    addi r3, r3, lbl_80330058@l
    addi r4, r4, fn_801E7374@l
    li r5, 0x0
    li r6, 0x14
    sth r7, 0x4(r8)
    li r7, 0x10
    sth r0, 0x2(r8)
    sth r14, 0x6(r8)
    li r8, 0x18
    sth r0, lbl_80365CEC(r0)
    sth r0, lbl_80365CF4(r0)
    sth r0, 0x2(r15)
    sth r16, 0x4(r15)
    sth r17, 0x6(r15)
    sth r0, lbl_80365CFC(r0)
    sth r0, 0x2(r18)
    sth r19, 0x4(r18)
    sth r20, 0x6(r18)
    sth r0, lbl_80365D04(r0)
    sth r0, 0x2(r21)
    sth r22, 0x4(r21)
    sth r23, 0x6(r21)
    sth r0, lbl_80365D0C(r0)
    sth r0, 0x2(r24)
    sth r16, 0x4(r24)
    sth r23, 0x6(r24)
    sth r0, lbl_80365D14(r0)
    sth r0, 0x2(r25)
    sth r26, 0x4(r25)
    sth r27, 0x6(r25)
    sth r0, lbl_80365D1C(r0)
    sth r0, 0x2(r28)
    sth r26, 0x4(r28)
    sth r27, 0x6(r28)
    sth r0, lbl_80365D24(r0)
    sth r0, 0x2(r29)
    sth r26, 0x4(r29)
    sth r27, 0x6(r29)
    sth r0, lbl_80365D2C(r0)
    sth r0, 0x2(r30)
    sth r31, 0x4(r30)
    sth r8, 0x6(r30)
    sth r0, lbl_80365D34(r0)
    sth r0, 0x2(r12)
    sth r11, 0x4(r12)
    sth r27, 0x6(r12)
    sth r0, lbl_80365D3C(r0)
    sth r0, 0x2(r10)
    sth r27, 0x4(r10)
    sth r27, 0x6(r10)
    sth r0, lbl_80365D44(r0)
    sth r0, 0x2(r9)
    sth r11, 0x4(r9)
    sth r27, 0x6(r9)
    bl fn_80226A10
    lmw r14, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B38 = (void*)fn_801E7208;
