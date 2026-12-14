/* game/monster_800C15A8.s whole-unit conversion (wave-8 lane fied22-q25).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196 exemplars; monster_80123D1C.c row 2240
   wave-9 precedent) transcribed verbatim from the DOL slice in written DOL
   order, prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products match by
   construction. Dance-free census: zero xoris/roris/lis-0x4330/lfd/stfd/
   stfs/fsubs/frsp/fabs sites; the 11 lfs small-data loads and 14 fmr
   register copies transcribe verbatim. The 3 bctr switch dispatches
   (fn_800C2048 via jumptable_8028D5E0, fn_800C221C via jumptable_8028D6E8/
   D724; tables defined in game/data_8028D40C.s as fn_800C2048/fn_800C221C+off
   entries) keep their lis@ha/addi@l + lwzx + mtctr + bctr spelling on array
   externs (gutil_8006A37C.c / btlanm_8004C148_band.c precedent); the lone
   mtctr+bdnz pair drives the fn_800C19E8 nibble-unroll counted loop and
   transcribes free (row 2236 precedent). The 23 crclr cr1eq sites spell
   crxor 6, 6, 6 (btlanm_8004C148.c / gutil_8005C7C8.c precedent). The sda21
   reads spell named-external scalars: the five .sbss words lbl_80367850
   (stw store), lbl_80367854/858/85C (lwz) and lbl_80367289 (lbz, symbols.txt
   data:byte fallback, the monster_801181F8.c spelling) type int; the sdata2
   floats lbl_80369D28/D44/D48/D4C type float, lbl_80369D20 (lwz-read) types
   int, and lbl_80369D50 (8B per symbols.txt) types double - the lfs reads its
   leading .float -63 and an extern type never reaches codegen. The six
   far-global lis/addi @ha/@l labels (lbl_8026FE18/lbl_8026FDC0 rodata,
   lbl_8031FFD0/lbl_80320030/lbl_80330708/lbl_802CA518 bss) keep their @ha/@l
   relocs verbatim on array externs (rows 2185/2198). The fn-address
   lis@ha/addi@l pair (fn_800C1730, in-unit) and the in-unit bl targets
   fn_800C19E8/fn_800C1BDC read extern void decls with same-TU asm definitions
   (monster_801181F8.c precedent). The GX calls, DCFlushRange and strcmp read
   extern void (...) decls. No li-immediate sda21 sites, no @sda21+disp forms, no bctrl;
   this TU emits no .sdata/.sdata2/.data of its own, shifts no pool, needs no
   home grant.
*/

extern void DCFlushRange(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjLOD(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevKColor(...);
extern void GXSetTevKColorSel(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void fn_800056CC(...);
extern void fn_800062B0(...);
extern void fn_80013B60(...);
extern void fn_800142C0(...);
extern void fn_80015574(...);
extern void fn_80016B7C(...);
extern void fn_80019E8C(...);
extern void fn_80040844(...);
extern void fn_800462FC(...);
extern void fn_80046360(...);
extern void fn_80047AF8(...);
extern void fn_80069D58(...);
extern void fn_80069DBC(...);
extern void fn_80069E18(...);
extern void fn_80069EA8(...);
extern void fn_8006A384(...);
extern void fn_800BDD08(...);
extern void fn_800C1730(...);
extern void fn_800C19E8(...);
extern void fn_800C1BDC(...);
extern void fn_800C4588(...);
extern void fn_800C45B8(...);
extern void fn_800C4638(...);
extern void fn_80201FC4(...);
extern void fn_80202024(...);
extern void fn_80202540(...);
extern void fn_8020293C(...);
extern void strcmp(...);

extern unsigned char jumptable_8028D5E0[];
extern unsigned char jumptable_8028D6E8[];
extern unsigned char jumptable_8028D724[];
extern unsigned char lbl_8026FDC0[];
extern unsigned char lbl_8026FE18[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8031FFD0[];
extern unsigned char lbl_80320030[];
extern unsigned char lbl_80330708[];
extern int lbl_80367289;
extern int lbl_80367850;
extern int lbl_80367854;
extern int lbl_80367858;
extern int lbl_8036785C;
extern int lbl_80369D20;
extern float lbl_80369D28;
extern float lbl_80369D44;
extern float lbl_80369D48;
extern float lbl_80369D4C;
extern double lbl_80369D50;

asm void fn_800C15A8(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lfs f5, lbl_80369D4C(r0)
    stw r0, 0xb4(r1)
    addi r3, r1, 0x38
    lfs f1, lbl_80369D44(r0)
    fmr f6, f5
    stw r31, 0xac(r1)
    fmr f7, f5
    lfs f2, lbl_80369D48(r0)
    fmr f4, f1
    stw r30, 0xa8(r1)
    fmr f3, f2
    stw r29, 0xa4(r1)
    fmr f8, f5
    stw r28, 0xa0(r1)
    bl fn_8020293C
    lfs f1, lbl_80369D50(r0)
    addi r3, r1, 0x68
    lfs f3, lbl_80369D28(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0x8
    bl fn_80201FC4
    addi r4, r1, 0x8
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    bl fn_80069EA8
    mr r31, r3
    bl fn_80069DBC
    mr r30, r3
    bl fn_80069E18
    lwz r0, lbl_8036785C(r0)
    mr r29, r3
    lis r4, lbl_8031FFD0@ha
    slwi r3, r0, 5
    addi r0, r4, lbl_8031FFD0@l
    mr r4, r29
    add r3, r0, r3
    bl GXLoadTexObj
    bl fn_80069D58
    mr r0, r3
    addi r3, r1, 0x8
    mr r28, r0
    li r5, 0x1
    mr r4, r28
    bl GXLoadTexMtxImm
    mr r3, r30
    mr r6, r28
    li r4, 0x1
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r31
    mr r4, r30
    mr r5, r29
    li r6, 0xff
    bl GXSetTevOrder
    mr r3, r31
    li r4, 0xf
    li r5, 0x0
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r31
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    lwz r28, 0xa0(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_800C1730(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    stw r28, 0xa0(r1)
    lbz r0, lbl_80367289(r0)
    cmpwi r0, 0x0
    bne LC1760
    li r3, 0x0
    b LC1964
    LC1760:
    lfs f5, lbl_80369D4C(r0)
    addi r3, r1, 0x3c
    lfs f1, lbl_80369D44(r0)
    lfs f2, lbl_80369D48(r0)
    fmr f6, f5
    fmr f4, f1
    fmr f3, f2
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    lfs f1, lbl_80369D50(r0)
    addi r3, r1, 0x6c
    lfs f3, lbl_80369D28(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0xc
    bl fn_8006A384
    addi r4, r1, 0xc
    addi r3, r1, 0x6c
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xc
    addi r3, r1, 0x3c
    mr r5, r4
    bl fn_80202024
    bl fn_80069EA8
    mr r31, r3
    bl fn_80069DBC
    mr r30, r3
    bl fn_80069E18
    mr r29, r3
    bl fn_80069D58
    lwz r0, lbl_8036785C(r0)
    lis r5, lbl_8031FFD0@ha
    mr r4, r29
    mr r28, r3
    slwi r6, r0, 5
    addi r0, r5, lbl_8031FFD0@l
    add r3, r0, r6
    bl GXLoadTexObj
    mr r4, r28
    addi r3, r1, 0xc
    li r5, 0x1
    bl GXLoadTexMtxImm
    mr r3, r30
    mr r6, r28
    li r4, 0x1
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r31
    mr r4, r30
    mr r5, r29
    li r6, 0x4
    bl GXSetTevOrder
    lbz r0, lbl_80367289(r0)
    cmpwi r0, 0x2
    beq LC18a0
    bge LC185c
    cmpwi r0, 0x1
    bge LC1868
    b LC192c
    LC185c:
    cmpwi r0, 0x4
    bge LC192c
    b LC18d8
    LC1868:
    mr r3, r31
    li r4, 0xf
    li r5, 0x0
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    b LC192c
    LC18a0:
    mr r3, r31
    li r4, 0xd
    li r5, 0xf
    li r6, 0x8
    li r7, 0x0
    bl GXSetTevColorIn
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    b LC192c
    LC18d8:
    lwz r0, lbl_80369D20(r0)
    addi r4, r1, 0x8
    li r3, 0x3
    stw r0, 0x8(r1)
    bl GXSetTevKColor
    mr r3, r31
    li r4, 0xf
    bl GXSetTevKColorSel
    mr r3, r31
    li r4, 0x0
    li r5, 0xe
    li r6, 0x8
    li r7, 0x0
    bl GXSetTevColorIn
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    LC192c:
    mr r3, r31
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x1
    LC1964:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    lwz r28, 0xa0(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_800C1984(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80367289(r0)
    cmplwi r0, 0x0
    bne LC19b4
    bl fn_80040844
    lis r5, fn_800C1730@ha
    li r4, 0x0
    addi r5, r5, fn_800C1730@l
    bl fn_800462FC
    b LC19d8
    LC19b4:
    bl fn_80040844
    lis r4, fn_800C1730@ha
    lis r6, 0x1
    addi r5, r4, fn_800C1730@l
    li r7, 0x0
    addi r8, r6, -0x8000
    li r4, 0x0
    li r6, 0x0
    bl fn_80046360
    LC19d8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C19E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    bne LC1a20
    lwz r0, lbl_8036785C(r0)
    lis r3, lbl_80320030@ha
    addi r3, r3, lbl_80320030@l
    li r4, 0x0
    slwi r0, r0, 2
    li r5, 0x2000
    lwzx r3, r3, r0
    bl fn_800062B0
    b LC1bb0
    LC1a20:
    lwz r0, lbl_8036785C(r0)
    lis r4, lbl_80320030@ha
    addi r4, r4, lbl_80320030@l
    li r9, 0x0
    slwi r0, r0, 2
    li r10, 0x0
    lwzx r8, r4, r0
    b LC1ba4
    LC1a40:
    li r11, 0x0
    b LC1b94
    LC1a48:
    li r0, 0x4
    add r7, r3, r11
    li r12, 0x0
    mtctr r0
    LC1a58:
    lwz r0, lbl_80367858(r0)
    add r6, r10, r12
    slwi r9, r9, 4
    addi r12, r12, 0x1
    mullw r0, r0, r6
    add r6, r10, r12
    add r5, r7, r0
    lbz r4, 0x0(r5)
    extrwi r0, r4, 4, 24
    lbz r4, 0x1(r5)
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    lbz r4, 0x2(r5)
    slwi r9, r9, 4
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    slwi r9, r9, 4
    lbz r4, 0x3(r5)
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    lbz r4, 0x4(r5)
    slwi r9, r9, 4
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    slwi r9, r9, 4
    lbz r4, 0x5(r5)
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    lbz r4, 0x6(r5)
    slwi r9, r9, 4
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    slwi r9, r9, 4
    lbz r4, 0x7(r5)
    or r9, r9, r0
    slwi r9, r9, 4
    extrwi r0, r4, 4, 24
    or r9, r9, r0
    stw r9, 0x0(r8)
    lwz r0, lbl_80367858(r0)
    mullw r0, r0, r6
    add r5, r7, r0
    lbz r4, 0x0(r5)
    slwi r9, r9, 4
    addi r12, r12, 0x1
    extrwi r0, r4, 4, 24
    lbz r4, 0x1(r5)
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    lbz r4, 0x2(r5)
    slwi r9, r9, 4
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    slwi r9, r9, 4
    lbz r4, 0x3(r5)
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    lbz r4, 0x4(r5)
    slwi r9, r9, 4
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    slwi r9, r9, 4
    lbz r4, 0x5(r5)
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    lbz r4, 0x6(r5)
    slwi r9, r9, 4
    or r9, r9, r0
    extrwi r0, r4, 4, 24
    slwi r9, r9, 4
    lbz r4, 0x7(r5)
    or r9, r9, r0
    slwi r9, r9, 4
    extrwi r0, r4, 4, 24
    or r9, r9, r0
    stw r9, 0x4(r8)
    addi r8, r8, 0x8
    bdnz LC1a58
    addi r11, r11, 0x8
    LC1b94:
    lwz r0, lbl_80367858(r0)
    cmpw r11, r0
    blt LC1a48
    addi r10, r10, 0x8
    LC1ba4:
    lwz r0, lbl_80367854(r0)
    cmpw r10, r0
    blt LC1a40
    LC1bb0:
    lwz r0, lbl_8036785C(r0)
    lis r3, lbl_80320030@ha
    addi r3, r3, lbl_80320030@l
    li r4, 0x2000
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl DCFlushRange
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C1BDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, 0x5555
    stw r0, 0x14(r1)
    addi r3, r3, 0x5556
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r4, lbl_8036785C(r0)
    lbz r0, lbl_80367289(r0)
    addi r4, r4, 0x1
    mulhw r3, r3, r4
    cmplwi r0, 0x0
    stw r4, lbl_8036785C(r0)
    srwi r0, r3, 31
    add r0, r3, r0
    mulli r0, r0, 0x3
    subf r0, r0, r4
    stw r0, lbl_8036785C(r0)
    bne LC1c34
    li r3, 0x0
    bl fn_800C19E8
    b LC1e0c
    LC1c34:
    lwz r5, lbl_80367854(r0)
    lis r3, lbl_8026FDC0@ha
    lwz r0, lbl_80367858(r0)
    addi r4, r3, lbl_8026FDC0@l
    neg r3, r5
    li r5, 0x0
    mullw r3, r3, r0
    addi r4, r4, 0x53
    bl fn_800C45B8
    mr r31, r3
    bl fn_80040844
    bl fn_80047AF8
    lbz r0, lbl_80367289(r0)
    clrlwi r30, r3, 24
    li r4, 0x0
    cmpwi r0, 0x2
    beq LC1c94
    bge LC1c9c
    cmpwi r0, 0x1
    bge LC1c88
    b LC1c9c
    LC1c88:
    lis r3, 0x8081
    subi r4, r3, 0x7f80
    b LC1c9c
    LC1c94:
    lis r3, 0x4040
    addi r4, r3, 0x4040
    LC1c9c:
    cmpwi r0, 0x3
    beq LC1d50
    bge LC1dfc
    cmpwi r0, 0x1
    bge LC1cb4
    b LC1dfc
    LC1cb4:
    lwz r5, lbl_80367854(r0)
    mr r3, r31
    lwz r0, lbl_80367858(r0)
    mullw r5, r5, r0
    bl fn_800062B0
    lwz r0, lbl_80367858(r0)
    lis r3, lbl_802CA518@ha
    addi r5, r3, lbl_802CA518@l
    li r8, 0x1
    add r9, r31, r0
    b LC1d3c
    LC1ce0:
    subi r0, r8, 0x1
    li r7, 0x1
    extsb r0, r0
    li r4, 0xff
    slwi r0, r0, 6
    addi r9, r9, 0x1
    add r6, r5, r0
    b LC1d24
    LC1d00:
    subi r0, r7, 0x1
    extsb r3, r0
    addi r0, r3, 0x200d
    lbzx r0, r6, r0
    cmplwi r0, 0x0
    beq LC1d1c
    stb r4, 0x0(r9)
    LC1d1c:
    addi r7, r7, 0x1
    addi r9, r9, 0x1
    LC1d24:
    lwz r3, lbl_80367858(r0)
    subi r0, r3, 0x1
    cmpw r7, r0
    blt LC1d00
    addi r9, r9, 0x1
    addi r8, r8, 0x1
    LC1d3c:
    lwz r3, lbl_80367854(r0)
    subi r0, r3, 0x1
    cmpw r8, r0
    blt LC1ce0
    b LC1dfc
    LC1d50:
    lwz r5, lbl_80367854(r0)
    mr r3, r31
    lwz r0, lbl_80367858(r0)
    li r4, -0x1
    mullw r5, r5, r0
    bl fn_800062B0
    lwz r0, lbl_80367858(r0)
    lis r3, lbl_802CA518@ha
    addi r5, r3, lbl_802CA518@l
    li r7, 0x1
    add r6, r31, r0
    b LC1dec
    LC1d80:
    subi r9, r7, 0x1
    li r8, 0x1
    li r4, 0x0
    addi r6, r6, 0x1
    b LC1dd4
    LC1d94:
    subi r3, r8, 0x1
    cmpw r3, r30
    blt LC1dcc
    cmpw r9, r30
    blt LC1dcc
    lwz r0, 0x0(r5)
    subf r0, r30, r0
    cmpw r3, r0
    bge LC1dcc
    lwz r0, 0x4(r5)
    subf r0, r30, r0
    cmpw r9, r0
    bge LC1dcc
    stb r4, 0x0(r6)
    LC1dcc:
    addi r8, r8, 0x1
    addi r6, r6, 0x1
    LC1dd4:
    lwz r3, lbl_80367858(r0)
    subi r0, r3, 0x1
    cmpw r8, r0
    blt LC1d94
    addi r6, r6, 0x1
    addi r7, r7, 0x1
    LC1dec:
    lwz r3, lbl_80367854(r0)
    subi r0, r3, 0x1
    cmpw r7, r0
    blt LC1d80
    LC1dfc:
    mr r3, r31
    bl fn_800C19E8
    mr r3, r31
    bl fn_800C4588
    LC1e0c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C1E24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x80
    li r7, 0x4000
    stw r0, 0x24(r1)
    li r0, 0x0
    lis r5, lbl_80320030@ha
    lis r4, lbl_8031FFD0@ha
    stw r31, 0x1c(r1)
    lis r3, lbl_8026FDC0@ha
    addi r31, r3, lbl_8026FDC0@l
    stw r30, 0x18(r1)
    addi r30, r5, lbl_80320030@l
    stw r29, 0x14(r1)
    addi r29, r4, lbl_8031FFD0@l
    stw r28, 0x10(r1)
    li r28, 0x0
    stw r7, lbl_80367850(r0)
    stw r6, lbl_80367854(r0)
    stw r6, lbl_80367858(r0)
    stw r0, lbl_8036785C(r0)
    LC1e78:
    addi r4, r31, 0x53
    li r3, 0x2000
    li r5, 0x0
    bl fn_800C4638
    stw r3, 0x0(r30)
    mr r3, r29
    li r5, 0x80
    li r6, 0x80
    lwz r4, 0x0(r30)
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_80369D28(r0)
    mr r3, r29
    li r4, 0x1
    li r5, 0x1
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    lwz r3, 0x0(r30)
    li r4, 0x2000
    bl DCFlushRange
    addi r28, r28, 0x1
    addi r29, r29, 0x20
    cmpwi r28, 0x3
    addi r30, r30, 0x4
    blt LC1e78
    bl fn_800C1BDC
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C1F1C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r27, r3
    mr r28, r4
    li r30, 0x0
    li r26, 0x0
    li r3, 0x0
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    mr r29, r3
    addi r4, r4, lbl_80330708@l
    addi r31, r4, 0xb4
    b LC2028
    LC1f58:
    lbz r0, 0xc(r29)
    cmpwi r0, 0x8
    bne LC201c
    lwz r4, 0x8(r29)
    mr r3, r31
    lha r0, 0x1a(r29)
    lwz r4, 0x24(r4)
    clrlwi r0, r0, 16
    add r4, r4, r0
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    bne LC201c
    lwz r3, 0x8(r29)
    lha r0, 0x14(r29)
    lwz r3, 0x24(r3)
    clrlwi r0, r0, 16
    add r3, r3, r0
    bl fn_80019E8C
    lwz r4, 0x8(r29)
    mr r25, r3
    lha r0, 0x16(r29)
    lwz r3, 0x24(r4)
    clrlwi r0, r0, 16
    add r3, r3, r0
    bl fn_80019E8C
    lwz r4, 0x188(r27)
    cmplw r4, r25
    bne LC1fcc
    b LC1fe4
    LC1fcc:
    lha r0, 0x18(r29)
    cmpwi r0, 0x0
    beq LC201c
    cmplw r4, r3
    bne LC201c
    mr r3, r25
    LC1fe4:
    bl fn_80016B7C
    cmplwi r3, 0x0
    beq LC201c
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq LC201c
    lwz r0, 0x1a0(r3)
    andi. r0, r0, 0xd8
    bne LC201c
    addi r30, r30, 0x1
    stwx r3, r28, r26
    cmpwi r30, 0x4
    addi r26, r26, 0x4
    beq LC2030
    LC201c:
    mr r3, r29
    bl fn_80013B60
    mr r29, r3
    LC2028:
    cmplwi r29, 0x0
    bne LC1f58
    LC2030:
    mr r3, r30
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800C2048(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    li r3, 0x0
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    extsb r29, r28
    addi r4, r4, lbl_80330708@l
    mr r28, r3
    extsb r30, r30
    addi r31, r4, 0xb4
    b LC21f0
    LC2090:
    lbz r0, 0xc(r28)
    cmpwi r0, 0x5
    bne LC21e4
    lha r0, 0x14(r28)
    cmpw r29, r0
    bne LC21e4
    lha r0, 0x16(r28)
    cmpw r30, r0
    bne LC21e4
    lwz r4, 0x8(r28)
    mr r3, r31
    lha r0, 0x1a(r28)
    lwz r4, 0x24(r4)
    clrlwi r0, r0, 16
    add r4, r4, r0
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    bne LC21e4
    lwz r30, 0x4(r28)
    li r29, 0x0
    li r31, 0x1
    b LC21d4
    LC20e8:
    lbz r0, 0x0(r30)
    addi r30, r30, 0x1
    cmplwi r0, 0x41
    bgt LC21d4
    lis r3, jumptable_8028D5E0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028D5E0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r31, 0x0
    b LC21d4
    addi r30, r30, 0x1
    b LC21d4
    addi r30, r30, 0x2
    b LC21d4
    addi r30, r30, 0x4
    b LC21d4
    lbz r29, 0x0(r30)
    addi r30, r30, 0x1
    b LC21d4
    lbz r3, 0x0(r30)
    lbz r0, 0x1(r30)
    addi r30, r30, 0x2
    clrlslwi r3, r3, 24, 8
    add r3, r3, r0
    extsh r29, r3
    b LC21d4
    lbz r4, 0x0(r30)
    lbz r3, 0x2(r30)
    lbz r0, 0x1(r30)
    slwi r29, r4, 24
    clrlslwi r3, r3, 24, 8
    clrlslwi r4, r0, 24, 16
    lbz r0, 0x3(r30)
    add r29, r29, r4
    addi r30, r30, 0x4
    add r29, r29, r3
    add r29, r29, r0
    b LC21d4
    lbz r5, 0x0(r30)
    lis r3, lbl_8026FE18@ha
    lbz r0, 0x1(r30)
    addi r3, r3, lbl_8026FE18@l
    lwz r4, 0x8(r28)
    clrlslwi r5, r5, 24, 8
    add r5, r5, r0
    addi r3, r3, 0x1d
    lwz r4, 0x24(r4)
    extsh r0, r5
    addi r30, r30, 0x3
    add r4, r4, r0
    bl strcmp
    cmpwi r3, 0x0
    bne LC21d4
    lwz r3, 0x8(r28)
    lwz r0, 0x24(r3)
    add r3, r0, r29
    b LC21fc
    LC21d4:
    clrlwi. r0, r31, 24
    bne LC20e8
    li r3, 0x0
    b LC21fc
    LC21e4:
    mr r3, r28
    bl fn_80013B60
    mr r28, r3
    LC21f0:
    cmplwi r28, 0x0
    bne LC2090
    li r3, 0x0
    LC21fc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C221C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_8026FE18@ha
    stw r0, 0x34(r1)
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x29
    stmw r27, 0x1c(r1)
    crxor 6, 6, 6
    bl fn_800056CC
    addi r3, r1, 0xc
    addi r4, r1, 0x8
    bl fn_800142C0
    lis r3, lbl_8026FE18@ha
    li r30, 0x0
    addi r28, r3, lbl_8026FE18@l
    b LC22dc
    LC225c:
    lwz r4, 0xc(r1)
    addi r3, r28, 0x47
    lwz r4, 0x0(r4)
    crxor 6, 6, 6
    bl fn_800056CC
    li r29, 0x0
    b LC22ac
    LC2278:
    addi r3, r28, 0x52
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, 0xc(r1)
    lbz r0, 0xd(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r29, r0
    bge LC22a8
    addi r3, r28, 0x56
    crxor 6, 6, 6
    bl fn_800056CC
    LC22a8:
    addi r29, r29, 0x1
    LC22ac:
    lwz r3, 0xc(r1)
    lbz r0, 0xd(r3)
    extsb r0, r0
    cmpw r29, r0
    blt LC2278
    addi r3, r28, 0x58
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, 0xc(r1)
    addi r30, r30, 0x1
    addi r0, r3, 0x10
    stw r0, 0xc(r1)
    LC22dc:
    lha r0, 0x8(r1)
    cmpw r30, r0
    blt LC225c
    li r30, 0x0
    li r3, 0x0
    bl fn_80013B60
    lis r4, lbl_8026FE18@ha
    mr r29, r3
    addi r31, r4, lbl_8026FE18@l
    b LC270c
    LC2304:
    mr r4, r30
    addi r3, r31, 0x5b
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r4, 0x8(r29)
    cmplwi r4, 0x0
    beq LC233c
    lis r3, lbl_8026FE18@ha
    addi r4, r4, 0x4
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x62
    crxor 6, 6, 6
    bl fn_800056CC
    b LC2350
    LC233c:
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x66
    crxor 6, 6, 6
    bl fn_800056CC
    LC2350:
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LC2374
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x6e
    crxor 6, 6, 6
    bl fn_800056CC
    b LC24d0
    LC2374:
    lbz r3, 0xc(r29)
    extsb. r0, r3
    beq LC24bc
    extsb r0, r3
    cmplwi r0, 0xf
    bgt LC24a4
    lis r3, jumptable_8028D724@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028D724@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x71
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x7a
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x83
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x8c
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x91
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x9b
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xa0
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xa5
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xab
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xb0
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xb9
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xbd
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xc6
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xce
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xd7
    b LC24b0
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xdc
    b LC24b0
    LC24a4:
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xe3
    LC24b0:
    crxor 6, 6, 6
    bl fn_800056CC
    b LC24d0
    LC24bc:
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0xed
    crxor 6, 6, 6
    bl fn_800056CC
    LC24d0:
    addi r3, r31, 0xf3
    crxor 6, 6, 6
    bl fn_800056CC
    lbz r3, 0xc(r29)
    extsb. r0, r3
    beq LC26a0
    extsb r0, r3
    cmplwi r0, 0xe
    bgt LC26f0
    lis r3, jumptable_8028D6E8@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028D6E8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r3, 0x8(r29)
    lis r4, lbl_8026FE18@ha
    addi r5, r4, lbl_8026FE18@l
    lha r0, 0x14(r29)
    lwz r4, 0x24(r3)
    addi r3, r5, 0xf5
    add r4, r4, r0
    crxor 6, 6, 6
    bl fn_800056CC
    b LC26f0
    lha r3, 0x18(r29)
    bl fn_80015574
    lis r4, lbl_8026FE18@ha
    lha r5, 0x16(r29)
    addi r7, r4, lbl_8026FE18@l
    lha r4, 0x14(r29)
    mr r6, r3
    addi r3, r7, 0xfa
    crxor 6, 6, 6
    bl fn_800056CC
    b LC26f0
    lha r3, 0x1c(r29)
    bl fn_80015574
    lwz r4, 0x8(r29)
    lis r5, lbl_8026FE18@ha
    addi r6, r5, lbl_8026FE18@l
    mr r8, r3
    lwz r7, 0x24(r4)
    addi r3, r6, 0x103
    lha r0, 0x1e(r29)
    lha r4, 0x14(r29)
    add r9, r7, r0
    lha r5, 0x16(r29)
    lha r6, 0x18(r29)
    lha r7, 0x1a(r29)
    crxor 6, 6, 6
    bl fn_800056CC
    b LC26f0
    lwz r3, 0x8(r29)
    lis r4, lbl_8026FE18@ha
    addi r4, r4, lbl_8026FE18@l
    lha r0, 0x1a(r29)
    lwz r6, 0x24(r3)
    addi r3, r4, 0x117
    lha r4, 0x14(r29)
    lha r5, 0x16(r29)
    add r7, r6, r0
    lha r6, 0x18(r29)
    crxor 6, 6, 6
    bl fn_800056CC
    b LC26f0
    lha r0, 0x18(r29)
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    cmpwi r0, 0x0
    addi r6, r3, 0x12a
    beq LC25f4
    addi r6, r3, 0x125
    LC25f4:
    lwz r5, 0x8(r29)
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    lha r4, 0x14(r29)
    lwz r7, 0x24(r5)
    addi r3, r3, 0x130
    lha r5, 0x16(r29)
    lha r0, 0x1a(r29)
    add r4, r7, r4
    add r5, r7, r5
    add r7, r7, r0
    crxor 6, 6, 6
    bl fn_800056CC
    b LC26f0
    lis r3, lbl_8026FE18@ha
    lha r0, 0x18(r29)
    addi r3, r3, lbl_8026FE18@l
    lwz r6, 0x8(r29)
    add r4, r3, r0
    lha r5, 0x14(r29)
    lwz r7, 0x24(r6)
    addi r3, r3, 0x142
    lha r0, 0x16(r29)
    lbz r6, 0x152(r4)
    add r4, r7, r5
    add r5, r7, r0
    extsb r6, r6
    crxor 6, 6, 6
    bl fn_800056CC
    b LC26f0
    lwz r5, 0x8(r29)
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    lha r4, 0x14(r29)
    lwz r5, 0x24(r5)
    addi r3, r3, 0x157
    lha r0, 0x16(r29)
    lha r6, 0x18(r29)
    add r4, r5, r4
    add r5, r5, r0
    crxor 6, 6, 6
    bl fn_800056CC
    b LC26f0
    LC26a0:
    lis r3, lbl_8026FE18@ha
    li r27, 0x0
    addi r28, r3, lbl_8026FE18@l
    b LC26e0
    LC26b0:
    addi r3, r28, 0x52
    crxor 6, 6, 6
    bl fn_800056CC
    lbz r0, 0xd(r29)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r27, r0
    bge LC26dc
    addi r3, r28, 0x56
    crxor 6, 6, 6
    bl fn_800056CC
    LC26dc:
    addi r27, r27, 0x1
    LC26e0:
    lbz r0, 0xd(r29)
    extsb r0, r0
    cmpw r27, r0
    blt LC26b0
    LC26f0:
    addi r3, r31, 0x58
    crxor 6, 6, 6
    bl fn_800056CC
    mr r3, r29
    addi r30, r30, 0x1
    bl fn_80013B60
    mr r29, r3
    LC270c:
    cmplwi r29, 0x0
    bne LC2304
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x164
    crxor 6, 6, 6
    bl fn_800056CC
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
