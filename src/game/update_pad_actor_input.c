
extern void ProcClearCallback(...);

extern char jumptable_802906A4[];
extern int lbl_80367110;
extern int lbl_80367240;

asm void UpdatePadActorInput(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    lwz r4, lbl_80367110(r0)
    ori r4, r4, 0x20
    stw r4, lbl_80367110(r0)
    rlwinm r4, r4, 0, 25, 23
    stw r4, lbl_80367110(r0)
    lbz r4, 0x39(r3)
    subi r4, r4, 0x1
    stb r4, 0x39(r3)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x8(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x4(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0xc(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x10(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x2(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x3(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x4(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x5(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x6(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x7(r4)
    lbz r4, 0x39(r3)
    cmplwi r4, 0x0
    bne L278DC
    lis r4, jumptable_802906A4@ha
    addi r5, r4, jumptable_802906A4@l
    L277AC:
    lwz r6, 0x30(r3)
    addi r4, r6, 0x1
    stw r4, 0x30(r3)
    lbz r4, 0x0(r6)
    extsb r4, r4
    cmplwi r4, 0x5f
    bgt L2789C
    slwi r4, r4, 2
    lwzx r4, r5, r4
    mtctr r4
    bctr
    lis r4, 0x500
    addi r0, r4, 0x5
    b L2789C
    lis r4, 0x400
    addi r0, r4, 0x4
    b L2789C
    lis r4, 0x600
    addi r0, r4, 0x6
    b L2789C
    lis r4, 0x100
    addi r0, r4, 0x1
    b L2789C
    lis r4, 0x200
    addi r0, r4, 0x2
    b L2789C
    lis r4, 0x900
    addi r0, r4, 0x9
    b L2789C
    lis r4, 0x800
    addi r0, r4, 0x8
    b L2789C
    lis r4, 0xa00
    addi r0, r4, 0xa
    b L2789C
    li r0, 0x100
    b L2789C
    li r0, 0x200
    b L2789C
    li r0, 0x400
    b L2789C
    li r0, 0x800
    b L2789C
    li r0, 0x10
    b L2789C
    li r0, 0x40
    b L2789C
    li r0, 0x20
    b L2789C
    li r0, 0x1000
    b L2789C
    lbz r4, 0x38(r3)
    clrlslwi r4, r4, 25, 1
    stb r4, 0x38(r3)
    b L277AC
    lbz r4, 0x38(r3)
    srawi r4, r4, 1
    stb r4, 0x38(r3)
    b L277AC
    li r0, 0xf
    L2789C:
    lbz r4, 0x38(r3)
    li r5, 0x0
    stb r4, 0x39(r3)
    lwz r4, lbl_80367240(r0)
    stw r5, 0x8(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x4(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0xc(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x10(r4)
    lwz r4, 0x30(r3)
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L278DC
    bl ProcClearCallback
    L278DC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}