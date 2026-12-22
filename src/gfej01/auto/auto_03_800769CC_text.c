extern void fn_800769CC(...);
extern void fn_800769E4(...);
extern void fn_800769F4(...);
extern void fn_800769FC(...);
extern void fn_80076A28(...);
extern void fn_80076A54(...);
extern void fn_80076AD8(...);
extern void fn_80076AF0(...);
extern void fn_80076B00(...);
extern void fn_80076B08(...);
extern void fn_80076B68(...);
extern void fn_80076BC8(...);
extern void fn_80076C38(...);
extern void fn_80076C50(...);
extern void fn_80076C60(...);
extern void fn_80076C68(...);
extern void fn_80076C94(...);
extern void fn_80076CC0(...);
extern void fn_80076D48(...);
extern void fn_80076D60(...);
extern void fn_80076D70(...);
extern void fn_80076D9C(...);
extern void fn_80076DC8(...);
extern void fn_80076E50(...);
extern void fn_80076E68(...);
extern void fn_80076E94(...);
extern void fn_80076EC0(...);
extern void fn_8000D8EC(...);
extern void fn_8002AB20(...);
extern void fn_8002AC64(...);
extern void fn_8002AEC4(...);
extern void fn_8002B10C(...);
extern void fn_80103538(...);
extern void fn_8010D89C(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;
extern unsigned char lbl_80329BF8;

asm void fn_800769CC(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x10
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_800769E4(...) {
    nofralloc
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    addi r3, r3, 0x410
    blr
}

asm void fn_800769F4(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800769FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x41c
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076A28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x428
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076A54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80076A7C
    li r3, 0x3
    b L_80076AC8
    L_80076A7C:
    lwz r3, 0x0(r3)
    lwz r0, 0x194(r3)
    cmplwi r0, 0x0
    bne L_80076A94
    li r3, 0x3
    b L_80076AC8
    L_80076A94:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 11, 11
    beq L_80076AA8
    li r3, 0x3
    b L_80076AC8
    L_80076AA8:
    bl fn_8002AB20
    lis r3, lbl_802ED5E0@ha
    li r0, 0x3
    lwz r4, lbl_802ED5E0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80076AC8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076AD8(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x1a
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80076AF0(...) {
    nofralloc
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    addi r3, r3, 0x431
    blr
}

asm void fn_80076B00(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80076B08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    li r4, 0x16
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80076B48
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    addi r3, r3, 0x43c
    bl fn_8000D8EC
    b L_80076B58
    L_80076B48:
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    addi r3, r3, 0x448
    bl fn_8000D8EC
    L_80076B58:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076B68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    li r4, 0x16
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80076BA8
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    addi r3, r3, 0x453
    bl fn_8000D8EC
    b L_80076BB8
    L_80076BA8:
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    addi r3, r3, 0x45d
    bl fn_8000D8EC
    L_80076BB8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076BC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80076BF0
    li r3, 0x3
    b L_80076C28
    L_80076BF0:
    lwz r3, 0x0(r3)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 29, 30
    beq L_80076C08
    li r3, 0x3
    b L_80076C28
    L_80076C08:
    bl fn_8002AC64
    lis r3, lbl_802ED5E0@ha
    li r0, 0x3
    lwz r4, lbl_802ED5E0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80076C28:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076C38(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x19
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80076C50(...) {
    nofralloc
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    addi r3, r3, 0x467
    blr
}

asm void fn_80076C60(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80076C68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x473
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076C94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x47f
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076CC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    li r4, 0x45
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_80076CF4
    li r3, 0x3
    b L_80076D38
    L_80076CF4:
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80076D10
    li r3, 0x3
    b L_80076D38
    L_80076D10:
    lwz r3, 0x0(r3)
    li r4, 0x2
    bl fn_8002AEC4
    lis r3, lbl_802ED5E0@ha
    li r0, 0x3
    lwz r4, lbl_802ED5E0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80076D38:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076D48(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x14
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80076D60(...) {
    nofralloc
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    addi r3, r3, 0x487
    blr
}

asm void fn_80076D70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x492
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076D9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x49e
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076DC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    li r4, 0x44
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_80076DFC
    li r3, 0x3
    b L_80076E40
    L_80076DFC:
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80076E18
    li r3, 0x3
    b L_80076E40
    L_80076E18:
    lwz r3, 0x0(r3)
    li r4, 0x1
    bl fn_8002AEC4
    lis r3, lbl_802ED5E0@ha
    li r0, 0x3
    lwz r4, lbl_802ED5E0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80076E40:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076E50(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x13
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80076E68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4a6
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076E94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4ad
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076EC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80076EEC
    li r3, 0x3
    b L_80076F78
    L_80076EEC:
    lwz r31, 0x0(r3)
    li r4, 0x4f
    addi r3, r31, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_80076F0C
    li r3, 0x3
    b L_80076F78
    L_80076F0C:
    lis r3, lbl_80329BF8@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_80329BF8@l
    li r6, 0x7
    bl fn_8010D89C
    mr. r31, r3
    bne L_80076F34
    li r3, 0x3
    b L_80076F78
    L_80076F34:
    lis r3, lbl_802ED5C8@ha
    mr r4, r31
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_8002B10C
    lis r3, lbl_802ED5E0@ha
    lwz r0, lbl_802ED5E0@l(r3)
    cmpwi r0, 0x0
    bne L_80076F60
    li r3, 0x3
    b L_80076F78
    L_80076F60:
    lbz r3, 0x5(r31)
    li r0, 0x2
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_80076F78:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
