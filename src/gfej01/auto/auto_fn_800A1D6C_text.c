extern void fn_800A1D6C(...);
extern unsigned char lbl_80287048;
extern unsigned char lbl_80365198;

asm void fn_800A1D6C(...) {
    nofralloc
    lis r3, lbl_80287048@ha
    addi r0, r3, lbl_80287048@l
    stw r0, lbl_80365198(r0)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AE0 = (void*)fn_800A1D6C;
