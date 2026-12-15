/* game/item_8002560C.s whole-unit conversion (wave-16 lane fied22-q58,
   COORDINATION row FIED-22-Q58).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198/2334 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (2 xoris 0x8000 sites in fn_80025970's 64-bit compare, register ops
   only) and standing order 22 dissolves per the Q4/Q8/Q48-Q56 precedent
   chain (gutil_800618E4 row 2334 newest): dance sites transcribe verbatim.
   The fn_80025970 CPU-clock read (lis r27, 0x8000 + lwz r0, 0xf8(r27) =
   *(u32*)0x800000F8, the OS constant fn_800066B4.c / 8014DA88_band.c read)
   transcribes verbatim. The 4 sda21 symbols (lbl_80367240/248/24C sbss
   4byte int; lbl_80368DC8 sdata2 byte spelled la + lbz) spell named-
   external scalars typed from symbols.txt (the sdata2-byte int spelling
   follows the strtold.c lbl_8036BE0C lbz precedent); the lone li@sda21
   site spells la rX, LBL (row 2185). The 13 far-global lis@ha/addi@l
   array labels (lbl_80330EAC / lbl_80330708 / lbl_802EF408/438/4C8/4E0 /
   lbl_802B14E4 / lbl_80268E30/40 / lbl_802847C8/7EC / lbl_802848DC /
   lbl_802CA518) keep their @ha/@l relocs verbatim on array externs (rows
   2185/2198; no lwzu in this unit). Zero float ops, zero indirect sites
   (no bctrl/bctr/mtctr), zero jumptables: all 40 bl targets (30 external
   fns + fn_800256CC in-unit + 9 named OS/PAD/SI/__div2i fns) read extern
   void decls (the in-unit fn_800256CC extern decl + asm def in one TU:
   monster_80123D1C.c fn_80124E58 precedent). The 2 stmw/lmw save-restore
   pairs and the dot-suffixed record forms (extsb./rlwinm./clrlwi./clrrwi./
   neg.) transcribe free. This TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant.
*/

extern void OSGetTime(...);
extern void PADClamp(...);
extern void PADControlMotor(...);
extern void PADInit(...);
extern void PADRead(...);
extern void PADRecalibrate(...);
extern void PADReset(...);
extern void SISetSamplingRate(...);
extern void __div2i(...);
extern void fn_8000C070(...);
extern void fn_8000CAA0(...);
extern void fn_80019E04(...);
extern void fn_800256CC(...);
extern void fn_80026204(...);
extern void fn_80026374(...);
extern void fn_80026544(...);
extern void fn_8002662C(...);
extern void fn_8002AB9C(...);
extern void fn_8002AD04(...);
extern void fn_8002F658(...);
extern void fn_8002F740(...);
extern void fn_80033418(...);
extern void fn_8003AFA0(...);
extern void fn_8003E8DC(...);
extern void fn_80050C90(...);
extern void fn_800BEAC0(...);
extern void fn_80104480(...);
extern void fn_8017A430(...);
extern void fn_8017A5EC(...);
extern void fn_8017A810(...);
extern void fn_8017A9DC(...);
extern void fn_8019B704(...);
extern void fn_8019BE54(...);
extern void fn_8019C00C(...);
extern void fn_8019C070(...);
extern void fn_8019C0C0(...);
extern void fn_8019C110(...);
extern void fn_801A48A4(...);
extern void fn_801A4958(...);
extern void fn_801A4A88(...);
extern void fn_801A4BE0(...);
extern void fn_801A75DC(...);
extern void fn_801EDA48(...);
extern void fn_801EDA88(...);

extern unsigned char lbl_80268E30[];
extern unsigned char lbl_80268E40[];
extern unsigned char lbl_802847C8[];
extern unsigned char lbl_802847EC[];
extern unsigned char lbl_802848DC[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF408[];
extern unsigned char lbl_802EF438[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367240;
extern int lbl_80367248;
extern int lbl_8036724C;
extern int lbl_80368DC8;

asm void fn_80025624(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80330708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_80330708@l
    lbz r0, 0x9e(r3)
    extrwi r0, r0, 1, 30
    cmplwi r0, 0x1
    beq L25668
    lbz r3, 0x1c(r30)
    li r4, 0x1
    bl PADControlMotor
    stb r31, 0x20(r30)
    L25668:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025680(...) {
    nofralloc
    lwz r0, 0x18(r3)
    andc r0, r0, r4
    stw r0, 0x18(r3)
    blr
}

asm void fn_80025690(...) {
    nofralloc
    lwz r0, 0x18(r3)
    or r0, r0, r4
    stw r0, 0x18(r3)
    blr
}

asm void fn_800256A0(...) {
    nofralloc
    lwz r0, 0x4(r3)
    nor r4, r4, r4
    and r0, r0, r4
    stw r0, 0x4(r3)
    lwz r0, 0xc(r3)
    and r0, r0, r4
    stw r0, 0xc(r3)
    lwz r0, 0x10(r3)
    and r0, r0, r4
    stw r0, 0x10(r3)
    blr
}

asm void fn_800256CC(...) {
    nofralloc
    lwz r4, 0x0(r3)
    lhz r0, 0x0(r4)
    stw r0, 0x4(r3)
    lwz r4, 0x0(r3)
    lbz r0, 0x2(r4)
    extsb r0, r0
    cmpwi r0, -0x23
    bge L256f8
    lwz r0, 0x4(r3)
    oris r0, r0, 0x100
    stw r0, 0x4(r3)
    L256f8:
    lwz r4, 0x0(r3)
    lbz r0, 0x2(r4)
    extsb r0, r0
    cmpwi r0, 0x23
    ble L25718
    lwz r0, 0x4(r3)
    oris r0, r0, 0x200
    stw r0, 0x4(r3)
    L25718:
    lwz r4, 0x0(r3)
    lbz r0, 0x3(r4)
    extsb r0, r0
    cmpwi r0, -0x23
    bge L25738
    lwz r0, 0x4(r3)
    oris r0, r0, 0x400
    stw r0, 0x4(r3)
    L25738:
    lwz r4, 0x0(r3)
    lbz r0, 0x3(r4)
    extsb r0, r0
    cmpwi r0, 0x23
    ble L25758
    lwz r0, 0x4(r3)
    oris r0, r0, 0x800
    stw r0, 0x4(r3)
    L25758:
    lwz r4, 0x0(r3)
    lbz r0, 0x4(r4)
    extsb r0, r0
    cmpwi r0, -0x23
    bge L25778
    lwz r0, 0x4(r3)
    oris r0, r0, 0x1000
    stw r0, 0x4(r3)
    L25778:
    lwz r4, 0x0(r3)
    lbz r0, 0x4(r4)
    extsb r0, r0
    cmpwi r0, 0x23
    ble L25798
    lwz r0, 0x4(r3)
    oris r0, r0, 0x2000
    stw r0, 0x4(r3)
    L25798:
    lwz r4, 0x0(r3)
    lbz r0, 0x5(r4)
    extsb r0, r0
    cmpwi r0, -0x23
    bge L257b8
    lwz r0, 0x4(r3)
    oris r0, r0, 0x4000
    stw r0, 0x4(r3)
    L257b8:
    lwz r4, 0x0(r3)
    lbz r0, 0x5(r4)
    extsb r0, r0
    cmpwi r0, 0x23
    ble L257d8
    lwz r0, 0x4(r3)
    oris r0, r0, 0x8000
    stw r0, 0x4(r3)
    L257d8:
    lwz r4, 0x18(r3)
    cmplwi r4, 0x0
    beqlr
    lwz r0, 0x4(r3)
    andc r0, r0, r4
    stw r0, 0x4(r3)
    lwz r0, 0x18(r3)
    rlwinm. r0, r0, 0, 7, 7
    beq L25814
    lwz r4, 0x0(r3)
    lbz r0, 0x2(r4)
    extsb. r0, r0
    bge L25814
    li r0, 0x0
    stb r0, 0x2(r4)
    L25814:
    lwz r0, 0x18(r3)
    rlwinm. r0, r0, 0, 6, 6
    beq L25838
    lwz r4, 0x0(r3)
    lbz r0, 0x2(r4)
    extsb. r0, r0
    ble L25838
    li r0, 0x0
    stb r0, 0x2(r4)
    L25838:
    lwz r0, 0x18(r3)
    rlwinm. r0, r0, 0, 5, 5
    beq L2585c
    lwz r4, 0x0(r3)
    lbz r0, 0x3(r4)
    extsb. r0, r0
    bge L2585c
    li r0, 0x0
    stb r0, 0x3(r4)
    L2585c:
    lwz r0, 0x18(r3)
    rlwinm. r0, r0, 0, 4, 4
    beq L25880
    lwz r4, 0x0(r3)
    lbz r0, 0x3(r4)
    extsb. r0, r0
    ble L25880
    li r0, 0x0
    stb r0, 0x3(r4)
    L25880:
    lwz r0, 0x18(r3)
    rlwinm. r0, r0, 0, 3, 3
    beq L258a4
    lwz r4, 0x0(r3)
    lbz r0, 0x4(r4)
    extsb. r0, r0
    bge L258a4
    li r0, 0x0
    stb r0, 0x4(r4)
    L258a4:
    lwz r0, 0x18(r3)
    rlwinm. r0, r0, 0, 2, 2
    beq L258c8
    lwz r4, 0x0(r3)
    lbz r0, 0x4(r4)
    extsb. r0, r0
    ble L258c8
    li r0, 0x0
    stb r0, 0x4(r4)
    L258c8:
    lwz r0, 0x18(r3)
    rlwinm. r0, r0, 0, 1, 1
    beq L258ec
    lwz r4, 0x0(r3)
    lbz r0, 0x5(r4)
    extsb. r0, r0
    bge L258ec
    li r0, 0x0
    stb r0, 0x5(r4)
    L258ec:
    lwz r0, 0x18(r3)
    clrrwi. r0, r0, 31
    beq L25910
    lwz r4, 0x0(r3)
    lbz r0, 0x5(r4)
    extsb. r0, r0
    ble L25910
    li r0, 0x0
    stb r0, 0x5(r4)
    L25910:
    lwz r0, 0x18(r3)
    rlwinm. r0, r0, 0, 25, 25
    beq L25934
    lwz r4, 0x0(r3)
    lbz r0, 0x6(r4)
    cmplwi r0, 0x0
    beq L25934
    li r0, 0x0
    stb r0, 0x6(r4)
    L25934:
    lwz r0, 0x18(r3)
    rlwinm. r0, r0, 0, 26, 26
    beqlr
    lwz r3, 0x0(r3)
    lbz r0, 0x7(r3)
    cmplwi r0, 0x0
    beqlr
    li r0, 0x0
    stb r0, 0x7(r3)
    blr
}

asm void fn_8002595C(...) {
    nofralloc
    mulli r4, r3, 0x24
    lis r3, lbl_802EF438@ha
    addi r0, r3, lbl_802EF438@l
    add r3, r0, r4
    blr
}

asm void fn_80025970(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, 0x431c
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    lis r27, 0x8000
    subi r28, r3, 0x217d
    L2598c:
    bl OSGetTime
    lwz r0, 0xf8(r27)
    li r5, 0x0
    lwz r6, lbl_8036724C(r0)
    srwi r0, r0, 2
    lwz r7, lbl_80367248(r0)
    mulhwu r0, r28, r0
    subfc r6, r6, r4
    subfe r3, r7, r3
    slwi r4, r6, 3
    slwi r3, r3, 3
    rlwimi r3, r6, 3, 29, 31
    srwi r6, r0, 15
    bl __div2i
    li r6, 0x3e8
    li r0, 0x0
    xoris r5, r3, 0x8000
    xoris r3, r0, 0x8000
    subfc r0, r6, r4
    subfe r3, r3, r5
    subfe r3, r5, r5
    neg. r3, r3
    bne L2598c
    bl OSGetTime
    lis r6, lbl_802EF438@ha
    lis r5, lbl_802EF408@ha
    addi r29, r6, lbl_802EF438@l
    stw r4, lbl_8036724C(r0)
    lwz r4, 0x0(r29)
    addi r0, r5, lbl_802EF408@l
    stw r3, lbl_80367248(r0)
    mr r3, r0
    lwz r6, 0x24(r29)
    li r28, 0x0
    lhz r0, 0x0(r4)
    lwz r5, 0x48(r29)
    stw r0, 0x14(r29)
    lwz r4, 0x6c(r29)
    lhz r0, 0x0(r6)
    stw r0, 0x38(r29)
    lhz r0, 0x0(r5)
    stw r0, 0x5c(r29)
    lhz r0, 0x0(r4)
    stw r0, 0x80(r29)
    bl PADRead
    lis r3, lbl_802EF408@ha
    addi r3, r3, lbl_802EF408@l
    bl PADClamp
    lis r4, lbl_802EF408@ha
    lis r3, lbl_80268E30@ha
    addi r31, r4, lbl_802EF408@l
    li r27, 0x0
    addi r30, r3, lbl_80268E30@l
    L25a60:
    lbz r0, 0xa(r31)
    extsb r0, r0
    cmpwi r0, -0x1
    beq L25a84
    bge L25a8c
    cmpwi r0, -0x3
    beq L25b64
    b L25a8c
    b L25a8c
    L25a84:
    lwz r0, 0x0(r30)
    or r28, r28, r0
    L25a8c:
    lwz r0, 0x4(r29)
    mr r3, r29
    stw r0, 0x8(r29)
    bl fn_800256CC
    lbz r3, 0x20(r29)
    cmplwi r3, 0x0
    beq L25ac8
    subi r0, r3, 0x1
    stb r0, 0x20(r29)
    lbz r0, 0x20(r29)
    cmplwi r0, 0x0
    bne L25ac8
    lbz r3, 0x1c(r29)
    li r4, 0x0
    bl PADControlMotor
    L25ac8:
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    xor r0, r0, r3
    and r0, r3, r0
    stw r0, 0x10(r29)
    stw r0, 0xc(r29)
    lwz r3, 0x4(r29)
    cmplwi r3, 0x0
    beq L25b4c
    lwz r0, 0x8(r29)
    cmplw r0, r3
    bne L25b4c
    lbz r3, 0x1d(r29)
    subi r0, r3, 0x1
    stb r0, 0x1d(r29)
    lbz r3, 0x1e(r29)
    subi r0, r3, 0x1
    stb r0, 0x1e(r29)
    lbz r0, 0x1d(r29)
    cmplwi r0, 0x0
    bne L25b2c
    lwz r3, 0x4(r29)
    li r0, 0x2
    stw r3, 0x10(r29)
    stb r0, 0x1d(r29)
    L25b2c:
    lbz r0, 0x1e(r29)
    cmplwi r0, 0x0
    bne L25b58
    lwz r3, 0x4(r29)
    li r0, 0x4
    stw r3, 0xc(r29)
    stb r0, 0x1e(r29)
    b L25b58
    L25b4c:
    li r0, 0xc
    stb r0, 0x1e(r29)
    stb r0, 0x1d(r29)
    L25b58:
    lbz r3, 0x1f(r29)
    addi r0, r3, 0x1
    stb r0, 0x1f(r29)
    L25b64:
    addi r27, r27, 0x1
    addi r30, r30, 0x4
    cmpwi r27, 0x4
    addi r29, r29, 0x24
    addi r31, r31, 0xc
    blt L25a60
    cmplwi r28, 0x0
    beq L25b8c
    mr r3, r28
    bl PADReset
    L25b8c:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80025BA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x14(r1)
    bl SISetSamplingRate
    bl PADInit
    la r3, lbl_80368DC8
    lis r4, lbl_802EF408@ha
    addi r10, r4, lbl_802EF408@l
    lis r4, lbl_802EF438@ha
    addi r11, r4, lbl_802EF438@l
    li r9, 0x0
    lbz r12, lbl_80368DC8(r0)
    addi r7, r10, 0xc
    lbz r8, 0x1(r3)
    addi r5, r10, 0x18
    lbz r6, 0x2(r3)
    addi r0, r10, 0x24
    lbz r4, 0x3(r3)
    lis r3, 0xf000
    stb r12, 0x1c(r11)
    stw r10, 0x0(r11)
    stw r9, 0x18(r11)
    stb r9, 0x20(r11)
    stb r8, 0x40(r11)
    stw r7, 0x24(r11)
    stw r9, 0x3c(r11)
    stb r9, 0x44(r11)
    stb r6, 0x64(r11)
    stw r5, 0x48(r11)
    stw r9, 0x60(r11)
    stb r9, 0x68(r11)
    stb r4, 0x88(r11)
    stw r0, 0x6c(r11)
    stw r9, 0x84(r11)
    stb r9, 0x8c(r11)
    bl PADRecalibrate
    lis r3, lbl_802EF438@ha
    li r4, 0x0
    addi r0, r3, lbl_802EF438@l
    stw r4, lbl_8036724C(r0)
    stw r4, lbl_80367248(r0)
    stw r0, lbl_80367240(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025C5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r31
    bl fn_8017A9DC
    clrlwi. r3, r3, 24
    beq L25cb0
    beq L25ca4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b L25ca8
    L25ca4:
    li r0, 0x0
    L25ca8:
    stw r0, 0x0(r30)
    b L25cb8
    L25cb0:
    li r0, 0x0
    stw r0, 0x0(r30)
    L25cb8:
    mr r3, r31
    bl fn_8017A9DC
    clrlwi. r3, r3, 24
    beq L25cf0
    beq L25ce4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b L25ce8
    L25ce4:
    li r0, 0x0
    L25ce8:
    stw r0, 0x4(r30)
    b L25cf8
    L25cf0:
    li r0, 0x0
    stw r0, 0x4(r30)
    L25cf8:
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x8(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x9(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0xa(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0xb(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0xc(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0xd(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0xe(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0xf(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x10(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x11(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x12(r30)
    mr r3, r31
    addi r5, r30, 0x13
    li r4, 0x1
    bl fn_8017A810
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x14(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x15(r30)
    mr r3, r31
    addi r5, r30, 0x16
    li r4, 0x1
    bl fn_8017A810
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025DCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L25e04
    lbz r4, 0x198(r3)
    mr r3, r31
    bl fn_8017A5EC
    b L25e10
    L25e04:
    mr r3, r31
    li r4, 0x0
    bl fn_8017A5EC
    L25e10:
    lwz r3, 0x4(r30)
    cmplwi r3, 0x0
    beq L25e2c
    lbz r4, 0x198(r3)
    mr r3, r31
    bl fn_8017A5EC
    b L25e38
    L25e2c:
    mr r3, r31
    li r4, 0x0
    bl fn_8017A5EC
    L25e38:
    lbz r4, 0x8(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x9(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0xa(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0xb(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0xc(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0xd(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0xe(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0xf(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x10(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x11(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x12(r30)
    mr r3, r31
    bl fn_8017A5EC
    mr r3, r31
    addi r5, r30, 0x13
    li r4, 0x1
    bl fn_8017A430
    lbz r4, 0x14(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x15(r30)
    mr r3, r31
    bl fn_8017A5EC
    mr r3, r31
    addi r5, r30, 0x16
    li r4, 0x1
    bl fn_8017A430
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025F0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    extsb r3, r3
    stw r0, 0x14(r1)
    extsb r0, r4
    addi r4, r6, lbl_802CA518@l
    stw r31, 0xc(r1)
    add r3, r4, r3
    slwi r0, r0, 6
    add r31, r3, r0
    lbz r0, 0xd(r31)
    addi r31, r31, 0xd
    cmplwi r0, 0x0
    bne L25f50
    li r3, 0x0
    b L25f90
    L25f50:
    lis r3, lbl_802848DC@ha
    mr r4, r5
    addi r3, r3, lbl_802848DC@l
    bl fn_8000CAA0
    lbz r4, 0x0(r31)
    cmplwi r4, 0x0
    beq L25f84
    subi r0, r4, 0x1
    lis r4, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r4, lbl_802B14E4@l
    add r0, r0, r5
    b L25f88
    L25f84:
    li r0, 0x0
    L25f88:
    stw r0, 0x30(r3)
    li r3, 0x1
    L25f90:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025FA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x30(r3)
    bl fn_8003E8DC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025FC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4BE0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025FF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, -0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_80330EAC@ha
    lwz r4, 0x30(r31)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lis r3, lbl_80330EAC@ha
    li r4, -0xa
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4A88
    mr r3, r31
    li r4, 0x0
    bl fn_8019B704
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80026054(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80330EAC@l
    lbz r0, 0x488(r4)
    extsb. r0, r0
    bne L2608c
    lis r5, lbl_802EF4C8@ha
    li r4, 0x0
    addi r6, r5, lbl_802EF4C8@l
    lbz r5, 0xf(r6)
    lbz r6, 0x10(r6)
    bl fn_800BEAC0
    L2608c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002609C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80330EAC@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80330EAC@l
    li r5, 0x0
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 13, 13
    beq L260c8
    mr r5, r3
    L260c8:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r3, r3, 0x2e0
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 13, 13
    beq L260e4
    mr r5, r3
    L260e4:
    cmplwi r5, 0x0
    bne L260f4
    li r3, 0x0
    b L26120
    L260f4:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 3, 3
    beq L26114
    lwz r3, 0x280(r5)
    bl fn_801EDA48
    b L2611c
    L26114:
    lwz r3, 0x280(r5)
    bl fn_801EDA88
    L2611c:
    li r3, 0x1
    L26120:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80026130(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4BE0
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq L26184
    lwz r3, 0x280(r3)
    cmplwi r3, 0x0
    beq L2616c
    bl fn_80050C90
    L2616c:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r3, 0x560(r3)
    cmplwi r3, 0x0
    beq L26184
    bl fn_80050C90
    L26184:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80026194(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r5, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80330EAC@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lis r3, lbl_80330EAC@ha
    li r4, 0xa
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A48A4
    lis r4, fn_80026204@ha
    mr r3, r31
    addi r4, r4, fn_80026204@l
    bl fn_8019BE54
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80026204(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_802EF4E0@l
    stw r30, 0x8(r1)
    li r30, 0x0
    b L26248
    L26228:
    mr r3, r31
    mr r4, r30
    bl fn_8002F658
    bl fn_8002F740
    lwz r0, 0x1a0(r3)
    addi r30, r30, 0x1
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r3)
    L26248:
    lwz r0, 0x0(r31)
    cmpw r30, r0
    blt L26228
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002626C(...) {
    nofralloc
    lis r3, lbl_802EF4C8@ha
    li r5, 0x1
    addi r4, r3, lbl_802EF4C8@l
    lwz r3, 0x4(r4)
    lbz r0, 0x1a5(r3)
    rlwimi r0, r5, 0, 29, 31
    stb r0, 0x1a5(r3)
    lwz r3, 0x0(r4)
    lwz r0, 0x1a0(r3)
    ori r0, r0, 0x1000
    stw r0, 0x1a0(r3)
    blr
}

asm void fn_8002629C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r24, r3
    lis r3, lbl_80268E40@ha
    mr r31, r4
    addi r3, r3, lbl_80268E40@l
    addi r3, r3, 0x1a6
    lwz r28, 0x0(r24)
    bl fn_80019E04
    mr r4, r3
    mr r3, r28
    bl fn_8002AD04
    lis r3, lbl_802EF4E0@ha
    li r25, 0x0
    addi r28, r3, lbl_802EF4E0@l
    li r30, 0x3
    b L2631c
    L262e8:
    mr r3, r28
    mr r4, r25
    bl fn_8002F658
    mr r29, r3
    lwz r3, 0x0(r24)
    lbz r27, 0x3(r29)
    lbz r26, 0x2(r29)
    bl fn_8003AFA0
    stb r30, 0x0(r29)
    addi r25, r25, 0x1
    stb r3, 0x1(r29)
    stb r26, 0x2(r29)
    stb r27, 0x3(r29)
    L2631c:
    lwz r0, 0x0(r28)
    cmpw r25, r0
    blt L262e8
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lis r4, fn_80026374@ha
    mr r3, r31
    addi r4, r4, fn_80026374@l
    bl fn_8019C0C0
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80026374(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802847EC@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802847EC@l
    bl fn_8000CAA0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800263A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4E0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r30, 0x60(r31)
    lwz r0, 0x0(r3)
    cmpw r30, r0
    bne L26400
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    b L264a0
    L26400:
    mr r4, r30
    bl fn_8002F658
    bl fn_8002F740
    lis r4, lbl_802EF4E0@ha
    mr r29, r3
    addi r0, r4, lbl_802EF4E0@l
    mr r4, r30
    mr r3, r0
    bl fn_8002F658
    lis r4, lbl_80330EAC@ha
    mr r30, r3
    addi r3, r4, lbl_80330EAC@l
    li r5, -0x1
    mr r4, r29
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lbz r4, 0x1(r30)
    extsb. r0, r4
    beq L26460
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4A88
    L26460:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4BE0
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r3, r3, 0x8a0
    bl fn_80033418
    mr r3, r31
    li r4, 0x0
    bl fn_8019C00C
    lwz r5, 0x60(r31)
    mr r3, r31
    li r4, 0x0
    addi r0, r5, 0x1
    stw r0, 0x60(r31)
    bl fn_8000C070
    L264a0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800264BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80268E40@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    lwz r31, 0x0(r3)
    addi r3, r5, lbl_80268E40@l
    addi r3, r3, 0x1af
    bl fn_80019E04
    mr r4, r3
    mr r3, r31
    bl fn_8002AB9C
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lis r4, fn_80026544@ha
    mr r3, r30
    addi r4, r4, fn_80026544@l
    bl fn_8019C110
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80026544(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802847C8@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802847C8@l
    bl fn_8000CAA0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80026570(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4E0@l
    lwz r4, 0x60(r31)
    lwz r0, 0x0(r3)
    cmpw r4, r0
    bne L265c8
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    b L26618
    L265c8:
    bl fn_8002F658
    bl fn_8002F740
    lis r6, lbl_80330EAC@ha
    mr r4, r3
    li r5, -0x1
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lis r4, fn_8002662C@ha
    mr r3, r31
    addi r4, r4, fn_8002662C@l
    bl fn_8019C070
    lwz r5, 0x60(r31)
    mr r3, r31
    li r4, 0x0
    addi r0, r5, 0x1
    stw r0, 0x60(r31)
    bl fn_8000C070
    L26618:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002662C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1a4
    bl fn_80104480
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r3, 0x280(r3)
    addi r3, r3, 0x1a4
    bl fn_80104480
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
