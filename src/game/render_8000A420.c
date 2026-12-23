
extern unsigned char lbl_80267CB0[];
extern unsigned char lbl_802838C8[];
extern unsigned char lbl_802A66D8[];
extern unsigned char lbl_802ADADC[];
extern unsigned char lbl_802ADAFC[];
extern int lbl_80368BC8;
extern float lbl_80368BCC;
extern float lbl_80368BD0;
extern float lbl_80368BD4;

extern void Prim2DSetStateTransform(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void fn_8000A454(...);
extern void DestroyProcInstance(...);
extern void fn_8014BB58(...);
asm void fn_8000A420(...) {
    nofralloc
    lbz r4, 0x2d(r3)
    subi r0, r4, 0x1
    stb r0, 0x2d(r3)
    blr
}

asm void fn_8000A430(...) {
    nofralloc
    lbz r4, 0x2d(r3)
    addi r0, r4, 0x1
    stb r0, 0x2d(r3)
    blr
}

asm void fn_8000A440(...) {
    nofralloc
    lis r5, lbl_802ADAFC@ha
    slwi r0, r3, 2
    addi r3, r5, lbl_802ADAFC@l
    stwx r4, r3, r0
    blr
}

asm void fn_8000A454(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r5
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    mr r28, r3
    lwz r31, 0x24(r3)
    cmplwi r31, 0x0
    beq L0A5CC
    lwz r3, 0x24(r31)
    cmplwi r3, 0x0
    beq L0A498
    bl fn_8000A454
    L0A498:
    lwz r3, 0x0(r29)
    li r0, -0x1
    stw r0, 0x14(r1)
    addi r0, r3, 0x1
    stw r0, 0x0(r29)
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L0A4C4
    lis r3, 0xffc1
    subi r0, r3, 0x3f01
    stw r0, 0x14(r1)
    L0A4C4:
    lbz r0, 0x2d(r31)
    cmplwi r0, 0x0
    beq L0A4DC
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x14(r1)
    L0A4DC:
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L0A504
    lwz r3, 0x18(r31)
    lbz r0, 0x2d(r3)
    cmplwi r0, 0x0
    beq L0A504
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x14(r1)
    L0A504:
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    beq L0A51C
    lis r3, 0x4041
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L0A51C:
    lwz r0, 0x14(r1)
    addi r5, r1, 0x18
    stw r0, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    lwz r6, 0x14(r31)
    slwi r3, r3, 3
    slwi r4, r0, 3
    bl fn_8014BB58
    lwz r0, 0xc(r31)
    cmplwi r0, 0x0
    beq L0A59C
    lwz r5, 0x14(r31)
    mr r4, r5
    L0A554:
    lbz r0, 0x0(r4)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L0A554
    lwz r0, 0x14(r1)
    lis r3, lbl_80267CB0@ha
    addi r3, r3, lbl_80267CB0@l
    subf r4, r5, r4
    stw r0, 0x1c(r1)
    addi r5, r1, 0x1c
    addi r6, r3, 0x76
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    add r3, r4, r3
    addi r3, r3, 0x1
    slwi r4, r0, 3
    slwi r3, r3, 3
    bl fn_8014BB58
    L0A59C:
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lwz r3, 0x1c(r31)
    cmplwi r3, 0x0
    beq L0A5C0
    mr r4, r29
    mr r5, r30
    bl fn_8000A454
    L0A5C0:
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L0A5CC:
    lwz r3, 0x0(r29)
    li r0, -0x1
    stw r0, 0x28(r1)
    addi r0, r3, 0x1
    stw r0, 0x0(r29)
    lbz r0, 0x2c(r28)
    rlwinm. r0, r0, 0, 30, 30
    beq L0A5F8
    lis r3, 0xffc1
    subi r0, r3, 0x3f01
    stw r0, 0x28(r1)
    L0A5F8:
    lbz r0, 0x2d(r28)
    cmplwi r0, 0x0
    beq L0A610
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x28(r1)
    L0A610:
    lbz r0, 0x2c(r28)
    rlwinm. r0, r0, 0, 29, 29
    beq L0A638
    lwz r3, 0x18(r28)
    lbz r0, 0x2d(r3)
    cmplwi r0, 0x0
    beq L0A638
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x28(r1)
    L0A638:
    lbz r0, 0x2e(r28)
    cmplwi r0, 0x0
    beq L0A650
    lis r3, 0x4041
    subi r0, r3, 0x1
    stw r0, 0x28(r1)
    L0A650:
    lwz r0, 0x28(r1)
    addi r5, r1, 0x24
    stw r0, 0x24(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    lwz r6, 0x14(r28)
    slwi r3, r3, 3
    slwi r4, r0, 3
    bl fn_8014BB58
    lwz r0, 0xc(r28)
    cmplwi r0, 0x0
    beq L0A6D0
    lwz r4, 0x14(r28)
    mr r5, r4
    L0A688:
    lbz r0, 0x0(r5)
    addi r5, r5, 0x1
    extsb. r0, r0
    bne L0A688
    lwz r0, 0x28(r1)
    lis r3, lbl_80267CB0@ha
    addi r3, r3, lbl_80267CB0@l
    subf r4, r4, r5
    stw r0, 0x20(r1)
    addi r5, r1, 0x20
    addi r6, r3, 0x76
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    add r3, r4, r3
    addi r3, r3, 0x1
    slwi r4, r0, 3
    slwi r3, r3, 3
    bl fn_8014BB58
    L0A6D0:
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lwz r31, 0x1c(r28)
    cmplwi r31, 0x0
    beq L0A834
    lwz r3, 0x24(r31)
    cmplwi r3, 0x0
    beq L0A700
    mr r4, r29
    mr r5, r30
    bl fn_8000A454
    L0A700:
    lwz r3, 0x0(r29)
    li r0, -0x1
    stw r0, 0x8(r1)
    addi r0, r3, 0x1
    stw r0, 0x0(r29)
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L0A72C
    lis r3, 0xffc1
    subi r0, r3, 0x3f01
    stw r0, 0x8(r1)
    L0A72C:
    lbz r0, 0x2d(r31)
    cmplwi r0, 0x0
    beq L0A744
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x8(r1)
    L0A744:
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L0A76C
    lwz r3, 0x18(r31)
    lbz r0, 0x2d(r3)
    cmplwi r0, 0x0
    beq L0A76C
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x8(r1)
    L0A76C:
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    beq L0A784
    lis r3, 0x4041
    subi r0, r3, 0x1
    stw r0, 0x8(r1)
    L0A784:
    lwz r0, 0x8(r1)
    addi r5, r1, 0xc
    stw r0, 0xc(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    lwz r6, 0x14(r31)
    slwi r3, r3, 3
    slwi r4, r0, 3
    bl fn_8014BB58
    lwz r0, 0xc(r31)
    cmplwi r0, 0x0
    beq L0A804
    lwz r5, 0x14(r31)
    mr r4, r5
    L0A7BC:
    lbz r0, 0x0(r4)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L0A7BC
    lwz r0, 0x8(r1)
    lis r3, lbl_80267CB0@ha
    addi r3, r3, lbl_80267CB0@l
    subf r4, r5, r4
    stw r0, 0x10(r1)
    addi r5, r1, 0x10
    addi r6, r3, 0x76
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    add r3, r4, r3
    addi r3, r3, 0x1
    slwi r4, r0, 3
    slwi r3, r3, 3
    bl fn_8014BB58
    L0A804:
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lwz r3, 0x1c(r31)
    cmplwi r3, 0x0
    beq L0A828
    mr r4, r29
    mr r5, r30
    bl fn_8000A454
    L0A828:
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L0A834:
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8000A860(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x34(r1)
    li r0, 0x0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r3, 0x10(r1)
    stw r0, 0xc(r1)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80368BCC(r0)
    lfs f3, lbl_80368BD0(r0)
    fmr f2, f1
    lfs f4, lbl_80368BD4(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lis r4, lbl_802ADADC@ha
    lis r3, lbl_802838C8@ha
    addi r31, r4, lbl_802ADADC@l
    li r29, 0x0
    addi r30, r3, lbl_802838C8@l
    L0A8B8:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L0A900
    lwz r4, lbl_80368BC8(r0)
    addi r5, r1, 0x8
    lwz r0, 0xc(r1)
    li r3, 0x0
    stw r4, 0x8(r1)
    lwz r6, 0x0(r30)
    slwi r4, r0, 3
    bl fn_8014BB58
    lwz r6, 0xc(r1)
    addi r4, r1, 0x10
    lwz r3, 0x0(r31)
    addi r5, r1, 0xc
    addi r0, r6, 0x1
    stw r0, 0xc(r1)
    bl fn_8000A454
    L0A900:
    addi r29, r29, 0x1
    addi r30, r30, 0x4
    cmpwi r29, 0x8
    addi r31, r31, 0x4
    blt L0A8B8
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8000A930(...) {
    nofralloc
    lbz r0, 0x2c(r3)
    ori r0, r0, 0x10
    stb r0, 0x2c(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000A950(...) {
    nofralloc
    lwz r5, 0x4(r3)
    lis r4, lbl_802A66D8@ha
    li r0, 0x80
    lwz r7, 0x4(r5)
    addi r6, r4, lbl_802A66D8@l
    li r5, 0x0
    mtctr r0
    L0A96C:
    lwz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq L0A9CC
    lwz r8, 0x14(r6)
    mr r9, r7
    b L0A9A4
    L0A984:
    extsb r4, r4
    extsb r0, r10
    cmpw r4, r0
    beq L0A99C
    subf r0, r11, r12
    b L0A9C0
    L0A99C:
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L0A9A4:
    lbz r4, 0x0(r8)
    lbz r10, 0x0(r9)
    extsb r12, r4
    extsb r11, r10
    or. r0, r12, r11
    bne L0A984
    li r0, 0x0
    L0A9C0:
    cmplwi r0, 0x0
    bne L0A9CC
    b L0AA3C
    L0A9CC:
    lwzu r0, 0x70(r6)
    cmplwi r0, 0x0
    beq L0AA2C
    mr r9, r7
    lwz r8, 0x14(r6)
    b L0AA04
    L0A9E4:
    extsb r4, r4
    extsb r0, r10
    cmpw r4, r0
    beq L0A9FC
    subf r0, r11, r12
    b L0AA20
    L0A9FC:
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L0AA04:
    lbz r4, 0x0(r8)
    lbz r10, 0x0(r9)
    extsb r12, r4
    extsb r11, r10
    or. r0, r12, r11
    bne L0A9E4
    li r0, 0x0
    L0AA20:
    cmplwi r0, 0x0
    bne L0AA2C
    b L0AA3C
    L0AA2C:
    addi r5, r5, 0x1
    addi r6, r6, 0x70
    bdnz L0A96C
    li r6, 0x0
    L0AA3C:
    cmplwi r6, 0x0
    beq L0AA4C
    li r0, 0x0
    stw r0, 0x10(r6)
    L0AA4C:
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000AA60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x80
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_802A66D8@ha
    lwz r4, 0x4(r31)
    addi r3, r3, lbl_802A66D8@l
    lwz r6, 0x4(r4)
    mtctr r0
    L0AA90:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L0AAF0
    lwz r7, 0x14(r3)
    mr r8, r6
    b L0AAC8
    L0AAA8:
    extsb r4, r4
    extsb r0, r9
    cmpw r4, r0
    beq L0AAC0
    subf r0, r10, r11
    b L0AAE4
    L0AAC0:
    addi r7, r7, 0x1
    addi r8, r8, 0x1
    L0AAC8:
    lbz r4, 0x0(r7)
    lbz r9, 0x0(r8)
    extsb r11, r4
    extsb r10, r9
    or. r0, r11, r10
    bne L0AAA8
    li r0, 0x0
    L0AAE4:
    cmplwi r0, 0x0
    bne L0AAF0
    b L0AB60
    L0AAF0:
    lwzu r0, 0x70(r3)
    cmplwi r0, 0x0
    beq L0AB50
    mr r8, r6
    lwz r7, 0x14(r3)
    b L0AB28
    L0AB08:
    extsb r4, r4
    extsb r0, r9
    cmpw r4, r0
    beq L0AB20
    subf r0, r10, r11
    b L0AB44
    L0AB20:
    addi r7, r7, 0x1
    addi r8, r8, 0x1
    L0AB28:
    lbz r4, 0x0(r7)
    lbz r9, 0x0(r8)
    extsb r11, r4
    extsb r10, r9
    or. r0, r11, r10
    bne L0AB08
    li r0, 0x0
    L0AB44:
    cmplwi r0, 0x0
    bne L0AB50
    b L0AB60
    L0AB50:
    addi r5, r5, 0x1
    addi r3, r3, 0x70
    bdnz L0AA90
    li r3, 0x0
    L0AB60:
    cmplwi r3, 0x0
    beq L0AB6C
    bl DestroyProcInstance
    L0AB6C:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000AB90(...) {
    nofralloc
    lwz r5, 0x4(r3)
    lis r4, lbl_802A66D8@ha
    li r0, 0x80
    lwz r7, 0x4(r5)
    addi r6, r4, lbl_802A66D8@l
    li r5, 0x0
    mtctr r0
    L0ABAC:
    lwz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq L0AC0C
    lwz r8, 0x14(r6)
    mr r9, r7
    b L0ABE4
    L0ABC4:
    extsb r4, r4
    extsb r0, r10
    cmpw r4, r0
    beq L0ABDC
    subf r0, r11, r12
    b L0AC00
    L0ABDC:
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L0ABE4:
    lbz r4, 0x0(r8)
    lbz r10, 0x0(r9)
    extsb r12, r4
    extsb r11, r10
    or. r0, r12, r11
    bne L0ABC4
    li r0, 0x0
    L0AC00:
    cmplwi r0, 0x0
    bne L0AC0C
    b L0AC7C
    L0AC0C:
    lwzu r0, 0x70(r6)
    cmplwi r0, 0x0
    beq L0AC6C
    mr r9, r7
    lwz r8, 0x14(r6)
    b L0AC44
    L0AC24:
    extsb r4, r4
    extsb r0, r10
    cmpw r4, r0
    beq L0AC3C
    subf r0, r11, r12
    b L0AC60
    L0AC3C:
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L0AC44:
    lbz r4, 0x0(r8)
    lbz r10, 0x0(r9)
    extsb r12, r4
    extsb r11, r10
    or. r0, r12, r11
    bne L0AC24
    li r0, 0x0
    L0AC60:
    cmplwi r0, 0x0
    bne L0AC6C
    b L0AC7C
    L0AC6C:
    addi r5, r5, 0x1
    addi r6, r6, 0x70
    bdnz L0ABAC
    li r6, 0x0
    L0AC7C:
    cmplwi r6, 0x0
    beq L0AC8C
    li r3, 0x0
    blr
    L0AC8C:
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000ACA0(...) {
    nofralloc
    lbz r4, 0x2c(r3)
    rlwinm. r0, r4, 0, 30, 30
    beq L0ACC4
    rlwinm r0, r4, 0, 31, 29
    stb r0, 0x2c(r3)
    lwz r5, 0x18(r3)
    lbz r4, 0x2d(r5)
    subi r0, r4, 0x1
    stb r0, 0x2d(r5)
    L0ACC4:
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}
