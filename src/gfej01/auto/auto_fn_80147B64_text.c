extern void fn_80147B64(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_8028D378;
extern unsigned char lbl_8028D484;
extern unsigned char lbl_8028D500;
extern unsigned char lbl_8028D54C;
extern unsigned char lbl_8028D598;
extern unsigned char lbl_8028D5E4;
extern unsigned char lbl_8028D630;
extern unsigned char lbl_8028D67C;
extern unsigned char lbl_8028D6F8;
extern unsigned char lbl_8028D744;
extern unsigned char lbl_8028D7DC;
extern unsigned char lbl_8028D83C;
extern unsigned char lbl_8028D89C;
extern unsigned char lbl_8028D8FC;
extern unsigned char lbl_8028D95C;
extern unsigned char lbl_8028D9BC;
extern unsigned char lbl_8028DA7C;
extern unsigned char lbl_80365510;
extern unsigned char lbl_80365514;
extern unsigned char lbl_80365518;
extern unsigned char lbl_8036551C;
extern unsigned char lbl_80365520;
extern unsigned char lbl_80365524;
extern unsigned char lbl_80365528;
extern unsigned char lbl_8036552C;
extern unsigned char lbl_80365534;
extern unsigned char lbl_80365538;
extern unsigned char lbl_8036553C;
extern unsigned char lbl_80365544;
extern unsigned char lbl_80365548;
extern unsigned char lbl_8036554C;
extern unsigned char lbl_80365550;
extern unsigned char lbl_80365554;
extern unsigned char lbl_80365558;

asm void fn_80147B64(...) {
    nofralloc
    stwu r1, -0x40(r1)
    lis r3, lbl_8027F148@ha
    addi r6, r3, lbl_8027F148@l
    lis r4, lbl_8028D378@ha
    stmw r19, 0xc(r1)
    addi r30, r4, lbl_8028D378@l
    la r29, lbl_8036553C
    la r28, lbl_80365558
    lis r12, lbl_8028DA7C@ha
    lis r4, lbl_8028D744@ha
    lis r3, lbl_8028D6F8@ha
    lis r20, lbl_8028D67C@ha
    lis r21, lbl_8028D630@ha
    lis r22, lbl_8028D5E4@ha
    lis r23, lbl_8028D598@ha
    lis r24, lbl_8028D54C@ha
    lis r25, lbl_8028D500@ha
    addi r31, r12, lbl_8028DA7C@l
    lis r11, lbl_8028D9BC@ha
    addi r4, r4, lbl_8028D744@l
    addi r12, r11, lbl_8028D9BC@l
    lis r10, lbl_8028D95C@ha
    addi r11, r10, lbl_8028D95C@l
    lis r9, lbl_8028D8FC@ha
    addi r10, r9, lbl_8028D8FC@l
    lis r8, lbl_8028D89C@ha
    addi r9, r8, lbl_8028D89C@l
    lis r7, lbl_8028D83C@ha
    addi r8, r7, lbl_8028D83C@l
    lis r5, lbl_8028D7DC@ha
    addi r7, r5, lbl_8028D7DC@l
    addi r3, r3, lbl_8028D6F8@l
    addi r5, r30, 0x0
    addi r0, r30, 0x20
    lis r27, lbl_8028D484@ha
    stw r6, 0x4(r29)
    addi r26, r30, 0x88
    addi r21, r21, lbl_8028D630@l
    addi r22, r22, lbl_8028D5E4@l
    addi r23, r23, lbl_8028D598@l
    addi r24, r24, lbl_8028D54C@l
    addi r25, r25, lbl_8028D500@l
    la r19, lbl_8036552C
    addi r20, r20, lbl_8028D67C@l
    stw r6, 0x4(r28)
    addi r30, r27, lbl_8028D484@l
    stw r31, lbl_80365510(r0)
    stw r12, lbl_80365514(r0)
    stw r11, lbl_80365518(r0)
    stw r10, lbl_8036551C(r0)
    stw r9, lbl_80365520(r0)
    stw r8, lbl_80365524(r0)
    stw r7, lbl_80365528(r0)
    stw r6, 0x4(r19)
    stw r5, lbl_8036552C(r0)
    stw r4, lbl_80365534(r0)
    stw r3, lbl_80365538(r0)
    stw r0, lbl_8036553C(r0)
    stw r20, 0x4(r29)
    stw r21, lbl_80365544(r0)
    stw r22, lbl_80365548(r0)
    stw r23, lbl_8036554C(r0)
    stw r24, lbl_80365550(r0)
    stw r25, lbl_80365554(r0)
    stw r26, lbl_80365558(r0)
    stw r30, 0x4(r28)
    lmw r19, 0xc(r1)
    addi r1, r1, 0x40
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B14 = (void*)fn_80147B64;
