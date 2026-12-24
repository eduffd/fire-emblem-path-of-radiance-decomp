
extern void Prim2DSetRgbScale(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void GetScaledFontHeight(...);
extern void fn_8008BF68(...);
extern void StartSoundEffect(...);

extern unsigned char lbl_802764BC[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A5A8;
extern float lbl_8036A5AC;
extern float lbl_8036A5B8;

asm void fn_8013475C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lha r31, 0x44(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r8, 0x3e(r30)
    extsh r4, r31
    extsh r5, r3
    lwz r10, lbl_80367110(r0)
    divw r6, r8, r4
    li r3, 0x0
    add r7, r4, r5
    rlwinm. r0, r10, 0, 27, 27
    subi r7, r7, 0x1
    divw r9, r7, r4
    extsh r7, r6
    mullw r0, r6, r4
    extsh r6, r9
    subf r0, r0, r8
    extsh r12, r0
    beq L347d4
    rlwinm. r0, r10, 0, 26, 26
    bne L347d4
    li r3, 0x1
    L347d4:
    clrlwi. r0, r3, 24
    bne L34970
    lwz r9, lbl_80367240(r0)
    extsh r10, r31
    cmpwi r10, 0x1
    lha r8, 0x3e(r30)
    lwz r11, 0x4(r9)
    lwz r3, 0x8(r9)
    lwz r0, 0xc(r9)
    xor r3, r3, r11
    and r3, r11, r3
    ble L3489c
    mullw r9, r7, r4
    subf r11, r9, r5
    cmpw r11, r4
    ble L34818
    mr r11, r10
    L34818:
    lis r9, 0x100
    addi r9, r9, 0x1
    and. r9, r0, r9
    beq L3485c
    extsh. r9, r12
    ble L34840
    lha r9, 0x3e(r30)
    subi r9, r9, 0x1
    sth r9, 0x3e(r30)
    b L3489c
    L34840:
    cmpw r0, r3
    bne L3489c
    lha r9, 0x3e(r30)
    add r9, r11, r9
    subi r9, r9, 0x1
    sth r9, 0x3e(r30)
    b L3489c
    L3485c:
    lis r9, 0x200
    addi r9, r9, 0x2
    and. r9, r0, r9
    beq L3489c
    subi r10, r11, 0x1
    cmpw r12, r10
    bge L34888
    lha r9, 0x3e(r30)
    addi r9, r9, 0x1
    sth r9, 0x3e(r30)
    b L3489c
    L34888:
    cmpw r0, r3
    bne L3489c
    lha r9, 0x3e(r30)
    subf r9, r10, r9
    sth r9, 0x3e(r30)
    L3489c:
    lis r9, 0x800
    addi r9, r9, 0x8
    and. r9, r0, r9
    beq L348f8
    extsh. r7, r7
    bne L348e8
    cmpw r0, r3
    bne L34950
    subi r0, r6, 0x1
    lha r3, 0x3e(r30)
    mullw r0, r0, r4
    subi r4, r5, 0x1
    add r0, r3, r0
    sth r0, 0x3e(r30)
    lha r0, 0x3e(r30)
    cmpw r0, r4
    ble L34950
    sth r4, 0x3e(r30)
    b L34950
    L348e8:
    lha r0, 0x3e(r30)
    subf r0, r31, r0
    sth r0, 0x3e(r30)
    b L34950
    L348f8:
    lis r9, 0x400
    addi r9, r9, 0x4
    and. r9, r0, r9
    beq L34950
    subi r6, r6, 0x1
    cmpw r7, r6
    bne L34930
    cmpw r0, r3
    bne L34950
    mullw r3, r6, r4
    lha r0, 0x3e(r30)
    subf r0, r3, r0
    sth r0, 0x3e(r30)
    b L34950
    L34930:
    lha r0, 0x3e(r30)
    subi r3, r5, 0x1
    add r0, r0, r31
    sth r0, 0x3e(r30)
    lha r0, 0x3e(r30)
    cmpw r0, r3
    ble L34950
    sth r3, 0x3e(r30)
    L34950:
    lha r0, 0x3e(r30)
    cmpw r8, r0
    beq L34970
    lis r3, lbl_802764BC@ha
    li r4, 0x64
    addi r3, r3, lbl_802764BC@l
    addi r3, r3, 0x1df
    bl StartSoundEffect
    L34970:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80134988(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r9, 0x44(r25)
    lha r7, 0x3e(r25)
    lha r0, 0x40(r25)
    divw r6, r7, r9
    lha r5, 0x12(r25)
    lha r4, 0x16(r25)
    extsh. r3, r0
    lha r30, 0x46(r25)
    subf r3, r5, r4
    extsh r4, r6
    extsh r3, r3
    divw r8, r3, r9
    lha r5, 0x48(r25)
    lha r3, 0x4a(r25)
    mullw r6, r6, r9
    extsh r31, r8
    subf r6, r6, r7
    extsh r6, r6
    mullw r6, r31, r6
    mullw r4, r30, r4
    add r5, r6, r5
    extsh r28, r5
    add r3, r4, r3
    extsh r27, r3
    blt L34a20
    lha r3, 0x42(r25)
    cmpwi r3, 0x0
    bge L34a2c
    L34a20:
    sth r28, 0x40(r25)
    sth r27, 0x42(r25)
    b L34a50
    L34a2c:
    addi r4, r28, 0x1
    addi r3, r27, 0x1
    add r0, r0, r4
    srawi r0, r0, 1
    sth r0, 0x40(r25)
    lha r0, 0x42(r25)
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x42(r25)
    L34a50:
    lbz r0, 0x3c(r25)
    cmplwi r0, 0x0
    beq L34b34
    lbz r0, 0x2d(r26)
    li r29, 0x0
    mr r3, r29
    cmplwi r0, 0x0
    bne L34a80
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L34a80
    li r3, 0x1
    L34a80:
    clrlwi. r0, r3, 24
    beq L34ab0
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L34aa0
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L34aa4
    L34aa0:
    li r0, 0x0
    L34aa4:
    cmplw r0, r25
    bne L34ab0
    li r29, 0x1
    L34ab0:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A5A8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r26, 0x46(r25)
    li r3, -0x1
    lfs f1, lbl_8036A5AC(r0)
    bl GetScaledFontHeight
    extsh r4, r26
    lha r0, 0x42(r25)
    subf r4, r3, r4
    lha r3, 0x40(r25)
    srawi r4, r4, 1
    mr r5, r29
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008BF68
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A5B8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    mr r3, r25
    lha r0, 0x48(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    subf r0, r0, r28
    mr r6, r31
    lwz r12, 0x34(r12)
    mr r7, r30
    mr r8, r29
    extsh r4, r0
    mtctr r12
    bctrl
    L34b34:
    bl Prim2DBeginStateSetup
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
