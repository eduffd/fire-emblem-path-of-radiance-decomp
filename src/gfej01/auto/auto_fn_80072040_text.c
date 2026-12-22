extern void fn_80072040(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80281068;
extern unsigned char lbl_8028113C;
extern unsigned char lbl_80281A28;
extern unsigned char lbl_80281A40;
extern unsigned char lbl_80281A58;
extern unsigned char lbl_80281AAC;
extern unsigned char lbl_80281B00;
extern unsigned char lbl_80281B54;
extern unsigned char lbl_80281BA8;
extern unsigned char lbl_80281BFC;
extern unsigned char lbl_80281C50;
extern unsigned char lbl_80281CA4;
extern unsigned char lbl_803647F0;
extern unsigned char lbl_80364D60;
extern unsigned char lbl_80364D64;
extern unsigned char lbl_80364D68;
extern unsigned char lbl_80364D6C;
extern unsigned char lbl_80364D70;
extern unsigned char lbl_80364D74;
extern unsigned char lbl_80364D78;
extern unsigned char lbl_80364D7C;
extern unsigned char lbl_80364D84;
extern unsigned char lbl_80364D88;
extern unsigned char lbl_80364D90;

asm void fn_80072040(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r4, lbl_8027F148@ha
    addi r0, r4, lbl_8027F148@l
    lis r3, lbl_8028113C@ha
    stmw r27, 0xc(r1)
    la r29, lbl_80364D7C
    la r28, lbl_80364D88
    addi r6, r3, lbl_8028113C@l
    la r27, lbl_80364D90
    lis r30, lbl_80281CA4@ha
    lis r31, lbl_80281C50@ha
    lis r12, lbl_80281BFC@ha
    lis r11, lbl_80281BA8@ha
    lis r10, lbl_80281B54@ha
    lis r9, lbl_80281B00@ha
    lis r8, lbl_80281AAC@ha
    lis r7, lbl_80281A28@ha
    lis r5, lbl_80281068@ha
    stw r0, 0x4(r29)
    lis r4, lbl_80281A58@ha
    addi r30, r30, lbl_80281CA4@l
    addi r31, r31, lbl_80281C50@l
    stw r0, 0x4(r28)
    lis r3, lbl_80281A40@ha
    addi r12, r12, lbl_80281BFC@l
    addi r11, r11, lbl_80281BA8@l
    stw r0, 0x4(r27)
    addi r0, r3, lbl_80281A40@l
    addi r10, r10, lbl_80281B54@l
    addi r9, r9, lbl_80281B00@l
    addi r8, r8, lbl_80281AAC@l
    addi r7, r7, lbl_80281A28@l
    addi r4, r4, lbl_80281A58@l
    la r3, lbl_803647F0
    stw r6, 0x4(r29)
    addi r5, r5, lbl_80281068@l
    stw r6, 0x4(r28)
    stw r30, lbl_80364D60(r0)
    stw r31, lbl_80364D64(r0)
    stw r12, lbl_80364D68(r0)
    stw r11, lbl_80364D6C(r0)
    stw r10, lbl_80364D70(r0)
    stw r9, lbl_80364D74(r0)
    stw r8, lbl_80364D78(r0)
    stw r7, lbl_80364D7C(r0)
    stw r5, 0x4(r29)
    stw r4, lbl_80364D84(r0)
    stw r3, lbl_80364D88(r0)
    stw r5, 0x4(r28)
    stw r0, lbl_80364D90(r0)
    stw r6, 0x4(r27)
    lmw r27, 0xc(r1)
    addi r1, r1, 0x20
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AD0 = (void*)fn_80072040;
