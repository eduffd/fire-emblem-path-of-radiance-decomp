

extern void DestroyString(...);
extern void ConstructString(...);
extern void ConcatString(...);
extern void fn_800D6F0C(...);
extern void fn_800D6F34(...);
extern void fn_800D75FC(...);
extern void fn_800D764C(...);
extern void fn_800E3F48(...);
extern void fn_800E3F54(...);
extern void fn_800E4078(...);
extern void fn_800E4110(...);

extern unsigned char lbl_80270F68[];
extern unsigned char lbl_8028DDB8[];

asm void fn_800D7060(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r7, lbl_80270F68@ha
    stw r0, 0x94(r1)
    addi r0, r7, lbl_80270F68@l
    stw r31, 0x8c(r1)
    mr r31, r3
    addi r3, r1, 0x68
    stw r30, 0x88(r1)
    mr r30, r6
    stw r29, 0x84(r1)
    mr r29, r5
    addi r5, r1, 0x1c
    stw r28, 0x80(r1)
    mr r28, r4
    mr r4, r0
    bl ConstructString
    lis r4, lbl_80270F68@ha
    addi r3, r1, 0x5c
    addi r5, r4, lbl_80270F68@l
    addi r4, r1, 0x68
    addi r5, r5, 0x7
    bl ConcatString
    lis r4, lbl_80270F68@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_80270F68@l
    addi r5, r1, 0x18
    addi r4, r4, 0x10
    bl ConstructString
    mr r3, r31
    mr r4, r28
    mr r5, r29
    mr r6, r30
    addi r7, r1, 0x5c
    addi r8, r1, 0x50
    bl fn_800D764C
    addi r3, r1, 0x50
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x5c
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x68
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_8028DDB8@ha
    lis r4, lbl_80270F68@ha
    addi r0, r3, lbl_8028DDB8@l
    addi r3, r1, 0x44
    addi r4, r4, lbl_80270F68@l
    stw r0, 0xc(r31)
    addi r4, r4, 0x15
    addi r5, r1, 0x14
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x44
    bl fn_800D75FC
    stw r3, 0x424(r31)
    addi r3, r1, 0x44
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80270F68@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_80270F68@l
    addi r5, r1, 0x10
    addi r4, r4, 0x1f
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x38
    bl fn_800D75FC
    stw r3, 0x428(r31)
    addi r3, r1, 0x38
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80270F68@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_80270F68@l
    addi r5, r1, 0xc
    addi r4, r4, 0x28
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x2c
    bl fn_800D75FC
    stw r3, 0x42c(r31)
    li r4, -0x1
    stw r3, 0x418(r31)
    addi r3, r1, 0x2c
    bl DestroyString
    lis r4, lbl_80270F68@ha
    addi r3, r1, 0x20
    addi r4, r4, lbl_80270F68@l
    addi r5, r1, 0x8
    addi r4, r4, 0x2e
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x20
    bl fn_800D75FC
    stw r3, 0x430(r31)
    li r4, -0x1
    stw r3, 0x41c(r31)
    addi r3, r1, 0x20
    bl DestroyString
    lis r3, fn_800D6F34@ha
    lwz r4, 0x42c(r31)
    addi r0, r3, fn_800D6F34@l
    lis r3, fn_800D6F0C@ha
    stw r0, 0xa4(r4)
    addi r0, r3, fn_800D6F0C@l
    lwz r3, 0x430(r31)
    stw r0, 0xa4(r3)
    lwz r0, 0x42c(r31)
    stw r0, 0x14(r31)
    lwz r0, 0x42c(r31)
    stw r0, 0x414(r31)
    lwz r3, 0x414(r31)
    bl fn_800E3F54
    lwz r0, 0x94(r1)
    mr r3, r31
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    lwz r28, 0x80(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800D7254(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    rlwinm. r0, r4, 0, 23, 23
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r3
    mr r29, r5
    li r30, 0x0
    li r31, 0x0
    bne Ld72bc
    clrlwi. r0, r6, 31
    beq Ld7290
    li r31, -0x1
    b Ld72bc
    Ld7290:
    rlwinm. r0, r6, 0, 30, 30
    beq Ld72a0
    li r31, 0x1
    b Ld72bc
    Ld72a0:
    rlwinm. r0, r6, 0, 28, 28
    beq Ld72b0
    li r30, -0x1
    b Ld72bc
    Ld72b0:
    rlwinm. r0, r6, 0, 29, 29
    beq Ld72bc
    li r30, 0x1
    Ld72bc:
    cmpwi r31, 0x0
    bne Ld72cc
    cmpwi r30, 0x0
    beq Ld744c
    Ld72cc:
    lwz r3, 0x414(r27)
    cmplwi r3, 0x0
    beq Ld72dc
    bl fn_800E3F48
    Ld72dc:
    lwz r0, 0x14(r27)
    cmplwi r0, 0x0
    bne Ld72f4
    li r0, 0x0
    stw r0, 0x414(r27)
    b Ld744c
    Ld72f4:
    lwz r0, 0x0(r27)
    add r0, r0, r31
    stw r0, 0x0(r27)
    lwz r0, 0x0(r27)
    cmpwi r0, 0x0
    bge Ld7314
    li r0, 0xf
    stw r0, 0x0(r27)
    Ld7314:
    lwz r0, 0x0(r27)
    cmpwi r0, 0x10
    blt Ld7328
    li r0, 0x0
    stw r0, 0x0(r27)
    Ld7328:
    lwz r0, 0x4(r27)
    add r0, r0, r30
    stw r0, 0x4(r27)
    lwz r0, 0x4(r27)
    cmpwi r0, 0x0
    bge Ld7348
    li r0, 0xf
    stw r0, 0x4(r27)
    Ld7348:
    lwz r0, 0x4(r27)
    cmpwi r0, 0x10
    blt Ld735c
    li r0, 0x0
    stw r0, 0x4(r27)
    Ld735c:
    cmpwi r31, 0x0
    beq Ld7400
    li r4, 0x0
    b Ld7388
    Ld736c:
    lwz r0, 0x0(r27)
    add r0, r0, r31
    stw r0, 0x0(r27)
    lwz r0, 0x0(r27)
    cmpwi r0, 0x10
    blt Ld7388
    stw r4, 0x0(r27)
    Ld7388:
    lwz r3, 0x4(r27)
    lwz r0, 0x0(r27)
    slwi r3, r3, 6
    slwi r0, r0, 2
    add r3, r3, r0
    addi r0, r3, 0x14
    lwzx r0, r27, r0
    cmplwi r0, 0x0
    beq Ld736c
    b Ld7424
    b Ld7400
    Ld73b4:
    cmpwi r4, 0x0
    beq Ld73cc
    lwz r3, 0x0(r27)
    subi r0, r3, 0x1
    stw r0, 0x0(r27)
    b Ld7400
    Ld73cc:
    lwz r0, 0x4(r27)
    add r0, r0, r30
    stw r0, 0x4(r27)
    lwz r0, 0x4(r27)
    cmpwi r0, 0x0
    bge Ld73ec
    li r0, 0xf
    stw r0, 0x4(r27)
    Ld73ec:
    lwz r0, 0x4(r27)
    cmpwi r0, 0x10
    blt Ld7400
    li r0, 0x0
    stw r0, 0x4(r27)
    Ld7400:
    lwz r0, 0x4(r27)
    lwz r4, 0x0(r27)
    slwi r3, r0, 6
    slwi r0, r4, 2
    add r3, r3, r0
    addi r0, r3, 0x14
    lwzx r0, r27, r0
    cmplwi r0, 0x0
    beq Ld73b4
    Ld7424:
    lwz r3, 0x4(r27)
    lwz r0, 0x0(r27)
    slwi r3, r3, 6
    add r3, r27, r3
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r0, 0x14(r3)
    stw r0, 0x414(r27)
    lwz r3, 0x414(r27)
    bl fn_800E3F54
    Ld744c:
    rlwinm. r0, r29, 0, 23, 23
    beq Ld7474
    lwz r3, 0x414(r27)
    cmplwi r3, 0x0
    beq Ld746c
    li r4, 0x0
    li r5, 0x0
    bl fn_800E4110
    Ld746c:
    li r0, 0x1
    stb r0, 0x8(r27)
    Ld7474:
    cmplwi r28, 0x0
    bne Ld74a8
    lbz r0, 0x8(r27)
    cmplwi r0, 0x0
    beq Ld74a0
    lwz r3, 0x414(r27)
    cmplwi r3, 0x0
    beq Ld74a0
    li r4, 0x0
    li r5, 0x0
    bl fn_800E4078
    Ld74a0:
    li r0, 0x0
    stb r0, 0x8(r27)
    Ld74a8:
    rlwinm. r0, r29, 0, 22, 22
    beq Ld74c8
    lwz r3, 0x41c(r27)
    cmplwi r3, 0x0
    beq Ld74c8
    li r4, 0x0
    li r5, 0x0
    bl fn_800E4078
    Ld74c8:
    rlwinm. r0, r29, 0, 19, 19
    beq Ld74e8
    lwz r3, 0x418(r27)
    cmplwi r3, 0x0
    beq Ld74e8
    li r4, 0x0
    li r5, 0x0
    bl fn_800E4078
    Ld74e8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
