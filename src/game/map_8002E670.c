/* game/map_8002E670.c whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_8002E670, fn_8002E738, fn_8002E780, fn_8002E880, fn_8002E93C; 257 instructions; 24 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAA0(...);
extern void fn_80015234(...);
extern void fn_800152F8(...);
extern void fn_80015320(...);
extern void fn_800163F8(...);
extern void fn_8001F4CC(...);
extern void fn_8002297C(...);
extern void fn_8003B69C(...);
extern void fn_800FC600(...);
extern void fn_800FC63C(...);
extern void fn_80105CEC(...);
extern void fn_8010FBD4(...);
extern void fn_8014C5A8(...);
extern void fn_8014D678(...);
extern void fn_80184AFC(...);
extern unsigned char lbl_80284AC8[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];
extern float lbl_80368DE8;

asm void fn_8002E670(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_80330708@l
    stw r30, 0x18(r1)
    addi r30, r31, 0x14
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r4, 0x11(r31)
    lbzx r0, r30, r4
    cmplwi r0, 0x0
    beq L2E71C
    mr r3, r31
    bl fn_8014C5A8
    lbz r0, 0x11(r31)
    cmpwi r0, 0x3
    beq L2E6DC
    bge L2E71C
    cmpwi r0, 0x0
    beq L2E6D0
    bge L2E708
    b L2E71C
    L2E6D0:
    mr r3, r29
    bl fn_800FC600
    b L2E71C
    L2E6DC:
    cmplwi r3, 0x0
    beq L2E71C
    lbz r0, 0x0(r3)
    cmplwi r0, 0x1
    bne L2E6FC
    mr r3, r29
    bl fn_800FC63C
    b L2E71C
    L2E6FC:
    mr r3, r29
    bl fn_800FC600
    b L2E71C
    L2E708:
    lbzx r0, r30, r0
    cmplwi r0, 0x2
    bne L2E71C
    mr r3, r29
    bl fn_800FC63C
    L2E71C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002E738(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80330708@l
    lbz r0, 0x11(r4)
    add r4, r4, r0
    lbz r0, 0x14(r4)
    cmplwi r0, 0x1
    bne L2E770
    lis r5, lbl_80284AC8@ha
    mr r4, r3
    addi r3, r5, lbl_80284AC8@l
    bl fn_8000CAA0
    L2E770:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002E780(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x3
    stw r0, 0x24(r1)
    addi r4, r1, 0x8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_80015320
    lis r3, lbl_80330708@ha
    li r30, 0x1
    addi r31, r3, lbl_80330708@l
    L2E7B0:
    clrlwi. r3, r30, 24
    beq L2E7D0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r29, r0, r4
    b L2E7D4
    L2E7D0:
    li r29, 0x0
    L2E7D4:
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L2E84C
    lwz r4, 0x190(r29)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L2E84C
    lwz r0, 0x1a0(r29)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r29)
    lbz r0, 0x9e(r31)
    extrwi. r0, r0, 1, 27
    bne L2E840
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r29)
    lbz r5, 0x19f(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_8001F4CC
    clrlwi. r0, r3, 24
    beq L2E840
    lfs f1, lbl_80368DE8(r0)
    mr r3, r29
    li r4, 0x10
    li r5, 0x0
    bl fn_80184AFC
    L2E840:
    lwz r0, 0x1a0(r29)
    rlwinm r0, r0, 0, 21, 19
    stw r0, 0x1a0(r29)
    L2E84C:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L2E7B0
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002E880(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x24(r1)
    addi r4, r1, 0x8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_80015320
    lis r3, lbl_802B14E4@ha
    addi r31, r1, 0x8
    addi r30, r3, lbl_802B14E4@l
    li r29, 0x1
    L2E8B4:
    clrlwi. r3, r29, 24
    beq L2E8CC
    subi r0, r3, 0x1
    mulli r0, r0, 0x280
    add r3, r30, r0
    b L2E8D0
    L2E8CC:
    li r3, 0x0
    L2E8D0:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L2E8F4
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    lbzx r0, r31, r0
    cmplwi r0, 0x0
    beq L2E8F4
    bl fn_8003B69C
    L2E8F4:
    addi r29, r29, 0x1
    cmpwi r29, 0x9f
    ble L2E8B4
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x11(r3)
    cmplwi r0, 0x0
    bne L2E920
    lis r3, lbl_8032BB58@ha
    addi r3, r3, lbl_8032BB58@l
    bl fn_8010FBD4
    L2E920:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002E93C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80330708@l
    stw r31, 0x1c(r1)
    lbz r0, 0x10(r3)
    cmplwi r0, 0x1d
    beq L2E988
    cmplwi r0, 0x12
    bne L2E97C
    lbz r0, 0x54(r3)
    cmpwi r0, 0x8
    bge L2E97C
    cmpwi r0, 0x5
    bge L2E988
    L2E97C:
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    bl fn_80015234
    L2E988:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D678
    addi r0, r1, 0x10
    li r3, 0x1
    stw r0, 0x8(r1)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    li r9, 0x1
    li r10, 0x1
    bl fn_800152F8
    li r31, 0x1
    L2E9C4:
    clrlwi. r3, r31, 24
    beq L2E9E4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r6, r0, r4
    b L2E9E8
    L2E9E4:
    li r6, 0x0
    L2E9E8:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq L2EA28
    lwz r4, 0x190(r6)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L2EA28
    lwz r5, 0x1a0(r6)
    li r0, -0x4401
    addi r3, r6, 0x1bc
    li r4, 0x5c
    and r0, r5, r0
    stw r0, 0x1a0(r6)
    bl fn_80105CEC
    L2EA28:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L2E9C4
    lis r3, lbl_802CA264@ha
    lwz r4, lbl_802CA264@l(r3)
    b L2EA54
    L2EA40:
    lwz r0, 0x1a0(r4)
    lwz r3, 0x184(r4)
    ori r0, r0, 0x400
    stw r0, 0x1a0(r4)
    mr r4, r3
    L2EA54:
    cmplwi r4, 0x0
    bne L2EA40
    bl fn_800163F8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
