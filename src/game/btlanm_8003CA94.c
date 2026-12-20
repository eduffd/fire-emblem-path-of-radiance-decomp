/* game/btlanm_8003CA94.c whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_8003CA94, fn_8003CCB0, fn_8003CE88, fn_8003CFF0; 384 instructions; 23 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800174A8(...);
extern void fn_80019E48(...);
extern void fn_8001C21C(...);
extern void fn_8001D044(...);
extern void fn_8002134C(...);
extern void fn_800213D0(...);
extern void fn_80022748(...);
extern void fn_800227F8(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_80037BD0(...);
extern void fn_80038128(...);
extern void fn_8003A778(...);
extern void fn_8003AF28(...);
extern void fn_8003AFA0(...);
extern void fn_8003C3CC(...);
extern void fn_8004BCCC(...);
extern void fn_800FE84C(...);
extern void fn_80104160(...);
extern void fn_80105A30(...);
extern void fn_8017A430(...);
extern void fn_8017A5C4(...);
extern void fn_8017A5EC(...);
extern unsigned char lbl_8026A520[];
extern unsigned char lbl_802CA518[];

asm void fn_8003CA94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    lwz r3, 0x188(r3)
    cmplwi r3, 0x0
    bne L3CAD0
    mr r3, r31
    li r4, 0x0
    bl fn_8017A5C4
    b L3CC94
    L3CAD0:
    lhz r4, 0x18(r3)
    mr r3, r31
    bl fn_8017A5C4
    lwz r4, 0x18c(r30)
    mr r3, r31
    lhz r4, 0x38(r4)
    bl fn_8017A5C4
    lwz r4, 0x190(r30)
    mr r3, r31
    lbz r4, 0x8(r4)
    bl fn_8017A5EC
    lwz r3, 0x180(r30)
    cmplwi r3, 0x0
    beq L3CB10
    lbz r0, 0x198(r3)
    b L3CB14
    L3CB10:
    li r0, 0x0
    L3CB14:
    mr r3, r31
    clrlwi r4, r0, 24
    bl fn_8017A5EC
    lwz r3, 0x184(r30)
    cmplwi r3, 0x0
    beq L3CB34
    lbz r0, 0x198(r3)
    b L3CB38
    L3CB34:
    li r0, 0x0
    L3CB38:
    mr r3, r31
    clrlwi r4, r0, 24
    bl fn_8017A5EC
    lwz r3, 0x194(r30)
    cmplwi r3, 0x0
    beq L3CB58
    lbz r4, 0x198(r3)
    b L3CB5C
    L3CB58:
    li r4, 0x0
    L3CB5C:
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x199(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x19a(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x19b(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x19c(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x19d(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x19e(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x19f(r30)
    mr r3, r31
    bl fn_8017A5EC
    mr r3, r31
    addi r5, r30, 0x1a0
    li r4, 0x4
    bl fn_8017A430
    mr r4, r31
    addi r3, r30, 0x1a4
    bl fn_80104160
    lbz r4, 0x1a8(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x1a9(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x1aa(r30)
    mr r3, r31
    bl fn_8017A5EC
    mr r3, r31
    addi r5, r30, 0x1ab
    li r4, 0x8
    bl fn_8017A430
    mr r3, r31
    addi r5, r30, 0x1b4
    li r4, 0x8
    bl fn_8017A430
    mr r4, r31
    addi r3, r30, 0x1bc
    bl fn_80105A30
    li r29, 0x0
    L3CC28:
    mr r3, r30
    mr r4, r29
    bl fn_80037BD0
    mr r4, r31
    bl fn_8001C21C
    addi r29, r29, 0x1
    cmpwi r29, 0x8
    blt L3CC28
    mr r4, r31
    addi r3, r30, 0x20c
    bl fn_8001D044
    mr r4, r31
    addi r3, r30, 0x228
    bl fn_800174A8
    mr r3, r31
    addi r5, r30, 0x214
    li r4, 0xa
    bl fn_8017A430
    mr r3, r30
    mr r4, r31
    bl fn_8003C3CC
    mr r3, r30
    mr r4, r31
    bl fn_8004BCCC
    mr r3, r31
    li r4, 0x0
    bl fn_8017A5C4
    L3CC94:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8003CCB0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r18, 0x8(r1)
    mr r29, r3
    lis r3, lbl_802CA518@ha
    mr r30, r4
    addi r3, r3, lbl_802CA518@l
    mr r31, r5
    addi r23, r3, 0xd
    lbz r0, 0x19f(r29)
    lbz r6, 0x19e(r29)
    extsb r4, r0
    li r0, 0x0
    extsb r6, r6
    slwi r4, r4, 6
    add r5, r6, r4
    lbzx r27, r23, r5
    li r4, 0x5
    stbx r0, r23, r5
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lis r3, lbl_8026A520@ha
    addi r3, r3, lbl_8026A520@l
    addi r3, r3, 0x50
    bl fn_80019E48
    lis r5, lbl_802CA518@ha
    mr r4, r3
    addi r3, r5, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    lbz r4, 0x0(r30)
    lbz r5, 0x0(r31)
    addi r3, r3, lbl_802CA518@l
    li r6, 0x40
    li r7, 0x0
    li r8, 0x0
    bl fn_800213D0
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    li r20, 0x270f
    addi r28, r3, lbl_802CA518@l
    lbz r19, 0x9(r28)
    addis r24, r28, 0x1
    extsb r19, r19
    b L3CE44
    L3CD80:
    extsb r0, r19
    lbz r18, 0x8(r28)
    slwi r26, r0, 6
    extsb r18, r18
    add r25, r28, r26
    b L3CE2C
    L3CD98:
    extsb r3, r18
    lwz r4, 0x4190(r24)
    add r0, r3, r26
    slwi r21, r0, 1
    lhax r0, r4, r21
    cmpwi r0, 0x0
    blt L3CE28
    add r22, r25, r3
    addis r4, r22, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L3CE28
    extsb r4, r19
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L3CE28
    lbz r0, 0xd(r22)
    cmplwi r0, 0x0
    bne L3CE28
    lis r3, lbl_802CA518@ha
    extsb r4, r18
    addi r3, r3, lbl_802CA518@l
    extsb r5, r19
    bl fn_8002134C
    extsh r0, r3
    cmpwi r0, 0x7530
    bgt L3CE28
    lwz r3, 0x4190(r24)
    clrlwi r4, r20, 16
    lhax r0, r3, r21
    clrlwi r0, r0, 16
    cmplw r4, r0
    ble L3CE28
    stb r18, 0x0(r30)
    mr r20, r0
    stb r19, 0x0(r31)
    L3CE28:
    addi r18, r18, 0x1
    L3CE2C:
    lbz r0, 0xa(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r18, r0
    ble L3CD98
    addi r19, r19, 0x1
    L3CE44:
    lbz r0, 0xb(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r19, r0
    ble L3CD80
    lbz r0, 0x19f(r29)
    lbz r3, 0x19e(r29)
    extsb r0, r0
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    stbx r27, r23, r0
    lmw r18, 0x8(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8003CE88(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
    mr r23, r3
    lis r3, lbl_802CA518@ha
    mr r20, r4
    addi r3, r3, lbl_802CA518@l
    li r4, 0x5
    lbz r21, 0x19e(r23)
    lbz r22, 0x19f(r23)
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    li r5, -0x1
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r23)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    extsb r25, r22
    addi r29, r3, lbl_802CA518@l
    extsb r24, r21
    lbz r22, 0x9(r29)
    addis r23, r29, 0x1
    extsb r22, r22
    b L3CFC8
    L3CEFC:
    extsb r0, r22
    lbz r21, 0x8(r29)
    subf r27, r22, r25
    slwi r30, r0, 6
    extsb r21, r21
    neg r28, r27
    add r26, r29, r30
    b L3CFB0
    L3CF1C:
    cmpwi r27, 0x0
    mr r3, r27
    bge L3CF2C
    mr r3, r28
    L3CF2C:
    subf. r0, r21, r24
    subf r0, r21, r24
    bge L3CF3C
    neg r0, r0
    L3CF3C:
    add r0, r0, r3
    cmpw r0, r20
    bgt L3CFAC
    extsb r31, r21
    add r4, r26, r31
    lbz r0, 0xd(r4)
    cmplwi r0, 0x0
    bne L3CFAC
    addis r3, r4, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne L3CFAC
    lbz r0, 0x200d(r4)
    cmplwi r0, 0x0
    beq L3CFAC
    lis r3, lbl_802CA518@ha
    mr r4, r31
    addi r3, r3, lbl_802CA518@l
    extsb r5, r22
    bl fn_8002134C
    extsh r0, r3
    cmpwi r0, 0x7530
    bgt L3CFAC
    add r0, r31, r30
    lwz r3, 0x4190(r23)
    slwi r0, r0, 1
    li r4, 0x0
    sthx r4, r3, r0
    L3CFAC:
    addi r21, r21, 0x1
    L3CFB0:
    lbz r0, 0xa(r29)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r21, r0
    ble L3CF1C
    addi r22, r22, 0x1
    L3CFC8:
    lbz r0, 0xb(r29)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r22, r0
    ble L3CEFC
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8003CFF0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8003AFA0
    extsb r31, r3
    mr r3, r29
    bl fn_8003A778
    extsb r0, r3
    mr r3, r28
    subf r0, r0, r31
    mulli r31, r0, 0x5
    bl fn_8003AF28
    extsb r30, r3
    mr r3, r28
    mr r4, r29
    bl fn_80038128
    add r4, r31, r30
    clrlslwi r3, r3, 24, 1
    addi r0, r4, 0x1e
    subf r0, r3, r0
    cmpwi r0, 0x64
    ble L3D064
    li r0, 0x64
    L3D064:
    cmpwi r0, 0x0
    bge L3D070
    li r0, 0x0
    L3D070:
    clrlwi r3, r0, 24
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
