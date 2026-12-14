/* game/btlanm_8004C148.s tail band whole-unit transcription (lane d50-qa).
   .text 0x8004FA88-0x8004FE90, 3 fns. nofralloc register-asm functions
   (rows 2175/2176/2185/2189 recipe) transcribed verbatim from the DOL
   slice in written order; scheduler never runs over asm-function bodies.
   sda21 reads go named-external as scalar externs; wall fns
   (fn_8004EB14/F128/F5EC reading the unowned .sdata word lbl_80366DC8)
   stay in the residual .s.*/

extern void fn_800056A0(...);
extern void fn_800056CC(...);
extern void fn_8000D354(...);
extern void fn_80037D54(...);
extern void fn_8004ABD4(...);
extern void fn_8004AFD4(...);
extern void fn_8004B158(...);
extern void fn_8004B1A0(...);
extern void fn_8005BA10(...);
extern void fn_8005C144(...);
extern void fn_8005C8B4(...);
extern void fn_80105BC0(...);
extern void sprintf(...);

extern float lbl_80368FCC;
extern char lbl_8026AB18[];

asm void fn_8004FA88(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r27, r3
    mr r31, r4
    lbz r30, 0x16c(r3)
    extsb. r30, r30
    blt L8004FAB0
    b L8004FAC0
    L8004FAB0:
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    mr r30, r3
    L8004FAC0:
    lbz r0, 0x3(r27)
    lwz r28, 0x18c(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq L8004FAEC
    lwz r3, 0xc(r28)
    cmplwi r3, 0x0
    beq L8004FAE4
    bl fn_8000D354
    b L8004FAE8
    L8004FAE4:
    li r3, 0x0
    L8004FAE8:
    mr r28, r3
    L8004FAEC:
    addi r3, r27, 0x1bc
    li r29, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004FB20
    addi r3, r28, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004FB38
    li r29, 0x1
    b L8004FB38
    L8004FB20:
    addi r3, r28, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004FB38
    li r29, 0x1
    L8004FB38:
    lwz r3, 0x188(r27)
    slwi r0, r29, 2
    add r3, r3, r0
    lwz r29, 0x5c(r3)
    cmplwi r29, 0x0
    bne L8004FB54
    lwz r29, 0x18(r28)
    L8004FB54:
    cmplwi r29, 0x0
    bne L8004FB70
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r29, r3, 0x52
    L8004FB70:
    cmplwi r29, 0x0
    beq L8004FB84
    lbz r0, 0x0(r29)
    extsb. r0, r0
    bne L8004FB98
    L8004FB84:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004FC50
    L8004FB98:
    mr r3, r30
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r29
    addi r3, r1, 0x8
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    mr. r30, r3
    bne L8004FBEC
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004FC50
    L8004FBEC:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004FC4C
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004FC50
    L8004FC4C:
    mr r3, r30
    L8004FC50:
    mr r4, r31
    bl fn_8004AFD4
    bl fn_8005BA10
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8004FC70(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r27, r3
    mr r31, r4
    lbz r30, 0x16c(r3)
    extsb. r30, r30
    blt L8004FC98
    b L8004FCA8
    L8004FC98:
    bl fn_80037D54
    li r4, 0x0
    bl fn_8004ABD4
    mr r30, r3
    L8004FCA8:
    lbz r0, 0x3(r27)
    lwz r28, 0x18c(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq L8004FCD4
    lwz r3, 0xc(r28)
    cmplwi r3, 0x0
    beq L8004FCCC
    bl fn_8000D354
    b L8004FCD0
    L8004FCCC:
    li r3, 0x0
    L8004FCD0:
    mr r28, r3
    L8004FCD4:
    addi r3, r27, 0x1bc
    li r29, 0x0
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004FD08
    addi r3, r28, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004FD20
    li r29, 0x1
    b L8004FD20
    L8004FD08:
    addi r3, r28, 0x1c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004FD20
    li r29, 0x1
    L8004FD20:
    lwz r3, 0x188(r27)
    slwi r0, r29, 2
    add r3, r3, r0
    lwz r29, 0x5c(r3)
    cmplwi r29, 0x0
    bne L8004FD3C
    lwz r29, 0x18(r28)
    L8004FD3C:
    cmplwi r29, 0x0
    bne L8004FD58
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r29, r3, 0x52
    L8004FD58:
    cmplwi r29, 0x0
    beq L8004FD6C
    lbz r0, 0x0(r29)
    extsb. r0, r0
    bne L8004FD80
    L8004FD6C:
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004FE38
    L8004FD80:
    mr r3, r30
    bl fn_8004B1A0
    lis r4, lbl_8026AB18@ha
    mr r6, r3
    addi r4, r4, lbl_8026AB18@l
    mr r5, r29
    addi r3, r1, 0x8
    addi r4, r4, 0x5f
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    mr. r30, r3
    bne L8004FDD4
    li r3, 0x0
    bl fn_800056A0
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004FE38
    L8004FDD4:
    bl fn_8004B158
    lis r4, lbl_8026AB18@ha
    mr r5, r3
    addi r4, r4, lbl_8026AB18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x64
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L8004FE34
    lis r3, lbl_8026AB18@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x67
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026AB18@ha
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x53
    bl fn_8000D354
    b L8004FE38
    L8004FE34:
    mr r3, r30
    L8004FE38:
    mr r4, r31
    bl fn_8004AFD4
    bl fn_8005C8B4
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8004FE58(...) {
    nofralloc
    li r4, 0x0
    li r0, -0x1
    stb r4, 0x3(r3)
    lfs f0, lbl_80368FCC(r0)
    sth r4, 0x15c(r3)
    sth r4, 0x0(r3)
    sth r0, 0x16e(r3)
    stb r0, 0x16d(r3)
    stb r0, 0x16c(r3)
    stfs f0, 0x170(r3)
    stfs f0, 0x174(r3)
    stfs f0, 0x178(r3)
    stw r4, 0x17c(r3)
    blr
}
