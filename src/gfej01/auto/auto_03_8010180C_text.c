extern void fn_8010180C(...);
extern void fn_80101860(...);
extern void fn_8022C550(...);
extern unsigned char lbl_8026CFB0;
extern unsigned char lbl_80329B98;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80367B08;
extern unsigned char lbl_80367B10;

asm void fn_8010180C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8026CFB0@ha
    lis r3, lbl_80329B98@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_8026CFB0@l
    lfs f1, lbl_80367B08(r0)
    addi r3, r3, lbl_80329B98@l
    lwz r4, 0x18(r4)
    lwz r4, 0x3c(r4)
    lfs f0, 0xc(r4)
    addi r4, r5, 0x1b7
    fmuls f1, f1, f0
    crset 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80329B98@ha
    addi r3, r3, lbl_80329B98@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80101860(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lwz r6, 0x3c(r4)
    lhz r5, 0x10(r6)
    cmplwi r5, 0x0
    beq L_801018E0
    lhz r0, 0x12(r6)
    cmplwi r0, 0xfc
    bge L_801018E0
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_801018E0
    subi r0, r5, 0x1
    lis r3, 0x4330
    sth r0, 0x10(r6)
    li r0, 0x1
    lfd f2, lbl_80367B10(r0)
    lhz r4, 0x12(r6)
    stw r3, 0x8(r1)
    addi r3, r4, 0x1
    sth r3, 0x12(r6)
    lhz r3, 0x10(r6)
    lfs f0, 0x8(r6)
    stw r3, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    stfs f0, 0xc(r6)
    stb r0, 0x1b(r6)
    b L_80101954
    L_801018E0:
    cmplwi r5, 0xc0
    bge L_80101954
    lhz r0, 0x12(r6)
    cmplwi r0, 0x0
    beq L_80101954
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_80101954
    lhz r3, 0x10(r6)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r0, 0x1
    addi r3, r3, 0x1
    lfd f2, lbl_80367B10(r0)
    sth r3, 0x10(r6)
    lhz r3, 0x12(r6)
    subi r3, r3, 0x1
    sth r3, 0x12(r6)
    lhz r3, 0x10(r6)
    lfs f0, 0x8(r6)
    stw r3, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    stfs f0, 0xc(r6)
    stb r0, 0x1b(r6)
    L_80101954:
    li r3, 0x0
    addi r1, r1, 0x10
    blr
}
