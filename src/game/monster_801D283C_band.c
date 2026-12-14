/* game/monster_801D0460.s tail band carve: fn_801D283C..fn_801D2B94
   (.text 0x801D283C-0x801D2C20, 996B, 6 fns). Dance-free isolate of the
   dance-bearing unit (standing order 22, row 346): no lis 0x4330 /
   xoris 0x8000 bias-dance sites in any of the six; the lone sdata2 read
   (lbl_8036B5E0) spells named-external against the u8[4] definition in
   game/data_8036B508.c (btlanm_8004C148_band.c precedent). nofralloc
   register-asm transcription (rows 2175/2185 recipe); crclr cr1eq spells
   crxor 6,6,6.*/

extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_800A8A88(...);
extern void fn_800BE728(...);
extern void fn_800BE798(...);
extern void fn_800BE890(...);
extern void fn_8013F748(...);
extern void fn_80152B4C(...);
extern void fn_8015BAA8(...);
extern void fn_80161AA8(...);

extern float lbl_8036B5E0;

asm void fn_801D283C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xff
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8015BAA8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D28A8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    mr r27, r4
    mr r30, r5
    mr r28, r6
    bl fn_8000A258
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lha r29, 0x56(r26)
    li r3, -0x1
    lfs f1, lbl_8036B5E0(r0)
    bl fn_800102BC
    extsh r0, r29
    subf r0, r3, r0
    lwz r3, 0x0(r28)
    srawi r0, r0, 1
    extsh r29, r0
    bl fn_800BE890
    lwz r4, 0x8(r28)
    clrlwi r0, r3, 24
    cntlzw r0, r0
    cmplwi r4, 0x0
    srwi r25, r0, 5
    beq L_801D2934
    lwz r3, 0x188(r4)
    bl fn_800A8A88
    mr r6, r3
    b L_801D2944
L_801D2934:
    lwz r3, 0x0(r28)
    bl fn_800BE728
    bl fn_8000E0E4
    mr r6, r3
L_801D2944:
    extsh r31, r30
    mr r3, r27
    add r0, r31, r29
    clrlwi r5, r25, 24
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    mr r3, r26
    lwz r12, 0x0(r26)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r4, 0x60(r26)
    extsh r30, r27
    subi r0, r30, 0x10
    lha r26, 0x56(r26)
    subf r3, r4, r3
    lfs f1, lbl_8036B5E0(r0)
    subi r3, r3, 0x10
    extsh r27, r0
    extsh r25, r3
    li r3, -0x1
    bl fn_800102BC
    extsh r0, r26
    lfs f1, lbl_8036B5E0(r0)
    subf r0, r3, r0
    li r3, -0x1
    srawi r26, r0, 1
    bl fn_800102BC
    add r0, r3, r26
    li r10, 0xff
    extsh r0, r0
    li r9, 0x33
    add r3, r31, r0
    add r0, r27, r25
    extsh r4, r3
    stb r10, 0x8(r1)
    mr r3, r27
    extsh r5, r0
    stb r10, 0x9(r1)
    mr r6, r4
    addi r8, r1, 0x8
    li r7, 0x10
    stb r10, 0xa(r1)
    stb r9, 0xb(r1)
    bl fn_80161AA8
    lwz r3, 0x0(r28)
    bl fn_800BE798
    add r4, r31, r29
    addi r7, r30, 0xc0
    addi r0, r4, 0x6
    mr r5, r3
    li r6, 0x10
    extsh r3, r7
    extsh r4, r0
    bl fn_80152B4C
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801D2A38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, 0x6c(r3)
    cmplwi r0, 0x0
    bne L_801D2A58
    li r3, 0x0
    b L_801D2A9C
L_801D2A58:
    lha r0, 0x4e(r3)
    lwz r4, 0x74(r3)
    extsh. r3, r0
    blt L_801D2A8C
    b L_801D2A74
L_801D2A6C:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
L_801D2A74:
    extsh. r0, r3
    bgt L_801D2A6C
    b L_801D2A94
    b L_801D2A8C
L_801D2A84:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
L_801D2A8C:
    extsh. r0, r3
    blt L_801D2A84
L_801D2A94:
    lwz r3, 0x8(r4)
    bl fn_800BE890
L_801D2A9C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D2AAC(...) {
    nofralloc
    lwz r0, 0x6c(r3)
    cmplwi r0, 0x0
    bne L_801D2AC0
    li r3, 0x0
    blr
L_801D2AC0:
    lha r0, 0x4e(r3)
    lwz r4, 0x74(r3)
    extsh. r3, r0
    blt L_801D2AF4
    b L_801D2ADC
L_801D2AD4:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
L_801D2ADC:
    extsh. r0, r3
    bgt L_801D2AD4
    b L_801D2AFC
    b L_801D2AF4
L_801D2AEC:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
L_801D2AF4:
    extsh. r0, r3
    blt L_801D2AEC
L_801D2AFC:
    lwz r3, 0x8(r4)
    blr
}

asm void fn_801D2B04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, 0x6c(r3)
    cmplwi r0, 0x0
    bne L_801D2B24
    li r3, 0x0
    b L_801D2B84
L_801D2B24:
    lha r0, 0x4e(r3)
    lwz r4, 0x74(r3)
    extsh. r3, r0
    blt L_801D2B58
    b L_801D2B40
L_801D2B38:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
L_801D2B40:
    extsh. r0, r3
    bgt L_801D2B38
    b L_801D2B60
    b L_801D2B58
L_801D2B50:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
L_801D2B58:
    extsh. r0, r3
    blt L_801D2B50
L_801D2B60:
    lwz r3, 0x10(r4)
    cmplwi r3, 0x0
    beq L_801D2B78
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    b L_801D2B84
L_801D2B78:
    lwz r3, 0x8(r4)
    bl fn_800BE728
    bl fn_8000E0E4
L_801D2B84:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D2B94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r6, 0x54(r31)
    mr r3, r31
    lha r0, 0x4e(r31)
    addi r4, r1, 0xc
    lha r7, 0x56(r31)
    addi r5, r1, 0x8
    subf r6, r6, r0
    lha r0, 0x60(r31)
    extsh r8, r6
    lha r6, 0x62(r31)
    mullw r7, r7, r8
    sth r0, 0x8(r1)
    add r0, r7, r6
    sth r0, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
