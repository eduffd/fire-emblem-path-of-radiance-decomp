extern void ProcJumpToLabel(...);
extern void ProcClearCallback(...);
extern void fn_8011D79C(...);
extern void fn_8013AC54(...);
extern void fn_8013AD70(...);
extern void FindWorkValue(...);
extern void fn_80140304(...);
extern void StartSoundEffect(...);
extern void SetObjectText(...);
extern void fn_80193C3C(...);

extern unsigned char lbl_80279DF0[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;
extern unsigned short lbl_80367A58;

asm void fn_80190F34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 28, 26
    sth r0, lbl_80367A58(r0)
    beq L910A0
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq L90F98
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L90F90
    cmplwi r3, 0x0
    beq L90F90
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L90F90:
    li r0, 0x0
    stw r0, 0x4c(r31)
    L90F98:
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq L90FD8
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L90FD0
    cmplwi r3, 0x0
    beq L90FD0
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L90FD0:
    li r0, 0x0
    stw r0, 0x50(r31)
    L90FD8:
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq L91018
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L91010
    cmplwi r3, 0x0
    beq L91010
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L91010:
    li r0, 0x0
    stw r0, 0x54(r31)
    L91018:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L91058
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L91050
    cmplwi r3, 0x0
    beq L91050
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L91050:
    li r0, 0x0
    stw r0, 0x58(r31)
    L91058:
    addic. r0, r31, 0x40
    beq L91094
    addic. r0, r31, 0x40
    beq L91094
    addic. r0, r31, 0x40
    beq L91094
    addi r7, r31, 0x44
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x40
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x48(r31)
    stw r0, 0xc(r1)
    bl fn_80193C3C
    L91094:
    mr r3, r31
    li r4, 0x0
    bl fn_80140304
    L910A0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801910B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L910E4
    rlwinm. r0, r4, 0, 26, 26
    bne L910E4
    li r3, 0x1
    L910E4:
    clrlwi. r0, r3, 24
    bne L91124
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq L91124
    lis r3, lbl_80279DF0@ha
    li r4, 0x64
    addi r3, r3, lbl_80279DF0@l
    addi r3, r3, 0x4ac
    bl StartSoundEffect
    mr r3, r31
    bl ProcClearCallback
    L91124:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80191138(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x68(r3)
    lwz r3, 0x40(r3)
    bl fn_8011D79C
    lwz r6, 0x68(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x58(r6)
    bl FindWorkValue
    cmplwi r3, 0x0
    beq L91180
    mr r4, r31
    bl SetObjectText
    L91180:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80191194(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x5
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x50(r3)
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
    lbz r4, 0x5d(r29)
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

asm void fn_80191224(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x5
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r31, 0x50(r3)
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