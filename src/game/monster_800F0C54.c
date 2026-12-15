/* game/monster_800F0C54.s whole-unit conversion (FIED-22 wave-23 lane Q85,
   COORDINATION row FIED-22-Q85).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 4 fns / 1,002 instructions /
   83 local labels / 0 nops, .text 0x800F0C54-0x800F1BFC (4,008B).
   The unit is dance-bearing in fn_800F0C54 and fn_800F18A4 (3 lis 0x4330
   + 5 xoris 0x8000 stack-pack sites, 3 lfd lbl_8036A018 bias reads, 5
   stack lfd bias-pack reads, 6 fsubs, 6 fadds, 2 fmuls, 12 stfd / 12
   psq_st frame saves + 12 lfd / 12 psq_l restores) but every dance site is
   a register op, so standing
   order 22 dissolves per the Q4/Q8/Q48-Q83 precedent chain (gutil_80068550
   row 2371 / monster_80135084 row 2370 / monster_8016EC74 row 2386 newest):
   dance sites transcribe verbatim (lis 0x4330 numeric), no .s band carve.
   The bias reads spell a named-external double scalar lbl_8036A018 from
   the tree-owned sdata2 word (row 1562 recorded it as a contended
   dance-magic word with 4 live .s readers and declined the data re-cut;
   strtold.c row 2287 recipe), so this TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant.
   The 15 sda21 sites spell named-external width-typed scalars typed from
   symbols.txt: 3 lfd doubles lbl_8036A018 (sdata2 8B data:double), 11 lfs
   floats over lbl_8036A014/A020/A024/A028/A02C/A030/A034/A038/A03C (sdata2
   4B data:float), and 1 lwz int lbl_803674F0 (sbss data:4byte, scalar
   extern with no definition per row 2176).
   The 28 lis@ha / 28 @l sites over 7 labels spell unsigned char[] externs
   (rows 2185/2198): lbl_802CA518 x19, lbl_8032AC58 x4, jumptable_8028E670
   x1, jumptable_8028E62C x1, jumptable_8028E5E8 x1 (tree-owned .data
   objects in data_8028D40C.s; the 3 lwzx/mtctr/bctr switch dispatches use
   them via the @ha/@l pointer materialisation), lbl_8028E588 x1,
   lbl_8028E578 x1.
   The 73 bl sites over 43 distinct targets (26 fn_ targets - incl. in-unit
   fn_800F1494, extern void decl + asm def same TU per the
   monster_8009A67C.c/monster_801181F8.c precedent - plus 17 GX* targets)
   go extern void decls.
   The 5 mtctr sites drive 3 jumptable dispatches (lwzx/mtctr/bctr verbatim)
   and 2 counted bdnz loops; bctr transcribes free (row 2236); 12 psq
   quantizers spell qr0 numerically; no li-symbol sda21 sites, no lwzu,
   no crclr/crset, no nops, no 48 00 00 04 scheduler fillers (row-2334/2338
   wall not hit, extra_cflags not needed). All 83 local .L_ labels are
   defined in-unit and spell L+last-5-hex (collision-free); label census
   scanned all symbol forms (only fn_/lbl_/jumptable_/.L_ present, no
   __files-form externs; Q5 lesson).
*/

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexMtxImm(...);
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
extern void fn_8001F85C(...);
extern void fn_8001FC40(...);
extern void fn_8002134C(...);
extern void fn_800213D0(...);
extern void fn_80022FD8(...);
extern void fn_8002300C(...);
extern void fn_80023068(...);
extern void fn_80040844(...);
extern void fn_80043F9C(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_80060060(...);
extern void fn_800606BC(...);
extern void fn_80066D00(...);
extern void fn_80067FDC(...);
extern void fn_8006ECCC(...);
extern void fn_800F1494(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_80202640(...);
extern void fn_802033AC(...);
extern void fn_80203604(...);

extern unsigned char jumptable_8028E5E8[];
extern unsigned char jumptable_8028E62C[];
extern unsigned char jumptable_8028E670[];
extern unsigned char lbl_8028E578[];
extern unsigned char lbl_8028E588[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032AC58[];
extern int lbl_803674F0;
extern float lbl_8036A014;
extern double lbl_8036A018;
extern float lbl_8036A020;
extern float lbl_8036A024;
extern float lbl_8036A028;
extern float lbl_8036A02C;
extern float lbl_8036A030;
extern float lbl_8036A034;
extern float lbl_8036A038;
extern float lbl_8036A03C;

asm void fn_800F0C54(...) {
    nofralloc
    stwu r1, -0x120(r1)
    mflr r0
    stw r0, 0x124(r1)
    stfd f31, 0x110(r1)
    psq_st f31, 0x118(r1), 0, 0
    stfd f30, 0x100(r1)
    psq_st f30, 0x108(r1), 0, 0
    stfd f29, 0xf0(r1)
    psq_st f29, 0xf8(r1), 0, 0
    stfd f28, 0xe0(r1)
    psq_st f28, 0xe8(r1), 0, 0
    stfd f27, 0xd0(r1)
    psq_st f27, 0xd8(r1), 0, 0
    stfd f26, 0xc0(r1)
    psq_st f26, 0xc8(r1), 0, 0
    stmw r22, 0x98(r1)
    mr r23, r3
    lwz r3, lbl_803674F0(r0)
    addi r4, r1, 0x8
    li r5, 0x0
    bl fn_8006ECCC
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
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x1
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
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x3
    bl GXSetTevOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    lfs f2, lbl_8036A024(r0)
    addi r3, r1, 0x58
    lfs f1, lbl_8036A020(r0)
    fmr f3, f2
    bl fn_802025C0
    addi r3, r1, 0x58
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    li r3, 0x0
    bl GXSetCullMode
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadTexObj
    lfs f1, lbl_8036A028(r0)
    addi r3, r1, 0x28
    lfs f3, lbl_8036A02C(r0)
    fmr f2, f1
    bl fn_80202540
    bl fn_80067FDC
    addi r4, r1, 0x28
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x28
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    lis r3, lbl_802CA518@ha
    lfd f30, lbl_8036A018(r0)
    addi r29, r3, lbl_802CA518@l
    lfs f31, lbl_8036A024(r0)
    li r24, 0x0
    lis r28, 0x4330
    mr r31, r29
    mr r22, r29
    lis r30, 0xcc01
    b LF0f34
    LF0e14:
    add r27, r23, r24
    stw r28, 0x88(r1)
    lbz r26, 0x0(r27)
    li r3, 0x98
    lbz r25, 0x40(r27)
    li r4, 0x0
    extsb r6, r26
    stw r28, 0x90(r1)
    extsb r0, r25
    li r5, 0x4
    xoris r6, r6, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x8c(r1)
    stw r0, 0x94(r1)
    lfd f1, 0x88(r1)
    lfd f0, 0x90(r1)
    fsubs f29, f1, f30
    fsubs f28, f0, f30
    fadds f27, f31, f29
    fadds f26, f31, f28
    bl GXBegin
    mr r3, r29
    mr r4, r26
    mr r5, r25
    li r6, 0x0
    bl fn_8002300C
    stfs f29, -0x8000(r30)
    li r0, 0x0
    mr r3, r29
    mr r4, r26
    stfs f28, -0x8000(r30)
    mr r5, r25
    li r6, 0x1
    stfs f1, -0x8000(r30)
    lbz r7, 0xc0(r27)
    stb r7, -0x8000(r30)
    stb r0, -0x8000(r30)
    bl fn_8002300C
    stfs f27, -0x8000(r30)
    li r0, 0x0
    mr r3, r31
    mr r4, r26
    stfs f28, -0x8000(r30)
    mr r5, r25
    li r6, 0x2
    stfs f1, -0x8000(r30)
    lbz r7, 0xc0(r27)
    addi r7, r7, 0x1
    stb r7, -0x8000(r30)
    stb r0, -0x8000(r30)
    bl fn_8002300C
    stfs f29, -0x8000(r30)
    li r0, 0x1
    mr r3, r22
    mr r4, r26
    stfs f26, -0x8000(r30)
    mr r5, r25
    li r6, 0x3
    stfs f1, -0x8000(r30)
    lbz r7, 0xc0(r27)
    stb r7, -0x8000(r30)
    stb r0, -0x8000(r30)
    bl fn_8002300C
    stfs f27, -0x8000(r30)
    li r0, 0x1
    addi r24, r24, 0x1
    stfs f26, -0x8000(r30)
    stfs f1, -0x8000(r30)
    lbz r3, 0xc0(r27)
    addi r3, r3, 0x1
    stb r3, -0x8000(r30)
    stb r0, -0x8000(r30)
    LF0f34:
    lbz r0, 0x100(r23)
    extsb r0, r0
    cmpw r24, r0
    ble LF0e14
    li r3, -0x1
    bl fn_80066D00
    psq_l f31, 0x118(r1), 0, 0
    lfd f31, 0x110(r1)
    psq_l f30, 0x108(r1), 0, 0
    lfd f30, 0x100(r1)
    psq_l f29, 0xf8(r1), 0, 0
    lfd f29, 0xf0(r1)
    psq_l f28, 0xe8(r1), 0, 0
    lfd f28, 0xe0(r1)
    psq_l f27, 0xd8(r1), 0, 0
    lfd f27, 0xd0(r1)
    psq_l f26, 0xc8(r1), 0, 0
    lfd f26, 0xc0(r1)
    lmw r22, 0x98(r1)
    lwz r0, 0x124(r1)
    mtlr r0
    addi r1, r1, 0x120
    blr
}

asm void fn_800F0F90(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r31, r3
    mr r29, r4
    mr r30, r5
    lbz r6, 0x100(r3)
    extsb r3, r29
    extsb r4, r6
    lbzx r0, r31, r4
    extsb r0, r0
    cmpw r3, r0
    bne LF0fe0
    add r3, r31, r4
    extsb r4, r30
    lbz r0, 0x40(r3)
    extsb r0, r0
    cmpw r4, r0
    beq LF1480
    LF0fe0:
    extsb r28, r30
    lis r3, lbl_802CA518@ha
    extsb r27, r29
    slwi r0, r28, 6
    addi r3, r3, lbl_802CA518@l
    add r0, r27, r0
    slwi r26, r0, 1
    add r3, r3, r26
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt LF1480
    extsb. r0, r6
    li r3, 0x0
    mtctr r0
    ble LF1050
    LF101c:
    add r4, r31, r3
    lbz r0, 0x0(r4)
    extsb r0, r0
    cmpw r27, r0
    bne LF1048
    lbz r0, 0x40(r4)
    extsb r0, r0
    cmpw r0, r28
    bne LF1048
    extsb r3, r3
    b LF1054
    LF1048:
    addi r3, r3, 0x1
    bdnz LF101c
    LF1050:
    li r3, -0x1
    LF1054:
    extsb. r0, r3
    blt LF10a0
    subi r0, r3, 0x1
    stb r0, 0x100(r31)
    lbz r0, 0x100(r31)
    extsb. r0, r0
    bge LF108c
    stb r29, 0x0(r31)
    li r3, 0x14
    li r0, 0x0
    stb r30, 0x40(r31)
    stb r3, 0xc0(r31)
    stb r0, 0x100(r31)
    b LF1480
    LF108c:
    mr r3, r31
    mr r4, r29
    mr r5, r30
    bl fn_800F1494
    b LF1480
    LF10a0:
    lis r3, lbl_802CA518@ha
    mr r4, r29
    addi r3, r3, lbl_802CA518@l
    mr r5, r30
    bl fn_8002134C
    lbz r5, 0x100(r31)
    extsh r0, r3
    extsb r5, r5
    add r4, r31, r5
    lbz r3, 0x80(r4)
    extsb r3, r3
    cmpw r3, r0
    blt LF1138
    lbz r7, 0x40(r4)
    extsb r0, r7
    subf. r3, r0, r28
    bge LF10e8
    neg r3, r3
    LF10e8:
    lbzx r6, r31, r5
    extsb r0, r6
    subf. r0, r0, r27
    bge LF10fc
    neg r0, r0
    LF10fc:
    add r0, r0, r3
    cmpwi r0, 0x1
    bne LF1138
    lis r3, lbl_802CA518@ha
    mr r4, r29
    addi r3, r3, lbl_802CA518@l
    mr r5, r30
    bl fn_8001F85C
    clrlwi. r0, r3, 24
    beq LF1138
    mr r3, r31
    mr r4, r29
    mr r5, r30
    bl fn_800F1494
    b LF1480
    LF1138:
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lbz r0, 0x100(r31)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    li r7, 0x1
    extsb r0, r0
    li r8, 0x1
    add r5, r31, r0
    lbzx r4, r31, r0
    lbz r6, 0x80(r5)
    lbz r5, 0x40(r5)
    extsb r6, r6
    bl fn_800213D0
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    addis r0, r3, 0x1
    add r4, r0, r26
    lha r0, -0x7e72(r4)
    cmpwi r0, 0x0
    bge LF1280
    li r0, 0x0
    li r4, 0x6
    stb r0, 0x100(r31)
    bl fn_80022FD8
    lbz r0, 0x100(r31)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    li r7, 0x1
    extsb r0, r0
    li r8, 0x1
    add r5, r31, r0
    lbzx r4, r31, r0
    lbz r6, 0x80(r5)
    lbz r5, 0x40(r5)
    extsb r6, r6
    bl fn_800213D0
    lis r3, lbl_802CA518@ha
    mr r4, r29
    addi r3, r3, lbl_802CA518@l
    mr r5, r30
    bl fn_8001FC40
    lis r4, lbl_802CA518@ha
    mr r25, r3
    addi r0, r4, lbl_802CA518@l
    li r4, 0x5
    mr r3, r0
    bl fn_80022FD8
    lbz r0, 0x100(r31)
    lis r3, jumptable_8028E670@ha
    addi r26, r3, jumptable_8028E670@l
    extsb r0, r0
    add r3, r31, r0
    lbzx r27, r31, r0
    lbz r28, 0x40(r3)
    LF122c:
    lbz r0, 0x0(r25)
    addi r25, r25, 0x1
    cmplwi r0, 0x10
    bgt LF1268
    slwi r0, r0, 2
    lwzx r0, r26, r0
    mtctr r0
    bctr
    subi r28, r28, 0x1
    b LF1268
    addi r28, r28, 0x1
    b LF1268
    subi r27, r27, 0x1
    b LF1268
    addi r27, r27, 0x1
    LF1268:
    mr r3, r31
    mr r4, r27
    mr r5, r28
    bl fn_800F1494
    b LF122c
    b LF1480
    LF1280:
    li r4, 0x6
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    mr r4, r29
    addi r3, r3, lbl_802CA518@l
    mr r5, r30
    bl fn_8001FC40
    lis r4, lbl_802CA518@ha
    mr r25, r3
    addi r0, r4, lbl_802CA518@l
    li r4, 0x5
    mr r3, r0
    bl fn_80022FD8
    lbz r0, 0x100(r31)
    lis r3, jumptable_8028E62C@ha
    mr r27, r25
    extsb r0, r0
    addi r26, r3, jumptable_8028E62C@l
    add r3, r31, r0
    lbzx r28, r31, r0
    lbz r25, 0x40(r3)
    LF12d4:
    lbz r0, 0x0(r27)
    addi r27, r27, 0x1
    cmplwi r0, 0x10
    bgt LF1310
    slwi r0, r0, 2
    lwzx r0, r26, r0
    mtctr r0
    bctr
    subi r25, r25, 0x1
    b LF1310
    addi r25, r25, 0x1
    b LF1310
    subi r28, r28, 0x1
    b LF1310
    addi r28, r28, 0x1
    LF1310:
    mr r3, r31
    mr r4, r28
    mr r5, r25
    bl fn_800F1494
    b LF12d4
    lbz r5, 0x100(r31)
    extsb r5, r5
    b LF138c
    LF1330:
    subic. r4, r5, 0x1
    add r6, r31, r5
    addi r0, r4, 0x1
    mtctr r0
    blt LF1388
    LF1344:
    add r7, r31, r4
    lbz r3, 0x0(r6)
    lbz r0, 0x0(r7)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne LF1380
    lbz r3, 0x40(r6)
    lbz r0, 0x40(r7)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne LF1380
    li r0, 0x1
    b LF1398
    LF1380:
    subi r4, r4, 0x1
    bdnz LF1344
    LF1388:
    subi r5, r5, 0x1
    LF138c:
    cmpwi r5, 0x0
    bge LF1330
    li r0, 0x0
    LF1398:
    clrlwi. r0, r0, 24
    beq LF1480
    li r0, 0x0
    lis r3, lbl_802CA518@ha
    stb r0, 0x100(r31)
    addi r3, r3, lbl_802CA518@l
    li r4, 0x6
    bl fn_80022FD8
    lbz r0, 0x100(r31)
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    li r7, 0x1
    extsb r0, r0
    li r8, 0x1
    add r5, r31, r0
    lbzx r4, r31, r0
    lbz r6, 0x80(r5)
    lbz r5, 0x40(r5)
    extsb r6, r6
    bl fn_800213D0
    lis r3, lbl_802CA518@ha
    mr r4, r29
    addi r3, r3, lbl_802CA518@l
    mr r5, r30
    bl fn_8001FC40
    lis r4, lbl_802CA518@ha
    mr r25, r3
    addi r0, r4, lbl_802CA518@l
    li r4, 0x5
    mr r3, r0
    bl fn_80022FD8
    lbz r0, 0x100(r31)
    lis r3, jumptable_8028E5E8@ha
    addi r26, r3, jumptable_8028E5E8@l
    extsb r0, r0
    add r3, r31, r0
    lbzx r27, r31, r0
    lbz r28, 0x40(r3)
    LF1430:
    lbz r0, 0x0(r25)
    addi r25, r25, 0x1
    cmplwi r0, 0x10
    bgt LF146c
    slwi r0, r0, 2
    lwzx r0, r26, r0
    mtctr r0
    bctr
    subi r28, r28, 0x1
    b LF146c
    addi r28, r28, 0x1
    b LF146c
    subi r27, r27, 0x1
    b LF146c
    addi r27, r27, 0x1
    LF146c:
    mr r3, r31
    mr r4, r27
    mr r5, r28
    bl fn_800F1494
    b LF1430
    LF1480:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800F1494(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_802CA518@ha
    stw r30, 0x8(r1)
    addi r3, r3, lbl_802CA518@l
    lbz r6, 0x100(r31)
    addi r0, r6, 0x1
    stb r0, 0x100(r31)
    lbz r0, 0x100(r31)
    extsb r0, r0
    stbx r4, r31, r0
    lbz r0, 0x100(r31)
    extsb r0, r0
    add r6, r31, r0
    stb r5, 0x40(r6)
    lbz r30, 0x100(r31)
    bl fn_8002134C
    extsb r0, r30
    add r4, r31, r0
    lbz r0, 0x7f(r4)
    subf r0, r3, r0
    stb r0, 0x80(r4)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    extsb r0, r0
    lbz r5, 0x41(r31)
    extsb r3, r3
    lbz r4, 0x40(r31)
    cmpw r3, r0
    bge LF1520
    li r0, 0x2
    b LF1554
    LF1520:
    ble LF152c
    li r0, 0x1
    b LF1554
    LF152c:
    extsb r3, r4
    extsb r0, r5
    cmpw r3, r0
    bge LF1544
    li r0, 0x4
    b LF1554
    LF1544:
    ble LF1550
    li r0, 0x8
    b LF1554
    LF1550:
    li r0, 0x10
    LF1554:
    clrlwi r0, r0, 24
    cmpwi r0, 0x4
    beq LF1594
    bge LF157c
    cmpwi r0, 0x2
    beq LF15ac
    bge LF15b4
    cmpwi r0, 0x1
    bge LF15a0
    b LF15b4
    LF157c:
    cmpwi r0, 0x8
    beq LF1588
    b LF15b4
    LF1588:
    li r0, 0x7
    stb r0, 0xc0(r31)
    b LF15b4
    LF1594:
    li r0, 0x4
    stb r0, 0xc0(r31)
    b LF15b4
    LF15a0:
    li r0, 0x5
    stb r0, 0xc0(r31)
    b LF15b4
    LF15ac:
    li r0, 0x6
    stb r0, 0xc0(r31)
    LF15b4:
    li r4, 0x1
    b LF17ac
    LF15bc:
    add r3, r31, r4
    lbz r7, 0x0(r3)
    lbz r5, -0x1(r3)
    extsb r0, r7
    lbz r8, 0x40(r3)
    extsb r5, r5
    lbz r6, 0x3f(r3)
    cmpw r5, r0
    bge LF15e8
    li r6, 0x2
    b LF161c
    LF15e8:
    ble LF15f4
    li r6, 0x1
    b LF161c
    LF15f4:
    extsb r5, r6
    extsb r0, r8
    cmpw r5, r0
    bge LF160c
    li r6, 0x4
    b LF161c
    LF160c:
    ble LF1618
    li r6, 0x8
    b LF161c
    LF1618:
    li r6, 0x10
    LF161c:
    lbz r0, 0x1(r3)
    extsb r5, r7
    lbz r7, 0x41(r3)
    extsb r0, r0
    cmpw r5, r0
    bge LF163c
    li r0, 0x2
    b LF1670
    LF163c:
    ble LF1648
    li r0, 0x1
    b LF1670
    LF1648:
    extsb r5, r8
    extsb r0, r7
    cmpw r5, r0
    bge LF1660
    li r0, 0x4
    b LF1670
    LF1660:
    ble LF166c
    li r0, 0x8
    b LF1670
    LF166c:
    li r0, 0x10
    LF1670:
    clrlslwi r5, r6, 24, 4
    clrlwi r0, r0, 24
    add r0, r5, r0
    cmpwi r0, 0x28
    beq LF17a0
    bge LF16d0
    cmpwi r0, 0x18
    beq LF1788
    bge LF16ac
    cmpwi r0, 0x14
    beq LF1758
    bge LF17a8
    cmpwi r0, 0x11
    beq LF1734
    b LF17a8
    LF16ac:
    cmpwi r0, 0x23
    beq LF17a8
    bge LF16c4
    cmpwi r0, 0x22
    bge LF1740
    b LF17a8
    LF16c4:
    cmpwi r0, 0x25
    bge LF17a8
    b LF1770
    LF16d0:
    cmpwi r0, 0x81
    beq LF1764
    bge LF1704
    cmpwi r0, 0x43
    beq LF17a8
    bge LF16f8
    cmpwi r0, 0x41
    beq LF1794
    bge LF177c
    b LF17a8
    LF16f8:
    cmpwi r0, 0x45
    bge LF17a8
    b LF1728
    LF1704:
    cmpwi r0, 0x88
    beq LF171c
    bge LF17a8
    cmpwi r0, 0x83
    bge LF17a8
    b LF174c
    LF171c:
    li r0, 0x3
    stb r0, 0xc0(r3)
    b LF17a8
    LF1728:
    li r0, 0x0
    stb r0, 0xc0(r3)
    b LF17a8
    LF1734:
    li r0, 0x1
    stb r0, 0xc0(r3)
    b LF17a8
    LF1740:
    li r0, 0x2
    stb r0, 0xc0(r3)
    b LF17a8
    LF174c:
    li r0, 0xd
    stb r0, 0xc0(r3)
    b LF17a8
    LF1758:
    li r0, 0xc
    stb r0, 0xc0(r3)
    b LF17a8
    LF1764:
    li r0, 0xf
    stb r0, 0xc0(r3)
    b LF17a8
    LF1770:
    li r0, 0xe
    stb r0, 0xc0(r3)
    b LF17a8
    LF177c:
    li r0, 0x10
    stb r0, 0xc0(r3)
    b LF17a8
    LF1788:
    li r0, 0x11
    stb r0, 0xc0(r3)
    b LF17a8
    LF1794:
    li r0, 0x12
    stb r0, 0xc0(r3)
    b LF17a8
    LF17a0:
    li r0, 0x13
    stb r0, 0xc0(r3)
    LF17a8:
    addi r4, r4, 0x1
    LF17ac:
    lbz r0, 0x100(r31)
    extsb r0, r0
    cmpw r4, r0
    blt LF15bc
    add r5, r31, r4
    lbzx r0, r31, r4
    lbz r3, -0x1(r5)
    extsb r0, r0
    lbz r6, 0x40(r5)
    extsb r3, r3
    lbz r5, 0x3f(r5)
    cmpw r3, r0
    bge LF17e8
    li r0, 0x2
    b LF181c
    LF17e8:
    ble LF17f4
    li r0, 0x1
    b LF181c
    LF17f4:
    extsb r3, r5
    extsb r0, r6
    cmpw r3, r0
    bge LF180c
    li r0, 0x4
    b LF181c
    LF180c:
    ble LF1818
    li r0, 0x8
    b LF181c
    LF1818:
    li r0, 0x10
    LF181c:
    clrlwi r0, r0, 24
    cmpwi r0, 0x4
    beq LF1860
    bge LF1844
    cmpwi r0, 0x2
    beq LF1880
    bge LF188c
    cmpwi r0, 0x1
    bge LF1870
    b LF188c
    LF1844:
    cmpwi r0, 0x8
    beq LF1850
    b LF188c
    LF1850:
    add r3, r31, r4
    li r0, 0xb
    stb r0, 0xc0(r3)
    b LF188c
    LF1860:
    add r3, r31, r4
    li r0, 0x8
    stb r0, 0xc0(r3)
    b LF188c
    LF1870:
    add r3, r31, r4
    li r0, 0x9
    stb r0, 0xc0(r3)
    b LF188c
    LF1880:
    add r3, r31, r4
    li r0, 0xa
    stb r0, 0xc0(r3)
    LF188c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F18A4(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    stw r0, 0x1d4(r1)
    stfd f31, 0x1c0(r1)
    psq_st f31, 0x1c8(r1), 0, 0
    stfd f30, 0x1b0(r1)
    psq_st f30, 0x1b8(r1), 0, 0
    stfd f29, 0x1a0(r1)
    psq_st f29, 0x1a8(r1), 0, 0
    stfd f28, 0x190(r1)
    psq_st f28, 0x198(r1), 0, 0
    stfd f27, 0x180(r1)
    psq_st f27, 0x188(r1), 0, 0
    stfd f26, 0x170(r1)
    psq_st f26, 0x178(r1), 0, 0
    stmw r23, 0x14c(r1)
    lis r5, lbl_8032AC58@ha
    mr r26, r3
    addi r3, r5, lbl_8032AC58@l
    mr r24, r4
    addi r3, r3, 0x288
    bl fn_80060060
    lis r3, lbl_8032AC58@ha
    li r25, 0x0
    addi r28, r3, lbl_8032AC58@l
    mr r23, r28
    LF190c:
    addi r3, r23, 0x8
    bl fn_80060060
    addi r25, r25, 0x1
    addi r23, r23, 0xa0
    cmpwi r25, 0x4
    blt LF190c
    lis r5, 0x4330
    xoris r3, r26, 0x8000
    stw r3, 0x13c(r1)
    xoris r0, r24, 0x8000
    lis r4, lbl_8032AC58@ha
    lis r3, lbl_8028E588@ha
    stw r5, 0x138(r1)
    addi r26, r3, lbl_8028E588@l
    lfd f2, lbl_8036A018(r0)
    lis r3, lbl_8028E578@ha
    lfd f0, 0x138(r1)
    addi r27, r3, lbl_8028E578@l
    stw r0, 0x144(r1)
    lis r3, lbl_802CA518@ha
    fsubs f1, f0, f2
    addi r31, r4, lbl_8032AC58@l
    stw r5, 0x140(r1)
    mr r23, r26
    lfs f29, lbl_8036A014(r0)
    mr r24, r27
    lfd f0, 0x140(r1)
    mr r30, r28
    stfs f1, 0x5e0(r31)
    addi r25, r3, lbl_802CA518@l
    fsubs f0, f0, f2
    li r29, 0x0
    stfs f0, 0x5e4(r31)
    LF1990:
    lfs f3, 0x5e0(r31)
    mr r3, r25
    lfs f1, 0x0(r24)
    lfs f2, 0x5e4(r31)
    lfs f0, 0x0(r23)
    fadds f1, f3, f1
    fadds f2, f2, f0
    bl fn_80023068
    fsubs f0, f1, f29
    addi r29, r29, 0x1
    cmpwi r29, 0x4
    addi r23, r23, 0x4
    addi r24, r24, 0x4
    stfs f0, 0x5e8(r30)
    addi r30, r30, 0x4
    blt LF1990
    lfs f1, lbl_8036A030(r0)
    addi r3, r1, 0x48
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    lfs f1, lbl_8036A034(r0)
    addi r3, r1, 0x78
    li r4, 0x58
    bl fn_80202300
    bl fn_80040844
    lfs f29, lbl_8036A038(r0)
    mr r23, r3
    lfs f30, lbl_8036A03C(r0)
    mr r30, r28
    lfd f31, lbl_8036A018(r0)
    mr r29, r28
    li r24, 0x0
    lis r25, 0x4330
    LF1a18:
    lfs f3, 0x5e0(r31)
    cmplwi r23, 0x0
    lfs f2, 0x0(r27)
    lfs f1, 0x5e4(r31)
    lfs f0, 0x0(r26)
    fadds f26, f3, f2
    lfs f28, 0x5e8(r28)
    fadds f27, f1, f0
    beq LF1aa0
    fmr f1, f26
    mr r3, r23
    fmr f2, f27
    addi r4, r1, 0x18
    bl fn_80043F9C
    addi r3, r1, 0x8
    addi r4, r1, 0x18
    bl fn_802033AC
    addi r4, r1, 0x8
    lfs f1, lbl_8036A030(r0)
    mr r5, r4
    addi r3, r30, 0x5f8
    bl fn_80203604
    lfs f1, 0x8(r1)
    addi r3, r1, 0xd8
    lfs f0, 0xc(r1)
    addi r4, r1, 0x8
    stfs f1, 0x5f8(r30)
    lfs f1, 0x10(r1)
    stfs f0, 0x5fc(r30)
    lfs f0, 0x14(r1)
    stfs f1, 0x600(r30)
    stfs f0, 0x604(r30)
    bl fn_80202640
    b LF1aa8
    LF1aa0:
    addi r3, r1, 0xd8
    bl fn_80201FC4
    LF1aa8:
    xoris r0, r24, 0x8000
    stw r25, 0x140(r1)
    addi r3, r1, 0x108
    li r4, 0x5a
    stw r0, 0x144(r1)
    lfd f0, 0x140(r1)
    fsubs f0, f0, f31
    fmuls f0, f30, f0
    fmuls f1, f29, f0
    bl fn_80202300
    fmr f1, f26
    addi r3, r1, 0xa8
    fmr f2, f27
    fmr f3, f28
    bl fn_80202540
    addi r3, r1, 0x78
    addi r4, r1, 0x48
    addi r5, r1, 0x18
    bl fn_80202024
    addi r4, r1, 0x18
    addi r3, r1, 0x108
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x18
    addi r3, r1, 0xd8
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0xa8
    addi r4, r1, 0x18
    addi r5, r29, 0x18
    bl fn_80202024
    lwz r0, 0x8(r29)
    addi r3, r29, 0x18
    addi r4, r29, 0x338
    oris r0, r0, 0x5000
    ori r0, r0, 0x400
    stw r0, 0x8(r29)
    bl fn_80201FF0
    lwz r0, 0x328(r29)
    addi r3, r29, 0x328
    li r4, 0xf0
    oris r0, r0, 0x3000
    ori r0, r0, 0x400
    stw r0, 0x328(r29)
    bl fn_8005F7B0
    addi r3, r29, 0x328
    li r4, 0x80
    li r5, 0x20
    li r6, 0x80
    bl fn_8005F7E0
    lfs f0, 0x60(r29)
    addi r3, r29, 0x8
    stfs f0, 0x380(r29)
    bl fn_800606BC
    addi r3, r29, 0x328
    bl fn_800606BC
    addi r24, r24, 0x1
    addi r26, r26, 0x4
    cmpwi r24, 0x4
    addi r28, r28, 0x4
    addi r30, r30, 0x10
    addi r29, r29, 0xa0
    addi r27, r27, 0x4
    blt LF1a18
    lis r3, lbl_8032AC58@ha
    li r0, 0x1
    addi r3, r3, lbl_8032AC58@l
    stb r0, 0x65c(r3)
    psq_l f31, 0x1c8(r1), 0, 0
    lfd f31, 0x1c0(r1)
    psq_l f30, 0x1b8(r1), 0, 0
    lfd f30, 0x1b0(r1)
    psq_l f29, 0x1a8(r1), 0, 0
    lfd f29, 0x1a0(r1)
    psq_l f28, 0x198(r1), 0, 0
    lfd f28, 0x190(r1)
    psq_l f27, 0x188(r1), 0, 0
    lfd f27, 0x180(r1)
    psq_l f26, 0x178(r1), 0, 0
    lfd f26, 0x170(r1)
    lmw r23, 0x14c(r1)
    lwz r0, 0x1d4(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}
