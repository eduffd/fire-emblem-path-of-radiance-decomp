extern void fn_80180C8C(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_8028113C;
extern unsigned char lbl_80290298;
extern unsigned char lbl_802902F0;
extern unsigned char lbl_80290370;
extern unsigned char lbl_802903C8;
extern unsigned char lbl_80290420;
extern unsigned char lbl_80290478;
extern unsigned char lbl_802904D0;
extern unsigned char lbl_80365BEC;
extern unsigned char lbl_80365BF0;
extern unsigned char lbl_80365BF4;
extern unsigned char lbl_80365BF8;
extern unsigned char lbl_80365BFC;
extern unsigned char lbl_80365C00;

asm void fn_80180C8C(...) {
    nofralloc
    lis r4, lbl_8027F148@ha
    lis r3, lbl_8028113C@ha
    addi r0, r4, lbl_8027F148@l
    la r10, lbl_80365C00
    stw r0, 0x4(r10)
    addi r0, r3, lbl_8028113C@l
    lis r9, lbl_802904D0@ha
    lis r8, lbl_80290478@ha
    lis r7, lbl_80290420@ha
    lis r6, lbl_802903C8@ha
    lis r5, lbl_80290370@ha
    lis r4, lbl_80290298@ha
    lis r3, lbl_802902F0@ha
    addi r9, r9, lbl_802904D0@l
    addi r8, r8, lbl_80290478@l
    addi r7, r7, lbl_80290420@l
    addi r6, r6, lbl_802903C8@l
    addi r5, r5, lbl_80290370@l
    addi r4, r4, lbl_80290298@l
    stw r0, 0x4(r10)
    addi r0, r3, lbl_802902F0@l
    stw r9, lbl_80365BEC(r0)
    stw r8, lbl_80365BF0(r0)
    stw r7, lbl_80365BF4(r0)
    stw r6, lbl_80365BF8(r0)
    stw r5, lbl_80365BFC(r0)
    stw r4, lbl_80365C00(r0)
    stw r0, 0x4(r10)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B20 = (void*)fn_80180C8C;
