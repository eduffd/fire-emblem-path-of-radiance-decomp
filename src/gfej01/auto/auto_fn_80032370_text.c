extern void fn_80032370(...);
extern void __register_global_object(...);
extern void fn_8001BDA4(...);
extern void fn_8001BF18(...);
extern unsigned char lbl_8027FBA8;
extern unsigned char lbl_8027FF7C;
extern unsigned char lbl_8027FFB0;
extern unsigned char lbl_802EDDB8;
extern unsigned char lbl_80364C78;

asm void fn_80032370(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027FBA8@ha
    lis r4, lbl_802EDDB8@ha
    stw r0, 0x14(r1)
    addi r5, r3, lbl_8027FBA8@l
    lis r3, lbl_8027FF7C@ha
    stw r31, 0xc(r1)
    addi r31, r4, lbl_802EDDB8@l
    addi r7, r31, 0xc
    lis r4, lbl_8027FFB0@ha
    stw r5, 0x4(r7)
    addi r6, r31, 0x0
    addi r4, r4, lbl_8027FFB0@l
    addi r0, r3, lbl_8027FF7C@l
    stw r5, 0x4(r6)
    la r3, lbl_80364C78
    stw r4, 0x4(r7)
    stw r4, 0x4(r6)
    stw r0, 0x4(r7)
    bl fn_8001BF18
    lis r4, fn_8001BDA4@ha
    addi r5, r31, 0xdc
    addi r4, r4, fn_8001BDA4@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261ABC = (void*)fn_80032370;
