extern void fn_801E0D94(...);
extern unsigned char lbl_8032FFF0;

asm void fn_801E0D94(...) {
    nofralloc
    li r0, -0x1
    lis r3, lbl_8032FFF0@ha
    stwu r0, lbl_8032FFF0@l(r3)
    stw r0, 0x4(r3)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B34 = (void*)fn_801E0D94;
