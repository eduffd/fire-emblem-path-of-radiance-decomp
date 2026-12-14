/* game/monster_800BBD9C.s whole-unit conversion (FIED-22 wave-11 lane fied22-q37).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Zero indirect sites (no bctrl/
   mtctr/bctr, no jumptables) and zero FP sites: the dance census (xoris
   0x8000 / lis 0x4330 stack-pack / lfd bias-literal / fsubs) is empty, so no
   dance word is read and this TU emits no .sdata/.sdata2 of its own, shifts
   no pool, needs no home grant. The three far-global labels (lbl_802B14E4
   .bss 0x18D80, lbl_803200AC .bss 0x640, lbl_80330708 .bss 0x578) read
   lis@ha/addi@l pairs verbatim on array externs (row 2185 rule); all 31 bl
   targets are out-of-unit, declared extern void (...).
*/

extern void fn_80016A9C(...);
extern void fn_80019DD0(...);
extern void fn_80019E04(...);
extern void fn_8001CA2C(...);
extern void fn_8001D580(...);
extern void fn_8001D780(...);
extern void fn_80037BBC(...);
extern void fn_80037BD0(...);
extern void fn_80037CCC(...);
extern void fn_80037E00(...);
extern void fn_8003C56C(...);
extern void fn_8003C5AC(...);
extern void fn_8003C5EC(...);
extern void fn_8003C634(...);
extern void fn_8003D5FC(...);
extern void fn_8003D60C(...);
extern void fn_80050268(...);
extern void fn_80092F38(...);
extern void fn_80092F9C(...);
extern void fn_80093010(...);
extern void fn_800939FC(...);
extern void fn_800947E0(...);
extern void fn_800949A4(...);
extern void fn_80094A54(...);
extern void fn_80094CDC(...);
extern void fn_800C35C4(...);
extern void fn_80105BC0(...);
extern void fn_80105CEC(...);
extern void fn_80105DAC(...);
extern void fn_8014D8DC(...);
extern void fn_80184C7C(...);

extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];

asm void fn_800BBD9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LBbdcc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r5
    b LBbdd0
    LBbdcc:
    li r31, 0x0
    LBbdd0:
    cmplwi r31, 0x0
    beq LBbde4
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBbdec
    LBbde4:
    li r3, 0x0
    b LBbe08
    LBbdec:
    mr r3, r4
    bl fn_80019DD0
    mr r4, r3
    addi r3, r31, 0x1bc
    lbz r4, 0x18(r4)
    bl fn_80105CEC
    li r3, 0x1
    LBbe08:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BBE1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LBbe4c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r5
    b LBbe50
    LBbe4c:
    li r31, 0x0
    LBbe50:
    cmplwi r31, 0x0
    beq LBbe64
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBbe6c
    LBbe64:
    li r3, 0x0
    b LBbe88
    LBbe6c:
    mr r3, r4
    bl fn_80019DD0
    mr r4, r3
    addi r3, r31, 0x1bc
    lbz r4, 0x18(r4)
    bl fn_80105BC0
    clrlwi r3, r3, 24
    LBbe88:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BBE9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBbec8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBbecc
    LBbec8:
    li r3, 0x0
    LBbecc:
    cmplwi r3, 0x0
    beq LBbee0
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBbee8
    LBbee0:
    li r3, 0x0
    b LBbef4
    LBbee8:
    addi r3, r3, 0x1bc
    bl fn_80105DAC
    li r3, 0x1
    LBbef4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BBF04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    beq LBbf3c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LBbf40
    LBbf3c:
    li r31, 0x0
    LBbf40:
    cmplwi r31, 0x0
    beq LBbf54
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBbf5c
    LBbf54:
    li r3, 0x0
    b LBbfb8
    LBbf5c:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    bne LBbf78
    li r3, 0x0
    b LBbfb8
    LBbf78:
    mr r3, r31
    mr r4, r30
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne LBbf98
    li r3, 0x0
    b LBbfb8
    LBbf98:
    lis r5, lbl_803200AC@ha
    mr r4, r3
    addi r3, r5, lbl_803200AC@l
    bl fn_800C35C4
    mr r3, r31
    extsb r4, r30
    bl fn_800949A4
    li r3, 0x1
    LBbfb8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BBFD0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    beq LBc00c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r30, r0, r4
    b LBc010
    LBc00c:
    li r30, 0x0
    LBc010:
    cmplwi r30, 0x0
    beq LBc024
    lwz r0, 0x188(r30)
    cmplwi r0, 0x0
    bne LBc02c
    LBc024:
    li r3, 0x0
    b LBc084
    LBc02c:
    lis r3, lbl_803200AC@ha
    li r28, 0x0
    addi r31, r3, lbl_803200AC@l
    LBc038:
    mr r3, r30
    mr r4, r28
    bl fn_80037BD0
    mr. r29, r3
    beq LBc06c
    lwz r0, 0x0(r29)
    cmplwi r0, 0x0
    beq LBc06c
    mr r3, r31
    mr r4, r29
    bl fn_800C35C4
    mr r3, r29
    bl fn_8001D580
    LBc06c:
    addi r28, r28, 0x1
    cmpwi r28, 0x8
    blt LBc038
    mr r3, r30
    bl fn_800947E0
    li r3, 0x1
    LBc084:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BC0A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc0d0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBc0d4
    LBc0d0:
    li r3, 0x0
    LBc0d4:
    cmplwi r3, 0x0
    beq LBc0e8
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc0f0
    LBc0e8:
    li r3, 0x0
    b LBc10c
    LBc0f0:
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne LBc108
    li r3, 0x0
    b LBc10c
    LBc108:
    bl fn_8001CA2C
    LBc10c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC11C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    beq LBc158
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LBc15c
    LBc158:
    li r31, 0x0
    LBc15c:
    cmplwi r31, 0x0
    beq LBc170
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc178
    LBc170:
    li r3, 0x0
    b LBc1e8
    LBc178:
    li r30, 0x0
    LBc17c:
    mr r3, r31
    mr r4, r30
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq LBc1a8
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 25
    beq LBc1a8
    li r3, 0x0
    b LBc1e8
    LBc1a8:
    addi r30, r30, 0x1
    cmpwi r30, 0x8
    blt LBc17c
    mr r3, r31
    mr r4, r29
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne LBc1d4
    li r3, 0x0
    b LBc1e8
    LBc1d4:
    lbz r0, 0x5(r3)
    li r4, 0x1
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x5(r3)
    li r3, 0x1
    LBc1e8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BC204(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LBc234
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LBc238
    LBc234:
    li r31, 0x0
    LBc238:
    cmplwi r31, 0x0
    beq LBc24c
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc254
    LBc24c:
    li r3, 0x0
    b LBc288
    LBc254:
    mr r3, r31
    bl fn_80037CCC
    extsb. r6, r3
    bge LBc26c
    li r3, -0x1
    b LBc288
    LBc26c:
    slwi r3, r6, 3
    li r5, 0x0
    addi r4, r3, 0x1f1
    addi r3, r6, 0x4
    lbzx r0, r31, r4
    rlwimi r0, r5, 7, 24, 24
    stbx r0, r31, r4
    LBc288:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC29C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    beq LBc2d0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LBc2d4
    LBc2d0:
    li r31, 0x0
    LBc2d4:
    cmplwi r31, 0x0
    beq LBc2e8
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc2f0
    LBc2e8:
    li r3, 0x0
    b LBc368
    LBc2f0:
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LBc30c
    li r3, -0x1
    b LBc368
    LBc30c:
    mr r3, r31
    bl fn_80037E00
    extsb. r30, r3
    bge LBc324
    li r3, -0x1
    b LBc368
    LBc324:
    mr r3, r31
    mr r4, r30
    bl fn_80037BBC
    lbz r0, 0x5(r3)
    li r4, 0x0
    rlwimi r0, r4, 7, 24, 24
    cmpwi r30, 0x0
    stb r0, 0x5(r3)
    blt LBc364
    cmpwi r30, 0x3
    bgt LBc364
    mr r3, r31
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    LBc364:
    mr r3, r30
    LBc368:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC380(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc3ac
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b LBc3b0
    LBc3ac:
    li r3, 0x0
    LBc3b0:
    cmplwi r3, 0x0
    beq LBc3c4
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc3cc
    LBc3c4:
    li r3, 0x0
    b LBc3e4
    LBc3cc:
    bl fn_80037CCC
    extsb. r0, r3
    blt LBc3e0
    addi r0, r3, 0x4
    extsb r3, r0
    LBc3e0:
    extsb r3, r3
    LBc3e4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC3F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc420
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b LBc424
    LBc420:
    li r3, 0x0
    LBc424:
    cmplwi r3, 0x0
    beq LBc438
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc440
    LBc438:
    li r3, 0x0
    b LBc448
    LBc440:
    bl fn_80037E00
    extsb r3, r3
    LBc448:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC458(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    beq LBc490
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LBc494
    LBc490:
    li r31, 0x0
    LBc494:
    cmplwi r31, 0x0
    beq LBc4a8
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc4b0
    LBc4a8:
    li r3, 0x0
    b LBc4e4
    LBc4b0:
    mr r3, r31
    mr r4, r30
    bl fn_80094CDC
    cmpwi r30, 0x0
    blt LBc4e0
    cmpwi r30, 0x3
    bgt LBc4e0
    mr r3, r31
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    LBc4e0:
    li r3, 0x1
    LBc4e4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC4FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LBc52c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r5
    b LBc530
    LBc52c:
    li r31, 0x0
    LBc530:
    cmplwi r31, 0x0
    beq LBc544
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc54c
    LBc544:
    li r3, 0x0
    b LBc574
    LBc54c:
    mr r3, r31
    bl fn_80037BD0
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LBc570
    mr r3, r31
    bl fn_800939FC
    clrlwi r3, r3, 24
    b LBc574
    LBc570:
    li r3, 0x0
    LBc574:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC588(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc5b4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBc5b8
    LBc5b4:
    li r3, 0x0
    LBc5b8:
    cmplwi r3, 0x0
    beq LBc5cc
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc5d4
    LBc5cc:
    li r3, 0x0
    b LBc5ec
    LBc5d4:
    bl fn_80037BD0
    lbz r0, 0x5(r3)
    extrwi r3, r0, 1, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    LBc5ec:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC5FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    beq LBc630
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r30, r0, r4
    b LBc634
    LBc630:
    li r30, 0x0
    LBc634:
    cmplwi r30, 0x0
    beq LBc648
    lwz r0, 0x188(r30)
    cmplwi r0, 0x0
    bne LBc650
    LBc648:
    li r3, 0x0
    b LBc66c
    LBc650:
    mr r3, r30
    bl fn_80092F38
    clrlwi r31, r3, 24
    mr r3, r30
    bl fn_80092F9C
    clrlwi r0, r3, 24
    add r3, r0, r31
    LBc66c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC684(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc6b0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b LBc6b4
    LBc6b0:
    li r3, 0x0
    LBc6b4:
    cmplwi r3, 0x0
    beq LBc6c8
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc6d0
    LBc6c8:
    li r3, 0x0
    b LBc6d8
    LBc6d0:
    bl fn_80092F9C
    clrlwi r3, r3, 24
    LBc6d8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC6E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    beq LBc71c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBc720
    LBc71c:
    li r3, 0x0
    LBc720:
    cmplwi r3, 0x0
    beq LBc734
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc73c
    LBc734:
    li r3, 0x0
    b LBc74c
    LBc73c:
    bl fn_80037BD0
    mr r4, r31
    bl fn_8001D780
    li r3, 0x1
    LBc74c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC760(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc78c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBc790
    LBc78c:
    li r3, 0x0
    LBc790:
    cmplwi r3, 0x0
    beq LBc7a4
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc7ac
    LBc7a4:
    li r3, 0x0
    b LBc7b8
    LBc7ac:
    extsb r4, r4
    bl fn_800949A4
    li r3, 0x1
    LBc7b8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC7C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc7f4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBc7f8
    LBc7f4:
    li r3, 0x0
    LBc7f8:
    cmplwi r3, 0x0
    beq LBc80c
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc814
    LBc80c:
    li r3, 0x0
    b LBc81c
    LBc814:
    bl fn_80094A54
    li r3, 0x1
    LBc81c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC82C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LBc85c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r5
    b LBc860
    LBc85c:
    li r31, 0x0
    LBc860:
    cmplwi r31, 0x0
    beq LBc874
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc87c
    LBc874:
    li r3, 0x0
    b LBc894
    LBc87c:
    mr r3, r4
    bl fn_80019E04
    mr r0, r3
    mr r3, r31
    mr r4, r0
    bl fn_80093010
    LBc894:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC8A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc8d4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBc8d8
    LBc8d4:
    li r3, 0x0
    LBc8d8:
    cmplwi r3, 0x0
    beq LBc8ec
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc8f4
    LBc8ec:
    li r3, 0x0
    b LBc8fc
    LBc8f4:
    bl fn_8003C56C
    li r3, 0x1
    LBc8fc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC90C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc938
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBc93c
    LBc938:
    li r3, 0x0
    LBc93c:
    cmplwi r3, 0x0
    beq LBc950
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc958
    LBc950:
    li r3, 0x0
    b LBc960
    LBc958:
    bl fn_8003C5AC
    li r3, 0x1
    LBc960:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC970(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc99c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBc9a0
    LBc99c:
    li r3, 0x0
    LBc9a0:
    cmplwi r3, 0x0
    beq LBc9b4
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc9bc
    LBc9b4:
    li r3, 0x0
    b LBc9c4
    LBc9bc:
    bl fn_8003C5EC
    li r3, 0x1
    LBc9c4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC9D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBca00
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b LBca04
    LBca00:
    li r3, 0x0
    LBca04:
    cmplwi r3, 0x0
    beq LBca18
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBca20
    LBca18:
    li r3, 0x0
    b LBca28
    LBca20:
    bl fn_8003C634
    li r3, 0x1
    LBca28:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BCA38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    beq LBca70
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LBca74
    LBca70:
    li r31, 0x0
    LBca74:
    cmplwi r31, 0x0
    beq LBca88
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBca90
    LBca88:
    li r3, 0x0
    b LBcac4
    LBca90:
    mr r3, r30
    bl fn_80016A9C
    cmplwi r3, 0x0
    beq LBcaac
    lbz r4, 0x199(r3)
    mr r3, r31
    bl fn_8003D5FC
    LBcaac:
    mr r3, r31
    mr r4, r30
    bl fn_8003D60C
    mr r3, r31
    bl fn_80050268
    li r3, 0x1
    LBcac4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
