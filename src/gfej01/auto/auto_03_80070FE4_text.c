extern void fn_80070FE4(...);
extern void fn_80070FEC(...);
extern void fn_80070FF4(...);
extern void fn_80070FFC(...);
extern void fn_80071004(...);
extern void fn_80071028(...);
extern void fn_80071030(...);
extern void fn_80071038(...);
extern void fn_80071048(...);
extern void fn_80071050(...);
extern void fn_80071058(...);
extern void fn_80071060(...);
extern void fn_80071068(...);
extern void fn_80071070(...);
extern void fn_80071078(...);
extern void fn_80071080(...);
extern void fn_80071088(...);
extern void fn_80071098(...);
extern void fn_800710A8(...);
extern void fn_800710B8(...);
extern void fn_800710C0(...);
extern void fn_800710C8(...);
extern void fn_800710D0(...);
extern void fn_800710D8(...);
extern void fn_800710E0(...);
extern void fn_80071124(...);
extern void fn_80071168(...);
extern void fn_80071170(...);
extern void fn_80071194(...);
extern void fn_8007119C(...);
extern void fn_800711A4(...);
extern void fn_800711AC(...);
extern void fn_800711B4(...);
extern void fn_800711BC(...);
extern void fn_800711C4(...);
extern void fn_800711CC(...);
extern void fn_800711D4(...);
extern void fn_800711DC(...);
extern void fn_800711E4(...);
extern void fn_800711F4(...);
extern void fn_80071204(...);
extern void fn_8007120C(...);
extern void fn_80071214(...);
extern void fn_8007121C(...);
extern void fn_80071224(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_802659B4;
extern unsigned char lbl_80366D58;

asm void fn_80070FE4(...) {
    nofralloc
    li r3, 0xa0
    blr
}

asm void fn_80070FEC(...) {
    nofralloc
    li r3, 0x100
    blr
}

asm void fn_80070FF4(...) {
    nofralloc
    li r3, 0x20
    blr
}

asm void fn_80070FFC(...) {
    nofralloc
    li r3, 0x88
    blr
}

asm void fn_80071004(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0xc(r3)
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071028(...) {
    nofralloc
    li r3, 0x160
    blr
}

asm void fn_80071030(...) {
    nofralloc
    li r3, 0x48
    blr
}

asm void fn_80071038(...) {
    nofralloc
    lis r3, lbl_802659B4@ha
    addi r3, r3, lbl_802659B4@l
    addi r3, r3, 0x46
    blr
}

asm void fn_80071048(...) {
    nofralloc
    li r3, 0x108
    blr
}

asm void fn_80071050(...) {
    nofralloc
    li r3, 0x78
    blr
}

asm void fn_80071058(...) {
    nofralloc
    li r3, 0x78
    blr
}

asm void fn_80071060(...) {
    nofralloc
    li r3, 0x98
    blr
}

asm void fn_80071068(...) {
    nofralloc
    lha r3, 0xe(r3)
    blr
}

asm void fn_80071070(...) {
    nofralloc
    lha r3, 0x10(r3)
    blr
}

asm void fn_80071078(...) {
    nofralloc
    li r3, 0xb0
    blr
}

asm void fn_80071080(...) {
    nofralloc
    lfs f1, lbl_80366D58(r0)
    blr
}

asm void fn_80071088(...) {
    nofralloc
    lis r3, lbl_802659B4@ha
    addi r3, r3, lbl_802659B4@l
    addi r3, r3, 0x6f
    blr
}

asm void fn_80071098(...) {
    nofralloc
    lis r3, lbl_802659B4@ha
    addi r3, r3, lbl_802659B4@l
    addi r3, r3, 0x88
    blr
}

asm void fn_800710A8(...) {
    nofralloc
    lis r3, lbl_802659B4@ha
    addi r3, r3, lbl_802659B4@l
    addi r3, r3, 0xa2
    blr
}

asm void fn_800710B8(...) {
    nofralloc
    li r3, 0x4
    blr
}

asm void fn_800710C0(...) {
    nofralloc
    li r3, 0x4
    blr
}

asm void fn_800710C8(...) {
    nofralloc
    li r3, 0xb0
    blr
}

asm void fn_800710D0(...) {
    nofralloc
    li r3, 0x8
    blr
}

asm void fn_800710D8(...) {
    nofralloc
    li r3, 0x8
    blr
}

asm void fn_800710E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subfic r0, r0, 0x130
    extsh r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071124(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subfic r0, r0, 0xe0
    extsh r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071168(...) {
    nofralloc
    li r3, 0x54
    blr
}

asm void fn_80071170(...) {
    nofralloc
    lha r4, 0x12(r3)
    lha r0, 0x10(r3)
    cmpw r4, r0
    bge L_80071188
    addi r3, r3, 0x12
    b L_8007118C
    L_80071188:
    addi r3, r3, 0x10
    L_8007118C:
    lha r3, 0x0(r3)
    blr
}

asm void fn_80071194(...) {
    nofralloc
    li r3, 0x50
    blr
}

asm void fn_8007119C(...) {
    nofralloc
    li r3, 0x42
    blr
}

asm void fn_800711A4(...) {
    nofralloc
    li r3, 0x12c
    blr
}

asm void fn_800711AC(...) {
    nofralloc
    li r3, 0x1c
    blr
}

asm void fn_800711B4(...) {
    nofralloc
    li r3, 0x14
    blr
}

asm void fn_800711BC(...) {
    nofralloc
    li r3, 0x1e
    blr
}

asm void fn_800711C4(...) {
    nofralloc
    li r3, 0x28
    blr
}

asm void fn_800711CC(...) {
    nofralloc
    li r3, 0xb4
    blr
}

asm void fn_800711D4(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800711DC(...) {
    nofralloc
    li r3, 0x90
    blr
}

asm void fn_800711E4(...) {
    nofralloc
    lis r3, lbl_802659B4@ha
    addi r3, r3, lbl_802659B4@l
    addi r3, r3, 0xc2
    blr
}

asm void fn_800711F4(...) {
    nofralloc
    lis r3, lbl_802659B4@ha
    addi r3, r3, lbl_802659B4@l
    addi r3, r3, 0xd7
    blr
}

asm void fn_80071204(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8007120C(...) {
    nofralloc
    li r3, 0x14
    blr
}

asm void fn_80071214(...) {
    nofralloc
    li r3, 0x190
    blr
}

asm void fn_8007121C(...) {
    nofralloc
    li r3, 0x80
    blr
}

asm void fn_80071224(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x4(r3)
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
