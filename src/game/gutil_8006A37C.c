

extern void fn_8006049C(...);
extern void fn_800604C8(...);
extern void fn_800604F4(...);
extern void fn_80060520(...);
extern void fn_800605E0(...);
extern void fn_80060638(...);
extern void fn_80060664(...);
extern void fn_80060690(...);
extern void fn_80066D00(...);
extern void GXSetFogFromParam(...);
extern void fn_80067FDC(...);
extern void fn_80068548(...);
extern void fn_80068D84(...);
extern void fn_80069C98(...);
extern void fn_8006A6C8(...);
extern void fn_8006A930(...);
extern void fn_8006B39C(...);
extern void fn_8006C2A4(...);
extern void fn_8006C748(...);
extern void fn_8006DA64(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void MatrixMultiply(...);
extern void fn_802020F0(...);
extern void fn_80202238(...);
extern void BuildAxisRotationMatrix(...);
extern void fn_802024D0(...);
extern void BuildTranslationMatrix(...);
extern void BuildScaleMatrix(...);
extern void MatrixTransformPoint(...);
extern void fn_802031A8(...);
extern void fn_802031E8(...);
extern void fn_80203270(...);
extern void fn_80203290(...);
extern void fn_802033AC(...);
extern void GXCallDisplayList(...);
extern void GXClearVtxDesc(...);
extern void GXLoadNrmMtxImm(...);
extern void GXLoadPosMtxImm(...);
extern void GXSetAlphaCompare(...);
extern void GXSetAlphaUpdate(...);
extern void GXSetArray(...);
extern void GXSetBlendMode(...);
extern void GXSetColorUpdate(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetVtxAttrFmtv(...);
extern void GXSetVtxDescv(...);
extern void GXSetZCompLoc(...);
extern void GXSetZMode(...);
extern void acos(...);
extern void atan(...);

extern float lbl_80369298;
extern float lbl_8036929C;
extern float lbl_803692A0;
extern float lbl_803692A4;
extern float lbl_803692A8;
extern int lbl_80367308;
extern int lbl_8036730C;
extern char jumptable_80285F54[];
extern char jumptable_80285F78[];
extern char jumptable_80285F9C[];
extern char jumptable_80285FC0[];
extern char lbl_80285F40[];
extern char lbl_8026B888[];
extern char lbl_8026B8AC[];

asm void fn_8006A384(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stw r31, 0xfc(r1)
    stw r30, 0xf8(r1)
    mr r30, r3
    lwz r31, lbl_80367308(r0)
    lwz r0, 0xc(r31)
    cmplwi r0, 0x8
    bgt L8006A604
    lis r3, jumptable_80285F54@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285F54@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006A618
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006A618
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006A618
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006A618
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006A618
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006A618
    lfs f1, 0x28(r31)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r31)
    lfs f3, 0x30(r31)
    bl BuildScaleMatrix
    lfs f1, 0x10(r31)
    addi r3, r1, 0x38
    lfs f2, 0x14(r31)
    lfs f3, 0x18(r31)
    bl BuildTranslationMatrix
    addi r3, r31, 0x10
    addi r4, r1, 0x68
    bl fn_802033AC
    mr r5, r30
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    bl MatrixMultiply
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x68
    bl MatrixMultiply
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x38
    bl MatrixMultiply
    b L8006A680
    mr r4, r30
    addi r3, r31, 0x10
    bl fn_80201FF0
    b L8006A680
    L8006A604:
    lis r3, lbl_8026B8AC@ha
    li r4, 0xb8
    addi r3, r3, lbl_8026B8AC@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L8006A618:
    lfs f1, 0x28(r31)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r31)
    lfs f3, 0x30(r31)
    bl BuildScaleMatrix
    lfs f1, 0x10(r31)
    addi r3, r1, 0x38
    lfs f2, 0x14(r31)
    lfs f3, 0x18(r31)
    bl BuildTranslationMatrix
    mr r5, r30
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    bl MatrixMultiply
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x98
    bl MatrixMultiply
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0xc8
    bl MatrixMultiply
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x38
    bl MatrixMultiply
    L8006A680:
    lwz r3, lbl_8036730C(r0)
    lhz r0, 0x8(r3)
    clrlwi. r0, r0, 30
    bne L8006A6B0
    lha r0, 0xc(r3)
    mr r3, r30
    lwz r4, lbl_80367308(r0)
    mr r5, r30
    mulli r0, r0, 0x30
    lwz r4, 0x60(r4)
    add r4, r4, r0
    bl MatrixMultiply
    L8006A6B0:
    lwz r0, 0x104(r1)
    lwz r31, 0xfc(r1)
    lwz r30, 0xf8(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_8006A6C8(...) {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    clrlwi. r0, r3, 31
    stw r31, 0x29c(r1)
    addi r31, r1, 0x8
    stw r30, 0x298(r1)
    addi r30, r1, 0xe0
    stw r29, 0x294(r1)
    mr r29, r6
    stw r28, 0x290(r1)
    mr r28, r3
    beq L8006A710
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x8(r1)
    addi r31, r31, 0x8
    stw r0, 0xc(r1)
    L8006A710:
    rlwinm. r0, r28, 0, 22, 22
    beq L8006A744
    li r6, 0x9
    li r3, 0x3
    stw r6, 0x0(r31)
    li r0, 0x1
    addi r30, r30, 0x10
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stw r6, 0xe0(r1)
    stw r0, 0xe4(r1)
    stw r3, 0xe8(r1)
    stb r4, 0xec(r1)
    L8006A744:
    rlwinm. r0, r28, 0, 21, 21
    beq L8006A790
    li r6, 0xa
    clrlwi. r0, r7, 24
    stw r6, 0x0(r31)
    li r3, 0x3
    li r0, 0x0
    stw r6, 0x0(r30)
    stw r3, 0x4(r31)
    stw r0, 0x4(r30)
    beq L8006A77C
    stw r3, 0x8(r30)
    stb r4, 0xc(r30)
    b L8006A788
    L8006A77C:
    li r0, 0x1
    stw r0, 0x8(r30)
    stb r5, 0xc(r30)
    L8006A788:
    addi r30, r30, 0x10
    addi r31, r31, 0x8
    L8006A790:
    rlwinm. r0, r28, 0, 20, 20
    beq L8006A7D8
    li r6, 0x19
    clrlwi. r0, r7, 24
    stw r6, 0x0(r31)
    li r3, 0x3
    li r0, 0x1
    stw r6, 0x0(r30)
    stw r3, 0x4(r31)
    stw r0, 0x4(r30)
    beq L8006A7C8
    stw r3, 0x8(r30)
    stb r4, 0xc(r30)
    b L8006A7D0
    L8006A7C8:
    stw r0, 0x8(r30)
    stb r5, 0xc(r30)
    L8006A7D0:
    addi r30, r30, 0x10
    addi r31, r31, 0x8
    L8006A7D8:
    rlwinm. r0, r28, 0, 19, 19
    beq L8006A81C
    li r6, 0xb
    li r3, 0x1
    stw r6, 0x0(r30)
    li r4, 0x5
    li r5, 0x3
    li r0, 0x0
    stw r3, 0x4(r30)
    li r3, 0x1
    stw r6, 0x0(r31)
    stw r4, 0x8(r30)
    stw r5, 0x4(r31)
    addi r31, r31, 0x8
    stb r0, 0xc(r30)
    addi r30, r30, 0x10
    bl GXSetNumChans
    L8006A81C:
    rlwinm. r0, r28, 0, 17, 17
    beq L8006A850
    li r4, 0xd
    li r0, 0x1
    stw r4, 0x0(r30)
    li r3, 0x3
    stw r0, 0x4(r30)
    stw r4, 0x0(r31)
    stw r3, 0x8(r30)
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stb r29, 0xc(r30)
    addi r30, r30, 0x10
    L8006A850:
    rlwinm. r0, r28, 0, 16, 16
    beq L8006A884
    li r4, 0xe
    li r0, 0x1
    stw r4, 0x0(r30)
    li r3, 0x3
    stw r0, 0x4(r30)
    stw r4, 0x0(r31)
    stw r3, 0x8(r30)
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stb r29, 0xc(r30)
    addi r30, r30, 0x10
    L8006A884:
    rlwinm. r0, r28, 0, 15, 15
    beq L8006A8B8
    li r4, 0xf
    li r0, 0x1
    stw r4, 0x0(r30)
    li r3, 0x3
    stw r0, 0x4(r30)
    stw r4, 0x0(r31)
    stw r3, 0x8(r30)
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stb r29, 0xc(r30)
    addi r30, r30, 0x10
    L8006A8B8:
    rlwinm. r0, r28, 0, 14, 14
    beq L8006A8EC
    li r4, 0x10
    li r0, 0x1
    stw r4, 0x0(r30)
    li r3, 0x3
    stw r0, 0x4(r30)
    stw r4, 0x0(r31)
    stw r3, 0x8(r30)
    stw r3, 0x4(r31)
    addi r31, r31, 0x8
    stb r29, 0xc(r30)
    addi r30, r30, 0x10
    L8006A8EC:
    li r0, 0xff
    stw r0, 0x0(r31)
    stw r0, 0x0(r30)
    bl GXClearVtxDesc
    addi r3, r1, 0x8
    bl GXSetVtxDescv
    addi r4, r1, 0xe0
    li r3, 0x0
    bl GXSetVtxAttrFmtv
    lwz r0, 0x2a4(r1)
    lwz r31, 0x29c(r1)
    lwz r30, 0x298(r1)
    lwz r29, 0x294(r1)
    lwz r28, 0x290(r1)
    mtlr r0
    addi r1, r1, 0x2a0
    blr
}

asm void fn_8006A930(...) {
    nofralloc
    stwu r1, -0x5c0(r1)
    mflr r0
    stw r0, 0x5c4(r1)
    stfd f31, 0x5b0(r1)
    psq_st f31, 0x5b8(r1), 0, 0
    stmw r21, 0x584(r1)
    lis r6, lbl_8026B888@ha
    mr r22, r4
    mr r21, r3
    mr r23, r5
    mr r3, r22
    addi r31, r6, lbl_8026B888@l
    bl fn_80060690
    li r0, -0x1
    lis r3, lbl_80285F40@ha
    addi r26, r1, 0x80
    sth r0, 0x80(r1)
    addi r29, r3, lbl_80285F40@l
    addi r27, r22, 0x10
    sth r0, 0x82(r1)
    mr r28, r26
    li r24, 0x0
    sth r0, 0x84(r1)
    sth r0, 0x86(r1)
    sth r0, 0x88(r1)
    sth r0, 0x8a(r1)
    sth r0, 0x8c(r1)
    sth r0, 0x8e(r1)
    sth r0, 0x90(r1)
    sth r0, 0x92(r1)
    b L8006B370
    L8006A9AC:
    lwz r0, 0x10(r21)
    clrlwi. r0, r0, 31
    bne L8006B36C
    mr r3, r26
    lha r25, 0xc(r21)
    li r4, 0x0
    mtctr r24
    cmpwi r24, 0x0
    ble L8006AA00
    L8006A9D0:
    lha r0, 0x0(r3)
    cmpw r25, r0
    bne L8006A9F4
    lis r3, lbl_80285F40@ha
    slwi r0, r4, 1
    addi r3, r3, lbl_80285F40@l
    lhax r0, r3, r0
    sth r0, 0xe(r21)
    b L8006B36C
    L8006A9F4:
    addi r3, r3, 0x2
    addi r4, r4, 0x1
    bdnz L8006A9D0
    L8006AA00:
    lwz r0, 0xc(r22)
    cmplwi r0, 0x8
    bgt L8006AC64
    lis r3, jumptable_80285F78@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285F78@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4b4
    lfs f0, 0x1c(r22)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4e4
    lfs f0, 0x20(r22)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x514
    lfs f0, 0x24(r22)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006AC78
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4b4
    lfs f0, 0x20(r22)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4e4
    lfs f0, 0x24(r22)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x514
    lfs f0, 0x1c(r22)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006AC78
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4b4
    lfs f0, 0x24(r22)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4e4
    lfs f0, 0x1c(r22)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x514
    lfs f0, 0x20(r22)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006AC78
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4b4
    lfs f0, 0x1c(r22)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4e4
    lfs f0, 0x24(r22)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x514
    lfs f0, 0x20(r22)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006AC78
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4b4
    lfs f0, 0x20(r22)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4e4
    lfs f0, 0x1c(r22)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x514
    lfs f0, 0x24(r22)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006AC78
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4b4
    lfs f0, 0x24(r22)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4e4
    lfs f0, 0x20(r22)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x514
    lfs f0, 0x1c(r22)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006AC78
    lfs f1, 0x28(r22)
    addi r3, r1, 0x454
    lfs f2, 0x2c(r22)
    lfs f3, 0x30(r22)
    bl BuildScaleMatrix
    lfs f1, 0x10(r22)
    addi r3, r1, 0x484
    lfs f2, 0x14(r22)
    lfs f3, 0x18(r22)
    bl BuildTranslationMatrix
    mr r3, r27
    addi r4, r1, 0x4b4
    bl fn_802033AC
    addi r3, r1, 0x4b4
    addi r4, r1, 0x454
    addi r5, r1, 0x544
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x4b4
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x484
    mr r5, r4
    bl MatrixMultiply
    b L8006ACE0
    mr r3, r27
    addi r4, r1, 0x544
    bl fn_80201FF0
    b L8006ACE0
    L8006AC64:
    lis r3, lbl_8026B8AC@ha
    li r4, 0xb8
    addi r3, r3, lbl_8026B8AC@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L8006AC78:
    lfs f1, 0x28(r22)
    addi r3, r1, 0x454
    lfs f2, 0x2c(r22)
    lfs f3, 0x30(r22)
    bl BuildScaleMatrix
    lfs f1, 0x10(r22)
    addi r3, r1, 0x484
    lfs f2, 0x14(r22)
    lfs f3, 0x18(r22)
    bl BuildTranslationMatrix
    addi r3, r1, 0x4b4
    addi r4, r1, 0x454
    addi r5, r1, 0x544
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x4e4
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x514
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x484
    mr r5, r4
    bl MatrixMultiply
    L8006ACE0:
    lhz r0, 0x8(r21)
    clrlwi. r0, r0, 31
    bne L8006B320
    lwz r3, 0x10(r21)
    lis r0, 0x4000
    clrrwi r4, r3, 29
    cmpw r4, r0
    beq L8006AF24
    bge L8006AD28
    lis r0, 0x2000
    cmpw r4, r0
    beq L8006AD38
    bge L8006B308
    lis r3, 0x8000
    addi r0, r3, 0x1
    cmpw r4, r0
    bge L8006B308
    b L8006B210
    L8006AD28:
    lis r0, 0x6000
    cmpw r4, r0
    beq L8006B050
    b L8006B308
    L8006AD38:
    lha r0, 0xc(r21)
    addi r3, r1, 0x544
    lwz r12, 0x0(r31)
    addi r4, r1, 0xf4
    mulli r0, r0, 0x30
    lwz r11, 0x4(r31)
    lwz r10, 0x8(r31)
    lwz r9, 0xc(r31)
    lwz r8, 0x10(r31)
    add r30, r23, r0
    lwz r7, 0x14(r31)
    lwz r6, 0x18(r31)
    lwz r5, 0x1c(r31)
    lwz r0, 0x20(r31)
    stw r12, 0x44(r1)
    stw r11, 0x48(r1)
    stw r10, 0x4c(r1)
    stw r9, 0x50(r1)
    stw r8, 0x54(r1)
    stw r7, 0x58(r1)
    stw r6, 0x5c(r1)
    stw r5, 0x60(r1)
    stw r0, 0x64(r1)
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    addi r4, r1, 0x44
    mr r5, r4
    addi r3, r1, 0xf4
    stfs f0, 0x100(r1)
    stfs f0, 0x110(r1)
    stfs f0, 0x120(r1)
    bl MatrixTransformPoint
    lfs f1, 0x44(r1)
    lfs f0, 0x48(r1)
    fmuls f2, f1, f1
    lfs f3, 0x4c(r1)
    fmuls f0, f0, f0
    lfs f1, lbl_8036929C(r0)
    fmuls f3, f3, f3
    fadds f0, f2, f0
    fadds f0, f3, f0
    fcmpu cr0, f1, f0
    bne L8006ADF8
    fmr f2, f1
    addi r3, r1, 0x3c4
    fmr f3, f1
    bl BuildScaleMatrix
    b L8006AEA4
    L8006ADF8:
    addi r3, r1, 0x44
    mr r4, r3
    bl fn_802031E8
    addi r3, r1, 0x44
    addi r4, r1, 0x50
    bl fn_80203270
    lfs f0, lbl_803692A0(r0)
    fcmpu cr0, f0, f1
    bne L8006AE28
    addi r3, r1, 0x124
    bl fn_80201FC4
    b L8006AE70
    L8006AE28:
    lfs f2, lbl_803692A4(r0)
    fcmpu cr0, f2, f1
    bne L8006AE48
    fmr f1, f2
    addi r3, r1, 0x124
    fmr f3, f2
    bl BuildScaleMatrix
    b L8006AE70
    L8006AE48:
    bl acos
    frsp f31, f1
    addi r3, r1, 0x44
    addi r4, r1, 0x50
    addi r5, r1, 0x38
    bl fn_80203290
    fmr f1, f31
    addi r3, r1, 0x124
    addi r4, r1, 0x38
    bl fn_802024D0
    L8006AE70:
    addi r4, r1, 0x5c
    addi r3, r1, 0xf4
    mr r5, r4
    bl MatrixTransformPoint
    addi r4, r1, 0x5c
    addi r3, r1, 0x124
    mr r5, r4
    bl MatrixTransformPoint
    lfs f1, 0x5c(r1)
    addi r3, r1, 0x3c4
    lfs f2, 0x60(r1)
    lfs f3, 0x64(r1)
    bl BuildScaleMatrix
    L8006AEA4:
    addi r3, r1, 0x544
    mr r4, r30
    mr r5, r3
    bl MatrixMultiply
    lfs f1, 0x550(r1)
    addi r3, r1, 0x3f4
    lfs f2, 0x560(r1)
    lfs f3, 0x570(r1)
    bl BuildTranslationMatrix
    mr r3, r30
    addi r4, r1, 0x424
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    stfs f0, 0x430(r1)
    stfs f0, 0x440(r1)
    stfs f0, 0x450(r1)
    bl fn_80067FDC
    addi r4, r1, 0x394
    bl fn_802020F0
    addi r3, r1, 0x3c4
    addi r4, r1, 0x424
    addi r5, r1, 0x544
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x394
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x3f4
    mr r5, r4
    bl MatrixMultiply
    b L8006B320
    L8006AF24:
    lha r0, 0xc(r21)
    addi r3, r1, 0x544
    addi r5, r1, 0x2a4
    mulli r0, r0, 0x30
    add r30, r23, r0
    mr r4, r30
    bl MatrixMultiply
    lfs f1, 0x2b0(r1)
    addi r3, r1, 0x2d4
    lfs f2, 0x2c0(r1)
    lfs f3, 0x2d0(r1)
    bl BuildTranslationMatrix
    mr r3, r30
    addi r4, r1, 0x334
    bl fn_80201FF0
    addi r3, r1, 0x544
    addi r4, r1, 0x364
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    stfs f0, 0x340(r1)
    stfs f0, 0x350(r1)
    stfs f0, 0x360(r1)
    stfs f0, 0x370(r1)
    stfs f0, 0x380(r1)
    stfs f0, 0x390(r1)
    bl fn_80068548
    mr r4, r3
    addi r5, r1, 0x74
    addi r3, r4, 0xe0
    addi r4, r4, 0xd4
    bl fn_802031A8
    addi r3, r1, 0x544
    addi r4, r1, 0x2a4
    bl fn_802020F0
    addi r4, r1, 0x74
    addi r3, r1, 0x2a4
    mr r5, r4
    bl MatrixTransformPoint
    lfs f0, lbl_8036929C(r0)
    lfs f1, 0x74(r1)
    fcmpu cr0, f0, f1
    bne L8006AFD8
    addi r3, r1, 0x304
    bl fn_80201FC4
    b L8006B01C
    L8006AFD8:
    lfs f0, 0x7c(r1)
    fdivs f1, f0, f1
    bl atan
    lfs f2, 0x74(r1)
    frsp f1, f1
    lfs f0, lbl_8036929C(r0)
    addi r3, r1, 0x304
    li r4, 0x59
    fcmpo cr0, f2, f0
    bge L8006B00C
    lfs f0, lbl_803692A8(r0)
    fsubs f1, f0, f1
    b L8006B018
    L8006B00C:
    fneg f1, f1
    lfs f0, lbl_803692A8(r0)
    fsubs f1, f1, f0
    L8006B018:
    bl BuildAxisRotationMatrix
    L8006B01C:
    addi r3, r1, 0x304
    addi r4, r1, 0x334
    addi r5, r1, 0x2a4
    bl MatrixMultiply
    addi r4, r1, 0x2a4
    addi r3, r1, 0x364
    mr r5, r4
    bl MatrixMultiply
    addi r3, r1, 0x2d4
    addi r4, r1, 0x2a4
    addi r5, r1, 0x544
    bl MatrixMultiply
    b L8006B320
    L8006B050:
    lha r0, 0xc(r21)
    addi r3, r1, 0x544
    lwz r12, 0x0(r31)
    addi r4, r1, 0x94
    mulli r0, r0, 0x30
    lwz r11, 0x4(r31)
    lwz r10, 0x8(r31)
    lwz r9, 0xc(r31)
    lwz r8, 0x10(r31)
    add r30, r23, r0
    lwz r7, 0x14(r31)
    lwz r6, 0x18(r31)
    lwz r5, 0x1c(r31)
    lwz r0, 0x20(r31)
    stw r12, 0x14(r1)
    stw r11, 0x18(r1)
    stw r10, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r8, 0x24(r1)
    stw r7, 0x28(r1)
    stw r6, 0x2c(r1)
    stw r5, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    addi r4, r1, 0x14
    mr r5, r4
    addi r3, r1, 0x94
    stfs f0, 0xa0(r1)
    stfs f0, 0xb0(r1)
    stfs f0, 0xc0(r1)
    bl MatrixTransformPoint
    lfs f1, 0x14(r1)
    lfs f0, 0x18(r1)
    fmuls f2, f1, f1
    lfs f3, 0x1c(r1)
    fmuls f0, f0, f0
    lfs f1, lbl_8036929C(r0)
    fmuls f3, f3, f3
    fadds f0, f2, f0
    fadds f0, f3, f0
    fcmpu cr0, f1, f0
    bne L8006B110
    fmr f2, f1
    addi r3, r1, 0x244
    fmr f3, f1
    bl BuildScaleMatrix
    b L8006B1BC
    L8006B110:
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_802031E8
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    bl fn_80203270
    lfs f0, lbl_803692A0(r0)
    fcmpu cr0, f0, f1
    bne L8006B140
    addi r3, r1, 0xc4
    bl fn_80201FC4
    b L8006B188
    L8006B140:
    lfs f2, lbl_803692A4(r0)
    fcmpu cr0, f2, f1
    bne L8006B160
    fmr f1, f2
    addi r3, r1, 0xc4
    fmr f3, f2
    bl BuildScaleMatrix
    b L8006B188
    L8006B160:
    bl acos
    frsp f31, f1
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    addi r5, r1, 0x8
    bl fn_80203290
    fmr f1, f31
    addi r3, r1, 0xc4
    addi r4, r1, 0x8
    bl fn_802024D0
    L8006B188:
    addi r4, r1, 0x2c
    addi r3, r1, 0x94
    mr r5, r4
    bl MatrixTransformPoint
    addi r4, r1, 0x2c
    addi r3, r1, 0xc4
    mr r5, r4
    bl MatrixTransformPoint
    lfs f1, 0x2c(r1)
    addi r3, r1, 0x244
    lfs f2, 0x30(r1)
    lfs f3, 0x34(r1)
    bl BuildScaleMatrix
    L8006B1BC:
    lfs f1, 0x550(r1)
    addi r3, r1, 0x274
    lfs f2, 0x560(r1)
    lfs f3, 0x570(r1)
    bl BuildTranslationMatrix
    bl fn_80067FDC
    addi r4, r1, 0x214
    bl fn_802020F0
    mr r4, r30
    addi r3, r1, 0x244
    addi r5, r1, 0x544
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x214
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x274
    mr r5, r4
    bl MatrixMultiply
    b L8006B320
    L8006B210:
    lha r0, 0xc(r21)
    addi r3, r1, 0x184
    lfs f1, 0x550(r1)
    mulli r0, r0, 0x30
    lfs f2, 0x560(r1)
    lfs f3, 0x570(r1)
    add r30, r23, r0
    bl BuildTranslationMatrix
    addi r3, r1, 0x544
    addi r4, r1, 0x1e4
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    stfs f0, 0x1f0(r1)
    stfs f0, 0x200(r1)
    stfs f0, 0x210(r1)
    bl fn_80068548
    mr r4, r3
    addi r5, r1, 0x68
    addi r3, r4, 0xe0
    addi r4, r4, 0xd4
    bl fn_802031A8
    addi r3, r1, 0x544
    addi r4, r1, 0x154
    bl fn_802020F0
    addi r4, r1, 0x68
    addi r3, r1, 0x154
    mr r5, r4
    bl MatrixTransformPoint
    lfs f1, lbl_8036929C(r0)
    lfs f2, 0x68(r1)
    fcmpu cr0, f1, f2
    beq L8006B2C8
    lfs f0, 0x70(r1)
    fdivs f1, f0, f2
    bl atan
    lfs f2, 0x68(r1)
    frsp f1, f1
    lfs f0, lbl_8036929C(r0)
    fcmpo cr0, f2, f0
    bge L8006B2BC
    lfs f0, lbl_803692A8(r0)
    fsubs f1, f0, f1
    b L8006B2C8
    L8006B2BC:
    fneg f1, f1
    lfs f0, lbl_803692A8(r0)
    fsubs f1, f1, f0
    L8006B2C8:
    addi r3, r1, 0x1b4
    li r4, 0x59
    bl BuildAxisRotationMatrix
    mr r4, r30
    addi r3, r1, 0x1b4
    addi r5, r1, 0x544
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x1e4
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x544
    addi r3, r1, 0x184
    mr r5, r4
    bl MatrixMultiply
    b L8006B320
    L8006B308:
    lha r0, 0xc(r21)
    addi r3, r1, 0x544
    mr r5, r3
    mulli r0, r0, 0x30
    add r4, r23, r0
    bl MatrixMultiply
    L8006B320:
    bl fn_80067FDC
    addi r4, r1, 0x544
    mr r5, r4
    bl MatrixMultiply
    lha r4, 0x0(r29)
    addi r3, r1, 0x544
    bl GXLoadPosMtxImm
    addi r3, r1, 0x544
    mr r4, r3
    bl fn_80202238
    lha r4, 0x0(r29)
    addi r3, r1, 0x544
    bl GXLoadNrmMtxImm
    lha r0, 0x0(r29)
    addi r29, r29, 0x2
    sth r25, 0x0(r28)
    addi r28, r28, 0x2
    addi r24, r24, 0x1
    sth r0, 0xe(r21)
    L8006B36C:
    lwz r21, 0x4(r21)
    L8006B370:
    cmplwi r21, 0x0
    beq L8006B380
    cmpwi r24, 0xa
    blt L8006A9AC
    L8006B380:
    psq_l f31, 0x5b8(r1), 0, 0
    lfd f31, 0x5b0(r1)
    lmw r21, 0x584(r1)
    lwz r0, 0x5c4(r1)
    mtlr r0
    addi r1, r1, 0x5c0
    blr
}

asm void fn_8006B39C(...) {
    nofralloc
    stwu r1, -0x700(r1)
    mflr r0
    stw r0, 0x704(r1)
    stfd f31, 0x6f0(r1)
    psq_st f31, 0x6f8(r1), 0, 0
    stmw r19, 0x6bc(r1)
    lis r6, lbl_8026B888@ha
    mr r20, r4
    mr r19, r3
    mr r21, r5
    mr r3, r20
    addi r27, r6, lbl_8026B888@l
    bl fn_80060690
    lwz r4, 0x1c(r19)
    mr r28, r3
    cmplwi r4, 0x0
    bne L8006B718
    lis r3, lbl_80285F40@ha
    addi r21, r20, 0x10
    addi r19, r3, lbl_80285F40@l
    li r22, 0x0
    L8006B3F0:
    lwz r0, 0xc(r20)
    cmplwi r0, 0x8
    bgt L8006B654
    lis r3, jumptable_80285FC0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285FC0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x590
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5c0
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5f0
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006B668
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x590
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5c0
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5f0
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006B668
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x590
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5c0
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5f0
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006B668
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x590
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5c0
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5f0
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006B668
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x590
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5c0
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5f0
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006B668
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x590
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5c0
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x5f0
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006B668
    lfs f1, 0x28(r20)
    addi r3, r1, 0x530
    lfs f2, 0x2c(r20)
    lfs f3, 0x30(r20)
    bl BuildScaleMatrix
    lfs f1, 0x10(r20)
    addi r3, r1, 0x560
    lfs f2, 0x14(r20)
    lfs f3, 0x18(r20)
    bl BuildTranslationMatrix
    mr r3, r21
    addi r4, r1, 0x590
    bl fn_802033AC
    addi r3, r1, 0x590
    addi r4, r1, 0x530
    addi r5, r1, 0x680
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x590
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x560
    mr r5, r4
    bl MatrixMultiply
    b L8006B6D0
    mr r3, r21
    addi r4, r1, 0x680
    bl fn_80201FF0
    b L8006B6D0
    L8006B654:
    lis r3, lbl_8026B8AC@ha
    li r4, 0xb8
    addi r3, r3, lbl_8026B8AC@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L8006B668:
    lfs f1, 0x28(r20)
    addi r3, r1, 0x530
    lfs f2, 0x2c(r20)
    lfs f3, 0x30(r20)
    bl BuildScaleMatrix
    lfs f1, 0x10(r20)
    addi r3, r1, 0x560
    lfs f2, 0x14(r20)
    lfs f3, 0x18(r20)
    bl BuildTranslationMatrix
    addi r3, r1, 0x590
    addi r4, r1, 0x530
    addi r5, r1, 0x680
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x5c0
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x5f0
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x560
    mr r5, r4
    bl MatrixMultiply
    L8006B6D0:
    bl fn_80067FDC
    addi r4, r1, 0x680
    mr r5, r4
    bl MatrixMultiply
    lha r4, 0x0(r19)
    addi r3, r1, 0x680
    bl GXLoadPosMtxImm
    addi r3, r1, 0x680
    mr r4, r3
    bl fn_80202238
    lha r4, 0x0(r19)
    addi r3, r1, 0x680
    bl GXLoadNrmMtxImm
    addi r22, r22, 0x1
    addi r19, r19, 0x2
    cmpwi r22, 0xa
    blt L8006B3F0
    b L8006C0E4
    L8006B718:
    lbz r0, 0x0(r4)
    addi r23, r4, 0x2
    lbz r29, 0x1(r4)
    cmpwi r0, 0x10
    beq L8006B744
    lis r3, lbl_8026B8AC@ha
    li r4, 0x3d4
    addi r5, r3, lbl_8026B8AC@l
    addi r3, r5, 0x27
    addi r5, r5, 0x30
    bl fn_8006DA64
    L8006B744:
    cmpwi r29, 0xa
    ble L8006B764
    lis r3, lbl_8026B8AC@ha
    li r4, 0x3d5
    addi r5, r3, lbl_8026B8AC@l
    addi r3, r5, 0x27
    addi r5, r5, 0x50
    bl fn_8006DA64
    L8006B764:
    lwz r0, 0x8(r28)
    cmpwi r0, 0x100
    blt L8006B788
    lis r3, lbl_8026B8AC@ha
    li r4, 0x3d6
    addi r5, r3, lbl_8026B8AC@l
    addi r3, r5, 0x27
    addi r5, r5, 0x76
    bl fn_8006DA64
    L8006B788:
    lis r3, lbl_80285F40@ha
    addi r25, r20, 0x10
    addi r26, r3, lbl_80285F40@l
    li r24, 0x0
    lis r31, 0x4000
    b L8006C0DC
    L8006B7A0:
    lbz r30, 0x0(r23)
    addi r23, r23, 0x1
    lwz r0, 0xc(r20)
    mulli r3, r30, 0xf4
    lwz r4, 0xc(r28)
    cmplwi r0, 0x8
    add r22, r4, r3
    bgt L8006BA18
    lis r3, jumptable_80285F9C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285F9C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4a0
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4d0
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x500
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006BA2C
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4a0
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4d0
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x500
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006BA2C
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4a0
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4d0
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x500
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006BA2C
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4a0
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4d0
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x500
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006BA2C
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4a0
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4d0
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x500
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006BA2C
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4a0
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x4d0
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369298(r0)
    addi r3, r1, 0x500
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    b L8006BA2C
    lfs f1, 0x28(r20)
    addi r3, r1, 0x440
    lfs f2, 0x2c(r20)
    lfs f3, 0x30(r20)
    bl BuildScaleMatrix
    lfs f1, 0x10(r20)
    addi r3, r1, 0x470
    lfs f2, 0x14(r20)
    lfs f3, 0x18(r20)
    bl BuildTranslationMatrix
    mr r3, r25
    addi r4, r1, 0x4a0
    bl fn_802033AC
    addi r3, r1, 0x4a0
    addi r4, r1, 0x440
    addi r5, r1, 0x650
    bl MatrixMultiply
    addi r4, r1, 0x650
    addi r3, r1, 0x4a0
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x650
    addi r3, r1, 0x470
    mr r5, r4
    bl MatrixMultiply
    b L8006BA94
    mr r3, r25
    addi r4, r1, 0x650
    bl fn_80201FF0
    b L8006BA94
    L8006BA18:
    lis r3, lbl_8026B8AC@ha
    li r4, 0xb8
    addi r3, r3, lbl_8026B8AC@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L8006BA2C:
    lfs f1, 0x28(r20)
    addi r3, r1, 0x440
    lfs f2, 0x2c(r20)
    lfs f3, 0x30(r20)
    bl BuildScaleMatrix
    lfs f1, 0x10(r20)
    addi r3, r1, 0x470
    lfs f2, 0x14(r20)
    lfs f3, 0x18(r20)
    bl BuildTranslationMatrix
    addi r3, r1, 0x4a0
    addi r4, r1, 0x440
    addi r5, r1, 0x650
    bl MatrixMultiply
    addi r4, r1, 0x650
    addi r3, r1, 0x4d0
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x650
    addi r3, r1, 0x500
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x650
    addi r3, r1, 0x470
    mr r5, r4
    bl MatrixMultiply
    L8006BA94:
    mulli r0, r30, 0x30
    addi r4, r22, 0x10
    addi r5, r1, 0x620
    add r3, r21, r0
    bl MatrixMultiply
    lwz r0, 0x10(r19)
    clrrwi r4, r0, 29
    cmpw r4, r31
    beq L8006BCD0
    bge L8006BAE0
    lis r0, 0x2000
    cmpw r4, r0
    beq L8006BAF0
    bge L8006C090
    lis r3, 0x8000
    addi r0, r3, 0x1
    cmpw r4, r0
    bge L8006C090
    b L8006BFA4
    L8006BAE0:
    lis r0, 0x6000
    cmpw r4, r0
    beq L8006BDF0
    b L8006C090
    L8006BAF0:
    lwz r12, 0x0(r27)
    addi r3, r1, 0x650
    lwz r11, 0x4(r27)
    addi r4, r1, 0xe0
    lwz r10, 0x8(r27)
    lwz r9, 0xc(r27)
    lwz r8, 0x10(r27)
    lwz r7, 0x14(r27)
    lwz r6, 0x18(r27)
    lwz r5, 0x1c(r27)
    lwz r0, 0x20(r27)
    stw r12, 0x44(r1)
    stw r11, 0x48(r1)
    stw r10, 0x4c(r1)
    stw r9, 0x50(r1)
    stw r8, 0x54(r1)
    stw r7, 0x58(r1)
    stw r6, 0x5c(r1)
    stw r5, 0x60(r1)
    stw r0, 0x64(r1)
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    addi r4, r1, 0x44
    mr r5, r4
    addi r3, r1, 0xe0
    stfs f0, 0xec(r1)
    stfs f0, 0xfc(r1)
    stfs f0, 0x10c(r1)
    bl MatrixTransformPoint
    lfs f1, 0x44(r1)
    lfs f0, 0x48(r1)
    fmuls f2, f1, f1
    lfs f3, 0x4c(r1)
    fmuls f0, f0, f0
    lfs f1, lbl_8036929C(r0)
    fmuls f3, f3, f3
    fadds f0, f2, f0
    fadds f0, f3, f0
    fcmpu cr0, f1, f0
    bne L8006BBA4
    fmr f2, f1
    addi r3, r1, 0x3b0
    fmr f3, f1
    bl BuildScaleMatrix
    b L8006BC50
    L8006BBA4:
    addi r3, r1, 0x44
    mr r4, r3
    bl fn_802031E8
    addi r3, r1, 0x44
    addi r4, r1, 0x50
    bl fn_80203270
    lfs f0, lbl_803692A0(r0)
    fcmpu cr0, f0, f1
    bne L8006BBD4
    addi r3, r1, 0x110
    bl fn_80201FC4
    b L8006BC1C
    L8006BBD4:
    lfs f2, lbl_803692A4(r0)
    fcmpu cr0, f2, f1
    bne L8006BBF4
    fmr f1, f2
    addi r3, r1, 0x110
    fmr f3, f2
    bl BuildScaleMatrix
    b L8006BC1C
    L8006BBF4:
    bl acos
    frsp f31, f1
    addi r3, r1, 0x44
    addi r4, r1, 0x50
    addi r5, r1, 0x38
    bl fn_80203290
    fmr f1, f31
    addi r3, r1, 0x110
    addi r4, r1, 0x38
    bl fn_802024D0
    L8006BC1C:
    addi r4, r1, 0x5c
    addi r3, r1, 0xe0
    mr r5, r4
    bl MatrixTransformPoint
    addi r4, r1, 0x5c
    addi r3, r1, 0x110
    mr r5, r4
    bl MatrixTransformPoint
    lfs f1, 0x5c(r1)
    addi r3, r1, 0x3b0
    lfs f2, 0x60(r1)
    lfs f3, 0x64(r1)
    bl BuildScaleMatrix
    L8006BC50:
    addi r3, r1, 0x650
    addi r4, r1, 0x620
    addi r5, r1, 0x680
    bl MatrixMultiply
    lfs f1, 0x68c(r1)
    addi r3, r1, 0x3e0
    lfs f2, 0x69c(r1)
    lfs f3, 0x6ac(r1)
    bl BuildTranslationMatrix
    addi r3, r1, 0x620
    addi r4, r1, 0x410
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    stfs f0, 0x41c(r1)
    stfs f0, 0x42c(r1)
    stfs f0, 0x43c(r1)
    bl fn_80067FDC
    addi r4, r1, 0x380
    bl fn_802020F0
    addi r3, r1, 0x3b0
    addi r4, r1, 0x410
    addi r5, r1, 0x680
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x380
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x3e0
    mr r5, r4
    bl MatrixMultiply
    b L8006C0A0
    L8006BCD0:
    addi r3, r1, 0x650
    addi r4, r1, 0x620
    addi r5, r1, 0x290
    bl MatrixMultiply
    lfs f1, 0x29c(r1)
    addi r3, r1, 0x2c0
    lfs f2, 0x2ac(r1)
    lfs f3, 0x2bc(r1)
    bl BuildTranslationMatrix
    addi r3, r1, 0x620
    addi r4, r1, 0x320
    bl fn_80201FF0
    addi r3, r1, 0x650
    addi r4, r1, 0x350
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    stfs f0, 0x32c(r1)
    stfs f0, 0x33c(r1)
    stfs f0, 0x34c(r1)
    stfs f0, 0x35c(r1)
    stfs f0, 0x36c(r1)
    stfs f0, 0x37c(r1)
    bl fn_80068548
    mr r4, r3
    addi r5, r1, 0x74
    addi r3, r4, 0xe0
    addi r4, r4, 0xd4
    bl fn_802031A8
    addi r3, r1, 0x650
    addi r4, r1, 0x290
    bl fn_802020F0
    addi r4, r1, 0x74
    addi r3, r1, 0x290
    mr r5, r4
    bl MatrixTransformPoint
    lfs f0, lbl_8036929C(r0)
    lfs f1, 0x74(r1)
    fcmpu cr0, f0, f1
    bne L8006BD78
    addi r3, r1, 0x2f0
    bl fn_80201FC4
    b L8006BDBC
    L8006BD78:
    lfs f0, 0x7c(r1)
    fdivs f1, f0, f1
    bl atan
    lfs f2, 0x74(r1)
    frsp f1, f1
    lfs f0, lbl_8036929C(r0)
    addi r3, r1, 0x2f0
    li r4, 0x59
    fcmpo cr0, f2, f0
    bge L8006BDAC
    lfs f0, lbl_803692A8(r0)
    fsubs f1, f0, f1
    b L8006BDB8
    L8006BDAC:
    fneg f1, f1
    lfs f0, lbl_803692A8(r0)
    fsubs f1, f1, f0
    L8006BDB8:
    bl BuildAxisRotationMatrix
    L8006BDBC:
    addi r3, r1, 0x2f0
    addi r4, r1, 0x320
    addi r5, r1, 0x290
    bl MatrixMultiply
    addi r4, r1, 0x290
    addi r3, r1, 0x350
    mr r5, r4
    bl MatrixMultiply
    addi r3, r1, 0x2c0
    addi r4, r1, 0x290
    addi r5, r1, 0x680
    bl MatrixMultiply
    b L8006C0A0
    L8006BDF0:
    lwz r12, 0x0(r27)
    addi r3, r1, 0x650
    lwz r11, 0x4(r27)
    addi r4, r1, 0x80
    lwz r10, 0x8(r27)
    lwz r9, 0xc(r27)
    lwz r8, 0x10(r27)
    lwz r7, 0x14(r27)
    lwz r6, 0x18(r27)
    lwz r5, 0x1c(r27)
    lwz r0, 0x20(r27)
    stw r12, 0x14(r1)
    stw r11, 0x18(r1)
    stw r10, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r8, 0x24(r1)
    stw r7, 0x28(r1)
    stw r6, 0x2c(r1)
    stw r5, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    addi r4, r1, 0x14
    mr r5, r4
    addi r3, r1, 0x80
    stfs f0, 0x8c(r1)
    stfs f0, 0x9c(r1)
    stfs f0, 0xac(r1)
    bl MatrixTransformPoint
    lfs f1, 0x14(r1)
    lfs f0, 0x18(r1)
    fmuls f2, f1, f1
    lfs f3, 0x1c(r1)
    fmuls f0, f0, f0
    lfs f1, lbl_8036929C(r0)
    fmuls f3, f3, f3
    fadds f0, f2, f0
    fadds f0, f3, f0
    fcmpu cr0, f1, f0
    bne L8006BEA4
    fmr f2, f1
    addi r3, r1, 0x230
    fmr f3, f1
    bl BuildScaleMatrix
    b L8006BF50
    L8006BEA4:
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_802031E8
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    bl fn_80203270
    lfs f0, lbl_803692A0(r0)
    fcmpu cr0, f0, f1
    bne L8006BED4
    addi r3, r1, 0xb0
    bl fn_80201FC4
    b L8006BF1C
    L8006BED4:
    lfs f2, lbl_803692A4(r0)
    fcmpu cr0, f2, f1
    bne L8006BEF4
    fmr f1, f2
    addi r3, r1, 0xb0
    fmr f3, f2
    bl BuildScaleMatrix
    b L8006BF1C
    L8006BEF4:
    bl acos
    frsp f31, f1
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    addi r5, r1, 0x8
    bl fn_80203290
    fmr f1, f31
    addi r3, r1, 0xb0
    addi r4, r1, 0x8
    bl fn_802024D0
    L8006BF1C:
    addi r4, r1, 0x2c
    addi r3, r1, 0x80
    mr r5, r4
    bl MatrixTransformPoint
    addi r4, r1, 0x2c
    addi r3, r1, 0xb0
    mr r5, r4
    bl MatrixTransformPoint
    lfs f1, 0x2c(r1)
    addi r3, r1, 0x230
    lfs f2, 0x30(r1)
    lfs f3, 0x34(r1)
    bl BuildScaleMatrix
    L8006BF50:
    lfs f1, 0x65c(r1)
    addi r3, r1, 0x260
    lfs f2, 0x66c(r1)
    lfs f3, 0x67c(r1)
    bl BuildTranslationMatrix
    bl fn_80067FDC
    addi r4, r1, 0x200
    bl fn_802020F0
    addi r3, r1, 0x230
    addi r4, r1, 0x620
    addi r5, r1, 0x680
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x200
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x260
    mr r5, r4
    bl MatrixMultiply
    b L8006C0A0
    L8006BFA4:
    lfs f1, 0x65c(r1)
    addi r3, r1, 0x170
    lfs f2, 0x66c(r1)
    lfs f3, 0x67c(r1)
    bl BuildTranslationMatrix
    addi r3, r1, 0x650
    addi r4, r1, 0x1d0
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    stfs f0, 0x1dc(r1)
    stfs f0, 0x1ec(r1)
    stfs f0, 0x1fc(r1)
    bl fn_80068548
    mr r4, r3
    addi r5, r1, 0x68
    addi r3, r4, 0xe0
    addi r4, r4, 0xd4
    bl fn_802031A8
    addi r3, r1, 0x650
    addi r4, r1, 0x140
    bl fn_802020F0
    addi r4, r1, 0x68
    addi r3, r1, 0x140
    mr r5, r4
    bl MatrixTransformPoint
    lfs f1, lbl_8036929C(r0)
    lfs f2, 0x68(r1)
    fcmpu cr0, f1, f2
    beq L8006C050
    lfs f0, 0x70(r1)
    fdivs f1, f0, f2
    bl atan
    lfs f2, 0x68(r1)
    frsp f1, f1
    lfs f0, lbl_8036929C(r0)
    fcmpo cr0, f2, f0
    bge L8006C044
    lfs f0, lbl_803692A8(r0)
    fsubs f1, f0, f1
    b L8006C050
    L8006C044:
    fneg f1, f1
    lfs f0, lbl_803692A8(r0)
    fsubs f1, f1, f0
    L8006C050:
    addi r3, r1, 0x1a0
    li r4, 0x59
    bl BuildAxisRotationMatrix
    addi r3, r1, 0x1a0
    addi r4, r1, 0x620
    addi r5, r1, 0x680
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x1d0
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x680
    addi r3, r1, 0x170
    mr r5, r4
    bl MatrixMultiply
    b L8006C0A0
    L8006C090:
    addi r3, r1, 0x650
    addi r4, r1, 0x620
    addi r5, r1, 0x680
    bl MatrixMultiply
    L8006C0A0:
    bl fn_80067FDC
    addi r4, r1, 0x680
    mr r5, r4
    bl MatrixMultiply
    lha r4, 0x0(r26)
    addi r3, r1, 0x680
    bl GXLoadPosMtxImm
    addi r3, r1, 0x680
    mr r4, r3
    bl fn_80202238
    lha r4, 0x0(r26)
    addi r3, r1, 0x680
    bl GXLoadNrmMtxImm
    addi r26, r26, 0x2
    addi r24, r24, 0x1
    L8006C0DC:
    cmpw r24, r29
    blt L8006B7A0
    L8006C0E4:
    psq_l f31, 0x6f8(r1), 0, 0
    lfd f31, 0x6f0(r1)
    lmw r19, 0x6bc(r1)
    lwz r0, 0x704(r1)
    mtlr r0
    addi r1, r1, 0x700
    blr
}

asm void fn_8006C100(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    lis r5, lbl_8026B888@ha
    mr r30, r4
    addi r31, r5, lbl_8026B888@l
    addi r4, r1, 0x38
    lwz r12, 0x0(r31)
    lwz r11, 0x4(r31)
    lwz r10, 0x8(r31)
    lwz r9, 0xc(r31)
    lwz r8, 0x10(r31)
    lwz r7, 0x14(r31)
    lwz r6, 0x18(r31)
    lwz r5, 0x1c(r31)
    lwz r0, 0x20(r31)
    stw r12, 0x14(r1)
    stw r11, 0x18(r1)
    stw r10, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r8, 0x24(r1)
    stw r7, 0x28(r1)
    stw r6, 0x2c(r1)
    stw r5, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_80201FF0
    lfs f0, lbl_8036929C(r0)
    addi r4, r1, 0x14
    mr r5, r4
    addi r3, r1, 0x38
    stfs f0, 0x44(r1)
    stfs f0, 0x54(r1)
    stfs f0, 0x64(r1)
    bl MatrixTransformPoint
    lfs f1, 0x14(r1)
    lfs f0, 0x18(r1)
    fmuls f2, f1, f1
    lfs f3, 0x1c(r1)
    fmuls f0, f0, f0
    lfs f1, lbl_8036929C(r0)
    fmuls f3, f3, f3
    fadds f0, f2, f0
    fadds f0, f3, f0
    fcmpu cr0, f1, f0
    bne L8006C1D8
    fmr f2, f1
    mr r3, r30
    fmr f3, f1
    bl BuildScaleMatrix
    b L8006C284
    L8006C1D8:
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_802031E8
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    bl fn_80203270
    lfs f0, lbl_803692A0(r0)
    fcmpu cr0, f0, f1
    bne L8006C208
    addi r3, r1, 0x68
    bl fn_80201FC4
    b L8006C250
    L8006C208:
    lfs f2, lbl_803692A4(r0)
    fcmpu cr0, f2, f1
    bne L8006C228
    fmr f1, f2
    addi r3, r1, 0x68
    fmr f3, f2
    bl BuildScaleMatrix
    b L8006C250
    L8006C228:
    bl acos
    frsp f31, f1
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    addi r5, r1, 0x8
    bl fn_80203290
    fmr f1, f31
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    bl fn_802024D0
    L8006C250:
    addi r4, r1, 0x2c
    addi r3, r1, 0x38
    mr r5, r4
    bl MatrixTransformPoint
    addi r4, r1, 0x2c
    addi r3, r1, 0x68
    mr r5, r4
    bl MatrixTransformPoint
    lfs f1, 0x2c(r1)
    mr r3, r30
    lfs f2, 0x30(r1)
    lfs f3, 0x34(r1)
    bl BuildScaleMatrix
    L8006C284:
    psq_l f31, 0xa8(r1), 0, 0
    lwz r0, 0xb4(r1)
    lfd f31, 0xa0(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8006C2A4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r21, 0x14(r1)
    mr r23, r3
    mr r24, r4
    bl fn_80060638
    mr r30, r3
    mr r3, r23
    bl fn_80060664
    mr r0, r3
    mr r3, r23
    mr r29, r0
    bl fn_800605E0
    mr r31, r3
    mr r3, r23
    bl fn_8006049C
    lwz r4, 0x30(r30)
    mr r28, r3
    li r26, -0x1
    li r3, 0xb
    li r5, 0x4
    bl GXSetArray
    lwz r4, 0x30(r30)
    li r3, 0xc
    li r5, 0x4
    bl GXSetArray
    lwz r4, 0x2c(r30)
    li r3, 0xd
    li r5, 0x4
    bl GXSetArray
    lwz r4, 0x2c(r30)
    li r3, 0xe
    li r5, 0x4
    bl GXSetArray
    li r3, 0x4
    oris r3, r3, 0x4
    mtspr GQR2, r3
    li r3, 0x5
    oris r3, r3, 0x5
    mtspr GQR3, r3
    li r3, 0x6
    oris r3, r3, 0x6
    mtspr GQR4, r3
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr GQR5, r3
    cmpwi r24, 0x1
    beq L8006C38C
    bge L8006C378
    cmpwi r24, 0x0
    bge L8006C384
    b L8006C39C
    L8006C378:
    cmpwi r24, 0x3
    bge L8006C39C
    b L8006C394
    L8006C384:
    lwz r27, 0x3c(r30)
    b L8006C3B4
    L8006C38C:
    lwz r27, 0x40(r30)
    b L8006C3B4
    L8006C394:
    lwz r27, 0x44(r30)
    b L8006C3B4
    L8006C39C:
    lis r5, lbl_8026B8AC@ha
    li r4, 0x162
    addi r5, r5, lbl_8026B8AC@l
    addi r3, r5, 0x27
    addi r5, r5, 0x9d
    bl fn_8006DA64
    L8006C3B4:
    mr r3, r23
    mr r4, r24
    li r25, 0x1
    bl fn_8006C748
    mr r4, r27
    li r0, -0x1
    b L8006C3D8
    L8006C3D0:
    sth r0, 0xe(r4)
    lwz r4, 0x4(r4)
    L8006C3D8:
    cmplwi r4, 0x0
    bne L8006C3D0
    b L8006C6A4
    L8006C3E4:
    lhz r4, 0x8(r27)
    rlwinm. r0, r4, 0, 21, 21
    bne L8006C6A0
    lwz r0, 0x0(r23)
    rlwinm. r0, r0, 0, 9, 9
    beq L8006C404
    rlwinm. r0, r4, 0, 16, 16
    beq L8006C6A0
    L8006C404:
    rlwinm. r0, r4, 0, 30, 30
    beq L8006C420
    mr r3, r27
    mr r4, r23
    mr r5, r28
    bl fn_8006B39C
    b L8006C444
    L8006C420:
    lha r0, 0xe(r27)
    cmpwi r0, 0x0
    bge L8006C43C
    mr r3, r27
    mr r4, r23
    mr r5, r28
    bl fn_8006A930
    L8006C43C:
    lha r3, 0xe(r27)
    bl GXSetCurrentMtx
    L8006C444:
    lhz r4, 0x8(r27)
    rlwinm. r0, r4, 0, 23, 26
    beq L8006C4BC
    rlwinm. r0, r4, 0, 25, 25
    beq L8006C46C
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    L8006C46C:
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 24, 24
    beq L8006C48C
    li r3, 0x3
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    bl GXSetBlendMode
    L8006C48C:
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 23, 23
    beq L8006C4A8
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    L8006C4A8:
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 26, 26
    beq L8006C4BC
    li r3, 0x0
    bl GXSetFogFromParam
    L8006C4BC:
    stw r23, lbl_80367308(r0)
    stw r27, lbl_8036730C(r0)
    lwz r0, 0x10(r27)
    clrlwi r22, r0, 4
    cmplw r26, r22
    beq L8006C618
    lhz r0, 0x8(r27)
    mr r26, r22
    clrlwi. r0, r0, 31
    beq L8006C560
    lwz r4, 0x48(r30)
    mr r3, r22
    lbz r6, 0x5e(r30)
    li r5, 0x0
    lbz r4, 0xc(r4)
    li r7, 0x1
    bl fn_8006A6C8
    mr r3, r23
    bl fn_80060520
    mr r4, r3
    li r3, 0x9
    li r5, 0xc
    bl GXSetArray
    rlwinm. r0, r22, 0, 20, 20
    beq L8006C540
    mr r3, r23
    bl fn_80060520
    mr r4, r3
    li r3, 0x19
    addi r4, r4, 0x6
    li r5, 0xc
    bl GXSetArray
    b L8006C618
    L8006C540:
    mr r3, r23
    bl fn_80060520
    mr r4, r3
    li r3, 0xa
    addi r4, r4, 0x6
    li r5, 0xc
    bl GXSetArray
    b L8006C618
    L8006C560:
    lbz r4, 0x5c(r30)
    mr r3, r22
    lbz r5, 0x5d(r30)
    li r7, 0x0
    lbz r6, 0x5e(r30)
    bl fn_8006A6C8
    cmplwi r31, 0x0
    bne L8006C5C0
    lwz r4, 0x24(r30)
    li r3, 0x9
    li r5, 0x6
    bl GXSetArray
    rlwinm. r0, r22, 0, 20, 20
    beq L8006C5AC
    lwz r4, 0x28(r30)
    li r3, 0x19
    li r5, 0x3
    bl GXSetArray
    b L8006C618
    L8006C5AC:
    lwz r4, 0x28(r30)
    li r3, 0xa
    li r5, 0x3
    bl GXSetArray
    b L8006C618
    L8006C5C0:
    mr r3, r23
    bl fn_800604F4
    mr r0, r3
    mr r3, r23
    mr r21, r0
    bl fn_800604C8
    mr r4, r21
    mr r21, r3
    li r3, 0x9
    li r5, 0x6
    bl GXSetArray
    rlwinm. r0, r22, 0, 20, 20
    beq L8006C608
    mr r4, r21
    li r3, 0x19
    li r5, 0x3
    bl GXSetArray
    b L8006C618
    L8006C608:
    mr r4, r21
    li r3, 0xa
    li r5, 0x3
    bl GXSetArray
    L8006C618:
    lwz r0, 0x0(r23)
    rlwinm. r0, r0, 0, 8, 9
    bne L8006C630
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 29, 29
    bne L8006C654
    L8006C630:
    lha r0, 0xa(r27)
    mr r3, r23
    lwz r6, 0x34(r30)
    mr r4, r29
    slwi r0, r0, 5
    mr r5, r27
    add r6, r6, r0
    bl fn_80068D84
    mr r25, r3
    L8006C654:
    clrlwi. r0, r25, 24
    beq L8006C668
    lwz r3, 0x14(r27)
    lwz r4, 0x18(r27)
    bl GXCallDisplayList
    L8006C668:
    lhz r0, 0x8(r27)
    rlwinm. r0, r0, 0, 23, 26
    bne L8006C67C
    li r0, 0x0
    b L8006C688
    L8006C67C:
    li r3, -0x1
    bl fn_80066D00
    li r0, 0x1
    L8006C688:
    clrlwi. r0, r0, 24
    beq L8006C69C
    mr r3, r23
    mr r4, r24
    bl fn_8006C748
    L8006C69C:
    bl fn_80069C98
    L8006C6A0:
    lwz r27, 0x4(r27)
    L8006C6A4:
    cmplwi r27, 0x0
    bne L8006C3E4
    lis r4, 0xf026
    lwz r5, 0x0(r23)
    subi r0, r4, 0x37e0
    and. r0, r5, r0
    beq L8006C6E4
    clrrwi. r0, r5, 31
    beq L8006C6DC
    lwz r12, 0x94(r23)
    mr r3, r23
    li r4, 0x1
    mtctr r12
    bctrl
    L8006C6DC:
    li r3, -0x1
    bl fn_80066D00
    L8006C6E4:
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8006C6F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, 0xf026
    stw r0, 0x14(r1)
    subi r0, r4, 0x37e0
    lwz r5, 0x0(r3)
    and. r0, r5, r0
    beq L8006C738
    clrrwi. r0, r5, 31
    beq L8006C730
    lwz r12, 0x94(r3)
    li r4, 0x1
    mtctr r12
    bctrl
    L8006C730:
    li r3, -0x1
    bl fn_80066D00
    L8006C738:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006C748(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, 0xf026
    stw r30, 0x8(r1)
    subi r0, r3, 0x37e0
    lwz r30, 0x0(r31)
    and. r0, r30, r0
    beq L8006C92C
    lis r3, 0x20
    addi r0, r3, 0x20
    and. r0, r30, r0
    beq L8006C7D8
    cmpwi r4, 0x1
    beq L8006C7C0
    bge L8006C7D8
    cmpwi r4, 0x0
    bge L8006C79C
    b L8006C7D8
    L8006C79C:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    L8006C7C0:
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    L8006C7D8:
    rlwinm. r0, r30, 0, 16, 16
    beq L8006C800
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    bl GXSetAlphaUpdate
    L8006C800:
    rlwinm. r0, r30, 0, 17, 17
    beq L8006C810
    li r3, 0x0
    bl GXSetColorUpdate
    L8006C810:
    rlwinm. r0, r30, 0, 20, 20
    beq L8006C82C
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    L8006C82C:
    rlwinm. r0, r30, 0, 13, 13
    beq L8006C83C
    li r3, 0x0
    bl GXSetFogFromParam
    L8006C83C:
    rlwinm. r0, r30, 0, 15, 15
    beq L8006C858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    bl GXSetBlendMode
    L8006C858:
    rlwinm r3, r30, 0, 1, 3
    lis r0, 0x3000
    cmpw r3, r0
    beq L8006C8D4
    bge L8006C88C
    lis r0, 0x2000
    cmpw r3, r0
    beq L8006C8C0
    bge L8006C90C
    lis r0, 0x1000
    cmpw r3, r0
    beq L8006C8AC
    b L8006C90C
    L8006C88C:
    lis r0, 0x5000
    cmpw r3, r0
    beq L8006C8E8
    bge L8006C90C
    lis r0, 0x4000
    cmpw r3, r0
    beq L8006C8FC
    b L8006C90C
    L8006C8AC:
    li r3, 0x0
    li r4, 0x7
    li r5, 0x0
    bl GXSetZMode
    b L8006C90C
    L8006C8C0:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x0
    bl GXSetZMode
    b L8006C90C
    L8006C8D4:
    li r3, 0x1
    li r4, 0x5
    li r5, 0x0
    bl GXSetZMode
    b L8006C90C
    L8006C8E8:
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    b L8006C90C
    L8006C8FC:
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    L8006C90C:
    lwz r0, 0x0(r31)
    clrrwi. r0, r0, 31
    beq L8006C92C
    lwz r12, 0x94(r31)
    mr r3, r31
    li r4, 0x0
    mtctr r12
    bctrl
    L8006C92C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006C944(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r30, 0xb(r3)
    lwz r31, 0x0(r3)
    cmplwi r30, 0x0
    beq L8006C9CC
    lis r3, 0x8fff
    li r0, 0xff
    addi r4, r3, 0x7fdf
    li r3, 0x0
    and r4, r31, r4
    stw r4, 0x0(r29)
    lwz r4, 0x0(r29)
    oris r4, r4, 0x5000
    ori r4, r4, 0x4000
    stw r4, 0x0(r29)
    stb r0, 0xb(r29)
    bl GXSetZCompLoc
    li r3, 0x6
    li r4, 0x80
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    mr r3, r29
    li r4, 0x1
    bl fn_8006C2A4
    stb r30, 0xb(r29)
    stw r31, 0x0(r29)
    L8006C9CC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006C9E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r30, 0xb(r3)
    lwz r31, 0x0(r3)
    cmplwi r30, 0x0
    beq L8006CA4C
    lis r4, 0x8fff
    li r0, 0xff
    addi r5, r4, 0x7fdf
    li r4, 0x0
    and r5, r31, r5
    stw r5, 0x0(r29)
    lwz r5, 0x0(r29)
    oris r5, r5, 0x5000
    ori r5, r5, 0x6000
    stw r5, 0x0(r29)
    stb r0, 0xb(r29)
    bl fn_8006C2A4
    stb r30, 0xb(r29)
    stw r31, 0x0(r29)
    L8006CA4C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
