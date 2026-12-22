extern void fn_8005955C(...);
extern unsigned char lbl_80364CD0;

asm void fn_8005955C(...) {
    nofralloc
    li r0, 0x0
    stw r0, lbl_80364CD0(r0)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AC4 = (void*)fn_8005955C;
