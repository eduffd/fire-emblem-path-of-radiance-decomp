
extern void ProcJumpToLabel(...);
extern void ProcClearCallback(...);
extern void fn_8003BE50(...);
extern void fn_8003C15C(...);
extern void fn_80091D74(...);
extern void HasSkill(...);
extern void fn_8011D79C(...);
extern void fn_8013FE0C(...);
extern void MoveWorkValueToEnd(...);
extern void FindWorkValue(...);
extern void fn_80140304(...);
extern void StartSoundEffect(...);
extern void SetObjectText(...);
extern void fn_80183BE4(...);

extern unsigned char lbl_8027A360[];
extern unsigned char BMapMenuState[];
extern int lbl_80367110;
extern int lbl_80367240;
extern unsigned short lbl_80367A58;

asm void fn_80193E5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x14(r1)
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x4(r3)
    bl fn_8003BE50
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80193E88(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, BMapMenuState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, BMapMenuState@l
    li r4, 0x9
    lwz r31, 0x4(r3)
    addi r3, r31, 0x1bc
    bl HasSkill
    clrlwi. r0, r3, 24
    beq L93ed0
    ori r0, r30, 0x1
    clrlwi r30, r0, 24
    L93ed0:
    mr r3, r31
    bl fn_80091D74
    clrlwi. r0, r3, 24
    beq L93ee8
    ori r0, r30, 0x2
    clrlwi r30, r0, 24
    L93ee8:
    clrlwi r0, r30, 24
    cmpwi r0, 0x3
    beq L93efc
    bge L93f14
    b L93f14
    L93efc:
    mr r3, r31
    bl fn_8003C15C
    mr r3, r29
    li r4, 0x6
    bl ProcJumpToLabel
    b L93f20
    L93f14:
    mr r3, r31
    mr r4, r29
    bl fn_80183BE4
    L93f20:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80193F3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8013FE0C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80193F5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 28, 26
    sth r0, lbl_80367A58(r0)
    beq L93fcc
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L93fc0
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L93fb8
    cmplwi r3, 0x0
    beq L93fb8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L93fb8:
    li r0, 0x0
    stw r0, 0x40(r31)
    L93fc0:
    mr r3, r31
    li r4, 0x0
    bl fn_80140304
    L93fcc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80193FE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L94010
    rlwinm. r0, r4, 0, 26, 26
    bne L94010
    li r3, 0x1
    L94010:
    clrlwi. r0, r3, 24
    bne L94050
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq L94050
    lis r3, lbl_8027A360@ha
    li r4, 0x64
    addi r3, r3, lbl_8027A360@l
    addi r3, r3, 0x17c
    bl StartSoundEffect
    mr r3, r31
    bl ProcClearCallback
    L94050:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80194064(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x44(r3)
    lwz r3, 0x20(r3)
    bl fn_8011D79C
    lwz r6, 0x44(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x34(r6)
    bl FindWorkValue
    cmplwi r3, 0x0
    beq L940ac
    mr r4, r31
    bl SetObjectText
    L940ac:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801940C0(...) {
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
    beq L94108
    rlwinm. r0, r4, 0, 26, 26
    bne L94108
    li r3, 0x1
    L94108:
    clrlwi. r0, r3, 24
    bne L94160
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq L94160
    lwz r4, 0x40(r31)
    mr r3, r31
    bl MoveWorkValueToEnd
    lwz r3, 0x44(r31)
    lwz r3, 0x1c(r3)
    bl fn_8011D79C
    lis r3, lbl_8027A360@ha
    li r4, 0x64
    addi r3, r3, lbl_8027A360@l
    addi r3, r3, 0x17c
    bl StartSoundEffect
    mr r3, r31
    bl ProcClearCallback
    L94160:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
