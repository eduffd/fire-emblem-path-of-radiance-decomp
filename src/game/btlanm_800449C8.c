/* game/btlanm_800449C8.s whole-unit conversion (FIED-22 wave-37 lane Q130,
   COORDINATION row FIED-22-Q130; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies. 3 fns, 1,141 instructions,
   38 labels, .text 0x800449C8-0x80045B9C 4,564B. The unit is dance-bearing
   (32 xoris 0x8000, 16 lis 0x4330 stack-packs, 16 lfd lbl_80368EF0+8 bias
   reads, 36 fsubs) but every dance site is a register op, so standing order
   22 dissolves per the Q4/Q8/Q48-Q76 precedent chain: dance sites transcribe
   verbatim. The 16 bias reads spell the named-external float anchor
   lbl_80368EF0 (symbols.txt data:float; defined u8[4] in
   game/data_80368EC0.c) as lbl_80368EF0+8(r0) - one R_PPC_EMB_SDA21 addend 8
   (btlanm_80040844.c / btlanm_80047B00.c precedent); the 8B dance-magic
   double at 0x80368EF8 is owned by game/fn_80045B9C.c - so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. All 22
   sda21 sites go named-external scalars typed from symbols.txt: 16 lfd
   (lbl_80368EF0+8), 4 lfs floats (lbl_80368EE4/80368F54/80368F58), 1 lwz
   int (lbl_80368EE0, data:4byte) and 1 lbz char (lbl_80367289, data:byte,
   Q59/Q75). The 41 lis@ha/addi@l pairs (lbl_802CA518 x30, lbl_8026A660 x10,
   lbl_80330708 x1) keep their @ha/@l relocs verbatim on unsigned char[]
   array externs (rows 2185/2198). The 78 bl sites go 44 extern decls (43
   out-of-unit targets plus in-unit fn_80044BE4 defined later in this TU).
   The 6 mtctr sites are 6 bdnz counted loops; the lone crclr cr1eq spells
   crxor 6, 6, 6 and the 2 cror eq, gt, eq sites transcribe verbatim (row
   2186); the 4 psq quantizers spell numeric 0. No filler branches
   (48 00 00 04), no b-to-blr targets, no lwzu, no bctrl/bctr, no
   li-immediate sda21 sites; the 7 lha and 3 lhzu sites all address literal
   offsets with no reloc. All 38 .L_ branch labels become Lxxxxx local
   labels (last-5-hex lowercase; collision-free). */

extern void DCFlushRange(...);
extern void DCInvalidateRange(...);
extern void GXBegin(...);
extern void GXBeginDisplayList(...);
extern void GXCallDisplayList(...);
extern void GXClearVtxDesc(...);
extern void GXEndDisplayList(...);
extern void GXLoadNrmMtxImm(...);
extern void GXLoadPosMtxImm(...);
extern void GXSetAlphaCompare(...);
extern void GXSetBlendMode(...);
extern void GXSetChanAmbColor(...);
extern void GXSetChanCtrl(...);
extern void GXSetChanMatColor(...);
extern void GXSetCurrentMtx(...);
extern void GXSetLineWidth(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZCompLoc(...);
extern void GXSetZMode(...);
extern void fn_800056CC(...);
extern void fn_8000D2BC(...);
extern void fn_8000D354(...);
extern void fn_8002300C(...);
extern void fn_80044BE4(...);
extern void fn_80066D00(...);
extern void fn_80067FDC(...);
extern void fn_80069C7C(...);
extern void fn_80069DB4(...);
extern void fn_80069E74(...);
extern void fn_80069EA8(...);
extern void fn_800C15A8(...);
extern void fn_800C4588(...);
extern void fn_800C45B8(...);
extern void fn_800C4638(...);
extern void fn_80202024(...);
extern void fn_80202238(...);
extern void fn_80202540(...);
extern void memcpy(...);

extern unsigned char lbl_8026A660[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];

extern char lbl_80367289;
extern int lbl_80368EE0;
extern float lbl_80368EE4;
extern float lbl_80368EF0;
extern float lbl_80368F54;
extern float lbl_80368F58;

asm void fn_800449C8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    lwz r4, 0x64(r3)
    clrlwi. r0, r4, 31
    beq L449f8
    clrrwi r0, r4, 1
    stw r0, 0x64(r31)
    bl fn_80044BE4
    L449f8:
    lis r4, lbl_80330708@ha
    lis r3, 0x51ec
    addi r4, r4, lbl_80330708@l
    lwz r5, 0xa0(r31)
    lbz r0, 0xa0(r4)
    subi r3, r3, 0x7ae1
    stw r5, 0x10(r1)
    mulli r0, r0, 0xff
    mulhw r0, r3, r0
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0x13(r1)
    bl fn_80069C7C
    bl fn_80069EA8
    lfs f1, lbl_80368EE4(r0)
    mr r30, r3
    lfs f3, lbl_80368F54(r0)
    addi r3, r1, 0x14
    fmr f2, f1
    bl fn_80202540
    bl fn_80067FDC
    addi r4, r1, 0x14
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x14
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_80202238
    addi r3, r1, 0x14
    li r4, 0x0
    bl GXLoadNrmMtxImm
    li r3, 0x6
    li r4, 0x0
    bl GXSetLineWidth
    li r3, 0x1
    bl GXSetNumChans
    lwz r0, 0x10(r1)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0xc(r1)
    bl GXSetChanMatColor
    lwz r0, lbl_80368EE0(r0)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl GXSetChanAmbColor
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    mr r3, r30
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r30
    li r4, 0x4
    bl GXSetTevOp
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
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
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
    li r5, 0x0
    bl GXSetZMode
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L44b9c
    li r4, 0x0
    L44b9c:
    clrlwi. r0, r4, 24
    beq L44ba8
    bl fn_800C15A8
    L44ba8:
    bl fn_80069E74
    bl GXSetNumTevStages
    bl fn_80069DB4
    bl GXSetNumTexGens
    lwz r3, 0xa4(r31)
    lwz r4, 0xa8(r31)
    bl GXCallDisplayList
    li r3, -0x1
    bl fn_80066D00
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80044BE4(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stmw r21, 0x64(r1)
    mr r27, r3
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    lbz r29, 0x61(r27)
    addi r4, r3, 0x245
    li r3, -0x4000
    li r5, 0x0
    bl fn_800C45B8
    mr r21, r3
    slwi r0, r29, 7
    lis r4, lbl_802CA518@ha
    mr r23, r29
    add r26, r21, r0
    mr r25, r26
    addi r22, r4, lbl_802CA518@l
    b L44e80
    L44c44:
    subi r3, r23, 0x1
    extsb r0, r23
    slwi r3, r3, 7
    mr r24, r29
    add r30, r3, r29
    slwi r0, r0, 6
    add r28, r25, r29
    add r30, r21, r30
    add r31, r22, r0
    b L44e68
    L44c6c:
    li r0, 0x0
    extsb r3, r24
    stb r0, 0x0(r28)
    addi r0, r3, 0x100d
    lbzx r0, r31, r0
    cmpwi r0, 0xb
    beq L44e5c
    bge L44ca4
    cmpwi r0, 0x4
    beq L44e5c
    bge L44cb4
    cmpwi r0, 0x0
    beq L44e5c
    b L44cb4
    L44ca4:
    cmpwi r0, 0x49
    bge L44cb4
    cmpwi r0, 0x45
    bge L44e5c
    L44cb4:
    li r0, 0x6
    cmpw r24, r29
    stb r0, 0x0(r28)
    bne L44cd4
    lbz r0, 0x0(r28)
    ori r0, r0, 0x1
    stb r0, 0x0(r28)
    b L44d8c
    L44cd4:
    lbz r0, -0x1(r28)
    cmplwi r0, 0x0
    bne L44cf0
    lbz r0, 0x0(r28)
    ori r0, r0, 0x1
    stb r0, 0x0(r28)
    b L44d8c
    L44cf0:
    lis r3, lbl_802CA518@ha
    subi r0, r24, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r5, r23
    extsb r4, r0
    li r6, 0x1
    bl fn_8002300C
    fmr f31, f1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x0
    bl fn_8002300C
    fsubs f30, f1, f31
    lis r3, lbl_802CA518@ha
    subi r0, r24, 0x1
    extsb r5, r23
    addi r3, r3, lbl_802CA518@l
    li r6, 0x3
    extsb r4, r0
    bl fn_8002300C
    fmr f31, f1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x2
    bl fn_8002300C
    fsubs f1, f1, f31
    lfs f0, lbl_80368F58(r0)
    fmuls f1, f1, f1
    fmadds f1, f30, f30, f1
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L44d8c
    lbz r0, 0x0(r28)
    ori r0, r0, 0x1
    stb r0, 0x0(r28)
    L44d8c:
    cmpw r23, r29
    bne L44da4
    lbz r0, 0x0(r28)
    ori r0, r0, 0x8
    stb r0, 0x0(r28)
    b L44e5c
    L44da4:
    lbz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne L44dc0
    lbz r0, 0x0(r28)
    ori r0, r0, 0x8
    stb r0, 0x0(r28)
    b L44e5c
    L44dc0:
    lis r3, lbl_802CA518@ha
    subi r0, r23, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r4, r24
    extsb r5, r0
    li r6, 0x2
    bl fn_8002300C
    fmr f31, f1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x0
    bl fn_8002300C
    fsubs f30, f1, f31
    lis r3, lbl_802CA518@ha
    subi r0, r23, 0x1
    extsb r4, r24
    addi r3, r3, lbl_802CA518@l
    li r6, 0x3
    extsb r5, r0
    bl fn_8002300C
    fmr f31, f1
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x1
    bl fn_8002300C
    fsubs f1, f1, f31
    lfs f0, lbl_80368F58(r0)
    fmuls f1, f1, f1
    fmadds f1, f30, f30, f1
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L44e5c
    lbz r0, 0x0(r28)
    ori r0, r0, 0x8
    stb r0, 0x0(r28)
    L44e5c:
    addi r28, r28, 0x1
    addi r30, r30, 0x1
    addi r24, r24, 0x1
    L44e68:
    lha r0, 0x0(r27)
    subf r0, r29, r0
    cmpw r24, r0
    blt L44c6c
    addi r25, r25, 0x80
    addi r23, r23, 0x1
    L44e80:
    lha r0, 0x2(r27)
    subf r0, r29, r0
    cmpw r23, r0
    blt L44c44
    lis r4, lbl_8026A660@ha
    lis r3, 0xfffc
    addi r4, r4, lbl_8026A660@l
    li r5, 0x0
    addi r4, r4, 0x245
    bl fn_800C45B8
    lis r4, 0x4
    mr r22, r3
    bl DCInvalidateRange
    mr r3, r22
    lis r4, 0x4
    bl GXBeginDisplayList
    mr r30, r29
    b L4553c
    L44ec8:
    mr r31, r29
    add r28, r26, r29
    b L45524
    L44ed4:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x0
    beq L4551c
    cmpwi r0, 0xe
    beq L451c0
    bge L44f04
    cmpwi r0, 0x7
    beq L4503c
    bge L4551c
    cmpwi r0, 0x6
    bge L44f10
    b L4551c
    L44f04:
    cmpwi r0, 0x10
    bge L4551c
    b L45344
    L44f10:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x3
    bl GXBegin
    lis r3, lbl_802CA518@ha
    extsb r4, r31
    addi r3, r3, lbl_802CA518@l
    extsb r5, r30
    li r6, 0x1
    bl fn_8002300C
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x8(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0xc(r1)
    lis r3, lbl_802CA518@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x8(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x14(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x18(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0x1c(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    lis r7, 0xcc01
    lfd f0, 0x18(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x24(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x20(r1)
    li r6, 0x2
    lfd f0, 0x20(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    lis r4, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    stw r4, 0x28(r1)
    lis r3, 0xcc01
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L4551c
    L4503c:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    extsb r4, r31
    addi r3, r3, lbl_802CA518@l
    extsb r5, r30
    li r6, 0x1
    bl fn_8002300C
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x30(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0x34(r1)
    lis r3, lbl_802CA518@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x30(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x2c(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x20(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    lis r7, 0xcc01
    lfd f0, 0x20(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x1c(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x18(r1)
    li r6, 0x2
    lfd f0, 0x18(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    lis r6, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    stw r6, 0x10(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80368EF0+8(r0)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x10(r1)
    extsb r4, r31
    stw r6, 0x8(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x0
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    lis r4, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x3c(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    lis r3, 0xcc01
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f2, f0, f3
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L4551c
    L451c0:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r3, lbl_802CA518@ha
    extsb r4, r31
    addi r3, r3, lbl_802CA518@l
    extsb r5, r30
    li r6, 0x0
    bl fn_8002300C
    lis r8, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x44(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368EF0+8(r0)
    stw r8, 0x40(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802CA518@l
    extsb r4, r31
    lfd f0, 0x40(r1)
    extsb r5, r30
    stw r0, 0x3c(r1)
    li r6, 0x1
    fsubs f2, f0, f3
    stw r8, 0x38(r1)
    lfd f0, 0x38(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x30(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0x34(r1)
    lis r3, lbl_802CA518@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x30(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x2c(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x20(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    lis r7, 0xcc01
    lfd f0, 0x20(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x1c(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x18(r1)
    li r6, 0x2
    lfd f0, 0x18(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    lis r4, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    stw r4, 0x10(r1)
    lis r3, 0xcc01
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f2, f0, f3
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L4551c
    L45344:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x5
    bl GXBegin
    lis r3, lbl_802CA518@ha
    extsb r4, r31
    addi r3, r3, lbl_802CA518@l
    extsb r5, r30
    li r6, 0x0
    bl fn_8002300C
    lis r8, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x44(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_80368EF0+8(r0)
    stw r8, 0x40(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802CA518@l
    extsb r4, r31
    lfd f0, 0x40(r1)
    extsb r5, r30
    stw r0, 0x3c(r1)
    li r6, 0x1
    fsubs f2, f0, f3
    stw r8, 0x38(r1)
    lfd f0, 0x38(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x30(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0x34(r1)
    lis r3, lbl_802CA518@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x30(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x2c(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x20(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    lis r7, 0xcc01
    lfd f0, 0x20(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x1c(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x18(r1)
    li r6, 0x2
    lfd f0, 0x18(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    lis r6, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802CA518@ha
    stw r6, 0x10(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80368EF0+8(r0)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x10(r1)
    extsb r4, r31
    stw r6, 0x8(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x0
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_8002300C
    lis r4, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x4c(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    lis r3, 0xcc01
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f3
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    L4551c:
    addi r28, r28, 0x1
    addi r31, r31, 0x1
    L45524:
    lha r0, 0x0(r27)
    subf r0, r29, r0
    cmpw r31, r0
    blt L44ed4
    addi r26, r26, 0x80
    addi r30, r30, 0x1
    L4553c:
    lha r0, 0x2(r27)
    subf r0, r29, r0
    cmpw r30, r0
    blt L44ec8
    bl GXEndDisplayList
    lwz r0, 0xa4(r27)
    mr r23, r3
    cmplwi r0, 0x0
    beq L45570
    mr r3, r0
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0xa4(r27)
    L45570:
    lis r4, lbl_8026A660@ha
    mr r3, r23
    addi r4, r4, lbl_8026A660@l
    li r5, 0x0
    addi r4, r4, 0x245
    bl fn_800C4638
    stw r3, 0xa4(r27)
    mr r4, r23
    stw r23, 0xa8(r27)
    lwz r3, 0xa4(r27)
    bl DCFlushRange
    lwz r3, 0xa4(r27)
    mr r4, r22
    mr r5, r23
    bl memcpy
    lwz r3, 0xa4(r27)
    mr r4, r23
    bl DCFlushRange
    mr r3, r22
    bl fn_800C4588
    mr r3, r21
    bl fn_800C4588
    lis r3, lbl_8026A660@ha
    lwz r4, 0xa8(r27)
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x2bf
    crxor 6, 6, 6
    bl fn_800056CC
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    lmw r21, 0x64(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80045604(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2d3
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L4580c
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x2d3
    bl fn_8000D2BC
    lha r6, 0x0(r3)
    addi r0, r3, 0x2
    mr r4, r0
    li r5, 0x0
    extsh. r3, r6
    ble L4580c
    cmpwi r3, 0x8
    subi r8, r3, 0x8
    ble L457c4
    addi r6, r8, 0x7
    lis r7, lbl_802CA518@ha
    srwi r6, r6, 3
    addi r0, r7, lbl_802CA518@l
    mtctr r6
    cmpwi r8, 0x0
    ble L457c4
    L45678:
    lbz r6, 0x1(r4)
    addi r5, r5, 0x8
    lbz r7, 0x0(r4)
    extsb r6, r6
    lbz r8, 0x2(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x4(r4)
    lbz r7, 0x3(r4)
    extsb r6, r6
    lbz r8, 0x5(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x7(r4)
    lbz r7, 0x6(r4)
    extsb r6, r6
    lbz r8, 0x8(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0xa(r4)
    lbz r7, 0x9(r4)
    extsb r6, r6
    lbz r8, 0xb(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0xd(r4)
    lbz r7, 0xc(r4)
    extsb r6, r6
    lbz r8, 0xe(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x10(r4)
    lbz r7, 0xf(r4)
    extsb r6, r6
    lbz r8, 0x11(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x13(r4)
    lbz r7, 0x12(r4)
    extsb r6, r6
    lbz r8, 0x14(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x16(r4)
    lbz r7, 0x15(r4)
    extsb r6, r6
    lbz r8, 0x17(r4)
    extsb r7, r7
    addi r4, r4, 0x18
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    bdnz L45678
    L457c4:
    lis r6, lbl_802CA518@ha
    subf r0, r5, r3
    addi r6, r6, lbl_802CA518@l
    mtctr r0
    cmpw r5, r3
    bge L4580c
    L457dc:
    lbz r0, 0x1(r4)
    lbz r3, 0x0(r4)
    extsb r0, r0
    lbz r5, 0x2(r4)
    extsb r3, r3
    addi r4, r4, 0x3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r6, r0
    sth r5, 0x408e(r3)
    bdnz L457dc
    L4580c:
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x2db
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L45924
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x2db
    bl fn_8000D2BC
    lha r6, 0x0(r3)
    addi r0, r3, 0x2
    lis r4, lbl_802CA518@ha
    cmpwi r6, 0x0
    mr r7, r0
    mr r3, r6
    addi r5, r4, lbl_802CA518@l
    ble L45924
    srwi. r0, r6, 1
    mtctr r0
    beq L458e0
    L45860:
    lbz r0, 0x1(r7)
    lbz r4, 0x0(r7)
    extsb r0, r0
    lbz r8, 0x2(r7)
    extsb r6, r4
    slwi r4, r0, 6
    clrlslwi r0, r8, 24, 8
    add r4, r6, r4
    slwi r4, r4, 1
    add r4, r5, r4
    lhzu r6, 0x408e(r4)
    rlwinm r6, r6, 0, 24, 19
    or r6, r6, r0
    sth r6, 0x0(r4)
    lbz r0, 0x4(r7)
    lbz r4, 0x3(r7)
    extsb r0, r0
    lbz r8, 0x5(r7)
    extsb r6, r4
    addi r7, r7, 0x6
    slwi r4, r0, 6
    clrlslwi r0, r8, 24, 8
    add r4, r6, r4
    slwi r4, r4, 1
    add r4, r5, r4
    lhzu r6, 0x408e(r4)
    rlwinm r6, r6, 0, 24, 19
    or r6, r6, r0
    sth r6, 0x0(r4)
    bdnz L45860
    andi. r3, r3, 0x1
    beq L45924
    L458e0:
    mtctr r3
    L458e4:
    lbz r0, 0x1(r7)
    lbz r4, 0x0(r7)
    extsb r0, r0
    lbz r8, 0x2(r7)
    extsb r6, r4
    addi r7, r7, 0x3
    slwi r4, r0, 6
    clrlslwi r0, r8, 24, 8
    add r4, r6, r4
    slwi r4, r4, 1
    add r4, r5, r4
    lhzu r6, 0x408e(r4)
    rlwinm r6, r6, 0, 24, 19
    or r6, r6, r0
    sth r6, 0x0(r4)
    bdnz L458e4
    L45924:
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x2e5
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L45b8c
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x2e5
    bl fn_8000D2BC
    lha r6, 0x0(r3)
    addi r0, r3, 0x2
    mr r4, r0
    li r5, 0x0
    extsh. r3, r6
    ble L45b8c
    cmpwi r3, 0x8
    subi r8, r3, 0x8
    ble L45b38
    addi r6, r8, 0x7
    lis r7, lbl_802CA518@ha
    srwi r6, r6, 3
    addi r0, r7, lbl_802CA518@l
    mtctr r6
    cmpwi r8, 0x0
    ble L45b38
    L4598c:
    lbz r6, 0x1(r4)
    lbz r7, 0x0(r4)
    extsb r6, r6
    lbz r9, 0x2(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x4(r4)
    lbz r7, 0x3(r4)
    extsb r6, r6
    lbz r9, 0x5(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x7(r4)
    lbz r7, 0x6(r4)
    extsb r6, r6
    lbz r9, 0x8(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0xa(r4)
    lbz r7, 0x9(r4)
    extsb r6, r6
    lbz r9, 0xb(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0xd(r4)
    lbz r7, 0xc(r4)
    extsb r6, r6
    lbz r9, 0xe(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x10(r4)
    addi r5, r5, 0x8
    lbz r7, 0xf(r4)
    extsb r6, r6
    lbz r9, 0x11(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x13(r4)
    lbz r7, 0x12(r4)
    extsb r6, r6
    lbz r9, 0x14(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x16(r4)
    lbz r7, 0x15(r4)
    lbz r9, 0x17(r4)
    extsb r6, r6
    extsb r8, r7
    addi r4, r4, 0x18
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    bdnz L4598c
    L45b38:
    lis r6, lbl_802CA518@ha
    subf r0, r5, r3
    addi r6, r6, lbl_802CA518@l
    mtctr r0
    cmpw r5, r3
    bge L45b8c
    L45b50:
    lbz r0, 0x1(r4)
    lbz r3, 0x0(r4)
    lbz r7, 0x2(r4)
    extsb r0, r0
    extsb r5, r3
    addi r4, r4, 0x3
    slwi r0, r0, 6
    nor r3, r7, r7
    add r0, r5, r0
    clrlslwi r3, r3, 28, 4
    slwi r0, r0, 1
    add r5, r7, r3
    add r3, r6, r0
    sth r5, 0x408e(r3)
    bdnz L45b50
    L45b8c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

