
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_802842B8[];

asm void fn_8017A7D4(...) {
    nofralloc
    lis r7, lbl_802842A4@ha
    lis r5, lbl_802842B8@ha
    addi r7, r7, lbl_802842A4@l
    li r6, 0x0
    stw r7, 0x10(r3)
    addi r0, r5, lbl_802842B8@l
    stw r6, 0x4(r3)
    stw r6, 0x0(r3)
    stw r6, 0x8(r3)
    stb r6, 0xc(r3)
    stw r0, 0x10(r3)
    stw r4, 0x4(r3)
    stw r4, 0x0(r3)
    stb r6, 0xc(r3)
    blr
}
