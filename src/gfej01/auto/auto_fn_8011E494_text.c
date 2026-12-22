extern void fn_8011E494(...);
extern unsigned char lbl_80365450;

asm void fn_8011E494(...) {
    nofralloc
    li r0, 0x0
    sth r0, lbl_80365450(r0)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B00 = (void*)fn_8011E494;
