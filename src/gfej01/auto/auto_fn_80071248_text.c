extern void fn_80071248(...);
extern void fn_800713E8(...);
extern void fn_80226A10(...);
extern unsigned char lbl_802659B4;
extern unsigned char lbl_8027F0FC;
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80280B40;
extern unsigned char lbl_802811BC;
extern unsigned char lbl_8028123C;
extern unsigned char lbl_80281290;
extern unsigned char lbl_802812E4;
extern unsigned char lbl_8030FDA8;
extern unsigned char lbl_80364D50;
extern unsigned char lbl_80364D58;

asm void fn_80071248(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, lbl_8027F148@ha
    lis r4, lbl_8030FDA8@ha
    stw r0, 0x44(r1)
    addi r5, r3, lbl_8027F148@l
    lis r3, lbl_8027F0FC@ha
    lis r7, lbl_80281290@ha
    stmw r19, 0xc(r1)
    addi r31, r4, lbl_8030FDA8@l
    addi r0, r3, lbl_8027F0FC@l
    lis r4, lbl_80280B40@ha
    addi r30, r4, lbl_80280B40@l
    addi r11, r31, 0x24
    addi r25, r30, 0x0
    addi r10, r31, 0x10
    addi r9, r31, 0x0
    lis r3, lbl_802811BC@ha
    addi r28, r3, lbl_802811BC@l
    lis r4, lbl_802659B4@ha
    addi r12, r4, lbl_802659B4@l
    lis r6, lbl_8028123C@ha
    addi r21, r7, lbl_80281290@l
    lis r3, fn_800713E8@ha
    addi r24, r6, lbl_8028123C@l
    addi r26, r30, 0x5fc
    addi r4, r3, fn_800713E8@l
    addi r20, r30, 0x5a8
    addi r27, r30, 0x354
    addi r8, r30, 0x27c
    lis r19, lbl_802812E4@ha
    addi r29, r30, 0x1fc
    addi r22, r12, 0xf5
    la r23, lbl_80364D58
    addi r3, r31, 0x38
    li r6, 0x8
    li r7, 0x4
    stw r5, 0x4(r11)
    stw r0, lbl_80364D50(r0)
    stw r0, lbl_80364D58(r0)
    addi r0, r19, lbl_802812E4@l
    addi r19, r12, 0xed
    addi r12, r30, 0x17c
    stw r5, 0x4(r10)
    stw r5, 0x4(r9)
    li r5, 0x0
    stw r26, 0x4(r11)
    stw r20, lbl_80364D50(r0)
    stw r20, lbl_80364D58(r0)
    la r20, lbl_80364D50
    stw r26, 0x4(r10)
    stw r27, 0x4(r11)
    stw r8, lbl_80364D50(r0)
    stw r8, lbl_80364D58(r0)
    stw r26, 0x4(r9)
    stw r27, 0x4(r10)
    stw r28, 0x4(r11)
    stw r0, lbl_80364D50(r0)
    stw r0, lbl_80364D58(r0)
    stw r27, 0x4(r9)
    stw r28, 0x4(r10)
    stw r29, 0x4(r11)
    stw r19, 0x4(r20)
    stw r21, lbl_80364D50(r0)
    stw r22, 0x4(r23)
    stw r24, lbl_80364D58(r0)
    stw r25, 0x0(r31)
    stw r28, 0x4(r9)
    stw r25, 0x10(r31)
    stw r29, 0x4(r10)
    stw r25, 0x24(r31)
    stw r12, 0x4(r11)
    bl fn_80226A10
    lis r3, lbl_8027F148@ha
    addi r8, r31, 0x58
    addi r0, r3, lbl_8027F148@l
    addi r10, r31, 0x80
    stw r0, 0x4(r10)
    addi r9, r31, 0x6c
    mr r7, r26
    li r4, 0x0
    stw r0, 0x4(r9)
    li r3, 0x46
    mr r6, r27
    addi r5, r30, 0xfc
    stw r7, 0x4(r10)
    addi r0, r30, 0x7c
    stw r7, 0x4(r9)
    stw r6, 0x4(r10)
    stw r6, 0x4(r9)
    stw r5, 0x4(r10)
    stw r8, 0x6c(r31)
    stw r5, 0x4(r9)
    sth r4, 0xe(r9)
    sth r3, 0x10(r9)
    stw r8, 0x80(r31)
    sth r4, 0xe(r10)
    sth r3, 0x10(r10)
    stw r0, 0x4(r10)
    lmw r19, 0xc(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261ACC = (void*)fn_80071248;
