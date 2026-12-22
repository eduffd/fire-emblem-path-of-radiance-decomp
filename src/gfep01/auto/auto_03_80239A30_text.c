extern void fn_80239A30(...);
extern unsigned char lbl_802A8E88;

asm void fn_80239A30(...) {
    nofralloc
    cmpwi r3, -0x1
    bne L_80239A40
    li r3, -0x1
    blr
    L_80239A40:
    lis r4, lbl_802A8E88@ha
    clrlwi r0, r3, 24
    addi r3, r4, lbl_802A8E88@l
    lbzx r3, r3, r0
    blr
}
