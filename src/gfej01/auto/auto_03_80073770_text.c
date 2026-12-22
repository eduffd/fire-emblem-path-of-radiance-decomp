extern void fn_80073770(...);
extern void fn_800737E0(...);
extern void fn_800195B4(...);
extern void fn_80028FD0(...);
extern void fn_80103538(...);
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;

asm void fn_80073770(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    li r4, 0x18
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_800737A4
    li r3, 0x3
    b L_800737D0
    L_800737A4:
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_80028FD0
    lis r3, lbl_802ED5E0@ha
    li r0, 0x2
    lwz r4, lbl_802ED5E0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_800737D0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800737E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    bl fn_800195B4
    lwz r0, 0x14(r1)
    lwz r3, 0x4(r3)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
