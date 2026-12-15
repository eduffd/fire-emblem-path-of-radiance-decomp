/* game/monster_800D7D04.s whole-unit conversion (FIED-22 wave-21
   lane Q78, COORDINATION row FIED-22-Q78).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 5 fns / 857 instructions /
   27 local labels / 0 nops, .text 0x800D8030-0x800D8D94 (3,428B).
   The unit is dance-bearing in fn_800D8030 alone (1 lis 0x4330 stack-pack
   with 8 stores over 0x68-0x84(r1), 2 xoris 0x8000 bias flips, 1 lfd
   lbl_80369E50 bias read, 4 bias fsubs, 4 stack lfd restores, 1 fcmpo,
   2 mtctr/bctrl vtable-call sites) but every dance site is a register op,
   so standing order 22 dissolves per the Q4/Q8/Q48-Q77 precedent chain
   (gutil_80068550 row 2371 / monster_80135084 row 2370 newest): dance
   sites transcribe verbatim (lis 0x4330 numeric). The bias read spells a
   named-external double scalar lbl_80369E50 from the tree-owned sdata2
   word (home game/data_80369E50.c, strtold.c row 2287 recipe), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 42 sda21 sites spell named-external width-typed scalars from
   symbols.txt (14 lfs floats over 8 sdata2 words
   lbl_80369E30/34/38/3C/40/44/48/4C, all over game/data_80369E08.c,
   + 1 lfd double lbl_80369E50, + 27 lwz sbss int reads over
   lbl_80367240/80367898/803678C0/803679C8/80367A50/80367BA0 - scalar
   externs with no definition per row 2176, spelling precedent
   monster_80180624.c). The 32-site lbl_802711B0 (16 lis@ha/addi@l pairs,
   owner game/data_80267B60_rodata.s) keeps @ha/@l on the array extern
   (rows 2185/2198). The 34 bl targets (32 game fns + libc strlen/strncpy)
   read extern void decls. All other labels read named-external through
   dtk's auto bands.
*/

extern void fn_800C42D8(...);
extern void fn_800C8CB4(...);
extern void fn_800C8D58(...);
extern void fn_800C8EFC(...);
extern void fn_800C8F70(...);
extern void fn_800C908C(...);
extern void fn_800C9120(...);
extern void fn_800C91EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void fn_800CA18C(...);
extern void fn_800D6FA4(...);
extern void fn_800DBB58(...);
extern void fn_800DBB74(...);
extern void fn_800DBBC8(...);
extern void fn_800DC3B8(...);
extern void fn_800E7B80(...);
extern void fn_800E7F60(...);
extern void fn_800E8FE8(...);
extern void fn_800E9018(...);
extern void fn_801086CC(...);
extern void fn_8011C64C(...);
extern void fn_8011C674(...);
extern void fn_8011C9A8(...);
extern void fn_8011C9EC(...);
extern void fn_8011CA3C(...);
extern void fn_801513A0(...);
extern void fn_80202300(...);
extern void fn_802029C4(...);
extern void strlen(...);
extern void strncpy(...);

extern unsigned char lbl_802711B0[];
extern int lbl_80367240;
extern int lbl_80367898;
extern int lbl_803678C0;
extern int lbl_803679C8;
extern int lbl_80367A50;
extern int lbl_80367BA0;
extern float lbl_80369E30;
extern float lbl_80369E34;
extern float lbl_80369E38;
extern float lbl_80369E3C;
extern float lbl_80369E40;
extern float lbl_80369E44;
extern float lbl_80369E48;
extern float lbl_80369E4C;
extern double lbl_80369E50;

asm void fn_800D8030(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stfd f31, 0x120(r1)
    psq_st f31, 0x128(r1), 0, 0
    stfd f30, 0x110(r1)
    psq_st f30, 0x118(r1), 0, 0
    stfd f29, 0x100(r1)
    psq_st f29, 0x108(r1), 0, 0
    stfd f28, 0xf0(r1)
    psq_st f28, 0xf8(r1), 0, 0
    stfd f27, 0xe0(r1)
    psq_st f27, 0xe8(r1), 0, 0
    stfd f26, 0xd0(r1)
    psq_st f26, 0xd8(r1), 0, 0
    stfd f25, 0xc0(r1)
    psq_st f25, 0xc8(r1), 0, 0
    stfd f24, 0xb0(r1)
    psq_st f24, 0xb8(r1), 0, 0
    stfd f23, 0xa0(r1)
    psq_st f23, 0xa8(r1), 0, 0
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    stw r29, 0x94(r1)
    lwz r4, lbl_80367240(r0)
    mr r30, r3
    lfs f25, lbl_80369E30(r0)
    lwz r31, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r31
    and r29, r31, r0
    rlwinm. r0, r29, 0, 21, 21
    beq LD80e8
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0xeb
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r30, 0x7c
    addi r4, r4, 0xeb
    bl fn_800C96F8
    lwz r3, 0x4(r30)
    addi r4, r30, 0x7c
    bl fn_800E7B80
    LD80e8:
    rlwinm. r0, r29, 0, 20, 20
    beq LD8124
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0xf0
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r30, 0x7c
    addi r4, r4, 0xf0
    bl fn_800C96F8
    lwz r3, 0x4(r30)
    addi r4, r30, 0x7c
    bl fn_800E7B80
    LD8124:
    lwz r3, 0x4(r30)
    addi r4, r30, 0x7c
    bl fn_800E7F60
    mr r0, r3
    addi r3, r1, 0x20
    mr r30, r0
    mr r4, r30
    bl fn_800DBBC8
    lfs f29, 0x20(r1)
    mr r4, r30
    lfs f30, 0x24(r1)
    addi r3, r1, 0x14
    lfs f31, 0x28(r1)
    bl fn_800DBB58
    lfs f23, 0x14(r1)
    mr r4, r30
    lfs f24, 0x1c(r1)
    addi r3, r1, 0x8
    bl fn_800DBB74
    lfs f0, lbl_80369E34(r0)
    addi r3, r1, 0x38
    stfs f23, 0x2c(r1)
    li r4, 0x59
    lfs f26, 0x8(r1)
    stfs f0, 0x30(r1)
    lfs f27, 0xc(r1)
    stfs f24, 0x34(r1)
    lfs f28, 0x10(r1)
    lfs f1, lbl_80369E38(r0)
    bl fn_80202300
    addi r4, r1, 0x2c
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_802029C4
    rlwinm. r0, r31, 0, 22, 22
    lfs f7, 0x2c(r1)
    lfs f6, 0x34(r1)
    beq LD81c0
    lfs f25, lbl_80369E3C(r0)
    LD81c0:
    lwz r4, lbl_80367240(r0)
    lis r3, 0x4330
    rlwinm. r0, r31, 0, 25, 25
    stw r3, 0x68(r1)
    lwz r4, 0x0(r4)
    stw r3, 0x70(r1)
    lbz r0, 0x3(r4)
    lbz r5, 0x2(r4)
    extsb r0, r0
    lfd f5, lbl_80369E50(r0)
    xoris r4, r0, 0x8000
    stw r3, 0x78(r1)
    extsb r0, r5
    lfs f3, lbl_80369E40(r0)
    stw r4, 0x6c(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x74(r1)
    lfd f1, 0x68(r1)
    lfd f0, 0x70(r1)
    fsubs f2, f1, f5
    stw r0, 0x7c(r1)
    fsubs f1, f0, f5
    lfd f0, 0x78(r1)
    fmuls f4, f23, f2
    stw r0, 0x84(r1)
    fmuls f2, f24, f1
    fsubs f1, f0, f5
    stw r3, 0x80(r1)
    fmadds f29, f4, f3, f29
    lfd f0, 0x80(r1)
    fmadds f31, f2, f3, f31
    fmuls f1, f7, f1
    fsubs f0, f0, f5
    fmadds f29, f1, f3, f29
    fmuls f0, f6, f0
    fmadds f31, f0, f3, f31
    beq LD8260
    lfs f0, lbl_80369E44(r0)
    fmadds f30, f0, f25, f30
    b LD8270
    LD8260:
    rlwinm. r0, r31, 0, 26, 26
    beq LD8270
    lfs f0, lbl_80369E44(r0)
    fnmsubs f30, f0, f25, f30
    LD8270:
    mr r3, r30
    bl fn_800E9018
    rlwinm. r0, r31, 0, 28, 28
    beq LD828c
    lfs f0, lbl_80369E30(r0)
    fsubs f1, f1, f0
    b LD829c
    LD828c:
    rlwinm. r0, r31, 0, 29, 29
    beq LD829c
    lfs f0, lbl_80369E30(r0)
    fadds f1, f1, f0
    LD829c:
    mr r3, r30
    bl fn_800E8FE8
    lwz r3, lbl_80367240(r0)
    lwz r3, 0x0(r3)
    lbz r0, 0x4(r3)
    extsb r0, r0
    cmpwi r0, -0x20
    bge LD82c8
    lfs f0, lbl_80369E30(r0)
    fadds f27, f27, f0
    b LD82d8
    LD82c8:
    cmpwi r0, 0x20
    ble LD82d8
    lfs f0, lbl_80369E48(r0)
    fadds f27, f27, f0
    LD82d8:
    clrrwi. r0, r31, 31
    beq LD82fc
    lfs f1, lbl_80369E48(r0)
    lfs f0, lbl_80369E4C(r0)
    fadds f26, f26, f1
    fcmpo cr0, f26, f0
    bge LD830c
    fmr f26, f0
    b LD830c
    LD82fc:
    rlwinm. r0, r31, 0, 1, 1
    beq LD830c
    lfs f0, lbl_80369E30(r0)
    fadds f26, f26, f0
    LD830c:
    mr r3, r30
    fmr f1, f29
    lwz r12, 0x40(r30)
    fmr f2, f30
    fmr f3, f31
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    mr r3, r30
    fmr f1, f26
    lwz r12, 0x40(r30)
    fmr f2, f27
    fmr f3, f28
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    psq_l f31, 0x128(r1), 0, 0
    lfd f31, 0x120(r1)
    psq_l f30, 0x118(r1), 0, 0
    lfd f30, 0x110(r1)
    psq_l f29, 0x108(r1), 0, 0
    lfd f29, 0x100(r1)
    psq_l f28, 0xf8(r1), 0, 0
    lfd f28, 0xf0(r1)
    psq_l f27, 0xe8(r1), 0, 0
    lfd f27, 0xe0(r1)
    psq_l f26, 0xd8(r1), 0, 0
    lfd f26, 0xd0(r1)
    psq_l f25, 0xc8(r1), 0, 0
    lfd f25, 0xc0(r1)
    psq_l f24, 0xb8(r1), 0, 0
    lfd f24, 0xb0(r1)
    psq_l f23, 0xa8(r1), 0, 0
    lfd f23, 0xa0(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r0, 0x134(r1)
    lwz r29, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_800D83B0(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stw r31, 0xcc(r1)
    stw r30, 0xc8(r1)
    mr r30, r3
    li r3, 0x60
    stw r29, 0xc4(r1)
    mr r29, r4
    stw r28, 0xc0(r1)
    li r28, 0x0
    bl fn_800C42D8
    mr. r31, r3
    beq LD8418
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x34
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0xc
    addi r4, r4, 0xfa
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r29
    addi r5, r1, 0x34
    li r28, 0x1
    bl fn_800C91EC
    mr r31, r3
    LD8418:
    extsb. r0, r28
    beq LD842c
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C9A60
    LD842c:
    li r0, 0x0
    lis r3, lbl_802711B0@ha
    stw r0, 0x50(r1)
    addi r4, r3, lbl_802711B0@l
    addi r3, r1, 0x28
    addi r5, r1, 0x8
    stw r0, 0x44(r1)
    addi r4, r4, 0xff
    stw r0, 0x4c(r1)
    stw r0, 0x54(r1)
    stw r0, 0x50(r1)
    stw r0, 0x40(r1)
    stw r0, 0x48(r1)
    stw r0, 0x44(r1)
    bl fn_800C9ABC
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x78
    addi r4, r4, lbl_802711B0@l
    li r5, 0x20
    addi r4, r4, 0x105
    bl strncpy
    lwz r12, 0x78(r1)
    mr r3, r31
    lwz r11, 0x7c(r1)
    addi r4, r1, 0x28
    lwz r10, 0x80(r1)
    addi r5, r1, 0x98
    lwz r9, 0x84(r1)
    lwz r8, 0x88(r1)
    lwz r7, 0x8c(r1)
    lwz r6, 0x90(r1)
    lwz r0, 0x94(r1)
    stw r12, 0x98(r1)
    stw r11, 0x9c(r1)
    stw r10, 0xa0(r1)
    stw r9, 0xa4(r1)
    stw r8, 0xa8(r1)
    stw r7, 0xac(r1)
    stw r6, 0xb0(r1)
    stw r0, 0xb4(r1)
    bl fn_800C908C
    addi r3, r1, 0x28
    li r4, -0x1
    bl fn_800C9A60
    addi r29, r1, 0x58
    b LD8578
    LD84e4:
    mr r4, r31
    addi r3, r1, 0x1c
    bl fn_800C8CB4
    addi r3, r1, 0x4c
    addi r4, r1, 0x1c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0x58
    bl fn_800C8D58
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x40
    bl fn_800C96F8
    addi r3, r1, 0x10
    addi r4, r1, 0x4c
    bl fn_800C9B6C
    lwz r3, lbl_80367BA0(r0)
    addi r4, r1, 0x10
    bl fn_801513A0
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x68(r30)
    addi r3, r30, 0x64
    lwz r4, 0x6c(r30)
    addi r6, r1, 0x40
    mulli r0, r0, 0xc
    li r5, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    LD8578:
    mr r3, r31
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LD84e4
    mr r3, r31
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x40
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x4c
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0xd4(r1)
    lwz r31, 0xcc(r1)
    lwz r30, 0xc8(r1)
    lwz r29, 0xc4(r1)
    lwz r28, 0xc0(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_800D85CC(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stw r31, 0x13c(r1)
    stw r30, 0x138(r1)
    mr r30, r3
    li r3, 0x60
    stw r29, 0x134(r1)
    mr r29, r4
    stw r28, 0x130(r1)
    li r28, 0x0
    bl fn_800C42D8
    mr. r31, r3
    beq LD8634
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x10
    addi r4, r4, 0xfa
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r29
    addi r5, r1, 0x44
    li r28, 0x1
    bl fn_800C91EC
    mr r31, r3
    LD8634:
    extsb. r0, r28
    beq LD8648
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    LD8648:
    li r0, 0x0
    lis r3, lbl_802711B0@ha
    stw r0, 0x60(r1)
    addi r4, r3, lbl_802711B0@l
    addi r3, r1, 0x38
    addi r5, r1, 0xc
    stw r0, 0x54(r1)
    addi r4, r4, 0xff
    stw r0, 0x5c(r1)
    stw r0, 0x64(r1)
    stw r0, 0x60(r1)
    stw r0, 0x50(r1)
    stw r0, 0x58(r1)
    stw r0, 0x54(r1)
    bl fn_800C9ABC
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0xe8
    addi r4, r4, lbl_802711B0@l
    li r5, 0x20
    addi r4, r4, 0x110
    bl strncpy
    lwz r12, 0xe8(r1)
    mr r3, r31
    lwz r11, 0xec(r1)
    addi r4, r1, 0x38
    lwz r10, 0xf0(r1)
    addi r5, r1, 0x108
    lwz r9, 0xf4(r1)
    lwz r8, 0xf8(r1)
    lwz r7, 0xfc(r1)
    lwz r6, 0x100(r1)
    lwz r0, 0x104(r1)
    stw r12, 0x108(r1)
    stw r11, 0x10c(r1)
    stw r10, 0x110(r1)
    stw r9, 0x114(r1)
    stw r8, 0x118(r1)
    stw r7, 0x11c(r1)
    stw r6, 0x120(r1)
    stw r0, 0x124(r1)
    bl fn_800C908C
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    addi r29, r1, 0xc8
    b LD877c
    LD8700:
    mr r4, r31
    addi r3, r1, 0x2c
    bl fn_800C8CB4
    addi r3, r1, 0x5c
    addi r4, r1, 0x2c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0xc8
    bl fn_800C8D58
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x50
    bl fn_800C96F8
    lwz r3, lbl_80367A50(r0)
    addi r4, r1, 0x5c
    bl fn_8011C674
    lwz r0, 0x50(r30)
    addi r3, r30, 0x4c
    lwz r4, 0x54(r30)
    addi r6, r1, 0x50
    mulli r0, r0, 0xc
    li r5, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    LD877c:
    mr r3, r31
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LD8700
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x20
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0xff
    bl fn_800C9ABC
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x88
    addi r4, r4, lbl_802711B0@l
    li r5, 0x20
    addi r4, r4, 0x11c
    bl strncpy
    lwz r12, 0x88(r1)
    mr r3, r31
    lwz r11, 0x8c(r1)
    addi r4, r1, 0x20
    lwz r10, 0x90(r1)
    addi r5, r1, 0xa8
    lwz r9, 0x94(r1)
    lwz r8, 0x98(r1)
    lwz r7, 0x9c(r1)
    lwz r6, 0xa0(r1)
    lwz r0, 0xa4(r1)
    stw r12, 0xa8(r1)
    stw r11, 0xac(r1)
    stw r10, 0xb0(r1)
    stw r9, 0xb4(r1)
    stw r8, 0xb8(r1)
    stw r7, 0xbc(r1)
    stw r6, 0xc0(r1)
    stw r0, 0xc4(r1)
    bl fn_800C908C
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    addi r29, r1, 0x68
    b LD889c
    LD8820:
    mr r4, r31
    addi r3, r1, 0x14
    bl fn_800C8CB4
    addi r3, r1, 0x5c
    addi r4, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0x68
    bl fn_800C8D58
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x50
    bl fn_800C96F8
    lwz r3, lbl_80367A50(r0)
    addi r4, r1, 0x5c
    bl fn_8011C64C
    lwz r0, 0x5c(r30)
    addi r3, r30, 0x58
    lwz r4, 0x60(r30)
    addi r6, r1, 0x50
    mulli r0, r0, 0xc
    li r5, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    LD889c:
    mr r3, r31
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LD8820
    lwz r3, lbl_80367A50(r0)
    lwz r3, 0x424(r3)
    bl fn_8011C9EC
    lwz r5, lbl_803678C0(r0)
    mr r4, r3
    lwz r3, 0x448(r5)
    bl fn_8011CA3C
    lwz r3, lbl_80367A50(r0)
    lwz r3, 0x428(r3)
    bl fn_8011C9EC
    lwz r5, lbl_803678C0(r0)
    mr r4, r3
    lwz r3, 0x450(r5)
    bl fn_8011CA3C
    mr r3, r31
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x144(r1)
    lwz r31, 0x13c(r1)
    lwz r30, 0x138(r1)
    lwz r29, 0x134(r1)
    lwz r28, 0x130(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}

asm void fn_800D8928(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr r30, r4
    stw r29, 0x74(r1)
    mr r29, r3
    li r3, 0x60
    stw r28, 0x70(r1)
    li r28, 0x0
    bl fn_800C42D8
    mr. r31, r3
    beq LD8990
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0xfa
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r30
    addi r5, r1, 0x24
    li r28, 0x1
    bl fn_800C91EC
    mr r31, r3
    LD8990:
    extsb. r0, r28
    beq LD89a4
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    LD89a4:
    li r0, 0x0
    mr r3, r31
    stw r0, 0x40(r1)
    li r4, 0x0
    stw r0, 0x34(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    stw r0, 0x30(r1)
    stw r0, 0x38(r1)
    stw r0, 0x34(r1)
    bl fn_800C8F70
    addi r30, r1, 0x48
    LD89d8:
    mr r4, r31
    addi r3, r1, 0x18
    bl fn_800C8CB4
    addi r3, r1, 0x3c
    addi r4, r1, 0x18
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0x48
    bl fn_800C8D58
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0x30
    bl fn_800C96F8
    addi r3, r1, 0xc
    addi r4, r1, 0x3c
    bl fn_800C9B6C
    lwz r3, lbl_803679C8(r0)
    addi r4, r1, 0xc
    bl fn_801086CC
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x44(r29)
    addi r3, r29, 0x40
    lwz r4, 0x48(r29)
    addi r6, r1, 0x30
    mulli r0, r0, 0xc
    li r5, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    mr r3, r31
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LD89d8
    lwz r3, lbl_803679C8(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3B8
    lwz r5, lbl_803678C0(r0)
    mr r4, r3
    lwz r3, 0x43c(r5)
    bl fn_8011CA3C
    lwz r3, lbl_803679C8(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3B8
    lwz r5, lbl_803678C0(r0)
    mr r4, r3
    lwz r3, 0x440(r5)
    bl fn_8011CA3C
    lwz r3, lbl_803679C8(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3B8
    lwz r5, lbl_803678C0(r0)
    mr r4, r3
    lwz r3, 0x444(r5)
    bl fn_8011CA3C
    mr r3, r31
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    lwz r28, 0x70(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800D8B14(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    mr r30, r3
    li r3, 0x60
    stw r29, 0x94(r1)
    mr r29, r4
    stw r28, 0x90(r1)
    li r28, 0x0
    bl fn_800C42D8
    mr. r31, r3
    beq LD8b7c
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x10
    addi r4, r4, 0xfa
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r29
    addi r5, r1, 0x44
    li r28, 0x1
    bl fn_800C91EC
    mr r31, r3
    LD8b7c:
    extsb. r0, r28
    beq LD8b90
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    LD8b90:
    li r0, 0x0
    mr r3, r31
    stw r0, 0x60(r1)
    li r4, 0x0
    stw r0, 0x54(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x64(r1)
    stw r0, 0x60(r1)
    stw r0, 0x50(r1)
    stw r0, 0x58(r1)
    stw r0, 0x54(r1)
    bl fn_800C8F70
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x124
    bl fn_800C9ABC
    lwz r3, lbl_80367898(r0)
    addi r4, r1, 0x38
    bl fn_800D6FA4
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x129
    bl fn_800C9ABC
    lwz r0, 0x38(r30)
    addi r3, r30, 0x34
    lwz r4, 0x3c(r30)
    addi r6, r1, 0x2c
    mulli r0, r0, 0xc
    li r5, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    addi r29, r1, 0x68
    LD8c38:
    mr r4, r31
    addi r3, r1, 0x20
    bl fn_800C8CB4
    addi r3, r1, 0x5c
    addi r4, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0x68
    bl fn_800C8D58
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x50
    bl fn_800C96F8
    addi r3, r1, 0x14
    addi r4, r1, 0x5c
    bl fn_800C9B6C
    lwz r3, lbl_80367898(r0)
    addi r4, r1, 0x14
    bl fn_800D6FA4
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x38(r30)
    addi r3, r30, 0x34
    lwz r4, 0x3c(r30)
    addi r6, r1, 0x50
    mulli r0, r0, 0xc
    li r5, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    mr r3, r31
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LD8c38
    lwz r3, lbl_80367898(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3B8
    lwz r5, lbl_803678C0(r0)
    mr r4, r3
    lwz r3, 0x424(r5)
    bl fn_8011CA3C
    lwz r3, lbl_80367898(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3B8
    lwz r5, lbl_803678C0(r0)
    mr r4, r3
    lwz r3, 0x428(r5)
    bl fn_8011CA3C
    lwz r3, lbl_80367898(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3B8
    lwz r5, lbl_803678C0(r0)
    mr r4, r3
    lwz r3, 0x42c(r5)
    bl fn_8011CA3C
    lwz r3, lbl_803678C0(r0)
    li r4, 0x1
    lwz r3, 0x424(r3)
    bl fn_8011C9A8
    lwz r3, lbl_803678C0(r0)
    li r4, 0x1
    lwz r3, 0x428(r3)
    bl fn_8011C9A8
    mr r3, r31
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    lwz r28, 0x90(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
