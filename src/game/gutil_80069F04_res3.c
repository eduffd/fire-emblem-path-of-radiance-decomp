
extern void Prim2DAddStateDepth(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void GetProcInstanceByIndex(...);
extern void GetScaledFontHeight(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);

extern float lbl_803692E0;
extern float lbl_803692F0;
extern float lbl_803692F4;

asm void fn_8006F398(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r4
    mr r30, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    lbz r0, 0x62(r31)
    lha r4, 0x30(r3)
    extsb r0, r0
    add r3, r31, r0
    subi r0, r4, 0x10
    lbz r3, 0x40(r3)
    extsh r28, r0
    bl GetProcInstanceByIndex
    lha r27, 0x32(r3)
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    extsh r29, r3
    li r3, -0x1
    bl GetScaledFontHeight
    lha r0, 0x3a(r31)
    subf r3, r3, r29
    srawi r3, r3, 1
    cmpwi r0, 0x0
    add r0, r27, r3
    extsh r27, r0
    bge L6F434
    sth r28, 0x38(r31)
    sth r27, 0x3a(r31)
    b L6F464
    L6F434:
    lha r0, 0x38(r31)
    add r3, r0, r28
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r31)
    lha r0, 0x3a(r31)
    add r3, r0, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    L6F464:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803692F0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r0, 0x2d(r31)
    li r5, 0x0
    lha r3, 0x38(r31)
    cmplwi r0, 0x0
    lha r4, 0x3a(r31)
    bne L6F49C
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L6F49C
    li r5, 0x1
    L6F49C:
    bl fn_8008BF68
    lha r4, 0xc(r30)
    li r3, -0x1
    lfs f1, lbl_803692E0(r0)
    addi r0, r4, 0x40
    extsh r27, r0
    bl GetScaledFontHeight
    extsh r28, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803692F4(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    srawi r3, r27, 1
    lha r6, 0x38(r31)
    subi r3, r3, 0x10
    lha r4, 0x3a(r31)
    srawi r0, r28, 1
    mr r5, r27
    add r3, r6, r3
    li r6, 0x18
    add r4, r4, r0
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}