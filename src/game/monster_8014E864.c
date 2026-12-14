/* game/monster_8014E864.s whole-unit conversion (wave-8 lane d50-w8b).
   .text 0x8014E864-0x801512D8, 7 fns / 10868B. Every fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; rows 2175/2176/2185/2189/
   2190 exemplars) transcribed verbatim from the DOL slice in written DOL
   order: prologue, body, epilogue, blr included, so the scheduler never
   runs over asm-function bodies. The carve-wave walls in rows 414 and
   803 (register-coloring ties, hoisted chain guards) never get probed:
   whole-body asm dissolves them mechanically.

   The 144 small-data sites read the 11 sdata2 labels named-external
   (scalar externs typed from symbols.txt: float for 4-byte, double for
   8-byte): all words are tree-owned in game/data_8036A818.c,
   data_8036A828.c, data_8036A830.c, data_8036A838.c, so this TU emits no
   .sdata2 of its own, shifts no pool, needs no home grant (row 2185
   dance recipe). The three real bctr jumptables (jumptable_80293A04/A28/
   A4C) and the far-global lis/addi pairs (lbl_80277320 .rodata in
   game/data_80267B60_rodata.s, lbl_802939F0 .data 2byte in
   game/data_8028F2D0.s) transcribe verbatim on array externs (rows
   2189/2185). psq GQR operands spell numerically (row 2175).
   Intra-TU bl targets (fn_8014EFB8, fn_801502EC) extern-declare like the
   other callees (monster_8007DAC4.c recipe). */

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXEnableTexOffsets(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetLineWidth(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetPointSize(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void atan(...);
extern void fn_80060468(...);
extern void fn_8006060C(...);
extern void fn_80060638(...);
extern void fn_80060664(...);
extern void fn_80063C2C(...);
extern void fn_80063EC8(...);
extern void fn_80064164(...);
extern void fn_80064400(...);
extern void fn_8006469C(...);
extern void fn_80064938(...);
extern void fn_80064BBC(...);
extern void fn_80064F24(...);
extern void fn_80067FDC(...);
extern void fn_80068548(...);
extern void fn_8006C100(...);
extern void fn_8006C6F8(...);
extern void fn_8006C748(...);
extern void fn_8006DA64(...);
extern void fn_8006ECCC(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);
extern void fn_8014EFB8(...);
extern void fn_801502EC(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_802020F0(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_802029C4(...);
extern void fn_802031A8(...);
extern void fn_802033AC(...);
extern float lbl_8036A818;
extern double lbl_8036A828;
extern float lbl_8036A81C;
extern float lbl_8036A820;
extern double lbl_8036A830;
extern float lbl_8036A838;
extern float lbl_8036A83C;
extern float lbl_8036A840;
extern float lbl_8036A844;
extern float lbl_8036A848;
extern float lbl_8036A84C;
extern char jumptable_80293A04[];
extern char jumptable_80293A28[];
extern char jumptable_80293A4C[];
extern char lbl_80277320[];
extern char lbl_802939F0[];

asm void fn_8014E864(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stmw r20, 0x150(r1)
    mr r20, r3
    bl fn_80060638
    mr r31, r3
    mr r3, r20
    bl fn_80060664
    lwz r25, 0x54(r20)
    mr r3, r20
    lwz r24, 0x34(r25)
    addi r23, r24, 0x8
    bl fn_8006060C
    mr r0, r3
    mr r3, r20
    mr r22, r0
    li r4, 0x2
    bl fn_8006C748
    addi r26, r20, 0x10
    li r21, 0x0
    li r27, 0x0
    b L8014ef60
    L8014e8c8:
    lwz r0, 0x0(r20)
    rlwinm. r0, r0, 0, 9, 9
    beq L8014e8e0
    lhz r0, 0x6(r23)
    rlwinm. r0, r0, 0, 20, 20
    beq L8014ef54
    L8014e8e0:
    lha r0, 0xa(r23)
    li r3, 0x1
    lwz r4, 0x38(r25)
    lwz r5, 0x34(r31)
    slwi r0, r0, 5
    lwzx r29, r4, r27
    add r28, r5, r0
    bl GXSetNumChans
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x2
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    lhz r0, 0x6(r23)
    rlwinm. r0, r0, 0, 19, 19
    beq L8014e974
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    L8014e974:
    lhz r0, 0x6(r23)
    rlwinm. r0, r0, 0, 18, 18
    beq L8014e994
    li r3, 0x3
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    bl GXSetBlendMode
    L8014e994:
    lhz r0, 0x6(r23)
    rlwinm. r0, r0, 0, 17, 17
    beq L8014e9b0
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    L8014e9b0:
    lhz r0, 0x6(r23)
    rlwinm. r0, r0, 0, 16, 16
    beq L8014e9dc
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x1
    li r7, 0x1
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    L8014e9dc:
    lwz r0, 0xc(r20)
    cmplwi r0, 0x8
    bgt L8014ec40
    lis r3, jumptable_80293A04@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80293A04@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014ec54
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014ec54
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014ec54
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014ec54
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014ec54
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r20)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r20)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r20)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014ec54
    lfs f1, 0x28(r20)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r20)
    lfs f3, 0x30(r20)
    bl fn_802025C0
    lfs f1, 0x10(r20)
    addi r3, r1, 0x38
    lfs f2, 0x14(r20)
    lfs f3, 0x18(r20)
    bl fn_80202540
    mr r3, r26
    addi r4, r1, 0x68
    bl fn_802033AC
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    b L8014ecbc
    mr r3, r26
    addi r4, r1, 0xf8
    bl fn_80201FF0
    b L8014ecbc
    L8014ec40:
    lis r3, lbl_80277320@ha
    li r4, 0xb8
    addi r3, r3, lbl_80277320@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L8014ec54:
    lfs f1, 0x28(r20)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r20)
    lfs f3, 0x30(r20)
    bl fn_802025C0
    lfs f1, 0x10(r20)
    addi r3, r1, 0x38
    lfs f2, 0x14(r20)
    lfs f3, 0x18(r20)
    bl fn_80202540
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0xc8
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    L8014ecbc:
    bl fn_80067FDC
    addi r4, r1, 0xf8
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0xf8
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    lhz r0, 0x6(r23)
    clrlwi r0, r0, 29
    cmpwi r0, 0x3
    beq L8014ef54
    bge L8014ed04
    cmpwi r0, 0x1
    beq L8014ed10
    bge L8014ed28
    b L8014ef54
    L8014ed04:
    cmpwi r0, 0x5
    bge L8014ef54
    b L8014ef3c
    L8014ed10:
    mr r3, r23
    mr r4, r29
    mr r5, r28
    mr r6, r22
    bl fn_801502EC
    b L8014ef54
    L8014ed28:
    mr r28, r29
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    bl GXSetNumTexGens
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    li r3, 0x0
    bl GXSetCullMode
    lha r0, 0x10(r23)
    lis r3, 0x4330
    lha r4, 0x14(r23)
    xoris r0, r0, 0x8000
    stw r3, 0x130(r1)
    xoris r4, r4, 0x8000
    lfd f2, lbl_8036A828(r0)
    stw r0, 0x134(r1)
    lfs f3, lbl_8036A81C(r0)
    lfd f0, 0x130(r1)
    stw r4, 0x12c(r1)
    fsubs f0, f0, f2
    stw r3, 0x128(r1)
    fmuls f0, f3, f0
    lfd f1, 0x128(r1)
    fsubs f1, f1, f2
    fctiwz f0, f0
    fmuls f31, f3, f1
    stfd f0, 0x138(r1)
    lwz r0, 0x13c(r1)
    cmpwi r0, 0x28
    ble L8014ee0c
    li r0, 0x28
    L8014ee0c:
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x144(r1)
    li r4, 0x0
    lfd f1, lbl_8036A828(r0)
    stw r0, 0x140(r1)
    lfs f2, lbl_8036A820(r0)
    lfd f0, 0x140(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x148(r1)
    lwz r3, 0x14c(r1)
    bl GXSetLineWidth
    li r29, 0x0
    b L8014ef2c
    L8014ee4c:
    lbz r0, 0x28(r28)
    mr r30, r28
    addi r28, r28, 0x2c
    cmplwi r0, 0x0
    beq L8014ef28
    li r3, 0xa8
    li r4, 0x0
    li r5, 0x2
    bl GXBegin
    lfs f3, 0x8(r30)
    lis r0, 0x4330
    lfs f2, 0x4(r30)
    lis r6, 0xcc01
    lfs f0, 0x0(r30)
    stw r0, 0x148(r1)
    lfd f1, lbl_8036A830(r0)
    stfs f0, -0x8000(r6)
    stfs f2, -0x8000(r6)
    stfs f3, -0x8000(r6)
    lbz r5, 0x28(r30)
    lbz r4, 0x2b(r30)
    lbz r3, 0x2a(r30)
    lbz r0, 0x29(r30)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    lfs f6, 0x1c(r30)
    lfs f2, 0xc(r30)
    lfs f0, 0x0(r30)
    lfs f4, 0x10(r30)
    lfs f3, 0x4(r30)
    fnmsubs f0, f2, f6, f0
    lfs f5, 0x14(r30)
    lfs f2, 0x8(r30)
    fnmsubs f3, f4, f6, f3
    stfs f0, -0x8000(r6)
    fnmsubs f0, f5, f6, f2
    stfs f3, -0x8000(r6)
    stfs f0, -0x8000(r6)
    lbz r0, 0x28(r30)
    lbz r4, 0x2b(r30)
    stw r0, 0x14c(r1)
    lbz r3, 0x2a(r30)
    lfd f0, 0x148(r1)
    lbz r0, 0x29(r30)
    fsubs f0, f0, f1
    stb r0, -0x8000(r6)
    fmuls f0, f0, f31
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    fctiwz f0, f0
    stfd f0, 0x140(r1)
    lwz r0, 0x144(r1)
    stb r0, -0x8000(r6)
    L8014ef28:
    addi r29, r29, 0x1
    L8014ef2c:
    lhz r0, 0x1e(r23)
    cmpw r29, r0
    blt L8014ee4c
    b L8014ef54
    L8014ef3c:
    mr r3, r20
    mr r4, r23
    mr r5, r29
    mr r6, r28
    mr r7, r22
    bl fn_8014EFB8
    L8014ef54:
    addi r27, r27, 0x4
    addi r21, r21, 0x1
    addi r23, r23, 0x34
    L8014ef60:
    lhz r0, 0x6(r24)
    cmpw r21, r0
    blt L8014e8c8
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    mr r3, r20
    li r4, 0x2
    bl fn_8006C6F8
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    lmw r20, 0x150(r1)
    lwz r0, 0x194(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void fn_8014EFB8(...) {
    nofralloc
    stwu r1, -0x5f0(r1)
    mflr r0
    stw r0, 0x5f4(r1)
    stfd f31, 0x5e0(r1)
    psq_st f31, 0x5e8(r1), 0, 0
    stfd f30, 0x5d0(r1)
    psq_st f30, 0x5d8(r1), 0, 0
    stfd f29, 0x5c0(r1)
    psq_st f29, 0x5c8(r1), 0, 0
    stfd f28, 0x5b0(r1)
    psq_st f28, 0x5b8(r1), 0, 0
    stfd f27, 0x5a0(r1)
    psq_st f27, 0x5a8(r1), 0, 0
    stfd f26, 0x590(r1)
    psq_st f26, 0x598(r1), 0, 0
    stmw r22, 0x568(r1)
    mr r26, r6
    mr r23, r3
    lwz r0, 0x14(r6)
    mr r24, r4
    mr r25, r5
    mr r22, r7
    cmplwi r0, 0x0
    beq L801502a8
    bl fn_80060664
    lwz r30, 0x14(r26)
    mr r31, r3
    li r29, 0x0
    li r3, 0x0
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    lhz r5, 0x4(r30)
    mr r3, r22
    addi r4, r1, 0x2c
    bl fn_8006ECCC
    addi r3, r1, 0x2c
    li r4, 0x0
    bl GXLoadTexObj
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    cmplwi r31, 0x0
    bne L8014f0fc
    li r0, 0x0
    b L8014f178
    L8014f0fc:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    bne L8014f110
    li r0, 0x0
    b L8014f178
    L8014f110:
    lwz r0, 0x14(r3)
    cmplwi r0, 0x0
    beq L8014f124
    li r0, 0x1
    b L8014f178
    L8014f124:
    lwz r0, 0xc(r3)
    cmplwi r0, 0x0
    beq L8014f138
    li r0, 0x1
    b L8014f178
    L8014f138:
    lwz r0, 0x10(r3)
    cmplwi r0, 0x0
    beq L8014f14c
    li r0, 0x1
    b L8014f178
    L8014f14c:
    lwz r0, 0x18(r3)
    cmplwi r0, 0x0
    beq L8014f160
    li r0, 0x1
    b L8014f178
    L8014f160:
    lwz r0, 0x1c(r3)
    cmplwi r0, 0x0
    beq L8014f174
    li r0, 0x1
    b L8014f178
    L8014f174:
    li r0, 0x0
    L8014f178:
    clrlwi. r0, r0, 24
    bne L8014f1ac
    lhz r0, 0x0(r30)
    clrlwi. r0, r0, 31
    beq L8014f1ac
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    b L8014f1cc
    L8014f1ac:
    li r29, 0x1
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    L8014f1cc:
    lwz r0, 0xc(r23)
    mr r26, r25
    li r28, 0x0
    li r27, 0x0
    cmplwi r0, 0x8
    bgt L8014f43c
    lis r3, jumptable_80293A28@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80293A28@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3ac
    lfs f0, 0x1c(r23)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3dc
    lfs f0, 0x20(r23)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x40c
    lfs f0, 0x24(r23)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014f450
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3ac
    lfs f0, 0x20(r23)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3dc
    lfs f0, 0x24(r23)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x40c
    lfs f0, 0x1c(r23)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014f450
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3ac
    lfs f0, 0x24(r23)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3dc
    lfs f0, 0x1c(r23)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x40c
    lfs f0, 0x20(r23)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014f450
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3ac
    lfs f0, 0x1c(r23)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3dc
    lfs f0, 0x24(r23)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x40c
    lfs f0, 0x20(r23)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014f450
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3ac
    lfs f0, 0x20(r23)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3dc
    lfs f0, 0x1c(r23)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x40c
    lfs f0, 0x24(r23)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014f450
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3ac
    lfs f0, 0x24(r23)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x3dc
    lfs f0, 0x20(r23)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x40c
    lfs f0, 0x1c(r23)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L8014f450
    lfs f1, 0x28(r23)
    addi r3, r1, 0x34c
    lfs f2, 0x2c(r23)
    lfs f3, 0x30(r23)
    bl fn_802025C0
    lfs f1, 0x10(r23)
    addi r3, r1, 0x37c
    lfs f2, 0x14(r23)
    lfs f3, 0x18(r23)
    bl fn_80202540
    addi r3, r23, 0x10
    addi r4, r1, 0x3ac
    bl fn_802033AC
    addi r3, r1, 0x3ac
    addi r4, r1, 0x34c
    addi r5, r1, 0x4fc
    bl fn_80202024
    addi r4, r1, 0x4fc
    addi r3, r1, 0x3ac
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x4fc
    addi r3, r1, 0x37c
    mr r5, r4
    bl fn_80202024
    b L8014f4b8
    addi r3, r23, 0x10
    addi r4, r1, 0x4fc
    bl fn_80201FF0
    b L8014f4b8
    L8014f43c:
    lis r3, lbl_80277320@ha
    li r4, 0xb8
    addi r3, r3, lbl_80277320@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L8014f450:
    lfs f1, 0x28(r23)
    addi r3, r1, 0x34c
    lfs f2, 0x2c(r23)
    lfs f3, 0x30(r23)
    bl fn_802025C0
    lfs f1, 0x10(r23)
    addi r3, r1, 0x37c
    lfs f2, 0x14(r23)
    lfs f3, 0x18(r23)
    bl fn_80202540
    addi r3, r1, 0x3ac
    addi r4, r1, 0x34c
    addi r5, r1, 0x4fc
    bl fn_80202024
    addi r4, r1, 0x4fc
    addi r3, r1, 0x3dc
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x4fc
    addi r3, r1, 0x40c
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x4fc
    addi r3, r1, 0x37c
    mr r5, r4
    bl fn_80202024
    L8014f4b8:
    bl fn_80067FDC
    addi r4, r1, 0x4cc
    bl fn_802020F0
    addi r3, r1, 0x4fc
    addi r4, r1, 0x46c
    bl fn_8006C100
    addi r3, r1, 0x4cc
    addi r4, r1, 0x46c
    mr r5, r3
    bl fn_80202024
    lhz r0, 0x6(r24)
    rlwinm r0, r0, 0, 21, 22
    cmpwi r0, 0x600
    beq L8014f500
    bge L8014fe00
    cmpwi r0, 0x400
    beq L8014f8bc
    b L8014fe00
    L8014f500:
    lfs f1, 0x508(r1)
    addi r3, r1, 0x49c
    lfs f2, 0x518(r1)
    lfs f3, 0x528(r1)
    bl fn_80202540
    addi r3, r1, 0x49c
    addi r4, r1, 0x4cc
    addi r5, r1, 0x52c
    bl fn_80202024
    bl fn_80067FDC
    addi r4, r1, 0x52c
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x52c
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r27, 0x0
    b L8014f8ac
    L8014f548:
    lbz r0, 0x28(r26)
    cmplwi r0, 0x0
    beq L8014f8a4
    lfs f0, lbl_8036A838(r0)
    lfs f2, 0x18(r26)
    fcmpu cr0, f0, f2
    beq L8014f8a4
    clrlwi. r0, r29, 24
    beq L8014f788
    lwz r22, 0x0(r31)
    lfs f26, 0x18(r30)
    cmplwi r22, 0x0
    lfs f27, 0x8(r30)
    lfs f28, 0xc(r30)
    lfs f29, 0x10(r30)
    lfs f30, 0x14(r30)
    beq L8014f650
    lwz r4, 0x18(r31)
    lis r3, 0x4330
    lwz r0, 0x14(r22)
    xoris r4, r4, 0x8000
    stw r3, 0x560(r1)
    lfd f1, lbl_8036A828(r0)
    cmplwi r0, 0x0
    stw r4, 0x564(r1)
    lfd f0, 0x560(r1)
    fsubs f0, f0, f1
    fmuls f31, f0, f2
    beq L8014f5d0
    fmr f1, f31
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80064164
    fmr f26, f1
    L8014f5d0:
    lwz r0, 0xc(r22)
    cmplwi r0, 0x0
    beq L8014f5f0
    fmr f1, f31
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_8006469C
    fmr f27, f1
    L8014f5f0:
    lwz r0, 0x10(r22)
    cmplwi r0, 0x0
    beq L8014f610
    fmr f1, f31
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80064400
    fmr f28, f1
    L8014f610:
    lwz r0, 0x18(r22)
    cmplwi r0, 0x0
    beq L8014f630
    fmr f1, f31
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80063EC8
    fmr f29, f1
    L8014f630:
    lwz r0, 0x1c(r22)
    cmplwi r0, 0x0
    beq L8014f650
    fmr f1, f31
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80063C2C
    fmr f30, f1
    L8014f650:
    addi r3, r1, 0x31c
    bl fn_80201FC4
    lfs f3, lbl_8036A838(r0)
    fcmpu cr0, f3, f26
    beq L8014f6c0
    lfs f1, lbl_8036A83C(r0)
    addi r3, r1, 0x2ec
    fmr f2, f1
    bl fn_80202540
    fneg f0, f26
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x2bc
    li r4, 0x7a
    fmuls f1, f1, f0
    bl fn_80202300
    addi r3, r1, 0x2bc
    addi r4, r1, 0x2ec
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036A840(r0)
    addi r3, r1, 0x2ec
    lfs f3, lbl_8036A838(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0x2ec
    addi r4, r1, 0x2bc
    addi r5, r1, 0x31c
    bl fn_80202024
    L8014f6c0:
    lfs f0, lbl_8036A844(r0)
    fcmpu cr0, f0, f29
    bne L8014f6d4
    fcmpu cr0, f0, f30
    beq L8014f740
    L8014f6d4:
    lfs f1, lbl_8036A838(r0)
    addi r3, r1, 0x2ec
    lfs f2, lbl_8036A848(r0)
    fmr f3, f1
    bl fn_80202540
    fmr f1, f29
    lfs f3, lbl_8036A844(r0)
    fmr f2, f30
    addi r3, r1, 0x28c
    bl fn_802025C0
    addi r3, r1, 0x28c
    addi r4, r1, 0x2ec
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036A838(r0)
    addi r3, r1, 0x2ec
    lfs f2, lbl_8036A844(r0)
    fmr f3, f1
    bl fn_80202540
    addi r4, r1, 0x28c
    addi r3, r1, 0x2ec
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x31c
    addi r3, r1, 0x28c
    mr r5, r4
    bl fn_80202024
    L8014f740:
    lfs f0, lbl_8036A838(r0)
    fcmpu cr0, f0, f27
    bne L8014f754
    fcmpu cr0, f0, f28
    beq L8014f778
    L8014f754:
    fmr f1, f27
    lfs f3, lbl_8036A838(r0)
    fneg f2, f28
    addi r3, r1, 0x2ec
    bl fn_80202540
    addi r4, r1, 0x31c
    addi r3, r1, 0x2ec
    mr r5, r4
    bl fn_80202024
    L8014f778:
    addi r3, r1, 0x31c
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    L8014f788:
    lfs f2, 0x20(r26)
    li r3, 0x80
    lfs f1, lbl_8036A840(r0)
    li r4, 0x0
    lfs f0, 0x1c(r26)
    li r5, 0x4
    fmuls f30, f2, f1
    lfs f28, 0x8(r26)
    fmuls f29, f0, f1
    lfs f27, 0x4(r26)
    lfs f26, 0x0(r26)
    bl GXBegin
    fsubs f4, f26, f29
    lis r6, 0xcc01
    fsubs f2, f27, f30
    lfs f1, lbl_8036A838(r0)
    fadds f3, f26, f29
    lfs f0, lbl_8036A844(r0)
    stfs f4, -0x8000(r6)
    fadds f5, f27, f30
    stfs f2, -0x8000(r6)
    stfs f28, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f3, -0x8000(r6)
    stfs f2, -0x8000(r6)
    stfs f28, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f3, -0x8000(r6)
    stfs f5, -0x8000(r6)
    stfs f28, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f4, -0x8000(r6)
    stfs f5, -0x8000(r6)
    stfs f28, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f0, -0x8000(r6)
    L8014f8a4:
    addi r27, r27, 0x1
    addi r26, r26, 0x2c
    L8014f8ac:
    lhz r0, 0x1e(r24)
    cmpw r27, r0
    blt L8014f548
    b L801502a8
    L8014f8bc:
    bl fn_80068548
    mr r4, r3
    addi r5, r1, 0x20
    addi r3, r4, 0xe0
    addi r4, r4, 0xd4
    bl fn_802031A8
    addi r3, r1, 0x4fc
    addi r4, r1, 0x52c
    bl fn_802020F0
    addi r4, r1, 0x20
    addi r3, r1, 0x52c
    mr r5, r4
    bl fn_802029C4
    lfs f1, lbl_8036A838(r0)
    lfs f2, 0x20(r1)
    fcmpu cr0, f1, f2
    beq L8014f938
    lfs f0, 0x28(r1)
    fdivs f1, f0, f2
    bl atan
    lfs f2, 0x20(r1)
    frsp f1, f1
    lfs f0, lbl_8036A838(r0)
    fcmpo cr0, f2, f0
    bge L8014f92c
    lfs f0, lbl_8036A84C(r0)
    fsubs f1, f0, f1
    b L8014f938
    L8014f92c:
    fneg f1, f1
    lfs f0, lbl_8036A84C(r0)
    fsubs f1, f1, f0
    L8014f938:
    addi r3, r1, 0x43c
    li r4, 0x59
    bl fn_80202300
    li r25, 0x0
    b L8014fdf0
    L8014f94c:
    lbz r0, 0x28(r26)
    cmplwi r0, 0x0
    beq L8014fde8
    lfs f1, lbl_8036A838(r0)
    lfs f0, 0x18(r26)
    fcmpu cr0, f1, f0
    beq L8014fde8
    cmpwi r28, 0x0
    bne L8014fa94
    lis r3, lbl_802939F0@ha
    li r27, 0x0
    addi r22, r3, lbl_802939F0@l
    mr r28, r26
    mr r23, r27
    b L8014fa74
    L8014f988:
    lbz r0, 0x28(r28)
    cmplwi r0, 0x0
    beq L8014fa6c
    lfs f1, lbl_8036A838(r0)
    lfs f0, 0x18(r28)
    fcmpu cr0, f1, f0
    beq L8014fa6c
    lwz r6, 0x0(r28)
    addi r4, r1, 0x14
    lwz r0, 0x4(r28)
    mr r5, r4
    addi r3, r1, 0x43c
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r0, 0x8(r28)
    stw r0, 0x1c(r1)
    bl fn_802029C4
    lfs f1, 0x14(r1)
    addi r3, r1, 0x25c
    lfs f2, 0x18(r1)
    lfs f3, 0x1c(r1)
    bl fn_80202540
    addi r3, r1, 0x4fc
    addi r4, r1, 0x25c
    addi r5, r1, 0x22c
    bl fn_80202024
    lfs f1, 0x238(r1)
    addi r3, r1, 0x25c
    lfs f2, 0x248(r1)
    lfs f3, 0x258(r1)
    bl fn_80202540
    addi r3, r1, 0x25c
    addi r4, r1, 0x4cc
    addi r5, r1, 0x22c
    bl fn_80202024
    bl fn_80067FDC
    addi r4, r1, 0x22c
    mr r5, r4
    bl fn_80202024
    lfs f0, lbl_8036A838(r0)
    lfs f1, 0x24(r28)
    fcmpu cr0, f0, f1
    beq L8014fa58
    lfs f0, lbl_8036A818(r0)
    addi r3, r1, 0x25c
    li r4, 0x7a
    fmuls f1, f0, f1
    bl fn_80202300
    addi r3, r1, 0x22c
    addi r4, r1, 0x25c
    mr r5, r3
    bl fn_80202024
    L8014fa58:
    lha r4, 0x0(r22)
    addi r3, r1, 0x22c
    bl GXLoadPosMtxImm
    addi r22, r22, 0x2
    addi r27, r27, 0x1
    L8014fa6c:
    addi r23, r23, 0x1
    addi r28, r28, 0x2c
    L8014fa74:
    lhz r0, 0x1e(r24)
    add r3, r23, r25
    cmpw r3, r0
    bge L8014fa8c
    cmpwi r23, 0xa
    blt L8014f988
    L8014fa8c:
    mr r28, r27
    li r27, 0x0
    L8014fa94:
    clrlwi. r0, r29, 24
    beq L8014fcbc
    lwz r22, 0x0(r31)
    lfs f31, 0x18(r30)
    cmplwi r22, 0x0
    lfs f30, 0x8(r30)
    lfs f29, 0xc(r30)
    lfs f28, 0x10(r30)
    lfs f27, 0x14(r30)
    beq L8014fb84
    lwz r4, 0x18(r31)
    lis r3, 0x4330
    lwz r0, 0x14(r22)
    xoris r4, r4, 0x8000
    stw r3, 0x560(r1)
    lfd f2, lbl_8036A828(r0)
    cmplwi r0, 0x0
    stw r4, 0x564(r1)
    lfs f0, 0x18(r26)
    lfd f1, 0x560(r1)
    fsubs f1, f1, f2
    fmuls f26, f1, f0
    beq L8014fb04
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80064164
    fmr f31, f1
    L8014fb04:
    lwz r0, 0xc(r22)
    cmplwi r0, 0x0
    beq L8014fb24
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_8006469C
    fmr f30, f1
    L8014fb24:
    lwz r0, 0x10(r22)
    cmplwi r0, 0x0
    beq L8014fb44
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80064400
    fmr f29, f1
    L8014fb44:
    lwz r0, 0x18(r22)
    cmplwi r0, 0x0
    beq L8014fb64
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80063EC8
    fmr f28, f1
    L8014fb64:
    lwz r0, 0x1c(r22)
    cmplwi r0, 0x0
    beq L8014fb84
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80063C2C
    fmr f27, f1
    L8014fb84:
    addi r3, r1, 0x1fc
    bl fn_80201FC4
    lfs f3, lbl_8036A838(r0)
    fcmpu cr0, f3, f31
    beq L8014fbf4
    lfs f1, lbl_8036A83C(r0)
    addi r3, r1, 0x1cc
    fmr f2, f1
    bl fn_80202540
    fneg f0, f31
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x19c
    li r4, 0x7a
    fmuls f1, f1, f0
    bl fn_80202300
    addi r3, r1, 0x19c
    addi r4, r1, 0x1cc
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036A840(r0)
    addi r3, r1, 0x1cc
    lfs f3, lbl_8036A838(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0x1cc
    addi r4, r1, 0x19c
    addi r5, r1, 0x1fc
    bl fn_80202024
    L8014fbf4:
    lfs f0, lbl_8036A844(r0)
    fcmpu cr0, f0, f28
    bne L8014fc08
    fcmpu cr0, f0, f27
    beq L8014fc74
    L8014fc08:
    lfs f1, lbl_8036A838(r0)
    addi r3, r1, 0x1cc
    lfs f2, lbl_8036A848(r0)
    fmr f3, f1
    bl fn_80202540
    fmr f1, f28
    lfs f3, lbl_8036A844(r0)
    fmr f2, f27
    addi r3, r1, 0x16c
    bl fn_802025C0
    addi r3, r1, 0x16c
    addi r4, r1, 0x1cc
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036A838(r0)
    addi r3, r1, 0x1cc
    lfs f2, lbl_8036A844(r0)
    fmr f3, f1
    bl fn_80202540
    addi r4, r1, 0x16c
    addi r3, r1, 0x1cc
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x1fc
    addi r3, r1, 0x16c
    mr r5, r4
    bl fn_80202024
    L8014fc74:
    lfs f0, lbl_8036A838(r0)
    fcmpu cr0, f0, f30
    bne L8014fc88
    fcmpu cr0, f0, f29
    beq L8014fcac
    L8014fc88:
    fmr f1, f30
    lfs f3, lbl_8036A838(r0)
    fneg f2, f29
    addi r3, r1, 0x1cc
    bl fn_80202540
    addi r4, r1, 0x1fc
    addi r3, r1, 0x1cc
    mr r5, r4
    bl fn_80202024
    L8014fcac:
    addi r3, r1, 0x1fc
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    L8014fcbc:
    lis r3, lbl_802939F0@ha
    slwi r0, r27, 1
    addi r3, r3, lbl_802939F0@l
    lhax r3, r3, r0
    bl GXSetCurrentMtx
    lfs f2, 0x20(r26)
    li r3, 0x80
    lfs f1, lbl_8036A840(r0)
    li r4, 0x0
    lfs f0, 0x1c(r26)
    li r5, 0x4
    fmuls f27, f2, f1
    fmuls f26, f0, f1
    bl GXBegin
    lfs f1, lbl_8036A838(r0)
    lis r6, 0xcc01
    lfs f0, lbl_8036A844(r0)
    subi r28, r28, 0x1
    fsubs f4, f1, f26
    addi r27, r27, 0x1
    fsubs f2, f1, f27
    fadds f3, f1, f26
    stfs f4, -0x8000(r6)
    fadds f5, f1, f27
    stfs f2, -0x8000(r6)
    stfs f1, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f3, -0x8000(r6)
    stfs f2, -0x8000(r6)
    stfs f1, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f3, -0x8000(r6)
    stfs f5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f4, -0x8000(r6)
    stfs f5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f0, -0x8000(r6)
    L8014fde8:
    addi r25, r25, 0x1
    addi r26, r26, 0x2c
    L8014fdf0:
    lhz r0, 0x1e(r24)
    cmpw r25, r0
    blt L8014f94c
    b L801502a8
    L8014fe00:
    li r25, 0x0
    b L8015029c
    L8014fe08:
    lbz r0, 0x28(r26)
    cmplwi r0, 0x0
    beq L80150294
    lfs f1, lbl_8036A838(r0)
    lfs f0, 0x18(r26)
    fcmpu cr0, f1, f0
    beq L80150294
    cmpwi r28, 0x0
    bne L8014ff40
    lis r3, lbl_802939F0@ha
    li r27, 0x0
    addi r22, r3, lbl_802939F0@l
    mr r28, r26
    mr r23, r27
    b L8014ff20
    L8014fe44:
    lbz r0, 0x28(r28)
    cmplwi r0, 0x0
    beq L8014ff18
    lfs f1, lbl_8036A838(r0)
    lfs f0, 0x18(r28)
    fcmpu cr0, f1, f0
    beq L8014ff18
    lwz r5, 0x0(r28)
    addi r3, r1, 0x13c
    lwz r4, 0x4(r28)
    lwz r0, 0x8(r28)
    stw r5, 0x8(r1)
    stw r4, 0xc(r1)
    lfs f1, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f2, 0xc(r1)
    lfs f3, 0x10(r1)
    bl fn_80202540
    addi r3, r1, 0x4fc
    addi r4, r1, 0x13c
    addi r5, r1, 0x10c
    bl fn_80202024
    lfs f1, 0x118(r1)
    addi r3, r1, 0x13c
    lfs f2, 0x128(r1)
    lfs f3, 0x138(r1)
    bl fn_80202540
    addi r3, r1, 0x13c
    addi r4, r1, 0x4cc
    addi r5, r1, 0x10c
    bl fn_80202024
    bl fn_80067FDC
    addi r4, r1, 0x10c
    mr r5, r4
    bl fn_80202024
    lfs f0, lbl_8036A838(r0)
    lfs f1, 0x24(r28)
    fcmpu cr0, f0, f1
    beq L8014ff04
    lfs f0, lbl_8036A818(r0)
    addi r3, r1, 0x13c
    li r4, 0x7a
    fmuls f1, f0, f1
    bl fn_80202300
    addi r3, r1, 0x10c
    addi r4, r1, 0x13c
    mr r5, r3
    bl fn_80202024
    L8014ff04:
    lha r4, 0x0(r22)
    addi r3, r1, 0x10c
    bl GXLoadPosMtxImm
    addi r22, r22, 0x2
    addi r27, r27, 0x1
    L8014ff18:
    addi r23, r23, 0x1
    addi r28, r28, 0x2c
    L8014ff20:
    lhz r0, 0x1e(r24)
    add r3, r23, r25
    cmpw r3, r0
    bge L8014ff38
    cmpwi r23, 0xa
    blt L8014fe44
    L8014ff38:
    mr r28, r27
    li r27, 0x0
    L8014ff40:
    lis r3, lbl_802939F0@ha
    slwi r0, r27, 1
    addi r3, r3, lbl_802939F0@l
    lhax r3, r3, r0
    bl GXSetCurrentMtx
    clrlwi. r0, r29, 24
    beq L8015017c
    lwz r22, 0x0(r31)
    lfs f31, 0x18(r30)
    cmplwi r22, 0x0
    lfs f30, 0x8(r30)
    lfs f29, 0xc(r30)
    lfs f28, 0x10(r30)
    lfs f27, 0x14(r30)
    beq L80150044
    lwz r4, 0x18(r31)
    lis r3, 0x4330
    lwz r0, 0x14(r22)
    xoris r4, r4, 0x8000
    stw r3, 0x560(r1)
    lfd f2, lbl_8036A828(r0)
    cmplwi r0, 0x0
    stw r4, 0x564(r1)
    lfs f0, 0x18(r26)
    lfd f1, 0x560(r1)
    fsubs f1, f1, f2
    fmuls f26, f1, f0
    beq L8014ffc4
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80064164
    fmr f31, f1
    L8014ffc4:
    lwz r0, 0xc(r22)
    cmplwi r0, 0x0
    beq L8014ffe4
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_8006469C
    fmr f30, f1
    L8014ffe4:
    lwz r0, 0x10(r22)
    cmplwi r0, 0x0
    beq L80150004
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80064400
    fmr f29, f1
    L80150004:
    lwz r0, 0x18(r22)
    cmplwi r0, 0x0
    beq L80150024
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80063EC8
    fmr f28, f1
    L80150024:
    lwz r0, 0x1c(r22)
    cmplwi r0, 0x0
    beq L80150044
    fmr f1, f26
    lha r4, 0xa(r24)
    mr r3, r31
    bl fn_80063C2C
    fmr f27, f1
    L80150044:
    addi r3, r1, 0xdc
    bl fn_80201FC4
    lfs f3, lbl_8036A838(r0)
    fcmpu cr0, f3, f31
    beq L801500b4
    lfs f1, lbl_8036A83C(r0)
    addi r3, r1, 0xac
    fmr f2, f1
    bl fn_80202540
    fneg f0, f31
    lfs f1, lbl_8036A818(r0)
    addi r3, r1, 0x7c
    li r4, 0x7a
    fmuls f1, f1, f0
    bl fn_80202300
    addi r3, r1, 0x7c
    addi r4, r1, 0xac
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036A840(r0)
    addi r3, r1, 0xac
    lfs f3, lbl_8036A838(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0xac
    addi r4, r1, 0x7c
    addi r5, r1, 0xdc
    bl fn_80202024
    L801500b4:
    lfs f0, lbl_8036A844(r0)
    fcmpu cr0, f0, f28
    bne L801500c8
    fcmpu cr0, f0, f27
    beq L80150134
    L801500c8:
    lfs f1, lbl_8036A838(r0)
    addi r3, r1, 0xac
    lfs f2, lbl_8036A848(r0)
    fmr f3, f1
    bl fn_80202540
    fmr f1, f28
    lfs f3, lbl_8036A844(r0)
    fmr f2, f27
    addi r3, r1, 0x4c
    bl fn_802025C0
    addi r3, r1, 0x4c
    addi r4, r1, 0xac
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036A838(r0)
    addi r3, r1, 0xac
    lfs f2, lbl_8036A844(r0)
    fmr f3, f1
    bl fn_80202540
    addi r4, r1, 0x4c
    addi r3, r1, 0xac
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xdc
    addi r3, r1, 0x4c
    mr r5, r4
    bl fn_80202024
    L80150134:
    lfs f0, lbl_8036A838(r0)
    fcmpu cr0, f0, f30
    bne L80150148
    fcmpu cr0, f0, f29
    beq L8015016c
    L80150148:
    fmr f1, f30
    lfs f3, lbl_8036A838(r0)
    fneg f2, f29
    addi r3, r1, 0xac
    bl fn_80202540
    addi r4, r1, 0xdc
    addi r3, r1, 0xac
    mr r5, r4
    bl fn_80202024
    L8015016c:
    addi r3, r1, 0xdc
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    L8015017c:
    lfs f2, 0x20(r26)
    li r3, 0x80
    lfs f1, lbl_8036A840(r0)
    li r4, 0x0
    lfs f0, 0x1c(r26)
    li r5, 0x4
    fmuls f27, f2, f1
    fmuls f26, f0, f1
    bl GXBegin
    lfs f1, lbl_8036A838(r0)
    lis r6, 0xcc01
    lfs f0, lbl_8036A844(r0)
    subi r28, r28, 0x1
    fsubs f4, f1, f26
    addi r27, r27, 0x1
    fsubs f2, f1, f27
    fadds f3, f1, f26
    stfs f4, -0x8000(r6)
    fadds f5, f1, f27
    stfs f2, -0x8000(r6)
    stfs f1, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f3, -0x8000(r6)
    stfs f2, -0x8000(r6)
    stfs f1, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f3, -0x8000(r6)
    stfs f5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f4, -0x8000(r6)
    stfs f5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    lbz r5, 0x28(r26)
    lbz r4, 0x2b(r26)
    lbz r3, 0x2a(r26)
    lbz r0, 0x29(r26)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f0, -0x8000(r6)
    L80150294:
    addi r25, r25, 0x1
    addi r26, r26, 0x2c
    L8015029c:
    lhz r0, 0x1e(r24)
    cmpw r25, r0
    blt L8014fe08
    L801502a8:
    psq_l f31, 0x5e8(r1), 0, 0
    lfd f31, 0x5e0(r1)
    psq_l f30, 0x5d8(r1), 0, 0
    lfd f30, 0x5d0(r1)
    psq_l f29, 0x5c8(r1), 0, 0
    lfd f29, 0x5c0(r1)
    psq_l f28, 0x5b8(r1), 0, 0
    lfd f28, 0x5b0(r1)
    psq_l f27, 0x5a8(r1), 0, 0
    lfd f27, 0x5a0(r1)
    psq_l f26, 0x598(r1), 0, 0
    lfd f26, 0x590(r1)
    lmw r22, 0x568(r1)
    lwz r0, 0x5f4(r1)
    mtlr r0
    addi r1, r1, 0x5f0
    blr
}

asm void fn_801502EC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r4
    stw r30, 0x38(r1)
    mr r30, r3
    li r3, 0x0
    stw r29, 0x34(r1)
    mr r29, r5
    stw r28, 0x30(r1)
    mr r28, r6
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    lbz r0, 0x6(r29)
    cmplwi r0, 0x0
    beq L801504c0
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    lwz r5, 0x14(r29)
    mr r3, r28
    addi r4, r1, 0x8
    lhz r5, 0x4(r5)
    bl fn_8006ECCC
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadTexObj
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    bl GXEnableTexOffsets
    li r29, 0x0
    b L801504b0
    L80150420:
    lbz r0, 0x28(r31)
    mr r28, r31
    addi r31, r31, 0x2c
    cmplwi r0, 0x0
    beq L801504ac
    lfs f1, lbl_8036A820(r0)
    li r4, 0x5
    lfs f0, 0x1c(r28)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r3, 0x2c(r1)
    bl GXSetPointSize
    li r3, 0xb8
    li r4, 0x0
    li r5, 0x1
    bl GXBegin
    lfs f3, 0x8(r28)
    lis r6, 0xcc01
    lfs f2, 0x4(r28)
    lfs f1, 0x0(r28)
    lfs f0, lbl_8036A838(r0)
    stfs f1, -0x8000(r6)
    stfs f2, -0x8000(r6)
    stfs f3, -0x8000(r6)
    lbz r5, 0x28(r28)
    lbz r4, 0x2b(r28)
    lbz r3, 0x2a(r28)
    lbz r0, 0x29(r28)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f0, -0x8000(r6)
    L801504ac:
    addi r29, r29, 0x1
    L801504b0:
    lhz r0, 0x1e(r30)
    cmpw r29, r0
    blt L80150420
    b L80150588
    L801504c0:
    li r3, 0x0
    bl GXSetNumTexGens
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    li r28, 0x0
    b L8015057c
    L801504f8:
    lbz r0, 0x28(r31)
    mr r29, r31
    addi r31, r31, 0x2c
    cmplwi r0, 0x0
    beq L80150578
    lfs f1, lbl_8036A820(r0)
    li r4, 0x5
    lfs f0, 0x1c(r29)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r3, 0x2c(r1)
    bl GXSetPointSize
    li r3, 0xb8
    li r4, 0x0
    li r5, 0x1
    bl GXBegin
    lfs f2, 0x8(r29)
    lis r6, 0xcc01
    lfs f1, 0x4(r29)
    lfs f0, 0x0(r29)
    stfs f0, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f2, -0x8000(r6)
    lbz r5, 0x28(r29)
    lbz r4, 0x2b(r29)
    lbz r3, 0x2a(r29)
    lbz r0, 0x29(r29)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    L80150578:
    addi r28, r28, 0x1
    L8015057c:
    lhz r0, 0x1e(r30)
    cmpw r28, r0
    blt L801504f8
    L80150588:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801505A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    lwz r8, 0x54(r3)
    lwz r9, 0x54(r4)
    cmplwi r8, 0x0
    beq L801506a0
    cmplwi r9, 0x0
    bne L801505cc
    b L801506a0
    L801505cc:
    lwz r10, 0x34(r8)
    li r12, 0x0
    li r7, 0x0
    addi r11, r10, 0x8
    b L80150694
    L801505e0:
    li r31, 0x0
    li r6, 0x0
    b L8015067c
    L801505ec:
    lwz r3, 0x38(r8)
    addi r31, r31, 0x1
    lwz r0, 0x38(r9)
    lwzx r3, r7, r3
    lwzx r0, r7, r0
    add r5, r3, r6
    add r4, r0, r6
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r5)
    addi r6, r6, 0x2c
    stw r3, 0x0(r4)
    stw r0, 0x4(r4)
    lwz r0, 0x8(r5)
    stw r0, 0x8(r4)
    lwz r3, 0xc(r5)
    lwz r0, 0x10(r5)
    stw r3, 0xc(r4)
    stw r0, 0x10(r4)
    lwz r0, 0x14(r5)
    stw r0, 0x14(r4)
    lfs f0, 0x18(r5)
    stfs f0, 0x18(r4)
    lfs f0, 0x1c(r5)
    stfs f0, 0x1c(r4)
    lfs f0, 0x20(r5)
    stfs f0, 0x20(r4)
    lfs f0, 0x24(r5)
    stfs f0, 0x24(r4)
    lbz r0, 0x28(r5)
    stb r0, 0x28(r4)
    lbz r0, 0x29(r5)
    stb r0, 0x29(r4)
    lbz r0, 0x2a(r5)
    stb r0, 0x2a(r4)
    lbz r0, 0x2b(r5)
    stb r0, 0x2b(r4)
    L8015067c:
    lhz r0, 0x1e(r11)
    cmpw r31, r0
    blt L801505ec
    addi r7, r7, 0x4
    addi r12, r12, 0x1
    addi r11, r11, 0x34
    L80150694:
    lhz r0, 0x6(r10)
    cmpw r12, r0
    blt L801505e0
    L801506a0:
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    blr
}

asm void fn_801506AC(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stfd f31, 0xe0(r1)
    psq_st f31, 0xe8(r1), 0, 0
    stfd f30, 0xd0(r1)
    psq_st f30, 0xd8(r1), 0, 0
    stfd f29, 0xc0(r1)
    psq_st f29, 0xc8(r1), 0, 0
    stfd f28, 0xb0(r1)
    psq_st f28, 0xb8(r1), 0, 0
    stfd f27, 0xa0(r1)
    psq_st f27, 0xa8(r1), 0, 0
    stfd f26, 0x90(r1)
    psq_st f26, 0x98(r1), 0, 0
    stfd f25, 0x80(r1)
    psq_st f25, 0x88(r1), 0, 0
    stmw r15, 0x3c(r1)
    mr r20, r3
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
    lwz r30, 0x54(r20)
    mr r3, r20
    bl fn_80060638
    stw r3, 0x2c(r1)
    mr r3, r20
    bl fn_80060664
    cmplwi r30, 0x0
    mr r15, r3
    beq L80150eec
    mr r3, r20
    bl fn_80060468
    fmr f27, f1
    psq_st f27, 0x8(r1), 1, 5
    lfs f1, 0x30(r30)
    lfs f0, lbl_8036A838(r0)
    fsubs f26, f27, f1
    stfs f27, 0x30(r30)
    lha r16, 0x8(r1)
    fcmpo cr0, f26, f0
    bge L801508b4
    mr r3, r20
    bl fn_80060664
    cmplwi r3, 0x0
    beq L80150eec
    lwz r11, 0x54(r20)
    cmplwi r11, 0x0
    beq L80150eec
    lwz r0, 0x14(r3)
    lis r6, 0x4330
    li r8, 0x0
    stw r6, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f5, lbl_8036A828(r0)
    stw r0, 0x14(r1)
    mr r17, r8
    lfs f4, lbl_8036A81C(r0)
    lfd f0, 0x10(r1)
    lfs f2, lbl_8036A838(r0)
    fsubs f3, f0, f5
    lfs f1, lbl_8036A848(r0)
    lfs f0, lbl_8036A844(r0)
    stfs f3, 0x30(r11)
    lwz r10, 0x34(r11)
    addi r9, r10, 0x8
    b L801508a4
    L801507dc:
    li r7, 0x0
    mr r15, r7
    mr r16, r7
    b L8015088c
    L801507ec:
    lwz r4, 0x20(r9)
    li r0, 0x0
    lwz r5, 0x38(r11)
    addi r7, r7, 0x1
    add r12, r4, r16
    stw r6, 0x10(r1)
    lha r4, 0x6(r12)
    addi r16, r16, 0xc
    lwzx r5, r17, r5
    xoris r4, r4, 0x8000
    stw r6, 0x18(r1)
    add r5, r5, r15
    addi r15, r15, 0x2c
    stw r4, 0x14(r1)
    lfd f3, 0x10(r1)
    stw r6, 0x20(r1)
    fsubs f3, f3, f5
    fmuls f3, f4, f3
    stfs f3, 0x0(r5)
    lha r4, 0x8(r12)
    xoris r4, r4, 0x8000
    stw r4, 0x1c(r1)
    lfd f3, 0x18(r1)
    fsubs f3, f3, f5
    fmuls f3, f4, f3
    stfs f3, 0x4(r5)
    lha r4, 0xa(r12)
    xoris r4, r4, 0x8000
    stw r4, 0x24(r1)
    lfd f3, 0x20(r1)
    fsubs f3, f3, f5
    fmuls f3, f4, f3
    stfs f3, 0x8(r5)
    stfs f2, 0xc(r5)
    stfs f2, 0x10(r5)
    stfs f2, 0x14(r5)
    stfs f1, 0x18(r5)
    stfs f0, 0x1c(r5)
    stfs f0, 0x20(r5)
    stb r0, 0x28(r5)
    L8015088c:
    lhz r0, 0x1e(r9)
    cmpw r7, r0
    blt L801507ec
    addi r17, r17, 0x4
    addi r8, r8, 0x1
    addi r9, r9, 0x34
    L801508a4:
    lhz r0, 0x6(r10)
    cmpw r8, r0
    blt L801507dc
    b L80150eec
    L801508b4:
    lwz r0, 0x34(r30)
    lis r5, 0x7
    lis r6, 0x8081
    lfs f30, lbl_8036A81C(r0)
    mr r4, r0
    stw r0, 0x28(r1)
    subi r0, r6, 0x7f7f
    lfd f31, lbl_8036A828(r0)
    stw r0, 0x30(r1)
    addi r29, r4, 0x8
    addi r19, r5, 0x7
    li r28, 0x0
    li r27, 0x0
    li r31, 0x0
    b L80150edc
    L801508f0:
    lwz r5, 0x2c(r1)
    fmr f1, f27
    lha r4, 0xa(r29)
    mr r3, r15
    lwz r5, 0x34(r5)
    slwi r0, r4, 5
    lwz r25, 0x24(r29)
    add r6, r5, r0
    addi r5, r1, 0xc
    lbz r0, 0x8(r6)
    stb r0, 0xc(r1)
    lbz r0, 0x9(r6)
    stb r0, 0xd(r1)
    lbz r0, 0xa(r6)
    stb r0, 0xe(r1)
    lbz r0, 0xb(r6)
    stb r0, 0xf(r1)
    bl fn_80064938
    fmr f1, f27
    lha r4, 0xa(r29)
    mr r3, r15
    addi r5, r1, 0xc
    bl fn_80064BBC
    lbz r4, 0x8(r20)
    cmplwi r4, 0x80
    bge L80150968
    lbz r0, 0xc(r1)
    mullw r0, r4, r0
    srawi r0, r0, 7
    stb r0, 0xc(r1)
    L80150968:
    lbz r4, 0x9(r20)
    cmplwi r4, 0x80
    bge L80150984
    lbz r0, 0xd(r1)
    mullw r0, r4, r0
    srawi r0, r0, 7
    stb r0, 0xd(r1)
    L80150984:
    lbz r4, 0xa(r20)
    cmplwi r4, 0x80
    bge L801509a0
    lbz r0, 0xe(r1)
    mullw r0, r4, r0
    srawi r0, r0, 7
    stb r0, 0xe(r1)
    L801509a0:
    lbz r4, 0xf(r1)
    lbz r0, 0xb(r20)
    mullw r4, r4, r0
    lwz r0, 0x30(r1)
    mulhw r0, r0, r4
    add r0, r0, r4
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xf(r1)
    lhz r0, 0x6(r29)
    clrlwi r5, r0, 29
    cmpwi r5, 0x3
    beq L80150a7c
    bge L801509ec
    cmpwi r5, 0x1
    beq L801509f8
    bge L80150a24
    b L80150a7c
    L801509ec:
    cmpwi r5, 0x5
    bge L80150a7c
    b L80150a50
    L801509f8:
    lha r4, 0xe(r29)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A828(r0)
    stw r0, 0x24(r1)
    lfs f2, lbl_8036A81C(r0)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f29, f2, f0
    b L80150a80
    L80150a24:
    lha r4, 0x12(r29)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A828(r0)
    stw r0, 0x24(r1)
    lfs f2, lbl_8036A81C(r0)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f29, f2, f0
    b L80150a80
    L80150a50:
    lha r4, 0x16(r29)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A828(r0)
    stw r0, 0x24(r1)
    lfs f2, lbl_8036A81C(r0)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f29, f2, f0
    b L80150a80
    L80150a7c:
    lfs f29, lbl_8036A844(r0)
    L80150a80:
    cmpwi r5, 0x3
    beq L80150b2c
    bge L80150a9c
    cmpwi r5, 0x1
    beq L80150aa8
    bge L80150ad4
    b L80150b2c
    L80150a9c:
    cmpwi r5, 0x5
    bge L80150b2c
    b L80150b00
    L80150aa8:
    lha r4, 0xe(r29)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A828(r0)
    stw r0, 0x24(r1)
    lfs f2, lbl_8036A81C(r0)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f28, f2, f0
    b L80150b30
    L80150ad4:
    lha r4, 0x12(r29)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A828(r0)
    stw r0, 0x24(r1)
    lfs f2, lbl_8036A81C(r0)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f28, f2, f0
    b L80150b30
    L80150b00:
    lha r4, 0x18(r29)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A828(r0)
    stw r0, 0x24(r1)
    lfs f2, lbl_8036A81C(r0)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f28, f2, f0
    b L80150b30
    L80150b2c:
    lfs f28, lbl_8036A844(r0)
    L80150b30:
    lha r4, 0x1a(r29)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    li r18, 0x0
    xoris r0, r4, 0x8000
    li r26, 0x0
    stw r0, 0x24(r1)
    mr r17, r18
    lfd f0, 0x20(r1)
    fsubs f0, f0, f31
    fmuls f25, f30, f0
    b L80150ec4
    L80150b60:
    lhz r0, 0x0(r25)
    cmpw r0, r28
    addi r28, r28, 0x1
    beq L80150b88
    lis r5, lbl_80277320@ha
    li r4, 0x145
    addi r5, r5, lbl_80277320@l
    addi r3, r5, 0x27
    addi r5, r5, 0x35
    bl fn_8006DA64
    L80150b88:
    mtspr GQR5, r19
    lwz r4, 0x38(r30)
    lwz r0, 0x20(r29)
    lwzx r4, r31, r4
    add r5, r0, r17
    add r24, r4, r18
    psq_l f0, 0x2(r5), 1, 5
    psq_l f2, 0x4(r5), 1, 5
    fcmpo cr0, f27, f0
    blt L80150bb8
    fcmpo cr0, f27, f2
    ble L80150bf0
    L80150bb8:
    lfs f0, lbl_8036A838(r0)
    lis r4, 0x607
    li r0, 0x0
    stfs f0, 0x18(r24)
    addi r4, r4, 0x607
    stb r0, 0x28(r24)
    mtspr GQR5, r4
    psq_l f0, 0x6(r5), 1, 5
    stfs f0, 0x0(r24)
    psq_l f0, 0x8(r5), 1, 5
    stfs f0, 0x4(r24)
    psq_l f0, 0xa(r5), 1, 5
    stfs f0, 0x8(r24)
    b L80150eb4
    L80150bf0:
    fsubs f1, f27, f0
    stfs f29, 0x1c(r24)
    fsubs f0, f2, f0
    lis r0, 0x4330
    stfs f28, 0x20(r24)
    li r22, 0x0
    fdivs f1, f1, f0
    stw r0, 0x20(r1)
    lfs f3, lbl_8036A844(r0)
    lfd f2, lbl_8036A830(r0)
    lfs f0, lbl_8036A838(r0)
    stfs f1, 0x18(r24)
    lbz r0, 0xf(r1)
    lfs f1, 0x18(r24)
    stw r0, 0x24(r1)
    fsubs f3, f3, f1
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f1, f3, f1
    fctiwz f1, f1
    stfd f1, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x28(r24)
    lbz r0, 0xc(r1)
    stb r0, 0x29(r24)
    lbz r0, 0xd(r1)
    stb r0, 0x2a(r24)
    lbz r0, 0xe(r1)
    stb r0, 0x2b(r24)
    stfs f0, 0xc(r24)
    stfs f0, 0x10(r24)
    stfs f0, 0x14(r24)
    stfs f25, 0x24(r24)
    lhz r0, 0x4(r25)
    lwz r4, 0x28(r29)
    mulli r0, r0, 0xc
    add r23, r4, r0
    b L80150e78
    L80150c88:
    lbz r0, 0x2(r23)
    lwz r4, 0x8(r23)
    slwi r0, r0, 8
    lwz r5, 0x2c(r29)
    ori r6, r0, 0x7
    slwi r0, r4, 2
    rlwimi r6, r6, 16, 0, 15
    add r21, r5, r0
    mtspr GQR5, r6
    lhz r5, 0x6(r23)
    clrlslwi r0, r5, 16, 2
    add r4, r21, r0
    lha r0, -0x4(r4)
    cmpw r16, r0
    blt L80150ccc
    psq_l f2, -0x2(r4), 1, 5
    b L80150d44
    L80150ccc:
    lha r0, 0x0(r21)
    cmpw r16, r0
    bge L80150ce0
    psq_l f2, 0x2(r21), 1, 5
    b L80150d44
    L80150ce0:
    mr r3, r21
    mr r4, r16
    bl fn_80064F24
    slwi r0, r3, 2
    add r5, r21, r0
    psq_l f4, 0x2(r5), 1, 5
    psq_l f0, 0x6(r5), 1, 5
    lis r4, 0x7
    addi r0, r4, 0x7
    mtspr GQR5, r0
    psq_l f5, 0x0(r5), 1, 5
    psq_l f1, 0x4(r5), 1, 5
    xoris r4, r16, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    lfd f2, lbl_8036A828(r0)
    fsubs f3, f0, f4
    stw r0, 0x20(r1)
    fsubs f0, f1, f5
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f1, f1, f5
    fmuls f1, f3, f1
    fdivs f0, f1, f0
    fadds f2, f4, f0
    L80150d44:
    lhz r0, 0x0(r23)
    cmplwi r0, 0xa
    bgt L80150e70
    lis r4, jumptable_80293A4C@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80293A4C@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    stfs f2, 0xc(r24)
    b L80150e70
    stfs f2, 0x10(r24)
    b L80150e70
    stfs f2, 0x14(r24)
    b L80150e70
    stfs f2, 0x1c(r24)
    stfs f2, 0x20(r24)
    b L80150e70
    stfs f2, 0x1c(r24)
    b L80150e70
    stfs f2, 0x20(r24)
    b L80150e70
    lbz r4, 0xf(r1)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    lfd f1, lbl_8036A830(r0)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x28(r24)
    b L80150e70
    lbz r4, 0xc(r1)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    lfd f1, lbl_8036A830(r0)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x29(r24)
    b L80150e70
    lbz r4, 0xd(r1)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    lfd f1, lbl_8036A830(r0)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x2a(r24)
    b L80150e70
    lbz r4, 0xe(r1)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    lfd f1, lbl_8036A830(r0)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x2b(r24)
    b L80150e70
    stfs f2, 0x24(r24)
    L80150e70:
    addi r22, r22, 0x1
    addi r23, r23, 0xc
    L80150e78:
    lhz r0, 0x6(r25)
    cmpw r22, r0
    blt L80150c88
    lfs f1, 0xc(r24)
    lfs f0, 0x0(r24)
    fmadds f0, f1, f26, f0
    stfs f0, 0x0(r24)
    lfs f1, 0x10(r24)
    lfs f0, 0x4(r24)
    fmadds f0, f1, f26, f0
    stfs f0, 0x4(r24)
    lfs f1, 0x14(r24)
    lfs f0, 0x8(r24)
    fmadds f0, f1, f26, f0
    stfs f0, 0x8(r24)
    L80150eb4:
    addi r18, r18, 0x2c
    addi r17, r17, 0xc
    addi r26, r26, 0x1
    addi r25, r25, 0x8
    L80150ec4:
    lhz r0, 0x1e(r29)
    cmpw r26, r0
    blt L80150b60
    addi r31, r31, 0x4
    addi r27, r27, 0x1
    addi r29, r29, 0x34
    L80150edc:
    lwz r4, 0x28(r1)
    lhz r0, 0x6(r4)
    cmpw r27, r0
    blt L801508f0
    L80150eec:
    psq_l f31, 0xe8(r1), 0, 0
    lfd f31, 0xe0(r1)
    psq_l f30, 0xd8(r1), 0, 0
    lfd f30, 0xd0(r1)
    psq_l f29, 0xc8(r1), 0, 0
    lfd f29, 0xc0(r1)
    psq_l f28, 0xb8(r1), 0, 0
    lfd f28, 0xb0(r1)
    psq_l f27, 0xa8(r1), 0, 0
    lfd f27, 0xa0(r1)
    psq_l f26, 0x98(r1), 0, 0
    lfd f26, 0x90(r1)
    psq_l f25, 0x88(r1), 0, 0
    lfd f25, 0x80(r1)
    lmw r15, 0x3c(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_80150F38(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r25, r3
    lwz r28, 0x54(r3)
    cmplwi r28, 0x0
    beq L80150fd8
    lwz r0, 0x38(r28)
    lwz r27, 0x34(r28)
    cmplwi r0, 0x0
    beq L80150fc0
    li r29, 0x0
    li r26, 0x0
    mr r30, r29
    mr r31, r29
    b L80150fa0
    L80150f7c:
    lwz r3, 0x38(r28)
    lwzx r3, r3, r29
    bl fn_800C4588
    lwz r3, 0x38(r28)
    addi r26, r26, 0x1
    stwx r30, r3, r29
    lwz r3, 0x38(r28)
    stwx r31, r3, r29
    addi r29, r29, 0x4
    L80150fa0:
    lhz r0, 0x6(r27)
    cmpw r26, r0
    blt L80150f7c
    lwz r3, 0x38(r28)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x38(r28)
    stw r0, 0x38(r28)
    L80150fc0:
    lwz r3, 0x54(r25)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x54(r25)
    stw r0, 0x54(r25)
    stw r0, 0x54(r25)
    L80150fd8:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80150FEC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r24, 0x20(r1)
    mr r30, r3
    bl fn_80060664
    cmplwi r3, 0x0
    beq L801512c4
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L801512c4
    lwz r31, 0x20(r4)
    cmplwi r31, 0x0
    beq L801512c4
    lwz r4, 0x0(r31)
    subis r0, r4, 0x1234
    cmplwi r0, 0x5678
    bne L801512c4
    lhz r0, 0x4(r31)
    clrlwi. r0, r0, 31
    bne L801510d0
    addi r5, r31, 0x8
    li r4, 0x0
    b L801510b8
    L8015104c:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    beq L80151060
    add r0, r0, r3
    stw r0, 0x0(r5)
    L80151060:
    lwz r0, 0x20(r5)
    cmplwi r0, 0x0
    beq L80151074
    add r0, r0, r3
    stw r0, 0x20(r5)
    L80151074:
    lwz r0, 0x24(r5)
    cmplwi r0, 0x0
    beq L80151088
    add r0, r0, r3
    stw r0, 0x24(r5)
    L80151088:
    lwz r0, 0x28(r5)
    cmplwi r0, 0x0
    beq L8015109c
    add r0, r0, r3
    stw r0, 0x28(r5)
    L8015109c:
    lwz r0, 0x2c(r5)
    cmplwi r0, 0x0
    beq L801510b0
    add r0, r0, r3
    stw r0, 0x2c(r5)
    L801510b0:
    addi r4, r4, 0x1
    addi r5, r5, 0x34
    L801510b8:
    lhz r0, 0x6(r31)
    cmpw r4, r0
    blt L8015104c
    lhz r0, 0x4(r31)
    ori r0, r0, 0x1
    sth r0, 0x4(r31)
    L801510d0:
    lhz r0, 0x6(r31)
    cmplwi r0, 0x0
    beq L801512c4
    lis r4, lbl_80277320@ha
    li r3, 0x40
    addi r4, r4, lbl_80277320@l
    li r5, 0x0
    addi r4, r4, 0x5e
    bl fn_800C4638
    stw r3, 0x54(r30)
    lis r3, lbl_80277320@ha
    addi r3, r3, lbl_80277320@l
    addi r25, r31, 0x8
    lhz r0, 0x6(r31)
    addi r4, r3, 0x5e
    lwz r26, 0x54(r30)
    li r5, 0x0
    slwi r3, r0, 2
    bl fn_800C4638
    li r27, 0x0
    lis r4, lbl_80277320@ha
    stw r3, 0x38(r26)
    mr r28, r27
    addi r29, r4, lbl_80277320@l
    li r24, 0x0
    b L80151174
    L80151138:
    lhz r0, 0x1e(r25)
    cmplwi r0, 0x0
    bne L80151150
    lwz r3, 0x38(r26)
    stwx r28, r3, r27
    b L80151168
    L80151150:
    mulli r3, r0, 0x2c
    addi r4, r29, 0x5e
    li r5, 0x0
    bl fn_800C4638
    lwz r4, 0x38(r26)
    stwx r3, r4, r27
    L80151168:
    addi r27, r27, 0x4
    addi r24, r24, 0x1
    addi r25, r25, 0x34
    L80151174:
    lhz r0, 0x6(r31)
    cmpw r24, r0
    blt L80151138
    stw r31, 0x34(r26)
    mr r3, r26
    bl fn_80201FC4
    mr r3, r30
    bl fn_80060664
    cmplwi r3, 0x0
    beq L801512c4
    lwz r10, 0x54(r30)
    cmplwi r10, 0x0
    beq L801512c4
    lwz r0, 0x14(r3)
    lis r5, 0x4330
    li r7, 0x0
    stw r5, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f5, lbl_8036A828(r0)
    stw r0, 0xc(r1)
    mr r28, r7
    lfs f4, lbl_8036A81C(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036A838(r0)
    fsubs f3, f0, f5
    lfs f1, lbl_8036A848(r0)
    lfs f0, lbl_8036A844(r0)
    stfs f3, 0x30(r10)
    lwz r9, 0x34(r10)
    addi r8, r9, 0x8
    b L801512b8
    L801511f0:
    li r6, 0x0
    mr r12, r6
    mr r27, r6
    b L801512a0
    L80151200:
    lwz r3, 0x20(r8)
    li r0, 0x0
    lwz r4, 0x38(r10)
    addi r6, r6, 0x1
    add r11, r3, r27
    stw r5, 0x8(r1)
    lha r3, 0x6(r11)
    addi r27, r27, 0xc
    lwzx r4, r28, r4
    xoris r3, r3, 0x8000
    stw r5, 0x10(r1)
    add r4, r4, r12
    addi r12, r12, 0x2c
    stw r3, 0xc(r1)
    lfd f3, 0x8(r1)
    stw r5, 0x18(r1)
    fsubs f3, f3, f5
    fmuls f3, f4, f3
    stfs f3, 0x0(r4)
    lha r3, 0x8(r11)
    xoris r3, r3, 0x8000
    stw r3, 0x14(r1)
    lfd f3, 0x10(r1)
    fsubs f3, f3, f5
    fmuls f3, f4, f3
    stfs f3, 0x4(r4)
    lha r3, 0xa(r11)
    xoris r3, r3, 0x8000
    stw r3, 0x1c(r1)
    lfd f3, 0x18(r1)
    fsubs f3, f3, f5
    fmuls f3, f4, f3
    stfs f3, 0x8(r4)
    stfs f2, 0xc(r4)
    stfs f2, 0x10(r4)
    stfs f2, 0x14(r4)
    stfs f1, 0x18(r4)
    stfs f0, 0x1c(r4)
    stfs f0, 0x20(r4)
    stb r0, 0x28(r4)
    L801512a0:
    lhz r0, 0x1e(r8)
    cmpw r6, r0
    blt L80151200
    addi r28, r28, 0x4
    addi r7, r7, 0x1
    addi r8, r8, 0x34
    L801512b8:
    lhz r0, 0x6(r9)
    cmpw r7, r0
    blt L801511f0
    L801512c4:
    lmw r24, 0x20(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

