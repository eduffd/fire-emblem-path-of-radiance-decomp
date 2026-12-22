extern void fn_80027C2C(...);
extern unsigned char lbl_802ED5C8;

asm void fn_80027C2C(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x0
    addi r3, r3, lbl_802ED5C8@l
    stb r0, 0x13(r3)
    stb r0, 0x16(r3)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AB8 = (void*)fn_80027C2C;
