extern void fn_8014B778(...);
extern unsigned char lbl_8027F148;
extern unsigned char lbl_8028E300;
extern unsigned char lbl_8028E410;
extern unsigned char lbl_8028E48C;
extern unsigned char lbl_8028E4D8;
extern unsigned char lbl_8028E524;
extern unsigned char lbl_80365580;
extern unsigned char lbl_80365584;
extern unsigned char lbl_80365588;
extern unsigned char lbl_8036558C;

asm void fn_8014B778(...) {
    nofralloc
    lis r3, lbl_8027F148@ha
    lis r7, lbl_8028E524@ha
    addi r0, r3, lbl_8027F148@l
    la r8, lbl_8036558C
    lis r6, lbl_8028E4D8@ha
    lis r5, lbl_8028E48C@ha
    lis r4, lbl_8028E300@ha
    lis r3, lbl_8028E410@ha
    addi r7, r7, lbl_8028E524@l
    addi r6, r6, lbl_8028E4D8@l
    addi r5, r5, lbl_8028E48C@l
    addi r4, r4, lbl_8028E300@l
    stw r0, 0x4(r8)
    addi r0, r3, lbl_8028E410@l
    stw r7, lbl_80365580(r0)
    stw r6, lbl_80365584(r0)
    stw r5, lbl_80365588(r0)
    stw r4, lbl_8036558C(r0)
    stw r0, 0x4(r8)
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B18 = (void*)fn_8014B778;
