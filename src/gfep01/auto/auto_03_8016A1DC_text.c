extern void fn_8016A1DC(...);
extern void fn_8000C2B0(...);
extern void fn_8005C538(...);
extern void fn_8006FB14(...);
extern void fn_8008A234(...);
extern unsigned char lbl_802812F8;
extern unsigned char lbl_8033AD68;

asm void fn_8016A1DC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802812F8@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_802812F8@l
    addi r4, r5, 0x5b
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0x63
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    bne L_8016A220
    li r0, 0x0
    b L_8016A238
    L_8016A220:
    lis r3, lbl_8033AD68@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8033AD68@l
    addi r3, r3, 0xc4
    bl fn_8006FB14
    li r0, 0x1
    L_8016A238:
    clrlwi. r0, r0, 24
    beq L_8016A248
    mr r3, r31
    bl fn_8000C2B0
    L_8016A248:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
