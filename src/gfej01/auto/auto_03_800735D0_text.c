extern void fn_800735D0(...);
extern void fn_8007364C(...);
extern void fn_80073720(...);
extern void fn_8001C310(...);
extern void fn_8001C840(...);
extern void fn_80036EC0(...);
extern void fn_8014AD04(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_803100F8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364E68;
extern unsigned char lbl_80364E6C;

asm void fn_800735D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lbz r31, 0x3a(r4)
    cmpwi r31, 0x4
    bne L_800735F4
    la r3, lbl_80364E6C
    b L_80073638
    L_800735F4:
    la r3, lbl_80364E6C
    bl fn_8001C310
    lwz r4, 0x4(r3)
    li r0, 0x5
    lwz r6, 0x0(r3)
    li r5, 0x0
    and r4, r4, r0
    lwz r3, lbl_80364E68(r0)
    and r0, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L_8007362C
    b L_80073630
    L_8007362C:
    li r5, 0x4
    L_80073630:
    add r4, r5, r31
    bl fn_80036EC0
    L_80073638:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007364C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    lbz r31, 0xa(r3)
    extsb r31, r31
    cmpwi r31, 0x4
    bne L_8007367C
    la r3, lbl_80364E6C
    b L_800736C0
    L_8007367C:
    la r3, lbl_80364E6C
    bl fn_8001C310
    lwz r4, 0x4(r3)
    li r0, 0x5
    lwz r6, 0x0(r3)
    li r5, 0x0
    and r4, r4, r0
    lwz r3, lbl_80364E68(r0)
    and r0, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L_800736B4
    b L_800736B8
    L_800736B4:
    li r5, 0x4
    L_800736B8:
    add r4, r5, r31
    bl fn_80036EC0
    L_800736C0:
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_800736D4
    lbz r31, 0x15(r4)
    b L_800736D8
    L_800736D4:
    li r31, 0x0
    L_800736D8:
    bl fn_8001C840
    lis r4, lbl_80265EA0@ha
    clrlwi r5, r31, 24
    addi r4, r4, lbl_80265EA0@l
    lis r7, lbl_803100F8@ha
    mr r6, r3
    addi r5, r5, 0x60
    addi r3, r7, lbl_803100F8@l
    addi r4, r4, 0x112
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_803100F8@ha
    addi r3, r3, lbl_803100F8@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80073720(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032E788@l
    bl fn_8014AD04
    clrlwi. r0, r3, 24
    lis r3, lbl_80265EA0@ha
    addi r4, r3, lbl_80265EA0@l
    addi r3, r4, 0x130
    beq L_80073750
    addi r3, r4, 0x11d
    L_80073750:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
