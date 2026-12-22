extern void fn_801485F0(...);
extern void fn_8014863C(...);
extern void fn_80148690(...);
extern void fn_80148698(...);
extern void fn_801486A0(...);
extern void fn_801486A8(...);
extern void fn_801486B4(...);
extern void fn_801486C4(...);
extern void fn_801486D0(...);
extern void fn_801486DC(...);
extern void fn_801486F8(...);
extern void fn_8000D298(...);
extern void fn_801444EC(...);
extern void fn_80144F04(...);
extern void fn_8022C550(...);
extern unsigned char lbl_802708A8;
extern unsigned char lbl_8032E768;
extern unsigned char lbl_80365500;
extern unsigned char lbl_80365503;
extern unsigned char lbl_80365504;
extern unsigned char lbl_80365505;
extern unsigned char lbl_80365506;
extern unsigned char lbl_8036550C;

asm void fn_801485F0(...) {
    nofralloc
    lbz r0, lbl_80365500(r0)
    extsb. r0, r0
    bne L_80148618
    lbz r0, lbl_80365503(r0)
    clrlwi r3, r5, 24
    extsb r0, r0
    cmpw r3, r0
    bne L_80148634
    li r3, 0x1
    blr
    L_80148618:
    lbz r0, lbl_80365504(r0)
    clrlwi r3, r5, 24
    extsb r0, r0
    cmpw r3, r0
    bne L_80148634
    li r3, 0x1
    blr
    L_80148634:
    li r3, 0x0
    blr
}

asm void fn_8014863C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802708A8@ha
    lis r3, lbl_8032E768@ha
    stw r0, 0x14(r1)
    addi r7, r5, lbl_802708A8@l
    addi r3, r3, lbl_8032E768@l
    lbz r0, lbl_80365505(r0)
    lbz r6, lbl_80365506(r0)
    extsb r4, r0
    addi r5, r4, 0x1
    extsb r6, r6
    addi r4, r7, 0xe0
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_8032E768@ha
    addi r3, r3, lbl_8032E768@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80148690(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80148698(...) {
    nofralloc
    li r3, 0x200
    blr
}

asm void fn_801486A0(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_801486A8(...) {
    nofralloc
    lis r3, 0x1
    subi r3, r3, 0x1
    blr
}

asm void fn_801486B4(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0xf4
    blr
}

asm void fn_801486C4(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    lhz r3, 0x12(r3)
    blr
}

asm void fn_801486D0(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    sth r4, 0x12(r3)
    blr
}

asm void fn_801486DC(...) {
    nofralloc
    lwz r4, lbl_8036550C(r0)
    li r3, 0x1
    lbz r0, 0x5(r4)
    rlwinm. r0, r0, 0, 29, 29
    beqlr
    li r3, 0x3
    blr
}

asm void fn_801486F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_8036550C(r0)
    lwz r31, 0x0(r3)
    mr r3, r31
    bl fn_8000D298
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80148734
    mr r3, r31
    bl fn_801444EC
    extsb. r0, r3
    bge L_80148740
    L_80148734:
    mr r3, r31
    li r4, 0x64
    bl fn_80144F04
    L_80148740:
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
