extern void fn_8001E250(...);
extern void __register_global_object(...);
extern void fn_8001BDA4(...);
extern void fn_800C1160(...);
extern unsigned char lbl_802C85B0;
extern unsigned char lbl_8031E7AC;
extern unsigned char lbl_80364C18;

asm void fn_8001E250(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    la r31, lbl_80364C18
    lbz r0, 0x5(r31)
    rlwimi r0, r5, 0, 26, 31
    stw r5, lbl_80364C18(r0)
    clrlwi r3, r0, 24
    stb r0, 0x5(r31)
    rlwimi r3, r5, 7, 24, 24
    clrlwi r0, r3, 24
    rlwimi r0, r5, 6, 25, 25
    stb r3, 0x5(r31)
    clrlwi. r4, r0, 26
    stb r5, 0x4(r31)
    stb r0, 0x5(r31)
    beq L_8001E2B8
    lis r3, lbl_8031E7AC@ha
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C1160
    lbz r0, 0x5(r31)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L_8001E2B8:
    lis r3, fn_8001BDA4@ha
    lis r5, lbl_802C85B0@ha
    addi r4, r3, fn_8001BDA4@l
    la r3, lbl_80364C18
    addi r5, r5, lbl_802C85B0@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AB4 = (void*)fn_8001E250;
