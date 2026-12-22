extern void fn_80054F08(...);

asm void fn_80054F08(...) {
    nofralloc
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AC0 = (void*)fn_80054F08;
