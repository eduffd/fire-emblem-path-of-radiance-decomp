/* game/monster_8011ABC0.s whole-unit conversion (wave-2 lane d50-w2d).
   .text 0x8011ABC0-0x8011B2EC, 8 fns / 1836B. Every fn is a nofralloc
   register-asm function (ptmf.c recipe, row 199) transcribed verbatim from
   the DOL slice in written DOL order: prologue, body, epilogue, blr — the
   scheduler never runs over asm-function bodies, so the v1 inline-asm-block
   walls (pure-asm bodies get no prologue; -O4,p CSE'd the repeated lis pairs
   across bl and sank the dance lfd below extsb inside asm blocks) all
   dissolve. Frame traffic stays literal: fn_8011ACFC's 20-byte iterator
   block at 0x8-0x1b (addi r3, r1, 0x8 / lwz r27, 0x8(r1)) with stmw
   r27,0x1c(r1), fn_8011AE6C's dance packs at 0x8-0x2f, fn_8011B204's packs
   at 0x8-0x17.

   The two dance fns (fn_8011AE6C 920B, fn_8011B204 232B) read the
   0x4330000080000000 dance-magic word at .sdata2 0x8036A1F0 through the
   defined anchor lbl_8036A1E8 (u8[4] in game/data_8036A180.c) spelled
   lbl_8036A1E8+8(r0) — one R_PPC_EMB_SDA21 addend 8, byte-identical to the
   .s offset form lbl_8036A1E8@sda21+8(r0) (8007B1C4_band.c recipe, row 2167);
   the word itself is owned by the landed game/monster_8011BB24.cpp dance
   literal (rows 1100/1698), so this TU emits no .sdata2 of its own, shifts no
   pool, and needs no home grant. The 1.0f anchor read and every other sdata2
   constant (lbl_8036A1F8/A200/A208/A210/A218/A220/A224/A228/A22C/A230, all
   defined in game/data_8036A1F8.c) go named-external. */

extern void fn_8000E0E4(char* arg0);
extern void fn_8013BFFC(void);
extern void fn_80024398(void* arg0, void* arg1, int arg2);
extern void* fn_8000C0C0(char* arg0);
extern void fn_8000C60C(void);
extern void* fn_8000CAA0(char* arg0, void* arg1);
extern void* fn_8000CAF0(char* arg0, void* arg1);
extern void fn_801403F0(void* arg0);
extern void fn_8001594C(void* arg0, int arg1);
extern void fn_800156A0(void* arg0, void* arg1);
extern void fn_80015718(void* arg0, void* arg1);
extern void fn_8003816C(void* arg0, int arg1, int arg2);
extern void fn_80050C90(void* arg0);
extern double fn_80023430(void* arg0, double arg1, double arg2);
extern void fn_8000C188(void* arg0);
extern float __float_nan;

extern char lbl_80274508[];
extern char lbl_8028F814[];
extern char lbl_8028F7D8[];
extern int lbl_802CA264;
extern char lbl_802CA518[];
extern float lbl_8036A1E8;
extern float lbl_8036A1F8;
extern float lbl_8036A200;
extern double lbl_8036A208;
extern double lbl_8036A210;
extern double lbl_8036A218;
extern float lbl_8036A220;
extern float lbl_8036A224;
extern float lbl_8036A228;
extern float lbl_8036A22C;
extern float lbl_8036A230;

asm void fn_8011ABC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80274508@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80274508@l
    addi r3, r3, 0x17c
    bl fn_8000E0E4
    bl fn_8013BFFC
    li r0, 0x1
    mr r4, r31
    stb r0, 0x24(r3)
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm int fn_8011AC10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028F814@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028F814@l
    bl fn_8000C0C0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011AC44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028F814@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028F814@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LAC68
    bl fn_8000C60C
LAC68:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void* fn_8011AC78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LACA8
    lis r5, lbl_8028F814@ha
    mr r4, r3
    addi r3, r5, lbl_8028F814@l
    bl fn_8000CAA0
    mr r31, r3
    b LACBC
LACA8:
    lis r5, lbl_8028F814@ha
    mr r4, r3
    addi r3, r5, lbl_8028F814@l
    bl fn_8000CAF0
    mr r31, r3
LACBC:
    cmplwi r31, 0x0
    beq LACD4
    mr r3, r31
    bl fn_801403F0
    li r0, 0x0
    stw r0, 0x40(r31)
LACD4:
    lis r3, lbl_8028F7D8@ha
    mr r4, r31
    addi r3, r3, lbl_8028F7D8@l
    bl fn_8000CAF0
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011ACFC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x34(r1)
    addi r3, r1, 0x8
    stmw r27, 0x1c(r1)
    bl fn_8001594C
    lis r4, lbl_802CA264@ha
    lis r3, 0x100
    lwz r28, lbl_802CA264@l(r4)
    addi r30, r3, 0xdc
    b LAD58
LAD2C:
    lwz r0, 0x1a0(r28)
    lwz r31, 0x184(r28)
    and. r0, r0, r30
    bne LAD54
    lwz r3, 0x190(r28)
    mr r4, r28
    bl fn_800156A0
    mr r4, r28
    addi r3, r1, 0x8
    bl fn_80015718
LAD54:
    mr r28, r31
LAD58:
    cmplwi r28, 0x0
    bne LAD2C
    lis r4, lbl_802CA264@ha
    lis r3, 0x100
    lwz r28, lbl_802CA264@l(r4)
    addi r30, r3, 0xdc
    b LADB0
LAD74:
    lwz r0, 0x1a0(r28)
    lwz r31, 0x184(r28)
    and. r0, r0, r30
    beq LADB8
    lwz r3, 0x190(r28)
    mr r4, r28
    bl fn_800156A0
    mr r4, r28
    addi r3, r1, 0x8
    bl fn_80015718
    lwz r0, 0x1a0(r28)
    oris r0, r0, 0x100
    ori r0, r0, 0xdc
    stw r0, 0x1a0(r28)
    mr r28, r31
LADB0:
    cmplwi r28, 0x0
    bne LAD74
LADB8:
    lis r4, 0x100
    lis r3, lbl_802CA264@ha
    lwz r27, 0x8(r1)
    addi r30, r4, 0xdc
    addi r31, r3, lbl_802CA264@l
    b LAE10
LADD0:
    lwz r0, 0x1a0(r27)
    mr r4, r27
    lwz r29, 0x184(r27)
    lwz r3, 0x190(r27)
    and r28, r0, r30
    bl fn_800156A0
    mr r3, r31
    mr r4, r27
    bl fn_80015718
    cmplwi r28, 0x0
    beq LAE0C
    lwz r0, 0x1a0(r27)
    oris r0, r0, 0x100
    ori r0, r0, 0xdc
    stw r0, 0x1a0(r27)
LAE0C:
    mr r27, r29
LAE10:
    cmplwi r27, 0x0
    bne LADD0
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8011AE2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    lbz r4, 0x58(r31)
    lbz r5, 0x59(r31)
    bl fn_8003816C
    lwz r3, 0x30(r31)
    bl fn_80050C90
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011AE6C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lis r3, lbl_802CA518@ha
    lwz r4, 0x30(r31)
    addi r3, r3, lbl_802CA518@l
    lfs f0, 0x4(r4)
    stfs f0, 0x34(r31)
    lwz r4, 0x30(r31)
    lfs f0, 0x8(r4)
    stfs f0, 0x38(r31)
    lfs f1, 0x34(r31)
    lfs f2, 0x38(r31)
    bl fn_80023430
    stfs f1, 0x3c(r31)
    lis r0, 0x4330
    lis r3, lbl_802CA518@ha
    lfd f2, lbl_8036A1E8+8(r0)
    lbz r4, 0x58(r31)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x10(r1)
    extsb r4, r4
    lfs f1, lbl_8036A200(r0)
    xoris r4, r4, 0x8000
    stw r0, 0x18(r1)
    stw r4, 0x14(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x20(r1)
    fsubs f0, f0, f2
    stw r0, 0x28(r1)
    fadds f0, f1, f0
    stfs f0, 0x4c(r31)
    lbz r0, 0x59(r31)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f2
    fadds f0, f1, f0
    stfs f0, 0x50(r31)
    lbz r4, 0x58(r31)
    lbz r0, 0x59(r31)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80023430
    stfs f1, 0x54(r31)
    lfs f6, lbl_8036A200(r0)
    lfs f0, 0x38(r31)
    lfs f3, 0x50(r31)
    lfs f1, 0x34(r31)
    lfs f2, 0x4c(r31)
    fsubs f5, f3, f0
    fadds f4, f0, f3
    lfs f7, 0x3c(r31)
    fsubs f9, f2, f1
    lfs f8, 0x54(r31)
    fmuls f0, f5, f5
    fadds f5, f1, f2
    fsubs f10, f8, f7
    lfs f3, lbl_8036A1F8(r0)
    fmadds f1, f9, f9, f0
    fadds f2, f7, f8
    fmuls f0, f6, f5
    fmadds f8, f10, f10, f1
    fmuls f1, f6, f4
    fmuls f2, f6, f2
    fcmpo cr0, f8, f3
    ble LAFEC
    frsqrte f4, f8
    lfd f6, lbl_8036A208(r0)
    lfd f5, lbl_8036A210(r0)
    fmul f3, f4, f4
    fmul f4, f6, f4
    fnmsub f3, f8, f3, f5
    fmul f4, f4, f3
    fmul f3, f4, f4
    fmul f4, f6, f4
    fnmsub f3, f8, f3, f5
    fmul f4, f4, f3
    fmul f3, f4, f4
    fmul f4, f6, f4
    fnmsub f3, f8, f3, f5
    fmul f3, f4, f3
    fmul f8, f8, f3
    frsp f8, f8
    b LB070
LAFEC:
    lfd f3, lbl_8036A218(r0)
    fcmpo cr0, f8, f3
    bge LB004
    lis r3, __float_nan@ha
    lfs f8, __float_nan@l(r3)
    b LB070
LB004:
    stfs f8, 0xc(r1)
    lis r0, 0x7f80
    lwz r4, 0xc(r1)
    rlwinm r3, r4, 0, 1, 8
    cmpw r3, r0
    beq LB02C
    bge LB05C
    cmpwi r3, 0x0
    beq LB044
    b LB05C
LB02C:
    clrlwi. r0, r4, 9
    beq LB03C
    li r0, 0x1
    b LB060
LB03C:
    li r0, 0x2
    b LB060
LB044:
    clrlwi. r0, r4, 9
    beq LB054
    li r0, 0x5
    b LB060
LB054:
    li r0, 0x3
    b LB060
LB05C:
    li r0, 0x4
LB060:
    cmpwi r0, 0x1
    bne LB070
    lis r3, __float_nan@ha
    lfs f8, __float_nan@l(r3)
LB070:
    lfs f4, lbl_8036A224(r0)
    li r0, 0x0
    lfs f3, lbl_8036A228(r0)
    fsubs f6, f4, f8
    lfs f7, lbl_8036A220(r0)
    fmuls f5, f3, f8
    lfs f4, lbl_8036A22C(r0)
    lfs f3, lbl_8036A1F8(r0)
    fmadds f5, f7, f6, f5
    fmuls f4, f5, f4
    fctiwz f4, f4
    stfd f4, 0x28(r1)
    lwz r3, 0x2c(r1)
    sth r3, 0x5c(r31)
    sth r0, 0x5a(r31)
    lfs f5, 0x50(r31)
    lfs f4, 0x4c(r31)
    fsubs f5, f5, f1
    fsubs f9, f4, f0
    fneg f8, f5
    fmuls f4, f9, f9
    fmadds f7, f8, f8, f4
    fcmpo cr0, f7, f3
    ble LB118
    frsqrte f4, f7
    lfd f6, lbl_8036A208(r0)
    lfd f5, lbl_8036A210(r0)
    fmul f3, f4, f4
    fmul f4, f6, f4
    fnmsub f3, f7, f3, f5
    fmul f4, f4, f3
    fmul f3, f4, f4
    fmul f4, f6, f4
    fnmsub f3, f7, f3, f5
    fmul f4, f4, f3
    fmul f3, f4, f4
    fmul f4, f6, f4
    fnmsub f3, f7, f3, f5
    fmul f3, f4, f3
    fmul f7, f7, f3
    frsp f7, f7
    b LB19C
LB118:
    lfd f3, lbl_8036A218(r0)
    fcmpo cr0, f7, f3
    bge LB130
    lis r3, __float_nan@ha
    lfs f7, __float_nan@l(r3)
    b LB19C
LB130:
    stfs f7, 0x8(r1)
    lis r0, 0x7f80
    lwz r4, 0x8(r1)
    rlwinm r3, r4, 0, 1, 8
    cmpw r3, r0
    beq LB158
    bge LB188
    cmpwi r3, 0x0
    beq LB170
    b LB188
LB158:
    clrlwi. r0, r4, 9
    beq LB168
    li r0, 0x1
    b LB18C
LB168:
    li r0, 0x2
    b LB18C
LB170:
    clrlwi. r0, r4, 9
    beq LB180
    li r0, 0x5
    b LB18C
LB180:
    li r0, 0x3
    b LB18C
LB188:
    li r0, 0x4
LB18C:
    cmpwi r0, 0x1
    bne LB19C
    lis r3, __float_nan@ha
    lfs f7, __float_nan@l(r3)
LB19C:
    lfs f3, lbl_8036A230(r0)
    fmr f5, f7
    fcmpo cr0, f7, f3
    ble LB1B0
    fmr f5, f3
LB1B0:
    fdivs f4, f5, f7
    lfs f3, lbl_8036A230(r0)
    fmuls f8, f8, f4
    fmuls f9, f9, f4
    fmuls f3, f3, f5
    fadds f4, f0, f8
    fadds f1, f1, f9
    fsubs f0, f2, f3
    stfs f4, 0x40(r31)
    stfs f1, 0x44(r31)
    stfs f0, 0x48(r31)
    lha r0, 0x5c(r31)
    cmpwi r0, 0x30
    ble LB1F0
    li r0, 0x30
    sth r0, 0x5c(r31)
LB1F0:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8011B204(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x4330
    lfd f2, lbl_8036A1E8+8(r0)
    stw r0, 0x24(r1)
    lfs f10, lbl_8036A1E8(r0)
    lha r5, 0x5a(r3)
    lha r0, 0x5c(r3)
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfs f6, lbl_8036A230(r0)
    stw r5, 0xc(r1)
    lfs f7, 0x44(r3)
    stw r4, 0x10(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f4, f0, f2
    lfs f0, 0x40(r3)
    lfd f1, 0x10(r1)
    lfs f3, 0x48(r3)
    fsubs f2, f1, f2
    lfs f1, 0x34(r3)
    lfs f8, 0x38(r3)
    lfs f9, 0x50(r3)
    fdivs f13, f4, f2
    lfs f2, 0x4c(r3)
    lfs f4, 0x3c(r3)
    lfs f5, 0x54(r3)
    lwz r4, 0x30(r3)
    fsubs f10, f10, f13
    fmuls f12, f13, f13
    fmuls f6, f6, f10
    fmuls f11, f10, f10
    fmuls f10, f6, f13
    fmuls f0, f0, f10
    fmuls f6, f7, f10
    fmuls f3, f3, f10
    fmadds f0, f1, f11, f0
    fmadds f6, f8, f11, f6
    fmadds f1, f4, f11, f3
    fmadds f0, f2, f12, f0
    fmadds f2, f9, f12, f6
    fmadds f1, f5, f12, f1
    stfs f0, 0x4(r4)
    stfs f2, 0x8(r4)
    stfs f1, 0xc(r4)
    lha r4, 0x5a(r3)
    addi r0, r4, 0x1
    sth r0, 0x5a(r3)
    lha r0, 0x5c(r3)
    cmpw r4, r0
    bne LB2DC
    bl fn_8000C188
LB2DC:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
