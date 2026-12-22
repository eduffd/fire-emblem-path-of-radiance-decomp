extern void fn_8025A03C(...);
extern void fn_8025A080(...);
extern void fn_8025A0DC(...);
extern void _restgpr_27(...);
extern void _savegpr_27(...);
extern void fn_8025AFAC(...);
extern unsigned char lbl_8035F038;
extern unsigned char lbl_80361638;

asm void fn_8025A03C(...) {
    nofralloc
    clrlwi r4, r4, 24
    cmplwi r4, 0xff
    bne L_8025A060
    clrlwi r0, r3, 24
    lis r3, lbl_80361638@ha
    mulli r4, r0, 0x9
    addi r0, r3, lbl_80361638@l
    add r3, r0, r4
    blr
    L_8025A060:
    clrlwi r0, r3, 24
    lis r3, lbl_8035F038@ha
    mulli r4, r4, 0x90
    addi r3, r3, lbl_8035F038@l
    mulli r0, r0, 0x9
    add r3, r3, r4
    add r3, r3, r0
    blr
}

asm void fn_8025A080(...) {
    nofralloc
    clrlwi r4, r4, 24
    cmplwi r4, 0xff
    beq L_8025A0AC
    clrlwi r0, r3, 24
    lis r3, lbl_8035F038@ha
    mulli r4, r4, 0x90
    addi r3, r3, lbl_8035F038@l
    mulli r0, r0, 0x9
    add r3, r3, r4
    add r4, r3, r0
    b L_8025A0C0
    L_8025A0AC:
    clrlwi r0, r3, 24
    lis r3, lbl_80361638@ha
    mulli r4, r0, 0x9
    addi r0, r3, lbl_80361638@l
    add r4, r0, r4
    L_8025A0C0:
    li r0, 0x2
    li r3, 0x50
    stb r0, 0x0(r4)
    li r0, 0x3e80
    stw r3, 0x1(r4)
    stw r0, 0x5(r4)
    blr
}

asm void fn_8025A0DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r11, r1, 0x20
    bl _savegpr_27
    clrlwi. r0, r6, 24
    mr r29, r6
    mr r27, r3
    mr r28, r5
    mr r30, r7
    bne L_8025A110
    li r0, 0x0
    stb r0, 0x22(r27)
    L_8025A110:
    lbz r31, 0x22(r27)
    cmplwi r31, 0x4
    bge L_8025A15C
    addi r0, r31, 0x1
    cmplwi r30, 0x0
    stb r0, 0x22(r27)
    bne L_8025A138
    mr r3, r4
    bl fn_8025AFAC
    mr r4, r3
    L_8025A138:
    cmplwi r30, 0x0
    beq L_8025A148
    ori r0, r29, 0x10
    clrlwi r29, r0, 24
    L_8025A148:
    clrlslwi r0, r31, 24, 3
    stbx r4, r27, r0
    add r3, r27, r0
    stb r29, 0x1(r3)
    stw r28, 0x4(r3)
    L_8025A15C:
    addi r11, r1, 0x20
    bl _restgpr_27
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
