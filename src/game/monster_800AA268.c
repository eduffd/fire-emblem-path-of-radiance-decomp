
extern void ResolveMessageText(...);
extern void fn_800213D0(...);
extern void fn_80022748(...);
extern void fn_800227F8(...);
extern void fn_80022DAC(...);
extern void SetActiveMapGrid(...);
extern void fn_80028160(...);
extern void fn_800283C8(...);
extern void fn_8004A1F0(...);
extern void fn_8004A224(...);
extern void fn_80091A1C(...);
extern void fn_800AACDC(...);

extern unsigned char lbl_8026E770[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern int lbl_80367240;
extern int lbl_80367800;
extern char lbl_80367804;

asm void fn_800AA3C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lbz r0, lbl_80367804(r0)
    extsb. r0, r0
    bne LAA3E8
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80367800(r0)
    stb r0, lbl_80367804(r0)
    LAA3E8:
    lis r3, lbl_80330708@ha
    lis r4, lbl_802CA518@ha
    addi r3, r3, lbl_80330708@l
    lfs f1, 0x524(r3)
    addi r4, r4, lbl_802CA518@l
    lfs f0, 0x528(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r3, r3
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LAA450
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b LAA454
    LAA450:
    li r3, 0x0
    LAA454:
    lwz r0, lbl_80367800(r0)
    cmplw r0, r3
    beq LAA4E8
    lwz r4, lbl_80367240(r0)
    lwz r0, 0x4(r4)
    clrlwi. r0, r0, 28
    bne LAA48C
    lwz r4, 0x0(r4)
    lbz r0, 0x2(r4)
    extsb. r0, r0
    bne LAA48C
    lbz r0, 0x3(r4)
    extsb. r0, r0
    beq LAA4A4
    LAA48C:
    cmplwi r3, 0x0
    bne LAA4E8
    bl fn_8004A1F0
    li r0, 0x0
    stw r0, lbl_80367800(r0)
    b LAA4E8
    LAA4A4:
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0x9f(r4)
    extrwi r0, r0, 1, 25
    cmplwi r0, 0x1
    beq LAA4E8
    cmplwi r3, 0x0
    stw r3, lbl_80367800(r0)
    beq LAA4D8
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    bne LAA4E0
    LAA4D8:
    bl fn_8004A1F0
    b LAA4E8
    LAA4E0:
    bl fn_800AACDC
    bl fn_8004A224
    LAA4E8:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AA4F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq LAA5B0
    bl fn_80028160
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_802CA518@ha
    addi r5, r4, lbl_802EF4C8@l
    lbz r31, 0x11(r5)
    li r4, 0x8
    addi r3, r3, lbl_802CA518@l
    li r5, 0x0
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    bl SetActiveMapGrid
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x190(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    addi r3, r3, lbl_802CA518@l
    mr r6, r31
    li r7, 0x0
    li r8, 0x0
    bl fn_800213D0
    lis r3, lbl_8026E770@ha
    addi r3, r3, lbl_8026E770@l
    addi r3, r3, 0xce
    bl ResolveMessageText
    bl fn_80091A1C
    b LAA5D4
    LAA5B0:
    mr r4, r30
    bl fn_800283C8
    mr r3, r30
    bl fn_800AACDC
    lis r3, lbl_8026E770@ha
    addi r3, r3, lbl_8026E770@l
    addi r3, r3, 0xd9
    bl ResolveMessageText
    bl fn_80091A1C
    LAA5D4:
    bl fn_8004A224
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AA5F0(...) {
    nofralloc
    lis r4, lbl_802CA264@ha
    addi r4, r4, lbl_802CA264@l
    lwz r4, 0x0(r4)
    cmplwi r4, 0x0
    bne LAA60C
    li r3, 0x0
    blr
    LAA60C:
    cmplwi r3, 0x0
    beq LAA628
    lwz r5, 0x190(r3)
    lbz r0, 0x8(r5)
    cmplwi r0, 0x0
    beq LAA628
    li r3, 0x0
    LAA628:
    cmplwi r3, 0x0
    beq LAA75C
    lwz r0, 0x184(r3)
    cmplwi r0, 0x0
    mr r5, r0
    bne LAA644
    mr r5, r4
    LAA644:
    mr r3, r5
    b LAA698
    LAA64C:
    lwz r0, 0x1a0(r3)
    andi. r0, r0, 0x5
    beq LAA660
    li r0, 0x0
    b LAA68C
    LAA660:
    lhz r0, 0x1a4(r3)
    extrwi. r0, r0, 3, 22
    beq LAA674
    li r0, 0x0
    b LAA68C
    LAA674:
    lbz r0, 0x1a5(r3)
    clrlwi. r0, r0, 29
    beq LAA688
    li r0, 0x0
    b LAA68C
    LAA688:
    li r0, 0x1
    LAA68C:
    clrlwi. r0, r0, 24
    bnelr
    lwz r3, 0x184(r3)
    LAA698:
    cmplwi r3, 0x0
    bne LAA64C
    b LAA6F8
    LAA6A4:
    lwz r0, 0x1a0(r4)
    andi. r0, r0, 0x5
    beq LAA6B8
    li r0, 0x0
    b LAA6E4
    LAA6B8:
    lhz r0, 0x1a4(r4)
    extrwi. r0, r0, 3, 22
    beq LAA6CC
    li r0, 0x0
    b LAA6E4
    LAA6CC:
    lbz r0, 0x1a5(r4)
    clrlwi. r0, r0, 29
    beq LAA6E0
    li r0, 0x0
    b LAA6E4
    LAA6E0:
    li r0, 0x1
    LAA6E4:
    clrlwi. r0, r0, 24
    beq LAA6F4
    mr r3, r4
    blr
    LAA6F4:
    lwz r4, 0x184(r4)
    LAA6F8:
    cmplw r4, r5
    bne LAA6A4
    b LAA764
    b LAA75C
    LAA708:
    lwz r0, 0x1a0(r4)
    andi. r0, r0, 0x5
    beq LAA71C
    li r0, 0x0
    b LAA748
    LAA71C:
    lhz r0, 0x1a4(r4)
    extrwi. r0, r0, 3, 22
    beq LAA730
    li r0, 0x0
    b LAA748
    LAA730:
    lbz r0, 0x1a5(r4)
    clrlwi. r0, r0, 29
    beq LAA744
    li r0, 0x0
    b LAA748
    LAA744:
    li r0, 0x1
    LAA748:
    clrlwi. r0, r0, 24
    beq LAA758
    mr r3, r4
    blr
    LAA758:
    lwz r4, 0x184(r4)
    LAA75C:
    cmplwi r4, 0x0
    bne LAA708
    LAA764:
    li r3, 0x0
    blr
}
