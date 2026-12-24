extern void ProcJumpToLabel(...);
extern void ProcClearCallback(...);
extern void fn_8011D79C(...);
extern void fn_8013AC54(...);
extern void fn_8013AD70(...);
extern void FindWorkValue(...);
extern void fn_80140304(...);
extern void StartSoundEffect(...);
extern void SetObjectText(...);

extern unsigned char lbl_8027BD18[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;
extern unsigned short lbl_80367A58;

asm void fn_801AE4B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 28, 26
    sth r0, lbl_80367A58(r0)
    beq LAE728
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq LAE51C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAE514
    cmplwi r3, 0x0
    beq LAE514
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAE514:
    li r0, 0x0
    stw r0, 0x40(r31)
    LAE51C:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq LAE55C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAE554
    cmplwi r3, 0x0
    beq LAE554
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAE554:
    li r0, 0x0
    stw r0, 0x44(r31)
    LAE55C:
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    beq LAE59C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAE594
    cmplwi r3, 0x0
    beq LAE594
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAE594:
    li r0, 0x0
    stw r0, 0x48(r31)
    LAE59C:
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq LAE5DC
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAE5D4
    cmplwi r3, 0x0
    beq LAE5D4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAE5D4:
    li r0, 0x0
    stw r0, 0x4c(r31)
    LAE5DC:
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq LAE61C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAE614
    cmplwi r3, 0x0
    beq LAE614
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAE614:
    li r0, 0x0
    stw r0, 0x50(r31)
    LAE61C:
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq LAE65C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAE654
    cmplwi r3, 0x0
    beq LAE654
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAE654:
    li r0, 0x0
    stw r0, 0x54(r31)
    LAE65C:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq LAE69C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAE694
    cmplwi r3, 0x0
    beq LAE694
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAE694:
    li r0, 0x0
    stw r0, 0x58(r31)
    LAE69C:
    lwz r3, 0x60(r31)
    cmplwi r3, 0x0
    beq LAE6DC
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAE6D4
    cmplwi r3, 0x0
    beq LAE6D4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAE6D4:
    li r0, 0x0
    stw r0, 0x60(r31)
    LAE6DC:
    lwz r3, 0x64(r31)
    cmplwi r3, 0x0
    beq LAE71C
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAE714
    cmplwi r3, 0x0
    beq LAE714
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAE714:
    li r0, 0x0
    stw r0, 0x64(r31)
    LAE71C:
    mr r3, r31
    li r4, 0x0
    bl fn_80140304
    LAE728:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AE73C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq LAE76C
    rlwinm. r0, r4, 0, 26, 26
    bne LAE76C
    li r3, 0x1
    LAE76C:
    clrlwi. r0, r3, 24
    bne LAE7AC
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAE7AC
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl StartSoundEffect
    mr r3, r31
    bl ProcClearCallback
    LAE7AC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AE7C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x6c(r3)
    lwz r3, 0x50(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x88(r6)
    bl FindWorkValue
    cmplwi r3, 0x0
    beq LAE808
    mr r4, r31
    bl SetObjectText
    LAE808:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AE81C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x6c(r3)
    lwz r3, 0x58(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x88(r6)
    bl FindWorkValue
    cmplwi r3, 0x0
    beq LAE864
    mr r4, r31
    bl SetObjectText
    LAE864:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AE878(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0xa
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x54(r3)
    bl FindWorkValue
    lis r4, lbl_80330708@ha
    mr r0, r3
    addi r4, r4, lbl_80330708@l
    mr r3, r31
    lwz r4, 0xb0(r4)
    mr r30, r0
    bl fn_8013AD70
    mr r3, r31
    bl fn_8013AC54
    lwz r12, 0x0(r30)
    mr r4, r3
    mr r3, r30
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lbz r4, 0x68(r29)
    mr r3, r29
    bl ProcJumpToLabel
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AE908(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0xa
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r31, 0x54(r3)
    bl FindWorkValue
    lis r4, lbl_80330708@ha
    mr r0, r3
    addi r4, r4, lbl_80330708@l
    mr r3, r31
    lwz r4, 0xac(r4)
    mr r30, r0
    bl fn_8013AD70
    mr r3, r31
    bl fn_8013AC54
    lwz r12, 0x0(r30)
    mr r4, r3
    mr r3, r30
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
