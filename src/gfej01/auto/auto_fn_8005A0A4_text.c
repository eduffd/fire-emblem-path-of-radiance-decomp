extern void fn_8005A0A4(...);
extern unsigned char lbl_80280770;
extern unsigned char lbl_802807DC;
extern unsigned char lbl_80280824;
extern unsigned char lbl_802EE408;
extern unsigned char lbl_802EE450;

asm void fn_8005A0A4(...) {
    nofralloc
    lis r7, lbl_80280770@ha
    lis r6, lbl_802EE408@ha
    lis r4, lbl_802EE450@ha
    lis r5, lbl_80280824@ha
    lis r3, lbl_802807DC@ha
    addi r7, r7, lbl_80280770@l
    addi r6, r6, lbl_802EE408@l
    addi r4, r4, lbl_802EE450@l
    stw r7, 0x44(r6)
    addi r5, r5, lbl_80280824@l
    addi r0, r3, lbl_802807DC@l
    stw r7, 0x44(r4)
    stw r5, 0x44(r6)
    stw r0, 0x44(r4)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AC8 = (void*)fn_8005A0A4;
