extern void fn_80267C5C(...);
extern unsigned char lbl_8035A3B0;
extern unsigned char lbl_8036B5B8;
extern unsigned char lbl_8036F8B8;
extern unsigned char lbl_80376CA8;

asm void fn_80267C5C(...) {
    nofralloc
    clrlwi r6, r3, 24
    clrlwi r0, r4, 24
    mulli r9, r6, 0x860
    lis r7, lbl_8036B5B8@ha
    addi r7, r7, lbl_8036B5B8@l
    mulli r8, r0, 0x86
    add r7, r7, r9
    add r7, r7, r8
    lbz r8, 0x64(r7)
    lbz r7, 0x65(r7)
    rlwimi r8, r7, 8, 16, 23
    clrlwi r7, r8, 16
    cmpwi r7, 0x7f7d
    beq L_80267D44
    bge L_80267CA4
    cmpwi r7, 0x0
    beq L_80267CB0
    blr
    L_80267CA4:
    cmpwi r7, 0x7f7f
    bgelr
    b L_80267DC0
    L_80267CB0:
    clrlwi r5, r5, 24
    li r8, 0x18
    cmplwi r5, 0x18
    bgt L_80267CC4
    mr r8, r5
    L_80267CC4:
    mulli r7, r6, 0x90
    lis r6, lbl_8036F8B8@ha
    lis r5, lbl_8035A3B0@ha
    addi r6, r6, lbl_8036F8B8@l
    mulli r0, r0, 0x9
    clrlwi r9, r8, 24
    add r7, r6, r7
    addi r6, r5, lbl_8035A3B0@l
    stbx r8, r7, r0
    clrlwi r5, r3, 24
    clrlwi r4, r4, 24
    li r8, 0x0
    li r7, 0x0
    b L_80267D34
    L_80267CFC:
    lwz r0, lbl_80376CA8(r0)
    add r3, r0, r7
    lbz r0, 0x122(r3)
    cmplw r5, r0
    bne L_80267D2C
    lbz r0, 0x121(r3)
    cmplw r4, r0
    bne L_80267D2C
    stb r9, 0x1db(r3)
    addi r0, r7, 0x1da
    lwz r3, lbl_80376CA8(r0)
    stbx r9, r3, r0
    L_80267D2C:
    addi r7, r7, 0x458
    addi r8, r8, 0x1
    L_80267D34:
    lbz r0, 0x210(r6)
    cmplw r8, r0
    blt L_80267CFC
    blr
    L_80267D44:
    mulli r7, r6, 0x90
    lis r3, lbl_8036F8B8@ha
    li r10, 0x0
    addi r8, r3, lbl_8036F8B8@l
    add r7, r8, r7
    lis r3, lbl_8035A3B0@ha
    mulli r4, r0, 0x9
    mr r8, r10
    add r9, r7, r4
    lwz r7, 0x1(r9)
    addi r4, r3, lbl_8035A3B0@l
    clrlwi r3, r7, 23
    mr r7, r3
    rlwimi r7, r5, 9, 15, 22
    stw r7, 0x1(r9)
    b L_80267DB0
    L_80267D84:
    lwz r3, lbl_80376CA8(r0)
    add r5, r3, r8
    lbz r3, 0x122(r5)
    cmplw r6, r3
    bne L_80267DA8
    lbz r3, 0x121(r5)
    cmplw r0, r3
    bne L_80267DA8
    stw r7, 0x1e0(r5)
    L_80267DA8:
    addi r8, r8, 0x458
    addi r10, r10, 0x1
    L_80267DB0:
    lbz r3, 0x210(r4)
    cmplw r10, r3
    blt L_80267D84
    blr
    L_80267DC0:
    mulli r7, r6, 0x90
    lis r3, lbl_8036F8B8@ha
    li r10, 0x0
    addi r8, r3, lbl_8036F8B8@l
    add r7, r8, r7
    lis r3, lbl_8035A3B0@ha
    mulli r4, r0, 0x9
    mr r8, r10
    add r9, r7, r4
    lwz r7, 0x5(r9)
    addi r4, r3, lbl_8035A3B0@l
    clrlwi r3, r7, 23
    mr r7, r3
    rlwimi r7, r5, 9, 15, 22
    stw r7, 0x5(r9)
    b L_80267E2C
    L_80267E00:
    lwz r3, lbl_80376CA8(r0)
    add r5, r3, r8
    lbz r3, 0x122(r5)
    cmplw r6, r3
    bne L_80267E24
    lbz r3, 0x121(r5)
    cmplw r0, r3
    bne L_80267E24
    stw r7, 0x1e4(r5)
    L_80267E24:
    addi r8, r8, 0x458
    addi r10, r10, 0x1
    L_80267E2C:
    lbz r3, 0x210(r4)
    cmplw r10, r3
    blt L_80267E00
    blr
}
