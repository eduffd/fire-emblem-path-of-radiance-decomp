/* game/map_8002D46C.s whole-unit conversion (FIED-22 wave-23 lane Q84,
   COORDINATION row FIED-22-Q84).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 19 fns / 1,143 instructions /
   64 local labels, .text 0x8002D46C-0x8002E648 (4,572B).
   The unit is dance-bearing in fn_8002D648 (site at 0x8002D6B4),
   fn_8002E444 (site at 0x8002E4B4) and fn_8002E510 (site at 0x8002E558):
   each site is 1 lis 0x4330 + 1 lfd lbl_80368DE0 bias read + 2 xoris 0x8000
   + 2 fsubs (3 lis 0x4330, 6 xoris 0x8000, 3 lfd bias reads, 6 fsubs
   total), every dance site a register op, so standing order 22 dissolves
   per the Q4/Q8/Q48-Q82 precedent chain (gutil_80068550 row 2371 /
   monster_80135084 row 2370 newest): dance sites transcribe verbatim
   (lis 0x4330 numeric), no .s band carve. The bias reads spell a
   named-external double scalar lbl_80368DE0 from the tree-owned sdata2
   word (data_80368DE0.c, strtold.c row 2287 recipe), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 18 sda21 sites over 8 labels spell named-external width-typed
   scalars typed from symbols.txt: 3 lfd doubles lbl_80368DE0 (sdata2 8B
   data:double); 5 stw/lwz ints lbl_80367250 (3 stw + 2 lwz) and 4
   stw/lwz ints lbl_80367254 (3 stw + 1 lwz) (sbss data:4byte, no
   definitions per row 2176); 1 lbz char lbl_80367289 and 3 stb chars
   lbl_80367AEC/AEE/AF6
   (sbss data:byte); the 2 li-immediate sites lbl_803682F0 (sbss, word)
   spell la rX, LBL (row 2185). The 104 lis@ha / 103 addi@l pairs plus one
   lwz lbl_802CA264@l(r3) site over 10 labels keep @ha/@l relocs verbatim
   on unsigned char[] externs (rows 2185/2198). The 142 bl sites over 64
   fn_ targets plus libc strstr x6 / strcmp x1 (all out-of-unit) go extern
   void decls. The 1 mtctr/bctrl vtable dispatch site transcribes free
   (row 2236); 1 crclr cr1eq spells crxor 6, 6, 6 (row 2195); no
   jumptables/psq/lwzu/nops/48 00 00 04 scheduler fillers (row-2338 wall
   not hit, extra_cflags not needed). All 64 local .L_ labels are defined
   in-unit and spell L+last-5-hex; label census scanned all symbol forms
   (only fn_/lbl_/.L_ present, no __files-form externs; Q5 lesson).
*/

extern void fn_800056CC(...);
extern void fn_80006220(...);
extern void fn_8000BCA4(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80015320(...);
extern void fn_80015680(...);
extern void fn_80015D54(...);
extern void fn_80016180(...);
extern void fn_800163F8(...);
extern void fn_80016498(...);
extern void fn_80016BDC(...);
extern void fn_80016C58(...);
extern void fn_800187F0(...);
extern void fn_80018F08(...);
extern void fn_8001F4CC(...);
extern void fn_8002297C(...);
extern void fn_800381EC(...);
extern void fn_8003B2D0(...);
extern void fn_8003BBD4(...);
extern void fn_8003C1B4(...);
extern void fn_8003D68C(...);
extern void fn_8003EA24(...);
extern void fn_8003F87C(...);
extern void fn_8003FCCC(...);
extern void fn_80050F64(...);
extern void fn_8005C144(...);
extern void fn_8005C7C8(...);
extern void fn_8005C84C(...);
extern void fn_800AE3DC(...);
extern void fn_800BDD08(...);
extern void fn_800C1060(...);
extern void fn_800C469C(...);
extern void fn_800C4B8C(...);
extern void fn_800C50FC(...);
extern void fn_800C52C8(...);
extern void fn_80104410(...);
extern void fn_80105BC0(...);
extern void fn_80146AE4(...);
extern void fn_80146AF0(...);
extern void fn_80146BE4(...);
extern void fn_80146C94(...);
extern void fn_80147188(...);
extern void fn_801481CC(...);
extern void fn_8014832C(...);
extern void fn_8014876C(...);
extern void fn_801487D0(...);
extern void fn_80148888(...);
extern void fn_80148980(...);
extern void fn_8014C798(...);
extern void fn_8014C7C0(...);
extern void fn_8014CA54(...);
extern void fn_8014CBD8(...);
extern void fn_8014D2B0(...);
extern void fn_8014D8FC(...);
extern void fn_8014DA88(...);
extern void fn_80166228(...);
extern void fn_80166258(...);
extern void fn_801E2594(...);
extern void fn_801E3400(...);
extern void fn_801E379C(...);
extern void strcmp(...);
extern void strstr(...);

extern unsigned char lbl_80269210[];
extern unsigned char lbl_80284E30[];
extern unsigned char lbl_80284E5C[];
extern unsigned char lbl_80284E78[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80331FB8[];
extern int lbl_80367250;
extern int lbl_80367254;
extern char lbl_80367289;
extern char lbl_80367AEC;
extern char lbl_80367AEE;
extern char lbl_80367AF6;
extern int lbl_803682F0;
extern double lbl_80368DE0;

asm void fn_8002D46C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C52C8
    lis r4, lbl_80269210@ha
    addi r5, r4, lbl_80269210@l
    mr r4, r3
    addi r3, r5, 0x16c
    bl fn_800C50FC
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x176
    bl fn_800C469C
    bl fn_80016498
    bl fn_80015D54
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D4B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x17f
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L2d4f0
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x17f
    bl fn_8005C7C8
    L2d4f0:
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x198
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L2d51c
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x198
    bl fn_8005C7C8
    L2d51c:
    bl fn_80166228
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1af
    bl fn_8005C7C8
    bl fn_800C4B8C
    bl fn_800C4B8C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D548(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80269210@ha
    lis r4, 0x18
    addi r3, r3, lbl_80269210@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x176
    bl fn_800C50FC
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r3, 0x10(r3)
    bl fn_80166258
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x198
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L2d5a8
    lis r3, lbl_80269210@ha
    li r4, 0x8
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x198
    bl fn_8003F87C
    L2d5a8:
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x17f
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L2d5d4
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x17f
    bl fn_8003FCCC
    L2d5d4:
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1af
    bl fn_8005C84C
    bl fn_80050F64
    bl fn_800C52C8
    lis r4, lbl_80269210@ha
    addi r5, r4, lbl_80269210@l
    mr r4, r3
    addi r3, r5, 0x16c
    bl fn_800C50FC
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x176
    bl fn_800C469C
    bl fn_80016498
    bl fn_80015D54
    bl fn_80018F08
    bl fn_800C52C8
    lis r4, lbl_80269210@ha
    addi r5, r4, lbl_80269210@l
    mr r4, r3
    addi r3, r5, 0x1bf
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D648(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80284E78@ha
    mr r4, r3
    stw r0, 0x24(r1)
    addi r3, r5, lbl_80284E78@l
    stw r31, 0x1c(r1)
    bl fn_8000CAA0
    li r4, 0x4
    mr r31, r3
    bl fn_8000C070
    lis r3, lbl_80284E30@ha
    mr r4, r31
    addi r3, r3, lbl_80284E30@l
    bl fn_8000CAF0
    li r3, 0x10
    bl fn_80006220
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r4, r3, 0x504
    bl fn_8014C7C0
    la r3, lbl_803682F0
    lwz r3, 0x4(r3)
    bl fn_801E379C
    la r3, lbl_803682F0
    bl fn_801E2594
    lis r3, lbl_80330708@ha
    lis r4, 0x4330
    addi r3, r3, lbl_80330708@l
    stw r4, 0x8(r1)
    lbz r5, 0x52(r3)
    lbz r0, 0x53(r3)
    extsb r5, r5
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_80368DE0(r0)
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    bl fn_800187F0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014C798
    bl fn_800163F8
    bl fn_80016180
    bl fn_800187F0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002D72C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80284E78@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80284E78@l
    bl fn_8000CAA0
    lis r5, lbl_80284E30@ha
    mr r4, r3
    addi r3, r5, lbl_80284E30@l
    bl fn_8000CAF0
    lis r5, lbl_80284E5C@ha
    mr r4, r3
    addi r3, r5, lbl_80284E5C@l
    bl fn_8000CAA0
    li r3, 0x10
    bl fn_80006220
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D780(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80284E78@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80284E78@l
    bl fn_8000C0C0
    clrlwi r4, r31, 24
    bl fn_8000C070
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D7BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802CA518@l
    bl fn_8002297C
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L2d808
    li r4, 0x0
    L2d808:
    clrlwi. r0, r4, 24
    beq L2d818
    mr r3, r31
    bl fn_800C1060
    L2d818:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D82C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80146AF0
    li r0, 0x0
    stw r0, lbl_80367254(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D854(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80269210@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80269210@l
    addi r3, r3, 0x1e3
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d910
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1f1
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d910
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1ff
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d910
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x20d
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d910
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x21b
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d910
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x22b
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    beq L2d918
    L2d910:
    li r0, 0x1
    b L2d91c
    L2d918:
    li r0, 0x0
    L2d91c:
    clrlwi. r0, r0, 24
    bne L2d92c
    mr r3, r31
    bl fn_8000C188
    L2d92c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D940(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80269210@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80269210@l
    addi r3, r3, 0x1e3
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d9fc
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1f1
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d9fc
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1ff
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d9fc
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x20d
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d9fc
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x21b
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2d9fc
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x22b
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    beq L2da04
    L2d9fc:
    li r0, 0x1
    b L2da08
    L2da04:
    li r0, 0x0
    L2da08:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bne L2da1c
    mr r3, r31
    bl fn_8000C188
    L2da1c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002DA30(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80330708@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8014D8FC
    mr r31, r3
    bl fn_80146AE4
    clrlwi. r0, r3, 24
    beq L2dae0
    lis r3, lbl_80269210@ha
    li r4, 0x190
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1e3
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    li r4, 0x190
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1f1
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    li r4, 0x190
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1ff
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    li r4, 0x190
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x20d
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    li r4, 0x190
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x21b
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    li r4, 0x190
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x22b
    bl fn_801481CC
    b L2de98
    L2dae0:
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x23b
    bl fn_8000BCA4
    cmplwi r3, 0x0
    beq L2db10
    lis r3, lbl_80269210@ha
    li r0, 0xa
    addi r3, r3, lbl_80269210@l
    stw r0, lbl_80367254(r0)
    addi r29, r3, 0x246
    b L2dc68
    L2db10:
    lwz r3, lbl_80367254(r0)
    cmpwi r3, 0x0
    ble L2db28
    subi r0, r3, 0x1
    stw r0, lbl_80367254(r0)
    b L2de98
    L2db28:
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0xc
    bl fn_80015680
    cmpwi r3, 0x1
    bge L2dc54
    lbz r0, 0x3c(r31)
    cmpwi r0, 0x1
    beq L2dc54
    cmpwi r0, 0x9
    blt L2db5c
    cmpwi r0, 0x1f
    ble L2dc54
    L2db5c:
    cmpwi r0, 0x33
    beq L2dc54
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA54
    lis r4, lbl_80269210@ha
    addi r4, r4, lbl_80269210@l
    addi r4, r4, 0x251
    bl strstr
    cmplwi r3, 0x0
    bne L2dc54
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA54
    lis r4, lbl_80269210@ha
    addi r4, r4, lbl_80269210@l
    addi r4, r4, 0x251
    bl strstr
    cmplwi r3, 0x0
    bne L2dc54
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA54
    lis r4, lbl_80269210@ha
    addi r4, r4, lbl_80269210@l
    addi r4, r4, 0x256
    bl strstr
    cmplwi r3, 0x0
    bne L2dc54
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA54
    lis r4, lbl_80269210@ha
    addi r4, r4, lbl_80269210@l
    addi r4, r4, 0x256
    bl strstr
    cmplwi r3, 0x0
    bne L2dc54
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA54
    lis r4, lbl_80269210@ha
    addi r4, r4, lbl_80269210@l
    addi r4, r4, 0x25b
    bl strstr
    cmplwi r3, 0x0
    bne L2dc54
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA54
    lis r4, lbl_80269210@ha
    addi r4, r4, lbl_80269210@l
    addi r4, r4, 0x25b
    bl strstr
    cmplwi r3, 0x0
    beq L2dc5c
    L2dc54:
    lwz r29, 0x10(r31)
    b L2dc68
    L2dc5c:
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r29, r3, 0x260
    L2dc68:
    lis r4, lbl_80330708@ha
    lis r3, lbl_80269210@ha
    addi r5, r4, lbl_80330708@l
    addi r4, r3, lbl_80269210@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x26d
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    bne L2dd24
    lis r3, lbl_8032FF08@ha
    li r31, 0x0
    addi r30, r3, lbl_8032FF08@l
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq L2dcc4
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L2dcc4
    li r31, 0x1
    L2dcc4:
    clrlwi. r0, r31, 24
    bne L2dcec
    li r0, 0x0
    mr r4, r29
    stw r0, lbl_80367250(r0)
    li r3, 0x0
    li r5, 0x64
    li r6, 0x1
    bl fn_8014832C
    b L2de98
    L2dcec:
    lwz r3, 0x0(r30)
    mr r4, r29
    lwz r3, 0x0(r3)
    bl strcmp
    cmpwi r3, 0x0
    beq L2dd24
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L2dd24
    mr r3, r30
    li r4, 0x3e8
    bl fn_80148980
    b L2de98
    L2dd24:
    mr r3, r29
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    beq L2de98
    clrlwi r0, r0, 24
    lis r4, lbl_8032FF08@ha
    mulli r5, r0, 0x30
    lis r3, lbl_80269210@ha
    addi r0, r4, lbl_8032FF08@l
    addi r3, r3, lbl_80269210@l
    add r31, r0, r5
    addi r3, r3, 0x1e3
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2ddf4
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1f1
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2ddf4
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1ff
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2ddf4
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x20d
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2ddf4
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x21b
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2ddf4
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x22b
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    beq L2ddfc
    L2ddf4:
    li r0, 0x1
    b L2de00
    L2ddfc:
    li r0, 0x0
    L2de00:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    beq L2de44
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x279
    bl fn_80146BE4
    extsb r0, r3
    cmpwi r0, -0x1
    bne L2de44
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x28a
    bl fn_80146BE4
    extsb r0, r3
    cmpwi r0, -0x1
    beq L2de68
    L2de44:
    lwz r0, lbl_80367250(r0)
    cmpwi r0, 0x0
    bne L2de98
    mr r3, r31
    li r4, 0xc8
    bl fn_80148888
    li r0, 0x1
    stw r0, lbl_80367250(r0)
    b L2de98
    L2de68:
    lwz r0, lbl_80367250(r0)
    cmpwi r0, 0x1
    bne L2de98
    mr r3, r31
    li r4, 0x3e8
    bl fn_801487D0
    mr r3, r31
    li r4, 0x64
    li r5, 0x3e8
    bl fn_8014876C
    li r0, 0x0
    stw r0, lbl_80367250(r0)
    L2de98:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002DEB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80269210@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80269210@l
    mr r4, r31
    addi r3, r3, 0x1e3
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    mr r4, r31
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1f1
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    mr r4, r31
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x1ff
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    mr r4, r31
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x20d
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    mr r4, r31
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x21b
    bl fn_801481CC
    lis r3, lbl_80269210@ha
    mr r4, r31
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x22b
    bl fn_801481CC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002DF54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_80147188
    li r3, 0x64
    li r0, 0x0
    stb r3, lbl_80367AEC(r0)
    stb r3, lbl_80367AEE(r0)
    stb r0, lbl_80367AF6(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002DF8C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x24(r1)
    addi r4, r1, 0x8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_80015320
    li r31, 0x1
    L2dfb4:
    clrlwi. r3, r31, 24
    beq L2dfd4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r30, r0, r4
    b L2dfd8
    L2dfd4:
    li r30, 0x0
    L2dfd8:
    lwz r0, 0x188(r30)
    cmplwi r0, 0x0
    beq L2e07c
    lwz r4, 0x190(r30)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L2e07c
    lwz r3, 0x1a0(r30)
    rlwinm. r0, r3, 0, 30, 30
    beq L2e038
    rlwinm. r0, r3, 0, 11, 11
    bne L2e038
    lwz r29, 0x194(r30)
    mr r3, r30
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    bl fn_8003EA24
    cmplwi r29, 0x0
    beq L2e038
    lwz r0, 0x1a0(r29)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r29)
    L2e038:
    lis r3, 0xff89
    lwz r4, 0x1a0(r30)
    subi r0, r3, 0x3802
    addi r3, r30, 0x1a4
    and r0, r4, r0
    stw r0, 0x1a0(r30)
    bl fn_80104410
    mr r3, r30
    bl fn_8003B2D0
    extsb r4, r3
    mr r3, r30
    bl fn_800381EC
    mr r3, r30
    li r4, 0x0
    bl fn_8003BBD4
    mr r3, r30
    bl fn_8003C1B4
    L2e07c:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L2dfb4
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x3c4
    bl fn_8014DA88
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    li r0, 0x0
    sth r4, 0x12(r3)
    stb r0, 0x11(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002E0D0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    addi r31, r3, lbl_80330708@l
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lbz r0, 0x9f(r31)
    extrwi. r0, r0, 1, 28
    beq L2e10c
    li r3, 0x20
    bl fn_80006220
    b L2e3e8
    L2e10c:
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1c
    bne L2e24c
    addi r4, r1, 0x8
    li r3, 0x4
    bl fn_80015320
    li r30, 0x1
    L2e128:
    clrlwi. r3, r30, 24
    beq L2e148
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r29, r0, r4
    b L2e14c
    L2e148:
    li r29, 0x0
    L2e14c:
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L2e1f0
    lwz r4, 0x190(r29)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L2e1f0
    lwz r3, 0x1a0(r29)
    rlwinm. r0, r3, 0, 30, 30
    beq L2e1ac
    rlwinm. r0, r3, 0, 11, 11
    bne L2e1ac
    lwz r28, 0x194(r29)
    mr r3, r29
    lbz r4, 0x19e(r29)
    lbz r5, 0x19f(r29)
    bl fn_8003EA24
    cmplwi r28, 0x0
    beq L2e1ac
    lwz r0, 0x1a0(r28)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r28)
    L2e1ac:
    lis r3, 0xff89
    lwz r4, 0x1a0(r29)
    subi r0, r3, 0x3802
    addi r3, r29, 0x1a4
    and r0, r4, r0
    stw r0, 0x1a0(r29)
    bl fn_80104410
    mr r3, r29
    bl fn_8003B2D0
    extsb r4, r3
    mr r3, r29
    bl fn_800381EC
    mr r3, r29
    li r4, 0x0
    bl fn_8003BBD4
    mr r3, r29
    bl fn_8003C1B4
    L2e1f0:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L2e128
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x3c4
    bl fn_8014DA88
    lbz r4, 0x10(r31)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    li r6, 0x1
    li r5, 0x0
    addi r0, r4, 0x1
    sth r6, 0x12(r3)
    clrlwi r4, r0, 24
    stb r5, 0x11(r3)
    bl fn_8014D2B0
    lis r3, lbl_80330708@ha
    li r0, 0x4
    addi r3, r3, lbl_80330708@l
    stb r0, 0x54(r3)
    b L2e3e8
    L2e24c:
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0x40(r3)
    b L2e280
    L2e25c:
    lwz r4, 0x1a0(r3)
    lwz r28, 0x180(r3)
    rlwinm. r0, r4, 0, 17, 17
    beq L2e27c
    rlwinm. r0, r4, 0, 15, 15
    beq L2e27c
    li r4, 0x0
    bl fn_8003D68C
    L2e27c:
    mr r3, r28
    L2e280:
    cmplwi r3, 0x0
    bne L2e25c
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x29c
    bl fn_80016BDC
    cmplwi r3, 0x0
    beq L2e2a8
    li r4, 0x0
    bl fn_8003D68C
    L2e2a8:
    addi r4, r1, 0x10
    li r3, 0x4
    bl fn_80015320
    li r30, 0x1
    L2e2b8:
    clrlwi. r3, r30, 24
    beq L2e2d8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r28, r0, r4
    b L2e2dc
    L2e2d8:
    li r28, 0x0
    L2e2dc:
    lwz r0, 0x188(r28)
    cmplwi r0, 0x0
    beq L2e380
    lwz r4, 0x190(r28)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L2e380
    lwz r3, 0x1a0(r28)
    rlwinm. r0, r3, 0, 30, 30
    beq L2e33c
    rlwinm. r0, r3, 0, 11, 11
    bne L2e33c
    lwz r29, 0x194(r28)
    mr r3, r28
    lbz r4, 0x19e(r28)
    lbz r5, 0x19f(r28)
    bl fn_8003EA24
    cmplwi r29, 0x0
    beq L2e33c
    lwz r0, 0x1a0(r29)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r29)
    L2e33c:
    lis r3, 0xff89
    lwz r4, 0x1a0(r28)
    subi r0, r3, 0x3802
    addi r3, r28, 0x1a4
    and r0, r4, r0
    stw r0, 0x1a0(r28)
    bl fn_80104410
    mr r3, r28
    bl fn_8003B2D0
    extsb r4, r3
    mr r3, r28
    bl fn_800381EC
    mr r3, r28
    li r4, 0x0
    bl fn_8003BBD4
    mr r3, r28
    bl fn_8003C1B4
    L2e380:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L2e2b8
    bl fn_80016C58
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x3c4
    bl fn_8014DA88
    lbz r4, 0x10(r31)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r0, r4, 0x1
    clrlwi r4, r0, 24
    bl fn_8014D2B0
    lbz r0, 0x10(r31)
    lis r3, lbl_80330708@ha
    addi r4, r3, lbl_80330708@l
    li r3, 0x4
    cmplwi r0, 0x20
    stb r3, 0x54(r4)
    bne L2e3e8
    lis r3, lbl_80331FB8@ha
    lbz r4, 0x51c(r4)
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E3400
    L2e3e8:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8002E408(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80330708@l
    lbz r0, 0x11(r4)
    add r4, r4, r0
    lbz r0, 0x14(r4)
    cmplwi r0, 0x0
    beq L2e434
    bl fn_800AE3DC
    L2e434:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002E444(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80330708@l
    stw r31, 0x1c(r1)
    lbz r4, 0x11(r3)
    cmplwi r4, 0x0
    bne L2e4fc
    lbz r0, 0x9e(r3)
    extrwi. r0, r0, 1, 25
    bne L2e4fc
    mulli r0, r4, 0xc
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwzx r31, r3, r0
    b L2e4a0
    L2e488:
    addi r3, r31, 0x1bc
    li r4, 0x0
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L2e4a8
    lwz r31, 0x184(r31)
    L2e4a0:
    cmplwi r31, 0x0
    bne L2e488
    L2e4a8:
    cmplwi r31, 0x0
    beq L2e4fc
    lbz r3, 0x19e(r31)
    lis r4, 0x4330
    lbz r0, 0x19f(r31)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_80368DE0(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L2e4fc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002E510(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802CA264@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, lbl_802CA264@l(r3)
    b L2e544
    L2e52c:
    addi r3, r31, 0x1bc
    li r4, 0x0
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L2e54c
    lwz r31, 0x184(r31)
    L2e544:
    cmplwi r31, 0x0
    bne L2e52c
    L2e54c:
    cmplwi r31, 0x0
    beq L2e5a0
    lbz r3, 0x19e(r31)
    lis r4, 0x4330
    lbz r0, 0x19f(r31)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_80368DE0(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L2e5a0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002E5B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    lis r5, lbl_802CA264@ha
    stw r0, 0x24(r1)
    addi r6, r4, lbl_80330708@l
    addi r5, r5, lbl_802CA264@l
    lis r4, lbl_802CA518@ha
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_802CA518@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x11(r6)
    mulli r0, r0, 0xc
    lwzx r5, r5, r0
    b L2e618
    L2e5f8:
    lwz r30, 0x184(r5)
    mr r3, r31
    lbz r4, 0x19e(r5)
    lbz r5, 0x19f(r5)
    bl fn_8001F4CC
    clrlwi. r0, r3, 24
    bne L2e62c
    mr r5, r30
    L2e618:
    cmplwi r5, 0x0
    bne L2e5f8
    mr r3, r29
    li r4, 0x5
    bl fn_8000C070
    L2e62c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
