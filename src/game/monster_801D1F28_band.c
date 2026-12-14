/* game/monster_801D0460.s carve: fn_801D1F28 (.text 0x801D1F28-0x801D2118,
   496B). Dance-free isolate of the dance-bearing unit (standing order 22,
   row 346): no lis 0x4330 / xoris 0x8000 bias-dance sites; the lone
   fmr f2, f1 is a plain float copy. nofralloc register-asm transcription
   (rows 2175/2185 recipe); sdata2 float reads spell named-external scalars
   against the u8[4] definitions in game/data_8036B508.c
   (btlanm_8004C148_band.c precedent).*/

extern void fn_80009E44(...);
extern void fn_80009B80(...);
extern void fn_80009B98(...);
extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_800102BC(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_80202574(...);

extern float lbl_8036B5E0;
extern float lbl_8036B5E4;
extern float lbl_8036B5EC;
extern float lbl_8036B5F0;
extern float lbl_8036B5F4;

asm void fn_801D1F28(...) {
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
    addi r3, r1, 0x8
    bl fn_80009E44
    lfs f1, lbl_8036B5E4(r0)
    mr r4, r3
    lfs f3, lbl_8036B5EC(r0)
    fmr f2, f1
    bl fn_80202574
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r4, 0x54(r25)
    mr r30, r3
    lha r0, 0x4e(r25)
    lha r31, 0x56(r25)
    subf r0, r4, r0
    lha r6, 0x50(r25)
    extsh r0, r0
    lha r5, 0x60(r25)
    mullw r4, r31, r0
    lha r3, 0x62(r25)
    subi r5, r5, 0x20
    extsh. r0, r6
    extsh r28, r5
    add r0, r4, r3
    extsh r27, r0
    blt L_801D1FCC
    lha r0, 0x52(r25)
    cmpwi r0, 0x0
    bge L_801D1FD8
L_801D1FCC:
    sth r28, 0x50(r25)
    sth r27, 0x52(r25)
    b L_801D1FFC
L_801D1FD8:
    addi r3, r28, 0x1
    addi r0, r27, 0x1
    add r3, r6, r3
    srawi r3, r3, 1
    sth r3, 0x50(r25)
    lha r3, 0x52(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x52(r25)
L_801D1FFC:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L_801D20F0
    lwz r0, 0x6c(r25)
    cmplwi r0, 0x0
    beq L_801D20F0
    lbz r0, 0x2d(r26)
    li r29, 0x0
    mr r3, r29
    cmplwi r0, 0x0
    bne L_801D2038
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L_801D2038
    li r3, 0x1
L_801D2038:
    clrlwi. r0, r3, 24
    beq L_801D2068
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L_801D2058
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L_801D205C
L_801D2058:
    li r0, 0x0
L_801D205C:
    cmplw r0, r25
    bne L_801D2068
    li r29, 0x1
L_801D2068:
    bl fn_8000A258
    lfs f1, lbl_8036B5F0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r26, 0x56(r25)
    li r3, -0x1
    lfs f1, lbl_8036B5E0(r0)
    bl fn_800102BC
    extsh r4, r26
    lha r0, 0x52(r25)
    subf r4, r3, r4
    lha r3, 0x50(r25)
    srawi r4, r4, 1
    mr r5, r29
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036B5F4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r0, 0x60(r25)
    extsh r5, r30
    srawi r4, r5, 1
    mr r9, r29
    subf r3, r0, r28
    srawi r0, r31, 1
    add r3, r3, r4
    li r6, 0x18
    add r4, r27, r0
    li r7, 0x19
    li r8, 0x33
    addi r3, r3, 0x20
    bl fn_8008AB7C
L_801D20F0:
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
