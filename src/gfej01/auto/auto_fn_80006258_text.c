extern void fn_80006258(...);
extern unsigned char lbl_80364B10;

asm void fn_80006258(...) {
    nofralloc
    li r0, 0x0
    stw r0, lbl_80364B10(r0)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AA4 = (void*)fn_80006258;
