extern void fn_801B0C68(...);
extern void __register_global_object(...);
extern void fn_8001BDA4(...);
extern void fn_8001BF18(...);
extern unsigned char lbl_8032FCB0;
extern unsigned char lbl_80365C28;

asm void fn_801B0C68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365C28
    stw r0, 0x14(r1)
    bl fn_8001BF18
    lis r4, fn_8001BDA4@ha
    lis r5, lbl_8032FCB0@ha
    addi r4, r4, fn_8001BDA4@l
    addi r5, r5, lbl_8032FCB0@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B30 = (void*)fn_801B0C68;
