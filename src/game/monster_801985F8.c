/* game/monster_801985F8.s whole-unit conversion (FIED-22 wave-24 lane Q87,
   COORDINATION row FIED-22-Q87).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 13 fns / 812 instructions /
   43 local labels, .text 0x80198640-0x801992F0 (3,248B).
   The unit is dance-bearing (register-op-only class): fn_80198910 carries
   two stack-pack sites (0x80198B28-0x80198B88 and 0x80198BC4-0x80198C00,
   each lis 0x4330 + xoris 0x8000 + stw/lfd stack pack + fsubs bias read;
   6 fsubs total, 2 xoris 0x8000, 2 lfd bias reads, no fctiwz). Standing
   order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain (gutil_80068550
   row 2371 / monster_80135084 row 2370 newest): dance sites transcribe
   verbatim. The 2 bias reads (lfd lbl_8036AEE8@sda21) spell a named-
   external double scalar from the tree-owned sdata2 word lbl_8036AEE8
   (data_8036AEE8.c), strtold.c row 2287 recipe, so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 48 sda21 sites spell named-external width-typed scalars from
   symbols.txt: 28 lfs floats over lbl_8036AEA8/AEAC/AEB0/AEB4/AEB8/AEBC/
   AEC0/AEC4/AEC8/AECC/AED0/AED4/AED8/AEDC/AEE0 (data_8036AEA0.c), 2 lfd
   doubles lbl_8036AEE8, and 18 lwz reads of sbss int lbl_80368278 per the
   row-2176 rule (scalar extern, no definition here). The 14 lis@ha/addi@l
   pairs over jumptable_80296894/jumptable_802968BC (payloads tree-owned
   in data_80295ED4.s) and lbl_8027A858/lbl_802967E0/lbl_80296810 keep
   their @ha/@l relocs verbatim on unsigned char[] externs (rows
   2185/2198). The 2 mtctr/bctr sites drive real jumptables and transcribe
   free; the 1 mtctr r28 drives a counted bdnz loop; the 1 mtctr r12/bctrl
   site is a vtable call (row 2236 precedent). The 57 bl sites over 36
   distinct targets go extern void decls, including libc sin/strcmp/strlen;
   no in-unit bl targets. No psq/lwzu/nops/48 00 00 04 scheduler fillers
   (row-2334/2338 extra_cflags not needed).
*/

extern void fn_8001B9F4(...);
extern void fn_800558D8(...);
extern void fn_80058970(...);
extern void fn_80060690(...);
extern void fn_800608AC(...);
extern void fn_8006135C(...);
extern void fn_800656C8(...);
extern void fn_8006D378(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void fn_800DB964(...);
extern void fn_800DBBC8(...);
extern void fn_800DF664(...);
extern void fn_800E4A78(...);
extern void fn_800E4C14(...);
extern void fn_800E4C5C(...);
extern void fn_800E4F30(...);
extern void fn_800E5200(...);
extern void fn_800E56BC(...);
extern void fn_80147578(...);
extern void fn_801518B4(...);
extern void fn_801518D0(...);
extern void fn_80151948(...);
extern void fn_80151D50(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_802029C4(...);
extern void fn_802032CC(...);
extern void sin(...);
extern void strcmp(...);
extern void strlen(...);

extern unsigned char jumptable_80296894[];
extern unsigned char jumptable_802968BC[];
extern unsigned char lbl_8027A858[];
extern unsigned char lbl_802967E0[];
extern unsigned char lbl_80296810[];
extern int lbl_80368278;
extern float lbl_8036AEA8;
extern float lbl_8036AEAC;
extern float lbl_8036AEB0;
extern float lbl_8036AEB4;
extern float lbl_8036AEB8;
extern float lbl_8036AEBC;
extern float lbl_8036AEC0;
extern float lbl_8036AEC4;
extern float lbl_8036AEC8;
extern float lbl_8036AECC;
extern float lbl_8036AED0;
extern float lbl_8036AED4;
extern float lbl_8036AED8;
extern float lbl_8036AEDC;
extern float lbl_8036AEE0;
extern double lbl_8036AEE8;

asm void fn_80198640(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lfs f1, lbl_8036AEA8(r0)
    stw r0, 0x44(r1)
    addi r4, r1, 0x14
    stw r31, 0x3c(r1)
    mr r31, r3
    lfs f0, 0x78(r3)
    addi r3, r1, 0x8
    stfs f0, 0x8(r1)
    stfs f1, 0xc(r1)
    stfs f1, 0x10(r1)
    lfs f0, 0x48(r31)
    stfs f0, 0x14(r1)
    stfs f1, 0x18(r1)
    stfs f1, 0x1c(r1)
    bl fn_802032CC
    lwz r3, lbl_80368278(r0)
    lfs f0, 0x144(r3)
    fcmpo cr0, f1, f0
    bge L986c8
    li r0, 0x1
    mr r4, r31
    stb r0, 0x14d(r31)
    addi r3, r1, 0x20
    bl fn_800DBBC8
    lfs f0, 0x20(r1)
    li r3, 0x1
    stfs f0, 0x15c(r31)
    lfs f0, 0x24(r1)
    stfs f0, 0x160(r31)
    lfs f0, 0x28(r1)
    stfs f0, 0x164(r31)
    b L986cc
    L986c8:
    li r3, 0x0
    L986cc:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801986E0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lfs f1, 0x84(r3)
    lfs f2, 0x88(r3)
    lfs f3, 0x8c(r3)
    bl fn_800DB964
    lfs f1, 0x84(r31)
    lfs f0, 0x90(r31)
    fadds f0, f1, f0
    stfs f0, 0x84(r31)
    lfs f1, 0x88(r31)
    lfs f0, 0x94(r31)
    fadds f0, f1, f0
    stfs f0, 0x88(r31)
    lfs f1, 0x8c(r31)
    lfs f0, 0x98(r31)
    fadds f0, f1, f0
    stfs f0, 0x8c(r31)
    lwz r0, 0x124(r31)
    cmplwi r0, 0x9
    bgt L988fc
    lis r3, jumptable_80296894@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80296894@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r3, lbl_80368278(r0)
    lfs f2, 0x54(r31)
    lfs f1, 0x118(r3)
    lfs f0, lbl_8036AEA8(r0)
    fadds f1, f2, f1
    stfs f1, 0x54(r31)
    lfs f1, 0x4c(r31)
    fcmpo cr0, f1, f0
    bge L988fc
    stfs f0, 0x50(r31)
    li r0, 0x0
    mr r3, r31
    stfs f0, 0x4c(r31)
    stfs f0, 0x48(r31)
    stfs f0, 0x5c(r31)
    stfs f0, 0x58(r31)
    stfs f0, 0x54(r31)
    stb r0, 0x14c(r31)
    bl fn_800DF664
    lfs f1, lbl_8036AEAC(r0)
    mr r3, r31
    bl fn_800E4C14
    b L988fc
    lfs f1, 0x16c(r31)
    bl sin
    frsp f3, f1
    lfs f2, 0x180(r31)
    lfs f1, 0x154(r31)
    lfs f0, lbl_8036AEA8(r0)
    fmadds f1, f2, f3, f1
    stfs f1, 0x4c(r31)
    lfs f2, 0x16c(r31)
    lfs f1, 0x178(r31)
    fadds f1, f2, f1
    stfs f1, 0x16c(r31)
    lfs f1, 0x16c(r31)
    fcmpo cr0, f1, f0
    bge L987f4
    stfs f0, 0x16c(r31)
    L987f4:
    lwz r3, lbl_80368278(r0)
    lfs f2, 0x58(r31)
    lfs f1, 0x130(r3)
    lfs f0, lbl_8036AEB0(r0)
    fsubs f1, f2, f1
    stfs f1, 0x58(r31)
    lfs f1, 0x58(r31)
    fcmpo cr0, f1, f0
    bge L98844
    lfs f0, lbl_8036AEB4(r0)
    lis r3, lbl_8027A858@ha
    addi r3, r3, lbl_8027A858@l
    li r4, 0x64
    fadds f0, f1, f0
    addi r3, r3, 0x54
    stfs f0, 0x58(r31)
    lfs f1, 0x48(r31)
    lfs f2, 0x4c(r31)
    lfs f3, 0x50(r31)
    bl fn_80147578
    L98844:
    lfs f1, 0x58(r31)
    lfs f0, lbl_8036AEB8(r0)
    fcmpo cr0, f1, f0
    ble L9885c
    fsubs f0, f1, f0
    stfs f0, 0x58(r31)
    L9885c:
    lfs f0, 0x150(r31)
    addi r3, r1, 0x8
    lfs f1, lbl_8036AEA8(r0)
    addi r4, r1, 0x14
    stfs f0, 0x8(r1)
    stfs f1, 0xc(r1)
    stfs f1, 0x10(r1)
    lfs f0, 0x48(r31)
    stfs f0, 0x14(r1)
    stfs f1, 0x18(r1)
    stfs f1, 0x1c(r1)
    bl fn_802032CC
    lwz r3, lbl_80368278(r0)
    lfs f0, 0x134(r3)
    fcmpo cr0, f1, f0
    bge L988fc
    lfs f0, lbl_8036AEA8(r0)
    li r0, 0x0
    stfs f0, 0x50(r31)
    stfs f0, 0x4c(r31)
    stfs f0, 0x48(r31)
    stfs f0, 0x5c(r31)
    stfs f0, 0x58(r31)
    stfs f0, 0x54(r31)
    stb r0, 0x14c(r31)
    b L988fc
    lfs f1, 0x4c(r31)
    lfs f0, lbl_8036AEA8(r0)
    fcmpo cr0, f1, f0
    bge L988fc
    stfs f0, 0x50(r31)
    li r0, 0x0
    mr r3, r31
    stfs f0, 0x4c(r31)
    stfs f0, 0x48(r31)
    stfs f0, 0x5c(r31)
    stfs f0, 0x58(r31)
    stfs f0, 0x54(r31)
    stb r0, 0x14c(r31)
    bl fn_800DF664
    L988fc:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80198910(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    mr r31, r3
    stw r30, 0x98(r1)
    mr r30, r5
    stw r29, 0x94(r1)
    mr r29, r4
    lwz r0, 0xec(r3)
    stw r0, 0x184(r3)
    lwz r0, 0xf0(r3)
    stw r0, 0x188(r3)
    bl fn_800E4F30
    li r0, 0x0
    stb r0, 0x14d(r31)
    lfs f0, 0x0(r29)
    stfs f0, 0x78(r31)
    lfs f0, 0x4(r29)
    stfs f0, 0x7c(r31)
    lfs f0, 0x8(r29)
    stfs f0, 0x80(r31)
    lwz r0, 0x124(r31)
    cmpwi r0, 0x9
    bne L98984
    cmpwi r30, 0x3
    bne L98984
    lfs f0, lbl_8036AEBC(r0)
    stfs f0, 0x54(r31)
    L98984:
    lfs f2, lbl_8036AEA8(r0)
    addi r3, r1, 0x44
    lfs f0, lbl_8036AEC0(r0)
    li r4, 0x58
    stfs f2, 0x8(r1)
    lfs f1, lbl_8036AEC4(r0)
    stfs f2, 0xc(r1)
    stfs f0, 0x10(r1)
    lfs f0, 0x54(r31)
    fmuls f1, f1, f0
    bl fn_80202300
    addi r4, r1, 0x8
    addi r3, r1, 0x44
    mr r5, r4
    bl fn_802029C4
    lfs f1, lbl_8036AEC4(r0)
    addi r3, r1, 0x14
    lfs f0, 0x58(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    addi r4, r1, 0x8
    addi r3, r1, 0x14
    mr r5, r4
    bl fn_802029C4
    lfs f1, 0x8(r1)
    lfs f0, lbl_8036AEA8(r0)
    stfs f1, 0x84(r31)
    lfs f1, 0xc(r1)
    stfs f1, 0x88(r31)
    lfs f1, 0x10(r1)
    stfs f1, 0x8c(r31)
    stfs f0, 0x90(r31)
    stfs f0, 0x94(r31)
    stfs f0, 0x98(r31)
    lwz r0, 0x124(r31)
    cmplwi r0, 0x9
    bgt L98c80
    lis r3, jumptable_802968BC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802968BC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r3, lbl_80368278(r0)
    lfs f1, 0x84(r31)
    lfs f0, 0x110(r3)
    fmuls f0, f1, f0
    stfs f0, 0x84(r31)
    lwz r3, lbl_80368278(r0)
    lfs f1, 0x8c(r31)
    lfs f0, 0x110(r3)
    fmuls f0, f1, f0
    stfs f0, 0x8c(r31)
    b L98c80
    lwz r3, lbl_80368278(r0)
    lfs f3, lbl_8036AEC8(r0)
    lfs f1, 0x114(r3)
    lfs f0, lbl_8036AEA8(r0)
    stfs f1, 0x54(r31)
    lwz r3, lbl_80368278(r0)
    lfs f1, 0x11c(r3)
    stfs f1, 0x88(r31)
    lwz r3, lbl_80368278(r0)
    lfs f2, 0x84(r31)
    lfs f1, 0x120(r3)
    fmuls f1, f2, f1
    stfs f1, 0x84(r31)
    lwz r3, lbl_80368278(r0)
    lfs f2, 0x8c(r31)
    lfs f1, 0x120(r3)
    fmuls f1, f2, f1
    stfs f1, 0x8c(r31)
    lfs f2, 0x7c(r31)
    lfs f1, 0x4c(r31)
    fsubs f1, f2, f1
    fadds f3, f3, f1
    fcmpo cr0, f3, f0
    ble L98ac4
    fmr f3, f0
    L98ac4:
    lfs f0, lbl_8036AECC(r0)
    fcmpo cr0, f3, f0
    bge L98ad4
    fmr f3, f0
    L98ad4:
    lfs f2, lbl_8036AEA8(r0)
    lfs f1, lbl_8036AED0(r0)
    stfs f2, 0x90(r31)
    lwz r3, lbl_80368278(r0)
    lfs f0, 0x124(r3)
    fmadds f0, f3, f1, f0
    stfs f0, 0x94(r31)
    stfs f2, 0x98(r31)
    b L98c80
    lwz r3, 0x184(r31)
    li r4, 0x2
    li r5, 0x0
    bl fn_800E5200
    mr r30, r3
    lwz r3, 0x184(r31)
    li r4, 0xe
    li r5, 0x0
    bl fn_800E5200
    lfs f0, 0x48(r31)
    subf r3, r30, r3
    subi r30, r3, 0x1
    lis r0, 0x4330
    stfs f0, 0x150(r31)
    xoris r6, r30, 0x8000
    addi r4, r1, 0x8
    lfs f4, lbl_8036AEA8(r0)
    lfs f1, 0x4c(r31)
    mr r5, r4
    lfs f0, lbl_8036AED4(r0)
    addi r3, r1, 0x14
    stfs f1, 0x154(r31)
    lfs f2, lbl_8036AED8(r0)
    lfs f3, 0x50(r31)
    stw r6, 0x7c(r1)
    lfd f1, lbl_8036AEE8(r0)
    stfs f3, 0x158(r31)
    stfs f4, 0x58(r31)
    stfs f0, 0x5c(r31)
    lwz r6, lbl_80368278(r0)
    lfs f3, 0x84(r31)
    lfs f0, 0x128(r6)
    stw r0, 0x78(r1)
    fmuls f3, f3, f0
    lfd f0, 0x78(r1)
    stfs f3, 0x84(r31)
    fsubs f0, f0, f1
    lwz r6, lbl_80368278(r0)
    lfs f3, 0x8c(r31)
    lfs f1, 0x128(r6)
    fmuls f1, f3, f1
    stfs f1, 0x8c(r31)
    stfs f4, 0x8(r1)
    lwz r6, lbl_80368278(r0)
    stfs f4, 0xc(r1)
    lfs f1, 0x128(r6)
    fmuls f1, f2, f1
    fdivs f0, f1, f0
    fneg f0, f0
    stfs f0, 0x10(r1)
    bl fn_802029C4
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfs f2, 0x8(r1)
    stw r0, 0x80(r1)
    lfd f1, lbl_8036AEE8(r0)
    lfd f0, 0x80(r1)
    stfs f2, 0x90(r31)
    fsubs f0, f0, f1
    lfs f1, lbl_8036AEE0(r0)
    lfs f2, 0xc(r1)
    lfs f3, lbl_8036AEA8(r0)
    stfs f2, 0x94(r31)
    fdivs f0, f1, f0
    lfs f1, lbl_8036AEDC(r0)
    stfs f3, 0x98(r31)
    lfs f2, lbl_8036AEAC(r0)
    stfs f3, 0x168(r31)
    stfs f1, 0x16c(r31)
    stfs f3, 0x170(r31)
    stfs f3, 0x174(r31)
    lwz r3, lbl_80368278(r0)
    lfs f1, 0x13c(r3)
    fmuls f0, f1, f0
    stfs f0, 0x178(r31)
    stfs f3, 0x17c(r31)
    lfs f1, 0x7c(r31)
    lfs f0, 0x154(r31)
    fsubs f0, f1, f0
    fmuls f0, f2, f0
    stfs f0, 0x180(r31)
    b L98c80
    lwz r3, lbl_80368278(r0)
    lfs f1, 0x84(r31)
    lfs f0, 0x140(r3)
    fmuls f0, f1, f0
    stfs f0, 0x84(r31)
    lwz r3, lbl_80368278(r0)
    lfs f1, 0x88(r31)
    lfs f0, 0x140(r3)
    fmuls f0, f1, f0
    stfs f0, 0x88(r31)
    lwz r3, lbl_80368278(r0)
    lfs f1, 0x8c(r31)
    lfs f0, 0x140(r3)
    fmuls f0, f1, f0
    stfs f0, 0x8c(r31)
    L98c80:
    li r0, 0x1
    stb r0, 0x14c(r31)
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80198CA4(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stmw r23, 0x9c(r1)
    mr r24, r3
    lwz r3, 0xe0(r3)
    bl fn_800608AC
    lwz r3, 0xec(r24)
    bl fn_800E56BC
    lwz r4, 0xe0(r24)
    mr r31, r3
    lwz r5, 0x40(r3)
    lwz r4, 0x40(r4)
    lwz r29, 0x8(r5)
    lwz r28, 0x8(r4)
    bl fn_80060690
    lwz r0, 0xf0(r24)
    addi r4, r1, 0x68
    lwz r3, 0xc(r3)
    mulli r0, r0, 0xf4
    add r3, r3, r0
    bl fn_800656C8
    addi r4, r1, 0x68
    addi r3, r31, 0x10
    mr r5, r4
    bl fn_80202024
    lwz r4, 0xe0(r24)
    addi r3, r1, 0x68
    addi r4, r4, 0x10
    bl fn_80201FF0
    lwz r4, 0xe4(r24)
    addi r3, r1, 0x68
    addi r4, r4, 0x10
    bl fn_80201FF0
    lwz r3, 0x40(r31)
    li r27, 0x0
    li r30, 0x0
    lwz r26, 0xc(r3)
    b L98f5c
    L98d40:
    lwz r3, 0xf0(r26)
    cmplwi r3, 0x0
    bne L98d54
    li r4, -0x1
    b L98db0
    L98d54:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x42
    beq L98d68
    li r4, -0x1
    b L98db0
    L98d68:
    lbz r0, 0x1(r3)
    cmpwi r0, 0x57
    beq L98d7c
    li r4, -0x1
    b L98db0
    L98d7c:
    lbz r0, 0x2(r3)
    cmpwi r0, 0x30
    beq L98d90
    li r4, -0x1
    b L98db0
    L98d90:
    lbz r0, 0x3(r3)
    cmpwi r0, 0x30
    beq L98da4
    li r4, -0x1
    b L98db0
    L98da4:
    lbz r0, 0x4(r3)
    extsb r3, r0
    subi r4, r3, 0x30
    L98db0:
    cmpwi r4, 0x0
    blt L98f50
    lwz r5, 0xe0(r24)
    li r6, 0x0
    lwz r3, 0x40(r5)
    lwz r25, 0xc(r3)
    mtctr r28
    cmpwi r28, 0x0
    ble L98f50
    L98dd4:
    lwz r3, 0xf0(r25)
    cmplwi r3, 0x0
    bne L98de8
    li r0, -0x1
    b L98e44
    L98de8:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x42
    beq L98dfc
    li r0, -0x1
    b L98e44
    L98dfc:
    lbz r0, 0x1(r3)
    cmpwi r0, 0x57
    beq L98e10
    li r0, -0x1
    b L98e44
    L98e10:
    lbz r0, 0x2(r3)
    cmpwi r0, 0x30
    beq L98e24
    li r0, -0x1
    b L98e44
    L98e24:
    lbz r0, 0x3(r3)
    cmpwi r0, 0x30
    beq L98e38
    li r0, -0x1
    b L98e44
    L98e38:
    lbz r0, 0x4(r3)
    extsb r3, r0
    subi r0, r3, 0x30
    L98e44:
    cmpwi r0, 0x0
    blt L98f44
    cmpw r0, r4
    bne L98f44
    mulli r0, r6, 0x30
    lwz r3, 0x60(r31)
    lwz r5, 0x64(r5)
    addi r4, r25, 0x10
    add r3, r3, r30
    add r5, r5, r0
    bl fn_80202024
    lis r4, lbl_8027A858@ha
    lwz r3, 0xf0(r26)
    addi r4, r4, lbl_8027A858@l
    addi r4, r4, 0x6a
    bl strcmp
    cmpwi r3, 0x0
    bne L98ed8
    lis r4, lbl_8027A858@ha
    lwz r3, 0xe0(r24)
    addi r4, r4, lbl_8027A858@l
    addi r4, r4, 0x38
    bl fn_8006135C
    mr. r23, r3
    blt L98ed8
    lwz r0, 0x60(r31)
    addi r4, r25, 0x10
    addi r5, r1, 0x38
    add r3, r0, r30
    bl fn_80202024
    lwz r4, 0xe0(r24)
    mulli r0, r23, 0x30
    addi r3, r1, 0x38
    lwz r4, 0x60(r4)
    add r4, r4, r0
    mr r5, r4
    bl fn_80202024
    L98ed8:
    lis r4, lbl_8027A858@ha
    lwz r3, 0xf0(r26)
    addi r4, r4, lbl_8027A858@l
    addi r4, r4, 0x70
    bl strcmp
    cmpwi r3, 0x0
    bne L98f50
    lis r4, lbl_8027A858@ha
    lwz r3, 0xe0(r24)
    addi r4, r4, lbl_8027A858@l
    addi r4, r4, 0x4c
    bl fn_8006135C
    mr. r23, r3
    blt L98f50
    lwz r0, 0x60(r31)
    addi r4, r25, 0x10
    addi r5, r1, 0x8
    add r3, r0, r30
    bl fn_80202024
    lwz r4, 0xe0(r24)
    mulli r0, r23, 0x30
    addi r3, r1, 0x8
    lwz r4, 0x60(r4)
    add r4, r4, r0
    mr r5, r4
    bl fn_80202024
    b L98f50
    L98f44:
    addi r6, r6, 0x1
    addi r25, r25, 0xf4
    bdnz L98dd4
    L98f50:
    addi r30, r30, 0x30
    addi r27, r27, 0x1
    addi r26, r26, 0xf4
    L98f5c:
    cmpw r27, r29
    blt L98d40
    lwz r3, 0xe0(r24)
    bl fn_8006D378
    lwz r3, 0xe4(r24)
    lwz r4, 0xe0(r24)
    bl fn_800E4A78
    lmw r23, 0x9c(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_80198F8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    addi r4, r4, 0x138
    stw r0, 0x14(r1)
    bl fn_800C9B6C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80198FB0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802967E0@ha
    lis r4, lbl_80296810@ha
    stw r0, 0x24(r1)
    addi r7, r5, lbl_802967E0@l
    addi r5, r4, lbl_80296810@l
    li r6, 0x1
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r0, 0x124(r3)
    slwi r0, r0, 2
    lwzx r4, r7, r0
    lwzx r5, r5, r0
    bl fn_800E4C5C
    lwz r0, 0x148(r31)
    mr r31, r3
    cmplwi r0, 0x0
    beq L99014
    mr r3, r0
    bl fn_8001B9F4
    stw r3, 0x8(r1)
    mr r3, r31
    addi r4, r1, 0x8
    bl fn_80058970
    L99014:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80199028(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x144(r3)
    cmplwi r3, 0x0
    beq L99058
    li r4, 0x37
    bl fn_801518D0
    clrlwi. r0, r3, 24
    beq L99058
    li r3, 0x1
    b L9905c
    L99058:
    li r3, 0x0
    L9905c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019906C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x144(r3)
    cmplwi r3, 0x0
    beq L99090
    li r4, 0x12
    bl fn_801518D0
    b L99094
    L99090:
    li r3, 0x0
    L99094:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801990A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x144(r3)
    cmplwi r3, 0x0
    beq L990c8
    li r4, 0x1
    bl fn_801518D0
    b L990cc
    L990c8:
    li r3, 0x0
    L990cc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801990DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x144(r3)
    cmplwi r3, 0x0
    beq L99100
    li r4, 0x0
    bl fn_801518D0
    b L99104
    L99100:
    li r3, 0x0
    L99104:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80199114(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x144(r3)
    cmplwi r3, 0x0
    beq L99138
    li r4, 0x11
    bl fn_80151948
    b L9913c
    L99138:
    li r3, -0x1
    L9913c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019914C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    li r26, 0x0
    li r3, 0xc8
    bl fn_800C42D8
    mr. r31, r3
    beq L991f0
    lwz r6, 0x0(r29)
    lis r3, lbl_8027A858@ha
    lwz r0, 0x4(r29)
    addi r4, r3, lbl_8027A858@l
    addi r3, r1, 0xc
    addi r5, r1, 0x8
    stw r6, 0x24(r1)
    addi r4, r4, 0x76
    stw r0, 0x28(r1)
    lwz r0, 0x8(r29)
    stw r0, 0x2c(r1)
    lwz r6, 0x0(r28)
    lwz r0, 0x4(r28)
    stw r6, 0x18(r1)
    stw r0, 0x1c(r1)
    lwz r0, 0x8(r28)
    stw r0, 0x20(r1)
    bl fn_800C9ABC
    lwz r4, 0xac(r27)
    mr r3, r31
    addi r5, r1, 0xc
    addi r6, r27, 0x12c
    addi r7, r1, 0x18
    addi r8, r1, 0x24
    li r26, 0x1
    li r9, 0x1
    bl fn_80151D50
    mr r31, r3
    L991f0:
    extsb. r0, r26
    stw r31, 0x144(r27)
    beq L99208
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    L99208:
    lwz r3, 0xac(r27)
    lwz r4, 0x144(r27)
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x144(r27)
    mr r4, r30
    bl fn_801518B4
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80199240(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027A858@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027A858@l
    addi r3, r3, 0x7a
    bl strlen
    lis r4, lbl_8027A858@ha
    mr r7, r3
    addi r6, r4, lbl_8027A858@l
    lwz r5, 0x12c(r31)
    addi r3, r31, 0x12c
    li r4, 0x0
    addi r6, r6, 0x7a
    bl fn_800C9400
    cmpwi r3, 0x0
    beq L99298
    addi r3, r31, 0x12c
    bl fn_800C93EC
    bl fn_800558D8
    L99298:
    lis r3, lbl_8027A858@ha
    addi r3, r3, lbl_8027A858@l
    addi r3, r3, 0x7a
    bl strlen
    lis r4, lbl_8027A858@ha
    mr r7, r3
    addi r6, r4, lbl_8027A858@l
    lwz r5, 0x138(r31)
    addi r3, r31, 0x138
    li r4, 0x0
    addi r6, r6, 0x7a
    bl fn_800C9400
    cmpwi r3, 0x0
    beq L992dc
    addi r3, r31, 0x138
    bl fn_800C93EC
    bl fn_800558D8
    L992dc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
