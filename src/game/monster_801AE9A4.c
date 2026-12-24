extern void ProcJumpToLabel(...);
extern void ProcClearCallback(...);
extern void fn_80094ABC(...);
extern void fn_800C3C1C(...);
extern void fn_8011D79C(...);
extern void fn_8013AC54(...);
extern void MoveWorkValueToEnd(...);
extern void FindWorkValue(...);
extern void fn_8014004C(...);
extern void CreateBasesWindowSlideProcMode2(...);
extern void fn_801402A0(...);
extern void StartSoundEffect(...);
extern void fn_8014D8DC(...);
extern void SetObjectText(...);
extern void fn_801AFD60(...);

extern unsigned char lbl_8027BD18[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;

asm void fn_801AE9A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl FindWorkValue
    mr r4, r3
    mr r3, r31
    bl MoveWorkValueToEnd
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAE9EC
    rlwinm. r0, r4, 0, 26, 26
    bne LAE9EC
    li r3, 0x1
    LAE9EC:
    clrlwi. r0, r3, 24
    bne LAEA44
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAEA44
    lwz r4, 0x54(r31)
    mr r3, r31
    bl MoveWorkValueToEnd
    lwz r3, 0x6c(r31)
    lwz r3, 0x68(r3)
    bl fn_8011D79C
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl StartSoundEffect
    mr r3, r31
    bl ProcClearCallback
    LAEA44:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEA58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl FindWorkValue
    mr r4, r3
    mr r3, r30
    bl MoveWorkValueToEnd
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAEAA4
    rlwinm. r0, r4, 0, 26, 26
    bne LAEAA4
    li r3, 0x1
    LAEAA4:
    clrlwi. r0, r3, 24
    bne LAEB18
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAEB18
    lwz r3, 0x6c(r30)
    lwz r3, 0x60(r3)
    bl fn_8011D79C
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl StartSoundEffect
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x88(r6)
    bl FindWorkValue
    cmplwi r3, 0x0
    beq LAEB10
    mr r4, r31
    bl SetObjectText
    LAEB10:
    mr r3, r30
    bl ProcClearCallback
    LAEB18:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEB30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl FindWorkValue
    mr r4, r3
    mr r3, r30
    bl MoveWorkValueToEnd
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAEB7C
    rlwinm. r0, r4, 0, 26, 26
    bne LAEB7C
    li r3, 0x1
    LAEB7C:
    clrlwi. r0, r3, 24
    bne LAEBFC
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAEBFC
    lwz r4, 0x54(r30)
    mr r3, r30
    bl MoveWorkValueToEnd
    lwz r3, 0x6c(r30)
    lwz r3, 0x4c(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x70(r6)
    bl FindWorkValue
    cmplwi r3, 0x0
    beq LAEBE0
    mr r4, r31
    bl SetObjectText
    LAEBE0:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl StartSoundEffect
    mr r3, r30
    bl ProcClearCallback
    LAEBFC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEC14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl FindWorkValue
    mr r4, r3
    mr r3, r30
    bl MoveWorkValueToEnd
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAEC60
    rlwinm. r0, r4, 0, 26, 26
    bne LAEC60
    li r3, 0x1
    LAEC60:
    clrlwi. r0, r3, 24
    bne LAECE0
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAECE0
    lwz r4, 0x54(r30)
    mr r3, r30
    bl MoveWorkValueToEnd
    lwz r3, 0x6c(r30)
    lwz r3, 0x44(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x70(r6)
    bl FindWorkValue
    cmplwi r3, 0x0
    beq LAECC4
    mr r4, r31
    bl SetObjectText
    LAECC4:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl StartSoundEffect
    mr r3, r30
    bl ProcClearCallback
    LAECE0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AECF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl FindWorkValue
    mr r4, r3
    mr r3, r31
    bl MoveWorkValueToEnd
    lwz r4, lbl_80367240(r0)
    li r3, 0x0
    lwz r6, lbl_80367110(r0)
    lwz r5, 0x4(r4)
    rlwinm. r0, r6, 0, 27, 27
    lwz r4, 0x8(r4)
    xor r0, r4, r5
    and r4, r5, r0
    beq LAED54
    rlwinm. r0, r6, 0, 26, 26
    bne LAED54
    li r3, 0x1
    LAED54:
    clrlwi. r0, r3, 24
    bne LAED8C
    rlwinm. r0, r4, 0, 22, 23
    beq LAED8C
    lwz r4, 0x48(r31)
    mr r3, r31
    bl MoveWorkValueToEnd
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl StartSoundEffect
    mr r3, r31
    bl ProcClearCallback
    LAED8C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEDA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl FindWorkValue
    mr r4, r3
    mr r3, r31
    bl MoveWorkValueToEnd
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAEDE8
    rlwinm. r0, r4, 0, 26, 26
    bne LAEDE8
    li r3, 0x1
    LAEDE8:
    clrlwi. r0, r3, 24
    bne LAEE44
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAEE44
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    bl FindWorkValue
    mr r4, r3
    mr r3, r31
    bl MoveWorkValueToEnd
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl StartSoundEffect
    mr r3, r31
    bl ProcClearCallback
    LAEE44:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEE58(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r30, r3
    lwz r29, 0x54(r3)
    bl FindWorkValue
    mr r0, r3
    mr r3, r30
    mr r28, r0
    li r4, 0x9
    li r5, 0x0
    bl FindWorkValue
    mr r0, r3
    mr r3, r30
    mr r27, r0
    li r4, 0xa
    li r5, 0x0
    bl FindWorkValue
    mr r0, r3
    mr r3, r30
    mr r26, r0
    li r4, 0xb
    li r5, 0x0
    bl FindWorkValue
    mr r0, r3
    mr r3, r30
    mr r31, r0
    mr r4, r29
    bl fn_8014004C
    lha r7, 0xc(r28)
    li r0, 0x260
    mr r3, r30
    mr r4, r28
    sth r0, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r7, 0x16(r1)
    bl CreateBasesWindowSlideProcMode2
    cmplwi r27, 0x0
    beq LAEF28
    lha r7, 0xc(r27)
    li r0, 0x260
    mr r3, r30
    mr r4, r27
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl CreateBasesWindowSlideProcMode2
    LAEF28:
    cmplwi r26, 0x0
    beq LAEF54
    lha r7, 0xc(r26)
    li r0, 0x260
    mr r3, r30
    mr r4, r26
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl CreateBasesWindowSlideProcMode2
    LAEF54:
    lwz r3, 0x60(r30)
    cmplwi r3, 0x0
    beq LAEF94
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAEF8C
    cmplwi r3, 0x0
    beq LAEF8C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAEF8C:
    li r0, 0x0
    stw r0, 0x60(r30)
    LAEF94:
    cmplwi r31, 0x0
    beq LAEFC0
    lha r7, 0xc(r31)
    li r0, 0x260
    mr r3, r30
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl CreateBasesWindowSlideProcMode2
    LAEFC0:
    lwz r3, 0x64(r30)
    cmplwi r3, 0x0
    beq LAF000
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAEFF8
    cmplwi r3, 0x0
    beq LAEFF8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAEFF8:
    li r0, 0x0
    stw r0, 0x64(r30)
    LAF000:
    mr r3, r30
    li r4, 0x26
    bl ProcJumpToLabel
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AF020(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lbz r0, 0x8(r4)
    lwz r31, 0x64(r3)
    cmpwi r0, 0x81
    beq LAF060
    bge LAF130
    cmpwi r0, 0x80
    bge LAF0C0
    b LAF130
    LAF060:
    lwz r3, 0x54(r30)
    lwz r4, 0x48(r30)
    lha r0, 0x4e(r3)
    addi r31, r4, 0x60
    cmpwi r0, 0x7fff
    beq LAF088
    bl fn_8013AC54
    mr r4, r31
    bl fn_80094ABC
    b LAF0AC
    LAF088:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq LAF0AC
    lis r3, lbl_803200AC@ha
    mr r4, r31
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3C1C
    LAF0AC:
    lis r3, lbl_80330708@ha
    li r0, 0x1
    addi r3, r3, lbl_80330708@l
    stb r0, 0x51(r3)
    b LAF130
    LAF0C0:
    lha r6, 0xa(r31)
    li r0, 0x108
    mr r4, r31
    addi r5, r1, 0x8
    sth r6, 0x8(r1)
    li r6, 0x0
    sth r0, 0xa(r1)
    bl fn_801402A0
    li r0, 0x1
    stw r0, 0x3c(r31)
    lwz r3, 0x6c(r30)
    lwz r3, 0x2c(r3)
    bl fn_8011D79C
    mr r3, r30
    bl fn_801AFD60
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x70(r6)
    bl FindWorkValue
    cmplwi r3, 0x0
    beq LAF124
    mr r4, r31
    bl SetObjectText
    LAF124:
    mr r3, r30
    li r4, 0x18
    bl ProcJumpToLabel
    LAF130:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
