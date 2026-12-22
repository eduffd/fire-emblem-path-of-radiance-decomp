extern void fn_801E90B0(...);
extern void fn_801E90DC(...);
extern void fn_801E90EC(...);
extern void fn_801E9100(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_8027A768;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80365DA8;

asm void fn_801E90B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2ef
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E90DC(...) {
    nofralloc
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x300
    blr
}

asm void fn_801E90EC(...) {
    nofralloc
    lbz r0, lbl_80365DA8(r0)
    subfic r0, r0, 0x80
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801E9100(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x80
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}
