extern void fn_8007887C(...);
extern void fn_80078894(...);
extern void fn_800788A4(...);
extern void fn_800788AC(...);
extern void fn_800788D8(...);
extern void fn_80078904(...);
extern void fn_80078988(...);
extern void fn_800789A0(...);
extern void fn_800789B0(...);
extern void fn_800789B8(...);
extern void fn_80078A18(...);
extern void fn_80078A78(...);
extern void fn_80078AE8(...);
extern void fn_80078B00(...);
extern void fn_80078B10(...);
extern void fn_80078B18(...);
extern void fn_80078B44(...);
extern void fn_80078B70(...);
extern void fn_80078BF8(...);
extern void fn_80078C10(...);
extern void fn_80078C20(...);
extern void fn_80078C4C(...);
extern void fn_80078C78(...);
extern void fn_80078D00(...);
extern void fn_80078D18(...);
extern void fn_80078D44(...);
extern void fn_80078D70(...);
extern void fn_8000E20C(...);
extern void fn_8002B8F8(...);
extern void fn_8002BA3C(...);
extern void fn_8002BC9C(...);
extern void fn_8002BEE4(...);
extern void fn_80106398(...);
extern void fn_8011072C(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_802F99C0;
extern unsigned char lbl_80335B58;

asm void fn_8007887C(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x10
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80078894(...) {
    nofralloc
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x45b
    blr
}

asm void fn_800788A4(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800788AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x467
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800788D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x473
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078904(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_8007892C
    li r3, 0x3
    b L_80078978
    L_8007892C:
    lwz r3, 0x0(r3)
    lwz r0, 0x194(r3)
    cmplwi r0, 0x0
    bne L_80078944
    li r3, 0x3
    b L_80078978
    L_80078944:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 11, 11
    beq L_80078958
    li r3, 0x3
    b L_80078978
    L_80078958:
    bl fn_8002B8F8
    lis r3, lbl_802F99C0@ha
    li r0, 0x3
    lwz r4, lbl_802F99C0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80078978:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078988(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x1a
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_800789A0(...) {
    nofralloc
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x47c
    blr
}

asm void fn_800789B0(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800789B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    li r4, 0x16
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_800789F8
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x487
    bl fn_8000E20C
    b L_80078A08
    L_800789F8:
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x493
    bl fn_8000E20C
    L_80078A08:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078A18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    li r4, 0x16
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_80078A58
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x49e
    bl fn_8000E20C
    b L_80078A68
    L_80078A58:
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x4a8
    bl fn_8000E20C
    L_80078A68:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078A78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80078AA0
    li r3, 0x3
    b L_80078AD8
    L_80078AA0:
    lwz r3, 0x0(r3)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 29, 30
    beq L_80078AB8
    li r3, 0x3
    b L_80078AD8
    L_80078AB8:
    bl fn_8002BA3C
    lis r3, lbl_802F99C0@ha
    li r0, 0x3
    lwz r4, lbl_802F99C0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80078AD8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078AE8(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x19
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80078B00(...) {
    nofralloc
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x4b2
    blr
}

asm void fn_80078B10(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80078B18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4be
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078B44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4ca
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078B70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    li r4, 0x45
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_80078BA4
    li r3, 0x3
    b L_80078BE8
    L_80078BA4:
    lis r3, lbl_802F99A8@ha
    addi r3, r3, lbl_802F99A8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80078BC0
    li r3, 0x3
    b L_80078BE8
    L_80078BC0:
    lwz r3, 0x0(r3)
    li r4, 0x2
    bl fn_8002BC9C
    lis r3, lbl_802F99C0@ha
    li r0, 0x3
    lwz r4, lbl_802F99C0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80078BE8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078BF8(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x14
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80078C10(...) {
    nofralloc
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x4d2
    blr
}

asm void fn_80078C20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4dd
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078C4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4e9
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078C78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    li r4, 0x44
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_80078CAC
    li r3, 0x3
    b L_80078CF0
    L_80078CAC:
    lis r3, lbl_802F99A8@ha
    addi r3, r3, lbl_802F99A8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80078CC8
    li r3, 0x3
    b L_80078CF0
    L_80078CC8:
    lwz r3, 0x0(r3)
    li r4, 0x1
    bl fn_8002BC9C
    lis r3, lbl_802F99C0@ha
    li r0, 0x3
    lwz r4, lbl_802F99C0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L_80078CF0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078D00(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x13
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80078D18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4f1
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078D44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4f8
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078D70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    stw r31, 0xc(r1)
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80078D9C
    li r3, 0x3
    b L_80078E28
    L_80078D9C:
    lwz r31, 0x0(r3)
    li r4, 0x4f
    addi r3, r31, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_80078DBC
    li r3, 0x3
    b L_80078E28
    L_80078DBC:
    lis r3, lbl_80335B58@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_80335B58@l
    li r6, 0x7
    bl fn_8011072C
    mr. r31, r3
    bne L_80078DE4
    li r3, 0x3
    b L_80078E28
    L_80078DE4:
    lis r3, lbl_802F99A8@ha
    mr r4, r31
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    bl fn_8002BEE4
    lis r3, lbl_802F99C0@ha
    lwz r0, lbl_802F99C0@l(r3)
    cmpwi r0, 0x0
    bne L_80078E10
    li r3, 0x3
    b L_80078E28
    L_80078E10:
    lbz r3, 0x5(r31)
    li r0, 0x2
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_80078E28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
