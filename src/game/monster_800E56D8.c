
extern void fn_8005FEE8(...);
extern double lbl_80369F50;

asm void fn_800E56D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r3, 0xe0(r3)
    lwz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LE5734
    lwz r4, 0xcc(r30)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_80369F50(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    li r0, 0x1
    stb r0, 0xd0(r30)
    stb r31, 0xd1(r30)
    LE5734:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
