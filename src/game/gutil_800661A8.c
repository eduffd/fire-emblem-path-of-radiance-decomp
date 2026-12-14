/* game/gutil_800661A8.s whole-unit conversion (lane FIED-22-Q23; recipe reference
   83c9b199 monster_801181F8, ptmf.c row-199 recipe, rows 2175/2185/2195/2198
   exemplars). Every fn is a nofralloc register-asm function transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. The five
   vcall sites (lwz r12 / lwz arg / mtctr r12 / bctrl linked-list walks) and
   the fn_80066F64 counted loop (mtctr r0 + bdnz) transcribe verbatim
   (gutil_8006A37C.c landed precedent, same shape). No dance sites: the
   xoris 0x8000 / lis 0x4330 / fsubs census is zero; fn_8006720C's fneg/fmuls
   are direct FP ops and its f31 double-save (stfd + psq_st, psq_l + lfd)
   carries the numeric quantizer (gutil_8006A37C.c precedent). The sda21
   reads go named-external: the lfs float labels as floats, the lwz-read
   sdata2 word lbl_80369220 as int (monster_801181F8.c precedent), the 4B
   labels as int, and the stb/lbz byte labels lbl_80366DD0/DD8 as int the
   same way (symbols.txt data:byte falls through to the load-head width).
   The four lis@ha/addi@l labels (lbl_8026B744/750/75C, lbl_80285E70) keep
   their @ha/@l relocs verbatim on array externs (rows 2185/2198). No
   li-immediate sda21 sites, no lwzu, no in-unit bl targets, no jumptables.
   This TU emits no .sdata/.sdata2 of its own; all other labels read
   named-external through dtk's auto bands.
*/

extern void GXInitFogAdjTable(...);
extern void GXInitLightAttn(...);
extern void GXInitLightColor(...);
extern void GXInitLightDistAttn(...);
extern void GXInitLightPos(...);
extern void GXInitLightSpot(...);
extern void GXInitSpecularDir(...);
extern void GXLoadLightObjImm(...);
extern void GXSetAlphaCompare(...);
extern void GXSetAlphaUpdate(...);
extern void GXSetBlendMode(...);
extern void GXSetColorUpdate(...);
extern void GXSetCopyClear(...);
extern void GXSetFog(...);
extern void GXSetFogRangeAdj(...);
extern void GXSetTevSwapMode(...);
extern void GXSetZCompLoc(...);
extern void GXSetZMode(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_802029C4(...);
extern void fn_80202A18(...);
extern void fn_802031CC(...);

extern unsigned char lbl_8026B744[];
extern unsigned char lbl_8026B750[];
extern unsigned char lbl_8026B75C[];
extern unsigned char lbl_80285E70[];
extern int lbl_80366DD0;
extern int lbl_80366DD4;
extern int lbl_80366DD8;
extern int lbl_80366DDC;
extern int lbl_803672F8;
extern int lbl_80369220;
extern float lbl_80369224;
extern float lbl_80369228;
extern float lbl_8036922C;
extern float lbl_80369230;
extern float lbl_80369234;
extern float lbl_80369238;
extern float lbl_8036923C;
extern float lbl_80369240;
extern float lbl_80369244;
extern float lbl_80369248;
extern int lbl_8036C440;
extern int lbl_8036C444;
extern int lbl_8036C448;
extern int lbl_8036C44C;

asm void fn_800661A8(...) {
    nofralloc
    stwu r1, -0x160(r1)
    mflr r0
    stw r0, 0x164(r1)
    stw r31, 0x15c(r1)
    mr r31, r3
    stw r30, 0x158(r1)
    stw r29, 0x154(r1)
    stw r28, 0x150(r1)
    lwz r29, lbl_80366DDC(r0)
    cmplwi r29, 0x0
    beq L66350
    li r30, 0x0
    L661d8:
    cmpwi r30, 0x4
    bge L661f4
    cmpwi r30, 0x2
    bge L66260
    cmpwi r30, 0x0
    bge L66200
    b L6631c
    L661f4:
    cmpwi r30, 0x8
    bge L6631c
    b L662d0
    L66200:
    lfs f1, lbl_8036922C(r0)
    addi r3, r29, 0x14
    addi r4, r1, 0x68
    bl fn_802031CC
    lwz r3, lbl_803672F8(r0)
    addi r4, r1, 0x68
    mr r5, r4
    addi r3, r3, 0xa4
    bl fn_80202A18
    lfs f1, 0x68(r1)
    addi r3, r1, 0x10c
    lfs f2, 0x6c(r1)
    lfs f3, 0x70(r1)
    bl GXInitLightPos
    lfs f1, lbl_80369228(r0)
    addi r3, r1, 0x10c
    lfs f2, lbl_80369230(r0)
    li r4, 0x0
    bl GXInitLightDistAttn
    lfs f1, lbl_80369234(r0)
    addi r3, r1, 0x10c
    li r4, 0x0
    bl GXInitLightSpot
    b L6631c
    L66260:
    lwz r3, lbl_803672F8(r0)
    addi r4, r29, 0x14
    addi r5, r1, 0x74
    addi r3, r3, 0xa4
    bl fn_80202A18
    lfs f1, 0x74(r1)
    addi r3, r1, 0x10c
    lfs f2, 0x78(r1)
    lfs f3, 0x7c(r1)
    bl GXInitSpecularDir
    lfs f1, lbl_80369228(r0)
    addi r3, r1, 0x10c
    lfs f2, lbl_80369230(r0)
    li r4, 0x0
    bl GXInitLightDistAttn
    lfs f1, lbl_80369234(r0)
    addi r3, r1, 0x10c
    li r4, 0x0
    bl GXInitLightSpot
    lfs f1, lbl_80369228(r0)
    addi r3, r1, 0x10c
    lfs f3, lbl_80369224(r0)
    fmr f2, f1
    lfs f4, lbl_80369238(r0)
    fmr f5, f1
    lfs f6, lbl_8036923C(r0)
    bl GXInitLightAttn
    b L6631c
    L662d0:
    lwz r3, lbl_803672F8(r0)
    addi r4, r29, 0x8
    addi r5, r1, 0x68
    addi r3, r3, 0xa4
    bl fn_802029C4
    lfs f1, 0x68(r1)
    addi r3, r1, 0x10c
    lfs f2, 0x6c(r1)
    lfs f3, 0x70(r1)
    bl GXInitLightPos
    lfs f1, 0x20(r29)
    addi r3, r1, 0x10c
    lfs f2, lbl_80369230(r0)
    li r4, 0x2
    bl GXInitLightDistAttn
    lfs f1, lbl_80369234(r0)
    addi r3, r1, 0x10c
    li r4, 0x0
    bl GXInitLightSpot
    L6631c:
    lwz r0, 0x4(r29)
    addi r3, r1, 0x10c
    addi r4, r1, 0x60
    stw r0, 0x60(r1)
    bl GXInitLightColor
    li r0, 0x1
    addi r3, r1, 0x10c
    slw r4, r0, r30
    bl GXLoadLightObjImm
    addi r30, r30, 0x1
    addi r29, r29, 0x2c
    cmpwi r30, 0x8
    blt L661d8
    L66350:
    lwz r8, lbl_80366DD4(r0)
    li r0, 0x8
    lbz r5, 0x0(r8)
    cmpwi r5, 0x0
    stb r0, lbl_80366DD8(r0)
    bne L663a0
    lwz r0, lbl_8036C440(r0)
    addi r4, r1, 0x58
    lfs f1, lbl_80369240(r0)
    li r3, 0x0
    stw r0, 0x58(r1)
    lfs f2, lbl_80369234(r0)
    lfs f3, lbl_80369224(r0)
    lfs f4, lbl_80369244(r0)
    bl GXSetFog
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetFogRangeAdj
    b L66414
    L663a0:
    lwz r4, lbl_80369220(r0)
    lis r3, lbl_80285E70@ha
    lbz r7, 0x1(r8)
    slwi r0, r5, 2
    stw r4, 0x54(r1)
    addi r3, r3, lbl_80285E70@l
    lbz r6, 0x2(r8)
    addi r4, r1, 0x5c
    lbz r5, 0x3(r8)
    stb r7, 0x54(r1)
    lwz r29, lbl_803672F8(r0)
    stb r6, 0x55(r1)
    lwzx r3, r3, r0
    stb r5, 0x56(r1)
    lwz r0, 0x54(r1)
    stw r0, 0x5c(r1)
    lfs f1, 0x4(r8)
    lfs f2, 0x8(r8)
    lfs f3, 0x180(r29)
    lfs f4, 0x184(r29)
    bl GXSetFog
    addi r3, r1, 0xf8
    addi r5, r29, 0x24
    li r4, 0x280
    bl GXInitFogAdjTable
    addi r5, r1, 0xf8
    li r3, 0x1
    li r4, 0x140
    bl GXSetFogRangeAdj
    L66414:
    lwz r0, lbl_8036C44C(r0)
    lis r4, 0x100
    addi r3, r1, 0x64
    stw r0, 0x64(r1)
    subi r4, r4, 0x1
    bl GXSetCopyClear
    li r0, 0x3
    li r3, 0x0
    stb r0, lbl_80366DD0(r0)
    li r4, 0x1
    li r5, 0x0
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x0
    bl GXSetAlphaUpdate
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    lbz r0, lbl_80366DD8(r0)
    lwz r8, lbl_80366DD4(r0)
    cmplwi r0, 0x6
    beq L66568
    lbz r5, 0x0(r8)
    li r0, 0x8
    cmpwi r5, 0x0
    stb r0, lbl_80366DD8(r0)
    bne L664f4
    lwz r0, lbl_8036C440(r0)
    addi r4, r1, 0x48
    lfs f1, lbl_80369240(r0)
    li r3, 0x0
    stw r0, 0x48(r1)
    lfs f2, lbl_80369234(r0)
    lfs f3, lbl_80369224(r0)
    lfs f4, lbl_80369244(r0)
    bl GXSetFog
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetFogRangeAdj
    b L66568
    L664f4:
    lwz r4, lbl_80369220(r0)
    lis r3, lbl_80285E70@ha
    lbz r7, 0x1(r8)
    slwi r0, r5, 2
    stw r4, 0x44(r1)
    addi r3, r3, lbl_80285E70@l
    lbz r6, 0x2(r8)
    addi r4, r1, 0x4c
    lbz r5, 0x3(r8)
    stb r7, 0x44(r1)
    lwz r29, lbl_803672F8(r0)
    stb r6, 0x45(r1)
    lwzx r3, r3, r0
    stb r5, 0x46(r1)
    lwz r0, 0x44(r1)
    stw r0, 0x4c(r1)
    lfs f1, 0x4(r8)
    lfs f2, 0x8(r8)
    lfs f3, 0x180(r29)
    lfs f4, 0x184(r29)
    bl GXSetFog
    addi r3, r1, 0xe4
    addi r5, r29, 0x24
    li r4, 0x280
    bl GXInitFogAdjTable
    addi r5, r1, 0xe4
    li r3, 0x1
    li r4, 0x140
    bl GXSetFogRangeAdj
    L66568:
    li r28, 0x0
    mr r30, r31
    L66570:
    lwz r29, 0x158(r30)
    b L6658c
    L66578:
    lwz r12, 0x8(r29)
    lwz r3, 0xc(r29)
    mtctr r12
    bctrl
    lwz r29, 0x0(r29)
    L6658c:
    cmplwi r29, 0x0
    bne L66578
    addi r28, r28, 0x1
    addi r30, r30, 0x4
    cmpwi r28, 0x5
    blt L66570
    li r0, 0x0
    li r3, 0x0
    stb r0, lbl_80366DD0(r0)
    li r4, 0x1
    li r5, 0x0
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x0
    bl GXSetAlphaUpdate
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    lbz r0, lbl_80366DD8(r0)
    lwz r8, lbl_80366DD4(r0)
    cmplwi r0, 0x6
    beq L666e0
    lbz r5, 0x0(r8)
    li r0, 0x8
    cmpwi r5, 0x0
    stb r0, lbl_80366DD8(r0)
    bne L6666c
    lwz r0, lbl_8036C440(r0)
    addi r4, r1, 0x3c
    lfs f1, lbl_80369240(r0)
    li r3, 0x0
    stw r0, 0x3c(r1)
    lfs f2, lbl_80369234(r0)
    lfs f3, lbl_80369224(r0)
    lfs f4, lbl_80369244(r0)
    bl GXSetFog
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetFogRangeAdj
    b L666e0
    L6666c:
    lwz r4, lbl_80369220(r0)
    lis r3, lbl_80285E70@ha
    lbz r7, 0x1(r8)
    slwi r0, r5, 2
    stw r4, 0x38(r1)
    addi r3, r3, lbl_80285E70@l
    lbz r6, 0x2(r8)
    addi r4, r1, 0x40
    lbz r5, 0x3(r8)
    stb r7, 0x38(r1)
    lwz r29, lbl_803672F8(r0)
    stb r6, 0x39(r1)
    lwzx r3, r3, r0
    stb r5, 0x3a(r1)
    lwz r0, 0x38(r1)
    stw r0, 0x40(r1)
    lfs f1, 0x4(r8)
    lfs f2, 0x8(r8)
    lfs f3, 0x180(r29)
    lfs f4, 0x184(r29)
    bl GXSetFog
    addi r3, r1, 0xd0
    addi r5, r29, 0x24
    li r4, 0x280
    bl GXInitFogAdjTable
    addi r5, r1, 0xd0
    li r3, 0x1
    li r4, 0x140
    bl GXSetFogRangeAdj
    L666e0:
    li r29, 0x0
    mr r30, r31
    L666e8:
    lwz r28, 0x11c(r30)
    b L66704
    L666f0:
    lwz r12, 0x8(r28)
    lwz r3, 0xc(r28)
    mtctr r12
    bctrl
    lwz r28, 0x0(r28)
    L66704:
    cmplwi r28, 0x0
    bne L666f0
    addi r29, r29, 0x1
    addi r30, r30, 0x4
    cmpwi r29, 0x5
    blt L666e8
    li r0, 0x1
    li r3, 0x0
    stb r0, lbl_80366DD0(r0)
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x0
    bl GXSetZCompLoc
    li r3, 0x6
    li r4, 0x80
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x0
    bl GXSetAlphaUpdate
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    lbz r0, lbl_80366DD8(r0)
    lwz r8, lbl_80366DD4(r0)
    cmplwi r0, 0x6
    beq L66858
    lbz r5, 0x0(r8)
    li r0, 0x8
    cmpwi r5, 0x0
    stb r0, lbl_80366DD8(r0)
    bne L667e4
    lwz r0, lbl_8036C440(r0)
    addi r4, r1, 0x30
    lfs f1, lbl_80369240(r0)
    li r3, 0x0
    stw r0, 0x30(r1)
    lfs f2, lbl_80369234(r0)
    lfs f3, lbl_80369224(r0)
    lfs f4, lbl_80369244(r0)
    bl GXSetFog
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetFogRangeAdj
    b L66858
    L667e4:
    lwz r4, lbl_80369220(r0)
    lis r3, lbl_80285E70@ha
    lbz r7, 0x1(r8)
    slwi r0, r5, 2
    stw r4, 0x2c(r1)
    addi r3, r3, lbl_80285E70@l
    lbz r6, 0x2(r8)
    addi r4, r1, 0x34
    lbz r5, 0x3(r8)
    stb r7, 0x2c(r1)
    lwz r29, lbl_803672F8(r0)
    stb r6, 0x2d(r1)
    lwzx r3, r3, r0
    stb r5, 0x2e(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x34(r1)
    lfs f1, 0x4(r8)
    lfs f2, 0x8(r8)
    lfs f3, 0x180(r29)
    lfs f4, 0x184(r29)
    bl GXSetFog
    addi r3, r1, 0xbc
    addi r5, r29, 0x24
    li r4, 0x280
    bl GXInitFogAdjTable
    addi r5, r1, 0xbc
    li r3, 0x1
    li r4, 0x140
    bl GXSetFogRangeAdj
    L66858:
    li r29, 0x0
    mr r30, r31
    L66860:
    lwz r28, 0x130(r30)
    b L6687c
    L66868:
    lwz r12, 0x8(r28)
    lwz r3, 0xc(r28)
    mtctr r12
    bctrl
    lwz r28, 0x0(r28)
    L6687c:
    cmplwi r28, 0x0
    bne L66868
    addi r29, r29, 0x1
    addi r30, r30, 0x4
    cmpwi r29, 0x5
    blt L66860
    li r0, 0x2
    li r3, 0x1
    stb r0, lbl_80366DD0(r0)
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x0
    bl GXSetAlphaUpdate
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    lbz r0, lbl_80366DD8(r0)
    lwz r8, lbl_80366DD4(r0)
    cmplwi r0, 0x6
    beq L669d0
    lbz r5, 0x0(r8)
    li r0, 0x8
    cmpwi r5, 0x0
    stb r0, lbl_80366DD8(r0)
    bne L6695c
    lwz r0, lbl_8036C440(r0)
    addi r4, r1, 0x24
    lfs f1, lbl_80369240(r0)
    li r3, 0x0
    stw r0, 0x24(r1)
    lfs f2, lbl_80369234(r0)
    lfs f3, lbl_80369224(r0)
    lfs f4, lbl_80369244(r0)
    bl GXSetFog
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetFogRangeAdj
    b L669d0
    L6695c:
    lwz r4, lbl_80369220(r0)
    lis r3, lbl_80285E70@ha
    lbz r7, 0x1(r8)
    slwi r0, r5, 2
    stw r4, 0x20(r1)
    addi r3, r3, lbl_80285E70@l
    lbz r6, 0x2(r8)
    addi r4, r1, 0x28
    lbz r5, 0x3(r8)
    stb r7, 0x20(r1)
    lwz r29, lbl_803672F8(r0)
    stb r6, 0x21(r1)
    lwzx r3, r3, r0
    stb r5, 0x22(r1)
    lwz r0, 0x20(r1)
    stw r0, 0x28(r1)
    lfs f1, 0x4(r8)
    lfs f2, 0x8(r8)
    lfs f3, 0x180(r29)
    lfs f4, 0x184(r29)
    bl GXSetFog
    addi r3, r1, 0xa8
    addi r5, r29, 0x24
    li r4, 0x280
    bl GXInitFogAdjTable
    addi r5, r1, 0xa8
    li r3, 0x1
    li r4, 0x140
    bl GXSetFogRangeAdj
    L669d0:
    li r29, 0x0
    mr r30, r31
    L669d8:
    lwz r28, 0x144(r30)
    b L669f4
    L669e0:
    lwz r12, 0x8(r28)
    lwz r3, 0xc(r28)
    mtctr r12
    bctrl
    lwz r28, 0x0(r28)
    L669f4:
    cmplwi r28, 0x0
    bne L669e0
    addi r29, r29, 0x1
    addi r30, r30, 0x4
    cmpwi r29, 0x5
    blt L669d8
    li r0, 0x4
    li r3, 0x1
    stb r0, lbl_80366DD0(r0)
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x0
    bl GXSetAlphaUpdate
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    lbz r0, lbl_80366DD8(r0)
    lwz r8, lbl_80366DD4(r0)
    cmplwi r0, 0x6
    beq L66b48
    lbz r5, 0x0(r8)
    li r0, 0x8
    cmpwi r5, 0x0
    stb r0, lbl_80366DD8(r0)
    bne L66ad4
    lwz r0, lbl_8036C440(r0)
    addi r4, r1, 0x18
    lfs f1, lbl_80369240(r0)
    li r3, 0x0
    stw r0, 0x18(r1)
    lfs f2, lbl_80369234(r0)
    lfs f3, lbl_80369224(r0)
    lfs f4, lbl_80369244(r0)
    bl GXSetFog
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetFogRangeAdj
    b L66b48
    L66ad4:
    lwz r4, lbl_80369220(r0)
    lis r3, lbl_80285E70@ha
    lbz r7, 0x1(r8)
    slwi r0, r5, 2
    stw r4, 0x14(r1)
    addi r3, r3, lbl_80285E70@l
    lbz r6, 0x2(r8)
    addi r4, r1, 0x1c
    lbz r5, 0x3(r8)
    stb r7, 0x14(r1)
    lwz r29, lbl_803672F8(r0)
    stb r6, 0x15(r1)
    lwzx r3, r3, r0
    stb r5, 0x16(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x1c(r1)
    lfs f1, 0x4(r8)
    lfs f2, 0x8(r8)
    lfs f3, 0x180(r29)
    lfs f4, 0x184(r29)
    bl GXSetFog
    addi r3, r1, 0x94
    addi r5, r29, 0x24
    li r4, 0x280
    bl GXInitFogAdjTable
    addi r5, r1, 0x94
    li r3, 0x1
    li r4, 0x140
    bl GXSetFogRangeAdj
    L66b48:
    li r29, 0x0
    mr r30, r31
    L66b50:
    lwz r31, 0x16c(r30)
    b L66b6c
    L66b58:
    lwz r12, 0x8(r31)
    lwz r3, 0xc(r31)
    mtctr r12
    bctrl
    lwz r31, 0x0(r31)
    L66b6c:
    cmplwi r31, 0x0
    bne L66b58
    addi r29, r29, 0x1
    addi r30, r30, 0x4
    cmpwi r29, 0x5
    blt L66b50
    lwz r0, lbl_8036C440(r0)
    li r3, 0x6
    stb r3, lbl_80366DD8(r0)
    addi r4, r1, 0x50
    lfs f1, lbl_80369240(r0)
    li r3, 0x0
    stw r0, 0x50(r1)
    lfs f2, lbl_80369234(r0)
    lfs f3, lbl_80369224(r0)
    lfs f4, lbl_80369244(r0)
    bl GXSetFog
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetFogRangeAdj
    li r0, 0x5
    li r3, 0x7
    stb r0, lbl_80366DD0(r0)
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x0
    bl GXSetAlphaUpdate
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    lbz r0, lbl_80366DD8(r0)
    lwz r8, lbl_80366DD4(r0)
    cmplwi r0, 0x6
    beq L66ce0
    lbz r5, 0x0(r8)
    li r0, 0x8
    cmpwi r5, 0x0
    stb r0, lbl_80366DD8(r0)
    bne L66c6c
    lwz r0, lbl_8036C440(r0)
    addi r4, r1, 0xc
    lfs f1, lbl_80369240(r0)
    li r3, 0x0
    stw r0, 0xc(r1)
    lfs f2, lbl_80369234(r0)
    lfs f3, lbl_80369224(r0)
    lfs f4, lbl_80369244(r0)
    bl GXSetFog
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetFogRangeAdj
    b L66ce0
    L66c6c:
    lwz r4, lbl_80369220(r0)
    lis r3, lbl_80285E70@ha
    lbz r7, 0x1(r8)
    slwi r0, r5, 2
    stw r4, 0x8(r1)
    addi r3, r3, lbl_80285E70@l
    lbz r6, 0x2(r8)
    addi r4, r1, 0x10
    lbz r5, 0x3(r8)
    stb r7, 0x8(r1)
    lwz r29, lbl_803672F8(r0)
    stb r6, 0x9(r1)
    lwzx r3, r3, r0
    stb r5, 0xa(r1)
    lwz r0, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f1, 0x4(r8)
    lfs f2, 0x8(r8)
    lfs f3, 0x180(r29)
    lfs f4, 0x184(r29)
    bl GXSetFog
    addi r3, r1, 0x80
    addi r5, r29, 0x24
    li r4, 0x280
    bl GXInitFogAdjTable
    addi r5, r1, 0x80
    li r3, 0x1
    li r4, 0x140
    bl GXSetFogRangeAdj
    L66ce0:
    lwz r0, 0x164(r1)
    lwz r31, 0x15c(r1)
    lwz r30, 0x158(r1)
    lwz r29, 0x154(r1)
    lwz r28, 0x150(r1)
    mtlr r0
    addi r1, r1, 0x160
    blr
}

asm void fn_80066D00(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    srwi. r0, r3, 31
    stw r31, 0x2c(r1)
    beq L66d20
    lbz r3, lbl_80366DD0(r0)
    extsb r3, r3
    L66d20:
    cmplwi r0, 0x0
    bne L66d2c
    stb r3, lbl_80366DD0(r0)
    L66d2c:
    cmpwi r3, 0x3
    beq L66d60
    bge L66d50
    cmpwi r3, 0x1
    beq L66da8
    bge L66df0
    cmpwi r3, 0x0
    bge L66d60
    b L66e60
    L66d50:
    cmpwi r3, 0x5
    beq L66e38
    bge L66e60
    b L66df0
    L66d60:
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    b L66e60
    L66da8:
    li r3, 0x0
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x0
    bl GXSetZCompLoc
    li r3, 0x6
    li r4, 0x80
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    b L66e60
    L66df0:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    b L66e60
    L66e38:
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    L66e60:
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x0
    bl GXSetAlphaUpdate
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    lbz r0, lbl_80366DD8(r0)
    lwz r8, lbl_80366DD4(r0)
    cmplwi r0, 0x6
    beq L66f50
    lbz r5, 0x0(r8)
    li r0, 0x8
    cmpwi r5, 0x0
    stb r0, lbl_80366DD8(r0)
    bne L66edc
    lwz r0, lbl_8036C440(r0)
    addi r4, r1, 0xc
    lfs f1, lbl_80369240(r0)
    li r3, 0x0
    stw r0, 0xc(r1)
    lfs f2, lbl_80369234(r0)
    lfs f3, lbl_80369224(r0)
    lfs f4, lbl_80369244(r0)
    bl GXSetFog
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetFogRangeAdj
    b L66f50
    L66edc:
    lwz r4, lbl_80369220(r0)
    lis r3, lbl_80285E70@ha
    lbz r7, 0x1(r8)
    slwi r0, r5, 2
    stw r4, 0x8(r1)
    addi r3, r3, lbl_80285E70@l
    lbz r6, 0x2(r8)
    addi r4, r1, 0x10
    lbz r5, 0x3(r8)
    stb r7, 0x8(r1)
    lwz r31, lbl_803672F8(r0)
    stb r6, 0x9(r1)
    lwzx r3, r3, r0
    stb r5, 0xa(r1)
    lwz r0, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f1, 0x4(r8)
    lfs f2, 0x8(r8)
    lfs f3, 0x180(r31)
    lfs f4, 0x184(r31)
    bl GXSetFog
    addi r3, r1, 0x14
    addi r5, r31, 0x24
    li r4, 0x280
    bl GXInitFogAdjTable
    addi r5, r1, 0x14
    li r3, 0x1
    li r4, 0x140
    bl GXSetFogRangeAdj
    L66f50:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80066F64(...) {
    nofralloc
    stwu r1, -0x30(r1)
    lis r4, lbl_8026B744@ha
    lis r3, lbl_8026B750@ha
    li r0, 0x8
    addi r5, r4, lbl_8026B744@l
    lwz r6, lbl_80366DDC(r0)
    addi r4, r3, lbl_8026B750@l
    lfs f1, lbl_80369224(r0)
    lfs f0, lbl_80369228(r0)
    mtctr r0
    L66f8c:
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r5)
    stw r0, 0x10(r1)
    lwz r0, 0x8(r5)
    stw r3, 0x14(r1)
    lfs f2, 0x10(r1)
    stw r0, 0x18(r1)
    lfs f3, 0x14(r1)
    stfs f2, 0x14(r6)
    lfs f2, 0x18(r1)
    stfs f3, 0x18(r6)
    stfs f2, 0x1c(r6)
    lwz r0, 0x0(r4)
    lwz r3, 0x4(r4)
    stw r0, 0x1c(r1)
    lwz r0, 0x8(r4)
    stw r3, 0x20(r1)
    lfs f2, 0x1c(r1)
    stw r0, 0x24(r1)
    lfs f3, 0x20(r1)
    stfs f2, 0x8(r6)
    lfs f2, 0x24(r1)
    stfs f3, 0xc(r6)
    stfs f2, 0x10(r6)
    stfs f1, 0x20(r6)
    lwz r0, lbl_8036C444(r0)
    stw r0, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0x0(r6)
    lbz r3, 0xa(r1)
    stb r0, 0x1(r6)
    lbz r0, 0xb(r1)
    stb r3, 0x2(r6)
    stb r0, 0x3(r6)
    lwz r0, lbl_8036C448(r0)
    stw r0, 0xc(r1)
    lbz r3, 0xc(r1)
    lbz r0, 0xd(r1)
    stb r3, 0x4(r6)
    lbz r3, 0xe(r1)
    stb r0, 0x5(r6)
    lbz r0, 0xf(r1)
    stb r3, 0x6(r6)
    stb r0, 0x7(r6)
    stfs f0, 0x24(r6)
    stfs f0, 0x28(r6)
    addi r6, r6, 0x2c
    bdnz L66f8c
    addi r1, r1, 0x30
    blr
}

asm void fn_80067058(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    stw r30, 0x68(r1)
    lwz r31, lbl_80366DDC(r0)
    cmplwi r31, 0x0
    beq L671f4
    li r30, 0x0
    L6707c:
    cmpwi r30, 0x4
    bge L67098
    cmpwi r30, 0x2
    bge L67104
    cmpwi r30, 0x0
    bge L670a4
    b L671c0
    L67098:
    cmpwi r30, 0x8
    bge L671c0
    b L67174
    L670a4:
    lfs f1, lbl_8036922C(r0)
    addi r3, r31, 0x14
    addi r4, r1, 0x18
    bl fn_802031CC
    lwz r3, lbl_803672F8(r0)
    addi r4, r1, 0x18
    mr r5, r4
    addi r3, r3, 0xa4
    bl fn_80202A18
    lfs f1, 0x18(r1)
    addi r3, r1, 0x24
    lfs f2, 0x1c(r1)
    lfs f3, 0x20(r1)
    bl GXInitLightPos
    lfs f1, lbl_80369228(r0)
    addi r3, r1, 0x24
    lfs f2, lbl_80369230(r0)
    li r4, 0x0
    bl GXInitLightDistAttn
    lfs f1, lbl_80369234(r0)
    addi r3, r1, 0x24
    li r4, 0x0
    bl GXInitLightSpot
    b L671c0
    L67104:
    lwz r3, lbl_803672F8(r0)
    addi r4, r31, 0x14
    addi r5, r1, 0xc
    addi r3, r3, 0xa4
    bl fn_80202A18
    lfs f1, 0xc(r1)
    addi r3, r1, 0x24
    lfs f2, 0x10(r1)
    lfs f3, 0x14(r1)
    bl GXInitSpecularDir
    lfs f1, lbl_80369228(r0)
    addi r3, r1, 0x24
    lfs f2, lbl_80369230(r0)
    li r4, 0x0
    bl GXInitLightDistAttn
    lfs f1, lbl_80369234(r0)
    addi r3, r1, 0x24
    li r4, 0x0
    bl GXInitLightSpot
    lfs f1, lbl_80369228(r0)
    addi r3, r1, 0x24
    lfs f3, lbl_80369224(r0)
    fmr f2, f1
    lfs f4, lbl_80369238(r0)
    fmr f5, f1
    lfs f6, lbl_8036923C(r0)
    bl GXInitLightAttn
    b L671c0
    L67174:
    lwz r3, lbl_803672F8(r0)
    addi r4, r31, 0x8
    addi r5, r1, 0x18
    addi r3, r3, 0xa4
    bl fn_802029C4
    lfs f1, 0x18(r1)
    addi r3, r1, 0x24
    lfs f2, 0x1c(r1)
    lfs f3, 0x20(r1)
    bl GXInitLightPos
    lfs f1, 0x20(r31)
    addi r3, r1, 0x24
    lfs f2, lbl_80369230(r0)
    li r4, 0x2
    bl GXInitLightDistAttn
    lfs f1, lbl_80369234(r0)
    addi r3, r1, 0x24
    li r4, 0x0
    bl GXInitLightSpot
    L671c0:
    lwz r0, 0x4(r31)
    addi r3, r1, 0x24
    addi r4, r1, 0x8
    stw r0, 0x8(r1)
    bl GXInitLightColor
    li r0, 0x1
    addi r3, r1, 0x24
    slw r4, r0, r30
    bl GXLoadLightObjImm
    addi r30, r30, 0x1
    addi r31, r31, 0x2c
    cmpwi r30, 0x8
    blt L6707c
    L671f4:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8006720C(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stw r31, 0xbc(r1)
    stw r30, 0xb8(r1)
    stw r29, 0xb4(r1)
    stw r28, 0xb0(r1)
    lwz r30, lbl_80366DDC(r0)
    mr r28, r3
    cmplwi r30, 0x0
    beq L672dc
    lis r3, lbl_8026B75C@ha
    lfs f31, lbl_80369248(r0)
    li r29, 0x0
    addi r31, r3, lbl_8026B75C@l
    L67250:
    lwz r6, 0x0(r31)
    addi r3, r1, 0x44
    lwz r5, 0x4(r31)
    li r4, 0x5a
    lwz r0, 0x8(r31)
    stw r6, 0x8(r1)
    stw r5, 0xc(r1)
    stw r0, 0x10(r1)
    lfs f0, 0x28(r30)
    fmuls f1, f31, f0
    bl fn_80202300
    lfs f0, 0x24(r30)
    addi r3, r1, 0x74
    li r4, 0x59
    fneg f0, f0
    fmuls f1, f31, f0
    bl fn_80202300
    addi r3, r1, 0x74
    addi r4, r1, 0x44
    addi r5, r1, 0x14
    bl fn_80202024
    cmplwi r28, 0x0
    beq L672bc
    addi r4, r1, 0x14
    mr r3, r28
    mr r5, r4
    bl fn_80202024
    L672bc:
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    addi r5, r30, 0x14
    bl fn_802029C4
    addi r29, r29, 0x1
    addi r30, r30, 0x2c
    cmpwi r29, 0x8
    blt L67250
    L672dc:
    psq_l f31, 0xc8(r1), 0, 0
    lwz r0, 0xd4(r1)
    lfd f31, 0xc0(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r29, 0xb4(r1)
    lwz r28, 0xb0(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_80067304(...) {
    nofralloc
    lis r5, lbl_8026B744@ha
    stwu r1, -0x30(r1)
    addi r6, r5, lbl_8026B744@l
    lis r4, lbl_8026B750@ha
    lwz r0, 0x0(r6)
    addi r5, r4, lbl_8026B750@l
    lwz r4, 0x4(r6)
    stw r0, 0x1c(r1)
    lwz r0, 0x8(r6)
    stw r4, 0x20(r1)
    lfs f2, 0x1c(r1)
    stw r0, 0x24(r1)
    lfs f0, 0x20(r1)
    stfs f2, 0x14(r3)
    lfs f2, 0x24(r1)
    stfs f0, 0x18(r3)
    lfs f1, lbl_80369224(r0)
    stfs f2, 0x1c(r3)
    lfs f0, lbl_80369228(r0)
    lwz r0, 0x0(r5)
    lwz r4, 0x4(r5)
    stw r0, 0x10(r1)
    lwz r0, 0x8(r5)
    stw r4, 0x14(r1)
    lfs f2, 0x10(r1)
    stw r0, 0x18(r1)
    lfs f3, 0x14(r1)
    stfs f2, 0x8(r3)
    lfs f2, 0x18(r1)
    stfs f3, 0xc(r3)
    stfs f2, 0x10(r3)
    stfs f1, 0x20(r3)
    lwz r0, lbl_8036C444(r0)
    stw r0, 0xc(r1)
    lbz r4, 0xc(r1)
    lbz r0, 0xd(r1)
    stb r4, 0x0(r3)
    lbz r4, 0xe(r1)
    stb r0, 0x1(r3)
    lbz r0, 0xf(r1)
    stb r4, 0x2(r3)
    stb r0, 0x3(r3)
    lwz r0, lbl_8036C448(r0)
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x4(r3)
    lbz r4, 0xa(r1)
    stb r0, 0x5(r3)
    lbz r0, 0xb(r1)
    stb r4, 0x6(r3)
    stb r0, 0x7(r3)
    stfs f0, 0x24(r3)
    stfs f0, 0x28(r3)
    addi r1, r1, 0x30
    blr
}
