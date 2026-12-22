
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
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void fn_80066D00(...);
extern void fn_80067FDC(...);

asm void autoproc_setup_draw_state(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lhz r0, 0x4c(r3)
    cmplwi r0, 0x2
    blt L59014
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
    lhz r0, 0x54(r30)
    clrlwi. r0, r0, 31
    beq L58e18
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    b L58e2c
    L58e18:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    L58e2c:
    li r3, 0x1
    bl GXSetNumTevStages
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
    bl GXSetCullMode
    bl fn_80067FDC
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    lhz r5, 0x4c(r30)
    li r3, 0x98
    lbz r0, 0x51(r30)
    li r4, 0x0
    lhz r6, 0x4a(r30)
    mullw r0, r5, r0
    clrlslwi r5, r6, 17, 1
    subf r31, r6, r0
    bl GXBegin
    li r8, 0x0
    lis r7, 0xcc01
    b L58f54
    L58ed0:
    add r0, r8, r31
    lwz r4, 0x44(r30)
    mulli r3, r0, 0x28
    li r0, 0x0
    addi r8, r8, 0x1
    add r9, r4, r3
    lfs f2, 0x20(r9)
    lfs f1, 0x1c(r9)
    lfs f0, 0x18(r9)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stfs f2, -0x8000(r7)
    lbz r6, 0x24(r9)
    lbz r5, 0x3a(r30)
    lbz r4, 0x39(r30)
    lbz r3, 0x38(r30)
    stb r3, -0x8000(r7)
    stb r4, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r6, -0x8000(r7)
    lfs f2, 0x14(r9)
    lfs f1, 0x10(r9)
    lfs f0, 0xc(r9)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stfs f2, -0x8000(r7)
    lbz r5, 0x3a(r30)
    lbz r4, 0x39(r30)
    lbz r3, 0x38(r30)
    stb r3, -0x8000(r7)
    stb r4, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r0, -0x8000(r7)
    L58f54:
    lhz r0, 0x4a(r30)
    cmpw r8, r0
    blt L58ed0
    clrlslwi r5, r0, 17, 1
    li r3, 0x98
    li r4, 0x0
    bl GXBegin
    li r7, 0x0
    lis r6, 0xcc01
    b L59000
    L58f7c:
    add r0, r7, r31
    lwz r4, 0x44(r30)
    mulli r3, r0, 0x28
    addi r7, r7, 0x1
    li r0, 0x0
    add r8, r4, r3
    lfs f2, 0x8(r8)
    lfs f1, 0x4(r8)
    lfs f0, 0x0(r8)
    stfs f0, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f2, -0x8000(r6)
    lbz r5, 0x3a(r30)
    lbz r4, 0x39(r30)
    lbz r3, 0x38(r30)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stb r0, -0x8000(r6)
    lfs f2, 0x20(r8)
    lfs f1, 0x1c(r8)
    lfs f0, 0x18(r8)
    stfs f0, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f2, -0x8000(r6)
    lbz r5, 0x24(r8)
    lbz r4, 0x3a(r30)
    lbz r3, 0x39(r30)
    lbz r0, 0x38(r30)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    L59000:
    lhz r0, 0x4a(r30)
    cmpw r7, r0
    blt L58f7c
    li r3, -0x1
    bl fn_80066D00
    L59014:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
