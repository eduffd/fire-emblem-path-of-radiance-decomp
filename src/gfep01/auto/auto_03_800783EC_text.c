extern void fn_800783EC(...);
extern void fn_800783F4(...);
extern void fn_80078420(...);
extern void fn_8007844C(...);
extern void fn_80078478(...);
extern void fn_800784A4(...);
extern void fn_800784D0(...);
extern void fn_80078534(...);
extern void fn_8007854C(...);
extern void fn_80078554(...);
extern void fn_80078580(...);
extern void fn_800785AC(...);
extern void fn_80078630(...);
extern void fn_80078648(...);
extern void fn_80078650(...);
extern void fn_8007867C(...);
extern void fn_8000E20C(...);
extern void fn_8002B488(...);
extern void fn_800BEF7C(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_802F99C0;

asm void fn_800783EC(...) {
    nofralloc
    li r3, 0xc
    blr
}

asm void fn_800783F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3f0
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078420(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3f8
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007844C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x401
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078478(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x409
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800784A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x413
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800784D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_800784F8
    li r3, 0x3
    b L_80078524
    L_800784F8:
    lwz r5, 0x0(r3)
    li r3, 0x9
    lbz r4, 0x19e(r5)
    lbz r5, 0x19f(r5)
    bl fn_800BEF7C
    clrlwi r3, r3, 24
    li r0, 0x3
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_80078524:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078534(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x9
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_8007854C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80078554(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x41e
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078580(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x428
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800785AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lbz r0, 0x16(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_800785D4
    li r3, 0x3
    b L_80078620
    L_800785D4:
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_800785E8
    li r3, 0x3
    b L_80078620
    L_800785E8:
    lwz r3, 0x0(r3)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80078600
    li r3, 0x3
    b L_80078620
    L_80078600:
    bl fn_8002B488
    lis r3, lbl_802F99C0@ha
    li r0, 0x3
    lwz r4, lbl_802F99C0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80078620:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078630(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x1c
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80078648(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80078650(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x430
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007867C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x43a
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
