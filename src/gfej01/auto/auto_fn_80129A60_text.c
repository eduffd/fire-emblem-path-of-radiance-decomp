extern void fn_80129A60(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_8028113C;
extern unsigned char lbl_8028B7A0;
extern unsigned char lbl_8028B824;
extern unsigned char lbl_8028B8A4;
extern unsigned char lbl_8028B8F8;
extern unsigned char lbl_8028B94C;
extern unsigned char lbl_8028B9A0;
extern unsigned char lbl_80365484;
extern unsigned char lbl_80365488;
extern unsigned char lbl_8036548C;
extern unsigned char lbl_80365490;
extern unsigned char lbl_80365494;

asm void fn_80129A60(...) {
    nofralloc
    lis r4, lbl_8027F148@ha
    lis r3, lbl_8028113C@ha
    addi r0, r4, lbl_8027F148@l
    la r9, lbl_80365494
    stw r0, 0x4(r9)
    addi r0, r3, lbl_8028113C@l
    lis r8, lbl_8028B9A0@ha
    lis r7, lbl_8028B94C@ha
    lis r6, lbl_8028B8F8@ha
    lis r5, lbl_8028B8A4@ha
    lis r4, lbl_8028B7A0@ha
    lis r3, lbl_8028B824@ha
    addi r8, r8, lbl_8028B9A0@l
    addi r7, r7, lbl_8028B94C@l
    addi r6, r6, lbl_8028B8F8@l
    addi r5, r5, lbl_8028B8A4@l
    addi r4, r4, lbl_8028B7A0@l
    stw r0, 0x4(r9)
    addi r0, r3, lbl_8028B824@l
    stw r8, lbl_80365484(r0)
    stw r7, lbl_80365488(r0)
    stw r6, lbl_8036548C(r0)
    stw r5, lbl_80365490(r0)
    stw r4, lbl_80365494(r0)
    stw r0, 0x4(r9)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B08 = (void*)fn_80129A60;
