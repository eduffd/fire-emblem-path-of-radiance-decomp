extern void fn_800153FC(...);
extern void fn_80015650(...);
extern unsigned char jumptable_8028E020;
extern unsigned char lbl_80270D90;
extern unsigned char lbl_8033A708;

asm void fn_800153FC(...) {
    nofralloc
    li r5, 0x0
    clrlwi r0, r3, 24
    stb r5, 0x0(r4)
    lis r3, lbl_8033A708@ha
    cmpwi r0, 0x3
    stb r5, 0x1(r4)
    addi r3, r3, lbl_8033A708@l
    stb r5, 0x2(r4)
    stb r5, 0x3(r4)
    stb r5, 0x4(r4)
    stb r5, 0x5(r4)
    stb r5, 0x6(r4)
    stb r5, 0x7(r4)
    lbz r6, 0x11(r3)
    beq L_80015600
    bge L_80015454
    cmpwi r0, 0x1
    beq L_80015470
    bge L_80015538
    cmpwi r0, 0x0
    bge L_80015464
    blr
    L_80015454:
    cmpwi r0, 0x5
    beq L_80015628
    bgelr
    b L_80015618
    L_80015464:
    li r0, 0x1
    stbx r0, r4, r6
    blr
    L_80015470:
    cmplwi r6, 0x0
    bne L_8001547C
    b L_80015490
    L_8001547C:
    cmplwi r6, 0x1
    bne L_8001548C
    li r5, 0x1
    b L_80015490
    L_8001548C:
    li r5, 0x2
    L_80015490:
    clrlwi r0, r5, 24
    cmplwi r0, 0x1
    bne L_800154A4
    li r0, 0x1
    stb r0, 0x0(r4)
    L_800154A4:
    subfic r3, r6, 0x1
    subi r0, r6, 0x1
    or r0, r3, r0
    srwi r0, r0, 31
    cmplwi r0, 0x1
    bne L_800154C4
    li r0, 0x1
    stb r0, 0x1(r4)
    L_800154C4:
    cmplwi r6, 0x2
    bne L_800154D4
    li r0, 0x0
    b L_800154E8
    L_800154D4:
    cmplwi r6, 0x1
    bne L_800154E4
    li r0, 0x1
    b L_800154E8
    L_800154E4:
    li r0, 0x2
    L_800154E8:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bne L_800154FC
    li r0, 0x1
    stb r0, 0x2(r4)
    L_800154FC:
    cmplwi r6, 0x3
    bne L_8001550C
    li r0, 0x0
    b L_80015520
    L_8001550C:
    cmplwi r6, 0x1
    bne L_8001551C
    li r0, 0x1
    b L_80015520
    L_8001551C:
    li r0, 0x2
    L_80015520:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bnelr
    li r0, 0x1
    stb r0, 0x3(r4)
    blr
    L_80015538:
    cmplwi r6, 0x0
    bne L_80015544
    b L_80015558
    L_80015544:
    cmplwi r6, 0x1
    bne L_80015554
    li r5, 0x1
    b L_80015558
    L_80015554:
    li r5, 0x2
    L_80015558:
    clrlwi r0, r5, 24
    cmplwi r0, 0x1
    beq L_8001556C
    li r0, 0x1
    stb r0, 0x0(r4)
    L_8001556C:
    subfic r3, r6, 0x1
    subi r0, r6, 0x1
    or r0, r3, r0
    srwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_8001558C
    li r0, 0x1
    stb r0, 0x1(r4)
    L_8001558C:
    cmplwi r6, 0x2
    bne L_8001559C
    li r0, 0x0
    b L_800155B0
    L_8001559C:
    cmplwi r6, 0x1
    bne L_800155AC
    li r0, 0x1
    b L_800155B0
    L_800155AC:
    li r0, 0x2
    L_800155B0:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    beq L_800155C4
    li r0, 0x1
    stb r0, 0x2(r4)
    L_800155C4:
    cmplwi r6, 0x3
    bne L_800155D4
    li r0, 0x0
    b L_800155E8
    L_800155D4:
    cmplwi r6, 0x1
    bne L_800155E4
    li r0, 0x1
    b L_800155E8
    L_800155E4:
    li r0, 0x2
    L_800155E8:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    beqlr
    li r0, 0x1
    stb r0, 0x3(r4)
    blr
    L_80015600:
    li r0, 0x1
    stb r0, 0x0(r4)
    stb r0, 0x1(r4)
    stb r0, 0x2(r4)
    stb r0, 0x3(r4)
    blr
    L_80015618:
    li r0, 0x1
    stb r0, 0x0(r4)
    stb r0, 0x5(r4)
    blr
    L_80015628:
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

asm void fn_80015650(...) {
    nofralloc
    cmplwi r3, 0x6
    bgt L_800156D0
    lis r4, jumptable_8028E020@ha
    slwi r0, r3, 2
    addi r4, r4, jumptable_8028E020@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lis r3, lbl_80270D90@ha
    addi r3, r3, lbl_80270D90@l
    addi r3, r3, 0x58
    blr
    lis r3, lbl_80270D90@ha
    addi r3, r3, lbl_80270D90@l
    addi r3, r3, 0x5f
    blr
    lis r3, lbl_80270D90@ha
    addi r3, r3, lbl_80270D90@l
    addi r3, r3, 0x65
    blr
    lis r3, lbl_80270D90@ha
    addi r3, r3, lbl_80270D90@l
    addi r3, r3, 0x6b
    blr
    lis r3, lbl_80270D90@ha
    addi r3, r3, lbl_80270D90@l
    addi r3, r3, 0x73
    blr
    lis r3, lbl_80270D90@ha
    addi r3, r3, lbl_80270D90@l
    addi r3, r3, 0x7a
    blr
    L_800156D0:
    lis r4, lbl_80270D90@ha
    cmpwi r3, 0x0
    addi r4, r4, lbl_80270D90@l
    addi r3, r4, 0x83
    bgelr
    addi r3, r4, 0x7f
    blr
}
