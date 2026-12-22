extern void fn_801B5164(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80365C48;
extern unsigned char lbl_80365C4C;

asm void fn_801B5164(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    mr r4, r3
    lwz r0, lbl_80365C48(r0)
    lwz r5, lbl_80365C4C(r0)
    slwi r0, r0, 6
    add r3, r5, r0
    bl fn_8022EB38
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0xa6(r3)
    cmplwi r0, 0x2
    bne L_801B51B0
    srwi r0, r31, 31
    add r0, r0, r31
    srawi r31, r0, 1
    L_801B51B0:
    lwz r0, lbl_80365C48(r0)
    li r3, 0x1
    lwz r4, lbl_80365C4C(r0)
    slwi r0, r0, 2
    add r4, r4, r0
    stw r31, 0x200(r4)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
