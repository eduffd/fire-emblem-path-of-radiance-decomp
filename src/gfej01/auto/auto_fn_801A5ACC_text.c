extern void fn_801A5ACC(...);
extern void __register_global_object(...);
extern void fn_801A5B08(...);
extern void fn_801A5CEC(...);
extern unsigned char lbl_8032EEF0;
extern unsigned char lbl_8032EEFC;

asm void fn_801A5ACC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032EEFC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A5CEC
    lis r4, fn_801A5B08@ha
    lis r5, lbl_8032EEF0@ha
    addi r4, r4, fn_801A5B08@l
    addi r5, r5, lbl_8032EEF0@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B28 = (void*)fn_801A5ACC;
