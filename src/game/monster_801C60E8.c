/* game/monster_801C60E8.s whole-unit conversion (FIED-22 wave-20 lane Q74,
   COORDINATION row FIED-22-Q74).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 9 fns / 933 instructions /
   71 local labels, .text 0x801C60E8-0x801C6F7C (3,732B).
   The unit is dance-bearing but every dance site is a register op, so
   standing order 22 dissolves per the Q4/Q8/Q48-Q73 precedent chain
   (monster_80194178 row 2363 newest): dance sites transcribe verbatim, no
   .s band carve. Two bias-dance sites: fn_801C65E0 at 0x801C67B0 (1 xoris
   0x8000 + 1 lis 0x4330 stack-pack, 2 stw, 1 lfd lbl_8036B470 bias read,
   1 stack lfd, 1 fsubs, plus the 0x801C67DC fctiwz/stfd/lwz int-round trip)
   and fn_801C6978 at 0x801C6A30 (2 xoris 0x8000 + 1 lis 0x4330 stack-packs,
   2 stw, 1 lfd lbl_8036B470 bias read, 2 stack lfd, 2 fsubs); the third
   fsubs (fn_801C6234 at 0x801C63D4) is a plain sda21-float angle wrap. The
   bias reads spell named-external double scalars from the tree-owned sdata2
   word lbl_8036B470 (0x4330000080000000, data_8036B3E0.c band fragment,
   strtold.c row 2287 recipe), so this TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. The 32 sda21 sites (30 lfs
   floats over 14 distinct lbl_8036B4xx words + 2 lfd doubles lbl_8036B470)
   spell named-external width-typed scalars typed from symbols.txt, all
   owned by the data_8036B3E0.c band. Of the 6 lis@ha/addi@l pairs, the
   4 far-global lbl_ labels (lbl_8027D4B8, lbl_8027D540, lbl_802981D0,
   lbl_802981F4) keep @ha/@l relocs verbatim on unsigned char[] externs
   (rows 2185/2198); the 2 fn-address pairs (fn_801C7C08 out-of-unit,
   fn_801C65E0 in-unit) read extern void decls (monster_8009A67C.c
   precedent). The 63 bl sites over 43 distinct targets go extern void
   decls, including libc acos and the GX and DCFlushRange names. The 7 mtctr
   sites all drive counted bdnz loops; zero bctrl/bctr/jumptables (row 2236
   precedent). 6 psq_st/psq_l sites spell their qr0 quantizer numeric. No
   nops or scheduler fillers (48 00 00 04 absent; row-2334/2338 b-to-next
   peephole wall not hit, -opt level=0 not needed), no lwzu, no li-sda21.
   All 71 local .L_ labels are defined in-unit and spell L + last-5-hex.
*/

extern void DCFlushRange(...);
extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexObj(...);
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
extern void acos(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000CAF0(...);
extern void fn_80040844(...);
extern void fn_80059F64(...);
extern void fn_8005A028(...);
extern void fn_8005F788(...);
extern void fn_8005FA14(...);
extern void fn_80060F70(...);
extern void fn_8006135C(...);
extern void fn_80066D00(...);
extern void fn_80067708(...);
extern void fn_80067FDC(...);
extern void fn_8006ECCC(...);
extern void fn_800C42AC(...);
extern void fn_800C42D8(...);
extern void fn_801C65E0(...);
extern void fn_801C797C(...);
extern void fn_801C7C08(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802029C4(...);
extern void fn_802031E8(...);
extern void fn_8020322C(...);
extern void fn_80203270(...);
extern void fn_8022C414(...);

extern unsigned char lbl_8027D4B8[];
extern unsigned char lbl_8027D540[];
extern unsigned char lbl_802981D0[];
extern unsigned char lbl_802981F4[];
extern float lbl_8036B414;
extern float lbl_8036B424;
extern float lbl_8036B428;
extern float lbl_8036B430;
extern float lbl_8036B434;
extern float lbl_8036B448;
extern float lbl_8036B44C;
extern float lbl_8036B450;
extern float lbl_8036B454;
extern float lbl_8036B458;
extern float lbl_8036B45C;
extern float lbl_8036B460;
extern float lbl_8036B464;
extern float lbl_8036B468;
extern double lbl_8036B470;

asm void fn_801C60E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x1c
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq LC6134
    li r0, 0x0
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    stw r0, 0x14(r3)
    stw r0, 0xc(r3)
    stw r0, 0x10(r3)
    LC6134:
    stw r3, 0x44(r31)
    li r0, 0x10
    lwz r29, 0x44(r31)
    stw r0, 0x18(r29)
    lwz r28, 0x18(r29)
    mulli r30, r28, 0x1c
    addi r3, r30, 0x10
    bl fn_800C42AC
    lis r4, fn_801C7C08@ha
    mr r7, r28
    addi r4, r4, fn_801C7C08@l
    li r5, 0x0
    li r6, 0x1c
    bl fn_8022C414
    stw r3, 0x0(r29)
    lwz r3, 0x18(r29)
    addi r0, r3, 0x1
    slwi r3, r0, 2
    bl fn_800C42AC
    stw r3, 0x4(r29)
    mr r4, r30
    lwz r3, 0x0(r29)
    bl DCFlushRange
    lwz r4, 0x18(r29)
    lwz r3, 0x4(r29)
    addi r0, r4, 0x1
    slwi r4, r0, 2
    bl DCFlushRange
    li r4, 0x0
    stw r4, 0x14(r29)
    mr r5, r4
    mr r6, r4
    b LC61d4
    LC61b8:
    lwz r0, 0x0(r29)
    addi r4, r4, 0x1
    lwz r3, 0x4(r29)
    add r0, r0, r5
    addi r5, r5, 0x1c
    stwx r0, r3, r6
    addi r6, r6, 0x4
    LC61d4:
    lwz r0, 0x18(r29)
    cmpw r4, r0
    blt LC61b8
    lwz r3, 0x4(r29)
    slwi r0, r0, 2
    li r4, 0x0
    lfs f0, lbl_8036B424(r0)
    stwx r4, r3, r0
    lwz r0, 0x4(r29)
    stw r0, 0x8(r29)
    stw r4, 0xc(r29)
    stw r4, 0x10(r29)
    stfs f0, 0x34(r31)
    stfs f0, 0x38(r31)
    stfs f0, 0x3c(r31)
    stfs f0, 0x40(r31)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C6234(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stmw r26, 0x88(r1)
    mr r27, r3
    lis r4, lbl_8027D4B8@ha
    lwz r3, 0x30(r3)
    addi r31, r4, lbl_8027D4B8@l
    lbz r0, 0xb(r3)
    cmplwi r0, 0xff
    bne LC64dc
    lwz r5, 0xb4(r31)
    mr r29, r27
    lwz r4, 0xb8(r31)
    addi r30, r1, 0x44
    lwz r3, 0xbc(r31)
    li r28, 0x0
    lwz r0, 0xc0(r31)
    stw r5, 0x44(r1)
    stw r4, 0x48(r1)
    stw r3, 0x4c(r1)
    stw r0, 0x50(r1)
    LC6294:
    lwz r3, 0x30(r27)
    lwz r4, 0x0(r30)
    bl fn_8006135C
    mr. r26, r3
    blt LC64c8
    lwz r3, 0x30(r27)
    mr r4, r26
    addi r5, r1, 0x38
    bl fn_80060F70
    lfs f2, 0x3c(r1)
    lfs f0, lbl_8036B448(r0)
    lfs f1, 0x34(r29)
    fadds f0, f2, f0
    fcmpo cr0, f1, f0
    ble LC64b4
    lfs f0, lbl_8036B44C(r0)
    fcmpo cr0, f2, f0
    bge LC64b4
    lwz r9, 0xc4(r31)
    mulli r0, r26, 0x30
    lwz r8, 0xc8(r31)
    addi r5, r1, 0x54
    lwz r7, 0xcc(r31)
    lwz r6, 0xd0(r31)
    lwz r4, 0xd4(r31)
    lwz r3, 0xd8(r31)
    stw r9, 0x2c(r1)
    lfs f31, lbl_8036B424(r0)
    stw r8, 0x30(r1)
    stw r7, 0x34(r1)
    stw r6, 0x20(r1)
    stw r4, 0x24(r1)
    stw r3, 0x28(r1)
    lwz r3, 0x30(r27)
    lwz r4, 0x60(r3)
    addi r3, r3, 0x10
    add r4, r4, r0
    bl fn_80202024
    lfs f0, lbl_8036B424(r0)
    addi r4, r1, 0x20
    mr r5, r4
    addi r3, r1, 0x54
    stfs f0, 0x60(r1)
    stfs f0, 0x70(r1)
    stfs f0, 0x80(r1)
    bl fn_802029C4
    lfs f0, lbl_8036B424(r0)
    addi r3, r1, 0x20
    stfs f0, 0x24(r1)
    bl fn_8020322C
    lfs f0, lbl_8036B424(r0)
    fcmpo cr0, f1, f0
    ble LC63d8
    addi r3, r1, 0x20
    mr r4, r3
    bl fn_802031E8
    addi r3, r1, 0x2c
    addi r4, r1, 0x20
    bl fn_80203270
    lfs f0, lbl_8036B434(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne LC6398
    lfs f31, lbl_8036B424(r0)
    b LC63c0
    LC6398:
    lfs f0, lbl_8036B450(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne LC63b0
    lfs f31, lbl_8036B454(r0)
    b LC63c0
    LC63b0:
    bl acos
    frsp f1, f1
    lfs f0, lbl_8036B458(r0)
    fmuls f31, f0, f1
    LC63c0:
    lfs f1, 0x20(r1)
    lfs f0, lbl_8036B424(r0)
    fcmpo cr0, f1, f0
    bge LC63d8
    lfs f0, lbl_8036B428(r0)
    fsubs f31, f0, f31
    LC63d8:
    lwz r7, 0x44(r27)
    lwz r4, 0x3c(r1)
    lwz r3, 0x8(r7)
    lwz r5, 0x38(r1)
    lwz r6, 0x0(r3)
    lwz r0, 0x40(r1)
    stw r4, 0x18(r1)
    cmplwi r6, 0x0
    lfs f0, lbl_8036B414(r0)
    stw r5, 0x14(r1)
    stw r0, 0x1c(r1)
    stfs f0, 0x18(r1)
    bne LC6414
    li r6, 0x0
    b LC6460
    LC6414:
    lwz r3, 0x10(r7)
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r3, 0x10(r7)
    cmplwi r3, 0x0
    beq LC6434
    stw r6, 0x0(r3)
    LC6434:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne LC6444
    stw r6, 0xc(r7)
    LC6444:
    stw r6, 0x10(r7)
    lwz r3, 0x8(r7)
    addi r0, r3, 0x4
    stw r0, 0x8(r7)
    lwz r3, 0x14(r7)
    addi r0, r3, 0x1
    stw r0, 0x14(r7)
    LC6460:
    cmplwi r6, 0x0
    beq LC64ac
    lwz r3, 0x14(r1)
    li r0, 0xb4
    lwz r4, 0x18(r1)
    stw r3, 0x8(r1)
    lwz r3, 0x1c(r1)
    stw r4, 0xc(r1)
    lfs f1, 0x8(r1)
    sth r0, 0x18(r6)
    lfs f2, 0xc(r1)
    stw r3, 0x10(r1)
    lfs f0, lbl_8036B414(r0)
    stfs f1, 0x8(r6)
    lfs f1, 0x10(r1)
    stfs f2, 0xc(r6)
    stfs f1, 0x10(r6)
    stfs f31, 0x14(r6)
    stfs f0, 0xc(r6)
    LC64ac:
    lfs f0, 0x3c(r1)
    stfs f0, 0x34(r29)
    LC64b4:
    lfs f1, 0x3c(r1)
    lfs f0, 0x34(r29)
    fcmpo cr0, f1, f0
    ble LC64c8
    stfs f1, 0x34(r29)
    LC64c8:
    addi r28, r28, 0x1
    addi r29, r29, 0x4
    cmpwi r28, 0x4
    addi r30, r30, 0x4
    blt LC6294
    LC64dc:
    li r28, 0x0
    b LC65a4
    LC64e4:
    addi r6, r28, 0x8
    lha r3, 0x18(r28)
    subi r0, r3, 0x1
    sth r0, 0x18(r28)
    lha r0, 0x18(r28)
    cmpwi r0, 0x0
    bgt LC6508
    li r0, 0x0
    b LC6520
    LC6508:
    lis r3, fn_801C65E0@ha
    li r4, 0x1
    addi r5, r3, fn_801C65E0@l
    li r3, 0x2
    bl fn_80067708
    li r0, 0x1
    LC6520:
    clrlwi. r0, r0, 24
    bne LC65a4
    cmplwi r28, 0x0
    lwz r4, 0x44(r27)
    beq LC65a4
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq LC6548
    lwz r0, 0x4(r28)
    stw r0, 0x4(r3)
    LC6548:
    lwz r3, 0x4(r28)
    cmplwi r3, 0x0
    beq LC655c
    lwz r0, 0x0(r28)
    stw r0, 0x0(r3)
    LC655c:
    lwz r0, 0xc(r4)
    cmplw r28, r0
    bne LC6570
    lwz r0, 0x0(r28)
    stw r0, 0xc(r4)
    LC6570:
    lwz r0, 0x10(r4)
    cmplw r28, r0
    bne LC6584
    lwz r0, 0x4(r28)
    stw r0, 0x10(r4)
    LC6584:
    lwz r3, 0x8(r4)
    subi r0, r3, 0x4
    stw r0, 0x8(r4)
    lwz r3, 0x14(r4)
    subi r0, r3, 0x1
    stw r0, 0x14(r4)
    lwz r3, 0x8(r4)
    stw r28, 0x0(r3)
    LC65a4:
    cmplwi r28, 0x0
    lwz r3, 0x44(r27)
    bne LC65b8
    lwz r28, 0xc(r3)
    b LC65bc
    LC65b8:
    lwz r28, 0x0(r28)
    LC65bc:
    cmplwi r28, 0x0
    bne LC64e4
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    lmw r26, 0x88(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801C65E0(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stfd f31, 0xe0(r1)
    psq_st f31, 0xe8(r1), 0, 0
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    mr r30, r3
    bl fn_80040844
    mr. r31, r3
    beq LC68b0
    lwz r5, 0x0(r30)
    addi r3, r1, 0x94
    lwz r4, 0x4(r30)
    lwz r0, 0x8(r30)
    stw r5, 0x8(r1)
    lfs f31, 0xc(r30)
    stw r4, 0xc(r1)
    lfs f1, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f2, 0xc(r1)
    lfs f3, 0x10(r1)
    bl fn_80202540
    lfs f0, lbl_8036B430(r0)
    addi r3, r1, 0x64
    li r4, 0x79
    fmuls f1, f0, f31
    bl fn_80202300
    addi r3, r1, 0x94
    addi r4, r1, 0x64
    addi r5, r1, 0x34
    bl fn_80202024
    bl fn_80067FDC
    addi r4, r1, 0x34
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x34
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    lwz r3, 0x38(r31)
    addi r4, r1, 0x14
    li r5, 0x9
    bl fn_8006ECCC
    addi r3, r1, 0x14
    li r4, 0x0
    bl GXLoadTexObj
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
    li r3, 0x2
    bl GXSetCullMode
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
    bl GXSetNumTexGens
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    lha r0, 0x10(r30)
    li r31, 0xff
    cmpwi r0, 0x3c
    bge LC67e8
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0xcc(r1)
    lfd f3, lbl_8036B470(r0)
    stw r0, 0xc8(r1)
    lfs f1, lbl_8036B424(r0)
    lfd f0, 0xc8(r1)
    lfs f2, lbl_8036B45C(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036B460(r0)
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0xd0(r1)
    lwz r31, 0xd4(r1)
    LC67e8:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f3, lbl_8036B434(r0)
    lis r4, 0xcc01
    lfs f2, lbl_8036B424(r0)
    li r0, 0xff
    stfs f3, -0x8000(r4)
    fneg f4, f3
    lfs f0, lbl_8036B468(r0)
    li r3, -0x1
    stfs f2, -0x8000(r4)
    lfs f1, lbl_8036B464(r0)
    fadds f0, f4, f0
    stfs f1, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r31, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f4, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r31, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r31, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f4, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r31, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f3, -0x8000(r4)
    bl fn_80066D00
    LC68b0:
    psq_l f31, 0xe8(r1), 0, 0
    lwz r0, 0xf4(r1)
    lfd f31, 0xe0(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_801C68D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802981D0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802981D0@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC6904
    li r31, 0x0
    b LC6908
    LC6904:
    lwz r31, 0x30(r3)
    LC6908:
    cmplwi r31, 0x0
    beq LC6960
    li r0, 0x20
    mr r4, r31
    li r3, 0x0
    mtctr r0
    LC6920:
    lwz r0, 0x4(r4)
    cmplw r0, r30
    bne LC6954
    mulli r3, r3, 0x14
    addi r30, r3, 0x4
    lwzx r3, r31, r30
    cmplwi r3, 0x0
    beq LC6960
    li r4, 0x0
    bl fn_8005FA14
    li r0, 0x0
    stwx r0, r31, r30
    b LC6960
    LC6954:
    addi r4, r4, 0x14
    addi r3, r3, 0x1
    bdnz LC6920
    LC6960:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C6978(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    lis r4, lbl_802981D0@ha
    mr r30, r3
    addi r3, r4, lbl_802981D0@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC69b8
    li r31, 0x0
    b LC69bc
    LC69b8:
    lwz r31, 0x30(r3)
    LC69bc:
    cmplwi r31, 0x0
    beq LC6b58
    li r0, 0x20
    mr r4, r31
    li r3, 0x0
    mtctr r0
    LC69d4:
    lwz r0, 0x4(r4)
    cmplw r0, r30
    bne LC69f0
    mulli r3, r3, 0x14
    addi r29, r3, 0x4
    add r29, r31, r29
    b LC6a00
    LC69f0:
    addi r4, r4, 0x14
    addi r3, r3, 0x1
    bdnz LC69d4
    li r29, 0x0
    LC6a00:
    cmplwi r29, 0x0
    beq LC6b58
    lha r3, 0x4(r29)
    addi r0, r3, 0x1
    sth r0, 0x4(r29)
    lha r5, 0x4(r29)
    lha r0, 0x6(r29)
    cmpw r5, r0
    blt LC6a30
    sth r0, 0x4(r29)
    li r0, 0x0
    b LC6b00
    LC6a30:
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r5, 0x8000
    stw r3, 0x4c(r1)
    lis r3, lbl_8027D540@ha
    lfd f4, lbl_8036B470(r0)
    addi r5, r3, lbl_8027D540@l
    stw r4, 0x48(r1)
    lwz r7, 0x0(r5)
    li r3, 0x2
    lfd f0, 0x48(r1)
    lwz r6, 0x4(r5)
    lwz r5, 0x8(r5)
    fsubs f3, f0, f4
    stw r0, 0x54(r1)
    lfs f1, lbl_8036B424(r0)
    stw r4, 0x50(r1)
    lfs f2, lbl_8036B434(r0)
    lfd f0, 0x50(r1)
    stw r7, 0x8(r1)
    fsubs f4, f0, f4
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    bl fn_8005A028
    fmr f31, f1
    lfs f1, 0x8(r29)
    lfs f2, lbl_8036B424(r0)
    lfs f3, lbl_8036B434(r0)
    fmr f4, f31
    bl fn_80059F64
    fneg f0, f1
    lfs f1, 0x10(r29)
    fmr f4, f31
    lfs f2, lbl_8036B424(r0)
    lfs f3, lbl_8036B434(r0)
    stfs f0, 0x8(r1)
    bl fn_80059F64
    fneg f0, f1
    lwz r4, 0x0(r29)
    lfs f1, 0x8(r1)
    addi r3, r1, 0x14
    stfs f31, 0x78(r4)
    frsp f3, f0
    stfs f0, 0x10(r1)
    lfs f2, 0xc(r1)
    bl fn_80202540
    lwz r4, 0x0(r29)
    addi r3, r1, 0x14
    addi r4, r4, 0x10
    mr r5, r4
    bl fn_80202024
    li r0, 0x1
    LC6b00:
    clrlwi. r0, r0, 24
    bne LC6b58
    li r0, 0x20
    mr r4, r31
    li r3, 0x0
    mtctr r0
    LC6b18:
    lwz r0, 0x4(r4)
    cmplw r0, r30
    bne LC6b4c
    mulli r3, r3, 0x14
    addi r29, r3, 0x4
    lwzx r3, r31, r29
    cmplwi r3, 0x0
    beq LC6b58
    li r4, 0x0
    bl fn_8005FA14
    li r0, 0x0
    stwx r0, r31, r29
    b LC6b58
    LC6b4c:
    addi r4, r4, 0x14
    addi r3, r3, 0x1
    bdnz LC6b18
    LC6b58:
    psq_l f31, 0x78(r1), 0, 0
    lwz r0, 0x84(r1)
    lfd f31, 0x70(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801C6B7C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr. r29, r5
    mr r27, r3
    mr r28, r4
    mr r30, r6
    mr r31, r7
    bne LC6bac
    li r3, 0x0
    b LC6ca8
    LC6bac:
    lis r3, lbl_802981D0@ha
    addi r3, r3, lbl_802981D0@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC6bc8
    li r5, 0x0
    b LC6bcc
    LC6bc8:
    lwz r5, 0x30(r3)
    LC6bcc:
    cmplwi r5, 0x0
    bne LC6bdc
    li r3, 0x0
    b LC6ca8
    LC6bdc:
    li r0, 0x20
    mr r4, r5
    li r3, 0x0
    mtctr r0
    LC6bec:
    lwz r0, 0x4(r4)
    cmplw r0, r27
    bne LC6c08
    mulli r3, r3, 0x14
    addi r0, r3, 0x4
    add r0, r5, r0
    b LC6c18
    LC6c08:
    addi r4, r4, 0x14
    addi r3, r3, 0x1
    bdnz LC6bec
    li r0, 0x0
    LC6c18:
    cmplwi r0, 0x0
    mr r4, r0
    bne LC6c74
    li r0, 0x20
    mr r4, r5
    li r3, 0x0
    mtctr r0
    LC6c34:
    lwz r0, 0x4(r4)
    cmplwi r0, 0x0
    bne LC6c50
    mulli r3, r3, 0x14
    addi r0, r3, 0x4
    add r0, r5, r0
    b LC6c60
    LC6c50:
    addi r4, r4, 0x14
    addi r3, r3, 0x1
    bdnz LC6c34
    li r0, 0x0
    LC6c60:
    cmplwi r0, 0x0
    mr r4, r0
    bne LC6c74
    li r3, 0x0
    b LC6ca8
    LC6c74:
    mr r5, r27
    mr r6, r28
    mr r7, r29
    addi r3, r1, 0x8
    clrlwi r8, r31, 24
    bl fn_801C797C
    lfs f0, 0x8(r1)
    li r3, 0x1
    stfs f0, 0x0(r30)
    lfs f0, 0xc(r1)
    stfs f0, 0x4(r30)
    lfs f0, 0x10(r1)
    stfs f0, 0x8(r30)
    LC6ca8:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C6CBC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r7, lbl_802981F4@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    addi r3, r7, lbl_802981F4@l
    mr r28, r4
    mr r29, r5
    mr r30, r6
    bl fn_8000C0C0
    mr. r31, r3
    beq LC6d08
    lwz r0, 0x38(r31)
    cmpw r0, r30
    blt LC6da4
    li r4, 0x0
    bl fn_8000C070
    b LC6d1c
    LC6d08:
    lis r3, lbl_802981F4@ha
    mr r4, r29
    addi r3, r3, lbl_802981F4@l
    bl fn_8000CAF0
    mr r31, r3
    LC6d1c:
    li r0, 0x0
    lwz r4, 0x0(r27)
    stw r0, 0x30(r31)
    lis r3, lbl_802981D0@ha
    addi r3, r3, lbl_802981D0@l
    stw r28, 0x34(r31)
    stw r4, 0xc(r1)
    stw r30, 0x38(r31)
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC6d50
    li r7, 0x0
    b LC6d54
    LC6d50:
    lwz r7, 0x30(r3)
    LC6d54:
    cmplwi r7, 0x0
    beq LC6da4
    lbz r0, 0x284(r7)
    lwz r3, 0xc(r1)
    stb r0, 0x288(r7)
    lbz r0, 0x285(r7)
    stw r3, 0x8(r1)
    stb r0, 0x289(r7)
    lbz r5, 0x8(r1)
    lbz r0, 0x286(r7)
    lbz r4, 0x9(r1)
    stb r0, 0x28a(r7)
    lbz r3, 0xa(r1)
    lbz r6, 0x287(r7)
    lbz r0, 0xb(r1)
    stb r6, 0x28b(r7)
    stb r5, 0x284(r7)
    stb r4, 0x285(r7)
    stb r3, 0x286(r7)
    stb r0, 0x287(r7)
    LC6da4:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C6DB8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802981D0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r4, lbl_802981D0@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC6df4
    li r29, 0x0
    b LC6df8
    LC6df4:
    lwz r29, 0x30(r3)
    LC6df8:
    cmplwi r29, 0x0
    beq LC6e40
    cmplwi r28, 0x0
    beq LC6e40
    li r30, 0x0
    mr r31, r30
    LC6e10:
    lwz r0, 0x290(r29)
    cmplw r0, r28
    bne LC6e30
    stw r31, 0x290(r29)
    mr r3, r28
    li r4, 0x0
    li r5, 0x1
    bl fn_8005F788
    LC6e30:
    addi r30, r30, 0x1
    addi r29, r29, 0x4
    cmpwi r30, 0x40
    blt LC6e10
    LC6e40:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C6E60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802981D0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802981D0@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC6e90
    li r4, 0x0
    b LC6e94
    LC6e90:
    lwz r4, 0x30(r3)
    LC6e94:
    cmplwi r4, 0x0
    beq LC6f68
    cmplwi r31, 0x0
    beq LC6f68
    li r0, 0x8
    mr r5, r4
    li r3, 0x0
    mtctr r0
    LC6eb4:
    lwz r0, 0x290(r5)
    cmplw r0, r31
    beq LC6f68
    lwz r0, 0x294(r5)
    cmplw r0, r31
    beq LC6f68
    lwz r0, 0x298(r5)
    cmplw r0, r31
    beq LC6f68
    lwz r0, 0x29c(r5)
    cmplw r0, r31
    beq LC6f68
    lwz r0, 0x2a0(r5)
    cmplw r0, r31
    beq LC6f68
    lwz r0, 0x2a4(r5)
    cmplw r0, r31
    beq LC6f68
    lwz r0, 0x2a8(r5)
    cmplw r0, r31
    beq LC6f68
    lwz r0, 0x2ac(r5)
    cmplw r0, r31
    beq LC6f68
    addi r5, r5, 0x20
    addi r3, r3, 0x7
    bdnz LC6eb4
    li r0, 0x40
    mr r3, r4
    li r5, 0x0
    mtctr r0
    LC6f30:
    lwz r0, 0x290(r3)
    cmplwi r0, 0x0
    bne LC6f5c
    slwi r0, r5, 2
    mr r3, r31
    add r5, r4, r0
    li r4, 0x1
    stw r31, 0x290(r5)
    li r5, 0x1
    bl fn_8005F788
    b LC6f68
    LC6f5c:
    addi r3, r3, 0x4
    addi r5, r5, 0x1
    bdnz LC6f30
    LC6f68:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
