/* game/btlanm_8004A224.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_8004A264, fn_8004A2EC, fn_8004A864, fn_8004AAA4; 604 instructions; 8 local label(s).
   claim: .text       start:0x8004A264 end:0x8004ABD4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXLoadPosMtxImm(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void fn_800067BC(...);
extern void fn_8002300C(...);
extern void fn_800233D0(...);
extern void fn_8004A2EC(...);
extern void fn_80066D00(...);
extern void fn_8006785C(...);
extern void fn_80067FDC(...);
extern void fn_800AA188(...);
extern void fn_80202024(...);
extern void fn_80202540(...);
extern unsigned char lbl_80285828[];
extern unsigned char lbl_802CA518[];
extern float lbl_80368F84;
extern float lbl_80368F8C;
extern float lbl_80368F98;
extern double lbl_80368F88;

asm void fn_8004A264(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    addi r0, r3, 0x1
    stw r0, 0x30(r31)
    lwz r0, 0x30(r31)
    cmpwi r0, 0x8
    bgt L4A2C4
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x6
    lfd f3, lbl_80368F88+8(r0)
    stw r0, 0x8(r1)
    lfs f1, lbl_80368F84(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_80368F8C(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80368F98(r0)
    bl fn_800067BC
    stfs f1, 0x34(r31)
    L4A2C4:
    lis r3, fn_8004A2EC@ha
    mr r5, r31
    addi r4, r3, fn_8004A2EC@l
    li r3, 0x2
    bl fn_8006785C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8004A2EC(...) {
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
    stmw r20, 0x50(r1)
    mr r29, r3
    bl fn_800AA188
    clrlwi. r0, r3, 24
    beq L4A818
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
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    li r3, 0x0
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x0
    bl GXSetCullMode
    lfs f1, lbl_80368F84(r0)
    addi r3, r1, 0x8
    lfs f3, lbl_80368F88(r0)
    fmr f2, f1
    bl fn_80202540
    bl fn_80067FDC
    addi r4, r1, 0x8
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    lis r4, lbl_802CA518@ha
    lis r3, lbl_80285828@ha
    addi r21, r4, lbl_802CA518@l
    lfs f29, lbl_80368F8C(r0)
    lwz r4, 0x4(r21)
    addi r27, r3, lbl_80285828@l
    lfd f30, lbl_80368F88+8(r0)
    lis r20, 0x4330
    subi r0, r4, 0x1
    extsb r31, r0
    slwi r23, r31, 6
    add r22, r21, r23
    b L4A808
    L4A48C:
    extsb r3, r31
    lwz r4, 0x0(r21)
    xoris r0, r3, 0x8000
    stw r20, 0x38(r1)
    subi r4, r4, 0x1
    addi r24, r3, 0x1
    stw r0, 0x3c(r1)
    extsb r30, r4
    add r25, r30, r23
    lfd f0, 0x38(r1)
    add r26, r22, r30
    slwi r28, r25, 1
    fsubs f0, f0, f30
    fadds f31, f29, f0
    b L4A7F4
    L4A4C8:
    addis r3, r26, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne L4A7E4
    lis r3, lbl_802CA518@ha
    addi r0, r3, lbl_802CA518@l
    add r3, r0, r28
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt L4A664
    extsb r0, r30
    lis r6, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r24, 0x8000
    stw r3, 0x3c(r1)
    li r3, 0x98
    lfs f2, 0x34(r29)
    li r4, 0x0
    stw r6, 0x38(r1)
    li r5, 0x4
    lfd f1, lbl_80368F88+8(r0)
    fsubs f26, f31, f2
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f25, f0, f1
    stw r6, 0x40(r1)
    lfd f0, 0x40(r1)
    fadds f27, f25, f2
    fsubs f28, f0, f1
    bl GXBegin
    lis r3, lbl_802CA518@ha
    mr r4, r30
    addi r3, r3, lbl_802CA518@l
    mr r5, r31
    li r6, 0x0
    bl fn_8002300C
    lis r7, 0xcc01
    lis r3, lbl_802CA518@ha
    stfs f25, -0x8000(r7)
    addi r3, r3, lbl_802CA518@l
    mr r4, r30
    mr r5, r31
    stfs f26, -0x8000(r7)
    li r6, 0x1
    stfs f1, -0x8000(r7)
    lbz r0, 0x10(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x11(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x12(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x13(r27)
    stb r0, -0x8000(r7)
    bl fn_8002300C
    lis r7, 0xcc01
    lis r3, lbl_802CA518@ha
    stfs f27, -0x8000(r7)
    addi r3, r3, lbl_802CA518@l
    mr r4, r30
    mr r5, r31
    stfs f26, -0x8000(r7)
    li r6, 0x2
    stfs f1, -0x8000(r7)
    lbz r0, 0x14(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x15(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x16(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x17(r27)
    stb r0, -0x8000(r7)
    bl fn_8002300C
    lis r7, 0xcc01
    lis r3, lbl_802CA518@ha
    stfs f25, -0x8000(r7)
    addi r3, r3, lbl_802CA518@l
    mr r4, r30
    mr r5, r31
    stfs f28, -0x8000(r7)
    li r6, 0x3
    stfs f1, -0x8000(r7)
    lbz r0, 0x18(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x19(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x1a(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x1b(r27)
    stb r0, -0x8000(r7)
    bl fn_8002300C
    lis r3, 0xcc01
    stfs f27, -0x8000(r3)
    stfs f28, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lbz r0, 0x1c(r27)
    stb r0, -0x8000(r3)
    lbz r0, 0x1d(r27)
    stb r0, -0x8000(r3)
    lbz r0, 0x1e(r27)
    stb r0, -0x8000(r3)
    lbz r0, 0x1f(r27)
    stb r0, -0x8000(r3)
    b L4A7E4
    L4A664:
    addis r3, r3, 0x1
    lhz r0, -0x3e72(r3)
    cmplwi r0, 0x0
    beq L4A7E4
    extsb r0, r30
    lis r6, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r24, 0x8000
    stw r3, 0x44(r1)
    li r3, 0x98
    lfs f2, 0x34(r29)
    li r4, 0x0
    stw r6, 0x40(r1)
    li r5, 0x4
    lfd f1, lbl_80368F88+8(r0)
    fsubs f27, f31, f2
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f28, f0, f1
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    fadds f26, f28, f2
    fsubs f25, f0, f1
    bl GXBegin
    lis r3, lbl_802CA518@ha
    mr r4, r30
    addi r3, r3, lbl_802CA518@l
    mr r5, r31
    li r6, 0x0
    bl fn_8002300C
    lis r7, 0xcc01
    lis r3, lbl_802CA518@ha
    stfs f28, -0x8000(r7)
    addi r3, r3, lbl_802CA518@l
    mr r4, r30
    mr r5, r31
    stfs f27, -0x8000(r7)
    li r6, 0x1
    stfs f1, -0x8000(r7)
    lbz r0, 0x20(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x21(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x22(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x23(r27)
    stb r0, -0x8000(r7)
    bl fn_8002300C
    lis r7, 0xcc01
    lis r3, lbl_802CA518@ha
    stfs f26, -0x8000(r7)
    addi r3, r3, lbl_802CA518@l
    mr r4, r30
    mr r5, r31
    stfs f27, -0x8000(r7)
    li r6, 0x2
    stfs f1, -0x8000(r7)
    lbz r0, 0x24(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x25(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x26(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x27(r27)
    stb r0, -0x8000(r7)
    bl fn_8002300C
    lis r7, 0xcc01
    lis r3, lbl_802CA518@ha
    stfs f28, -0x8000(r7)
    addi r3, r3, lbl_802CA518@l
    mr r4, r30
    mr r5, r31
    stfs f25, -0x8000(r7)
    li r6, 0x3
    stfs f1, -0x8000(r7)
    lbz r0, 0x28(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x29(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x2a(r27)
    stb r0, -0x8000(r7)
    lbz r0, 0x2b(r27)
    stb r0, -0x8000(r7)
    bl fn_8002300C
    lis r3, 0xcc01
    stfs f26, -0x8000(r3)
    stfs f25, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lbz r0, 0x2c(r27)
    stb r0, -0x8000(r3)
    lbz r0, 0x2d(r27)
    stb r0, -0x8000(r3)
    lbz r0, 0x2e(r27)
    stb r0, -0x8000(r3)
    lbz r0, 0x2f(r27)
    stb r0, -0x8000(r3)
    L4A7E4:
    subi r26, r26, 0x1
    subi r25, r25, 0x1
    subi r28, r28, 0x2
    subi r30, r30, 0x1
    L4A7F4:
    extsb. r0, r30
    bge L4A4C8
    subi r22, r22, 0x40
    subi r23, r23, 0x40
    subi r31, r31, 0x1
    L4A808:
    extsb. r0, r31
    bge L4A48C
    li r3, -0x1
    bl fn_80066D00
    L4A818:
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
    lmw r20, 0x50(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_8004A864(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r5
    li r5, 0x4
    stw r30, 0x58(r1)
    mr r30, r4
    li r4, 0x0
    stw r29, 0x54(r1)
    mr r29, r3
    li r3, 0x98
    bl GXBegin
    lis r3, lbl_802CA518@ha
    extsb r4, r29
    addi r3, r3, lbl_802CA518@l
    extsb r5, r30
    li r6, 0x0
    bl fn_800233D0
    lis r5, 0x4330
    xoris r0, r29, 0x8000
    stw r0, 0xc(r1)
    xoris r4, r30, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368F88+8(r0)
    stw r5, 0x8(r1)
    lis r10, 0xcc01
    lbz r0, 0x0(r31)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x8(r1)
    li r6, 0x1
    stw r4, 0x14(r1)
    extsb r4, r29
    fsubs f2, f0, f3
    lbz r7, 0x1(r31)
    stw r5, 0x10(r1)
    extsb r5, r30
    lbz r8, 0x2(r31)
    lfd f0, 0x10(r1)
    stfs f2, -0x8000(r10)
    fsubs f0, f0, f3
    lbz r9, 0x3(r31)
    stfs f0, -0x8000(r10)
    stfs f1, -0x8000(r10)
    stb r0, -0x8000(r10)
    stb r7, -0x8000(r10)
    stb r8, -0x8000(r10)
    stb r9, -0x8000(r10)
    bl fn_800233D0
    addi r0, r29, 0x1
    lis r6, 0x4330
    xoris r0, r0, 0x8000
    xoris r5, r30, 0x8000
    stw r0, 0x1c(r1)
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368F88+8(r0)
    lis r10, 0xcc01
    stw r6, 0x18(r1)
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x0(r31)
    extsb r4, r29
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    lbz r7, 0x1(r31)
    stw r6, 0x20(r1)
    li r6, 0x2
    lbz r8, 0x2(r31)
    lfd f0, 0x20(r1)
    stfs f2, -0x8000(r10)
    fsubs f0, f0, f3
    lbz r9, 0x3(r31)
    stfs f0, -0x8000(r10)
    stfs f1, -0x8000(r10)
    stb r0, -0x8000(r10)
    stb r7, -0x8000(r10)
    stb r8, -0x8000(r10)
    stb r9, -0x8000(r10)
    bl fn_800233D0
    lis r5, 0x4330
    xoris r3, r29, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x2c(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    stw r5, 0x28(r1)
    lis r10, 0xcc01
    lfd f3, lbl_80368F88+8(r0)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x28(r1)
    extsb r4, r29
    stw r0, 0x34(r1)
    li r6, 0x3
    fsubs f2, f0, f3
    lbz r0, 0x0(r31)
    stw r5, 0x30(r1)
    extsb r5, r30
    lbz r7, 0x1(r31)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r10)
    fsubs f0, f0, f3
    lbz r8, 0x2(r31)
    lbz r9, 0x3(r31)
    stfs f0, -0x8000(r10)
    stfs f1, -0x8000(r10)
    stb r0, -0x8000(r10)
    stb r7, -0x8000(r10)
    stb r8, -0x8000(r10)
    stb r9, -0x8000(r10)
    bl fn_800233D0
    addi r0, r29, 0x1
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x3c(r1)
    xoris r3, r0, 0x8000
    lfd f3, lbl_80368F88+8(r0)
    lis r6, 0xcc01
    stw r4, 0x38(r1)
    lbz r0, 0x0(r31)
    lfd f0, 0x38(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f3
    lbz r3, 0x1(r31)
    stw r4, 0x40(r1)
    lbz r4, 0x2(r31)
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r6)
    fsubs f0, f0, f3
    lbz r5, 0x3(r31)
    stfs f0, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8004AAA4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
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
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    li r3, 0x0
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x0
    bl GXSetCullMode
    lfs f1, lbl_80368F84(r0)
    addi r3, r1, 0x8
    lfs f3, lbl_80368F88(r0)
    fmr f2, f1
    bl fn_80202540
    bl fn_80067FDC
    addi r4, r1, 0x8
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
