/* game/render_8000CD88.s whole-unit conversion (wave-6 lane d50-w6a).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2190/2195/2196 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The 11 indirect sites (4 real
   bctr jumptables + 7 bctrl/mtctr dispatches) transcribe free: the four
   jumptables jumptable_8028398C/80283AE8/80283C44/80283DA0 are tree-owned in
   game/data_802832E0_mid.s, read verbatim @ha/@l on extern unsigned char
   arrays (row 2189). The 44 sda21 sites read named-external scalars: the
   sdata2 constants lbl_80368BD8..C30 are defined in the landed band fragment
   game/data_80368B68.c; the .sdata word lbl_80366DA8 is defined by the auto
   sdata band (auto_09_80366DA0_sdata.s, row 2202 precedent); the .sbss words
   lbl_80367150/168/174/178 need no definitions (row 2176). li-immediates on
   small-data labels spell la rX, LBL (row 2185). Scalar extern types come from
   the union of each label's use kinds, so the .sdata2 word lbl_80368BD8 read
   with lwz types int (symbols.txt data:4byte). TU emits no .sdata2/.sdata/.sbss
   of its own, shifts no pool, needs no home grant.
*/


extern void GXBegin(...);
extern void GXGetTexObjMinFilt(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjFilter(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void _restfpr_27(...);
extern void _savefpr_27(...);
extern void cos(...);
extern void fn_800056CC(...);
extern void fn_80007124(...);
extern void fn_800071D8(...);
extern void fn_80007220(...);
extern void fn_80007268(...);
extern void fn_8000727C(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8000D354(...);
extern void fn_8000E7FC(...);
extern void fn_800C4638(...);
extern void fn_801047D0(...);
extern void fn_801047DC(...);
extern void fn_8010494C(...);
extern void fn_80104BF4(...);
extern void fn_80104E40(...);
extern void fn_80104E68(...);
extern void fn_80104FC4(...);
extern void fn_80105124(...);
extern void fn_8018D900(...);
extern void fn_802025C0(...);
extern void fn_80238ABC(...);
extern void sin(...);
extern void snprintf(...);
extern void strcpy(...);
extern void strlen(...);
extern void vsprintf(...);

extern unsigned char jumptable_8028398C[];
extern unsigned char jumptable_80283AE8[];
extern unsigned char jumptable_80283C44[];
extern unsigned char jumptable_80283DA0[];
extern unsigned char lbl_80267D30[];
extern unsigned char lbl_80267D40[];
extern unsigned char lbl_80267DC0[];
extern unsigned char lbl_802838E8[];
extern unsigned char lbl_802ADB20[];
extern unsigned char lbl_802AEB10[];
extern unsigned char lbl_802AED10[];
extern unsigned char lbl_802AEE20[];
extern int lbl_80366DA8;
extern short lbl_80367150;
extern int lbl_80367168;
extern int lbl_80367174;
extern char lbl_80367178;
extern int lbl_80368BD8;
extern float lbl_80368BDC;
extern float lbl_80368BE0;
extern float lbl_80368BE4;
extern float lbl_80368BE8;
extern float lbl_80368BEC;
extern float lbl_80368BF0;
extern float lbl_80368BF4;
extern float lbl_80368BF8;
extern double lbl_80368C00;
extern double lbl_80368C08;
extern double lbl_80368C10;
extern double lbl_80368C18;
extern double lbl_80368C20;
extern double lbl_80368C28;
extern float lbl_80368C30;

asm void fn_8000CD88(...) {
    nofralloc
    la r4, lbl_80367150
    lhz r0, lbl_80367150(r0)
    lhz r5, 0x4(r4)
    lhz r7, 0x2(r4)
    srawi r6, r0, 5
    clrlslwi r5, r5, 17, 1
    rlwinm. r0, r7, 0, 16, 16
    slwi r7, r7, 11
    add r6, r7, r6
    sth r5, 0x4(r4)
    clrlwi r9, r6, 16
    beq L0cdc0
    addi r0, r5, 0x1
    sth r0, 0x4(r4)
    L0cdc0:
    lhz r0, 0x4(r4)
    lhz r5, 0x2(r4)
    xor r9, r9, r0
    lhz r8, lbl_80367150(r0)
    clrlwi r0, r9, 16
    sth r5, 0x4(r4)
    mulli r6, r0, 0x64
    clrlslwi r5, r5, 17, 1
    rlwinm. r0, r8, 0, 16, 16
    sth r8, 0x2(r4)
    srawi r7, r6, 16
    extrwi r0, r9, 11, 16
    slwi r6, r8, 11
    sth r9, lbl_80367150(r0)
    add r0, r6, r0
    addze r8, r7
    sth r5, 0x4(r4)
    clrlwi r7, r0, 16
    beq L0ce14
    addi r0, r5, 0x1
    sth r0, 0x4(r4)
    L0ce14:
    lhz r0, 0x4(r4)
    lhz r6, 0x2(r4)
    xor r7, r7, r0
    lhz r5, lbl_80367150(r0)
    clrlwi r0, r7, 16
    sth r6, 0x4(r4)
    mulli r0, r0, 0x64
    sth r5, 0x2(r4)
    srawi r0, r0, 16
    sth r7, lbl_80367150(r0)
    addze r0, r0
    add r8, r8, r0
    srwi r0, r8, 31
    add r0, r0, r8
    srawi r0, r0, 1
    xor r0, r3, r0
    srawi r4, r0, 1
    and r0, r0, r3
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
}

asm void fn_8000CE68(...) {
    nofralloc
    la r7, lbl_80367150
    lhz r0, lbl_80367150(r0)
    lhz r4, 0x4(r7)
    lhz r6, 0x2(r7)
    srawi r5, r0, 5
    clrlslwi r4, r4, 17, 1
    rlwinm. r0, r6, 0, 16, 16
    slwi r6, r6, 11
    add r5, r6, r5
    sth r4, 0x4(r7)
    clrlwi r6, r5, 16
    beq L0cea0
    addi r0, r4, 0x1
    sth r0, 0x4(r7)
    L0cea0:
    lhz r0, 0x4(r7)
    lhz r5, 0x2(r7)
    xor r6, r6, r0
    lhz r4, lbl_80367150(r0)
    clrlwi r0, r6, 16
    sth r5, 0x4(r7)
    mulli r0, r0, 0x64
    sth r4, 0x2(r7)
    srawi r0, r0, 16
    sth r6, lbl_80367150(r0)
    addze r0, r0
    xor r0, r3, r0
    srawi r4, r0, 1
    and r0, r0, r3
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
}

asm void fn_8000CEE4(...) {
    nofralloc
    la r7, lbl_80367150
    lhz r0, lbl_80367150(r0)
    lhz r4, 0x4(r7)
    lhz r6, 0x2(r7)
    srawi r5, r0, 5
    clrlslwi r4, r4, 17, 1
    rlwinm. r0, r6, 0, 16, 16
    slwi r6, r6, 11
    add r5, r6, r5
    sth r4, 0x4(r7)
    clrlwi r6, r5, 16
    beq L0cf1c
    addi r0, r4, 0x1
    sth r0, 0x4(r7)
    L0cf1c:
    lhz r0, 0x4(r7)
    lhz r5, 0x2(r7)
    xor r6, r6, r0
    lhz r4, lbl_80367150(r0)
    clrlwi r0, r6, 16
    sth r5, 0x4(r7)
    mullw r0, r3, r0
    sth r4, 0x2(r7)
    sth r6, lbl_80367150(r0)
    srawi r0, r0, 16
    addze r3, r0
    blr
}

asm void fn_8000CF4C(...) {
    nofralloc
    lis r5, 0x2492
    stwu r1, -0x20(r1)
    addi r0, r5, 0x4925
    lis r6, lbl_80267D30@ha
    mulhwu r5, r0, r3
    lwzu r10, lbl_80267D30@l(r6)
    lis r4, 0xb216
    lwz r7, 0x8(r6)
    addi r8, r1, 0x8
    addi r0, r4, 0x42c9
    mulhwu r0, r0, r3
    subf r4, r5, r3
    lwz r9, 0x4(r6)
    srwi r4, r4, 1
    lwz r6, 0xc(r6)
    stw r7, 0x10(r1)
    add r5, r4, r5
    srwi r0, r0, 4
    srwi r5, r5, 2
    stw r10, 0x8(r1)
    mulli r5, r5, 0x7
    la r4, lbl_80367150
    stw r9, 0xc(r1)
    mulli r0, r0, 0x17
    stw r6, 0x14(r1)
    subf r7, r5, r3
    addi r6, r7, 0x1
    addi r5, r7, 0x2
    clrlslwi r7, r7, 29, 1
    subf. r0, r0, r3
    clrlslwi r6, r6, 29, 1
    clrlslwi r5, r5, 29, 1
    lhzx r7, r8, r7
    lhzx r6, r8, r6
    lhzx r5, r8, r5
    sth r7, lbl_80367150(r0)
    sth r6, 0x2(r4)
    sth r5, 0x4(r4)
    mtctr r0
    ble L0d040
    L0cfec:
    lhz r6, 0x2(r4)
    lhz r3, 0x4(r4)
    lhz r5, lbl_80367150(r0)
    rlwinm. r0, r6, 0, 16, 16
    clrlslwi r3, r3, 17, 1
    slwi r6, r6, 11
    srawi r5, r5, 5
    sth r3, 0x4(r4)
    add r0, r6, r5
    clrlwi r6, r0, 16
    beq L0d020
    addi r0, r3, 0x1
    sth r0, 0x4(r4)
    L0d020:
    lhz r5, 0x4(r4)
    lhz r3, 0x2(r4)
    lhz r0, lbl_80367150(r0)
    xor r6, r6, r5
    sth r3, 0x4(r4)
    sth r0, 0x2(r4)
    sth r6, lbl_80367150(r0)
    bdnz L0cfec
    L0d040:
    addi r1, r1, 0x20
    blr
}

asm void fn_8000D048(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802ADB20@ha
    lis r3, lbl_80267D40@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802ADB20@l
    stmw r27, 0xc(r1)
    li r31, 0x0
    addi r29, r3, lbl_80267D40@l
    li r28, 0x0
    lwz r27, 0x4(r4)
    L0d074:
    lwz r7, 0x8(r27)
    cmplwi r7, 0x0
    beq L0d0b4
    lwz r5, 0xc(r27)
    mr r3, r29
    lwz r6, 0x4(r27)
    mr r4, r28
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, 0x8(r27)
    b L0d0a4
    L0d0a0:
    addi r31, r31, 0x1
    L0d0a4:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    extsb. r0, r0
    bne L0d0a0
    L0d0b4:
    addi r28, r28, 0x1
    addi r27, r27, 0x10
    cmpwi r28, 0x2800
    blt L0d074
    lis r3, lbl_802ADB20@ha
    lis r4, 0x38e4
    addi r28, r3, lbl_802ADB20@l
    li r27, 0x0
    lis r3, lbl_80267D40@ha
    subi r29, r4, 0x71c7
    addi r30, r3, lbl_80267D40@l
    L0d0e0:
    mulhw r0, r29, r27
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    mulli r0, r0, 0x12
    subf. r0, r0, r27
    bne L0d108
    addi r3, r30, 0x13
    crxor 6, 6, 6
    bl fn_800056CC
    L0d108:
    lwz r4, 0x7fc(r28)
    addi r3, r30, 0x15
    crxor 6, 6, 6
    bl fn_800056CC
    addi r27, r27, 0x1
    addi r28, r28, 0x4
    cmpwi r27, 0x1fd
    blt L0d0e0
    lis r3, lbl_80267D40@ha
    addi r3, r3, lbl_80267D40@l
    addi r3, r3, 0x1a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r4, lbl_80267D40@ha
    lis r3, lbl_802ADB20@ha
    addi r5, r4, lbl_80267D40@l
    lwz r4, lbl_802ADB20@l(r3)
    addi r3, r5, 0x1d
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80267D40@ha
    mr r4, r31
    addi r3, r3, lbl_80267D40@l
    addi r3, r3, 0x3d
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80267D40@ha
    lis r4, 0x3
    addi r3, r3, lbl_80267D40@l
    addi r3, r3, 0x59
    subi r4, r4, 0x7010
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80267D40@ha
    addi r3, r3, lbl_80267D40@l
    addi r3, r3, 0x13
    crxor 6, 6, 6
    bl fn_800056CC
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000D1B4(...) {
    nofralloc
    lis r4, lbl_802ADB20@ha
    slwi r0, r3, 4
    addi r3, r4, lbl_802ADB20@l
    lwz r3, 0x4(r3)
    add r3, r3, r0
    lwz r3, 0x8(r3)
    blr
}

asm void fn_8000D1D0(...) {
    nofralloc
    li r6, 0x0
    mr r5, r6
    b L0d1f4
    L0d1dc:
    mulli r4, r6, 0x25
    extsb r7, r7
    addi r3, r3, 0x1
    mulli r0, r5, 0x1f
    add r6, r7, r4
    add r5, r7, r0
    L0d1f4:
    lbz r7, 0x0(r3)
    extsb. r0, r7
    bne L0d1dc
    lis r3, 0x80c1
    lis r4, lbl_802ADB20@ha
    addi r0, r3, 0x21b3
    mulhwu r0, r0, r6
    addi r3, r4, lbl_802ADB20@l
    srwi r0, r0, 8
    mulli r0, r0, 0x1fd
    subf r0, r0, r6
    slwi r4, r0, 2
    add r6, r3, r4
    lwzu r7, 0x8(r6)
    b L0d2ac
    L0d230:
    lwz r0, 0x4(r7)
    cmplw r5, r0
    bne L0d2a8
    lis r3, lbl_802ADB20@ha
    addi r0, r3, lbl_802ADB20@l
    add r4, r0, r4
    lwz r3, 0x7fc(r4)
    subi r0, r3, 0x1
    stw r0, 0x7fc(r4)
    lwz r0, 0x0(r6)
    cmplw r0, r7
    bne L0d278
    lwz r4, 0x0(r7)
    li r0, 0x0
    li r3, 0x1
    stw r4, 0x0(r6)
    stw r0, 0x8(r7)
    blr
    L0d278:
    mr r5, r0
    b L0d284
    L0d280:
    mr r5, r0
    L0d284:
    lwz r0, 0x0(r5)
    cmplw r0, r7
    bne L0d280
    lwz r4, 0x0(r7)
    li r0, 0x0
    li r3, 0x1
    stw r4, 0x0(r5)
    stw r0, 0x8(r7)
    blr
    L0d2a8:
    lwz r7, 0x0(r7)
    L0d2ac:
    cmplwi r7, 0x0
    bne L0d230
    li r3, 0x0
    blr
}

asm void fn_8000D2BC(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L0d2cc
    li r3, 0x0
    blr
    L0d2cc:
    li r6, 0x0
    mr r5, r6
    b L0d2f0
    L0d2d8:
    mulli r4, r6, 0x25
    extsb r7, r7
    addi r3, r3, 0x1
    mulli r0, r5, 0x1f
    add r6, r7, r4
    add r5, r7, r0
    L0d2f0:
    lbz r7, 0x0(r3)
    extsb. r0, r7
    bne L0d2d8
    lis r3, 0x80c1
    lis r4, lbl_802ADB20@ha
    addi r0, r3, 0x21b3
    mulhwu r0, r0, r6
    addi r3, r4, lbl_802ADB20@l
    srwi r0, r0, 8
    mulli r0, r0, 0x1fd
    subf r0, r0, r6
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 0x8(r3)
    b L0d344
    L0d32c:
    lwz r0, 0x4(r3)
    cmplw r5, r0
    bne L0d340
    lwz r3, 0xc(r3)
    blr
    L0d340:
    lwz r3, 0x0(r3)
    L0d344:
    cmplwi r3, 0x0
    bne L0d32c
    li r3, 0x0
    blr
}

asm void fn_8000D354(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L0d364
    li r3, 0x0
    blr
    L0d364:
    li r6, 0x0
    mr r5, r6
    b L0d388
    L0d370:
    mulli r4, r6, 0x25
    extsb r7, r7
    addi r3, r3, 0x1
    mulli r0, r5, 0x1f
    add r6, r7, r4
    add r5, r7, r0
    L0d388:
    lbz r7, 0x0(r3)
    extsb. r0, r7
    bne L0d370
    lis r3, 0x80c1
    lis r4, lbl_802ADB20@ha
    addi r0, r3, 0x21b3
    mulhwu r0, r0, r6
    addi r3, r4, lbl_802ADB20@l
    srwi r0, r0, 8
    mulli r0, r0, 0x1fd
    subf r0, r0, r6
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 0x8(r3)
    b L0d3dc
    L0d3c4:
    lwz r0, 0x4(r3)
    cmplw r5, r0
    bne L0d3d8
    lwz r3, 0xc(r3)
    blr
    L0d3d8:
    lwz r3, 0x0(r3)
    L0d3dc:
    cmplwi r3, 0x0
    bne L0d3c4
    li r3, 0x0
    blr
}

asm void fn_8000D3EC(...) {
    nofralloc
    li r8, 0x0
    mr r9, r3
    mr r7, r8
    b L0d414
    L0d3fc:
    mulli r5, r8, 0x25
    extsb r10, r10
    addi r9, r9, 0x1
    mulli r0, r7, 0x1f
    add r8, r10, r5
    add r7, r10, r0
    L0d414:
    lbz r10, 0x0(r9)
    extsb. r0, r10
    bne L0d3fc
    lis r5, 0x80c1
    lis r7, lbl_802ADB20@ha
    addi r0, r5, 0x21b3
    mulhwu r0, r0, r8
    addi r10, r7, lbl_802ADB20@l
    srwi r0, r0, 8
    mulli r0, r0, 0x1fd
    subf r0, r0, r8
    slwi r0, r0, 2
    add r5, r10, r0
    lwz r8, 0x8(r5)
    lwz r7, 0x7fc(r5)
    cmplwi r8, 0x0
    addi r0, r7, 0x1
    stw r0, 0x7fc(r5)
    addi r5, r5, 0x8
    bne L0d4fc
    lis r6, 0x6666
    addi r7, r6, 0x6667
    L0d46c:
    lwz r6, 0x0(r10)
    lwz r9, 0x4(r10)
    addi r8, r6, 0x1
    slwi r6, r6, 4
    mulhw r0, r7, r8
    stw r8, 0x0(r10)
    add r9, r9, r6
    srawi r0, r0, 12
    srwi r6, r0, 31
    add r0, r0, r6
    mulli r0, r0, 0x2800
    subf r0, r0, r8
    stw r0, 0x0(r10)
    lwz r0, 0x8(r9)
    cmplwi r0, 0x0
    bne L0d46c
    li r7, 0x0
    mr r8, r3
    stw r7, 0x0(r9)
    b L0d4d0
    L0d4bc:
    lbz r6, 0x0(r8)
    mulli r0, r7, 0x1f
    addi r8, r8, 0x1
    extsb r6, r6
    add r7, r6, r0
    L0d4d0:
    lbz r0, 0x0(r8)
    extsb. r0, r0
    bne L0d4bc
    stw r7, 0x4(r9)
    stw r3, 0x8(r9)
    stw r4, 0xc(r9)
    stw r9, 0x0(r5)
    blr
    b L0d4fc
    L0d4f4:
    mr r6, r8
    lwz r8, 0x0(r8)
    L0d4fc:
    cmplwi r8, 0x0
    bne L0d4f4
    lis r7, lbl_802ADB20@ha
    lis r5, 0x6666
    addi r10, r7, lbl_802ADB20@l
    addi r7, r5, 0x6667
    L0d514:
    lwz r5, 0x0(r10)
    lwz r9, 0x4(r10)
    addi r8, r5, 0x1
    slwi r5, r5, 4
    mulhw r0, r7, r8
    stw r8, 0x0(r10)
    add r9, r9, r5
    srawi r0, r0, 12
    srwi r5, r0, 31
    add r0, r0, r5
    mulli r0, r0, 0x2800
    subf r0, r0, r8
    stw r0, 0x0(r10)
    lwz r0, 0x8(r9)
    cmplwi r0, 0x0
    bne L0d514
    li r7, 0x0
    mr r8, r3
    stw r7, 0x0(r9)
    b L0d578
    L0d564:
    lbz r5, 0x0(r8)
    mulli r0, r7, 0x1f
    addi r8, r8, 0x1
    extsb r5, r5
    add r7, r5, r0
    L0d578:
    lbz r0, 0x0(r8)
    extsb. r0, r0
    bne L0d564
    stw r7, 0x4(r9)
    stw r3, 0x8(r9)
    stw r4, 0xc(r9)
    stw r9, 0x0(r6)
    blr
}

asm void fn_8000D598(...) {
    nofralloc
    li r5, 0x0
    b L0d5b4
    L0d5a0:
    lbz r4, 0x0(r3)
    mulli r0, r5, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r5, r4, r0
    L0d5b4:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L0d5a0
    mr r3, r5
    blr
}

asm void fn_8000D5C8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r3, lbl_802ADB20@ha
    li r6, 0x0
    stw r0, 0x64(r1)
    li r0, 0x3f
    addi r3, r3, lbl_802ADB20@l
    stmw r14, 0x18(r1)
    mtctr r0
    li r5, 0x0
    L0d5f0:
    stw r5, 0x8(r3)
    addi r6, r6, 0x8
    stw r5, 0x7fc(r3)
    stw r5, 0xc(r3)
    stw r5, 0x800(r3)
    stw r5, 0x10(r3)
    stw r5, 0x804(r3)
    stw r5, 0x14(r3)
    stw r5, 0x808(r3)
    stw r5, 0x18(r3)
    stw r5, 0x80c(r3)
    stw r5, 0x1c(r3)
    stw r5, 0x810(r3)
    stw r5, 0x20(r3)
    stw r5, 0x814(r3)
    stw r5, 0x24(r3)
    stw r5, 0x818(r3)
    addi r3, r3, 0x20
    bdnz L0d5f0
    lis r3, lbl_802ADB20@ha
    slwi r4, r6, 2
    addi r3, r3, lbl_802ADB20@l
    subfic r0, r6, 0x1fd
    add r3, r3, r4
    mtctr r0
    cmpwi r6, 0x1fd
    bge L0d66c
    L0d65c:
    stw r5, 0x8(r3)
    stw r5, 0x7fc(r3)
    addi r3, r3, 0x4
    bdnz L0d65c
    L0d66c:
    lis r4, lbl_802ADB20@ha
    lis r3, lbl_80267D40@ha
    addi r5, r4, lbl_802ADB20@l
    li r0, 0x0
    addi r4, r3, lbl_80267D40@l
    lis r3, 0x3
    stw r0, 0x0(r5)
    addi r3, r3, -0x8000
    addi r4, r4, 0x78
    li r5, 0x0
    bl fn_800C4638
    lis r4, lbl_802ADB20@ha
    li r0, 0x500
    addi r4, r4, lbl_802ADB20@l
    li r5, 0x0
    stw r3, 0x4(r4)
    mtctr r0
    L0d6b0:
    lwz r3, 0x4(r4)
    li r16, 0x0
    addi r14, r5, 0x74
    addi r15, r5, 0x78
    stwx r16, r3, r5
    addi r7, r5, 0x4
    addi r6, r5, 0x8
    addi r3, r5, 0xc
    lwz r8, 0x4(r4)
    addi r0, r5, 0x10
    stw r15, 0x8(r1)
    addi r15, r5, 0x7c
    addi r17, r5, 0x14
    addi r18, r5, 0x18
    stwx r16, r8, r7
    addi r19, r5, 0x1c
    addi r20, r5, 0x20
    addi r21, r5, 0x24
    lwz r7, 0x4(r4)
    addi r22, r5, 0x28
    stw r14, 0x10(r1)
    addi r23, r5, 0x2c
    addi r24, r5, 0x30
    addi r25, r5, 0x34
    stwx r16, r7, r6
    addi r26, r5, 0x38
    addi r27, r5, 0x3c
    addi r28, r5, 0x40
    lwz r6, 0x4(r4)
    addi r29, r5, 0x44
    addi r30, r5, 0x48
    addi r31, r5, 0x4c
    stwx r16, r6, r3
    addi r12, r5, 0x50
    addi r11, r5, 0x54
    addi r10, r5, 0x58
    lwz r3, 0x4(r4)
    addi r9, r5, 0x5c
    addi r8, r5, 0x60
    addi r7, r5, 0x64
    stwx r16, r3, r0
    addi r6, r5, 0x68
    addi r3, r5, 0x6c
    addi r0, r5, 0x70
    lwz r14, 0x4(r4)
    addi r5, r5, 0x80
    stw r15, 0xc(r1)
    stwx r16, r14, r17
    lwz r14, 0x4(r4)
    stwx r16, r14, r18
    lwz r14, 0x4(r4)
    stwx r16, r14, r19
    lwz r14, 0x4(r4)
    stwx r16, r14, r20
    lwz r14, 0x4(r4)
    stwx r16, r14, r21
    lwz r14, 0x4(r4)
    stwx r16, r14, r22
    lwz r14, 0x4(r4)
    stwx r16, r14, r23
    lwz r14, 0x4(r4)
    stwx r16, r14, r24
    lwz r14, 0x4(r4)
    stwx r16, r14, r25
    lwz r14, 0x4(r4)
    stwx r16, r14, r26
    lwz r14, 0x4(r4)
    stwx r16, r14, r27
    lwz r14, 0x4(r4)
    stwx r16, r14, r28
    lwz r14, 0x4(r4)
    stwx r16, r14, r29
    lwz r14, 0x4(r4)
    stwx r16, r14, r30
    lwz r14, 0x4(r4)
    stwx r16, r14, r31
    lwz r14, 0x4(r4)
    stwx r16, r14, r12
    lwz r12, 0x4(r4)
    stwx r16, r12, r11
    lwz r11, 0x4(r4)
    stwx r16, r11, r10
    lwz r10, 0x4(r4)
    stwx r16, r10, r9
    lwz r9, 0x4(r4)
    stwx r16, r9, r8
    lwz r8, 0x4(r4)
    stwx r16, r8, r7
    lwz r7, 0x4(r4)
    stwx r16, r7, r6
    lwz r6, 0x4(r4)
    stwx r16, r6, r3
    lwz r3, 0x4(r4)
    stwx r16, r3, r0
    lwz r0, 0x10(r1)
    lwz r3, 0x4(r4)
    stwx r16, r3, r0
    lwz r0, 0x8(r1)
    lwz r3, 0x4(r4)
    stwx r16, r3, r0
    mr r0, r15
    lwz r3, 0x4(r4)
    stwx r16, r3, r0
    bdnz L0d6b0
    lmw r14, 0x18(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8000D864(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mulli r5, r3, 0x44
    lis r3, lbl_802AED10@ha
    stw r0, 0x14(r1)
    addi r0, r3, lbl_802AED10@l
    stw r31, 0xc(r1)
    add r31, r0, r5
    stw r30, 0x8(r1)
    mr r30, r4
    mr r3, r30
    bl strlen
    stw r3, 0x0(r31)
    mr r4, r30
    addi r3, r31, 0x4
    bl strcpy
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000D8BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mulli r5, r3, 0x44
    lis r3, lbl_802AED10@ha
    stw r0, 0x14(r1)
    addi r0, r3, lbl_802AED10@l
    stw r31, 0xc(r1)
    add r31, r0, r5
    mr r3, r4
    li r5, 0xa
    addi r4, r31, 0x4
    bl fn_80238ABC
    addi r3, r31, 0x4
    bl strlen
    stw r3, 0x0(r31)
    addi r3, r31, 0x4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000D910(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    clrlwi. r0, r4, 24
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    stw r29, 0x94(r1)
    stw r28, 0x90(r1)
    mr r28, r3
    bne L0dbac
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L0d94c
    mr r3, r28
    b L0e0c4
    L0d94c:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x40
    bne L0e0c4
    addi r29, r3, 0x1
    li r5, 0x0
    mr r6, r29
    b L0da40
    L0d968:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L0d9d0
    lbz r0, 0x1(r6)
    addi r6, r6, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L0d9a4
    bge L0d9cc
    cmpwi r0, 0x40
    beq L0d998
    b L0d9cc
    L0d998:
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    b L0da40
    L0d9a4:
    lbz r0, 0x1(r6)
    lis r3, lbl_802AED10@ha
    addi r3, r3, lbl_802AED10@l
    addi r6, r6, 0x3
    extsb r4, r0
    subi r0, r4, 0x30
    mulli r0, r0, 0x44
    lwzx r0, r3, r0
    add r5, r5, r0
    b L0da40
    L0d9cc:
    addi r5, r5, 0x1
    L0d9d0:
    lbz r0, 0x0(r6)
    cmplwi r0, 0x81
    blt L0d9e4
    cmplwi r0, 0x9f
    ble L0d9f4
    L0d9e4:
    cmplwi r0, 0xe0
    blt L0da20
    cmplwi r0, 0xfc
    bgt L0da20
    L0d9f4:
    lbz r0, 0x1(r6)
    cmplwi r0, 0x40
    blt L0da08
    cmplwi r0, 0x7e
    ble L0da18
    L0da08:
    cmplwi r0, 0x80
    blt L0da20
    cmplwi r0, 0xfc
    bgt L0da20
    L0da18:
    li r0, 0x1
    b L0da24
    L0da20:
    li r0, 0x0
    L0da24:
    clrlwi. r0, r0, 24
    beq L0da38
    addi r5, r5, 0x2
    addi r6, r6, 0x2
    b L0da40
    L0da38:
    addi r5, r5, 0x1
    addi r6, r6, 0x1
    L0da40:
    lbz r3, 0x0(r6)
    extsb. r0, r3
    bne L0d968
    lis r3, lbl_802AEB10@ha
    lwz r0, lbl_80366DA8(r0)
    addi r3, r3, lbl_802AEB10@l
    subf r0, r3, r0
    subfic r0, r0, 0x200
    cmplw r0, r5
    bgt L0da6c
    stw r3, lbl_80366DA8(r0)
    L0da6c:
    lwz r30, lbl_80366DA8(r0)
    mr r31, r30
    b L0db88
    L0da78:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L0db00
    lbz r0, 0x1(r29)
    addi r29, r29, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L0dabc
    bge L0daf4
    cmpwi r0, 0x40
    beq L0daa8
    b L0daf4
    L0daa8:
    li r0, 0x40
    addi r29, r29, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    b L0db88
    L0dabc:
    lbz r4, 0x1(r29)
    lis r3, lbl_802AED10@ha
    addi r0, r3, lbl_802AED10@l
    addi r29, r29, 0x3
    extsb r4, r4
    mr r3, r30
    subi r4, r4, 0x30
    mulli r4, r4, 0x44
    add r28, r0, r4
    addi r4, r28, 0x4
    bl strcpy
    lwz r0, 0x0(r28)
    add r30, r30, r0
    b L0db88
    L0daf4:
    li r0, 0x40
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L0db00:
    lbz r0, 0x0(r29)
    cmplwi r0, 0x81
    blt L0db14
    cmplwi r0, 0x9f
    ble L0db24
    L0db14:
    cmplwi r0, 0xe0
    blt L0db50
    cmplwi r0, 0xfc
    bgt L0db50
    L0db24:
    lbz r0, 0x1(r29)
    cmplwi r0, 0x40
    blt L0db38
    cmplwi r0, 0x7e
    ble L0db48
    L0db38:
    cmplwi r0, 0x80
    blt L0db50
    cmplwi r0, 0xfc
    bgt L0db50
    L0db48:
    li r0, 0x1
    b L0db54
    L0db50:
    li r0, 0x0
    L0db54:
    clrlwi. r0, r0, 24
    beq L0db78
    lbz r0, 0x0(r29)
    stb r0, 0x0(r30)
    lbz r0, 0x1(r29)
    addi r29, r29, 0x2
    stb r0, 0x1(r30)
    addi r30, r30, 0x2
    b L0db88
    L0db78:
    lbz r0, 0x0(r29)
    addi r29, r29, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L0db88:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    bne L0da78
    li r0, 0x0
    mr r3, r31
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    stw r30, lbl_80366DA8(r0)
    b L0e0c4
    L0dbac:
    lis r3, lbl_80267DC0@ha
    mr r6, r28
    addi r5, r3, lbl_80267DC0@l
    li r4, 0x80
    addi r3, r1, 0x8
    crxor 6, 6, 6
    bl snprintf
    addi r3, r1, 0x8
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L0de50
    mr r3, r28
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L0dbf0
    mr r3, r28
    b L0e0c4
    L0dbf0:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x40
    bne L0e0c4
    addi r31, r3, 0x1
    li r5, 0x0
    mr r6, r31
    b L0dce4
    L0dc0c:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L0dc74
    lbz r0, 0x1(r6)
    addi r6, r6, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L0dc48
    bge L0dc70
    cmpwi r0, 0x40
    beq L0dc3c
    b L0dc70
    L0dc3c:
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    b L0dce4
    L0dc48:
    lbz r0, 0x1(r6)
    lis r3, lbl_802AED10@ha
    addi r3, r3, lbl_802AED10@l
    addi r6, r6, 0x3
    extsb r4, r0
    subi r0, r4, 0x30
    mulli r0, r0, 0x44
    lwzx r0, r3, r0
    add r5, r5, r0
    b L0dce4
    L0dc70:
    addi r5, r5, 0x1
    L0dc74:
    lbz r0, 0x0(r6)
    cmplwi r0, 0x81
    blt L0dc88
    cmplwi r0, 0x9f
    ble L0dc98
    L0dc88:
    cmplwi r0, 0xe0
    blt L0dcc4
    cmplwi r0, 0xfc
    bgt L0dcc4
    L0dc98:
    lbz r0, 0x1(r6)
    cmplwi r0, 0x40
    blt L0dcac
    cmplwi r0, 0x7e
    ble L0dcbc
    L0dcac:
    cmplwi r0, 0x80
    blt L0dcc4
    cmplwi r0, 0xfc
    bgt L0dcc4
    L0dcbc:
    li r0, 0x1
    b L0dcc8
    L0dcc4:
    li r0, 0x0
    L0dcc8:
    clrlwi. r0, r0, 24
    beq L0dcdc
    addi r5, r5, 0x2
    addi r6, r6, 0x2
    b L0dce4
    L0dcdc:
    addi r5, r5, 0x1
    addi r6, r6, 0x1
    L0dce4:
    lbz r3, 0x0(r6)
    extsb. r0, r3
    bne L0dc0c
    lis r3, lbl_802AEB10@ha
    lwz r0, lbl_80366DA8(r0)
    addi r3, r3, lbl_802AEB10@l
    subf r0, r3, r0
    subfic r0, r0, 0x200
    cmplw r0, r5
    bgt L0dd10
    stw r3, lbl_80366DA8(r0)
    L0dd10:
    lwz r30, lbl_80366DA8(r0)
    mr r29, r30
    b L0de2c
    L0dd1c:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L0dda4
    lbz r0, 0x1(r31)
    addi r31, r31, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L0dd60
    bge L0dd98
    cmpwi r0, 0x40
    beq L0dd4c
    b L0dd98
    L0dd4c:
    li r0, 0x40
    addi r31, r31, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    b L0de2c
    L0dd60:
    lbz r4, 0x1(r31)
    lis r3, lbl_802AED10@ha
    addi r0, r3, lbl_802AED10@l
    addi r31, r31, 0x3
    extsb r4, r4
    mr r3, r30
    subi r4, r4, 0x30
    mulli r4, r4, 0x44
    add r28, r0, r4
    addi r4, r28, 0x4
    bl strcpy
    lwz r0, 0x0(r28)
    add r30, r30, r0
    b L0de2c
    L0dd98:
    li r0, 0x40
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L0dda4:
    lbz r0, 0x0(r31)
    cmplwi r0, 0x81
    blt L0ddb8
    cmplwi r0, 0x9f
    ble L0ddc8
    L0ddb8:
    cmplwi r0, 0xe0
    blt L0ddf4
    cmplwi r0, 0xfc
    bgt L0ddf4
    L0ddc8:
    lbz r0, 0x1(r31)
    cmplwi r0, 0x40
    blt L0dddc
    cmplwi r0, 0x7e
    ble L0ddec
    L0dddc:
    cmplwi r0, 0x80
    blt L0ddf4
    cmplwi r0, 0xfc
    bgt L0ddf4
    L0ddec:
    li r0, 0x1
    b L0ddf8
    L0ddf4:
    li r0, 0x0
    L0ddf8:
    clrlwi. r0, r0, 24
    beq L0de1c
    lbz r0, 0x0(r31)
    stb r0, 0x0(r30)
    lbz r0, 0x1(r31)
    addi r31, r31, 0x2
    stb r0, 0x1(r30)
    addi r30, r30, 0x2
    b L0de2c
    L0de1c:
    lbz r0, 0x0(r31)
    addi r31, r31, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L0de2c:
    lbz r3, 0x0(r31)
    extsb. r0, r3
    bne L0dd1c
    li r0, 0x0
    mr r3, r29
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    stw r30, lbl_80366DA8(r0)
    b L0e0c4
    L0de50:
    addi r3, r1, 0x8
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L0de68
    addi r3, r1, 0x8
    b L0e0c4
    L0de68:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x40
    bne L0e0c4
    addi r31, r3, 0x1
    li r5, 0x0
    mr r6, r31
    b L0df5c
    L0de84:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L0deec
    lbz r0, 0x1(r6)
    addi r6, r6, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L0dec0
    bge L0dee8
    cmpwi r0, 0x40
    beq L0deb4
    b L0dee8
    L0deb4:
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    b L0df5c
    L0dec0:
    lbz r0, 0x1(r6)
    lis r3, lbl_802AED10@ha
    addi r3, r3, lbl_802AED10@l
    addi r6, r6, 0x3
    extsb r4, r0
    subi r0, r4, 0x30
    mulli r0, r0, 0x44
    lwzx r0, r3, r0
    add r5, r5, r0
    b L0df5c
    L0dee8:
    addi r5, r5, 0x1
    L0deec:
    lbz r0, 0x0(r6)
    cmplwi r0, 0x81
    blt L0df00
    cmplwi r0, 0x9f
    ble L0df10
    L0df00:
    cmplwi r0, 0xe0
    blt L0df3c
    cmplwi r0, 0xfc
    bgt L0df3c
    L0df10:
    lbz r0, 0x1(r6)
    cmplwi r0, 0x40
    blt L0df24
    cmplwi r0, 0x7e
    ble L0df34
    L0df24:
    cmplwi r0, 0x80
    blt L0df3c
    cmplwi r0, 0xfc
    bgt L0df3c
    L0df34:
    li r0, 0x1
    b L0df40
    L0df3c:
    li r0, 0x0
    L0df40:
    clrlwi. r0, r0, 24
    beq L0df54
    addi r5, r5, 0x2
    addi r6, r6, 0x2
    b L0df5c
    L0df54:
    addi r5, r5, 0x1
    addi r6, r6, 0x1
    L0df5c:
    lbz r3, 0x0(r6)
    extsb. r0, r3
    bne L0de84
    lis r3, lbl_802AEB10@ha
    lwz r0, lbl_80366DA8(r0)
    addi r3, r3, lbl_802AEB10@l
    subf r0, r3, r0
    subfic r0, r0, 0x200
    cmplw r0, r5
    bgt L0df88
    stw r3, lbl_80366DA8(r0)
    L0df88:
    lwz r30, lbl_80366DA8(r0)
    mr r29, r30
    b L0e0a4
    L0df94:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L0e01c
    lbz r0, 0x1(r31)
    addi r31, r31, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L0dfd8
    bge L0e010
    cmpwi r0, 0x40
    beq L0dfc4
    b L0e010
    L0dfc4:
    li r0, 0x40
    addi r31, r31, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    b L0e0a4
    L0dfd8:
    lbz r4, 0x1(r31)
    lis r3, lbl_802AED10@ha
    addi r0, r3, lbl_802AED10@l
    addi r31, r31, 0x3
    extsb r4, r4
    mr r3, r30
    subi r4, r4, 0x30
    mulli r4, r4, 0x44
    add r28, r0, r4
    addi r4, r28, 0x4
    bl strcpy
    lwz r0, 0x0(r28)
    add r30, r30, r0
    b L0e0a4
    L0e010:
    li r0, 0x40
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L0e01c:
    lbz r0, 0x0(r31)
    cmplwi r0, 0x81
    blt L0e030
    cmplwi r0, 0x9f
    ble L0e040
    L0e030:
    cmplwi r0, 0xe0
    blt L0e06c
    cmplwi r0, 0xfc
    bgt L0e06c
    L0e040:
    lbz r0, 0x1(r31)
    cmplwi r0, 0x40
    blt L0e054
    cmplwi r0, 0x7e
    ble L0e064
    L0e054:
    cmplwi r0, 0x80
    blt L0e06c
    cmplwi r0, 0xfc
    bgt L0e06c
    L0e064:
    li r0, 0x1
    b L0e070
    L0e06c:
    li r0, 0x0
    L0e070:
    clrlwi. r0, r0, 24
    beq L0e094
    lbz r0, 0x0(r31)
    stb r0, 0x0(r30)
    lbz r0, 0x1(r31)
    addi r31, r31, 0x2
    stb r0, 0x1(r30)
    addi r30, r30, 0x2
    b L0e0a4
    L0e094:
    lbz r0, 0x0(r31)
    addi r31, r31, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L0e0a4:
    lbz r3, 0x0(r31)
    extsb. r0, r3
    bne L0df94
    li r0, 0x0
    mr r3, r29
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    stw r30, lbl_80366DA8(r0)
    L0e0c4:
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    lwz r28, 0x90(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8000E0E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L0e118
    mr r3, r28
    b L0e374
    L0e118:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x40
    bne L0e374
    addi r29, r3, 0x1
    li r5, 0x0
    mr r6, r29
    b L0e20c
    L0e134:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L0e19c
    lbz r0, 0x1(r6)
    addi r6, r6, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L0e170
    bge L0e198
    cmpwi r0, 0x40
    beq L0e164
    b L0e198
    L0e164:
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    b L0e20c
    L0e170:
    lbz r0, 0x1(r6)
    lis r3, lbl_802AED10@ha
    addi r3, r3, lbl_802AED10@l
    addi r6, r6, 0x3
    extsb r4, r0
    subi r0, r4, 0x30
    mulli r0, r0, 0x44
    lwzx r0, r3, r0
    add r5, r5, r0
    b L0e20c
    L0e198:
    addi r5, r5, 0x1
    L0e19c:
    lbz r0, 0x0(r6)
    cmplwi r0, 0x81
    blt L0e1b0
    cmplwi r0, 0x9f
    ble L0e1c0
    L0e1b0:
    cmplwi r0, 0xe0
    blt L0e1ec
    cmplwi r0, 0xfc
    bgt L0e1ec
    L0e1c0:
    lbz r0, 0x1(r6)
    cmplwi r0, 0x40
    blt L0e1d4
    cmplwi r0, 0x7e
    ble L0e1e4
    L0e1d4:
    cmplwi r0, 0x80
    blt L0e1ec
    cmplwi r0, 0xfc
    bgt L0e1ec
    L0e1e4:
    li r0, 0x1
    b L0e1f0
    L0e1ec:
    li r0, 0x0
    L0e1f0:
    clrlwi. r0, r0, 24
    beq L0e204
    addi r5, r5, 0x2
    addi r6, r6, 0x2
    b L0e20c
    L0e204:
    addi r5, r5, 0x1
    addi r6, r6, 0x1
    L0e20c:
    lbz r3, 0x0(r6)
    extsb. r0, r3
    bne L0e134
    lis r3, lbl_802AEB10@ha
    lwz r0, lbl_80366DA8(r0)
    addi r3, r3, lbl_802AEB10@l
    subf r0, r3, r0
    subfic r0, r0, 0x200
    cmplw r0, r5
    bgt L0e238
    stw r3, lbl_80366DA8(r0)
    L0e238:
    lwz r30, lbl_80366DA8(r0)
    mr r31, r30
    b L0e354
    L0e244:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L0e2cc
    lbz r0, 0x1(r29)
    addi r29, r29, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L0e288
    bge L0e2c0
    cmpwi r0, 0x40
    beq L0e274
    b L0e2c0
    L0e274:
    li r0, 0x40
    addi r29, r29, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    b L0e354
    L0e288:
    lbz r4, 0x1(r29)
    lis r3, lbl_802AED10@ha
    addi r0, r3, lbl_802AED10@l
    addi r29, r29, 0x3
    extsb r4, r4
    mr r3, r30
    subi r4, r4, 0x30
    mulli r4, r4, 0x44
    add r28, r0, r4
    addi r4, r28, 0x4
    bl strcpy
    lwz r0, 0x0(r28)
    add r30, r30, r0
    b L0e354
    L0e2c0:
    li r0, 0x40
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L0e2cc:
    lbz r0, 0x0(r29)
    cmplwi r0, 0x81
    blt L0e2e0
    cmplwi r0, 0x9f
    ble L0e2f0
    L0e2e0:
    cmplwi r0, 0xe0
    blt L0e31c
    cmplwi r0, 0xfc
    bgt L0e31c
    L0e2f0:
    lbz r0, 0x1(r29)
    cmplwi r0, 0x40
    blt L0e304
    cmplwi r0, 0x7e
    ble L0e314
    L0e304:
    cmplwi r0, 0x80
    blt L0e31c
    cmplwi r0, 0xfc
    bgt L0e31c
    L0e314:
    li r0, 0x1
    b L0e320
    L0e31c:
    li r0, 0x0
    L0e320:
    clrlwi. r0, r0, 24
    beq L0e344
    lbz r0, 0x0(r29)
    stb r0, 0x0(r30)
    lbz r0, 0x1(r29)
    addi r29, r29, 0x2
    stb r0, 0x1(r30)
    addi r30, r30, 0x2
    b L0e354
    L0e344:
    lbz r0, 0x0(r29)
    addi r29, r29, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L0e354:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    bne L0e244
    li r0, 0x0
    mr r3, r31
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    stw r30, lbl_80366DA8(r0)
    L0e374:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000E394(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savefpr_27
    stmw r24, 0x8(r1)
    fmr f27, f1
    li r0, 0x3
    fmr f28, f2
    mr r24, r3
    fmr f29, f3
    mr r25, r4
    fmr f30, f4
    mr r26, r5
    fmr f31, f5
    mr r27, r6
    mr r28, r7
    mr r29, r8
    lis r3, lbl_802AEE20@ha
    slwi r0, r0, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lis r4, lbl_802AEE20@ha
    addi r31, r4, lbl_802AEE20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L0e40c
    li r30, 0x0
    b L0e464
    L0e40c:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L0e424
    li r30, 0x1
    b L0e464
    L0e424:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L0e438
    li r30, 0x2
    b L0e464
    L0e438:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L0e44c
    li r30, 0x3
    b L0e464
    L0e44c:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L0e460
    li r30, 0x4
    b L0e464
    L0e460:
    li r30, -0x1
    L0e464:
    fmr f1, f27
    mr r3, r24
    fmr f2, f28
    mr r4, r25
    fmr f3, f29
    mr r5, r26
    fmr f4, f30
    mr r6, r27
    fmr f5, f31
    mr r7, r28
    mr r8, r29
    bl fn_8000E7FC
    cmpwi r30, -0x1
    bne L0e4a0
    li r30, 0x0
    L0e4a0:
    lis r3, lbl_802AEE20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L0e4f0
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L0e4f0
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L0e4f0
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L0e4f0
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L0e4f0:
    addi r11, r1, 0x50
    bl _restfpr_27
    lmw r24, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8000E50C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savefpr_27
    stmw r24, 0x8(r1)
    fmr f27, f1
    li r0, 0x2
    fmr f28, f2
    mr r24, r3
    fmr f29, f3
    mr r25, r4
    fmr f30, f4
    mr r26, r5
    fmr f31, f5
    mr r27, r6
    mr r28, r7
    mr r29, r8
    lis r3, lbl_802AEE20@ha
    slwi r0, r0, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lis r4, lbl_802AEE20@ha
    addi r31, r4, lbl_802AEE20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L0e584
    li r30, 0x0
    b L0e5dc
    L0e584:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L0e59c
    li r30, 0x1
    b L0e5dc
    L0e59c:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L0e5b0
    li r30, 0x2
    b L0e5dc
    L0e5b0:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L0e5c4
    li r30, 0x3
    b L0e5dc
    L0e5c4:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L0e5d8
    li r30, 0x4
    b L0e5dc
    L0e5d8:
    li r30, -0x1
    L0e5dc:
    fmr f1, f27
    mr r3, r24
    fmr f2, f28
    mr r4, r25
    fmr f3, f29
    mr r5, r26
    fmr f4, f30
    mr r6, r27
    fmr f5, f31
    mr r7, r28
    mr r8, r29
    bl fn_8000E7FC
    cmpwi r30, -0x1
    bne L0e618
    li r30, 0x0
    L0e618:
    lis r3, lbl_802AEE20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L0e668
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L0e668
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L0e668
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L0e668
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L0e668:
    addi r11, r1, 0x50
    bl _restfpr_27
    lmw r24, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8000E684(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savefpr_27
    stmw r24, 0x8(r1)
    fmr f27, f1
    li r0, 0x0
    fmr f28, f2
    mr r24, r3
    fmr f29, f3
    mr r25, r4
    fmr f30, f4
    mr r26, r5
    fmr f31, f5
    mr r27, r6
    mr r28, r7
    mr r29, r8
    lis r3, lbl_802AEE20@ha
    slwi r0, r0, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lis r4, lbl_802AEE20@ha
    addi r31, r4, lbl_802AEE20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L0e6fc
    li r30, 0x0
    b L0e754
    L0e6fc:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L0e714
    li r30, 0x1
    b L0e754
    L0e714:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L0e728
    li r30, 0x2
    b L0e754
    L0e728:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L0e73c
    li r30, 0x3
    b L0e754
    L0e73c:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L0e750
    li r30, 0x4
    b L0e754
    L0e750:
    li r30, -0x1
    L0e754:
    fmr f1, f27
    mr r3, r24
    fmr f2, f28
    mr r4, r25
    fmr f3, f29
    mr r5, r26
    fmr f4, f30
    mr r6, r27
    fmr f5, f31
    mr r7, r28
    mr r8, r29
    bl fn_8000E7FC
    cmpwi r30, -0x1
    bne L0e790
    li r30, 0x0
    L0e790:
    lis r3, lbl_802AEE20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L0e7e0
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L0e7e0
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L0e7e0
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L0e7e0
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L0e7e0:
    addi r11, r1, 0x50
    bl _restfpr_27
    lmw r24, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8000E7FC(...) {
    nofralloc
    stwu r1, -0x280(r1)
    mflr r0
    stw r0, 0x284(r1)
    stfd f31, 0x270(r1)
    psq_st f31, 0x278(r1), 0, 0
    stfd f30, 0x260(r1)
    psq_st f30, 0x268(r1), 0, 0
    stfd f29, 0x250(r1)
    psq_st f29, 0x258(r1), 0, 0
    stfd f28, 0x240(r1)
    psq_st f28, 0x248(r1), 0, 0
    stfd f27, 0x230(r1)
    psq_st f27, 0x238(r1), 0, 0
    stfd f26, 0x220(r1)
    psq_st f26, 0x228(r1), 0, 0
    stfd f25, 0x210(r1)
    psq_st f25, 0x218(r1), 0, 0
    stfd f24, 0x200(r1)
    psq_st f24, 0x208(r1), 0, 0
    stfd f23, 0x1f0(r1)
    psq_st f23, 0x1f8(r1), 0, 0
    stfd f22, 0x1e0(r1)
    psq_st f22, 0x1e8(r1), 0, 0
    stfd f21, 0x1d0(r1)
    psq_st f21, 0x1d8(r1), 0, 0
    stfd f20, 0x1c0(r1)
    psq_st f20, 0x1c8(r1), 0, 0
    stfd f19, 0x1b0(r1)
    psq_st f19, 0x1b8(r1), 0, 0
    stfd f18, 0x1a0(r1)
    psq_st f18, 0x1a8(r1), 0, 0
    stfd f17, 0x190(r1)
    psq_st f17, 0x198(r1), 0, 0
    stfd f16, 0x180(r1)
    psq_st f16, 0x188(r1), 0, 0
    stfd f15, 0x170(r1)
    psq_st f15, 0x178(r1), 0, 0
    stfd f14, 0x160(r1)
    psq_st f14, 0x168(r1), 0, 0
    stmw r14, 0x118(r1)
    mr r31, r1
    fmr f16, f1
    sth r3, 0x10(r31)
    fmr f14, f3
    mr r16, r5
    fmr f15, f5
    stfs f2, 0x8(r31)
    sth r4, 0x12(r31)
    mr r19, r6
    mr r20, r7
    mr r21, r8
    stfs f4, 0xc(r31)
    bl fn_801047D0
    lha r6, 0x10(r31)
    fmr f29, f15
    lfs f31, lbl_80368BDC(r0)
    mr r25, r3
    neg r4, r6
    lha r5, 0x12(r31)
    or r4, r4, r6
    lwz r0, lbl_80368BD8(r0)
    srwi. r24, r4, 31
    neg r4, r5
    fmr f30, f31
    or r4, r4, r5
    stw r0, 0x30(r31)
    srwi r23, r4, 31
    li r15, 0x0
    bne L0e918
    li r0, 0x200
    sth r0, 0x10(r31)
    L0e918:
    cmplwi r23, 0x0
    bne L0e928
    li r0, 0x100
    sth r0, 0x12(r31)
    L0e928:
    lwz r27, lbl_80367168(r0)
    cmplwi r27, 0x0
    beq L0e95c
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    L0e95c:
    lhz r5, 0x1e(r25)
    lis r4, 0x4330
    lhz r0, 0x20(r25)
    addi r3, r31, 0x54
    stw r5, 0x8c(r31)
    lfd f2, lbl_80368C20(r0)
    stw r4, 0x88(r31)
    lfs f3, lbl_80368BDC(r0)
    lfd f0, 0x88(r31)
    stw r0, 0x94(r31)
    fsubs f1, f0, f2
    stw r4, 0x90(r31)
    lfd f0, 0x90(r31)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_802025C0
    addi r3, r31, 0x54
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    clrlwi r26, r16, 24
    lis r3, lbl_802838E8@ha
    mulli r0, r26, 0xff
    fmr f28, f16
    addi r30, r3, lbl_802838E8@l
    la r29, lbl_80367174
    srawi r28, r0, 7
    b L0ff84
    L0e9d0:
    extsb r0, r3
    li r22, -0x1
    cmpwi r0, 0x23
    bne L0f4bc
    lbz r0, 0x1(r21)
    addi r21, r21, 0x2
    extsb r3, r0
    subi r0, r3, 0x23
    cmplwi r0, 0x56
    bgt L0f4bc
    lis r3, jumptable_8028398C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028398C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r0, 0x30(r31)
    li r3, 0x0
    lwz r4, 0x0(r1)
    stb r0, 0x10a(r31)
    lbz r0, 0x31(r31)
    stwu r4, -0x8(r1)
    lbz r14, 0x33(r31)
    stb r0, 0x109(r31)
    addi r4, r1, 0x8
    lbz r0, 0x32(r31)
    stb r0, 0x108(r31)
    b L0eaac
    L0ea40:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r5, r0
    cmpwi r5, 0x30
    blt L0ea6c
    cmpwi r5, 0x39
    bgt L0ea6c
    subi r5, r5, 0x30
    clrlwi r0, r3, 24
    stbx r5, r4, r0
    b L0eaa8
    L0ea6c:
    cmpwi r5, 0x61
    blt L0ea8c
    cmpwi r5, 0x66
    bgt L0ea8c
    subi r5, r5, 0x57
    clrlwi r0, r3, 24
    stbx r5, r4, r0
    b L0eaa8
    L0ea8c:
    cmpwi r5, 0x41
    blt L0eaa8
    cmpwi r5, 0x46
    bgt L0eaa8
    subi r5, r5, 0x37
    clrlwi r0, r3, 24
    stbx r5, r4, r0
    L0eaa8:
    addi r3, r3, 0x1
    L0eaac:
    clrlwi r0, r3, 24
    cmplwi r0, 0x2
    blt L0ea40
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0eae4
    L0eac8:
    extsh r3, r6
    extsh r0, r5
    lbzx r3, r4, r3
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r3, r0
    add r7, r7, r0
    L0eae4:
    extsh. r0, r6
    bge L0eac8
    clrlwi r3, r7, 24
    bl fn_8018D900
    lbz r6, 0x0(r3)
    lbz r5, 0x1(r3)
    lbz r4, 0x2(r3)
    lbz r0, 0x3(r3)
    stb r6, 0x30(r31)
    stb r5, 0x31(r31)
    stb r4, 0x32(r31)
    stb r0, 0x33(r31)
    b L0ff84
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0eb98
    L0eb2c:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0eb58
    cmpwi r4, 0x39
    bgt L0eb58
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0eb94
    L0eb58:
    cmpwi r4, 0x61
    blt L0eb78
    cmpwi r4, 0x66
    bgt L0eb78
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0eb94
    L0eb78:
    cmpwi r4, 0x41
    blt L0eb94
    cmpwi r4, 0x46
    bgt L0eb94
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0eb94:
    addi r5, r5, 0x1
    L0eb98:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L0eb2c
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0ebd0
    L0ebb4:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0ebd0:
    extsh. r0, r6
    bge L0ebb4
    stb r7, 0x30(r31)
    b L0ff84
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0ec60
    L0ebf4:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0ec20
    cmpwi r4, 0x39
    bgt L0ec20
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0ec5c
    L0ec20:
    cmpwi r4, 0x61
    blt L0ec40
    cmpwi r4, 0x66
    bgt L0ec40
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0ec5c
    L0ec40:
    cmpwi r4, 0x41
    blt L0ec5c
    cmpwi r4, 0x46
    bgt L0ec5c
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0ec5c:
    addi r5, r5, 0x1
    L0ec60:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L0ebf4
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0ec98
    L0ec7c:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0ec98:
    extsh. r0, r6
    bge L0ec7c
    stb r7, 0x31(r31)
    b L0ff84
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0ed28
    L0ecbc:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0ece8
    cmpwi r4, 0x39
    bgt L0ece8
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0ed24
    L0ece8:
    cmpwi r4, 0x61
    blt L0ed08
    cmpwi r4, 0x66
    bgt L0ed08
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0ed24
    L0ed08:
    cmpwi r4, 0x41
    blt L0ed24
    cmpwi r4, 0x46
    bgt L0ed24
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0ed24:
    addi r5, r5, 0x1
    L0ed28:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L0ecbc
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0ed60
    L0ed44:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0ed60:
    extsh. r0, r6
    bge L0ed44
    stb r7, 0x32(r31)
    b L0ff84
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0edf0
    L0ed84:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0edb0
    cmpwi r4, 0x39
    bgt L0edb0
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0edec
    L0edb0:
    cmpwi r4, 0x61
    blt L0edd0
    cmpwi r4, 0x66
    bgt L0edd0
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0edec
    L0edd0:
    cmpwi r4, 0x41
    blt L0edec
    cmpwi r4, 0x46
    bgt L0edec
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0edec:
    addi r5, r5, 0x1
    L0edf0:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L0ed84
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0ee28
    L0ee0c:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0ee28:
    extsh. r0, r6
    bge L0ee0c
    stb r7, 0x33(r31)
    b L0ff84
    lbz r0, 0x10a(r31)
    stb r14, 0x33(r31)
    stb r0, 0x30(r31)
    lbz r0, 0x109(r31)
    stb r0, 0x31(r31)
    lbz r0, 0x108(r31)
    stb r0, 0x32(r31)
    b L0ff84
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0eed8
    L0ee6c:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0ee98
    cmpwi r4, 0x39
    bgt L0ee98
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0eed4
    L0ee98:
    cmpwi r4, 0x61
    blt L0eeb8
    cmpwi r4, 0x66
    bgt L0eeb8
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0eed4
    L0eeb8:
    cmpwi r4, 0x41
    blt L0eed4
    cmpwi r4, 0x46
    bgt L0eed4
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0eed4:
    addi r5, r5, 0x1
    L0eed8:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L0ee6c
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0ef10
    L0eef4:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0ef10:
    extsh. r0, r6
    bge L0eef4
    lis r0, 0x4330
    stw r7, 0x94(r31)
    lfd f2, lbl_80368C20(r0)
    stw r0, 0x90(r31)
    lfs f0, lbl_80368BE0(r0)
    lfd f1, 0x90(r31)
    fsubs f1, f1, f2
    fmuls f30, f1, f0
    fmr f31, f30
    b L0ff84
    lfs f30, lbl_80368BDC(r0)
    fmr f31, f30
    b L0ff84
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0efcc
    L0ef60:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0ef8c
    cmpwi r4, 0x39
    bgt L0ef8c
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0efc8
    L0ef8c:
    cmpwi r4, 0x61
    blt L0efac
    cmpwi r4, 0x66
    bgt L0efac
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0efc8
    L0efac:
    cmpwi r4, 0x41
    blt L0efc8
    cmpwi r4, 0x46
    bgt L0efc8
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0efc8:
    addi r5, r5, 0x1
    L0efcc:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L0ef60
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0f004
    L0efe8:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0f004:
    extsh. r0, r6
    bge L0efe8
    lis r0, 0x4330
    stw r7, 0x94(r31)
    lfd f2, lbl_80368C20(r0)
    stw r0, 0x90(r31)
    lfs f0, lbl_80368BE0(r0)
    lfd f1, 0x90(r31)
    fsubs f1, f1, f2
    fmuls f31, f1, f0
    b L0ff84
    lfs f31, lbl_80368BDC(r0)
    b L0ff84
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0f0b8
    L0f04c:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0f078
    cmpwi r4, 0x39
    bgt L0f078
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0f0b4
    L0f078:
    cmpwi r4, 0x61
    blt L0f098
    cmpwi r4, 0x66
    bgt L0f098
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0f0b4
    L0f098:
    cmpwi r4, 0x41
    blt L0f0b4
    cmpwi r4, 0x46
    bgt L0f0b4
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0f0b4:
    addi r5, r5, 0x1
    L0f0b8:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L0f04c
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0f0f0
    L0f0d4:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0f0f0:
    extsh. r0, r6
    bge L0f0d4
    lis r0, 0x4330
    stw r7, 0x94(r31)
    lfd f2, lbl_80368C20(r0)
    stw r0, 0x90(r31)
    lfs f0, lbl_80368BE0(r0)
    lfd f1, 0x90(r31)
    fsubs f1, f1, f2
    fmuls f30, f1, f0
    b L0ff84
    lfs f30, lbl_80368BDC(r0)
    b L0ff84
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0f1a4
    L0f138:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0f164
    cmpwi r4, 0x39
    bgt L0f164
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0f1a0
    L0f164:
    cmpwi r4, 0x61
    blt L0f184
    cmpwi r4, 0x66
    bgt L0f184
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0f1a0
    L0f184:
    cmpwi r4, 0x41
    blt L0f1a0
    cmpwi r4, 0x46
    bgt L0f1a0
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0f1a0:
    addi r5, r5, 0x1
    L0f1a4:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L0f138
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0f1dc
    L0f1c0:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0f1dc:
    extsh. r0, r6
    bge L0f1c0
    lis r0, 0x4330
    stw r7, 0x94(r31)
    lfd f2, lbl_80368C20(r0)
    stw r0, 0x90(r31)
    lfs f0, lbl_80368BE4(r0)
    lfd f1, 0x90(r31)
    fsubs f1, f1, f2
    fmuls f29, f1, f0
    b L0ff84
    lfs f29, lbl_80368BE8(r0)
    b L0ff84
    li r24, 0x1
    b L0ff84
    li r24, 0x0
    b L0ff84
    li r23, 0x1
    b L0ff84
    li r23, 0x0
    b L0ff84
    li r3, 0x1
    bl fn_8018D900
    lfs f30, lbl_80368BDC(r0)
    li r24, 0x0
    lbz r6, 0x0(r3)
    li r23, 0x0
    lbz r5, 0x1(r3)
    fmr f31, f30
    lbz r4, 0x2(r3)
    lbz r0, 0x3(r3)
    stb r6, 0x30(r31)
    lfs f29, lbl_80368BE8(r0)
    stb r5, 0x31(r31)
    stb r4, 0x32(r31)
    stb r0, 0x33(r31)
    b L0ff84
    subi r21, r21, 0x1
    b L0f4bc
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0f2f8
    L0f28c:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0f2b8
    cmpwi r4, 0x39
    bgt L0f2b8
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0f2f4
    L0f2b8:
    cmpwi r4, 0x61
    blt L0f2d8
    cmpwi r4, 0x66
    bgt L0f2d8
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0f2f4
    L0f2d8:
    cmpwi r4, 0x41
    blt L0f2f4
    cmpwi r4, 0x46
    bgt L0f2f4
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0f2f4:
    addi r5, r5, 0x1
    L0f2f8:
    clrlwi r0, r5, 24
    cmplwi r0, 0x3
    blt L0f28c
    li r7, 0x0
    li r6, 0x2
    mr r5, r7
    b L0f330
    L0f314:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0f330:
    extsh. r0, r6
    bge L0f314
    mr r22, r7
    b L0f4bc
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L0f3c0
    L0f354:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L0f380
    cmpwi r4, 0x39
    bgt L0f380
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0f3bc
    L0f380:
    cmpwi r4, 0x61
    blt L0f3a0
    cmpwi r4, 0x66
    bgt L0f3a0
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L0f3bc
    L0f3a0:
    cmpwi r4, 0x41
    blt L0f3bc
    cmpwi r4, 0x46
    bgt L0f3bc
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L0f3bc:
    addi r5, r5, 0x1
    L0f3c0:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L0f354
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L0f3f8
    L0f3dc:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L0f3f8:
    extsh. r0, r6
    bge L0f3dc
    cmpwi r7, -0x1
    bne L0f40c
    li r7, 0x0
    L0f40c:
    lis r3, lbl_802AEE20@ha
    slwi r0, r7, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lis r4, lbl_802AEE20@ha
    lwzu r0, lbl_802AEE20@l(r4)
    cmplw r0, r3
    beq L0f45c
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L0f45c
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L0f45c
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L0f45c
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L0f45c:
    bl fn_801047D0
    lhz r5, 0x1e(r3)
    lis r4, 0x4330
    mr r25, r3
    stw r4, 0x90(r31)
    lhz r0, 0x20(r25)
    addi r3, r31, 0x54
    stw r5, 0x94(r31)
    lfd f2, lbl_80368C20(r0)
    lfd f0, 0x90(r31)
    stw r0, 0x8c(r31)
    fsubs f1, f0, f2
    lfs f3, lbl_80368BDC(r0)
    stw r4, 0x88(r31)
    lfd f0, 0x88(r31)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_802025C0
    addi r3, r31, 0x54
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    b L0ff84
    L0f4bc:
    lbz r0, 0x30(r31)
    lis r17, 0x4330
    lbz r4, 0x31(r31)
    mullw r5, r0, r26
    lbz r3, 0x32(r31)
    lbz r0, 0x33(r31)
    lbz r11, 0x3(r19)
    lbz r16, 0x0(r19)
    lbz r18, 0x1(r19)
    srawi r8, r5, 7
    lbz r12, 0x2(r19)
    mullw r4, r4, r26
    lbz r10, 0x0(r20)
    clrlwi r7, r8, 24
    lbz r9, 0x1(r20)
    stw r17, 0x90(r31)
    lfd f0, lbl_80368C28(r0)
    srawi r6, r4, 7
    stw r17, 0x98(r31)
    clrlwi r5, r6, 24
    lfs f1, lbl_80368BEC(r0)
    mullw r3, r3, r26
    stw r17, 0xa8(r31)
    stw r17, 0xb8(r31)
    stw r17, 0xc8(r31)
    srawi r4, r3, 7
    clrlwi r3, r4, 24
    stw r17, 0xd8(r31)
    mullw r16, r7, r16
    stb r8, 0x2c(r31)
    stb r6, 0x2d(r31)
    mullw r6, r5, r18
    stb r4, 0x2e(r31)
    xoris r4, r16, 0x8000
    stw r4, 0x94(r31)
    lfd f2, 0x90(r31)
    mullw r8, r3, r12
    xoris r4, r6, 0x8000
    fsubs f3, f2, f0
    stw r4, 0x9c(r31)
    lfd f2, 0x98(r31)
    fmuls f4, f1, f3
    mullw r4, r0, r11
    xoris r6, r8, 0x8000
    stw r6, 0xac(r31)
    fsubs f3, f2, f0
    fctiwz f7, f4
    lfd f2, 0xa8(r31)
    mullw r6, r7, r10
    xoris r4, r4, 0x8000
    stw r4, 0xbc(r31)
    fsubs f4, f2, f0
    fmuls f6, f1, f3
    lfd f2, 0xb8(r31)
    mullw r4, r5, r9
    xoris r5, r6, 0x8000
    stw r5, 0xcc(r31)
    fsubs f3, f2, f0
    fmuls f5, f1, f4
    lfd f2, 0xc8(r31)
    xoris r4, r4, 0x8000
    fmuls f4, f1, f3
    stw r4, 0xdc(r31)
    fsubs f3, f2, f0
    fctiwz f6, f6
    lfd f2, 0xd8(r31)
    fctiwz f5, f5
    fctiwz f4, f4
    stfd f7, 0x88(r31)
    fsubs f2, f2, f0
    fmuls f3, f1, f3
    stfd f6, 0xa0(r31)
    lwz r4, 0x8c(r31)
    fmuls f2, f1, f2
    stfd f5, 0xb0(r31)
    fctiwz f3, f3
    stfd f4, 0xc0(r31)
    fctiwz f2, f2
    lwz r8, 0xa4(r31)
    lwz r7, 0xb4(r31)
    lwz r6, 0xc4(r31)
    stfd f3, 0xd0(r31)
    stfd f2, 0xe0(r31)
    lwz r5, 0xd4(r31)
    stb r4, lbl_80367174(r0)
    lwz r4, 0xe4(r31)
    stb r8, 0x1(r29)
    stb r7, 0x2(r29)
    stb r6, 0x3(r29)
    lwz r6, lbl_80367174(r0)
    stb r0, 0x2f(r31)
    stw r6, 0x28(r31)
    stb r5, lbl_80367174(r0)
    stb r4, 0x1(r29)
    lbz r5, 0x2(r20)
    cmpwi r22, 0x0
    lfs f2, 0xc(r31)
    lbz r4, 0x3(r20)
    mullw r3, r3, r5
    stw r17, 0xe8(r31)
    fmuls f16, f31, f2
    fmuls f15, f30, f2
    stw r17, 0xf8(r31)
    mullw r0, r0, r4
    xoris r3, r3, 0x8000
    stw r3, 0xec(r31)
    lfd f2, 0xe8(r31)
    xoris r0, r0, 0x8000
    fsubs f3, f2, f0
    stw r0, 0xfc(r31)
    lfd f2, 0xf8(r31)
    fmuls f3, f1, f3
    fsubs f0, f2, f0
    fctiwz f2, f3
    fmuls f0, f1, f0
    stfd f2, 0xf0(r31)
    fctiwz f0, f0
    lwz r3, 0xf4(r31)
    stfd f0, 0x100(r31)
    lwz r0, 0x104(r31)
    stb r3, 0x2(r29)
    stb r0, 0x3(r29)
    lwz r0, lbl_80367174(r0)
    stw r0, 0x24(r31)
    blt L0f790
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80104E40
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x104(r31)
    fmr f1, f28
    lfd f2, lbl_80368C28(r0)
    fmr f3, f14
    stw r0, 0x100(r31)
    mr r3, r27
    lbz r4, 0x27(r31)
    lfd f0, 0x100(r31)
    addi r0, r4, 0x1
    lbz r5, 0x2b(r31)
    fsubs f4, f0, f2
    lfs f0, lbl_80368BF4(r0)
    add r0, r5, r0
    stb r28, 0x2e(r31)
    srawi r0, r0, 1
    lfs f2, lbl_80368BF0(r0)
    fmuls f4, f15, f4
    stb r28, 0x2d(r31)
    mr r4, r22
    addi r5, r31, 0x2c
    stb r28, 0x2c(r31)
    fsubs f0, f4, f0
    stb r0, 0x2f(r31)
    lwz r12, 0x0(r27)
    fmuls f2, f2, f0
    lfs f0, 0x8(r31)
    lwz r12, 0x1c(r12)
    fadds f2, f0, f2
    mtctr r12
    bctrl
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xfc(r31)
    lfd f1, lbl_80368C28(r0)
    stw r0, 0xf8(r31)
    lfd f0, 0xf8(r31)
    fsubs f27, f0, f1
    b L0ff80
    L0f790:
    mr r3, r21
    bl fn_801047DC
    lbz r4, 0xb(r3)
    lis r0, 0x4330
    lhz r9, 0x8(r25)
    fmuls f1, f29, f16
    extsb r5, r4
    lbz r10, 0x9(r3)
    xoris r12, r5, 0x8000
    lbz r8, 0x8(r3)
    stw r12, 0xdc(r31)
    subf r4, r10, r5
    lbz r6, 0xa(r3)
    stw r0, 0xd8(r31)
    xoris r11, r4, 0x8000
    lfd f6, lbl_80368C20(r0)
    extsb r3, r6
    stw r9, 0xd4(r31)
    xoris r17, r3, 0x8000
    lfd f0, lbl_80368C28(r0)
    mr r3, r21
    stw r0, 0xd0(r31)
    addi r4, r31, 0x20
    lfd f3, 0xd8(r31)
    addi r5, r31, 0x1c
    lfd f2, 0xd0(r31)
    addi r6, r31, 0x18
    fsubs f4, f3, f0
    stw r11, 0xcc(r31)
    fsubs f2, f2, f6
    addi r7, r31, 0x14
    stw r0, 0xc8(r31)
    li r16, 0x0
    lfd f3, 0xc8(r31)
    fdivs f4, f4, f2
    stw r9, 0xc4(r31)
    stw r0, 0xc0(r31)
    lfd f2, 0xc0(r31)
    stw r9, 0xe4(r31)
    stw r0, 0xe0(r31)
    lfd f5, 0xe0(r31)
    fsubs f3, f3, f0
    fsubs f2, f2, f6
    stw r8, 0x104(r31)
    fmuls f22, f1, f4
    stw r0, 0x100(r31)
    fsubs f5, f5, f6
    fdivs f3, f3, f2
    lfd f4, 0x100(r31)
    stw r10, 0xfc(r31)
    stw r0, 0xf8(r31)
    lfd f2, 0xf8(r31)
    stw r17, 0xf4(r31)
    fsubs f17, f2, f6
    lfs f2, 0x8(r31)
    fsubs f18, f4, f6
    stw r0, 0xf0(r31)
    fmuls f21, f1, f3
    lfd f4, 0xf0(r31)
    stw r12, 0xec(r31)
    fmadds f2, f5, f15, f2
    fsubs f4, f4, f0
    stw r0, 0xe8(r31)
    fmuls f26, f18, f16
    fmuls f25, f17, f15
    lfd f1, 0xe8(r31)
    fmadds f24, f4, f16, f28
    fsubs f0, f1, f0
    fnmsubs f23, f0, f15, f2
    bl fn_80104BF4
    lwz r5, 0x1c(r31)
    lis r6, 0x4330
    lwz r0, 0x14(r31)
    mr r21, r3
    xoris r7, r5, 0x8000
    lwz r4, 0x18(r31)
    stw r7, 0xbc(r31)
    xoris r0, r0, 0x8000
    xoris r5, r4, 0x8000
    lwz r4, 0x20(r31)
    stw r6, 0xb8(r31)
    lfd f1, lbl_80368C28(r0)
    cmplw r15, r4
    lfd f0, 0xb8(r31)
    stw r5, 0xb4(r31)
    fsubs f20, f0, f1
    stw r6, 0xb0(r31)
    lfd f0, 0xb0(r31)
    fadds f19, f20, f18
    stw r0, 0xac(r31)
    fsubs f18, f0, f1
    stw r6, 0xa8(r31)
    lfd f0, 0xa8(r31)
    fadds f17, f18, f17
    fsubs f0, f0, f1
    fmuls f27, f0, f16
    beq L0f93c
    lhz r5, 0x1e(r25)
    addi r3, r31, 0x34
    lhz r6, 0x20(r25)
    li r8, 0x0
    lhz r7, 0x18(r25)
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lwz r15, 0x20(r31)
    li r16, 0x1
    L0f93c:
    lfs f0, lbl_80368BDC(r0)
    fcmpu cr0, f0, f16
    bne L0f978
    fcmpu cr0, f0, f15
    bne L0f978
    addi r3, r31, 0x34
    bl GXGetTexObjMinFilt
    cmpwi r3, 0x0
    beq L0f99c
    addi r3, r31, 0x34
    li r4, 0x0
    li r5, 0x0
    bl GXInitTexObjFilter
    li r16, 0x1
    b L0f99c
    L0f978:
    addi r3, r31, 0x34
    bl GXGetTexObjMinFilt
    cmpwi r3, 0x1
    beq L0f99c
    addi r3, r31, 0x34
    li r4, 0x1
    li r5, 0x1
    bl GXInitTexObjFilter
    li r16, 0x1
    L0f99c:
    clrlwi. r0, r16, 24
    beq L0f9b0
    addi r3, r31, 0x34
    li r4, 0x0
    bl GXLoadTexObj
    L0f9b0:
    clrlwi. r0, r24, 24
    beq L0fc18
    lha r3, 0x10(r31)
    lis r0, 0x4330
    stw r0, 0x100(r31)
    li r5, 0x4
    xoris r4, r3, 0x8000
    lfd f2, lbl_80368C28(r0)
    stw r4, 0x104(r31)
    li r3, 0x80
    lfs f0, lbl_80368BF8(r0)
    li r4, 0x0
    lfd f1, 0x100(r31)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f16, f0, f16
    fmuls f15, f0, f15
    bl GXBegin
    lbz r8, 0x2b(r31)
    lis r7, 0x4330
    fadds f22, f24, f22
    lbz r6, 0x27(r31)
    stw r8, 0xfc(r31)
    fadds f24, f24, f21
    fadds f21, f23, f25
    lfd f0, lbl_80368C20(r0)
    stw r7, 0xf8(r31)
    fadds f3, f16, f22
    lis r10, 0xcc01
    fadds f2, f23, f15
    lfd f1, 0xf8(r31)
    fadds f25, f26, f22
    stfs f3, -0x8000(r10)
    fsubs f3, f1, f0
    lfs f1, lbl_80368BF0(r0)
    stfs f2, -0x8000(r10)
    fadds f26, f26, f24
    li r9, 0x0
    fadds f7, f16, f25
    fmuls f4, f1, f3
    stfs f14, -0x8000(r10)
    fadds f5, f16, f26
    li r3, 0x80
    stb r9, -0x8000(r10)
    fadds f3, f15, f21
    fctiwz f6, f4
    stb r9, -0x8000(r10)
    fadds f4, f16, f24
    li r4, 0x0
    stb r9, -0x8000(r10)
    li r5, 0x4
    stfd f6, 0xf0(r31)
    lwz r0, 0xf4(r31)
    stw r8, 0xec(r31)
    stb r0, -0x8000(r10)
    stw r7, 0xe8(r31)
    stfs f20, -0x8000(r10)
    lfd f6, 0xe8(r31)
    stfs f18, -0x8000(r10)
    fsubs f6, f6, f0
    stfs f7, -0x8000(r10)
    stfs f2, -0x8000(r10)
    fmuls f2, f1, f6
    stfs f14, -0x8000(r10)
    fctiwz f2, f2
    stb r9, -0x8000(r10)
    stb r9, -0x8000(r10)
    stfd f2, 0xe0(r31)
    stb r9, -0x8000(r10)
    lwz r0, 0xe4(r31)
    stw r6, 0xdc(r31)
    stb r0, -0x8000(r10)
    stw r7, 0xd8(r31)
    stfs f19, -0x8000(r10)
    lfd f2, 0xd8(r31)
    stfs f18, -0x8000(r10)
    fsubs f2, f2, f0
    stfs f5, -0x8000(r10)
    stfs f3, -0x8000(r10)
    fmuls f2, f1, f2
    stfs f14, -0x8000(r10)
    fctiwz f2, f2
    stb r9, -0x8000(r10)
    stb r9, -0x8000(r10)
    stfd f2, 0xd0(r31)
    stb r9, -0x8000(r10)
    lwz r0, 0xd4(r31)
    stw r6, 0xcc(r31)
    stb r0, -0x8000(r10)
    stw r7, 0xc8(r31)
    stfs f19, -0x8000(r10)
    lfd f2, 0xc8(r31)
    stfs f17, -0x8000(r10)
    fsubs f0, f2, f0
    stfs f4, -0x8000(r10)
    stfs f3, -0x8000(r10)
    fmuls f0, f1, f0
    stfs f14, -0x8000(r10)
    fctiwz f0, f0
    stb r9, -0x8000(r10)
    stb r9, -0x8000(r10)
    stfd f0, 0xc0(r31)
    stb r9, -0x8000(r10)
    lwz r0, 0xc4(r31)
    stb r0, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f17, -0x8000(r10)
    bl GXBegin
    lis r10, 0xcc01
    lbz r9, 0x28(r31)
    stfs f22, -0x8000(r10)
    lbz r8, 0x29(r31)
    stfs f23, -0x8000(r10)
    lbz r7, 0x2a(r31)
    stfs f14, -0x8000(r10)
    lbz r6, 0x2b(r31)
    stb r9, -0x8000(r10)
    lbz r5, 0x24(r31)
    stb r8, -0x8000(r10)
    lbz r4, 0x25(r31)
    stb r7, -0x8000(r10)
    lbz r3, 0x26(r31)
    stb r6, -0x8000(r10)
    lbz r0, 0x27(r31)
    stfs f20, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f25, -0x8000(r10)
    stfs f23, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r9, -0x8000(r10)
    stb r8, -0x8000(r10)
    stb r7, -0x8000(r10)
    stb r6, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f26, -0x8000(r10)
    stfs f21, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f17, -0x8000(r10)
    stfs f24, -0x8000(r10)
    stfs f21, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f17, -0x8000(r10)
    b L0ff80
    L0fc18:
    clrlwi. r0, r23, 24
    beq L0fea8
    lbz r0, lbl_80367178(r0)
    extsb. r0, r0
    bne L0fcb4
    lfd f1, lbl_80368C00(r0)
    bl cos
    frsp f0, f1
    lfd f1, lbl_80368C00(r0)
    stfs f0, 0x30(r30)
    bl sin
    frsp f0, f1
    lfd f1, lbl_80368C08(r0)
    stfs f0, 0x34(r30)
    bl cos
    frsp f0, f1
    lfd f1, lbl_80368C08(r0)
    stfs f0, 0x3c(r30)
    bl sin
    frsp f0, f1
    lfd f1, lbl_80368C10(r0)
    stfs f0, 0x40(r30)
    bl cos
    frsp f0, f1
    lfd f1, lbl_80368C10(r0)
    stfs f0, 0x48(r30)
    bl sin
    frsp f0, f1
    lfd f1, lbl_80368C18(r0)
    stfs f0, 0x4c(r30)
    bl cos
    frsp f0, f1
    lfd f1, lbl_80368C18(r0)
    stfs f0, 0x54(r30)
    bl sin
    frsp f0, f1
    li r0, 0x1
    stb r0, lbl_80367178(r0)
    stfs f0, 0x58(r30)
    L0fcb4:
    lha r3, 0x12(r31)
    lis r0, 0x4330
    stw r0, 0x100(r31)
    li r5, 0x20
    xoris r4, r3, 0x8000
    lfd f2, lbl_80368C28(r0)
    stw r4, 0x104(r31)
    li r3, 0x80
    lfs f0, lbl_80368BF8(r0)
    li r4, 0x0
    lfd f1, 0x100(r31)
    fsubs f1, f1, f2
    fmuls f15, f1, f0
    bl GXBegin
    fadds f16, f24, f22
    lis r3, lbl_802838E8@ha
    fadds f21, f24, f21
    addi r6, r3, lbl_802838E8@l
    fadds f25, f23, f25
    li r0, 0x8
    fadds f22, f26, f16
    lbz r5, 0x2b(r31)
    fadds f24, f26, f21
    lbz r4, 0x27(r31)
    lis r3, 0xcc01
    mtctr r0
    L0fd1c:
    lfs f1, 0x0(r6)
    li r0, 0x0
    lfs f0, 0x4(r6)
    addi r6, r6, 0xc
    fmuls f5, f15, f1
    fmuls f4, f15, f0
    fadds f0, f5, f16
    fadds f3, f23, f4
    fadds f2, f5, f22
    stfs f0, -0x8000(r3)
    fadds f1, f5, f24
    fadds f4, f4, f25
    stfs f3, -0x8000(r3)
    fadds f0, f5, f21
    stfs f14, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r5, -0x8000(r3)
    stfs f20, -0x8000(r3)
    stfs f18, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f14, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r5, -0x8000(r3)
    stfs f19, -0x8000(r3)
    stfs f18, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stfs f14, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r4, -0x8000(r3)
    stfs f19, -0x8000(r3)
    stfs f17, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stfs f14, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r4, -0x8000(r3)
    stfs f20, -0x8000(r3)
    stfs f17, -0x8000(r3)
    bdnz L0fd1c
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r10, 0xcc01
    lbz r9, 0x28(r31)
    stfs f16, -0x8000(r10)
    lbz r8, 0x29(r31)
    stfs f23, -0x8000(r10)
    lbz r7, 0x2a(r31)
    stfs f14, -0x8000(r10)
    lbz r6, 0x2b(r31)
    stb r9, -0x8000(r10)
    lbz r5, 0x24(r31)
    stb r8, -0x8000(r10)
    lbz r4, 0x25(r31)
    stb r7, -0x8000(r10)
    lbz r3, 0x26(r31)
    stb r6, -0x8000(r10)
    lbz r0, 0x27(r31)
    stfs f20, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f22, -0x8000(r10)
    stfs f23, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r9, -0x8000(r10)
    stb r8, -0x8000(r10)
    stb r7, -0x8000(r10)
    stb r6, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f24, -0x8000(r10)
    stfs f25, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f17, -0x8000(r10)
    stfs f21, -0x8000(r10)
    stfs f25, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f17, -0x8000(r10)
    b L0ff80
    L0fea8:
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    fadds f0, f24, f22
    lis r10, 0xcc01
    fadds f2, f24, f21
    lbz r9, 0x28(r31)
    lbz r8, 0x29(r31)
    fadds f3, f23, f25
    stfs f0, -0x8000(r10)
    fadds f1, f26, f0
    lbz r7, 0x2a(r31)
    fadds f0, f26, f2
    stfs f23, -0x8000(r10)
    lbz r6, 0x2b(r31)
    stfs f14, -0x8000(r10)
    lbz r5, 0x24(r31)
    stb r9, -0x8000(r10)
    lbz r4, 0x25(r31)
    stb r8, -0x8000(r10)
    lbz r3, 0x26(r31)
    stb r7, -0x8000(r10)
    lbz r0, 0x27(r31)
    stb r6, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f1, -0x8000(r10)
    stfs f23, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r9, -0x8000(r10)
    stb r8, -0x8000(r10)
    stb r7, -0x8000(r10)
    stb r6, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f0, -0x8000(r10)
    stfs f3, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f17, -0x8000(r10)
    stfs f2, -0x8000(r10)
    stfs f3, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f17, -0x8000(r10)
    L0ff80:
    fadds f28, f28, f27
    L0ff84:
    lbz r3, 0x0(r21)
    extsb. r0, r3
    bne L0e9d0
    mr r10, r31
    psq_l f31, 0x278(r10), 0, 0
    lfd f31, 0x270(r31)
    psq_l f30, 0x268(r10), 0, 0
    lfd f30, 0x260(r31)
    psq_l f29, 0x258(r10), 0, 0
    lfd f29, 0x250(r31)
    psq_l f28, 0x248(r10), 0, 0
    lfd f28, 0x240(r31)
    psq_l f27, 0x238(r10), 0, 0
    lfd f27, 0x230(r31)
    psq_l f26, 0x228(r10), 0, 0
    lfd f26, 0x220(r31)
    psq_l f25, 0x218(r10), 0, 0
    lfd f25, 0x210(r31)
    psq_l f24, 0x208(r10), 0, 0
    lfd f24, 0x200(r31)
    psq_l f23, 0x1f8(r10), 0, 0
    lfd f23, 0x1f0(r31)
    psq_l f22, 0x1e8(r10), 0, 0
    lfd f22, 0x1e0(r31)
    psq_l f21, 0x1d8(r10), 0, 0
    lfd f21, 0x1d0(r31)
    psq_l f20, 0x1c8(r10), 0, 0
    lfd f20, 0x1c0(r31)
    psq_l f19, 0x1b8(r10), 0, 0
    lfd f19, 0x1b0(r31)
    psq_l f18, 0x1a8(r10), 0, 0
    lfd f18, 0x1a0(r31)
    psq_l f17, 0x198(r10), 0, 0
    lfd f17, 0x190(r31)
    psq_l f16, 0x188(r10), 0, 0
    lfd f16, 0x180(r31)
    psq_l f15, 0x178(r10), 0, 0
    lfd f15, 0x170(r31)
    psq_l f14, 0x168(r10), 0, 0
    lfd f14, 0x160(r31)
    lmw r14, 0x118(r10)
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    mr r1, r10
    mtlr r0
    blr
}

asm void fn_8001003C(...) {
    nofralloc
    stwu r1, -0x1c0(r1)
    mflr r0
    stw r0, 0x1c4(r1)
    stfd f31, 0x1b0(r1)
    psq_st f31, 0x1b8(r1), 0, 0
    stfd f30, 0x1a0(r1)
    psq_st f30, 0x1a8(r1), 0, 0
    stmw r26, 0x188(r1)
    fmr f30, f1
    mr r26, r3
    fmr f31, f2
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    bne cr1, L1009c
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L1009c:
    addi r11, r1, 0x1c8
    addi r0, r1, 0x8
    lis r12, 0x602
    stw r3, 0x8(r1)
    addi r31, r1, 0x6c
    addi r3, r1, 0x78
    stw r4, 0xc(r1)
    mr r4, r8
    stw r5, 0x10(r1)
    mr r5, r31
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    stw r12, 0x6c(r1)
    stw r11, 0x70(r1)
    stw r0, 0x74(r1)
    bl vsprintf
    li r3, 0x6
    bl fn_80007898
    extsh r4, r26
    extsh r0, r27
    lis r3, 0x4330
    lfd f2, lbl_80368C28(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x17c(r1)
    stw r3, 0x178(r1)
    lfd f0, 0x178(r1)
    stw r0, 0x184(r1)
    fsubs f1, f0, f2
    stw r3, 0x180(r1)
    lfd f0, 0x180(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    mr r3, r28
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x68
    stw r0, 0x68(r1)
    bl fn_80007668
    fmr f1, f30
    bl fn_8000727C
    fmr f1, f31
    bl fn_80007268
    lfs f1, lbl_80368C30(r0)
    mr r3, r29
    bl fn_80007220
    lfs f1, lbl_80368BDC(r0)
    mr r3, r30
    bl fn_800071D8
    addi r3, r1, 0x78
    bl fn_80007124
    bl fn_80007884
    psq_l f31, 0x1b8(r1), 0, 0
    lfd f31, 0x1b0(r1)
    psq_l f30, 0x1a8(r1), 0, 0
    lfd f30, 0x1a0(r1)
    lmw r26, 0x188(r1)
    lwz r0, 0x1c4(r1)
    mtlr r0
    addi r1, r1, 0x1c0
    blr
}

asm void fn_8001019C(...) {
    nofralloc
    stwu r1, -0x1a0(r1)
    mflr r0
    stw r0, 0x1a4(r1)
    stw r31, 0x19c(r1)
    stw r30, 0x198(r1)
    mr r30, r5
    stw r29, 0x194(r1)
    mr r29, r4
    stw r28, 0x190(r1)
    mr r28, r3
    bne cr1, L101e8
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L101e8:
    addi r11, r1, 0x1a8
    addi r0, r1, 0x8
    lis r12, 0x400
    stw r3, 0x8(r1)
    addi r31, r1, 0x6c
    addi r3, r1, 0x78
    stw r4, 0xc(r1)
    mr r4, r6
    stw r5, 0x10(r1)
    mr r5, r31
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    stw r12, 0x6c(r1)
    stw r11, 0x70(r1)
    stw r0, 0x74(r1)
    bl vsprintf
    li r3, 0x6
    bl fn_80007898
    extsh r4, r28
    extsh r0, r29
    lis r3, 0x4330
    lfd f2, lbl_80368C28(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x17c(r1)
    stw r3, 0x178(r1)
    lfd f0, 0x178(r1)
    stw r0, 0x184(r1)
    fsubs f1, f0, f2
    stw r3, 0x180(r1)
    lfd f0, 0x180(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    mr r3, r30
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x68
    stw r0, 0x68(r1)
    bl fn_80007668
    addi r3, r1, 0x78
    bl fn_80007124
    bl fn_80007884
    lwz r0, 0x1a4(r1)
    lwz r31, 0x19c(r1)
    lwz r30, 0x198(r1)
    lwz r29, 0x194(r1)
    lwz r28, 0x190(r1)
    mtlr r0
    addi r1, r1, 0x1a0
    blr
}

asm void fn_800102BC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    fmr f31, f1
    cmpwi r3, -0x1
    bne L102ec
    li r3, 0x0
    L102ec:
    lis r4, lbl_802AEE20@ha
    slwi r0, r3, 2
    addi r3, r4, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lis r4, lbl_802AEE20@ha
    addi r31, r4, lbl_802AEE20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L1031c
    li r30, 0x0
    b L10374
    L1031c:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L10334
    li r30, 0x1
    b L10374
    L10334:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L10348
    li r30, 0x2
    b L10374
    L10348:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L1035c
    li r30, 0x3
    b L10374
    L1035c:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L10370
    li r30, 0x4
    b L10374
    L10370:
    li r30, -0x1
    L10374:
    bl fn_80104E40
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    cmpwi r30, -0x1
    lfd f1, lbl_80368C28(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f31, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bne L103b0
    li r30, 0x0
    L103b0:
    lis r3, lbl_802AEE20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L10400
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L10400
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10400
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10400
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L10400:
    mr r3, r29
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80010428(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    fmr f31, f1
    cmpwi r4, -0x1
    mr r29, r3
    bne L1045c
    li r4, 0x0
    L1045c:
    lis r3, lbl_802AEE20@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lis r4, lbl_802AEE20@ha
    addi r31, r4, lbl_802AEE20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L1048c
    li r30, 0x0
    b L104e4
    L1048c:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L104a4
    li r30, 0x1
    b L104e4
    L104a4:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L104b8
    li r30, 0x2
    b L104e4
    L104b8:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L104cc
    li r30, 0x3
    b L104e4
    L104cc:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L104e0
    li r30, 0x4
    b L104e4
    L104e0:
    li r30, -0x1
    L104e4:
    mr r3, r29
    bl fn_80104FC4
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    cmpwi r30, -0x1
    lfd f1, lbl_80368C28(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f31, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bne L10524
    li r30, 0x0
    L10524:
    lis r3, lbl_802AEE20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L10574
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L10574
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10574
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10574
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L10574:
    mr r3, r29
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8001059C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    fmr f31, f1
    cmpwi r4, -0x1
    mr r29, r3
    bne L105d0
    li r4, 0x0
    L105d0:
    lis r3, lbl_802AEE20@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lis r4, lbl_802AEE20@ha
    addi r31, r4, lbl_802AEE20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L10600
    li r30, 0x0
    b L10658
    L10600:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L10618
    li r30, 0x1
    b L10658
    L10618:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L1062c
    li r30, 0x2
    b L10658
    L1062c:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L10640
    li r30, 0x3
    b L10658
    L10640:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L10654
    li r30, 0x4
    b L10658
    L10654:
    li r30, -0x1
    L10658:
    mr r3, r29
    bl fn_80104E68
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    cmpwi r30, -0x1
    lfd f1, lbl_80368C28(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f31, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bne L10698
    li r30, 0x0
    L10698:
    lis r3, lbl_802AEE20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L106e8
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L106e8
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L106e8
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L106e8
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L106e8:
    mr r3, r29
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80010710(...) {
    nofralloc
    lbz r0, 0x0(r3)
    cmpwi r0, 0x23
    beq L10724
    li r3, 0x0
    blr
    L10724:
    lbz r0, 0x1(r3)
    extsb r3, r0
    subi r0, r3, 0x23
    cmplwi r0, 0x56
    bgt L10768
    lis r3, jumptable_80283AE8@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80283AE8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x4
    blr
    li r3, 0x5
    blr
    li r3, 0x2
    blr
    L10768:
    li r3, -0x1
    blr
}

asm void fn_80010770(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r31, r1
    fmr f30, f1
    cmpwi r4, -0x1
    mr r27, r3
    bne L107a8
    li r4, 0x0
    L107a8:
    lis r3, lbl_802AEE20@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lis r4, lbl_802AEE20@ha
    addi r30, r4, lbl_802AEE20@l
    lwz r0, 0x0(r30)
    cmplw r0, r3
    bne L107d8
    li r29, 0x0
    b L10830
    L107d8:
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    bne L107f0
    li r29, 0x1
    b L10830
    L107f0:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L10804
    li r29, 0x2
    b L10830
    L10804:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L10818
    li r29, 0x3
    b L10830
    L10818:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L1082c
    li r29, 0x4
    b L10830
    L1082c:
    li r29, -0x1
    L10830:
    lfs f31, lbl_80368BDC(r0)
    li r28, 0x0
    b L10ae0
    L1083c:
    lbz r0, 0x0(r27)
    addi r27, r27, 0x1
    cmpwi r0, 0x23
    bne L10aa0
    lbz r0, 0x0(r27)
    addi r27, r27, 0x1
    extsb r3, r0
    subi r0, r3, 0x23
    cmplwi r0, 0x56
    bgt L10ae0
    lis r3, jumptable_80283C44@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80283C44@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    addi r27, r27, 0x2
    b L10ae0
    addi r27, r27, 0x3
    b L10ae0
    lwz r0, 0x0(r1)
    li r4, 0x0
    stwu r0, -0x8(r1)
    addi r7, r1, 0x8
    b L1090c
    L108a0:
    lbz r0, 0x0(r27)
    addi r27, r27, 0x1
    extsb r3, r0
    cmpwi r3, 0x30
    blt L108cc
    cmpwi r3, 0x39
    bgt L108cc
    subi r3, r3, 0x30
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L10908
    L108cc:
    cmpwi r3, 0x61
    blt L108ec
    cmpwi r3, 0x66
    bgt L108ec
    subi r3, r3, 0x57
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L10908
    L108ec:
    cmpwi r3, 0x41
    blt L10908
    cmpwi r3, 0x46
    bgt L10908
    subi r3, r3, 0x37
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    L10908:
    addi r4, r4, 0x1
    L1090c:
    clrlwi r0, r4, 24
    cmplwi r0, 0x2
    blt L108a0
    li r6, 0x0
    li r5, 0x1
    mr r4, r6
    b L10944
    L10928:
    extsh r3, r5
    extsh r0, r4
    lbzx r3, r7, r3
    subi r5, r5, 0x1
    addi r4, r4, 0x4
    slw r0, r3, r0
    add r6, r6, r0
    L10944:
    extsh. r0, r5
    bge L10928
    cmpwi r6, -0x1
    bne L10958
    li r6, 0x0
    L10958:
    lis r3, lbl_802AEE20@ha
    slwi r0, r6, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r30)
    cmplw r0, r3
    beq L10ae0
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    beq L10ae0
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10ae0
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10ae0
    lwz r0, 0x4(r4)
    cmplw r0, r3
    beq L10ae0
    b L10ae0
    lwz r0, 0x0(r1)
    li r4, 0x0
    stwu r0, -0x8(r1)
    addi r7, r1, 0x8
    b L10a30
    L109c4:
    lbz r0, 0x0(r27)
    addi r27, r27, 0x1
    extsb r3, r0
    cmpwi r3, 0x30
    blt L109f0
    cmpwi r3, 0x39
    bgt L109f0
    subi r3, r3, 0x30
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L10a2c
    L109f0:
    cmpwi r3, 0x61
    blt L10a10
    cmpwi r3, 0x66
    bgt L10a10
    subi r3, r3, 0x57
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L10a2c
    L10a10:
    cmpwi r3, 0x41
    blt L10a2c
    cmpwi r3, 0x46
    bgt L10a2c
    subi r3, r3, 0x37
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    L10a2c:
    addi r4, r4, 0x1
    L10a30:
    clrlwi r0, r4, 24
    cmplwi r0, 0x2
    blt L109c4
    li r6, 0x0
    li r5, 0x1
    mr r4, r6
    b L10a68
    L10a4c:
    extsh r3, r5
    extsh r0, r4
    lbzx r3, r7, r3
    subi r5, r5, 0x1
    addi r4, r4, 0x4
    slw r0, r3, r0
    add r6, r6, r0
    L10a68:
    extsh. r0, r5
    bge L10a4c
    lis r0, 0x4330
    stw r6, 0xc(r31)
    lfd f2, lbl_80368C20(r0)
    stw r0, 0x8(r31)
    lfs f0, lbl_80368BE0(r0)
    lfd f1, 0x8(r31)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fcmpo cr0, f0, f31
    ble L10ae0
    fmr f31, f0
    b L10ae0
    L10aa0:
    bl fn_80104E40
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r31)
    lfd f1, lbl_80368C28(r0)
    stw r0, 0x8(r31)
    lfd f0, 0x8(r31)
    fsubs f0, f0, f1
    fmuls f0, f31, f0
    fmuls f0, f30, f0
    fctiwz f0, f0
    stfd f0, 0x10(r31)
    lwz r0, 0x14(r31)
    cmpw r28, r0
    bge L10ae0
    mr r28, r0
    L10ae0:
    lbz r0, 0x0(r27)
    extsb. r0, r0
    bne L1083c
    cmpwi r29, -0x1
    bne L10af8
    li r29, 0x0
    L10af8:
    lis r3, lbl_802AEE20@ha
    slwi r0, r29, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r30)
    cmplw r0, r3
    beq L10b48
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    beq L10b48
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10b48
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10b48
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L10b48:
    mr r3, r28
    mr r10, r31
    psq_l f31, 0x48(r10), 0, 0
    lfd f31, 0x40(r10)
    psq_l f30, 0x38(r10), 0, 0
    lfd f30, 0x30(r10)
    lmw r27, 0x1c(r10)
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    mr r1, r10
    mtlr r0
    blr
}

asm void fn_80010B78(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    mr r31, r1
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    fmr f29, f1
    cmpwi r4, -0x1
    mr r28, r3
    bne L10bc4
    li r4, 0x0
    L10bc4:
    lis r3, lbl_802AEE20@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lis r4, lbl_802AEE20@ha
    addi r30, r4, lbl_802AEE20@l
    lwz r0, 0x0(r30)
    cmplw r0, r3
    bne L10bf4
    li r29, 0x0
    b L10c4c
    L10bf4:
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    bne L10c0c
    li r29, 0x1
    b L10c4c
    L10c0c:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L10c20
    li r29, 0x2
    b L10c4c
    L10c20:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L10c34
    li r29, 0x3
    b L10c4c
    L10c34:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L10c48
    li r29, 0x4
    b L10c4c
    L10c48:
    li r29, -0x1
    L10c4c:
    lfs f31, lbl_80368BE8(r0)
    lfs f30, lbl_80368BDC(r0)
    b L10f3c
    L10c58:
    extsb r0, r3
    li r4, 0x0
    cmpwi r0, 0x23
    bne L10ec4
    lbz r0, 0x1(r28)
    addi r28, r28, 0x2
    extsb r3, r0
    subi r0, r3, 0x23
    cmplwi r0, 0x56
    bgt L10ec4
    lis r3, jumptable_80283DA0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80283DA0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    addi r28, r28, 0x2
    b L10f3c
    lwz r0, 0x0(r1)
    li r4, 0x0
    stwu r0, -0x8(r1)
    addi r7, r1, 0x8
    b L10d20
    L10cb4:
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    extsb r3, r0
    cmpwi r3, 0x30
    blt L10ce0
    cmpwi r3, 0x39
    bgt L10ce0
    subi r3, r3, 0x30
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L10d1c
    L10ce0:
    cmpwi r3, 0x61
    blt L10d00
    cmpwi r3, 0x66
    bgt L10d00
    subi r3, r3, 0x57
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L10d1c
    L10d00:
    cmpwi r3, 0x41
    blt L10d1c
    cmpwi r3, 0x46
    bgt L10d1c
    subi r3, r3, 0x37
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    L10d1c:
    addi r4, r4, 0x1
    L10d20:
    clrlwi r0, r4, 24
    cmplwi r0, 0x2
    blt L10cb4
    li r6, 0x0
    li r5, 0x1
    mr r4, r6
    b L10d58
    L10d3c:
    extsh r3, r5
    extsh r0, r4
    lbzx r3, r7, r3
    subi r5, r5, 0x1
    addi r4, r4, 0x4
    slw r0, r3, r0
    add r6, r6, r0
    L10d58:
    extsh. r0, r5
    bge L10d3c
    lis r0, 0x4330
    stw r6, 0x14(r31)
    lfd f2, lbl_80368C20(r0)
    stw r0, 0x10(r31)
    lfs f0, lbl_80368BE0(r0)
    lfd f1, 0x10(r31)
    fsubs f1, f1, f2
    fmuls f30, f1, f0
    b L10f3c
    lfs f30, lbl_80368BDC(r0)
    b L10f3c
    subi r28, r28, 0x1
    b L10ec4
    li r4, 0x1
    addi r28, r28, 0x3
    b L10ec4
    lwz r0, 0x0(r1)
    li r4, 0x0
    stwu r0, -0x8(r1)
    addi r7, r1, 0x8
    b L10e20
    L10db4:
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    extsb r3, r0
    cmpwi r3, 0x30
    blt L10de0
    cmpwi r3, 0x39
    bgt L10de0
    subi r3, r3, 0x30
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L10e1c
    L10de0:
    cmpwi r3, 0x61
    blt L10e00
    cmpwi r3, 0x66
    bgt L10e00
    subi r3, r3, 0x57
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L10e1c
    L10e00:
    cmpwi r3, 0x41
    blt L10e1c
    cmpwi r3, 0x46
    bgt L10e1c
    subi r3, r3, 0x37
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    L10e1c:
    addi r4, r4, 0x1
    L10e20:
    clrlwi r0, r4, 24
    cmplwi r0, 0x2
    blt L10db4
    li r6, 0x0
    li r5, 0x1
    mr r4, r6
    b L10e58
    L10e3c:
    extsh r3, r5
    extsh r0, r4
    lbzx r3, r7, r3
    subi r5, r5, 0x1
    addi r4, r4, 0x4
    slw r0, r3, r0
    add r6, r6, r0
    L10e58:
    extsh. r0, r5
    bge L10e3c
    cmpwi r6, -0x1
    bne L10e6c
    li r6, 0x0
    L10e6c:
    lis r3, lbl_802AEE20@ha
    slwi r0, r6, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r30)
    cmplw r0, r3
    beq L10f3c
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    beq L10f3c
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10f3c
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10f3c
    lwz r0, 0x4(r4)
    cmplw r0, r3
    beq L10f3c
    b L10f3c
    L10ec4:
    clrlwi. r0, r4, 24
    bne L10f08
    mr r3, r28
    addi r4, r31, 0x8
    bl fn_80105124
    lwz r4, 0x8(r31)
    lis r0, 0x4330
    stw r0, 0x10(r31)
    mr r28, r3
    xoris r0, r4, 0x8000
    lfd f1, lbl_80368C28(r0)
    stw r0, 0x14(r31)
    lfd f0, 0x10(r31)
    fsubs f0, f0, f1
    fmuls f0, f0, f30
    fmuls f0, f29, f0
    b L10f38
    L10f08:
    lwz r3, lbl_80367168(r0)
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r31)
    lfd f1, lbl_80368C28(r0)
    stw r0, 0x10(r31)
    lfd f0, 0x10(r31)
    fsubs f0, f0, f1
    L10f38:
    fadds f31, f31, f0
    L10f3c:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    bne L10c58
    cmpwi r29, -0x1
    bne L10f54
    li r29, 0x0
    L10f54:
    lis r3, lbl_802AEE20@ha
    slwi r0, r29, 2
    addi r3, r3, lbl_802AEE20@l
    lwzx r3, r3, r0
    bl fn_8010494C
    lwz r0, 0x0(r30)
    cmplw r0, r3
    beq L10fa4
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    beq L10fa4
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10fa4
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L10fa4
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L10fa4:
    fctiwz f0, f31
    stfd f0, 0x10(r31)
    lwz r3, 0x14(r31)
    mr r10, r31
    psq_l f31, 0x58(r10), 0, 0
    lfd f31, 0x50(r10)
    psq_l f30, 0x48(r10), 0, 0
    lfd f30, 0x40(r10)
    psq_l f29, 0x38(r10), 0, 0
    lfd f29, 0x30(r10)
    lwz r31, 0x2c(r10)
    lwz r30, 0x28(r10)
    lwz r29, 0x24(r10)
    lwz r28, 0x20(r10)
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    mr r1, r10
    mtlr r0
    blr
}
