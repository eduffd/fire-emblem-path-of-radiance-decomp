extern void fn_8012FE5C(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_8028BF98;
extern unsigned char lbl_8028BFB8;
extern unsigned char lbl_8028C00C;
extern unsigned char lbl_8028C088;
extern unsigned char lbl_8028C0D4;
extern unsigned char lbl_8028C120;
extern unsigned char lbl_8028C16C;
extern unsigned char lbl_8028C1B8;
extern unsigned char lbl_8028C204;
extern unsigned char lbl_8028C250;
extern unsigned char lbl_803654A0;
extern unsigned char lbl_803654A4;
extern unsigned char lbl_803654A8;
extern unsigned char lbl_803654AC;
extern unsigned char lbl_803654B0;
extern unsigned char lbl_803654B4;
extern unsigned char lbl_803654B8;
extern unsigned char lbl_803654BC;
extern unsigned char lbl_803654C4;

asm void fn_8012FE5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r3, lbl_8027F148@ha
    addi r6, r3, lbl_8027F148@l
    lis r12, lbl_8028C204@ha
    stw r31, 0xc(r1)
    lis r31, lbl_8028C250@ha
    lis r11, lbl_8028C1B8@ha
    lis r10, lbl_8028C16C@ha
    stw r30, 0x8(r1)
    la r30, lbl_803654BC
    lis r9, lbl_8028C120@ha
    lis r8, lbl_8028C0D4@ha
    lis r7, lbl_8028C088@ha
    lis r5, lbl_8028BF98@ha
    lis r3, lbl_8028BFB8@ha
    addi r31, r31, lbl_8028C250@l
    addi r12, r12, lbl_8028C204@l
    addi r11, r11, lbl_8028C1B8@l
    addi r10, r10, lbl_8028C16C@l
    addi r9, r9, lbl_8028C120@l
    addi r8, r8, lbl_8028C0D4@l
    addi r7, r7, lbl_8028C088@l
    addi r5, r5, lbl_8028BF98@l
    addi r0, r3, lbl_8028BFB8@l
    lis r4, lbl_8028C00C@ha
    stw r6, 0x4(r30)
    addi r3, r4, lbl_8028C00C@l
    stw r31, lbl_803654A0(r0)
    stw r12, lbl_803654A4(r0)
    stw r11, lbl_803654A8(r0)
    stw r10, lbl_803654AC(r0)
    stw r9, lbl_803654B0(r0)
    stw r8, lbl_803654B4(r0)
    stw r7, lbl_803654B8(r0)
    stw r5, lbl_803654BC(r0)
    stw r3, 0x4(r30)
    stw r0, lbl_803654C4(r0)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B0C = (void*)fn_8012FE5C;
