extern void fn_8007653C(...);
extern void fn_80076544(...);
extern void fn_80076570(...);
extern void fn_8007659C(...);
extern void fn_800765C8(...);
extern void fn_800765F4(...);
extern void fn_80076620(...);
extern void fn_80076684(...);
extern void fn_8007669C(...);
extern void fn_800766A4(...);
extern void fn_800766D0(...);
extern void fn_800766FC(...);
extern void fn_80076780(...);
extern void fn_80076798(...);
extern void fn_800767A0(...);
extern void fn_800767CC(...);
extern void fn_8000D8EC(...);
extern void fn_8002A6B0(...);
extern void fn_800BC9C4(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;

asm void fn_8007653C(...) {
    nofralloc
    li r3, 0xc
    blr
}

asm void fn_80076544(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3a5
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076570(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3ad
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007659C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3b6
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800765C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3be
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800765F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3c8
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076620(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80076648
    li r3, 0x3
    b L_80076674
    L_80076648:
    lwz r5, 0x0(r3)
    li r3, 0x9
    lbz r4, 0x19e(r5)
    lbz r5, 0x19f(r5)
    bl fn_800BC9C4
    clrlwi r3, r3, 24
    li r0, 0x3
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_80076674:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076684(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x9
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_8007669C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800766A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3d3
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800766D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3dd
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800766FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x16(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80076724
    li r3, 0x3
    b L_80076770
    L_80076724:
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80076738
    li r3, 0x3
    b L_80076770
    L_80076738:
    lwz r3, 0x0(r3)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80076750
    li r3, 0x3
    b L_80076770
    L_80076750:
    bl fn_8002A6B0
    lis r3, lbl_802ED5E0@ha
    li r0, 0x3
    lwz r4, lbl_802ED5E0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80076770:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076780(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x1c
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80076798(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800767A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3e5
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800767CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3ef
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
