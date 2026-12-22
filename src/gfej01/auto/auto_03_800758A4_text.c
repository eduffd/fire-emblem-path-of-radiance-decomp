extern void fn_800758A4(...);
extern void fn_800758D0(...);
extern void fn_800758FC(...);
extern void fn_8000D8EC(...);
extern void fn_800195C8(...);
extern void fn_8002A0CC(...);
extern void fn_80103538(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;

asm void fn_800758A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2f4
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800758D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2f8
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800758FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80075928
    li r3, 0x3
    b L_8007598C
    L_80075928:
    lwz r3, 0x0(r3)
    li r4, 0x4a
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_80075948
    li r3, 0x3
    b L_8007598C
    L_80075948:
    lis r4, lbl_802ED5C8@ha
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    lwz r31, lbl_802ED5C8@l(r4)
    addi r3, r3, 0x2fd
    bl fn_800195C8
    mr r4, r3
    mr r3, r31
    bl fn_8002A0CC
    lis r3, lbl_802ED5E0@ha
    li r0, 0x3
    addi r3, r3, lbl_802ED5E0@l
    lwz r3, 0x0(r3)
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_8007598C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
