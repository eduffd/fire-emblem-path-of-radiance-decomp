extern void fn_8018104C(...);
extern void fn_80181098(...);
extern void fn_801810E4(...);
extern void fn_801810EC(...);
extern void fn_80181138(...);
extern void fn_80181184(...);
extern void fn_8018118C(...);
extern void fn_801811B8(...);
extern void fn_801811E4(...);
extern void fn_801811EC(...);
extern void fn_8018120C(...);
extern void fn_80181238(...);
extern void fn_80181264(...);
extern void fn_8018126C(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_80272258;
extern unsigned char lbl_80365BE8;

asm void fn_8018104C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80365BE8(r0)
    cmplwi r0, 0x32
    bne L_80181078
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0x145
    bl fn_8000D8EC
    b L_80181088
    L_80181078:
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0x14b
    bl fn_8000D8EC
    L_80181088:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181098(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80365BE8(r0)
    cmplwi r0, 0x32
    bne L_801810C4
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0x151
    bl fn_8000D8EC
    b L_801810D4
    L_801810C4:
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0x157
    bl fn_8000D8EC
    L_801810D4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801810E4(...) {
    nofralloc
    li r3, 0x3
    blr
}

asm void fn_801810EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80365BE8(r0)
    cmplwi r0, 0x32
    bne L_80181118
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0x15d
    bl fn_8000D8EC
    b L_80181128
    L_80181118:
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0x163
    bl fn_8000D8EC
    L_80181128:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181138(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80365BE8(r0)
    cmplwi r0, 0x32
    bne L_80181164
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0x169
    bl fn_8000D8EC
    b L_80181174
    L_80181164:
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0x16f
    bl fn_8000D8EC
    L_80181174:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181184(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8018118C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x175
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801811B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x17b
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801811E4(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_801811EC(...) {
    nofralloc
    lbz r3, lbl_80365BE8(r0)
    li r0, 0x3
    subi r4, r3, 0x33
    subfic r3, r3, 0x33
    nor r3, r4, r3
    srawi r3, r3, 31
    andc r3, r0, r3
    blr
}

asm void fn_8018120C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x181
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181238(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x187
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181264(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_8018126C(...) {
    nofralloc
    lbz r3, lbl_80365BE8(r0)
    li r0, 0x3
    subi r4, r3, 0x32
    subfic r3, r3, 0x32
    nor r3, r4, r3
    srawi r3, r3, 31
    andc r3, r0, r3
    blr
}
