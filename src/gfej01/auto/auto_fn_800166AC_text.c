extern void fn_800166AC(...);
extern void __register_global_object(...);
extern void fn_8001616C(...);
extern void fn_80016704(...);
extern void fn_8001673C(...);
extern void fn_80226A10(...);
extern unsigned char lbl_802AF5D8;
extern unsigned char lbl_802AF5E4;

asm void fn_800166AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802AF5E4@ha
    lis r4, fn_8001673C@ha
    lis r5, fn_8001616C@ha
    stw r0, 0x14(r1)
    li r6, 0x280
    addi r3, r3, lbl_802AF5E4@l
    addi r4, r4, fn_8001673C@l
    addi r5, r5, fn_8001616C@l
    li r7, 0x9f
    bl fn_80226A10
    lis r3, fn_80016704@ha
    lis r5, lbl_802AF5D8@ha
    addi r4, r3, fn_80016704@l
    li r3, 0x0
    addi r5, r5, lbl_802AF5D8@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AAC = (void*)fn_800166AC;
