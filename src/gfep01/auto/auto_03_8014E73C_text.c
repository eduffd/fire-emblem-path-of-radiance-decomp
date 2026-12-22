extern void fn_8014E73C(...);
extern void fn_8014E7A4(...);
extern void fn_8014E8E4(...);
extern void fn_8014EA00(...);
extern void fn_8014EA20(...);
extern void fn_8000D3E4(...);
extern void fn_800152E8(...);
extern void fn_800153FC(...);
extern void fn_80016EBC(...);
extern void fn_8003F810(...);
extern void fn_8003FE6C(...);
extern void fn_8005C35C(...);
extern void fn_800BE1DC(...);
extern void fn_800BE4EC(...);
extern void fn_800BE67C(...);
extern void fn_800C38A0(...);
extern void fn_800C3A18(...);
extern void fn_80106524(...);
extern void fn_80110798(...);
extern void fn_8019BC04(...);
extern void fn_801AA124(...);
extern void fn_801E7B98(...);
extern unsigned char lbl_80280798;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_802D4744;
extern unsigned char lbl_8032A0AC;
extern unsigned char lbl_8032A6EC;
extern unsigned char lbl_80335B58;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AEAC;

asm void fn_8014E73C(...) {
    nofralloc
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq L_8014E78C
    bge L_8014E75C
    cmpwi r0, 0x0
    beq L_8014E768
    bge L_8014E780
    blr
    L_8014E75C:
    cmpwi r0, 0x4
    bgelr
    b L_8014E774
    L_8014E768:
    li r0, 0x3
    stb r0, 0x11(r3)
    blr
    L_8014E774:
    li r0, 0x1
    stb r0, 0x11(r3)
    blr
    L_8014E780:
    li r0, 0x2
    stb r0, 0x11(r3)
    blr
    L_8014E78C:
    li r0, 0x0
    stb r0, 0x11(r3)
    lha r4, 0x12(r3)
    addi r0, r4, 0x1
    sth r0, 0x12(r3)
    blr
}

asm void fn_8014E7A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x14(r1)
    addi r4, r1, 0x8
    bl fn_800153FC
    lis r3, lbl_802BB9C4@ha
    li r0, 0x35
    addi r6, r3, lbl_802BB9C4@l
    addi r4, r1, 0x8
    li r8, 0x1
    li r3, 0x0
    mtctr r0
    L_8014E7D8:
    clrlwi. r5, r8, 24
    beq L_8014E7F0
    subi r0, r5, 0x1
    mulli r0, r0, 0x280
    add r7, r6, r0
    b L_8014E7F4
    L_8014E7F0:
    li r7, 0x0
    L_8014E7F4:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L_8014E818
    lwz r5, 0x190(r7)
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_8014E818
    sth r3, 0x22c(r7)
    L_8014E818:
    addi r8, r8, 0x1
    clrlwi. r5, r8, 24
    beq L_8014E834
    subi r0, r5, 0x1
    mulli r0, r0, 0x280
    add r7, r6, r0
    b L_8014E838
    L_8014E834:
    li r7, 0x0
    L_8014E838:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L_8014E85C
    lwz r5, 0x190(r7)
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_8014E85C
    sth r3, 0x22c(r7)
    L_8014E85C:
    addi r8, r8, 0x1
    clrlwi. r5, r8, 24
    beq L_8014E878
    subi r0, r5, 0x1
    mulli r0, r0, 0x280
    add r7, r6, r0
    b L_8014E87C
    L_8014E878:
    li r7, 0x0
    L_8014E87C:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L_8014E8A0
    lwz r5, 0x190(r7)
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_8014E8A0
    sth r3, 0x22c(r7)
    L_8014E8A0:
    addi r8, r8, 0x1
    bdnz L_8014E7D8
    lis r3, lbl_802D4744@ha
    addi r3, r3, lbl_802D4744@l
    lwz r4, 0x48(r3)
    b L_8014E8CC
    L_8014E8B8:
    lwz r0, 0x1a0(r4)
    lwz r3, 0x184(r4)
    rlwinm r0, r0, 0, 17, 15
    stw r0, 0x1a0(r4)
    mr r4, r3
    L_8014E8CC:
    cmplwi r4, 0x0
    bne L_8014E8B8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014E8E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    li r5, 0x1
    stw r0, 0x14(r1)
    li r0, 0x2
    li r4, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stb r6, 0x10(r3)
    addi r3, r31, 0x94
    sth r5, 0x12(r31)
    stb r6, 0x11(r31)
    stb r6, 0x50(r31)
    stb r5, 0x14(r31)
    stb r0, 0x15(r31)
    stb r0, 0x16(r31)
    stb r0, 0x17(r31)
    stb r6, 0x20(r31)
    stb r6, 0x2c(r31)
    stb r6, 0x38(r31)
    stb r6, 0x44(r31)
    bl fn_800152E8
    addi r3, r31, 0x98
    li r4, 0x3
    bl fn_800152E8
    lwz r3, 0x18(r31)
    subfic r4, r3, 0x3e8
    cmpwi r4, 0x0
    bge L_8014E970
    lwz r0, 0x6c(r31)
    add r3, r3, r0
    subi r0, r3, 0x3e8
    stw r0, 0x6c(r31)
    b L_8014E97C
    L_8014E970:
    lwz r0, 0x68(r31)
    add r0, r0, r4
    stw r0, 0x68(r31)
    L_8014E97C:
    li r0, 0x3e8
    addi r3, r31, 0xb4
    stw r0, 0x18(r31)
    stw r0, 0x1c(r31)
    bl fn_800BE4EC
    lis r4, lbl_80280798@ha
    addi r3, r31, 0xb4
    addi r4, r4, lbl_80280798@l
    addi r4, r4, 0x197
    bl fn_800BE1DC
    lis r4, lbl_80280798@ha
    addi r3, r31, 0xb4
    addi r4, r4, lbl_80280798@l
    addi r4, r4, 0x1a3
    bl fn_800BE1DC
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    bl fn_801AA124
    bl fn_80016EBC
    lis r3, lbl_8032A0AC@ha
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C3A18
    lis r3, lbl_8032A6EC@ha
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C38A0
    lis r3, lbl_80335B58@ha
    addi r3, r3, lbl_80335B58@l
    bl fn_80110798
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014EA00(...) {
    nofralloc
    li r0, 0x0
    lis r4, lbl_8033A708@ha
    stw r0, 0x64(r3)
    addi r4, r4, lbl_8033A708@l
    stw r0, 0x60(r3)
    stb r0, 0x55(r4)
    stb r0, 0x51(r4)
    blr
}

asm void fn_8014EA20(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r9, 0x0
    li r8, 0x1
    stw r0, 0x24(r1)
    li r0, 0x4
    stmw r26, 0x8(r1)
    mr r31, r3
    mr r27, r5
    mr r26, r6
    sth r9, 0x0(r3)
    sth r9, 0x2(r3)
    addi r3, r31, 0x9c
    sth r9, 0x4(r31)
    sth r9, 0x6(r31)
    sth r9, 0x8(r31)
    sth r9, 0xa(r31)
    sth r9, 0xc(r31)
    sth r9, 0xe(r31)
    stb r8, 0x10(r31)
    stb r0, 0x54(r31)
    stw r9, 0x18(r31)
    stw r9, 0x1c(r31)
    stb r9, 0x51(r31)
    stb r9, 0x55(r31)
    stb r7, 0x57(r31)
    stw r9, 0x5c(r31)
    stw r9, 0x58(r31)
    stb r4, 0x51c(r31)
    bl fn_8019BC04
    stb r27, 0xa6(r31)
    li r0, 0x0
    lbz r3, 0x9f(r31)
    rlwimi r3, r26, 7, 24, 24
    stb r3, 0x9f(r31)
    stw r0, 0x80(r31)
    stw r0, 0x7c(r31)
    stw r0, 0x78(r31)
    stw r0, 0x74(r31)
    stw r0, 0x90(r31)
    stw r0, 0x8c(r31)
    stw r0, 0x88(r31)
    stw r0, 0x84(r31)
    bl fn_801E7B98
    bl fn_8003FE6C
    lis r4, lbl_80280798@ha
    mr r28, r3
    addi r4, r4, lbl_80280798@l
    addi r3, r4, 0x1c8
    bl fn_8000D3E4
    addi r4, r3, 0x4
    clrlwi r0, r27, 24
    lwz r27, 0x0(r3)
    mr r29, r4
    add r30, r4, r0
    li r26, 0x0
    b L_8014EB40
    L_8014EB04:
    lbz r0, 0x5(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8014EB1C
    lbz r4, 0x0(r29)
    addi r3, r31, 0x74
    bl fn_80106524
    L_8014EB1C:
    lbz r0, 0x5(r30)
    clrlwi. r0, r0, 31
    beq L_8014EB34
    lbz r4, 0x0(r29)
    addi r3, r31, 0x84
    bl fn_80106524
    L_8014EB34:
    addi r30, r30, 0x18
    addi r29, r29, 0x18
    addi r26, r26, 0x1
    L_8014EB40:
    cmplw r26, r27
    blt L_8014EB04
    bl fn_801E7B98
    li r4, 0x4
    bl fn_8005C35C
    mr r3, r28
    bl fn_8003F810
    addi r3, r31, 0xb4
    bl fn_800BE67C
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    bl fn_801AA124
    bl fn_80016EBC
    lis r3, lbl_80335B58@ha
    addi r3, r3, lbl_80335B58@l
    bl fn_80110798
    lis r3, lbl_8032A0AC@ha
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C3A18
    lis r3, lbl_8032A6EC@ha
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C38A0
    li r0, 0x5
    mr r3, r31
    mtctr r0
    L_8014EBA4:
    li r0, 0x0
    stb r0, 0x3c4(r3)
    stb r0, 0x3c5(r3)
    sth r0, 0x3c6(r3)
    stw r0, 0x3c8(r3)
    stb r0, 0x3cc(r3)
    stb r0, 0x3cd(r3)
    sth r0, 0x3ce(r3)
    stw r0, 0x3d0(r3)
    stb r0, 0x3d4(r3)
    stb r0, 0x3d5(r3)
    sth r0, 0x3d6(r3)
    stw r0, 0x3d8(r3)
    stb r0, 0x3dc(r3)
    stb r0, 0x3dd(r3)
    sth r0, 0x3de(r3)
    stw r0, 0x3e0(r3)
    stb r0, 0x3e4(r3)
    stb r0, 0x3e5(r3)
    sth r0, 0x3e6(r3)
    stw r0, 0x3e8(r3)
    stb r0, 0x3ec(r3)
    stb r0, 0x3ed(r3)
    sth r0, 0x3ee(r3)
    stw r0, 0x3f0(r3)
    stb r0, 0x3f4(r3)
    stb r0, 0x3f5(r3)
    sth r0, 0x3f6(r3)
    stw r0, 0x3f8(r3)
    stb r0, 0x3fc(r3)
    stb r0, 0x3fd(r3)
    sth r0, 0x3fe(r3)
    stw r0, 0x400(r3)
    addi r3, r3, 0x40
    bdnz L_8014EBA4
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
