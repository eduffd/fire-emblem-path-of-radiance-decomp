extern void fn_80075ACC(...);
extern void fn_80075AF8(...);
extern void fn_80075B24(...);
extern void fn_80075BA0(...);
extern void fn_8000D8EC(...);
extern void fn_80028FD0(...);
extern void fn_80103538(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;

asm void fn_80075ACC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x318
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075AF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x322
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075B24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80075B4C
    li r3, 0x3
    b L_80075B90
    L_80075B4C:
    lwz r3, 0x0(r3)
    li r4, 0x18
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80075B8C
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_80028FD0
    lis r3, lbl_802ED5E0@ha
    lwz r0, lbl_802ED5E0@l(r3)
    cmpwi r0, 0x0
    beq L_80075B8C
    li r3, 0x0
    b L_80075B90
    L_80075B8C:
    li r3, 0x3
    L_80075B90:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075BA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    li r4, 0x9
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80075BE0
    lis r3, lbl_802ED5C8@ha
    li r0, 0x2b
    addi r3, r3, lbl_802ED5C8@l
    stb r0, 0x8(r3)
    b L_80075BF0
    L_80075BE0:
    lis r3, lbl_802ED5C8@ha
    li r0, 0x12
    addi r3, r3, lbl_802ED5C8@l
    stb r0, 0x8(r3)
    L_80075BF0:
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}
