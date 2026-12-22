extern void fn_8025DC50(...);
extern void fn_8025DDA4(...);
extern void fn_8025DE50(...);
extern void fn_8025DF40(...);
extern void fn_8025E048(...);
extern void fn_8025E0EC(...);
extern void fn_8025E1F4(...);
extern void _restgpr_26(...);
extern void _savegpr_26(...);
extern void fn_80252B20(...);
extern void fn_8025CCBC(...);
extern void fn_8026A444(...);
extern unsigned char lbl_80376D28;
extern unsigned char lbl_80376D2C;
extern unsigned char lbl_80376D30;
extern unsigned char lbl_80376D34;

asm void fn_8025DC50(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r11, r1, 0x20
    bl _savegpr_26
    lwz r27, lbl_80376D30(r0)
    mr r29, r3
    b L_8025DC88
    L_8025DC70:
    lwz r26, 0x44(r27)
    mr r3, r27
    bl fn_8025E0EC
    stw r28, 0xa4(r27)
    stw r31, 0xa0(r27)
    mr r27, r26
    L_8025DC88:
    cmplwi r27, 0x0
    beq L_8025DCB4
    lwz r28, 0x9c(r27)
    lwz r0, lbl_80376D2C(r0)
    lwz r31, 0x98(r27)
    lwz r3, lbl_80376D28(r0)
    subfc r0, r28, r0
    subfe r0, r31, r3
    subfe r0, r30, r30
    neg. r0, r0
    beq L_8025DC70
    L_8025DCB4:
    lwz r31, lbl_80376D34(r0)
    b L_8025DD6C
    L_8025DCBC:
    lbz r0, 0x68(r31)
    lwz r30, 0x3c(r31)
    cmplwi r0, 0x0
    beq L_8025DCE0
    lwz r3, 0x54(r31)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    b L_8025DCE4
    L_8025DCE0:
    li r0, 0x0
    L_8025DCE4:
    cmplwi r0, 0x0
    beq L_8025DD60
    lwz r0, 0x114(r31)
    li r4, 0x0
    lwz r5, 0x118(r31)
    li r3, 0x20
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L_8025DD60
    lwz r0, 0xf4(r31)
    clrlwi r3, r0, 24
    bl fn_8026A444
    cmplwi r3, 0x0
    bne L_8025DD60
    lbz r0, 0x68(r31)
    cmplwi r0, 0x0
    beq L_8025DD60
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L_8025DD60
    lwz r4, 0x60(r31)
    li r0, 0x0
    mr r3, r31
    stw r4, 0x38(r31)
    lwz r4, 0x54(r31)
    stw r4, 0x34(r31)
    stw r0, 0x54(r31)
    bl fn_8025E0EC
    L_8025DD60:
    mr r3, r31
    bl fn_8025CCBC
    mr r31, r30
    L_8025DD6C:
    cmplwi r31, 0x0
    bne L_8025DCBC
    lwz r3, lbl_80376D2C(r0)
    lwz r0, lbl_80376D28(r0)
    addc r3, r3, r29
    addze r0, r0
    stw r3, lbl_80376D2C(r0)
    stw r0, lbl_80376D28(r0)
    addi r11, r1, 0x20
    bl _restgpr_26
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8025DDA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x4c(r3)
    cmpwi r0, 0x1
    bne L_8025DE3C
    lbz r0, 0x68(r31)
    cmplwi r0, 0x0
    beq L_8025DE00
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L_8025DE00
    lwz r4, 0x60(r31)
    li r0, 0x0
    stw r4, 0x38(r31)
    lwz r4, 0x54(r31)
    stw r4, 0x34(r31)
    stw r0, 0x54(r31)
    bl fn_8025E0EC
    li r0, 0x1
    b L_8025DE04
    L_8025DE00:
    li r0, 0x0
    L_8025DE04:
    cmplwi r0, 0x0
    bne L_8025DE3C
    lwz r0, 0x114(r31)
    li r4, 0x0
    lwz r5, 0x118(r31)
    lis r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8025DE3C
    mr r3, r31
    bl fn_8025E0EC
    L_8025DE3C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025DE50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x118(r3)
    lwz r4, 0x114(r3)
    ori r0, r0, 0x8
    stw r0, 0x118(r3)
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L_8025DF2C
    lwz r6, 0x114(r31)
    li r0, 0x100
    lwz r7, 0x118(r31)
    li r5, 0x0
    and r0, r6, r0
    and r4, r7, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    bne L_8025DF20
    lbz r0, 0x68(r31)
    cmplwi r0, 0x0
    beq L_8025DEE0
    lwz r0, 0x50(r31)
    cmplwi r0, 0x0
    beq L_8025DEE0
    lwz r0, 0x5c(r31)
    stw r0, 0x38(r31)
    lwz r0, 0x50(r31)
    stw r0, 0x34(r31)
    stw r5, 0x50(r31)
    bl fn_8025E0EC
    li r0, 0x1
    b L_8025DEE4
    L_8025DEE0:
    li r0, 0x0
    L_8025DEE4:
    cmplwi r0, 0x0
    bne L_8025DF2C
    lwz r0, 0x114(r31)
    li r4, 0x0
    lwz r5, 0x118(r31)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8025DF2C
    mr r3, r31
    bl fn_8025E0EC
    b L_8025DF2C
    L_8025DF20:
    stw r7, 0x118(r31)
    ori r0, r6, 0x400
    stw r0, 0x114(r31)
    L_8025DF2C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025DF40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L_8025DF6C
    lwz r0, 0x114(r31)
    ori r0, r0, 0x100
    stw r0, 0x114(r31)
    b L_8025E034
    L_8025DF6C:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L_8025E014
    lwz r4, 0x114(r31)
    li r0, 0x400
    lwz r6, 0x118(r31)
    li r5, 0x0
    and r0, r4, r0
    and r4, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L_8025E014
    lbz r0, 0x68(r31)
    cmplwi r0, 0x0
    beq L_8025DFD8
    lwz r0, 0x50(r31)
    cmplwi r0, 0x0
    beq L_8025DFD8
    lwz r0, 0x5c(r31)
    stw r0, 0x38(r31)
    lwz r0, 0x50(r31)
    stw r0, 0x34(r31)
    stw r5, 0x50(r31)
    bl fn_8025E0EC
    li r0, 0x1
    b L_8025DFDC
    L_8025DFD8:
    li r0, 0x0
    L_8025DFDC:
    cmplwi r0, 0x0
    bne L_8025E014
    lwz r0, 0x114(r31)
    li r4, 0x0
    lwz r5, 0x118(r31)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8025E014
    mr r3, r31
    bl fn_8025E0EC
    L_8025E014:
    lwz r5, 0x118(r31)
    li r0, -0x1
    lwz r4, 0x114(r31)
    li r3, -0x501
    and r0, r5, r0
    stw r0, 0x118(r31)
    and r0, r4, r3
    stw r0, 0x114(r31)
    L_8025E034:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025E048(...) {
    nofralloc
    lwz r7, lbl_80376D30(r0)
    li r8, 0x0
    b L_8025E05C
    L_8025E054:
    mr r8, r7
    lwz r7, 0x44(r7)
    L_8025E05C:
    cmplwi r7, 0x0
    beq L_8025E088
    lwz r6, 0x9c(r7)
    lwz r0, 0x9c(r3)
    lwz r5, 0x98(r7)
    lwz r4, 0x98(r3)
    subfc r0, r0, r6
    subfe r0, r4, r5
    subfe r0, r3, r3
    neg. r0, r0
    bne L_8025E054
    L_8025E088:
    cmplwi r7, 0x0
    bne L_8025E0C0
    cmplwi r8, 0x0
    bne L_8025E0AC
    stw r3, lbl_80376D30(r0)
    li r0, 0x0
    stw r0, 0x44(r3)
    stw r0, 0x48(r3)
    blr
    L_8025E0AC:
    stw r3, 0x44(r8)
    li r0, 0x0
    stw r8, 0x48(r3)
    stw r0, 0x44(r3)
    blr
    L_8025E0C0:
    stw r7, 0x44(r3)
    lwz r0, 0x48(r7)
    cmplwi r0, 0x0
    stw r0, 0x48(r3)
    beq L_8025E0E0
    lwz r4, 0x48(r7)
    stw r3, 0x44(r4)
    b L_8025E0E4
    L_8025E0E0:
    stw r3, lbl_80376D30(r0)
    L_8025E0E4:
    stw r3, 0x48(r7)
    blr
}

asm void fn_8025E0EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x4c(r3)
    cmpwi r0, 0x0
    beq L_8025E1E0
    lwz r4, 0x98(r31)
    li r3, 0x0
    lwz r5, 0x9c(r31)
    xor r0, r4, r3
    xor r3, r5, r3
    or. r0, r3, r0
    beq L_8025E1B8
    li r0, -0x1
    xor r3, r5, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L_8025E170
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    bne L_8025E154
    lwz r0, 0x44(r31)
    stw r0, lbl_80376D30(r0)
    b L_8025E15C
    L_8025E154:
    lwz r0, 0x44(r31)
    stw r0, 0x44(r3)
    L_8025E15C:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L_8025E170
    lwz r0, 0x48(r31)
    stw r0, 0x48(r3)
    L_8025E170:
    mr r3, r31
    bl fn_80252B20
    li r4, 0x0
    lis r3, 0xfffc
    stw r4, 0x9c(r31)
    subi r0, r3, 0x5
    li r3, -0x1
    stw r4, 0x98(r31)
    lwz r4, lbl_80376D28(r0)
    lwz r5, lbl_80376D2C(r0)
    stw r5, 0xa4(r31)
    stw r4, 0xa0(r31)
    lwz r5, 0x118(r31)
    lwz r4, 0x114(r31)
    and r0, r5, r0
    stw r0, 0x118(r31)
    and r0, r4, r3
    stw r0, 0x114(r31)
    L_8025E1B8:
    lwz r0, lbl_80376D34(r0)
    cmplwi r0, 0x0
    stw r0, 0x3c(r31)
    beq L_8025E1D0
    lwz r3, lbl_80376D34(r0)
    stw r31, 0x40(r3)
    L_8025E1D0:
    li r0, 0x0
    stw r0, 0x40(r31)
    stw r31, lbl_80376D34(r0)
    stw r0, 0x4c(r31)
    L_8025E1E0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025E1F4(...) {
    nofralloc
    lwz r0, 0x4c(r3)
    cmpw r0, r4
    beqlr
    cmpwi r0, 0x0
    bne L_8025E23C
    lwz r5, 0x40(r3)
    cmplwi r5, 0x0
    bne L_8025E220
    lwz r0, 0x3c(r3)
    stw r0, lbl_80376D34(r0)
    b L_8025E228
    L_8025E220:
    lwz r0, 0x3c(r3)
    stw r0, 0x3c(r5)
    L_8025E228:
    lwz r5, 0x3c(r3)
    cmplwi r5, 0x0
    beq L_8025E23C
    lwz r0, 0x40(r3)
    stw r0, 0x40(r5)
    L_8025E23C:
    cmpwi r4, 0x2
    bne L_8025E2E8
    lwz r6, 0x98(r3)
    li r5, 0x0
    lwz r7, 0x9c(r3)
    xor r0, r6, r5
    xor r5, r7, r5
    or. r0, r5, r0
    beq L_8025E2E8
    li r0, -0x1
    xor r5, r7, r0
    xor r0, r6, r0
    or. r0, r5, r0
    beq L_8025E2A8
    lwz r5, 0x48(r3)
    cmplwi r5, 0x0
    bne L_8025E28C
    lwz r0, 0x44(r3)
    stw r0, lbl_80376D30(r0)
    b L_8025E294
    L_8025E28C:
    lwz r0, 0x44(r3)
    stw r0, 0x44(r5)
    L_8025E294:
    lwz r5, 0x44(r3)
    cmplwi r5, 0x0
    beq L_8025E2A8
    lwz r0, 0x48(r3)
    stw r0, 0x48(r5)
    L_8025E2A8:
    li r6, 0x0
    lis r5, 0xfffc
    stw r6, 0x9c(r3)
    subi r0, r5, 0x5
    li r5, -0x1
    stw r6, 0x98(r3)
    lwz r6, lbl_80376D28(r0)
    lwz r7, lbl_80376D2C(r0)
    stw r7, 0xa4(r3)
    stw r6, 0xa0(r3)
    lwz r7, 0x118(r3)
    lwz r6, 0x114(r3)
    and r0, r7, r0
    stw r0, 0x118(r3)
    and r0, r6, r5
    stw r0, 0x114(r3)
    L_8025E2E8:
    stw r4, 0x4c(r3)
    blr
}
