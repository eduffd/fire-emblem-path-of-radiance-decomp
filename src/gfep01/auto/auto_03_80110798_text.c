extern void fn_80110798(...);
extern void fn_80110838(...);
extern void fn_80110850(...);
extern void fn_8011089C(...);
extern unsigned char lbl_80335D5C;

asm void fn_80110798(...) {
    nofralloc
    li r0, 0x0
    lis r4, lbl_80335D5C@ha
    stw r0, 0x200(r3)
    stb r0, 0x0(r3)
    stb r0, 0x1(r3)
    stb r0, 0x2(r3)
    stb r0, 0x3(r3)
    stwu r0, lbl_80335D5C@l(r4)
    stw r0, 0x4(r4)
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    stw r0, 0x10(r4)
    stw r0, 0x14(r4)
    stw r0, 0x18(r4)
    stw r0, 0x1c(r4)
    stw r0, 0x20(r4)
    stw r0, 0x24(r4)
    stw r0, 0x28(r4)
    stw r0, 0x2c(r4)
    stw r0, 0x30(r4)
    stw r0, 0x34(r4)
    stw r0, 0x38(r4)
    stw r0, 0x3c(r4)
    stw r0, 0x40(r4)
    stw r0, 0x44(r4)
    stw r0, 0x48(r4)
    stw r0, 0x4c(r4)
    stw r0, 0x50(r4)
    stw r0, 0x54(r4)
    stw r0, 0x58(r4)
    stw r0, 0x5c(r4)
    stw r0, 0x60(r4)
    stw r0, 0x64(r4)
    stw r0, 0x68(r4)
    stw r0, 0x6c(r4)
    stw r0, 0x70(r4)
    stw r0, 0x74(r4)
    stw r0, 0x78(r4)
    stw r0, 0x7c(r4)
    blr
}

asm void fn_80110838(...) {
    nofralloc
    lbz r0, 0x7(r3)
    lis r3, lbl_80335D5C@ha
    addi r3, r3, lbl_80335D5C@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    blr
}

asm void fn_80110850(...) {
    nofralloc
    lis r4, lbl_80335D5C@ha
    li r0, 0x20
    addi r4, r4, lbl_80335D5C@l
    li r5, 0x0
    mtctr r0
    L_80110864:
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne L_80110884
    lis r4, lbl_80335D5C@ha
    slwi r0, r5, 2
    addi r4, r4, lbl_80335D5C@l
    stwx r3, r4, r0
    b L_80110894
    L_80110884:
    addi r4, r4, 0x4
    addi r5, r5, 0x1
    bdnz L_80110864
    li r5, -0x1
    L_80110894:
    mr r3, r5
    blr
}

asm void fn_8011089C(...) {
    nofralloc
    lis r3, lbl_80335D5C@ha
    li r0, 0x0
    addi r4, r3, lbl_80335D5C@l
    stw r0, 0x0(r4)
    li r3, 0x1
    stw r0, 0x4(r4)
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    stw r0, 0x10(r4)
    stw r0, 0x14(r4)
    stw r0, 0x18(r4)
    stw r0, 0x1c(r4)
    stw r0, 0x20(r4)
    stw r0, 0x24(r4)
    stw r0, 0x28(r4)
    stw r0, 0x2c(r4)
    stw r0, 0x30(r4)
    stw r0, 0x34(r4)
    stw r0, 0x38(r4)
    stw r0, 0x3c(r4)
    stw r0, 0x40(r4)
    stw r0, 0x44(r4)
    stw r0, 0x48(r4)
    stw r0, 0x4c(r4)
    stw r0, 0x50(r4)
    stw r0, 0x54(r4)
    stw r0, 0x58(r4)
    stw r0, 0x5c(r4)
    stw r0, 0x60(r4)
    stw r0, 0x64(r4)
    stw r0, 0x68(r4)
    stw r0, 0x6c(r4)
    stw r0, 0x70(r4)
    stw r0, 0x74(r4)
    stw r0, 0x78(r4)
    stw r0, 0x7c(r4)
    blr
}
