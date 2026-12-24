
extern unsigned char lbl_80267CB0[];
extern unsigned char lbl_80283828[];
extern unsigned char lbl_802A66D8[];
extern unsigned char lbl_802ADADC[];
extern unsigned char lbl_802ADAFC[];
extern int lbl_80367148;

extern void fn_8000C52C(...);
extern void fn_8000C540(...);
extern void fn_8000C6AC(...);
extern void CreateProcChild(...);
extern void CreateProcInstance(...);

asm void DestroyProcInstance(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq L0C69C
    lwz r4, 0x20(r3)
    cmplwi r4, 0x0
    beq L0C634
    lwz r0, 0x24(r3)
    stw r0, 0x24(r4)
    L0C634:
    lwz r4, 0x24(r3)
    cmplwi r4, 0x0
    beq L0C648
    lwz r0, 0x20(r3)
    stw r0, 0x20(r4)
    L0C648:
    lwz r5, 0x18(r3)
    cmplwi r5, 0x8
    ble L0C66C
    lwz r0, 0x1c(r5)
    cmplw r0, r3
    bne L0C68C
    lwz r0, 0x24(r3)
    stw r0, 0x1c(r5)
    b L0C68C
    L0C66C:
    lis r4, lbl_802ADADC@ha
    slwi r5, r5, 2
    addi r4, r4, lbl_802ADADC@l
    lwzx r0, r4, r5
    cmplw r0, r3
    bne L0C68C
    lwz r0, 0x24(r3)
    stwx r0, r4, r5
    L0C68C:
    li r0, 0x0
    stw r0, 0x20(r3)
    stw r0, 0x24(r3)
    bl fn_8000C6AC
    L0C69C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000C6AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    lwz r31, 0x24(r3)
    cmplwi r31, 0x0
    beq L0C854
    lwz r29, 0x24(r31)
    cmplwi r29, 0x0
    beq L0C760
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0C6F0
    bl fn_8000C6AC
    L0C6F0:
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0C700
    bl fn_8000C6AC
    L0C700:
    lbz r0, 0x2c(r29)
    clrlwi. r0, r0, 31
    bne L0C760
    lwz r12, 0x8(r29)
    cmplwi r12, 0x0
    beq L0C724
    mr r3, r29
    mtctr r12
    bctrl
    L0C724:
    mr r3, r29
    bl fn_8000C52C
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r0, 0x10(r29)
    lbz r0, 0x2c(r29)
    ori r0, r0, 0x1
    stb r0, 0x2c(r29)
    lbz r0, 0x2c(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C760
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C760:
    lwz r29, 0x1c(r31)
    cmplwi r29, 0x0
    beq L0C7EC
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0C77C
    bl fn_8000C6AC
    L0C77C:
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0C78C
    bl fn_8000C6AC
    L0C78C:
    lbz r0, 0x2c(r29)
    clrlwi. r0, r0, 31
    bne L0C7EC
    lwz r12, 0x8(r29)
    cmplwi r12, 0x0
    beq L0C7B0
    mr r3, r29
    mtctr r12
    bctrl
    L0C7B0:
    mr r3, r29
    bl fn_8000C52C
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r0, 0x10(r29)
    lbz r0, 0x2c(r29)
    ori r0, r0, 0x1
    stb r0, 0x2c(r29)
    lbz r0, 0x2c(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C7EC
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C7EC:
    lbz r0, 0x2c(r31)
    clrlwi. r0, r0, 31
    bne L0C854
    lwz r12, 0x8(r31)
    cmplwi r12, 0x0
    beq L0C810
    mr r3, r31
    mtctr r12
    bctrl
    L0C810:
    lwz r3, lbl_80367148(r0)
    li r0, 0x0
    subi r3, r3, 0x4
    stw r3, lbl_80367148(r0)
    stw r31, 0x0(r3)
    stw r0, 0x0(r31)
    stw r0, 0x10(r31)
    lbz r0, 0x2c(r31)
    ori r0, r0, 0x1
    stb r0, 0x2c(r31)
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C854
    lwz r4, 0x18(r31)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C854:
    lwz r31, 0x1c(r30)
    cmplwi r31, 0x0
    beq L0C9E0
    lwz r29, 0x24(r31)
    cmplwi r29, 0x0
    beq L0C8EC
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0C87C
    bl fn_8000C6AC
    L0C87C:
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0C88C
    bl fn_8000C6AC
    L0C88C:
    lbz r0, 0x2c(r29)
    clrlwi. r0, r0, 31
    bne L0C8EC
    lwz r12, 0x8(r29)
    cmplwi r12, 0x0
    beq L0C8B0
    mr r3, r29
    mtctr r12
    bctrl
    L0C8B0:
    mr r3, r29
    bl fn_8000C52C
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r0, 0x10(r29)
    lbz r0, 0x2c(r29)
    ori r0, r0, 0x1
    stb r0, 0x2c(r29)
    lbz r0, 0x2c(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C8EC
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C8EC:
    lwz r29, 0x1c(r31)
    cmplwi r29, 0x0
    beq L0C978
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0C908
    bl fn_8000C6AC
    L0C908:
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0C918
    bl fn_8000C6AC
    L0C918:
    lbz r0, 0x2c(r29)
    clrlwi. r0, r0, 31
    bne L0C978
    lwz r12, 0x8(r29)
    cmplwi r12, 0x0
    beq L0C93C
    mr r3, r29
    mtctr r12
    bctrl
    L0C93C:
    mr r3, r29
    bl fn_8000C52C
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r0, 0x10(r29)
    lbz r0, 0x2c(r29)
    ori r0, r0, 0x1
    stb r0, 0x2c(r29)
    lbz r0, 0x2c(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C978
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C978:
    lbz r0, 0x2c(r31)
    clrlwi. r0, r0, 31
    bne L0C9E0
    lwz r12, 0x8(r31)
    cmplwi r12, 0x0
    beq L0C99C
    mr r3, r31
    mtctr r12
    bctrl
    L0C99C:
    lwz r3, lbl_80367148(r0)
    li r0, 0x0
    subi r3, r3, 0x4
    stw r3, lbl_80367148(r0)
    stw r31, 0x0(r3)
    stw r0, 0x0(r31)
    stw r0, 0x10(r31)
    lbz r0, 0x2c(r31)
    ori r0, r0, 0x1
    stb r0, 0x2c(r31)
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C9E0
    lwz r4, 0x18(r31)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C9E0:
    lbz r0, 0x2c(r30)
    clrlwi. r0, r0, 31
    bne L0CA48
    lwz r12, 0x8(r30)
    cmplwi r12, 0x0
    beq L0CA04
    mr r3, r30
    mtctr r12
    bctrl
    L0CA04:
    lwz r3, lbl_80367148(r0)
    li r0, 0x0
    subi r3, r3, 0x4
    stw r3, lbl_80367148(r0)
    stw r30, 0x0(r3)
    stw r0, 0x0(r30)
    stw r0, 0x10(r30)
    lbz r0, 0x2c(r30)
    ori r0, r0, 0x1
    stb r0, 0x2c(r30)
    lbz r0, 0x2c(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L0CA48
    lwz r4, 0x18(r30)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0CA48:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000CA64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    bne L0CA7C
    li r4, 0x3
    L0CA7C:
    cmpwi r4, 0x0
    bge L0CA8C
    bl CreateProcChild
    b L0CA90
    L0CA8C:
    bl CreateProcInstance
    L0CA90:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void CreateProcChild(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl CreateProcInstance
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L0CAC4
    li r3, 0x0
    b L0CAE0
    L0CAC4:
    lbz r0, 0x2c(r3)
    ori r0, r0, 0x2
    stb r0, 0x2c(r3)
    lwz r5, 0x18(r3)
    lbz r4, 0x2d(r5)
    addi r0, r4, 0x1
    stb r0, 0x2d(r5)
    L0CAE0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void CreateProcInstance(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8000C540
    stw r29, 0x0(r3)
    mr r31, r3
    lis r4, lbl_80267CB0@ha
    li r6, 0x0
    stw r29, 0x4(r31)
    addi r3, r4, lbl_80267CB0@l
    addi r5, r3, 0x78
    li r4, -0x1
    stw r6, 0x8(r31)
    li r3, 0xff
    li r0, 0x8
    cmplwi r30, 0x8
    stw r6, 0xc(r31)
    stw r6, 0x10(r31)
    stw r5, 0x14(r31)
    stw r6, 0x18(r31)
    stw r6, 0x1c(r31)
    stw r6, 0x20(r31)
    stw r6, 0x24(r31)
    sth r4, 0x28(r31)
    stb r3, 0x2a(r31)
    stb r0, 0x2c(r31)
    stb r6, 0x2d(r31)
    stb r6, 0x2e(r31)
    bge L0CBAC
    lis r3, lbl_802ADADC@ha
    stb r6, 0x2b(r31)
    slwi r4, r30, 2
    addi r3, r3, lbl_802ADADC@l
    lwzx r5, r3, r4
    cmplwi r5, 0x0
    beq L0CBA0
    stw r31, 0x20(r5)
    lwzx r0, r3, r4
    stw r0, 0x24(r31)
    L0CBA0:
    stw r30, 0x18(r31)
    stwx r31, r3, r4
    b L0CBD4
    L0CBAC:
    lbz r0, 0x2b(r30)
    stb r0, 0x2b(r31)
    lwz r3, 0x1c(r30)
    cmplwi r3, 0x0
    beq L0CBCC
    stw r31, 0x20(r3)
    lwz r0, 0x1c(r30)
    stw r0, 0x24(r31)
    L0CBCC:
    stw r31, 0x1c(r30)
    stw r30, 0x18(r31)
    L0CBD4:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L0CC5C
    lbz r0, 0x2d(r31)
    cmplwi r0, 0x0
    bne L0CC5C
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L0CC5C
    lwz r0, 0x10(r31)
    cmplwi r0, 0x0
    bne L0CC5C
    lis r3, lbl_802ADAFC@ha
    addi r30, r3, lbl_802ADAFC@l
    L0CC0C:
    lwz r4, 0x4(r31)
    mr r3, r31
    lwz r0, 0x0(r4)
    rlwinm r4, r0, 26, 27, 29
    clrlslwi r0, r0, 24, 2
    lwzx r4, r30, r4
    lwzx r12, r4, r0
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0CC5C
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L0CC5C
    lbz r0, 0x2d(r31)
    cmplwi r0, 0x0
    bne L0CC5C
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    beq L0CC0C
    L0CC5C:
    lbz r0, 0x2c(r31)
    mr r3, r31
    rlwinm r0, r0, 0, 29, 27
    stb r0, 0x2c(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000CC88(...) {
    nofralloc
    lis r3, lbl_802A66D8@ha
    li r0, 0x100
    addi r8, r3, lbl_802A66D8@l
    addi r4, r8, 0x0
    addi r5, r8, 0x7000
    mtctr r0
    li r7, 0x0
    li r3, -0x1
    li r0, 0xff
    L0CCAC:
    stw r7, 0x0(r4)
    stw r7, 0x4(r4)
    stw r7, 0x8(r4)
    stw r7, 0xc(r4)
    stw r7, 0x10(r4)
    stw r7, 0x14(r4)
    stw r7, 0x18(r4)
    stw r7, 0x1c(r4)
    stw r7, 0x20(r4)
    stw r7, 0x24(r4)
    sth r3, 0x28(r4)
    stb r0, 0x2a(r4)
    stb r7, 0x2b(r4)
    stb r7, 0x2c(r4)
    stb r7, 0x2d(r4)
    stw r4, 0x0(r5)
    addi r5, r5, 0x4
    stb r7, 0x2e(r4)
    addi r4, r4, 0x70
    bdnz L0CCAC
    lis r4, lbl_80283828@ha
    stw r7, 0x7424(r8)
    addi r5, r8, 0x7424
    addi r3, r8, 0x7404
    addi r6, r8, 0x7000
    addi r0, r4, lbl_80283828@l
    stw r7, 0x400(r6)
    stw r6, lbl_80367148(r0)
    stw r7, 0x4(r5)
    stw r7, 0x8(r5)
    stw r7, 0xc(r5)
    stw r7, 0x10(r5)
    stw r7, 0x14(r5)
    stw r7, 0x18(r5)
    stw r7, 0x1c(r5)
    stw r0, 0x7424(r8)
    stw r7, 0x7404(r8)
    stw r7, 0x4(r3)
    stw r7, 0x8(r3)
    stw r7, 0xc(r3)
    stw r7, 0x10(r3)
    stw r7, 0x14(r3)
    stw r7, 0x18(r3)
    stw r7, 0x1c(r3)
    blr
}
