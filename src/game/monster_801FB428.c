/* game/monster_801FB428.s whole-unit conversion (wave-17 lane fied22-q62,
   COORDINATION row FIED-22-Q62).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (fn_801FB5D8: 1 lfs lbl_8036BAB8 sda21 float read, 1 lis 0x4330 + 1 lfd
   lbl_8036BAC0 sda21 bias read, 1 fsubs over a stw-stack-pack/lfd site,
   6 fctiwz, 4 fmr, 2 fmuls, 11 stfd + 5 lfd stack-pack/save sites,
   4 psq_st + 4 psq_l, and 1 lis 0xcc01 driving 20 stb/sth -0x8000(r5) 0xCC008000 FIFO
   stores) but every dance site is a register op, so standing order 22
   dissolves per the Q4/Q8/Q48-Q60 precedent chain (monster_801DE3C4 row
   2340 newest): dance sites transcribe verbatim. The bias/float reads
   spell named-external scalars from tree-owned sdata2 words (lbl_8036BAC0
   in data_8036BAC0.c = 0x4330000000000000, lbl_8036BAB8 in data_8036BA18.c
   = 24.0f; strtold.c row-2287 recipe); this TU emits no .sdata2/.sdata of
   its own, shifts no pool, needs no home grant. The 3 mtctr/bctrl
   vtable-call sites (fn_801FB428 x2, fn_801FBF98 x1) and the 1 mtctr
   counted-loop site (fn_801FB548 bdnz) transcribe free (row 2236
   precedent). The 5 li-immediate lbl_80368410@sda21 sites spell
   la rX, lbl_80368410 on extern int (row 2185 scalar-extern form, sbss
   anchor via the linker). The 7 remaining sda21 (r0) sites (4 lwz +
   1 stw lbl_80368410, 1 lfs lbl_8036BAB8, 1 lfd lbl_8036BAC0) go
   named-external width-typed scalars (rows 2175/2176; store-only
   labels stay scalar by width).
   The 3 far-global lis@ha/addi@l array labels (lbl_80281420 x5,
   lbl_8029B520 x2, lbl_8029B478 x1) keep their relocs verbatim on
   array externs (rows 2185/2198); the 2 fn_801FB9CC@ha/@l in-unit
   fn-address pairs read an extern void decl with the same-TU asm
   definition (monster_8009A67C.c precedent). No cr sites, no
   jumptables, no lwzu, no b-to-next scheduler fillers (row-2334
   census clean: no -opt level=0 needed). Q5 census lesson applied:
   ALL non-lbl_ labels scanned - the only others are the GX, OS,
   memset and DCFlushRange bl targets (extern void decls, monster_8018DB10
   sprintf precedent). All 110 local .L_ labels are defined in-unit and
   spell L + last-5-hex, collision-free verified.
*/

extern void DCFlushRange(...);
extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXInitTexObj(...);
extern void GXLoadTexObj(...);
extern void GXSetChanCtrl(...);
extern void GXSetChanMatColor(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void OSGetFontEncode(...);
extern void OSGetFontTexel(...);
extern void OSLoadFont(...);
extern void fn_800C428C(...);
extern void fn_800C4588(...);
extern void fn_800C45B8(...);
extern void fn_800C4604(...);
extern void fn_800DE9FC(...);
extern void fn_801FB580(...);
extern void fn_801FB9CC(...);
extern void fn_801FBC84(...);
extern void fn_801FBF98(...);
extern void fn_801FC038(...);
extern void fn_801FC400(...);
extern void fn_801FC404(...);
extern void fn_801FC408(...);
extern void fn_801FC42C(...);
extern void fn_801FC434(...);
extern void fn_801FC438(...);
extern void fn_801FC43C(...);
extern void fn_801FC4F8(...);
extern void memset(...);

extern unsigned char lbl_80281420[];
extern unsigned char lbl_8029B478[];
extern unsigned char lbl_8029B520[];
extern int lbl_80368410;
extern float lbl_8036BAB8;
extern double lbl_8036BAC0;

asm void fn_801FB428(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r24, r3
    mr r25, r4
    mr r26, r5
    cmplw r24, r25
    beq LFb534
    lwz r31, 0x8(r24)
    addi r30, r24, 0x4
    lwz r29, 0x8(r25)
    addi r28, r25, 0x4
    b LFb508
    LFb460:
    mr r12, r26
    addi r3, r29, 0x8
    addi r4, r31, 0x8
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFb504
    lwz r23, 0x4(r29)
    li r27, 0x1
    b LFb4ac
    LFb488:
    mr r12, r26
    addi r3, r23, 0x8
    addi r4, r31, 0x8
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFb4b4
    lwz r23, 0x4(r23)
    addi r27, r27, 0x1
    LFb4ac:
    cmplw r23, r28
    bne LFb488
    LFb4b4:
    lwz r4, 0x0(r23)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    lwz r3, 0x0(r31)
    stw r29, 0x4(r3)
    lwz r0, 0x0(r31)
    stw r0, 0x0(r29)
    mr r29, r23
    stw r4, 0x0(r31)
    stw r31, 0x4(r4)
    lwz r0, 0x0(r25)
    subf r0, r27, r0
    stw r0, 0x0(r25)
    lwz r0, 0x0(r24)
    add r0, r0, r27
    stw r0, 0x0(r24)
    LFb504:
    lwz r31, 0x4(r31)
    LFb508:
    cmplw r31, r30
    beq LFb518
    cmplw r29, r28
    bne LFb460
    LFb518:
    cmplw r29, r28
    beq LFb534
    stw r31, 0x8(r1)
    mr r3, r24
    mr r5, r25
    addi r4, r1, 0x8
    bl fn_801FB580
    LFb534:
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801FB548(...) {
    nofralloc
    lwz r0, 0x4(r3)
    lwz r4, 0x8(r3)
    slwi r0, r0, 3
    add r5, r4, r0
    addi r0, r5, 0x7
    subf r0, r4, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r5, r4
    ble LFb574
    LFb570:
    bdnz LFb570
    LFb574:
    li r0, 0x0
    stw r0, 0x4(r3)
    blr
}

asm void fn_801FB580(...) {
    nofralloc
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    beqlr
    addi r7, r5, 0x4
    lwz r6, 0x0(r4)
    lwz r8, 0x8(r5)
    li r0, 0x0
    lwz r9, 0x4(r5)
    stw r7, 0x4(r7)
    stw r7, 0x0(r7)
    lwz r4, 0x0(r6)
    stw r8, 0x4(r4)
    lwz r4, 0x0(r6)
    stw r4, 0x0(r8)
    stw r9, 0x0(r6)
    stw r6, 0x4(r9)
    lwz r6, 0x0(r3)
    lwz r4, 0x0(r5)
    add r4, r6, r4
    stw r4, 0x0(r3)
    stw r0, 0x0(r5)
    blr
}

asm void fn_801FB5D8(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stfd f29, 0xa0(r1)
    psq_st f29, 0xa8(r1), 0, 0
    stfd f28, 0x90(r1)
    psq_st f28, 0x98(r1), 0, 0
    stmw r20, 0x60(r1)
    fmr f28, f1
    mr r21, r3
    fmr f29, f2
    mr r20, r4
    fmr f30, f3
    fmr f31, f4
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    lwz r0, 0x0(r21)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0xc(r1)
    bl GXSetChanMatColor
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0xa
    bl GXSetTevColorIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x0
    li r4, 0x7
    li r5, 0x4
    li r6, 0x5
    li r7, 0x7
    bl GXSetTevAlphaIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    lfs f1, lbl_8036BAB8(r0)
    fctiwz f2, f29
    fctiwz f0, f30
    mr r22, r20
    fmuls f1, f1, f31
    la r29, lbl_80368410
    fctiwz f3, f28
    stfd f2, 0x38(r1)
    fctiwz f1, f1
    stfd f0, 0x50(r1)
    lwz r24, 0x3c(r1)
    stfd f1, 0x48(r1)
    lwz r0, 0x54(r1)
    extsh r3, r24
    stfd f1, 0x40(r1)
    lwz r23, 0x4c(r1)
    extsh r28, r0
    stfd f3, 0x30(r1)
    lwz r0, 0x44(r1)
    extsh r26, r23
    lwz r25, 0x34(r1)
    add r30, r3, r26
    extsh r27, r0
    b LFb98c
    LFb7b0:
    extsb r0, r3
    cmpwi r0, 0xa
    bne LFb7d8
    fctiwz f0, f28
    add r30, r30, r26
    add r24, r24, r23
    addi r22, r22, 0x1
    stfd f0, 0x50(r1)
    lwz r25, 0x54(r1)
    b LFb98c
    LFb7d8:
    bl OSGetFontEncode
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq LFb7f8
    lbz r0, 0x0(r22)
    addi r22, r22, 0x1
    extsb r4, r0
    b LFb86c
    LFb7f8:
    lbz r0, 0x0(r22)
    cmplwi r0, 0x81
    blt LFb80c
    cmplwi r0, 0x9f
    ble LFb81c
    LFb80c:
    cmplwi r0, 0xe0
    blt LFb848
    cmplwi r0, 0xfc
    bgt LFb848
    LFb81c:
    lbz r0, 0x1(r22)
    cmplwi r0, 0x40
    blt LFb830
    cmplwi r0, 0x7e
    ble LFb840
    LFb830:
    cmplwi r0, 0x80
    blt LFb848
    cmplwi r0, 0xfc
    bgt LFb848
    LFb840:
    li r0, 0x1
    b LFb84c
    LFb848:
    li r0, 0x0
    LFb84c:
    clrlwi. r0, r0, 24
    bne LFb864
    lbz r0, 0x0(r22)
    addi r22, r22, 0x1
    extsb r4, r0
    b LFb86c
    LFb864:
    lhz r4, 0x0(r22)
    addi r22, r22, 0x2
    LFb86c:
    lwz r0, 0x4(r29)
    lis r3, fn_801FB9CC@ha
    lwz r31, lbl_80368410(r0)
    addi r6, r3, fn_801FB9CC@l
    mulli r0, r0, 0x140
    sth r4, 0x8(r1)
    mr r3, r31
    addi r5, r1, 0x8
    add r20, r31, r0
    mr r4, r20
    bl fn_801FBF98
    mr r21, r3
    cmplw r20, r21
    beq LFb8b4
    lhz r3, 0x120(r21)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq LFb8b8
    LFb8b4:
    mr r21, r31
    LFb8b8:
    mr r4, r21
    addi r3, r1, 0x10
    li r5, 0x18
    li r6, 0x18
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    addi r3, r1, 0x10
    li r4, 0x0
    bl GXLoadTexObj
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r5, 0xcc01
    extsh r0, r25
    sth r25, -0x8000(r5)
    add r6, r0, r27
    lis r0, 0x4330
    li r4, 0x0
    sth r24, -0x8000(r5)
    li r3, 0x1
    lfd f1, lbl_8036BAC0(r0)
    sth r28, -0x8000(r5)
    stb r4, -0x8000(r5)
    stb r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r24, -0x8000(r5)
    sth r28, -0x8000(r5)
    stb r3, -0x8000(r5)
    stb r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r30, -0x8000(r5)
    sth r28, -0x8000(r5)
    stb r3, -0x8000(r5)
    stb r3, -0x8000(r5)
    sth r25, -0x8000(r5)
    sth r30, -0x8000(r5)
    sth r28, -0x8000(r5)
    stb r4, -0x8000(r5)
    stb r3, -0x8000(r5)
    lhz r3, 0x122(r21)
    stw r0, 0x50(r1)
    stw r3, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f1
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    add r25, r25, r0
    LFb98c:
    lbz r3, 0x0(r22)
    extsb. r0, r3
    bne LFb7b0
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    psq_l f29, 0xa8(r1), 0, 0
    lfd f29, 0xa0(r1)
    psq_l f28, 0x98(r1), 0, 0
    lfd f28, 0x90(r1)
    lmw r20, 0x60(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_801FB9CC(...) {
    nofralloc
    lhz r3, 0x120(r3)
    clrlwi r0, r4, 16
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_801FB9E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x0(r3)
    stw r31, 0xc(r1)
    extsb. r0, r0
    stw r30, 0x8(r1)
    bne LFba08
    li r3, 0x0
    b LFbabc
    LFba08:
    mr r30, r3
    li r31, 0x18
    b LFbaac
    LFba14:
    extsb r0, r3
    cmpwi r0, 0xa
    bne LFba2c
    addi r31, r31, 0x18
    addi r30, r30, 0x1
    b LFbaac
    LFba2c:
    bl OSGetFontEncode
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq LFba44
    addi r30, r30, 0x1
    b LFbaac
    LFba44:
    lbz r0, 0x0(r30)
    cmplwi r0, 0x81
    blt LFba58
    cmplwi r0, 0x9f
    ble LFba68
    LFba58:
    cmplwi r0, 0xe0
    blt LFba94
    cmplwi r0, 0xfc
    bgt LFba94
    LFba68:
    lbz r0, 0x1(r30)
    cmplwi r0, 0x40
    blt LFba7c
    cmplwi r0, 0x7e
    ble LFba8c
    LFba7c:
    cmplwi r0, 0x80
    blt LFba94
    cmplwi r0, 0xfc
    bgt LFba94
    LFba8c:
    li r0, 0x1
    b LFba98
    LFba94:
    li r0, 0x0
    LFba98:
    clrlwi. r0, r0, 24
    bne LFbaa8
    addi r30, r30, 0x1
    b LFbaac
    LFbaa8:
    addi r30, r30, 0x2
    LFbaac:
    lbz r3, 0x0(r30)
    extsb. r0, r3
    bne LFba14
    mr r3, r31
    LFbabc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FBAD4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    li r30, 0x0
    mr r28, r3
    li r29, 0x0
    la r31, lbl_80368410
    b LFbc00
    LFbaf8:
    extsb r0, r3
    cmpwi r0, 0xa
    bne LFbb1c
    cmpw r30, r29
    bge LFbb10
    mr r30, r29
    LFbb10:
    li r29, 0x0
    addi r28, r28, 0x1
    b LFbc00
    LFbb1c:
    bl OSGetFontEncode
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq LFbb3c
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    extsb r4, r0
    b LFbbb0
    LFbb3c:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x81
    blt LFbb50
    cmplwi r0, 0x9f
    ble LFbb60
    LFbb50:
    cmplwi r0, 0xe0
    blt LFbb8c
    cmplwi r0, 0xfc
    bgt LFbb8c
    LFbb60:
    lbz r0, 0x1(r28)
    cmplwi r0, 0x40
    blt LFbb74
    cmplwi r0, 0x7e
    ble LFbb84
    LFbb74:
    cmplwi r0, 0x80
    blt LFbb8c
    cmplwi r0, 0xfc
    bgt LFbb8c
    LFbb84:
    li r0, 0x1
    b LFbb90
    LFbb8c:
    li r0, 0x0
    LFbb90:
    clrlwi. r0, r0, 24
    bne LFbba8
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    extsb r4, r0
    b LFbbb0
    LFbba8:
    lhz r4, 0x0(r28)
    addi r28, r28, 0x2
    LFbbb0:
    lwz r0, 0x4(r31)
    lis r3, fn_801FB9CC@ha
    lwz r26, lbl_80368410(r0)
    addi r6, r3, fn_801FB9CC@l
    mulli r0, r0, 0x140
    sth r4, 0x8(r1)
    mr r3, r26
    addi r5, r1, 0x8
    add r27, r26, r0
    mr r4, r27
    bl fn_801FBF98
    cmplw r27, r3
    beq LFbbf4
    lhz r4, 0x120(r3)
    lhz r0, 0x8(r1)
    cmplw r4, r0
    beq LFbbf8
    LFbbf4:
    mr r3, r26
    LFbbf8:
    lhz r0, 0x122(r3)
    add r29, r29, r0
    LFbc00:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    bne LFbaf8
    cmpw r30, r29
    mr r3, r30
    bge LFbc1c
    mr r3, r29
    LFbc1c:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FBC30(...) {
    nofralloc
    lis r4, lbl_8029B520@ha
    slwi r0, r3, 2
    addi r3, r4, lbl_8029B520@l
    lwz r3, 0x4(r3)
    lwzx r3, r3, r0
    blr
}

asm void fn_801FBC48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80368410
    stw r0, 0x14(r1)
    lwz r0, lbl_80368410(r0)
    cmplwi r0, 0x0
    bne LFbc74
    li r0, 0x0
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    bl fn_801FBC84
    LFbc74:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FBC84(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    addi r5, r1, 0xc
    stmw r27, 0x4c(r1)
    bl fn_801FC4F8
    lis r3, lbl_8029B520@ha
    addi r29, r3, lbl_8029B520@l
    b LFbdd8
    LFbcb0:
    bl OSGetFontEncode
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq LFbdc8
    lis r3, lbl_8029B478@ha
    addi r0, r3, lbl_8029B478@l
    cmplw r30, r0
    beq LFbdd4
    b LFbdc8
    LFbcd4:
    mr r28, r0
    b LFbdb8
    LFbcdc:
    extsb r0, r3
    cmpwi r0, 0xa
    bne LFbcf0
    addi r28, r28, 0x1
    b LFbdb8
    LFbcf0:
    bl OSGetFontEncode
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    beq LFbd24
    lbz r0, 0x0(r28)
    addi r3, r1, 0x30
    addi r4, r1, 0x38
    addi r5, r1, 0x12
    extsb r0, r0
    addi r28, r28, 0x1
    sth r0, 0x12(r1)
    bl fn_801FC43C
    b LFbdb8
    LFbd24:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x81
    blt LFbd38
    cmplwi r0, 0x9f
    ble LFbd48
    LFbd38:
    cmplwi r0, 0xe0
    blt LFbd74
    cmplwi r0, 0xfc
    bgt LFbd74
    LFbd48:
    lbz r0, 0x1(r28)
    cmplwi r0, 0x40
    blt LFbd5c
    cmplwi r0, 0x7e
    ble LFbd6c
    LFbd5c:
    cmplwi r0, 0x80
    blt LFbd74
    cmplwi r0, 0xfc
    bgt LFbd74
    LFbd6c:
    li r0, 0x1
    b LFbd78
    LFbd74:
    li r0, 0x0
    LFbd78:
    clrlwi. r0, r0, 24
    bne LFbda4
    lbz r0, 0x0(r28)
    addi r3, r1, 0x28
    addi r4, r1, 0x38
    addi r5, r1, 0x10
    extsb r0, r0
    addi r28, r28, 0x1
    sth r0, 0x10(r1)
    bl fn_801FC43C
    b LFbdb8
    LFbda4:
    mr r5, r28
    addi r3, r1, 0x20
    addi r4, r1, 0x38
    bl fn_801FC43C
    addi r28, r28, 0x2
    LFbdb8:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    bne LFbcdc
    addi r30, r30, 0x4
    LFbdc8:
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne LFbcd4
    LFbdd4:
    addi r29, r29, 0x4
    LFbdd8:
    lwz r30, 0x0(r29)
    cmplwi r30, 0x0
    bne LFbcb0
    bl OSGetFontEncode
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne LFbe38
    lis r3, lbl_80281420@ha
    lis r6, 0xfff7
    addi r4, r3, lbl_80281420@l
    li r5, 0x0
    subi r3, r6, 0xee4
    addi r4, r4, 0xa6d
    bl fn_800C45B8
    lis r4, lbl_80281420@ha
    lis r6, 0xfffb
    addi r4, r4, lbl_80281420@l
    mr r31, r3
    li r5, 0x0
    addi r3, r6, 0x3000
    addi r4, r4, 0xa6d
    bl fn_800C45B8
    mr r30, r3
    b LFbe78
    LFbe38:
    lis r3, lbl_80281420@ha
    lis r6, 0xffff
    addi r4, r3, lbl_80281420@l
    li r5, 0x0
    subi r3, r6, 0x120
    addi r4, r4, 0xa6d
    bl fn_800C45B8
    lis r4, lbl_80281420@ha
    mr r0, r3
    addi r4, r4, lbl_80281420@l
    li r3, -0x3000
    mr r31, r0
    li r5, 0x0
    addi r4, r4, 0xa6d
    bl fn_800C45B8
    mr r30, r3
    LFbe78:
    mr r3, r31
    mr r4, r30
    bl OSLoadFont
    lwz r0, 0x38(r1)
    lis r3, lbl_80281420@ha
    addi r5, r3, lbl_80281420@l
    la r29, lbl_80368410
    mulli r4, r0, 0x140
    li r3, 0x0
    addi r5, r5, 0xa6d
    li r6, 0x0
    bl fn_800C4604
    lwz r0, 0x38(r1)
    li r4, 0x0
    stw r3, lbl_80368410(r0)
    mulli r5, r0, 0x140
    bl memset
    lwz r0, 0x40(r1)
    la r3, lbl_80368410
    lwz r4, 0x38(r1)
    addi r28, r1, 0x3c
    stw r0, 0x14(r1)
    lwz r27, lbl_80368410(r0)
    stw r4, 0x4(r3)
    b LFbf44
    LFbedc:
    lhz r4, 0xc(r3)
    rlwinm. r0, r4, 0, 16, 23
    bne LFbef8
    li r0, 0x0
    stb r4, 0x1c(r1)
    stb r0, 0x1d(r1)
    b LFbf0c
    LFbef8:
    srawi r3, r0, 8
    li r0, 0x0
    stb r3, 0x1c(r1)
    stb r4, 0x1d(r1)
    stb r0, 0x1e(r1)
    LFbf0c:
    mr r4, r27
    addi r3, r1, 0x1c
    addi r7, r1, 0x18
    li r5, 0x0
    li r6, 0x6
    bl OSGetFontTexel
    lwz r4, 0x14(r1)
    addi r3, r1, 0x14
    lhz r0, 0xc(r4)
    sth r0, 0x120(r27)
    lwz r0, 0x18(r1)
    sth r0, 0x122(r27)
    bl fn_800DE9FC
    addi r27, r27, 0x140
    LFbf44:
    lwz r3, 0x14(r1)
    cmplw r3, r28
    bne LFbedc
    lwz r0, 0x38(r1)
    lwz r3, 0x0(r29)
    mulli r4, r0, 0x140
    bl DCFlushRange
    mr r3, r30
    bl fn_800C4588
    mr r3, r31
    bl fn_800C4588
    lwz r4, 0x3c(r1)
    cmplwi r4, 0x0
    beq LFbf84
    addi r3, r1, 0x38
    bl fn_801FC038
    LFbf84:
    lmw r27, 0x4c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801FBF98(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    lis r3, 0x6666
    mr r27, r5
    subf r0, r26, r4
    mr r28, r6
    addi r3, r3, 0x6667
    mulhw r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r31, r0, r3
    b LFc018
    LFbfd4:
    srwi r0, r31, 31
    mr r12, r28
    add r0, r0, r31
    lhz r4, 0x0(r27)
    srawi r29, r0, 1
    mulli r0, r29, 0x140
    add r30, r26, r0
    mr r3, r30
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFc014
    addi r0, r29, 0x1
    addi r26, r30, 0x140
    subf r31, r0, r31
    b LFc018
    LFc014:
    mr r31, r29
    LFc018:
    cmpwi r31, 0x0
    bgt LFbfd4
    mr r3, r26
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FC038(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r3
    lwz r29, 0x0(r4)
    cmplwi r29, 0x0
    beq LFc218
    lwz r28, 0x0(r29)
    cmplwi r28, 0x0
    beq LFc12c
    lwz r27, 0x0(r28)
    cmplwi r27, 0x0
    beq LFc0bc
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq LFc084
    bl fn_801FC038
    LFc084:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq LFc098
    mr r3, r31
    bl fn_801FC038
    LFc098:
    mr r3, r31
    bl fn_801FC438
    addi r4, r27, 0xc
    bl fn_801FC434
    mr r3, r31
    bl fn_801FC42C
    mr r4, r27
    li r5, 0x1
    bl fn_801FC408
    LFc0bc:
    lwz r27, 0x4(r28)
    cmplwi r27, 0x0
    beq LFc114
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq LFc0dc
    mr r3, r31
    bl fn_801FC038
    LFc0dc:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq LFc0f0
    mr r3, r31
    bl fn_801FC038
    LFc0f0:
    mr r3, r31
    bl fn_801FC438
    addi r4, r27, 0xc
    bl fn_801FC434
    mr r3, r31
    bl fn_801FC42C
    mr r4, r27
    li r5, 0x1
    bl fn_801FC408
    LFc114:
    mr r3, r31
    bl fn_801FC438
    mr r3, r31
    bl fn_801FC42C
    mr r3, r28
    bl fn_800C428C
    LFc12c:
    lwz r27, 0x4(r29)
    cmplwi r27, 0x0
    beq LFc200
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq LFc190
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq LFc158
    mr r3, r31
    bl fn_801FC038
    LFc158:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq LFc16c
    mr r3, r31
    bl fn_801FC038
    LFc16c:
    mr r3, r31
    bl fn_801FC438
    addi r4, r28, 0xc
    bl fn_801FC434
    mr r3, r31
    bl fn_801FC42C
    mr r4, r28
    li r5, 0x1
    bl fn_801FC408
    LFc190:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq LFc1e8
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq LFc1b0
    mr r3, r31
    bl fn_801FC038
    LFc1b0:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq LFc1c4
    mr r3, r31
    bl fn_801FC038
    LFc1c4:
    mr r3, r31
    bl fn_801FC438
    addi r4, r28, 0xc
    bl fn_801FC434
    mr r3, r31
    bl fn_801FC42C
    mr r4, r28
    li r5, 0x1
    bl fn_801FC408
    LFc1e8:
    mr r3, r31
    bl fn_801FC438
    mr r3, r31
    bl fn_801FC42C
    mr r3, r27
    bl fn_800C428C
    LFc200:
    mr r3, r31
    bl fn_801FC404
    addi r3, r31, 0x4
    bl fn_801FC400
    mr r3, r29
    bl fn_800C428C
    LFc218:
    lwz r27, 0x4(r30)
    cmplwi r27, 0x0
    beq LFc3e4
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq LFc2f8
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq LFc288
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LFc250
    mr r3, r31
    bl fn_801FC038
    LFc250:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq LFc264
    mr r3, r31
    bl fn_801FC038
    LFc264:
    mr r3, r31
    bl fn_801FC438
    addi r4, r29, 0xc
    bl fn_801FC434
    mr r3, r31
    bl fn_801FC42C
    mr r4, r29
    li r5, 0x1
    bl fn_801FC408
    LFc288:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq LFc2e0
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LFc2a8
    mr r3, r31
    bl fn_801FC038
    LFc2a8:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq LFc2bc
    mr r3, r31
    bl fn_801FC038
    LFc2bc:
    mr r3, r31
    bl fn_801FC438
    addi r4, r29, 0xc
    bl fn_801FC434
    mr r3, r31
    bl fn_801FC42C
    mr r4, r29
    li r5, 0x1
    bl fn_801FC408
    LFc2e0:
    mr r3, r31
    bl fn_801FC438
    mr r3, r31
    bl fn_801FC42C
    mr r3, r28
    bl fn_800C428C
    LFc2f8:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq LFc3cc
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq LFc35c
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LFc324
    mr r3, r31
    bl fn_801FC038
    LFc324:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq LFc338
    mr r3, r31
    bl fn_801FC038
    LFc338:
    mr r3, r31
    bl fn_801FC438
    addi r4, r29, 0xc
    bl fn_801FC434
    mr r3, r31
    bl fn_801FC42C
    mr r4, r29
    li r5, 0x1
    bl fn_801FC408
    LFc35c:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq LFc3b4
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LFc37c
    mr r3, r31
    bl fn_801FC038
    LFc37c:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq LFc390
    mr r3, r31
    bl fn_801FC038
    LFc390:
    mr r3, r31
    bl fn_801FC438
    addi r4, r29, 0xc
    bl fn_801FC434
    mr r3, r31
    bl fn_801FC42C
    mr r4, r29
    li r5, 0x1
    bl fn_801FC408
    LFc3b4:
    mr r3, r31
    bl fn_801FC438
    mr r3, r31
    bl fn_801FC42C
    mr r3, r28
    bl fn_800C428C
    LFc3cc:
    mr r3, r31
    bl fn_801FC404
    addi r3, r31, 0x4
    bl fn_801FC400
    mr r3, r27
    bl fn_800C428C
    LFc3e4:
    mr r3, r30
    bl fn_800C428C
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
