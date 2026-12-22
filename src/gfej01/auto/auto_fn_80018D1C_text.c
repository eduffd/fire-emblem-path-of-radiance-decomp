extern void fn_80018D1C(...);
extern unsigned char lbl_8027EE3C;
extern unsigned char lbl_8027EE54;
extern unsigned char lbl_8027EE6C;
extern unsigned char lbl_8027EE84;
extern unsigned char lbl_8027EE9C;
extern unsigned char lbl_802C83C8;

asm void fn_80018D1C(...) {
    nofralloc
    lis r4, lbl_802C83C8@ha
    lis r3, lbl_8027EE3C@ha
    addi r4, r4, lbl_802C83C8@l
    lis r6, lbl_8027EE9C@ha
    addi r7, r3, lbl_8027EE3C@l
    lis r5, lbl_8027EE84@ha
    addi r8, r4, 0x0
    addi r9, r4, 0x78
    addi r10, r4, 0xf0
    addi r11, r4, 0x16c
    lis r4, lbl_8027EE6C@ha
    lis r3, lbl_8027EE54@ha
    stw r7, 0x74(r8)
    addi r6, r6, lbl_8027EE9C@l
    addi r5, r5, lbl_8027EE84@l
    addi r4, r4, lbl_8027EE6C@l
    stw r7, 0x74(r9)
    addi r0, r3, lbl_8027EE54@l
    stw r7, 0x74(r10)
    stw r7, 0x74(r11)
    stw r6, 0x74(r8)
    stw r5, 0x74(r9)
    stw r4, 0x74(r10)
    stw r0, 0x74(r11)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261AB0 = (void*)fn_80018D1C;
