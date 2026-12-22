extern void fn_80227840(...);
extern void fn_80227898(...);
extern void fn_802279F0(...);
extern void fn_8022758C(...);
extern unsigned char lbl_8027D7C8;

asm void fn_80227840(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    beq L_80227888
    lwz r5, -0x4(r4)
    clrlwi. r0, r5, 31
    bne L_80227868
    lwz r5, 0x8(r5)
    b L_80227874
    L_80227868:
    lwz r0, -0x8(r4)
    clrrwi r5, r0, 3
    subi r5, r5, 0x8
    L_80227874:
    cmplwi r5, 0x44
    bgt L_80227884
    bl fn_80227898
    b L_80227888
    L_80227884:
    bl fn_802279F0
    L_80227888:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80227898(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_8027D7C8@ha
    li r7, 0x0
    stw r0, 0x14(r1)
    addi r6, r6, lbl_8027D7C8@l
    b L_802278BC
    L_802278B4:
    addi r6, r6, 0x4
    addi r7, r7, 0x1
    L_802278BC:
    lwz r0, 0x0(r6)
    cmplw r5, r0
    bgt L_802278B4
    subi r8, r4, 0x4
    slwi r5, r7, 3
    lwz r4, -0x4(r4)
    addi r5, r5, 0x4
    add r5, r3, r5
    lwz r0, 0xc(r4)
    cmplwi r0, 0x0
    bne L_80227958
    lwz r6, 0x4(r5)
    cmplw r6, r4
    beq L_80227958
    lwz r0, 0x0(r5)
    cmplw r0, r4
    bne L_80227918
    lwz r0, 0x0(r6)
    stw r0, 0x4(r5)
    lwz r6, 0x0(r5)
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    b L_80227958
    L_80227918:
    lwz r0, 0x4(r4)
    lwz r6, 0x0(r4)
    stw r0, 0x4(r6)
    lwz r0, 0x0(r4)
    lwz r6, 0x4(r4)
    stw r0, 0x0(r6)
    lwz r0, 0x4(r5)
    stw r0, 0x4(r4)
    lwz r6, 0x4(r4)
    lwz r0, 0x0(r6)
    stw r0, 0x0(r4)
    lwz r6, 0x0(r4)
    stw r4, 0x4(r6)
    lwz r6, 0x4(r4)
    stw r4, 0x0(r6)
    stw r4, 0x4(r5)
    L_80227958:
    lwz r0, 0xc(r4)
    stw r0, 0x4(r8)
    stw r8, 0xc(r4)
    lwz r6, 0x10(r4)
    subic. r0, r6, 0x1
    stw r0, 0x10(r4)
    bne L_802279E0
    lwz r0, 0x4(r5)
    cmplw r0, r4
    bne L_80227988
    lwz r0, 0x4(r4)
    stw r0, 0x4(r5)
    L_80227988:
    lwz r0, 0x0(r5)
    cmplw r0, r4
    bne L_8022799C
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    L_8022799C:
    lwz r0, 0x4(r4)
    lwz r6, 0x0(r4)
    stw r0, 0x4(r6)
    lwz r0, 0x0(r4)
    lwz r6, 0x4(r4)
    stw r0, 0x0(r6)
    lwz r0, 0x4(r5)
    cmplw r0, r4
    bne L_802279C8
    li r0, 0x0
    stw r0, 0x4(r5)
    L_802279C8:
    lwz r0, 0x0(r5)
    cmplw r0, r4
    bne L_802279DC
    li r0, 0x0
    stw r0, 0x0(r5)
    L_802279DC:
    bl fn_802279F0
    L_802279E0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802279F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    subi r8, r4, 0x8
    stw r0, 0x14(r1)
    lwz r4, -0x8(r4)
    lwz r5, 0x4(r8)
    rlwinm r0, r4, 0, 31, 29
    clrrwi r6, r4, 3
    stw r0, 0x0(r8)
    add r7, r8, r6
    clrrwi r4, r5, 1
    lwz r0, 0x0(r7)
    rlwinm r0, r0, 0, 30, 28
    stw r0, 0x0(r7)
    stw r6, -0x4(r7)
    lwz r0, 0xc(r4)
    clrrwi r5, r0, 3
    subi r0, r5, 0x4
    lwzx r5, r4, r0
    cmplwi r5, 0x0
    beq L_80227BCC
    lwz r5, 0x8(r5)
    stw r5, 0x8(r8)
    lwz r5, 0x8(r8)
    stw r8, 0xc(r5)
    lwzx r5, r4, r0
    stw r5, 0xc(r8)
    lwzx r5, r4, r0
    stw r8, 0x8(r5)
    stwx r8, r4, r0
    lwzx r9, r4, r0
    lwz r5, 0x0(r9)
    rlwinm. r5, r5, 0, 29, 29
    bne L_80227B08
    lwz r8, -0x4(r9)
    rlwinm. r5, r8, 0, 30, 30
    beq L_80227A8C
    mr r7, r9
    b L_80227B0C
    L_80227A8C:
    subf r7, r8, r9
    lwz r5, 0x0(r7)
    clrlwi r5, r5, 29
    stw r5, 0x0(r7)
    lwz r5, 0x0(r9)
    lwz r6, 0x0(r7)
    clrrwi r5, r5, 3
    add r5, r8, r5
    clrrwi r5, r5, 3
    or r5, r6, r5
    stw r5, 0x0(r7)
    lwz r5, 0x0(r7)
    rlwinm. r5, r5, 0, 30, 30
    bne L_80227AD8
    lwz r5, 0x0(r9)
    clrrwi r5, r5, 3
    add r6, r8, r5
    subi r5, r6, 0x4
    stwx r6, r7, r5
    L_80227AD8:
    lwzx r5, r4, r0
    cmplw r5, r9
    bne L_80227AEC
    lwz r5, 0xc(r5)
    stwx r5, r4, r0
    L_80227AEC:
    lwz r6, 0x8(r9)
    lwz r5, 0xc(r9)
    stw r6, 0x8(r5)
    lwz r6, 0xc(r9)
    lwz r5, 0x8(r6)
    stw r6, 0xc(r5)
    b L_80227B0C
    L_80227B08:
    mr r7, r9
    L_80227B0C:
    stwx r7, r4, r0
    lwzx r9, r4, r0
    lwz r6, 0x0(r9)
    clrrwi r10, r6, 3
    add r8, r9, r10
    lwz r7, 0x0(r8)
    rlwinm. r5, r7, 0, 30, 30
    bne L_80227BD8
    clrlwi r5, r6, 29
    clrrwi r6, r7, 3
    stw r5, 0x0(r9)
    add r7, r10, r6
    clrrwi r5, r7, 3
    lwz r6, 0x0(r9)
    or r5, r6, r5
    stw r5, 0x0(r9)
    lwz r5, 0x0(r9)
    rlwinm. r5, r5, 0, 30, 30
    bne L_80227B60
    subi r5, r7, 0x4
    stwx r7, r9, r5
    L_80227B60:
    lwz r5, 0x0(r9)
    rlwinm. r5, r5, 0, 30, 30
    bne L_80227B7C
    lwzx r5, r9, r7
    rlwinm r5, r5, 0, 30, 28
    stwx r5, r9, r7
    b L_80227B88
    L_80227B7C:
    lwzx r5, r9, r7
    ori r5, r5, 0x4
    stwx r5, r9, r7
    L_80227B88:
    lwzx r5, r4, r0
    cmplw r5, r8
    bne L_80227B9C
    lwz r5, 0xc(r5)
    stwx r5, r4, r0
    L_80227B9C:
    lwzx r5, r4, r0
    cmplw r5, r8
    bne L_80227BB0
    li r5, 0x0
    stwx r5, r4, r0
    L_80227BB0:
    lwz r6, 0x8(r8)
    lwz r5, 0xc(r8)
    stw r6, 0x8(r5)
    lwz r6, 0xc(r8)
    lwz r5, 0x8(r8)
    stw r6, 0xc(r5)
    b L_80227BD8
    L_80227BCC:
    stwx r8, r4, r0
    stw r8, 0x8(r8)
    stw r8, 0xc(r8)
    L_80227BD8:
    lwzx r5, r4, r0
    lwz r6, 0x8(r4)
    lwz r0, 0x0(r5)
    clrrwi r0, r0, 3
    cmplw r6, r0
    bge L_80227BF4
    stw r0, 0x8(r4)
    L_80227BF4:
    lwz r5, 0x10(r4)
    li r7, 0x0
    rlwinm. r0, r5, 0, 30, 30
    bne L_80227C20
    lwz r0, 0xc(r4)
    clrrwi r6, r5, 3
    clrrwi r5, r0, 3
    subi r0, r5, 0x18
    cmplw r6, r0
    bne L_80227C20
    li r7, 0x1
    L_80227C20:
    cmpwi r7, 0x0
    beq L_80227C74
    lwz r5, 0x4(r4)
    cmplw r5, r4
    bne L_80227C38
    li r5, 0x0
    L_80227C38:
    lwz r0, 0x0(r3)
    cmplw r0, r4
    bne L_80227C48
    stw r5, 0x0(r3)
    L_80227C48:
    cmplwi r5, 0x0
    beq L_80227C60
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    lwz r3, 0x0(r5)
    stw r5, 0x4(r3)
    L_80227C60:
    li r0, 0x0
    mr r3, r4
    stw r0, 0x4(r4)
    stw r0, 0x0(r4)
    bl fn_8022758C
    L_80227C74:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
