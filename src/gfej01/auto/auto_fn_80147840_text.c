extern void fn_80147840(...);
extern void fn_801478C0(...);
extern void fn_801478E8(...);
extern void fn_80147910(...);
extern void fn_80226A10(...);
extern unsigned char lbl_8032DF88;

asm void fn_80147840(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032DF88@ha
    lis r3, fn_80147910@ha
    stw r0, 0x14(r1)
    li r5, 0x0
    li r6, 0x30
    li r7, 0x4
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8032DF88@l
    addi r4, r3, fn_80147910@l
    addi r3, r31, 0x0
    bl fn_80226A10
    lis r4, fn_801478E8@ha
    addi r3, r31, 0xc0
    addi r4, r4, fn_801478E8@l
    li r5, 0x0
    li r6, 0x30
    li r7, 0xa
    bl fn_80226A10
    lis r4, fn_801478C0@ha
    addi r3, r31, 0x2a0
    addi r4, r4, fn_801478C0@l
    li r5, 0x0
    li r6, 0x30
    li r7, 0x1c
    bl fn_80226A10
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B10 = (void*)fn_80147840;
