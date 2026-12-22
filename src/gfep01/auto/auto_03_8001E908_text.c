extern void fn_8001E908(...);
extern void fn_8001EC8C(...);
extern void fn_8001EE64(...);
extern void fn_8001EEA0(...);
extern void fn_8001EEE8(...);
extern void fn_8001EF00(...);
extern void fn_8000D47C(...);
extern void fn_8000E20C(...);
extern void fn_80019F0C(...);
extern void fn_8023D008(...);
extern unsigned char lbl_80271598;

asm void fn_8001E908(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80271598@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x375
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001E93C
    li r3, 0x81
    b L_8001EC78
    L_8001E93C:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x37e
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001E960
    li r3, 0x81
    b L_8001EC78
    L_8001E960:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x389
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001E984
    li r3, 0x81
    b L_8001EC78
    L_8001E984:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x395
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001E9A8
    li r3, 0x81
    b L_8001EC78
    L_8001E9A8:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x3a0
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001E9CC
    li r3, 0x81
    b L_8001EC78
    L_8001E9CC:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x3ac
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001E9F0
    li r3, 0x83
    b L_8001EC78
    L_8001E9F0:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x3b5
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EA14
    li r3, 0x84
    b L_8001EC78
    L_8001EA14:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x3bf
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EA38
    li r3, 0x84
    b L_8001EC78
    L_8001EA38:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x3cb
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EA5C
    li r3, 0x84
    b L_8001EC78
    L_8001EA5C:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x3d7
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EA80
    li r3, 0x85
    b L_8001EC78
    L_8001EA80:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x3e0
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EAA4
    li r3, 0x85
    b L_8001EC78
    L_8001EAA4:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x3eb
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EAC8
    li r3, 0x86
    b L_8001EC78
    L_8001EAC8:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x3f8
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EAEC
    li r3, 0x87
    b L_8001EC78
    L_8001EAEC:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x404
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EB10
    li r3, 0x87
    b L_8001EC78
    L_8001EB10:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x40e
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EB34
    li r3, 0x85
    b L_8001EC78
    L_8001EB34:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x419
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EB58
    li r3, 0x81
    b L_8001EC78
    L_8001EB58:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x427
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EB7C
    li r3, 0x81
    b L_8001EC78
    L_8001EB7C:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x432
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EBA0
    li r3, 0x85
    b L_8001EC78
    L_8001EBA0:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x442
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EBC4
    li r3, 0x85
    b L_8001EC78
    L_8001EBC4:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x44e
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EBE8
    li r3, 0x85
    b L_8001EC78
    L_8001EBE8:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x45d
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EC0C
    li r3, 0x83
    b L_8001EC78
    L_8001EC0C:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x46b
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EC30
    li r3, 0x87
    b L_8001EC78
    L_8001EC30:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x479
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EC54
    li r3, 0x87
    b L_8001EC78
    L_8001EC54:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x487
    bl fn_8023D008
    cmpwi r3, 0x0
    li r3, 0x85
    beq L_8001EC78
    li r3, 0xc
    L_8001EC78:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001EC8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80271598@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x490
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001ECC0
    li r3, 0x0
    b L_8001EE50
    L_8001ECC0:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x496
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001ECE4
    li r3, 0x1
    b L_8001EE50
    L_8001ECE4:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x49c
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001ED08
    li r3, 0x2
    b L_8001EE50
    L_8001ED08:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x4a0
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001ED2C
    li r3, 0x3
    b L_8001EE50
    L_8001ED2C:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x4a4
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001ED50
    li r3, 0x4
    b L_8001EE50
    L_8001ED50:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x4aa
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001ED74
    li r3, 0x5
    b L_8001EE50
    L_8001ED74:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x4b2
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001ED98
    li r3, 0x6
    b L_8001EE50
    L_8001ED98:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x4b7
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EDBC
    li r3, 0x7
    b L_8001EE50
    L_8001EDBC:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x4bb
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EDE0
    li r3, 0x8
    b L_8001EE50
    L_8001EDE0:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x1a0
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EE04
    li r3, 0x9
    b L_8001EE50
    L_8001EE04:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x4c1
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8001EE28
    li r3, 0xa
    b L_8001EE50
    L_8001EE28:
    lis r4, lbl_80271598@ha
    mr r3, r31
    addi r4, r4, lbl_80271598@l
    addi r4, r4, 0x4c6
    bl fn_8023D008
    neg r4, r3
    li r0, 0xb
    or r3, r4, r3
    srawi r3, r3, 31
    andc r3, r0, r3
    L_8001EE50:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001EE64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    bne L_8001EE8C
    lis r3, lbl_80271598@ha
    addi r3, r3, lbl_80271598@l
    addi r3, r3, 0x4d6
    b L_8001EE90
    L_8001EE8C:
    bl fn_8000E20C
    L_8001EE90:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001EEA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    bl fn_8000D47C
    cmplwi r3, 0x0
    beq L_8001EED0
    lwz r3, 0x4(r31)
    bl fn_8000E20C
    b L_8001EED4
    L_8001EED0:
    lwz r3, 0x0(r31)
    L_8001EED4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001EEE8(...) {
    nofralloc
    lbz r4, 0x0(r3)
    rlwinm. r0, r4, 0, 24, 24
    beqlr
    ori r0, r4, 0x3
    stb r0, 0x0(r3)
    blr
}

asm void fn_8001EF00(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80271598@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r5, lbl_80271598@l
    addi r3, r3, 0x432
    bl fn_80019F0C
    cmplw r30, r3
    bne L_8001EF44
    ori r31, r31, 0x1
    b L_8001EF80
    L_8001EF44:
    lis r3, lbl_80271598@ha
    addi r3, r3, lbl_80271598@l
    addi r3, r3, 0x442
    bl fn_80019F0C
    cmplw r30, r3
    bne L_8001EF64
    ori r31, r31, 0x2
    b L_8001EF80
    L_8001EF64:
    lis r3, lbl_80271598@ha
    addi r3, r3, lbl_80271598@l
    addi r3, r3, 0x44e
    bl fn_80019F0C
    cmplw r30, r3
    bne L_8001EF80
    ori r31, r31, 0x80
    L_8001EF80:
    stb r31, 0x0(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
