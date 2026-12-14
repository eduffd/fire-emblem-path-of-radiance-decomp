/* game/gutil_800675E8.s whole-unit conversion (FIED-22 wave-9 lane fied22-q30; recipe
   reference 83c9b199 monster_801181F8, sibling gutil_800661A8.c lane Q23,
   ptmf.c row-199 recipe, rows 2175/2185/2195/2198 exemplars). Every fn is a
   nofralloc register-asm function transcribed verbatim from the DOL slice in
   written DOL order, prologue/epilogue/blr included - the scheduler never
   runs over asm-function bodies, so scheduling/register-allocation products
   match by construction. Dance-free census first (standing order 22): zero
   xoris 0x8000 / lis 0x4330 stack-pack / lfd bias-literal / fsubs sites; the
   fneg/fmr/fmuls/fdivs are direct FP ops and no psq quantizer exists, so
   the whole unit converts and no dance residue parks. Zero indirect sites
   (no mtctr/bctrl/bdnz, no jumptables). The 84+7 sda21 reads (lbl_803672F8
   4B sbss, lbl_803672FC 1B sbss) spell named-external scalars (row 2175):
   the lwz/stw word lbl_803672F8 int, the lbz/stb byte lbl_803672FC int the
   same way Q23 declares its byte labels (symbols.txt data:byte falls through
   to the load-head width; sbss needs no definition, row 2176). The 32 lfs
   float reads over 9 sdata2 labels (lbl_80369224/228/230/234/24C/250/254/
   258/25C, defined in game/data_803691A8.c) spell float scalars. The two
   lis@ha/addi@l labels (lbl_8026B720, lbl_8026B768, .rodata) keep their
   relocs verbatim on array externs (rows 2185/2198; defined in
   game/data_80267B60_rodata.s). The 15 bl targets (5 GX + 10 fn_) read
   extern void decls; no li-immediate sda21 sites, no lwzu, no in-unit bl
   targets, no jumptables. This TU emits no .sdata/.sdata2 of its own; all
   labels read named-external through dtk's auto bands.
*/

extern void GXLoadPosMtxImm(...);
extern void GXSetCurrentMtx(...);
extern void GXSetProjection(...);
extern void GXSetScissor(...);
extern void GXSetViewport(...);
extern void fn_800661A8(...);
extern void fn_8006DA64(...);
extern void fn_800C4638(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void fn_802026E4(...);
extern void fn_80202A6C(...);
extern void fn_80202B3C(...);
extern void fn_80202BD4(...);
extern void fn_80202C18(...);

extern unsigned char lbl_8026B720[];
extern unsigned char lbl_8026B768[];
extern int lbl_803672F8;
extern int lbl_803672FC;
extern float lbl_80369224;
extern float lbl_80369228;
extern float lbl_80369230;
extern float lbl_80369234;
extern float lbl_8036924C;
extern float lbl_80369250;
extern float lbl_80369254;
extern float lbl_80369258;
extern float lbl_8036925C;

asm void fn_800675E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    bne L67604
    lwz r31, lbl_803672F8(r0)
    L67604:
    cmplwi r31, 0x0
    beq L676f4
    stw r31, lbl_803672F8(r0)
    cmplwi r31, 0x0
    beq L6765c
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl GXSetScissor
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl GXSetViewport
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl GXSetProjection
    L6765c:
    mr r3, r31
    bl fn_800661A8
    cmplwi r31, 0x0
    mr r3, r31
    bne L67674
    lwz r3, lbl_803672F8(r0)
    L67674:
    cmplwi r3, 0x0
    beq L676e8
    li r0, 0x0
    sth r0, 0x118(r3)
    stw r0, 0x11c(r3)
    stw r0, 0x130(r3)
    stw r0, 0x144(r3)
    stw r0, 0x158(r3)
    stw r0, 0x16c(r3)
    stw r0, 0x120(r3)
    stw r0, 0x134(r3)
    stw r0, 0x148(r3)
    stw r0, 0x15c(r3)
    stw r0, 0x170(r3)
    stw r0, 0x124(r3)
    stw r0, 0x138(r3)
    stw r0, 0x14c(r3)
    stw r0, 0x160(r3)
    stw r0, 0x174(r3)
    stw r0, 0x128(r3)
    stw r0, 0x13c(r3)
    stw r0, 0x150(r3)
    stw r0, 0x164(r3)
    stw r0, 0x178(r3)
    stw r0, 0x12c(r3)
    stw r0, 0x140(r3)
    stw r0, 0x154(r3)
    stw r0, 0x168(r3)
    stw r0, 0x17c(r3)
    L676e8:
    lbz r3, 0x3(r31)
    addi r0, r3, 0x1
    stb r0, 0x3(r31)
    L676f4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80067708(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r27, r4
    mr r28, r5
    mr r26, r3
    mr r29, r6
    lwz r7, lbl_803672F8(r0)
    lhz r4, 0x118(r7)
    lwz r5, 0x114(r7)
    addi r3, r4, 0x1
    clrlslwi r0, r4, 16, 4
    sth r3, 0x118(r7)
    add r31, r5, r0
    lhz r3, 0x118(r7)
    lhz r0, 0x11a(r7)
    cmplw r3, r0
    ble L67768
    lis r3, lbl_8026B768@ha
    li r4, 0x158
    addi r3, r3, lbl_8026B768@l
    addi r5, r3, 0xa
    bl fn_8006DA64
    L67768:
    cmpwi r26, 0x2
    beq L677cc
    bge L67784
    cmpwi r26, 0x0
    beq L677a4
    bge L677b8
    b L677f4
    L67784:
    cmpwi r26, 0x4
    beq L677e0
    bge L677f4
    slwi r3, r27, 2
    lwz r0, lbl_803672F8(r0)
    addi r30, r3, 0x158
    add r30, r0, r30
    b L67808
    L677a4:
    slwi r3, r27, 2
    lwz r0, lbl_803672F8(r0)
    addi r30, r3, 0x11c
    add r30, r0, r30
    b L67808
    L677b8:
    slwi r3, r27, 2
    lwz r0, lbl_803672F8(r0)
    addi r30, r3, 0x130
    add r30, r0, r30
    b L67808
    L677cc:
    slwi r3, r27, 2
    lwz r0, lbl_803672F8(r0)
    addi r30, r3, 0x144
    add r30, r0, r30
    b L67808
    L677e0:
    slwi r3, r27, 2
    lwz r0, lbl_803672F8(r0)
    addi r30, r3, 0x16c
    add r30, r0, r30
    b L67808
    L677f4:
    lis r3, lbl_8026B768@ha
    li r4, 0x161
    addi r3, r3, lbl_8026B768@l
    addi r5, r3, 0x50
    bl fn_8006DA64
    L67808:
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    bne L67828
    stw r3, 0x0(r31)
    stw r31, 0x0(r30)
    b L67838
    b L67828
    L67824:
    mr r3, r0
    L67828:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L67824
    stw r31, 0x0(r3)
    L67838:
    li r0, 0x0
    stw r0, 0x0(r31)
    stw r28, 0x8(r31)
    stw r29, 0xc(r31)
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006785C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r5
    mr r27, r3
    lwz r6, lbl_803672F8(r0)
    lhz r4, 0x118(r6)
    lwz r5, 0x114(r6)
    addi r3, r4, 0x1
    clrlslwi r0, r4, 16, 4
    sth r3, 0x118(r6)
    add r29, r5, r0
    lhz r3, 0x118(r6)
    lhz r0, 0x11a(r6)
    cmplw r3, r0
    ble L678b8
    lis r3, lbl_8026B768@ha
    li r4, 0x158
    addi r3, r3, lbl_8026B768@l
    addi r5, r3, 0xa
    bl fn_8006DA64
    L678b8:
    cmpwi r27, 0x2
    beq L67904
    bge L678d4
    cmpwi r27, 0x0
    beq L678ec
    bge L678f8
    b L6791c
    L678d4:
    cmpwi r27, 0x4
    beq L67910
    bge L6791c
    lwz r3, lbl_803672F8(r0)
    addi r28, r3, 0x160
    b L67930
    L678ec:
    lwz r3, lbl_803672F8(r0)
    addi r28, r3, 0x124
    b L67930
    L678f8:
    lwz r3, lbl_803672F8(r0)
    addi r28, r3, 0x138
    b L67930
    L67904:
    lwz r3, lbl_803672F8(r0)
    addi r28, r3, 0x14c
    b L67930
    L67910:
    lwz r3, lbl_803672F8(r0)
    addi r28, r3, 0x174
    b L67930
    L6791c:
    lis r3, lbl_8026B768@ha
    li r4, 0x161
    addi r3, r3, lbl_8026B768@l
    addi r5, r3, 0x50
    bl fn_8006DA64
    L67930:
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    bne L67950
    stw r3, 0x0(r29)
    stw r29, 0x0(r28)
    b L67960
    b L67950
    L6794c:
    mr r3, r0
    L67950:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L6794c
    stw r29, 0x0(r3)
    L67960:
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r30, 0x8(r29)
    stw r31, 0xc(r29)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80067984(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lfs f3, lbl_80369228(r0)
    li r6, 0x0
    stw r0, 0xb4(r1)
    li r5, 0x260
    lfs f2, lbl_8036924C(r0)
    li r0, 0x1c0
    stw r31, 0xac(r1)
    lfs f1, lbl_80369250(r0)
    lwz r4, lbl_803672F8(r0)
    lfs f0, lbl_80369224(r0)
    stfs f3, 0x4(r4)
    lwz r4, lbl_803672F8(r0)
    stfs f3, 0x8(r4)
    lwz r4, lbl_803672F8(r0)
    stfs f2, 0xc(r4)
    lwz r4, lbl_803672F8(r0)
    stfs f1, 0x10(r4)
    lwz r4, lbl_803672F8(r0)
    stfs f3, 0x14(r4)
    lwz r4, lbl_803672F8(r0)
    stfs f0, 0x18(r4)
    lwz r4, lbl_803672F8(r0)
    sth r6, 0x1c(r4)
    lwz r4, lbl_803672F8(r0)
    sth r6, 0x1e(r4)
    lwz r4, lbl_803672F8(r0)
    sth r5, 0x20(r4)
    lwz r4, lbl_803672F8(r0)
    sth r0, 0x22(r4)
    lbz r4, lbl_803672FC(r0)
    extsb. r0, r4
    beq L67c34
    cmplwi r3, 0x0
    bne L67a18
    lwz r3, lbl_803672F8(r0)
    L67a18:
    cmplwi r3, 0x0
    beq L67c34
    extsb r0, r4
    cmpwi r0, 0x2
    beq L67b58
    bge L67c2c
    cmpwi r0, 0x1
    bge L67a3c
    b L67c2c
    L67a3c:
    cmplwi r3, 0x0
    mr r31, r3
    bne L67a4c
    lwz r31, lbl_803672F8(r0)
    L67a4c:
    cmplwi r31, 0x0
    beq L67c2c
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    neg r4, r0
    addi r0, r4, 0x2
    stb r0, lbl_803672FC(r0)
    lfs f1, 0x18c(r31)
    lfs f2, 0x188(r31)
    lfs f3, 0x180(r31)
    lfs f4, 0x184(r31)
    bl fn_80202A6C
    lhz r0, 0x0(r31)
    addi r3, r1, 0x78
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    bl fn_80201FC4
    addi r3, r1, 0x78
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    lwz r3, lbl_803672F8(r0)
    addi r4, r31, 0xd4
    addi r5, r31, 0xec
    addi r6, r31, 0xe0
    addi r3, r3, 0xa4
    bl fn_802026E4
    lwz r3, lbl_803672F8(r0)
    addi r4, r1, 0x8
    addi r3, r3, 0xa4
    bl fn_80201FF0
    lfs f1, lbl_80369228(r0)
    addi r4, r1, 0x8
    lwz r5, lbl_803672F8(r0)
    lfs f0, lbl_80369224(r0)
    stfs f1, 0x38(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x3c(r1)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    bl fn_80202C18
    cmplwi r31, 0x0
    bne L67b08
    lwz r31, lbl_803672F8(r0)
    L67b08:
    cmplwi r31, 0x0
    beq L67c2c
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl GXSetScissor
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl GXSetViewport
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl GXSetProjection
    b L67c2c
    L67b58:
    cmplwi r3, 0x0
    mr r31, r3
    bne L67b68
    lwz r31, lbl_803672F8(r0)
    L67b68:
    cmplwi r31, 0x0
    beq L67c2c
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    lfs f1, lbl_80369228(r0)
    clrlwi r0, r0, 31
    lfs f2, lbl_80369250(r0)
    neg r4, r0
    fmr f3, f1
    addi r0, r4, 0x2
    fmr f5, f1
    stb r0, lbl_803672FC(r0)
    lfs f4, lbl_8036924C(r0)
    lfs f6, lbl_80369254(r0)
    bl fn_80202B3C
    lhz r0, 0x0(r31)
    addi r3, r1, 0x48
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x0(r31)
    bl fn_80201FC4
    addi r3, r1, 0x48
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    addi r3, r31, 0xa4
    bl fn_80201FC4
    cmplwi r31, 0x0
    bne L67be0
    lwz r31, lbl_803672F8(r0)
    L67be0:
    cmplwi r31, 0x0
    beq L67c2c
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl GXSetScissor
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl GXSetViewport
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl GXSetProjection
    L67c2c:
    li r0, 0x0
    stb r0, lbl_803672FC(r0)
    L67c34:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80067C48(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    fmr f5, f1
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr. r30, r3
    bne L67c6c
    lwz r30, lbl_803672F8(r0)
    L67c6c:
    cmplwi r30, 0x0
    beq L67d8c
    lhz r0, 0x0(r30)
    fneg f3, f2
    lfs f4, lbl_80369230(r0)
    fneg f0, f5
    clrlwi r0, r0, 31
    addi r3, r30, 0x24
    neg r4, r0
    addi r0, r4, 0x2
    fmuls f1, f2, f4
    stb r0, lbl_803672FC(r0)
    fmuls f2, f3, f4
    fmuls f3, f0, f4
    fmuls f4, f5, f4
    lfs f5, 0x180(r30)
    lfs f6, 0x184(r30)
    bl fn_80202B3C
    lhz r0, 0x0(r30)
    addi r3, r1, 0x48
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x0(r30)
    bl fn_80201FC4
    addi r3, r1, 0x48
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    cmplwi r30, 0x0
    mr r31, r30
    bne L67cec
    lwz r31, lbl_803672F8(r0)
    L67cec:
    cmplwi r31, 0x0
    beq L67d38
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl GXSetScissor
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl GXSetViewport
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl GXSetProjection
    L67d38:
    lwz r3, lbl_803672F8(r0)
    addi r4, r30, 0xd4
    addi r5, r30, 0xec
    addi r6, r30, 0xe0
    addi r3, r3, 0xa4
    bl fn_802026E4
    lwz r3, lbl_803672F8(r0)
    addi r4, r1, 0x8
    addi r3, r3, 0xa4
    bl fn_80201FF0
    lfs f1, lbl_80369228(r0)
    addi r4, r1, 0x8
    lwz r5, lbl_803672F8(r0)
    lfs f0, lbl_80369224(r0)
    stfs f1, 0x38(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x3c(r1)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    bl fn_80202C18
    L67d8c:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80067DA4(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr. r31, r3
    bne L67dc0
    lwz r31, lbl_803672F8(r0)
    L67dc0:
    cmplwi r31, 0x0
    beq L67ec8
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    neg r4, r0
    addi r0, r4, 0x2
    stb r0, lbl_803672FC(r0)
    lfs f1, 0x18c(r31)
    lfs f2, 0x188(r31)
    lfs f3, 0x180(r31)
    lfs f4, 0x184(r31)
    bl fn_80202A6C
    lhz r0, 0x0(r31)
    addi r3, r1, 0x48
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    bl fn_80201FC4
    addi r3, r1, 0x48
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    lwz r3, lbl_803672F8(r0)
    addi r4, r31, 0xd4
    addi r5, r31, 0xec
    addi r6, r31, 0xe0
    addi r3, r3, 0xa4
    bl fn_802026E4
    lwz r3, lbl_803672F8(r0)
    addi r4, r1, 0x8
    addi r3, r3, 0xa4
    bl fn_80201FF0
    lfs f1, lbl_80369228(r0)
    addi r4, r1, 0x8
    lwz r5, lbl_803672F8(r0)
    lfs f0, lbl_80369224(r0)
    stfs f1, 0x38(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x3c(r1)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    bl fn_80202C18
    cmplwi r31, 0x0
    bne L67e7c
    lwz r31, lbl_803672F8(r0)
    L67e7c:
    cmplwi r31, 0x0
    beq L67ec8
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl GXSetScissor
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl GXSetViewport
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl GXSetProjection
    L67ec8:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80067EDC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr. r31, r3
    bne L67ef8
    lwz r31, lbl_803672F8(r0)
    L67ef8:
    cmplwi r31, 0x0
    beq L67fbc
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    lfs f1, lbl_80369228(r0)
    clrlwi r0, r0, 31
    lfs f2, lbl_80369250(r0)
    neg r4, r0
    fmr f3, f1
    addi r0, r4, 0x2
    fmr f5, f1
    stb r0, lbl_803672FC(r0)
    lfs f4, lbl_8036924C(r0)
    lfs f6, lbl_80369254(r0)
    bl fn_80202B3C
    lhz r0, 0x0(r31)
    addi r3, r1, 0x8
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x0(r31)
    bl fn_80201FC4
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    addi r3, r31, 0xa4
    bl fn_80201FC4
    cmplwi r31, 0x0
    bne L67f70
    lwz r31, lbl_803672F8(r0)
    L67f70:
    cmplwi r31, 0x0
    beq L67fbc
    lhz r3, 0x1c(r31)
    lhz r4, 0x1e(r31)
    lhz r5, 0x20(r31)
    lhz r6, 0x22(r31)
    bl GXSetScissor
    lfs f1, 0x4(r31)
    lfs f2, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f4, 0x10(r31)
    lfs f5, 0x14(r31)
    lfs f6, 0x18(r31)
    bl GXSetViewport
    lhz r0, 0x0(r31)
    addi r3, r31, 0x24
    clrlwi r0, r0, 31
    xori r4, r0, 0x1
    bl GXSetProjection
    L67fbc:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80067FD0(...) {
    nofralloc
    lwz r3, lbl_803672F8(r0)
    addi r3, r3, 0x64
    blr
}

asm void fn_80067FDC(...) {
    nofralloc
    lwz r3, lbl_803672F8(r0)
    addi r3, r3, 0xa4
    blr
}

asm void fn_80067FE8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    mr r6, r5
    stw r0, 0x54(r1)
    mr r0, r4
    mr r4, r3
    lwz r7, lbl_803672F8(r0)
    mr r5, r0
    addi r3, r7, 0xa4
    bl fn_802026E4
    lwz r3, lbl_803672F8(r0)
    addi r4, r1, 0x8
    addi r3, r3, 0xa4
    bl fn_80201FF0
    lfs f1, lbl_80369228(r0)
    addi r4, r1, 0x8
    lwz r5, lbl_803672F8(r0)
    lfs f0, lbl_80369224(r0)
    stfs f1, 0x38(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x3c(r1)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    bl fn_80202C18
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8006805C(...) {
    nofralloc
    lwz r3, lbl_803672F8(r0)
    stfs f1, 0x180(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f2, 0x184(r3)
    blr
}

asm void fn_80068070(...) {
    nofralloc
    lwz r3, lbl_803672F8(r0)
    lfs f5, lbl_80369228(r0)
    stfs f1, 0x4(r3)
    lfs f0, lbl_80369224(r0)
    lwz r3, lbl_803672F8(r0)
    stfs f2, 0x8(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f3, 0xc(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f4, 0x10(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f5, 0x14(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f0, 0x18(r3)
    blr
}

asm void fn_800680AC(...) {
    nofralloc
    lwz r7, lbl_803672F8(r0)
    sth r3, 0x1c(r7)
    lwz r3, lbl_803672F8(r0)
    sth r4, 0x1e(r3)
    lwz r3, lbl_803672F8(r0)
    sth r5, 0x20(r3)
    lwz r3, lbl_803672F8(r0)
    sth r6, 0x22(r3)
    blr
}

asm void fn_800680D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi. r0, r4, 24
    beq L680f8
    lwz r4, lbl_803672F8(r0)
    lhz r0, 0x0(r4)
    ori r0, r0, 0x1
    sth r0, 0x0(r4)
    b L68108
    L680f8:
    lwz r4, lbl_803672F8(r0)
    lhz r0, 0x0(r4)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x0(r4)
    L68108:
    lwz r4, lbl_803672F8(r0)
    addi r4, r4, 0x24
    bl fn_80202BD4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80068124(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    addi r4, r31, 0x24
    stw r30, 0x8(r1)
    mr r30, r3
    lhz r0, 0x0(r3)
    addi r3, r30, 0x24
    sth r0, 0x0(r31)
    lbz r0, 0x2(r30)
    stb r0, 0x2(r31)
    lbz r0, 0x3(r30)
    stb r0, 0x3(r31)
    lfs f0, 0x4(r30)
    stfs f0, 0x4(r31)
    lfs f0, 0x8(r30)
    stfs f0, 0x8(r31)
    lfs f0, 0xc(r30)
    stfs f0, 0xc(r31)
    lfs f0, 0x10(r30)
    stfs f0, 0x10(r31)
    lfs f0, 0x14(r30)
    stfs f0, 0x14(r31)
    lfs f0, 0x18(r30)
    stfs f0, 0x18(r31)
    lhz r0, 0x1c(r30)
    sth r0, 0x1c(r31)
    lhz r0, 0x1e(r30)
    sth r0, 0x1e(r31)
    lhz r0, 0x20(r30)
    sth r0, 0x20(r31)
    lhz r0, 0x22(r30)
    sth r0, 0x22(r31)
    bl fn_80202BD4
    addi r3, r30, 0x64
    addi r4, r31, 0x64
    bl fn_80202BD4
    addi r3, r30, 0xa4
    addi r4, r31, 0xa4
    bl fn_80201FF0
    lfs f0, 0xd4(r30)
    stfs f0, 0xd4(r31)
    lfs f0, 0xd8(r30)
    stfs f0, 0xd8(r31)
    lfs f0, 0xdc(r30)
    stfs f0, 0xdc(r31)
    lfs f0, 0xe0(r30)
    stfs f0, 0xe0(r31)
    lfs f0, 0xe4(r30)
    stfs f0, 0xe4(r31)
    lfs f0, 0xe8(r30)
    stfs f0, 0xe8(r31)
    lfs f0, 0xec(r30)
    stfs f0, 0xec(r31)
    lfs f0, 0xf0(r30)
    stfs f0, 0xf0(r31)
    lfs f0, 0xf4(r30)
    stfs f0, 0xf4(r31)
    lfs f0, 0xf8(r30)
    stfs f0, 0xf8(r31)
    lfs f0, 0xfc(r30)
    stfs f0, 0xfc(r31)
    lfs f0, 0x100(r30)
    stfs f0, 0x100(r31)
    lfs f0, 0x104(r30)
    stfs f0, 0x104(r31)
    lfs f0, 0x180(r30)
    stfs f0, 0x180(r31)
    lfs f0, 0x184(r30)
    stfs f0, 0x184(r31)
    lfs f0, 0x18c(r30)
    stfs f0, 0x18c(r31)
    lfs f0, 0x188(r30)
    stfs f0, 0x188(r31)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006826C(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    lis r4, lbl_8026B768@ha
    lis r5, lbl_8026B720@ha
    stw r0, 0xc4(r1)
    addi r4, r4, lbl_8026B768@l
    addi r4, r4, 0x88
    stw r31, 0xbc(r1)
    addi r31, r5, lbl_8026B720@l
    li r5, 0x0
    stw r30, 0xb8(r1)
    stw r29, 0xb4(r1)
    mr r29, r3
    li r3, 0x190
    bl fn_800C4638
    mr r30, r3
    li r4, 0x2
    stw r30, lbl_803672F8(r0)
    li r8, 0x0
    li r7, 0x260
    li r0, 0x1c0
    sth r4, 0x0(r3)
    addi r4, r30, 0xd4
    lfs f6, lbl_80369228(r0)
    addi r5, r30, 0xec
    stb r8, 0x3(r3)
    addi r6, r30, 0xe0
    lfs f5, lbl_8036924C(r0)
    lwz r3, lbl_803672F8(r0)
    lfs f4, lbl_80369250(r0)
    sth r8, 0x1c(r3)
    lfs f3, lbl_80369224(r0)
    lwz r3, lbl_803672F8(r0)
    lfs f2, lbl_80369258(r0)
    sth r8, 0x1e(r3)
    lfs f1, lbl_8036925C(r0)
    lwz r3, lbl_803672F8(r0)
    lfs f0, lbl_80369234(r0)
    sth r7, 0x20(r3)
    lwz r3, lbl_803672F8(r0)
    sth r0, 0x22(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f6, 0x4(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f6, 0x8(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f5, 0xc(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f4, 0x10(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f6, 0x14(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f3, 0x18(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f3, 0x180(r3)
    lwz r3, lbl_803672F8(r0)
    stfs f2, 0x184(r3)
    lwz r0, 0x0(r31)
    lwz r3, 0x4(r31)
    stw r0, 0x20(r1)
    lwz r0, 0x8(r31)
    stw r3, 0x24(r1)
    lfs f2, 0x20(r1)
    stw r0, 0x28(r1)
    lfs f3, 0x24(r1)
    stfs f2, 0xd4(r30)
    lfs f2, 0x28(r1)
    stfs f3, 0xd8(r30)
    stfs f2, 0xdc(r30)
    lwz r0, 0xc(r31)
    lwz r3, 0x10(r31)
    stw r0, 0x14(r1)
    lwz r0, 0x14(r31)
    stw r3, 0x18(r1)
    lfs f2, 0x14(r1)
    stw r0, 0x1c(r1)
    lfs f3, 0x18(r1)
    stfs f2, 0xe0(r30)
    lfs f2, 0x1c(r1)
    stfs f3, 0xe4(r30)
    stfs f2, 0xe8(r30)
    lwz r0, 0x18(r31)
    lwz r3, 0x1c(r31)
    stw r0, 0x8(r1)
    lwz r0, 0x20(r31)
    stw r3, 0xc(r1)
    lfs f2, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f3, 0xc(r1)
    stfs f2, 0xec(r30)
    lfs f2, 0x10(r1)
    stfs f3, 0xf0(r30)
    stfs f2, 0xf4(r30)
    stfs f1, 0xf8(r30)
    stfs f6, 0xfc(r30)
    stfs f6, 0x100(r30)
    stfs f6, 0x104(r30)
    stfs f0, 0x18c(r30)
    lfs f1, 0xc(r30)
    lfs f0, 0x10(r30)
    fdivs f0, f1, f0
    stfs f0, 0x188(r30)
    lwz r3, lbl_803672F8(r0)
    addi r3, r3, 0xa4
    bl fn_802026E4
    lwz r3, lbl_803672F8(r0)
    addi r4, r1, 0x2c
    addi r3, r3, 0xa4
    bl fn_80201FF0
    lfs f1, lbl_80369228(r0)
    addi r4, r1, 0x2c
    lwz r5, lbl_803672F8(r0)
    lfs f0, lbl_80369224(r0)
    stfs f1, 0x5c(r1)
    addi r3, r5, 0x24
    addi r5, r5, 0x64
    stfs f1, 0x60(r1)
    stfs f1, 0x64(r1)
    stfs f0, 0x68(r1)
    bl fn_80202C18
    lfs f1, 0x18c(r30)
    addi r3, r1, 0x6c
    lfs f2, 0x188(r30)
    lfs f3, 0x180(r30)
    lfs f4, 0x184(r30)
    bl fn_80202A6C
    lwz r4, lbl_803672F8(r0)
    addi r3, r1, 0x6c
    lhz r0, 0x0(r4)
    ori r0, r0, 0x1
    sth r0, 0x0(r4)
    lwz r4, lbl_803672F8(r0)
    addi r4, r4, 0x24
    bl fn_80202BD4
    lis r4, lbl_8026B768@ha
    slwi r3, r29, 4
    addi r4, r4, lbl_8026B768@l
    li r5, 0x0
    addi r4, r4, 0x88
    bl fn_800C4638
    stw r3, 0x114(r30)
    cmplwi r30, 0x0
    mr r3, r30
    sth r29, 0x11a(r30)
    bne L684b4
    lwz r3, lbl_803672F8(r0)
    L684b4:
    cmplwi r3, 0x0
    beq L68528
    li r0, 0x0
    sth r0, 0x118(r3)
    stw r0, 0x11c(r3)
    stw r0, 0x130(r3)
    stw r0, 0x144(r3)
    stw r0, 0x158(r3)
    stw r0, 0x16c(r3)
    stw r0, 0x120(r3)
    stw r0, 0x134(r3)
    stw r0, 0x148(r3)
    stw r0, 0x15c(r3)
    stw r0, 0x170(r3)
    stw r0, 0x124(r3)
    stw r0, 0x138(r3)
    stw r0, 0x14c(r3)
    stw r0, 0x160(r3)
    stw r0, 0x174(r3)
    stw r0, 0x128(r3)
    stw r0, 0x13c(r3)
    stw r0, 0x150(r3)
    stw r0, 0x164(r3)
    stw r0, 0x178(r3)
    stw r0, 0x12c(r3)
    stw r0, 0x140(r3)
    stw r0, 0x154(r3)
    stw r0, 0x168(r3)
    stw r0, 0x17c(r3)
    L68528:
    lwz r0, 0xc4(r1)
    mr r3, r30
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r29, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
