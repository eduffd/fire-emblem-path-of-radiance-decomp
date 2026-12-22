extern void fn_80148B14(...);
extern void fn_80148B1C(...);
extern void fn_80148B24(...);
extern void fn_80148B2C(...);
extern void fn_80148B34(...);
extern void fn_80148B3C(...);
extern void fn_80148B44(...);
extern void fn_80148B54(...);
extern void fn_80148B60(...);
extern void fn_80148B6C(...);
extern void fn_80148B74(...);
extern void fn_80148B84(...);
extern void fn_80148B90(...);
extern void fn_80148B9C(...);
extern void fn_80148BAC(...);
extern void fn_80148BB8(...);
extern void fn_80148BC4(...);
extern void fn_80148BD4(...);
extern void fn_80148BE0(...);
extern void fn_80148BEC(...);
extern void fn_80148BF4(...);
extern void fn_80148C04(...);
extern void fn_80148C10(...);
extern void fn_80148C1C(...);
extern void fn_80148C24(...);
extern void fn_80148C30(...);
extern void fn_8000D298(...);
extern void fn_801444EC(...);
extern void fn_80144F04(...);
extern unsigned char lbl_802708A8;
extern unsigned char lbl_8036550C;

asm void fn_80148B14(...) {
    nofralloc
    li r3, 0x7f
    blr
}

asm void fn_80148B1C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80148B24(...) {
    nofralloc
    li r3, 0x3
    blr
}

asm void fn_80148B2C(...) {
    nofralloc
    li r3, 0x200
    blr
}

asm void fn_80148B34(...) {
    nofralloc
    li r3, -0x2000
    blr
}

asm void fn_80148B3C(...) {
    nofralloc
    li r3, 0x1fff
    blr
}

asm void fn_80148B44(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0xff
    blr
}

asm void fn_80148B54(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    lha r3, 0x10(r3)
    blr
}

asm void fn_80148B60(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    sth r4, 0x10(r3)
    blr
}

asm void fn_80148B6C(...) {
    nofralloc
    li r3, 0xff
    blr
}

asm void fn_80148B74(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x106
    blr
}

asm void fn_80148B84(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    lbz r3, 0xf(r3)
    blr
}

asm void fn_80148B90(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    stb r4, 0xf(r3)
    blr
}

asm void fn_80148B9C(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x10f
    blr
}

asm void fn_80148BAC(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    lbz r3, 0xc(r3)
    blr
}

asm void fn_80148BB8(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    stb r4, 0xc(r3)
    blr
}

asm void fn_80148BC4(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x118
    blr
}

asm void fn_80148BD4(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    lbz r3, 0x7(r3)
    blr
}

asm void fn_80148BE0(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    stb r4, 0x7(r3)
    blr
}

asm void fn_80148BEC(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80148BF4(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x11d
    blr
}

asm void fn_80148C04(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    lbz r3, 0x6(r3)
    blr
}

asm void fn_80148C10(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    stb r4, 0x6(r3)
    blr
}

asm void fn_80148C1C(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_80148C24(...) {
    nofralloc
    lwz r3, lbl_8036550C(r0)
    lwz r3, 0x0(r3)
    blr
}

asm void fn_80148C30(...) {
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
    beq L_80148C6C
    mr r3, r31
    bl fn_801444EC
    extsb. r0, r3
    bge L_80148C78
    L_80148C6C:
    mr r3, r31
    li r4, 0x64
    bl fn_80144F04
    L_80148C78:
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
