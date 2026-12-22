extern void fn_80072DAC(...);
extern void fn_80072DB4(...);
extern void fn_80072DBC(...);
extern void fn_80072DC4(...);
extern void fn_80072DCC(...);
extern void fn_80072DF0(...);
extern void fn_80072DF8(...);
extern void fn_80072E00(...);
extern void fn_80072E08(...);
extern void fn_80072E18(...);
extern void fn_80072E20(...);
extern void fn_80072E28(...);
extern void fn_80072E30(...);
extern void fn_80072E38(...);
extern void fn_80072E40(...);
extern void fn_80072E48(...);
extern void fn_80072E50(...);
extern void fn_80072E58(...);
extern void fn_80072E68(...);
extern void fn_80072E78(...);
extern void fn_80072E88(...);
extern void fn_80072E90(...);
extern void fn_80072E98(...);
extern void fn_80072EA0(...);
extern void fn_80072EA8(...);
extern void fn_80072EB0(...);
extern void fn_80072EF4(...);
extern void fn_80072F38(...);
extern void fn_80072F40(...);
extern void fn_80072F64(...);
extern void fn_80072F6C(...);
extern void fn_80072F74(...);
extern void fn_80072F7C(...);
extern void fn_80072F84(...);
extern void fn_80072F8C(...);
extern void fn_80072F94(...);
extern void fn_80072F9C(...);
extern void fn_80072FA4(...);
extern void fn_80072FAC(...);
extern void fn_80072FB4(...);
extern void fn_80072FBC(...);
extern void fn_80072FCC(...);
extern void fn_80072FDC(...);
extern void fn_80072FE4(...);
extern void fn_80072FEC(...);
extern void fn_80072FF4(...);
extern void fn_80072FFC(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_80274944;
extern unsigned char lbl_80377680;

asm void fn_80072DAC(...) {
    nofralloc
    li r3, 0xa0
    blr
}

asm void fn_80072DB4(...) {
    nofralloc
    li r3, 0x100
    blr
}

asm void fn_80072DBC(...) {
    nofralloc
    li r3, 0x20
    blr
}

asm void fn_80072DC4(...) {
    nofralloc
    li r3, 0x88
    blr
}

asm void fn_80072DCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0xc(r3)
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80072DF0(...) {
    nofralloc
    li r3, 0x160
    blr
}

asm void fn_80072DF8(...) {
    nofralloc
    li r3, 0x48
    blr
}

asm void fn_80072E00(...) {
    nofralloc
    lha r3, 0x10(r3)
    blr
}

asm void fn_80072E08(...) {
    nofralloc
    lis r3, lbl_80274944@ha
    addi r3, r3, lbl_80274944@l
    addi r3, r3, 0x46
    blr
}

asm void fn_80072E18(...) {
    nofralloc
    li r3, 0x108
    blr
}

asm void fn_80072E20(...) {
    nofralloc
    li r3, 0x78
    blr
}

asm void fn_80072E28(...) {
    nofralloc
    li r3, 0x78
    blr
}

asm void fn_80072E30(...) {
    nofralloc
    li r3, 0x98
    blr
}

asm void fn_80072E38(...) {
    nofralloc
    lha r3, 0xe(r3)
    blr
}

asm void fn_80072E40(...) {
    nofralloc
    lha r3, 0x10(r3)
    blr
}

asm void fn_80072E48(...) {
    nofralloc
    li r3, 0xb0
    blr
}

asm void fn_80072E50(...) {
    nofralloc
    lfs f1, lbl_80377680(r0)
    blr
}

asm void fn_80072E58(...) {
    nofralloc
    lis r3, lbl_80274944@ha
    addi r3, r3, lbl_80274944@l
    addi r3, r3, 0x6f
    blr
}

asm void fn_80072E68(...) {
    nofralloc
    lis r3, lbl_80274944@ha
    addi r3, r3, lbl_80274944@l
    addi r3, r3, 0x88
    blr
}

asm void fn_80072E78(...) {
    nofralloc
    lis r3, lbl_80274944@ha
    addi r3, r3, lbl_80274944@l
    addi r3, r3, 0xa2
    blr
}

asm void fn_80072E88(...) {
    nofralloc
    li r3, 0x4
    blr
}

asm void fn_80072E90(...) {
    nofralloc
    li r3, 0x4
    blr
}

asm void fn_80072E98(...) {
    nofralloc
    li r3, 0xb0
    blr
}

asm void fn_80072EA0(...) {
    nofralloc
    li r3, 0x8
    blr
}

asm void fn_80072EA8(...) {
    nofralloc
    li r3, 0x8
    blr
}

asm void fn_80072EB0(...) {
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

asm void fn_80072EF4(...) {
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

asm void fn_80072F38(...) {
    nofralloc
    li r3, 0x54
    blr
}

asm void fn_80072F40(...) {
    nofralloc
    lha r4, 0x12(r3)
    lha r0, 0x10(r3)
    cmpw r4, r0
    bge L_80072F58
    addi r3, r3, 0x12
    b L_80072F5C
    L_80072F58:
    addi r3, r3, 0x10
    L_80072F5C:
    lha r3, 0x0(r3)
    blr
}

asm void fn_80072F64(...) {
    nofralloc
    li r3, 0x54
    blr
}

asm void fn_80072F6C(...) {
    nofralloc
    li r3, 0x50
    blr
}

asm void fn_80072F74(...) {
    nofralloc
    li r3, 0x42
    blr
}

asm void fn_80072F7C(...) {
    nofralloc
    li r3, 0x12c
    blr
}

asm void fn_80072F84(...) {
    nofralloc
    li r3, 0x1c
    blr
}

asm void fn_80072F8C(...) {
    nofralloc
    li r3, 0x14
    blr
}

asm void fn_80072F94(...) {
    nofralloc
    li r3, 0x1e
    blr
}

asm void fn_80072F9C(...) {
    nofralloc
    li r3, 0x28
    blr
}

asm void fn_80072FA4(...) {
    nofralloc
    li r3, 0xb4
    blr
}

asm void fn_80072FAC(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80072FB4(...) {
    nofralloc
    li r3, 0x90
    blr
}

asm void fn_80072FBC(...) {
    nofralloc
    lis r3, lbl_80274944@ha
    addi r3, r3, lbl_80274944@l
    addi r3, r3, 0xfc
    blr
}

asm void fn_80072FCC(...) {
    nofralloc
    lis r3, lbl_80274944@ha
    addi r3, r3, lbl_80274944@l
    addi r3, r3, 0x111
    blr
}

asm void fn_80072FDC(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80072FE4(...) {
    nofralloc
    li r3, 0x14
    blr
}

asm void fn_80072FEC(...) {
    nofralloc
    li r3, 0x190
    blr
}

asm void fn_80072FF4(...) {
    nofralloc
    li r3, 0x80
    blr
}

asm void fn_80072FFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x4(r3)
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
