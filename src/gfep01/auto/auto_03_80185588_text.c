extern void fn_80185588(...);
extern void fn_801855D4(...);
extern void fn_80185620(...);
extern void fn_80185628(...);
extern void fn_80185674(...);
extern void fn_801856C0(...);
extern void fn_801856C8(...);
extern void fn_801856F4(...);
extern void fn_80185720(...);
extern void fn_80185728(...);
extern void fn_80185748(...);
extern void fn_80185774(...);
extern void fn_801857A0(...);
extern void fn_801857A8(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_802826A0;
extern unsigned char lbl_803764A0;

asm void fn_80185588(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803764A0(r0)
    cmplwi r0, 0x32
    bne L_801855B4
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0x17f
    bl fn_8000E20C
    b L_801855C4
    L_801855B4:
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0x185
    bl fn_8000E20C
    L_801855C4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801855D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803764A0(r0)
    cmplwi r0, 0x32
    bne L_80185600
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0x18b
    bl fn_8000E20C
    b L_80185610
    L_80185600:
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0x191
    bl fn_8000E20C
    L_80185610:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80185620(...) {
    nofralloc
    li r3, 0x3
    blr
}

asm void fn_80185628(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803764A0(r0)
    cmplwi r0, 0x32
    bne L_80185654
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0x197
    bl fn_8000E20C
    b L_80185664
    L_80185654:
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0x19d
    bl fn_8000E20C
    L_80185664:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80185674(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803764A0(r0)
    cmplwi r0, 0x32
    bne L_801856A0
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0x1a3
    bl fn_8000E20C
    b L_801856B0
    L_801856A0:
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0x1a9
    bl fn_8000E20C
    L_801856B0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801856C0(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_801856C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1af
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801856F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1b5
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80185720(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_80185728(...) {
    nofralloc
    lbz r3, lbl_803764A0(r0)
    li r0, 0x3
    subi r4, r3, 0x33
    subfic r3, r3, 0x33
    nor r3, r4, r3
    srawi r3, r3, 31
    andc r3, r0, r3
    blr
}

asm void fn_80185748(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1bb
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80185774(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1c1
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801857A0(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_801857A8(...) {
    nofralloc
    lbz r3, lbl_803764A0(r0)
    li r0, 0x3
    subi r4, r3, 0x32
    subfic r3, r3, 0x32
    nor r3, r4, r3
    srawi r3, r3, 31
    andc r3, r0, r3
    blr
}
