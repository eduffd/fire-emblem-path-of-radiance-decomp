extern void fn_800731E0(...);
extern unsigned char lbl_8028E4B4;
extern unsigned char lbl_8028FF08;

asm void fn_800731E0(...) {
    nofralloc
    lis r4, lbl_8028E4B4@ha
    lis r5, lbl_8028FF08@ha
    addi r0, r4, lbl_8028E4B4@l
    addi r5, r5, lbl_8028FF08@l
    stw r0, 0x0(r3)
    addi r0, r5, 0x6a0
    stw r0, 0x0(r3)
    addi r4, r5, 0x338
    addi r0, r5, 0xc
    stw r4, 0x0(r3)
    stw r0, 0x0(r3)
    blr
}
