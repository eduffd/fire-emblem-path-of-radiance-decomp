
extern void strcmp(...);
extern void fn_800B2FF4(...);
extern void OSGetTime(...);
extern void __div2i(...);

extern unsigned char lbl_802F04E0[];

asm void fn_8005BA10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L5BA3C
    addi r3, r3, 0x1
    L5BA3C:
    mr r29, r3
    li r30, 0x0
    b L5BA7C
    L5BA48:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L5BA68
    cmpwi r0, 0x5a
    bgt L5BA68
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L5BA68:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L5BA7C:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L5BA48
    lis r3, lbl_802F04E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802F04E0@l
    L5BA94:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L5BAC8
    mr r3, r29
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne L5BAC8
    mulli r4, r31, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L5BADC
    L5BAC8:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L5BA94
    li r3, 0x0
    L5BADC:
    cmplwi r3, 0x0
    bne L5BAF0
    lis r3, 0x1
    addi r3, r3, -0x8000
    b L5BAF4
    L5BAF0:
    lhz r3, 0x30(r3)
    L5BAF4:
    rlwinm. r0, r3, 0, 18, 18
    clrlwi r3, r3, 16
    beq L5BB08
    li r3, 0x1
    b L5BB0C
    L5BB08:
    extrwi r3, r3, 1, 16
    L5BB0C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005BB2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L5BB50
    li r3, 0x0
    b L5BC7C
    L5BB50:
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    lis r3, lbl_802F04E0@ha
    li r0, 0x100
    addi r6, r3, lbl_802F04E0@l
    li r5, 0x0
    mtctr r0
    L5BB7C:
    lbz r0, 0x0(r6)
    extsb. r0, r0
    beq L5BBB8
    lhz r0, 0x30(r6)
    rlwinm. r0, r0, 0, 18, 18
    bne L5BBB8
    lhz r0, 0x30(r6)
    rlwinm. r0, r0, 0, 22, 22
    beq L5BBB8
    lwz r3, 0x34(r6)
    addi r0, r3, 0xa
    cmplw r4, r0
    bgt L5BBB8
    li r3, 0x0
    b L5BC7C
    L5BBB8:
    lbzu r0, 0x7c(r6)
    extsb. r0, r0
    beq L5BBF4
    lhz r0, 0x30(r6)
    rlwinm. r0, r0, 0, 18, 18
    bne L5BBF4
    lhz r0, 0x30(r6)
    rlwinm. r0, r0, 0, 22, 22
    beq L5BBF4
    lwz r3, 0x34(r6)
    addi r0, r3, 0xa
    cmplw r4, r0
    bgt L5BBF4
    li r3, 0x0
    b L5BC7C
    L5BBF4:
    lbzu r0, 0x7c(r6)
    extsb. r0, r0
    beq L5BC30
    lhz r0, 0x30(r6)
    rlwinm. r0, r0, 0, 18, 18
    bne L5BC30
    lhz r0, 0x30(r6)
    rlwinm. r0, r0, 0, 22, 22
    beq L5BC30
    lwz r3, 0x34(r6)
    addi r0, r3, 0xa
    cmplw r4, r0
    bgt L5BC30
    li r3, 0x0
    b L5BC7C
    L5BC30:
    lbzu r0, 0x7c(r6)
    extsb. r0, r0
    beq L5BC6C
    lhz r0, 0x30(r6)
    rlwinm. r0, r0, 0, 18, 18
    bne L5BC6C
    lhz r0, 0x30(r6)
    rlwinm. r0, r0, 0, 22, 22
    beq L5BC6C
    lwz r3, 0x34(r6)
    addi r0, r3, 0xa
    cmplw r4, r0
    bgt L5BC6C
    li r3, 0x0
    b L5BC7C
    L5BC6C:
    addi r5, r5, 0x3
    addi r6, r6, 0x7c
    bdnz L5BB7C
    li r3, 0x1
    L5BC7C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

