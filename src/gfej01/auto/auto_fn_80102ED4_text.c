extern void fn_80102ED4(...);
extern void __register_global_object(...);
extern void fn_80102D04(...);
extern unsigned char lbl_80329BD8;
extern unsigned char lbl_80329BE4;

asm void fn_80102ED4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_80102D04@ha
    lis r5, lbl_80329BD8@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    lis r3, lbl_80329BE4@ha
    addi r4, r4, fn_80102D04@l
    stwu r0, lbl_80329BE4@l(r3)
    addi r5, r5, lbl_80329BD8@l
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    stw r0, 0xc(r3)
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AF8 = (void*)fn_80102ED4;
