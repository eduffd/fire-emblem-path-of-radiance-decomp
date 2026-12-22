extern void fn_801A0868(...);
extern unsigned char lbl_8032EEE0;

asm void fn_801A0868(...) {
    nofralloc
    lis r3, lbl_8032EEE0@ha
    li r0, 0x0
    stb r0, lbl_8032EEE0@l(r3)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B24 = (void*)fn_801A0868;
