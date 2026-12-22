extern void fn_80014AE4(...);
extern void fn_80014D38(...);
extern unsigned char jumptable_8027ED68;
extern unsigned char lbl_80261FF8;
extern unsigned char lbl_8032E788;

asm void fn_80014AE4(...) {
    nofralloc
    li r5, 0x0
    clrlwi r0, r3, 24
    stb r5, 0x0(r4)
    lis r3, lbl_8032E788@ha
    cmpwi r0, 0x3
    stb r5, 0x1(r4)
    addi r3, r3, lbl_8032E788@l
    stb r5, 0x2(r4)
    stb r5, 0x3(r4)
    stb r5, 0x4(r4)
    stb r5, 0x5(r4)
    stb r5, 0x6(r4)
    stb r5, 0x7(r4)
    lbz r6, 0x11(r3)
    beq L_80014CE8
    bge L_80014B3C
    cmpwi r0, 0x1
    beq L_80014B58
    bge L_80014C20
    cmpwi r0, 0x0
    bge L_80014B4C
    blr
    L_80014B3C:
    cmpwi r0, 0x5
    beq L_80014D10
    bgelr
    b L_80014D00
    L_80014B4C:
    li r0, 0x1
    stbx r0, r4, r6
    blr
    L_80014B58:
    cmplwi r6, 0x0
    bne L_80014B64
    b L_80014B78
    L_80014B64:
    cmplwi r6, 0x1
    bne L_80014B74
    li r5, 0x1
    b L_80014B78
    L_80014B74:
    li r5, 0x2
    L_80014B78:
    clrlwi r0, r5, 24
    cmplwi r0, 0x1
    bne L_80014B8C
    li r0, 0x1
    stb r0, 0x0(r4)
    L_80014B8C:
    subfic r3, r6, 0x1
    subi r0, r6, 0x1
    or r0, r3, r0
    srwi r0, r0, 31
    cmplwi r0, 0x1
    bne L_80014BAC
    li r0, 0x1
    stb r0, 0x1(r4)
    L_80014BAC:
    cmplwi r6, 0x2
    bne L_80014BBC
    li r0, 0x0
    b L_80014BD0
    L_80014BBC:
    cmplwi r6, 0x1
    bne L_80014BCC
    li r0, 0x1
    b L_80014BD0
    L_80014BCC:
    li r0, 0x2
    L_80014BD0:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bne L_80014BE4
    li r0, 0x1
    stb r0, 0x2(r4)
    L_80014BE4:
    cmplwi r6, 0x3
    bne L_80014BF4
    li r0, 0x0
    b L_80014C08
    L_80014BF4:
    cmplwi r6, 0x1
    bne L_80014C04
    li r0, 0x1
    b L_80014C08
    L_80014C04:
    li r0, 0x2
    L_80014C08:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bnelr
    li r0, 0x1
    stb r0, 0x3(r4)
    blr
    L_80014C20:
    cmplwi r6, 0x0
    bne L_80014C2C
    b L_80014C40
    L_80014C2C:
    cmplwi r6, 0x1
    bne L_80014C3C
    li r5, 0x1
    b L_80014C40
    L_80014C3C:
    li r5, 0x2
    L_80014C40:
    clrlwi r0, r5, 24
    cmplwi r0, 0x1
    beq L_80014C54
    li r0, 0x1
    stb r0, 0x0(r4)
    L_80014C54:
    subfic r3, r6, 0x1
    subi r0, r6, 0x1
    or r0, r3, r0
    srwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_80014C74
    li r0, 0x1
    stb r0, 0x1(r4)
    L_80014C74:
    cmplwi r6, 0x2
    bne L_80014C84
    li r0, 0x0
    b L_80014C98
    L_80014C84:
    cmplwi r6, 0x1
    bne L_80014C94
    li r0, 0x1
    b L_80014C98
    L_80014C94:
    li r0, 0x2
    L_80014C98:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    beq L_80014CAC
    li r0, 0x1
    stb r0, 0x2(r4)
    L_80014CAC:
    cmplwi r6, 0x3
    bne L_80014CBC
    li r0, 0x0
    b L_80014CD0
    L_80014CBC:
    cmplwi r6, 0x1
    bne L_80014CCC
    li r0, 0x1
    b L_80014CD0
    L_80014CCC:
    li r0, 0x2
    L_80014CD0:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    beqlr
    li r0, 0x1
    stb r0, 0x3(r4)
    blr
    L_80014CE8:
    li r0, 0x1
    stb r0, 0x0(r4)
    stb r0, 0x1(r4)
    stb r0, 0x2(r4)
    stb r0, 0x3(r4)
    blr
    L_80014D00:
    li r0, 0x1
    stb r0, 0x0(r4)
    stb r0, 0x5(r4)
    blr
    L_80014D10:
    li r0, 0x1
    stb r0, 0x0(r4)
    stb r0, 0x1(r4)
    stb r0, 0x2(r4)
    stb r0, 0x3(r4)
    stb r0, 0x4(r4)
    stb r0, 0x5(r4)
    stb r0, 0x6(r4)
    stb r0, 0x7(r4)
    blr
}

asm void fn_80014D38(...) {
    nofralloc
    cmplwi r3, 0x6
    bgt L_80014DB8
    lis r4, jumptable_8027ED68@ha
    slwi r0, r3, 2
    addi r4, r4, jumptable_8027ED68@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lis r3, lbl_80261FF8@ha
    addi r3, r3, lbl_80261FF8@l
    addi r3, r3, 0x58
    blr
    lis r3, lbl_80261FF8@ha
    addi r3, r3, lbl_80261FF8@l
    addi r3, r3, 0x5f
    blr
    lis r3, lbl_80261FF8@ha
    addi r3, r3, lbl_80261FF8@l
    addi r3, r3, 0x65
    blr
    lis r3, lbl_80261FF8@ha
    addi r3, r3, lbl_80261FF8@l
    addi r3, r3, 0x6b
    blr
    lis r3, lbl_80261FF8@ha
    addi r3, r3, lbl_80261FF8@l
    addi r3, r3, 0x73
    blr
    lis r3, lbl_80261FF8@ha
    addi r3, r3, lbl_80261FF8@l
    addi r3, r3, 0x7a
    blr
    L_80014DB8:
    lis r4, lbl_80261FF8@ha
    cmpwi r3, 0x0
    addi r4, r4, lbl_80261FF8@l
    addi r3, r4, 0x83
    bgelr
    addi r3, r4, 0x7f
    blr
}
