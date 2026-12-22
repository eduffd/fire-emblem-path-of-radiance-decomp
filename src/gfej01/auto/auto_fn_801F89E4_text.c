extern void fn_801F89E4(...);
extern unsigned char lbl_80365E00;

asm void fn_801F89E4(...) {
    nofralloc
    li r0, 0x0
    la r3, lbl_80365E00
    stw r0, lbl_80365E00(r0)
    stw r0, 0x4(r3)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B40 = (void*)fn_801F89E4;
