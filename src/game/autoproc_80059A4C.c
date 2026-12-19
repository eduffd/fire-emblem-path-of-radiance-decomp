/* game/autoproc_80059A4C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80059A4C, fn_80059C2C; 283 instructions; 1 local label(s).
   claim: .text       start:0x80059A4C end:0x80059EB8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXSetAlphaCompare(...);
extern void GXSetAlphaUpdate(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetColorUpdate(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void fn_80066D00(...);
extern int lbl_8036C418;
extern float lbl_80369108;
extern double lbl_80369110;

asm void fn_80059A4C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r6
    stw r30, 0x58(r1)
    mr r30, r5
    stw r29, 0x54(r1)
    mr r29, r4
    stw r28, 0x50(r1)
    mr r28, r3
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    bl GXSetNumTexGens
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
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
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    li r4, 0x0
    li r5, 0x7
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r7, 0x4330
    xoris r8, r28, 0x8000
    stw r8, 0xc(r1)
    xoris r5, r29, 0x8000
    add r0, r28, r30
    add r3, r29, r31
    stw r7, 0x8(r1)
    xoris r4, r0, 0x8000
    lfd f4, lbl_80369110+8(r0)
    xoris r0, r3, 0x8000
    lfd f0, 0x8(r1)
    lis r6, 0xcc01
    stw r5, 0x14(r1)
    li r3, -0x1
    fsubs f2, f0, f4
    lfs f3, lbl_80369108(r0)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f4
    stw r7, 0x18(r1)
    stfs f2, -0x8000(r6)
    lfd f0, 0x18(r1)
    stfs f1, -0x8000(r6)
    fsubs f2, f0, f4
    stfs f3, -0x8000(r6)
    stw r5, 0x24(r1)
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f1, f0, f4
    stw r7, 0x28(r1)
    stfs f2, -0x8000(r6)
    lfd f0, 0x28(r1)
    stfs f1, -0x8000(r6)
    fsubs f2, f0, f4
    stfs f3, -0x8000(r6)
    stw r0, 0x34(r1)
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r8, 0x3c(r1)
    fsubs f1, f0, f4
    stw r7, 0x38(r1)
    stfs f2, -0x8000(r6)
    lfd f0, 0x38(r1)
    stfs f1, -0x8000(r6)
    fsubs f1, f0, f4
    stfs f3, -0x8000(r6)
    stw r0, 0x44(r1)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stfs f1, -0x8000(r6)
    fsubs f0, f0, f4
    stfs f0, -0x8000(r6)
    stfs f3, -0x8000(r6)
    bl fn_80066D00
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80059C2C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r27, 0x5c(r1)
    mr. r31, r7
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    lwz r0, lbl_8036C418(r0)
    stw r0, 0x8(r1)
    bne L59C60
    addi r31, r1, 0x8
    L59C60:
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
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x0
    bl GXSetNumTexGens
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
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x0
    bl GXSetColorUpdate
    li r3, 0x1
    bl GXSetAlphaUpdate
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r9, 0x4330
    xoris r10, r27, 0x8000
    stw r10, 0x14(r1)
    xoris r7, r28, 0x8000
    add r0, r27, r29
    add r3, r28, r30
    stw r9, 0x10(r1)
    xoris r5, r0, 0x8000
    lfd f3, lbl_80369110+8(r0)
    xoris r4, r3, 0x8000
    lfd f0, 0x10(r1)
    lis r8, 0xcc01
    stw r7, 0x1c(r1)
    li r6, 0x0
    fsubs f1, f0, f3
    lfs f2, lbl_80369108(r0)
    stw r9, 0x18(r1)
    li r3, 0x0
    lfd f0, 0x18(r1)
    stfs f1, -0x8000(r8)
    fsubs f0, f0, f3
    stw r5, 0x24(r1)
    stfs f0, -0x8000(r8)
    stfs f2, -0x8000(r8)
    lbz r0, 0x0(r31)
    stw r9, 0x20(r1)
    stb r6, -0x8000(r8)
    lfd f0, 0x20(r1)
    stb r6, -0x8000(r8)
    fsubs f1, f0, f3
    stb r6, -0x8000(r8)
    stb r0, -0x8000(r8)
    stw r7, 0x2c(r1)
    stw r9, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f1, -0x8000(r8)
    fsubs f0, f0, f3
    stw r10, 0x34(r1)
    stfs f0, -0x8000(r8)
    stfs f2, -0x8000(r8)
    lbz r0, 0x1(r31)
    stw r9, 0x30(r1)
    stb r6, -0x8000(r8)
    lfd f0, 0x30(r1)
    stb r6, -0x8000(r8)
    fsubs f1, f0, f3
    stb r6, -0x8000(r8)
    stb r0, -0x8000(r8)
    stw r4, 0x3c(r1)
    stw r9, 0x38(r1)
    lfd f0, 0x38(r1)
    stfs f1, -0x8000(r8)
    fsubs f0, f0, f3
    stw r5, 0x44(r1)
    stfs f0, -0x8000(r8)
    stfs f2, -0x8000(r8)
    lbz r0, 0x2(r31)
    stw r9, 0x40(r1)
    stb r6, -0x8000(r8)
    lfd f0, 0x40(r1)
    stb r6, -0x8000(r8)
    fsubs f1, f0, f3
    stb r6, -0x8000(r8)
    stb r0, -0x8000(r8)
    stw r4, 0x4c(r1)
    stw r9, 0x48(r1)
    lfd f0, 0x48(r1)
    stfs f1, -0x8000(r8)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r8)
    stfs f2, -0x8000(r8)
    lbz r0, 0x3(r31)
    stb r6, -0x8000(r8)
    stb r6, -0x8000(r8)
    stb r6, -0x8000(r8)
    stb r0, -0x8000(r8)
    bl GXSetAlphaUpdate
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, -0x1
    bl fn_80066D00
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
