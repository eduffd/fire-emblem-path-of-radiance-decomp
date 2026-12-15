/* game/debug_800A46E0.s whole-unit conversion (FIED-22 wave-19 lane Q71,
   COORDINATION row FIED-22-Q71).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 12 fns / 1,172 instructions /
   43 local labels, .text 0x800A46F4-0x800A5944 (4,688B).
   The unit is dance-bearing (fn_800A5334 carries 2 lis 0x4330 + 4 xoris
   0x8000 stack-packs, 2 lfd lbl_80369A48 bias reads, 4 fsubs and 4 stack
   lfd restores), every dance site is a register op, so standing order 22
   dissolves per the Q4/Q8/Q48-Q69 precedent chain: dance sites transcribe
   verbatim. The bias read spells the named-external double scalar from the
   tree-owned sdata2 word lbl_80369A48 (data_803699F8.c, strtold.c row 2287
   recipe), so this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. The 27 sda21 sites (8 lfs over lbl_80369A3C x5 /
   lbl_80369A40 / lbl_80369A44 / lbl_80369A20 + 1 lfd double lbl_80369A48,
   10 lwz over sbss lbl_803677B0/B4/B8/C4 and sdata2
   lbl_80369A28/2C/30/34/38 typed int, 7 stw over the same sbss words) spell named-external
   width-typed scalars from symbols.txt; lbl_80369A20 is size 0x8 but
   data:float and read lfs, so the symbols.txt data field types it float
   (row-2345 lesson). The 6 lis@ha/addi@l array labels (lbl_803123A0,
   lbl_80312540, lbl_80312580, lbl_8026E1A8, lbl_8026E1B0, lbl_8028C6A8)
   keep their @ha/@l relocs verbatim on unsigned char[] externs (rows
   2185/2198); the fn-address lis@ha/addi@l pair fn_800A4878 (in-unit) and
   fn_800A3B90 read extern void decls (monster_8009A67C.c precedent). The
   lone mtctr/bdnz counted loop (fn_800A49F4) transcribes free (row 2236
   precedent). Zero jumptables, psq, cr, lwzu, nops or b-to-next scheduler
   fillers (row-2338 -opt level=0 wall not hit). All 43 local .L_ labels
   are defined in-unit and spell L + last-5-hex. Label census scanned all
   symbol forms (only fn_/lbl_/.L_ present).
*/

extern void AIInitDMA(...);
extern void AIRegisterDMACallback(...);
extern void AIStartDMA(...);
extern void DCFlushRange(...);
extern void DCInvalidateRange(...);
extern void DVDClose(...);
extern void DVDOpen(...);
extern void DVDReadAsyncPrio(...);
extern void DVDReadPrio(...);
extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjLOD(...);
extern void GXInvalidateTexAll(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetBlendMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetDispCopyGamma(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetProjection(...);
extern void GXSetScissor(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevColorS10(...);
extern void GXSetTevKAlphaSel(...);
extern void GXSetTevKColor(...);
extern void GXSetTevKColorSel(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTevSwapMode(...);
extern void GXSetTevSwapModeTable(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetViewport(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void OSDisableInterrupts(...);
extern void OSRestoreInterrupts(...);
extern void THPInit(...);
extern void fn_8000BCA4(...);
extern void fn_8000CAF0(...);
extern void fn_800A3B90(...);
extern void fn_800A4878(...);
extern void fn_80201FC4(...);
extern void fn_80202B3C(...);
extern void memcpy(...);
extern void memset(...);
extern void strcmp(...);

extern unsigned char lbl_8026E1A8[];
extern unsigned char lbl_8026E1B0[];
extern unsigned char lbl_8028C6A8[];
extern unsigned char lbl_803123A0[];
extern unsigned char lbl_80312540[];
extern unsigned char lbl_80312580[];
extern int lbl_803677B0;
extern int lbl_803677B4;
extern int lbl_803677B8;
extern int lbl_803677BC;
extern int lbl_803677C0;
extern int lbl_803677C4;
extern float lbl_80369A20;
extern int lbl_80369A28;
extern int lbl_80369A2C;
extern int lbl_80369A30;
extern int lbl_80369A34;
extern int lbl_80369A38;
extern float lbl_80369A3C;
extern float lbl_80369A40;
extern float lbl_80369A44;
extern double lbl_80369A48;

asm void fn_800A46F4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_803123A0@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    addi r30, r4, lbl_803123A0@l
    mr r27, r3
    lwz r0, 0xa0(r30)
    cmpwi r0, 0x0
    beq LA4860
    lbz r0, 0xa4(r30)
    cmplwi r0, 0x0
    bne LA4860
    cmpwi r27, 0x0
    li r28, 0xa
    bne LA4744
    lwz r0, 0x50(r30)
    cmplwi r0, 0xa
    bge LA4744
    mr r28, r0
    LA4744:
    lis r3, lbl_803123A0@ha
    li r29, 0x0
    addi r31, r3, lbl_803123A0@l
    b LA4844
    LA4754:
    lwz r0, 0xb8(r31)
    mr r3, r31
    lwz r5, 0xbc(r31)
    li r7, 0x2
    mulli r0, r0, 0xc
    lwz r6, 0xa8(r31)
    add r4, r31, r0
    lwz r4, 0xd4(r4)
    bl DVDReadPrio
    cmpwi r3, 0x0
    bge LA4798
    lis r3, lbl_803123A0@ha
    li r0, 0x1
    addi r4, r3, lbl_803123A0@l
    li r3, 0x0
    stw r0, 0xac(r4)
    b LA4864
    LA4798:
    lwz r4, 0xb8(r31)
    li r0, 0xa
    lwz r7, 0xa8(r31)
    li r3, 0x1
    lwz r6, 0xbc(r31)
    mulli r4, r4, 0xc
    xoris r5, r0, 0x8000
    add r0, r7, r6
    stw r0, 0xa8(r31)
    add r6, r31, r4
    lwz r4, 0xd4(r6)
    lwz r0, 0x0(r4)
    stw r0, 0xbc(r31)
    stw r3, 0xdc(r6)
    lwz r0, 0xb8(r31)
    lwz r4, 0xc0(r31)
    mulli r0, r0, 0xc
    add r3, r31, r0
    stw r4, 0xd8(r3)
    lwz r3, 0xb8(r31)
    lwz r4, 0xc0(r31)
    addi r6, r3, 0x1
    lwz r3, 0x50(r31)
    subi r0, r6, 0xa
    addi r4, r4, 0x1
    addc r5, r0, r5
    subi r0, r3, 0x1
    subfe r3, r5, r5
    stw r4, 0xc0(r31)
    andc r3, r6, r3
    cmplw r4, r0
    stw r3, 0xb8(r31)
    ble LA4840
    lbz r0, 0xa6(r31)
    cmplwi r0, 0x1
    bne LA4840
    lwz r3, 0x64(r31)
    li r4, 0x0
    lwz r0, 0x54(r31)
    stw r4, 0xc0(r31)
    stw r3, 0xa8(r31)
    stw r0, 0xbc(r31)
    LA4840:
    addi r29, r29, 0x1
    LA4844:
    cmplw r29, r28
    blt LA4754
    li r0, 0x1
    stb r27, 0xa6(r31)
    li r3, 0x1
    stb r0, 0xa4(r30)
    b LA4864
    LA4860:
    li r3, 0x0
    LA4864:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A4878(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, -0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bne LA48a4
    lis r3, lbl_803123A0@ha
    li r0, 0x1
    addi r3, r3, lbl_803123A0@l
    stw r0, 0xac(r3)
    b LA49e0
    LA48a4:
    cmpwi r3, -0x3
    beq LA49e0
    lis r4, lbl_803123A0@ha
    li r3, 0xa
    addi r31, r4, lbl_803123A0@l
    li r0, 0x0
    lwz r4, 0xb8(r31)
    addi r10, r31, 0xdc
    stw r0, 0xb0(r31)
    li r6, 0x1
    mulli r7, r4, 0xc
    lwz r8, 0xc0(r31)
    addi r4, r31, 0xd4
    xoris r5, r3, 0x8000
    add r3, r31, r7
    stw r8, 0xd8(r3)
    lwz r7, 0xc0(r31)
    lwz r3, 0xb8(r31)
    addi r7, r7, 0x1
    mulli r3, r3, 0xc
    stw r7, 0xc0(r31)
    stwx r6, r10, r3
    lwz r7, 0xb8(r31)
    lwz r9, 0xa8(r31)
    lwz r8, 0xbc(r31)
    addi r6, r7, 0x1
    subi r3, r6, 0xa
    add r8, r9, r8
    addc r3, r3, r5
    stw r8, 0xa8(r31)
    mulli r5, r7, 0xc
    subfe r3, r3, r3
    lwzx r5, r4, r5
    andc r6, r6, r3
    mulli r3, r6, 0xc
    lwz r5, 0x0(r5)
    stw r5, 0xbc(r31)
    stw r6, 0xb8(r31)
    lwzx r3, r10, r3
    cmpwi r3, 0x0
    bne LA49e0
    lwz r3, 0xac(r31)
    cmpwi r3, 0x0
    bne LA49e0
    lbz r3, 0xa4(r31)
    cmplwi r3, 0x1
    bne LA49e0
    lwz r3, 0x50(r31)
    lwz r5, 0xc0(r31)
    subi r3, r3, 0x1
    cmplw r5, r3
    ble LA4994
    lbz r3, 0xa6(r31)
    cmplwi r3, 0x1
    bne LA49e0
    lwz r5, 0x64(r31)
    lwz r3, 0x54(r31)
    stw r0, 0xc0(r31)
    stw r5, 0xa8(r31)
    stw r3, 0xbc(r31)
    LA4994:
    lwz r0, 0xb8(r31)
    li r5, 0x1
    stw r5, 0xb0(r31)
    lis r6, fn_800A4878@ha
    mulli r0, r0, 0xc
    lis r3, lbl_803123A0@ha
    addi r7, r6, fn_800A4878@l
    lwz r5, 0xbc(r31)
    lwz r6, 0xa8(r31)
    addi r3, r3, lbl_803123A0@l
    lwzx r4, r4, r0
    li r8, 0x2
    bl DVDReadAsyncPrio
    cmpwi r3, 0x1
    beq LA49e0
    li r3, 0x0
    li r0, 0x1
    stw r3, 0xb0(r31)
    stw r0, 0xac(r31)
    LA49e0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A49F4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_803123A0@ha
    stw r0, 0x24(r1)
    addi r5, r4, lbl_803123A0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, 0xa0(r5)
    cmpwi r0, 0x0
    beq LA4ba4
    lbz r0, 0xa4(r5)
    cmplwi r0, 0x0
    bne LA4ba4
    lbz r0, 0xa5(r5)
    cmplwi r0, 0x1
    bne LA4a44
    li r3, 0x0
    b LA4ba8
    LA4a44:
    lwz r4, 0x80(r5)
    lwz r0, 0x84(r5)
    stw r29, 0x14c(r5)
    mullw r4, r4, r0
    addi r0, r4, 0x1f
    srwi r4, r4, 2
    clrrwi r31, r0, 5
    addi r0, r4, 0x1f
    mr r4, r31
    clrrwi r30, r0, 5
    bl DCInvalidateRange
    lis r3, lbl_803123A0@ha
    add r31, r29, r31
    addi r3, r3, lbl_803123A0@l
    mr r4, r30
    stw r31, 0x150(r3)
    mr r3, r31
    bl DCInvalidateRange
    lis r3, lbl_803123A0@ha
    add r31, r31, r30
    addi r3, r3, lbl_803123A0@l
    mr r4, r30
    stw r31, 0x154(r3)
    mr r3, r31
    bl DCInvalidateRange
    lis r3, lbl_803123A0@ha
    li r0, 0x2
    addi r4, r3, lbl_803123A0@l
    add r31, r31, r30
    mr r6, r4
    mtctr r0
    LA4ac0:
    stw r31, 0xd4(r6)
    li r5, 0x0
    lwz r3, 0x44(r4)
    addi r0, r3, 0x1f
    stw r5, 0xdc(r6)
    clrrwi r0, r0, 5
    add r31, r31, r0
    stw r31, 0xe0(r6)
    lwz r3, 0x44(r4)
    addi r0, r3, 0x1f
    stw r5, 0xe8(r6)
    clrrwi r0, r0, 5
    add r31, r31, r0
    stw r31, 0xec(r6)
    lwz r3, 0x44(r4)
    addi r0, r3, 0x1f
    stw r5, 0xf4(r6)
    clrrwi r0, r0, 5
    add r31, r31, r0
    stw r31, 0xf8(r6)
    lwz r3, 0x44(r4)
    addi r0, r3, 0x1f
    stw r5, 0x100(r6)
    clrrwi r0, r0, 5
    add r31, r31, r0
    stw r31, 0x104(r6)
    lwz r3, 0x44(r4)
    addi r0, r3, 0x1f
    stw r5, 0x10c(r6)
    clrrwi r0, r0, 5
    addi r6, r6, 0x3c
    add r31, r31, r0
    bdnz LA4ac0
    lis r3, lbl_803123A0@ha
    addi r4, r3, lbl_803123A0@l
    lbz r0, 0xa7(r4)
    cmplwi r0, 0x0
    beq LA4b98
    lwz r0, 0x48(r4)
    stw r31, 0x15c(r4)
    slwi r3, r0, 2
    addi r0, r3, 0x1f
    stw r31, 0x160(r4)
    clrrwi r0, r0, 5
    add r31, r31, r0
    stw r5, 0x164(r4)
    stw r31, 0x168(r4)
    stw r31, 0x16c(r4)
    add r31, r31, r0
    stw r5, 0x170(r4)
    stw r31, 0x174(r4)
    stw r31, 0x178(r4)
    add r31, r31, r0
    stw r5, 0x17c(r4)
    LA4b98:
    lis r3, lbl_803123A0@ha
    addi r3, r3, lbl_803123A0@l
    stw r31, 0x9c(r3)
    LA4ba4:
    li r3, 0x1
    LA4ba8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A4BC4(...) {
    nofralloc
    lis r3, lbl_803123A0@ha
    addi r6, r3, lbl_803123A0@l
    lwz r0, 0xa0(r6)
    cmpwi r0, 0x0
    beq LA4c40
    lwz r3, 0x80(r6)
    lwz r0, 0x84(r6)
    lwz r4, 0x44(r6)
    mullw r7, r3, r0
    lbz r0, 0xa7(r6)
    addi r3, r4, 0x1f
    cmplwi r0, 0x0
    clrrwi r5, r3, 5
    addi r4, r7, 0x1f
    srwi r3, r7, 2
    addi r0, r3, 0x1f
    clrrwi r3, r4, 5
    mulli r4, r5, 0xa
    clrrwi r0, r0, 5
    add r4, r4, r3
    add r4, r4, r0
    add r4, r4, r0
    beq LA4c38
    lwz r0, 0x48(r6)
    slwi r3, r0, 2
    addi r0, r3, 0x1f
    clrrwi r0, r0, 5
    mulli r0, r0, 0x3
    add r4, r4, r0
    LA4c38:
    addi r3, r4, 0x1000
    blr
    LA4c40:
    li r3, 0x0
    blr
}

asm void fn_800A4C48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_803123A0@ha
    stw r0, 0x14(r1)
    addi r4, r3, lbl_803123A0@l
    lwz r0, 0xa0(r4)
    cmpwi r0, 0x0
    beq LA4cc4
    lbz r0, 0xa4(r4)
    cmplwi r0, 0x0
    bne LA4cc4
    lbz r0, 0xa7(r4)
    cmplwi r0, 0x0
    beq LA4c94
    lbz r0, 0xa5(r4)
    cmplwi r0, 0x1
    bne LA4c9c
    li r3, 0x0
    b LA4cc8
    LA4c94:
    li r0, 0x0
    stb r0, 0xa5(r4)
    LA4c9c:
    lis r3, lbl_803123A0@ha
    addi r3, r3, lbl_803123A0@l
    lwz r0, 0xb0(r3)
    cmplwi r0, 0x0
    bne LA4cc4
    li r0, 0x0
    stw r0, 0xa0(r4)
    bl DVDClose
    li r3, 0x1
    b LA4cc8
    LA4cc4:
    li r3, 0x0
    LA4cc8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A4CD8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r24, r3
    lwz r0, lbl_803677B0(r0)
    cmpwi r0, 0x0
    bne LA4d00
    li r3, 0x0
    b LA4fe4
    LA4d00:
    lis r3, lbl_803123A0@ha
    addi r31, r3, lbl_803123A0@l
    lwz r0, 0xa0(r31)
    cmpwi r0, 0x0
    beq LA4d1c
    li r3, 0x0
    b LA4fe4
    LA4d1c:
    addi r30, r31, 0x80
    li r4, 0x0
    mr r3, r30
    li r5, 0xc
    bl memset
    lis r3, lbl_803123A0@ha
    li r4, 0x0
    addi r3, r3, lbl_803123A0@l
    li r5, 0x10
    addi r29, r3, 0x8c
    mr r3, r29
    bl memset
    lis r4, lbl_803123A0@ha
    mr r3, r24
    addi r4, r4, lbl_803123A0@l
    bl DVDOpen
    cmpwi r3, 0x0
    bne LA4d6c
    li r3, 0x0
    b LA4fe4
    LA4d6c:
    lis r3, lbl_803123A0@ha
    lis r4, lbl_80312540@ha
    addi r3, r3, lbl_803123A0@l
    li r5, 0x40
    addi r4, r4, lbl_80312540@l
    li r6, 0x0
    li r7, 0x2
    bl DVDReadPrio
    cmpwi r3, 0x0
    bge LA4da8
    lis r3, lbl_803123A0@ha
    addi r3, r3, lbl_803123A0@l
    bl DVDClose
    li r3, 0x0
    b LA4fe4
    LA4da8:
    lis r4, lbl_803123A0@ha
    lis r3, lbl_80312540@ha
    addi r4, r4, lbl_803123A0@l
    li r5, 0x30
    addi r24, r4, 0x3c
    addi r4, r3, lbl_80312540@l
    mr r3, r24
    bl memcpy
    lis r4, lbl_8026E1A8@ha
    mr r3, r24
    addi r4, r4, lbl_8026E1A8@l
    bl strcmp
    cmpwi r3, 0x0
    beq LA4df4
    lis r3, lbl_803123A0@ha
    addi r3, r3, lbl_803123A0@l
    bl DVDClose
    li r3, 0x0
    b LA4fe4
    LA4df4:
    lis r3, lbl_803123A0@ha
    addi r3, r3, lbl_803123A0@l
    lwz r4, 0x40(r3)
    subis r0, r4, 0x1
    cmplwi r0, 0x1000
    beq LA4e18
    bl DVDClose
    li r3, 0x0
    b LA4fe4
    LA4e18:
    lwz r24, 0x5c(r3)
    lis r4, lbl_80312540@ha
    addi r4, r4, lbl_80312540@l
    li r5, 0x20
    mr r6, r24
    li r7, 0x2
    bl DVDReadPrio
    cmpwi r3, 0x0
    bge LA4e50
    lis r3, lbl_803123A0@ha
    addi r3, r3, lbl_803123A0@l
    bl DVDClose
    li r3, 0x0
    b LA4fe4
    LA4e50:
    lis r4, lbl_803123A0@ha
    lis r3, lbl_80312540@ha
    addi r4, r4, lbl_803123A0@l
    li r5, 0x14
    addi r26, r4, 0x6c
    addi r4, r3, lbl_80312540@l
    mr r3, r26
    bl memcpy
    lis r3, lbl_803123A0@ha
    addi r25, r24, 0x14
    addi r28, r3, lbl_803123A0@l
    li r0, 0x0
    stb r0, 0xa7(r28)
    mr r27, r28
    li r24, 0x0
    b LA4f74
    LA4e90:
    lbz r0, 0x70(r27)
    cmpwi r0, 0x1
    beq LA4f04
    bge LA4f64
    cmpwi r0, 0x0
    bge LA4eac
    b LA4f64
    LA4eac:
    lis r3, lbl_803123A0@ha
    lis r4, lbl_80312540@ha
    addi r3, r3, lbl_803123A0@l
    mr r6, r25
    addi r4, r4, lbl_80312540@l
    li r5, 0x20
    li r7, 0x2
    bl DVDReadPrio
    cmpwi r3, 0x0
    bge LA4ee8
    lis r3, lbl_803123A0@ha
    addi r3, r3, lbl_803123A0@l
    bl DVDClose
    li r3, 0x0
    b LA4fe4
    LA4ee8:
    lis r4, lbl_80312540@ha
    mr r3, r30
    addi r4, r4, lbl_80312540@l
    li r5, 0xc
    bl memcpy
    addi r25, r25, 0xc
    b LA4f6c
    LA4f04:
    lis r3, lbl_803123A0@ha
    lis r4, lbl_80312540@ha
    addi r3, r3, lbl_803123A0@l
    mr r6, r25
    addi r4, r4, lbl_80312540@l
    li r5, 0x20
    li r7, 0x2
    bl DVDReadPrio
    cmpwi r3, 0x0
    bge LA4f40
    lis r3, lbl_803123A0@ha
    addi r3, r3, lbl_803123A0@l
    bl DVDClose
    li r3, 0x0
    b LA4fe4
    LA4f40:
    lis r4, lbl_80312540@ha
    mr r3, r29
    addi r4, r4, lbl_80312540@l
    li r5, 0x10
    bl memcpy
    li r0, 0x1
    addi r25, r25, 0x10
    stb r0, 0xa7(r28)
    b LA4f6c
    LA4f64:
    li r3, 0x0
    b LA4fe4
    LA4f6c:
    addi r27, r27, 0x1
    addi r24, r24, 0x1
    LA4f74:
    lwz r0, 0x0(r26)
    cmplw r24, r0
    blt LA4e90
    lis r3, lbl_803123A0@ha
    li r0, 0x1
    addi r8, r3, lbl_803123A0@l
    li r5, 0x0
    lfs f0, lbl_80369A20(r0)
    li r4, -0x1
    lwz r7, 0x64(r8)
    li r3, 0x1
    lwz r6, 0x54(r8)
    stw r7, 0xa8(r8)
    stw r6, 0xbc(r8)
    stw r5, 0xb8(r8)
    stw r5, 0xc0(r8)
    stw r5, 0xac(r8)
    stw r4, 0x158(r8)
    stw r5, 0xb4(r8)
    stw r5, 0x180(r8)
    stw r5, 0x184(r8)
    stb r5, 0xa4(r8)
    stb r5, 0xa5(r8)
    stb r5, 0xa6(r8)
    stw r0, 0xa0(r31)
    stfs f0, 0xc4(r8)
    stfs f0, 0xc8(r8)
    stw r5, 0xd0(r8)
    LA4fe4:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A4FF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl OSDisableInterrupts
    lwz r0, lbl_803677B8(r0)
    mr r31, r3
    cmplwi r0, 0x0
    beq LA5024
    mr r3, r0
    bl AIRegisterDMACallback
    LA5024:
    mr r3, r31
    bl OSRestoreInterrupts
    li r0, 0x0
    stw r0, lbl_803677B0(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A5048(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_803123A0@ha
    li r5, 0x188
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_803123A0@l
    li r4, 0x0
    bl memset
    bl THPInit
    cmpwi r3, 0x0
    bne LA5084
    li r3, 0x0
    b LA5144
    LA5084:
    bl OSDisableInterrupts
    li r5, 0x0
    lis r4, fn_800A3B90@ha
    stw r31, lbl_803677C4(r0)
    addi r0, r4, fn_800A3B90@l
    mr r31, r3
    stw r5, lbl_803677B4(r0)
    mr r3, r0
    stw r5, lbl_803677BC(r0)
    stw r5, lbl_803677C0(r0)
    bl AIRegisterDMACallback
    cmplwi r3, 0x0
    stw r3, lbl_803677B8(r0)
    bne LA50e0
    lwz r0, lbl_803677C4(r0)
    cmpwi r0, 0x0
    beq LA50e0
    li r3, 0x0
    bl AIRegisterDMACallback
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    b LA5144
    LA50e0:
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, lbl_803677C4(r0)
    cmpwi r0, 0x0
    bne LA5138
    lis r3, lbl_80312580@ha
    li r4, 0x0
    addi r3, r3, lbl_80312580@l
    li r5, 0x500
    bl memset
    lis r3, lbl_80312580@ha
    li r4, 0x500
    addi r3, r3, lbl_80312580@l
    bl DCFlushRange
    lwz r5, lbl_803677B4(r0)
    lis r3, lbl_80312580@ha
    addi r0, r3, lbl_80312580@l
    li r4, 0x280
    mulli r3, r5, 0x280
    add r3, r0, r3
    bl AIInitDMA
    bl AIStartDMA
    LA5138:
    li r0, 0x1
    li r3, 0x1
    stw r0, lbl_803677B0(r0)
    LA5144:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A5158(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r24, 0x70(r1)
    mr r24, r4
    mr r25, r5
    mr r30, r6
    mr r31, r7
    mr r26, r10
    mr r4, r3
    lha r27, 0x9a(r1)
    mr r29, r8
    clrlwi r5, r8, 16
    mr r28, r9
    clrlwi r6, r9, 16
    addi r3, r1, 0x48
    li r7, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_80369A3C(r0)
    addi r3, r1, 0x48
    li r4, 0x0
    li r5, 0x0
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    addi r3, r1, 0x48
    li r4, 0x0
    bl GXLoadTexObj
    extsh r3, r29
    extsh r0, r28
    srawi r28, r3, 1
    mr r4, r24
    srawi r29, r0, 1
    addi r3, r1, 0x28
    clrlwi r5, r28, 16
    li r7, 0x1
    clrlwi r6, r29, 16
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_80369A3C(r0)
    addi r3, r1, 0x28
    li r4, 0x0
    li r5, 0x0
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    addi r3, r1, 0x28
    li r4, 0x1
    bl GXLoadTexObj
    mr r4, r25
    addi r3, r1, 0x8
    clrlwi r5, r28, 16
    clrlwi r6, r29, 16
    li r7, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_80369A3C(r0)
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x0
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    addi r3, r1, 0x8
    li r4, 0x2
    bl GXLoadTexObj
    li r3, 0x80
    li r4, 0x7
    li r5, 0x4
    bl GXBegin
    lis r4, 0xcc01
    extsh r0, r31
    sth r30, -0x8000(r4)
    add r6, r0, r27
    li r3, 0x0
    extsh r5, r30
    sth r31, -0x8000(r4)
    extsh r0, r26
    add r5, r5, r0
    sth r3, -0x8000(r4)
    li r0, 0x1
    sth r3, -0x8000(r4)
    sth r3, -0x8000(r4)
    sth r5, -0x8000(r4)
    sth r31, -0x8000(r4)
    sth r3, -0x8000(r4)
    sth r0, -0x8000(r4)
    sth r3, -0x8000(r4)
    sth r5, -0x8000(r4)
    sth r6, -0x8000(r4)
    sth r3, -0x8000(r4)
    sth r0, -0x8000(r4)
    sth r0, -0x8000(r4)
    sth r30, -0x8000(r4)
    sth r6, -0x8000(r4)
    sth r3, -0x8000(r4)
    sth r3, -0x8000(r4)
    sth r0, -0x8000(r4)
    lmw r24, 0x70(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800A5334(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    lis r4, 0x4330
    lfs f1, lbl_80369A3C(r0)
    stw r0, 0xc4(r1)
    lfd f4, lbl_80369A48(r0)
    fmr f3, f1
    stw r31, 0xbc(r1)
    fmr f5, f1
    lfs f6, lbl_80369A40(r0)
    stw r30, 0xb8(r1)
    lhz r30, 0x6(r3)
    lhz r31, 0x4(r3)
    addi r3, r1, 0x4c
    xoris r5, r30, 0x8000
    stw r4, 0x90(r1)
    xoris r0, r31, 0x8000
    stw r5, 0x94(r1)
    lfd f0, 0x90(r1)
    stw r0, 0x9c(r1)
    fsubs f2, f0, f4
    stw r4, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_80202B3C
    addi r3, r1, 0x4c
    li r4, 0x1
    bl GXSetProjection
    lis r3, 0x4330
    xoris r4, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0xa4(r1)
    lfs f1, lbl_80369A3C(r0)
    stw r3, 0xa0(r1)
    lfs f5, lbl_80369A44(r0)
    fmr f2, f1
    stw r0, 0xac(r1)
    lfd f4, lbl_80369A48(r0)
    fmr f6, f5
    stw r3, 0xa8(r1)
    lfd f3, 0xa0(r1)
    lfd f0, 0xa8(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl GXSetViewport
    mr r5, r31
    mr r6, r30
    li r3, 0x0
    li r4, 0x0
    bl GXSetScissor
    addi r3, r1, 0x1c
    bl fn_80201FC4
    addi r3, r1, 0x1c
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x0
    bl GXSetDispCopyGamma
    li r3, 0x0
    bl GXSetNumChans
    li r3, 0x2
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x1
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    bl GXInvalidateTexAll
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x7
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x7
    li r4, 0xd
    li r5, 0x1
    li r6, 0x2
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x4
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x1
    li r5, 0x1
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0xf
    li r5, 0x8
    li r6, 0xe
    li r7, 0x2
    bl GXSetTevColorIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x0
    li r4, 0x7
    li r5, 0x4
    li r6, 0x6
    li r7, 0x1
    bl GXSetTevAlphaIn
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x0
    li r4, 0xc
    bl GXSetTevKColorSel
    li r3, 0x0
    li r4, 0x1c
    bl GXSetTevKAlphaSel
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    li r3, 0x1
    li r4, 0x1
    li r5, 0x2
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x1
    li r4, 0xf
    li r5, 0x8
    li r6, 0xe
    li r7, 0x0
    bl GXSetTevColorIn
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x1
    li r4, 0x7
    li r5, 0x4
    li r6, 0x6
    li r7, 0x0
    bl GXSetTevAlphaIn
    li r3, 0x1
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x1
    li r4, 0xd
    bl GXSetTevKColorSel
    li r3, 0x1
    li r4, 0x1d
    bl GXSetTevKAlphaSel
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x2
    li r4, 0xf
    li r5, 0x8
    li r6, 0xc
    li r7, 0x0
    bl GXSetTevColorIn
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x2
    li r4, 0x4
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    li r3, 0x3
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x3
    li r4, 0x1
    li r5, 0x0
    li r6, 0xe
    li r7, 0xf
    bl GXSetTevColorIn
    li r3, 0x3
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x3
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x7
    bl GXSetTevAlphaIn
    li r3, 0x3
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x3
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    li r3, 0x3
    li r4, 0xe
    bl GXSetTevKColorSel
    lwz r5, lbl_80369A28(r0)
    addi r4, r1, 0x14
    lwz r0, lbl_80369A2C(r0)
    li r3, 0x1
    stw r5, 0x14(r1)
    stw r0, 0x18(r1)
    bl GXSetTevColorS10
    lwz r0, lbl_80369A30(r0)
    addi r4, r1, 0x10
    li r3, 0x0
    stw r0, 0x10(r1)
    bl GXSetTevKColor
    lwz r0, lbl_80369A34(r0)
    addi r4, r1, 0xc
    li r3, 0x1
    stw r0, 0xc(r1)
    bl GXSetTevKColor
    lwz r0, lbl_80369A38(r0)
    addi r4, r1, 0x8
    li r3, 0x2
    stw r0, 0x8(r1)
    bl GXSetTevKColor
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x2
    li r7, 0x3
    bl GXSetTevSwapModeTable
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_800A57D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x1
    li r4, 0x7
    stw r0, 0x14(r1)
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0xf
    bl GXSetBlendMode
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    bl GXSetNumChans
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x3
    bl GXSetTevOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    li r3, 0x3
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x2
    li r7, 0x3
    bl GXSetTevSwapModeTable
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x3
    bl GXSetTevSwapModeTable
    li r3, 0x2
    li r4, 0x1
    li r5, 0x1
    li r6, 0x1
    li r7, 0x3
    bl GXSetTevSwapModeTable
    li r3, 0x3
    li r4, 0x2
    li r5, 0x2
    li r6, 0x2
    li r7, 0x3
    bl GXSetTevSwapModeTable
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A58F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E1B0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026E1B0@l
    addi r3, r3, 0x15
    bl fn_8000BCA4
    cmplwi r3, 0x0
    beq LA5930
    lis r5, lbl_8028C6A8@ha
    mr r4, r3
    addi r3, r5, lbl_8028C6A8@l
    bl fn_8000CAF0
    stw r31, 0x30(r3)
    LA5930:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
