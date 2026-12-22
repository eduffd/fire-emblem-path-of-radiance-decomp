extern void fn_8022B934(...);
extern void fn_8022BA6C(...);
extern void fseek(...);
extern void fn_8022BC94(...);
extern void fn_8022BF04(...);
extern void wcstombs(...);
extern void fn_8022C100(...);
extern void __memrchr(...);
extern void memchr(...);
extern void memmove(...);
extern void fn_8022C270(...);
extern void fn_8022C31C(...);
extern void fn_8022C3DC(...);
extern void fn_8022C484(...);
extern void __begin_critical_region(...);
extern void __end_critical_region(...);
extern void __flush_buffer(...);
extern void fn_802277D0(...);
extern void fn_80227C84(...);
extern void fn_8022EAF4(...);
extern unsigned char lbl_803661D8;
extern unsigned char lbl_803698E8;

asm void fn_8022B934(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    stw r30, 0x8(r1)
    bne L_8022B958
    bl fn_80227C84
    b L_8022BA54
    L_8022B958:
    lbz r0, 0xa(r31)
    cmplwi r0, 0x0
    bne L_8022B970
    lhz r0, 0x4(r31)
    extrwi. r0, r0, 3, 23
    bne L_8022B978
    L_8022B970:
    li r3, -0x1
    b L_8022BA54
    L_8022B978:
    lbz r0, 0x4(r31)
    extrwi r0, r0, 3, 26
    cmplwi r0, 0x1
    bne L_8022B990
    li r3, 0x0
    b L_8022BA54
    L_8022B990:
    lbz r3, 0x8(r31)
    extrwi r0, r3, 3, 24
    cmplwi r0, 0x3
    blt L_8022B9AC
    li r0, 0x2
    rlwimi r3, r0, 5, 24, 26
    stb r3, 0x8(r31)
    L_8022B9AC:
    lbz r0, 0x8(r31)
    extrwi r0, r0, 3, 24
    cmplwi r0, 0x2
    bne L_8022B9C4
    li r0, 0x0
    stw r0, 0x28(r31)
    L_8022B9C4:
    lbz r4, 0x8(r31)
    extrwi r0, r4, 3, 24
    cmplwi r0, 0x1
    beq L_8022B9E8
    li r0, 0x0
    li r3, 0x0
    rlwimi r4, r0, 5, 24, 26
    stb r4, 0x8(r31)
    b L_8022BA54
    L_8022B9E8:
    lhz r0, 0x4(r31)
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    beq L_8022BA00
    li r30, 0x0
    b L_8022BA0C
    L_8022BA00:
    mr r3, r31
    bl fn_8022BF04
    mr r30, r3
    L_8022BA0C:
    mr r3, r31
    li r4, 0x0
    bl __flush_buffer
    cmpwi r3, 0x0
    beq L_8022BA38
    li r3, 0x1
    li r0, 0x0
    stb r3, 0xa(r31)
    li r3, -0x1
    stw r0, 0x28(r31)
    b L_8022BA54
    L_8022BA38:
    lbz r0, 0x8(r31)
    li r4, 0x0
    rlwimi r0, r4, 5, 24, 26
    li r3, 0x0
    stb r0, 0x8(r31)
    stw r30, 0x18(r31)
    stw r4, 0x28(r31)
    L_8022BA54:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8022BA6C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bne L_8022BA94
    li r3, -0x1
    b L_8022BC0C
    L_8022BA94:
    lhz r0, 0x4(r31)
    extrwi. r3, r0, 3, 23
    bne L_8022BAA8
    li r3, 0x0
    b L_8022BC0C
    L_8022BAA8:
    cmplwi r31, 0x0
    bne L_8022BABC
    bl fn_80227C84
    mr r29, r3
    b L_8022BBAC
    L_8022BABC:
    lbz r0, 0xa(r31)
    cmplwi r0, 0x0
    bne L_8022BAD0
    cmplwi r3, 0x0
    bne L_8022BAD8
    L_8022BAD0:
    li r29, -0x1
    b L_8022BBAC
    L_8022BAD8:
    lbz r0, 0x4(r31)
    extrwi r0, r0, 3, 26
    cmplwi r0, 0x1
    bne L_8022BAF0
    li r29, 0x0
    b L_8022BBAC
    L_8022BAF0:
    lbz r3, 0x8(r31)
    extrwi r0, r3, 3, 24
    cmplwi r0, 0x3
    blt L_8022BB0C
    li r0, 0x2
    rlwimi r3, r0, 5, 24, 26
    stb r3, 0x8(r31)
    L_8022BB0C:
    lbz r0, 0x8(r31)
    extrwi r0, r0, 3, 24
    cmplwi r0, 0x2
    bne L_8022BB24
    li r0, 0x0
    stw r0, 0x28(r31)
    L_8022BB24:
    lbz r3, 0x8(r31)
    extrwi r0, r3, 3, 24
    cmplwi r0, 0x1
    beq L_8022BB44
    li r29, 0x0
    rlwimi r3, r29, 5, 24, 26
    stb r3, 0x8(r31)
    b L_8022BBAC
    L_8022BB44:
    lhz r0, 0x4(r31)
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    beq L_8022BB5C
    li r30, 0x0
    b L_8022BB68
    L_8022BB5C:
    mr r3, r31
    bl fn_8022BF04
    mr r30, r3
    L_8022BB68:
    mr r3, r31
    li r4, 0x0
    bl __flush_buffer
    cmpwi r3, 0x0
    beq L_8022BB94
    li r3, 0x1
    li r0, 0x0
    stb r3, 0xa(r31)
    li r29, -0x1
    stw r0, 0x28(r31)
    b L_8022BBAC
    L_8022BB94:
    li r29, 0x0
    lbz r0, 0x8(r31)
    rlwimi r0, r29, 5, 24, 26
    stb r0, 0x8(r31)
    stw r30, 0x18(r31)
    stw r29, 0x28(r31)
    L_8022BBAC:
    lwz r12, 0x44(r31)
    lwz r3, 0x0(r31)
    mtctr r12
    bctrl
    lhz r0, 0x4(r31)
    li r4, 0x0
    rlwimi r0, r4, 6, 23, 25
    mr r30, r3
    sth r0, 0x4(r31)
    stw r4, 0x0(r31)
    lbz r0, 0x8(r31)
    extrwi. r0, r0, 1, 27
    beq L_8022BBE8
    lwz r3, 0x1c(r31)
    bl fn_802277D0
    L_8022BBE8:
    cmpwi r29, 0x0
    li r3, 0x0
    bne L_8022BBFC
    cmpwi r30, 0x0
    beq L_8022BC00
    L_8022BBFC:
    li r3, 0x1
    L_8022BC00:
    neg r0, r3
    or r0, r0, r3
    srawi r3, r0, 31
    L_8022BC0C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fseek(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    li r3, 0x2
    bl __begin_critical_region
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_8022BC94
    mr r0, r3
    li r3, 0x2
    mr r31, r0
    bl __end_critical_region
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022BC94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r3
    stw r4, 0x8(r1)
    lhz r0, 0x4(r3)
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    bne L_8022BCD0
    lbz r0, 0xa(r30)
    cmplwi r0, 0x0
    beq L_8022BCE0
    L_8022BCD0:
    li r0, 0x28
    li r3, -0x1
    stw r0, lbl_803661D8(r0)
    b L_8022BEEC
    L_8022BCE0:
    lbz r0, 0x8(r30)
    extrwi r0, r0, 3, 24
    cmplwi r0, 0x1
    bne L_8022BD20
    li r4, 0x0
    bl __flush_buffer
    cmpwi r3, 0x0
    beq L_8022BD20
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xa(r30)
    li r0, 0x28
    li r3, -0x1
    stw r4, 0x28(r30)
    stw r0, lbl_803661D8(r0)
    b L_8022BEEC
    L_8022BD20:
    cmpwi r31, 0x1
    bne L_8022BDD8
    lhz r0, 0x4(r30)
    li r31, 0x0
    li r4, 0x0
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    beq L_8022BD48
    cmplwi r0, 0x2
    bne L_8022BD54
    L_8022BD48:
    lbz r0, 0xa(r30)
    cmplwi r0, 0x0
    beq L_8022BD64
    L_8022BD54:
    li r0, 0x28
    li r3, -0x1
    stw r0, lbl_803661D8(r0)
    b L_8022BDCC
    L_8022BD64:
    lbz r0, 0x8(r30)
    extrwi. r5, r0, 3, 24
    bne L_8022BD78
    lwz r3, 0x18(r30)
    b L_8022BDCC
    L_8022BD78:
    lwz r7, 0x1c(r30)
    cmplwi r5, 0x3
    lwz r0, 0x24(r30)
    lwz r3, 0x34(r30)
    subf r6, r7, r0
    add r3, r3, r6
    blt L_8022BD9C
    subi r4, r5, 0x2
    subf r3, r4, r3
    L_8022BD9C:
    lbz r0, 0x5(r30)
    extrwi. r0, r0, 1, 28
    bne L_8022BDCC
    subf. r0, r4, r6
    mtctr r0
    beq L_8022BDCC
    L_8022BDB4:
    lbz r0, 0x0(r7)
    addi r7, r7, 0x1
    cmplwi r0, 0xa
    bne L_8022BDC8
    addi r3, r3, 0x1
    L_8022BDC8:
    bdnz L_8022BDB4
    L_8022BDCC:
    lwz r0, 0x8(r1)
    add r0, r0, r3
    stw r0, 0x8(r1)
    L_8022BDD8:
    cmpwi r31, 0x2
    beq L_8022BE6C
    lbz r0, 0x4(r30)
    extrwi r0, r0, 3, 26
    cmplwi r0, 0x3
    beq L_8022BE6C
    lbz r0, 0x8(r30)
    extrwi r0, r0, 3, 24
    cmplwi r0, 0x2
    beq L_8022BE08
    cmplwi r0, 0x3
    bne L_8022BE6C
    L_8022BE08:
    lwz r3, 0x8(r1)
    lwz r0, 0x18(r30)
    cmplw r3, r0
    bge L_8022BE24
    lwz r0, 0x34(r30)
    cmplw r3, r0
    bge L_8022BE38
    L_8022BE24:
    lbz r0, 0x8(r30)
    li r3, 0x0
    rlwimi r0, r3, 5, 24, 26
    stb r0, 0x8(r30)
    b L_8022BE7C
    L_8022BE38:
    lwz r4, 0x1c(r30)
    subf r0, r0, r3
    li r3, 0x2
    add r0, r4, r0
    stw r0, 0x24(r30)
    lwz r4, 0x8(r1)
    lwz r0, 0x18(r30)
    subf r0, r4, r0
    stw r0, 0x28(r30)
    lbz r0, 0x8(r30)
    rlwimi r0, r3, 5, 24, 26
    stb r0, 0x8(r30)
    b L_8022BE7C
    L_8022BE6C:
    lbz r0, 0x8(r30)
    li r3, 0x0
    rlwimi r0, r3, 5, 24, 26
    stb r0, 0x8(r30)
    L_8022BE7C:
    lbz r0, 0x8(r30)
    extrwi. r0, r0, 3, 24
    bne L_8022BEE8
    lwz r12, 0x38(r30)
    cmplwi r12, 0x0
    beq L_8022BED4
    mr r5, r31
    addi r4, r1, 0x8
    lwz r3, 0x0(r30)
    lwz r6, 0x48(r30)
    mtctr r12
    bctrl
    cmpwi r3, 0x0
    beq L_8022BED4
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xa(r30)
    li r0, 0x28
    li r3, -0x1
    stw r4, 0x28(r30)
    stw r0, lbl_803661D8(r0)
    b L_8022BEEC
    L_8022BED4:
    li r3, 0x0
    stb r3, 0x9(r30)
    lwz r0, 0x8(r1)
    stw r0, 0x18(r30)
    stw r3, 0x28(r30)
    L_8022BEE8:
    li r3, 0x0
    L_8022BEEC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022BF04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x2
    bl __begin_critical_region
    lhz r0, 0x4(r30)
    li r4, 0x0
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    beq L_8022BF40
    cmplwi r0, 0x2
    bne L_8022BF4C
    L_8022BF40:
    lbz r0, 0xa(r30)
    cmplwi r0, 0x0
    beq L_8022BF5C
    L_8022BF4C:
    li r0, 0x28
    li r31, -0x1
    stw r0, lbl_803661D8(r0)
    b L_8022BFC4
    L_8022BF5C:
    lbz r0, 0x8(r30)
    extrwi. r5, r0, 3, 24
    bne L_8022BF70
    lwz r31, 0x18(r30)
    b L_8022BFC4
    L_8022BF70:
    lwz r7, 0x1c(r30)
    cmplwi r5, 0x3
    lwz r0, 0x24(r30)
    lwz r3, 0x34(r30)
    subf r6, r7, r0
    add r31, r3, r6
    blt L_8022BF94
    subi r4, r5, 0x2
    subf r31, r4, r31
    L_8022BF94:
    lbz r0, 0x5(r30)
    extrwi. r0, r0, 1, 28
    bne L_8022BFC4
    subf. r0, r4, r6
    mtctr r0
    beq L_8022BFC4
    L_8022BFAC:
    lbz r0, 0x0(r7)
    addi r7, r7, 0x1
    cmplwi r0, 0xa
    bne L_8022BFC0
    addi r31, r31, 0x1
    L_8022BFC0:
    bdnz L_8022BFAC
    L_8022BFC4:
    li r3, 0x2
    bl __end_critical_region
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void wcstombs(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr. r28, r3
    mr r29, r5
    li r31, 0x0
    beq L_8022C010
    cmplwi r4, 0x0
    bne L_8022C018
    L_8022C010:
    li r3, 0x0
    b L_8022C0EC
    L_8022C018:
    mr r30, r4
    b L_8022C0E0
    L_8022C020:
    lhz r6, 0x0(r30)
    cmplwi r6, 0x0
    bne L_8022C038
    li r0, 0x0
    stbx r0, r28, r31
    b L_8022C0EC
    L_8022C038:
    lwz r0, lbl_803698E8(r0)
    cmplwi r6, 0x80
    addi r30, r30, 0x2
    stw r0, 0x8(r1)
    bge L_8022C054
    li r27, 0x1
    b L_8022C068
    L_8022C054:
    cmplwi r6, 0x800
    bge L_8022C064
    li r27, 0x2
    b L_8022C068
    L_8022C064:
    li r27, 0x3
    L_8022C068:
    cmpwi r27, 0x2
    addi r5, r1, 0xc
    add r5, r5, r27
    beq L_8022C0A0
    bge L_8022C088
    cmpwi r27, 0x1
    bge L_8022C0B0
    b L_8022C0C0
    L_8022C088:
    cmpwi r27, 0x4
    bge L_8022C0C0
    clrlwi r0, r6, 26
    extrwi r6, r6, 10, 16
    ori r0, r0, 0x80
    stbu r0, -0x1(r5)
    L_8022C0A0:
    clrlwi r0, r6, 26
    extrwi r6, r6, 10, 16
    ori r0, r0, 0x80
    stbu r0, -0x1(r5)
    L_8022C0B0:
    addi r4, r1, 0x8
    lbzx r0, r4, r27
    or r0, r6, r0
    stb r0, -0x1(r5)
    L_8022C0C0:
    add r0, r31, r27
    cmplw r0, r29
    bgt L_8022C0EC
    mr r5, r27
    add r3, r28, r31
    addi r4, r1, 0xc
    bl fn_8022EAF4
    add r31, r31, r27
    L_8022C0E0:
    cmplw r31, r29
    mr r3, r31
    ble L_8022C020
    L_8022C0EC:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8022C100(...) {
    nofralloc
    subi r6, r3, 0x1
    subi r7, r4, 0x1
    addi r4, r5, 0x1
    b L_8022C13C
    L_8022C110:
    lbzu r3, 0x1(r6)
    lbzu r0, 0x1(r7)
    cmplw r3, r0
    beq L_8022C13C
    lbz r4, 0x0(r6)
    li r3, 0x1
    lbz r0, 0x0(r7)
    cmplw r4, r0
    bgelr
    li r3, -0x1
    blr
    L_8022C13C:
    subic. r4, r4, 0x1
    bne L_8022C110
    li r3, 0x0
    blr
}

asm void __memrchr(...) {
    nofralloc
    clrlwi r4, r4, 24
    add r3, r3, r5
    addi r5, r5, 0x1
    b L_8022C168
    L_8022C15C:
    lbzu r0, -0x1(r3)
    cmplw r0, r4
    beqlr
    L_8022C168:
    subic. r5, r5, 0x1
    bne L_8022C15C
    li r3, 0x0
    blr
}

asm void memchr(...) {
    nofralloc
    clrlwi r4, r4, 24
    subi r3, r3, 0x1
    addi r5, r5, 0x1
    b L_8022C194
    L_8022C188:
    lbzu r0, 0x1(r3)
    cmplw r0, r4
    beqlr
    L_8022C194:
    subic. r5, r5, 0x1
    bne L_8022C188
    li r3, 0x0
    blr
}

asm void memmove(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x20
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    xor r6, r31, r4
    cntlzw r0, r6
    slw r0, r31, r0
    srwi r7, r0, 31
    blt L_8022C20C
    clrlwi. r0, r6, 30
    beq L_8022C1F0
    cmpwi r7, 0x0
    bne L_8022C1E8
    bl fn_8022C31C
    b L_8022C204
    L_8022C1E8:
    bl fn_8022C270
    b L_8022C204
    L_8022C1F0:
    cmpwi r7, 0x0
    bne L_8022C200
    bl fn_8022C484
    b L_8022C204
    L_8022C200:
    bl fn_8022C3DC
    L_8022C204:
    mr r3, r31
    b L_8022C25C
    L_8022C20C:
    cmpwi r7, 0x0
    bne L_8022C238
    subi r3, r4, 0x1
    subi r4, r31, 0x1
    addi r5, r5, 0x1
    b L_8022C22C
    L_8022C224:
    lbzu r0, 0x1(r3)
    stbu r0, 0x1(r4)
    L_8022C22C:
    subic. r5, r5, 0x1
    bne L_8022C224
    b L_8022C258
    L_8022C238:
    add r3, r4, r5
    add r4, r31, r5
    addi r5, r5, 0x1
    b L_8022C250
    L_8022C248:
    lbzu r0, -0x1(r3)
    stbu r0, -0x1(r4)
    L_8022C250:
    subic. r5, r5, 0x1
    bne L_8022C248
    L_8022C258:
    mr r3, r31
    L_8022C25C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8022C270(...) {
    nofralloc
    add r11, r3, r5
    add r10, r4, r5
    clrlwi. r3, r11, 30
    beq L_8022C294
    subf r5, r3, r5
    L_8022C284:
    lbzu r0, -0x1(r10)
    subic. r3, r3, 0x1
    stbu r0, -0x1(r11)
    bne L_8022C284
    L_8022C294:
    clrlslwi r8, r10, 30, 3
    clrlwi r7, r10, 30
    subfic r9, r8, 0x20
    srwi r6, r5, 3
    subfic r0, r7, 0x4
    add r10, r10, r0
    lwzu r4, -0x4(r10)
    L_8022C2B0:
    lwz r0, -0x4(r10)
    srw r3, r4, r9
    subic. r6, r6, 0x1
    slw r4, r0, r8
    srw r0, r0, r9
    or r3, r4, r3
    stw r3, -0x4(r11)
    lwzu r4, -0x8(r10)
    slw r3, r4, r8
    or r0, r3, r0
    stwu r0, -0x8(r11)
    bne L_8022C2B0
    rlwinm. r0, r5, 0, 29, 29
    beq L_8022C2FC
    lwzu r3, -0x4(r10)
    srw r0, r4, r9
    slw r3, r3, r8
    or r0, r3, r0
    stwu r0, -0x4(r11)
    L_8022C2FC:
    clrlwi. r5, r5, 30
    beqlr
    add r10, r10, r7
    L_8022C308:
    lbzu r0, -0x1(r10)
    subic. r5, r5, 0x1
    stbu r0, -0x1(r11)
    bne L_8022C308
    blr
}

asm void fn_8022C31C(...) {
    nofralloc
    neg r0, r3
    subi r8, r4, 0x1
    clrlwi. r6, r0, 30
    subi r3, r3, 0x1
    beq L_8022C344
    subf r5, r6, r5
    L_8022C334:
    lbzu r0, 0x1(r8)
    subic. r6, r6, 0x1
    stbu r0, 0x1(r3)
    bne L_8022C334
    L_8022C344:
    addi r0, r8, 0x1
    subi r6, r3, 0x3
    clrlwi r9, r0, 30
    srwi r7, r5, 3
    subf r8, r9, r8
    clrlslwi r10, r0, 30, 3
    lwzu r4, 0x1(r8)
    subfic r11, r10, 0x20
    L_8022C364:
    lwz r3, 0x4(r8)
    slw r4, r4, r10
    subic. r7, r7, 0x1
    srw r0, r3, r11
    slw r3, r3, r10
    or r0, r4, r0
    stw r0, 0x4(r6)
    lwzu r4, 0x8(r8)
    srw r0, r4, r11
    or r0, r3, r0
    stwu r0, 0x8(r6)
    bne L_8022C364
    rlwinm. r0, r5, 0, 29, 29
    beq L_8022C3B0
    lwzu r0, 0x4(r8)
    slw r3, r4, r10
    srw r0, r0, r11
    or r0, r3, r0
    stwu r0, 0x4(r6)
    L_8022C3B0:
    clrlwi. r5, r5, 30
    addi r4, r8, 0x3
    addi r3, r6, 0x3
    beqlr
    subfic r0, r9, 0x4
    subf r4, r0, r4
    L_8022C3C8:
    lbzu r0, 0x1(r4)
    subic. r5, r5, 0x1
    stbu r0, 0x1(r3)
    bne L_8022C3C8
    blr
}

asm void fn_8022C3DC(...) {
    nofralloc
    add r7, r3, r5
    add r6, r4, r5
    clrlwi. r3, r7, 30
    beq L_8022C400
    subf r5, r3, r5
    L_8022C3F0:
    lbzu r0, -0x1(r6)
    subic. r3, r3, 0x1
    stbu r0, -0x1(r7)
    bne L_8022C3F0
    L_8022C400:
    srwi. r4, r5, 5
    beq L_8022C450
    L_8022C408:
    lwz r3, -0x4(r6)
    subic. r4, r4, 0x1
    lwz r0, -0x8(r6)
    stw r3, -0x4(r7)
    lwz r3, -0xc(r6)
    stw r0, -0x8(r7)
    lwz r0, -0x10(r6)
    stw r3, -0xc(r7)
    lwz r3, -0x14(r6)
    stw r0, -0x10(r7)
    lwz r0, -0x18(r6)
    stw r3, -0x14(r7)
    lwz r3, -0x1c(r6)
    stw r0, -0x18(r7)
    lwzu r0, -0x20(r6)
    stw r3, -0x1c(r7)
    stwu r0, -0x20(r7)
    bne L_8022C408
    L_8022C450:
    extrwi. r3, r5, 3, 27
    beq L_8022C468
    L_8022C458:
    lwzu r0, -0x4(r6)
    subic. r3, r3, 0x1
    stwu r0, -0x4(r7)
    bne L_8022C458
    L_8022C468:
    clrlwi. r5, r5, 30
    beqlr
    L_8022C470:
    lbzu r0, -0x1(r6)
    subic. r5, r5, 0x1
    stbu r0, -0x1(r7)
    bne L_8022C470
    blr
}

asm void fn_8022C484(...) {
    nofralloc
    neg r0, r3
    subi r4, r4, 0x1
    clrlwi. r6, r0, 30
    subi r3, r3, 0x1
    beq L_8022C4AC
    subf r5, r6, r5
    L_8022C49C:
    lbzu r0, 0x1(r4)
    subic. r6, r6, 0x1
    stbu r0, 0x1(r3)
    bne L_8022C49C
    L_8022C4AC:
    srwi. r6, r5, 5
    subi r7, r4, 0x3
    subi r4, r3, 0x3
    beq L_8022C504
    L_8022C4BC:
    lwz r3, 0x4(r7)
    subic. r6, r6, 0x1
    lwz r0, 0x8(r7)
    stw r3, 0x4(r4)
    lwz r3, 0xc(r7)
    stw r0, 0x8(r4)
    lwz r0, 0x10(r7)
    stw r3, 0xc(r4)
    lwz r3, 0x14(r7)
    stw r0, 0x10(r4)
    lwz r0, 0x18(r7)
    stw r3, 0x14(r4)
    lwz r3, 0x1c(r7)
    stw r0, 0x18(r4)
    lwzu r0, 0x20(r7)
    stw r3, 0x1c(r4)
    stwu r0, 0x20(r4)
    bne L_8022C4BC
    L_8022C504:
    extrwi. r3, r5, 3, 27
    beq L_8022C51C
    L_8022C50C:
    lwzu r0, 0x4(r7)
    subic. r3, r3, 0x1
    stwu r0, 0x4(r4)
    bne L_8022C50C
    L_8022C51C:
    clrlwi. r5, r5, 30
    addi r6, r7, 0x3
    addi r3, r4, 0x3
    beqlr
    L_8022C52C:
    lbzu r0, 0x1(r6)
    subic. r5, r5, 0x1
    stbu r0, 0x1(r3)
    bne L_8022C52C
    blr
}
