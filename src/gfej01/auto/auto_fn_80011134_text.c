extern void fn_80011134(...);
extern void __register_global_object(...);
extern void fn_800111AC(...);
extern unsigned char lbl_8027E5A8;
extern unsigned char lbl_8027EB5C;
extern unsigned char lbl_802ACF34;
extern unsigned char lbl_80364B60;

asm void fn_80011134(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027E5A8@ha
    lis r3, lbl_8027EB5C@ha
    stw r0, 0x14(r1)
    addi r0, r4, lbl_8027E5A8@l
    lis r4, fn_800111AC@ha
    li r7, 0x0
    stw r0, lbl_80364B60(r0)
    addi r0, r3, lbl_8027EB5C@l
    la r6, lbl_80364B60
    lis r3, lbl_802ACF34@ha
    stw r7, 0x4(r6)
    addi r5, r3, lbl_802ACF34@l
    addi r4, r4, fn_800111AC@l
    la r3, lbl_80364B60
    stw r0, lbl_80364B60(r0)
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AA8 = (void*)fn_80011134;
