
int fn_8013E67C(void *p) {
    return *(short *)((char *)p + 0x20);
}

asm void fn_8013E684(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r12, 0x4(r3)
    lwz r12, 0x90(r12)
    mtctr r12
    bctrl
    lbz r0, 0x60(r31)
    extsh r4, r3
    extsb r0, r0
    add r3, r4, r0
    subi r0, r3, 0x1
    divw r0, r0, r4
    extsh r3, r0
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_8013E6D8(void *p) {
    return *(short *)((char *)p + 0x16);
}

int fn_8013E6E0(void *p) {
    return *(short *)((char *)p + 0x12);
}

int fn_8013E6E8(void *p) {
    return *(short *)((char *)p + 0x14);
}

int fn_8013E6F0(void *p) {
    return *(short *)((char *)p + 0x1c);
}

asm void fn_8013E6F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    slwi r0, r0, 1
    subf r0, r0, r31
    lwz r12, 0x90(r12)
    extsh r31, r0
    mtctr r12
    bctrl
    extsh r0, r3
    divw r0, r31, r0
    extsh r3, r0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013E780(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    slwi r0, r0, 1
    subf r0, r0, r31
    extsh r3, r0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_8013E7E8(void *arg0, void *arg1) {
    return *(signed char *)((char *)arg1 + 0x60);
}
