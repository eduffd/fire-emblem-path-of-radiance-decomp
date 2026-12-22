extern void fn_800A1D94(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80287098;
extern unsigned char lbl_802870EC;
extern unsigned char lbl_80364828;
extern unsigned char lbl_803651A0;
extern unsigned char lbl_803651A4;
extern unsigned char lbl_803651AC;

asm void fn_800A1D94(...) {
    nofralloc
    lis r6, lbl_802870EC@ha
    lis r5, lbl_8027F148@ha
    lis r3, lbl_80287098@ha
    la r4, lbl_80364828
    addi r6, r6, lbl_802870EC@l
    addi r5, r5, lbl_8027F148@l
    addi r0, r3, lbl_80287098@l
    la r3, lbl_803651A4
    stw r6, lbl_803651A0(r0)
    stw r5, 0x4(r3)
    stw r4, lbl_803651A4(r0)
    stw r0, lbl_803651AC(r0)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AE4 = (void*)fn_800A1D94;
