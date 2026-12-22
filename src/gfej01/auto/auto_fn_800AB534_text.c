extern void fn_800AB534(...);
extern void __register_global_object(...);
extern void fn_800AB58C(...);
extern void fn_800AB5C4(...);
extern void fn_800AB61C(...);
extern void fn_80226A10(...);
extern unsigned char lbl_80310B80;
extern unsigned char lbl_80310B8C;

asm void fn_800AB534(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80310B8C@ha
    lis r4, fn_800AB61C@ha
    lis r5, fn_800AB5C4@ha
    stw r0, 0x14(r1)
    li r6, 0x10
    addi r3, r3, lbl_80310B8C@l
    addi r4, r4, fn_800AB61C@l
    addi r5, r5, fn_800AB5C4@l
    li r7, 0x10
    bl fn_80226A10
    lis r3, fn_800AB58C@ha
    lis r5, lbl_80310B80@ha
    addi r4, r3, fn_800AB58C@l
    li r3, 0x0
    addi r5, r5, lbl_80310B80@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AEC = (void*)fn_800AB534;
