extern void fn_80235DD4(...);
extern void fn_80235E2C(...);
extern void fn_80235F84(...);
extern void fn_80235B20(...);
extern unsigned char lbl_8028CA48;

asm void fn_80235DD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    beq L_80235E1C
    lwz r5, -0x4(r4)
    clrlwi. r0, r5, 31
    bne L_80235DFC
    lwz r5, 0x8(r5)
    b L_80235E08
    L_80235DFC:
    lwz r0, -0x8(r4)
    clrrwi r5, r0, 3
    subi r5, r5, 0x8
    L_80235E08:
    cmplwi r5, 0x44
    bgt L_80235E18
    bl fn_80235E2C
    b L_80235E1C
    L_80235E18:
    bl fn_80235F84
    L_80235E1C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80235E2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_8028CA48@ha
    li r7, 0x0
    stw r0, 0x14(r1)
    addi r6, r6, lbl_8028CA48@l
    b L_80235E50
    L_80235E48:
    addi r6, r6, 0x4
    addi r7, r7, 0x1
    L_80235E50:
    lwz r0, 0x0(r6)
    cmplw r5, r0
    bgt L_80235E48
    subi r8, r4, 0x4
    slwi r5, r7, 3
    lwz r4, -0x4(r4)
    addi r5, r5, 0x4
    add r5, r3, r5
    lwz r0, 0xc(r4)
    cmplwi r0, 0x0
    bne L_80235EEC
    lwz r6, 0x4(r5)
    cmplw r6, r4
    beq L_80235EEC
    lwz r0, 0x0(r5)
    cmplw r0, r4
    bne L_80235EAC
    lwz r0, 0x0(r6)
    stw r0, 0x4(r5)
    lwz r6, 0x0(r5)
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    b L_80235EEC
    L_80235EAC:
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
    L_80235EEC:
    lwz r0, 0xc(r4)
    stw r0, 0x4(r8)
    stw r8, 0xc(r4)
    lwz r6, 0x10(r4)
    subic. r0, r6, 0x1
    stw r0, 0x10(r4)
    bne L_80235F74
    lwz r0, 0x4(r5)
    cmplw r0, r4
    bne L_80235F1C
    lwz r0, 0x4(r4)
    stw r0, 0x4(r5)
    L_80235F1C:
    lwz r0, 0x0(r5)
    cmplw r0, r4
    bne L_80235F30
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    L_80235F30:
    lwz r0, 0x4(r4)
    lwz r6, 0x0(r4)
    stw r0, 0x4(r6)
    lwz r0, 0x0(r4)
    lwz r6, 0x4(r4)
    stw r0, 0x0(r6)
    lwz r0, 0x4(r5)
    cmplw r0, r4
    bne L_80235F5C
    li r0, 0x0
    stw r0, 0x4(r5)
    L_80235F5C:
    lwz r0, 0x0(r5)
    cmplw r0, r4
    bne L_80235F70
    li r0, 0x0
    stw r0, 0x0(r5)
    L_80235F70:
    bl fn_80235F84
    L_80235F74:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80235F84(...) {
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
    beq L_80236160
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
    bne L_8023609C
    lwz r8, -0x4(r9)
    rlwinm. r5, r8, 0, 30, 30
    beq L_80236020
    mr r7, r9
    b L_802360A0
    L_80236020:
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
    bne L_8023606C
    lwz r5, 0x0(r9)
    clrrwi r5, r5, 3
    add r6, r8, r5
    subi r5, r6, 0x4
    stwx r6, r7, r5
    L_8023606C:
    lwzx r5, r4, r0
    cmplw r5, r9
    bne L_80236080
    lwz r5, 0xc(r5)
    stwx r5, r4, r0
    L_80236080:
    lwz r6, 0x8(r9)
    lwz r5, 0xc(r9)
    stw r6, 0x8(r5)
    lwz r6, 0xc(r9)
    lwz r5, 0x8(r6)
    stw r6, 0xc(r5)
    b L_802360A0
    L_8023609C:
    mr r7, r9
    L_802360A0:
    stwx r7, r4, r0
    lwzx r9, r4, r0
    lwz r6, 0x0(r9)
    clrrwi r10, r6, 3
    add r8, r9, r10
    lwz r7, 0x0(r8)
    rlwinm. r5, r7, 0, 30, 30
    bne L_8023616C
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
    bne L_802360F4
    subi r5, r7, 0x4
    stwx r7, r9, r5
    L_802360F4:
    lwz r5, 0x0(r9)
    rlwinm. r5, r5, 0, 30, 30
    bne L_80236110
    lwzx r5, r9, r7
    rlwinm r5, r5, 0, 30, 28
    stwx r5, r9, r7
    b L_8023611C
    L_80236110:
    lwzx r5, r9, r7
    ori r5, r5, 0x4
    stwx r5, r9, r7
    L_8023611C:
    lwzx r5, r4, r0
    cmplw r5, r8
    bne L_80236130
    lwz r5, 0xc(r5)
    stwx r5, r4, r0
    L_80236130:
    lwzx r5, r4, r0
    cmplw r5, r8
    bne L_80236144
    li r5, 0x0
    stwx r5, r4, r0
    L_80236144:
    lwz r6, 0x8(r8)
    lwz r5, 0xc(r8)
    stw r6, 0x8(r5)
    lwz r6, 0xc(r8)
    lwz r5, 0x8(r8)
    stw r6, 0xc(r5)
    b L_8023616C
    L_80236160:
    stwx r8, r4, r0
    stw r8, 0x8(r8)
    stw r8, 0xc(r8)
    L_8023616C:
    lwzx r5, r4, r0
    lwz r6, 0x8(r4)
    lwz r0, 0x0(r5)
    clrrwi r0, r0, 3
    cmplw r6, r0
    bge L_80236188
    stw r0, 0x8(r4)
    L_80236188:
    lwz r5, 0x10(r4)
    li r7, 0x0
    rlwinm. r0, r5, 0, 30, 30
    bne L_802361B4
    lwz r0, 0xc(r4)
    clrrwi r6, r5, 3
    clrrwi r5, r0, 3
    subi r0, r5, 0x18
    cmplw r6, r0
    bne L_802361B4
    li r7, 0x1
    L_802361B4:
    cmpwi r7, 0x0
    beq L_80236208
    lwz r5, 0x4(r4)
    cmplw r5, r4
    bne L_802361CC
    li r5, 0x0
    L_802361CC:
    lwz r0, 0x0(r3)
    cmplw r0, r4
    bne L_802361DC
    stw r5, 0x0(r3)
    L_802361DC:
    cmplwi r5, 0x0
    beq L_802361F4
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    lwz r3, 0x0(r5)
    stw r5, 0x4(r3)
    L_802361F4:
    li r0, 0x0
    mr r3, r4
    stw r0, 0x4(r4)
    stw r0, 0x0(r4)
    bl fn_80235B20
    L_80236208:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
