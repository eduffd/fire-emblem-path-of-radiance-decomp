/* game/gutil_800618E4.s whole-unit conversion (FIED-22-Q54 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196/2198/2324/2329 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Census:
   4 fns, .text 0x800618E4-0x80063934 8,272B (sliced from game/gutil_8006060C.s;
   the parent's head/tail slices live in their own TUs). Zero indirect sites
   (no bctrl/bctr, no jumptables): the 8 mtctr sites drive counted bdnz loops
   and transcribe free (row 2236 precedent). The 2 dance blocks in
   fn_80063614 (lis 0x4330 / xoris 0x8000 / stw stack-packs / lfd
   lbl_80369200 / fsubs, x2 each) are register ops and transcribe verbatim;
   the bias read lbl_80369200 spells a named-external double (word
   tree-owned by data_803691A8.c, strtold.c row-2287 recipe), so this TU
   emits no .sdata2/.sdata of its own and needs no home grant
   (standing-order-22 dissolution per the Q4/Q8/Q48-Q52 precedent chain,
   rows 2195/2232/2324/2329). All 194 sda21 sites go named-external: the
   191 lfs floats (lbl_803691C8/D8/E0/E4/E8/EC/F0/F4/F8), the 1 lwz int
   (lbl_803691C0) and the 2 lfd doubles (lbl_80369200) typed by load width
   (rows 2175/2185/2195; monster_801CD3EC.c/80123D1C.c precedents). The 7
   far-global lis@ha/addi@l pairs (lbl_8026B590 x1, lbl_8026B658 x6) keep
   their relocs verbatim on array externs (rows 2185/2198). The 212 bl sites
   go extern void decls: 18 out-of-unit fn_ targets, plus the 5 in-unit bl
   sites to fn_80062920 x3 / fn_80063614 x2 which declare extern and define
   asm in the same TU (monster_801CD3EC.c precedent). The 26 psq operands
   spell numeric quantizers (qr0 -> 0 x18, qr5 -> 5 x8). The 7 mtspr
   GQR2-GQR5 sites transcribe verbatim (gutil_8006A37C.c precedent); the
   lone fctiwz (0x80063798) is a register op. All 186 .L_ branch labels
   become Lxxxxx local labels (last-5-hex; collision-free - every address
   shares the 0x8006 prefix, so the last five hex digits are unique).
*/

extern void fn_800062CC(...);
extern void fn_800062EC(...);
extern void fn_80060460(...);
extern void fn_80060468(...);
extern void fn_8006049C(...);
extern void fn_80060664(...);
extern void fn_80060690(...);
extern void fn_80062920(...);
extern void fn_80063614(...);
extern void fn_8006DA5C(...);
extern void fn_8006DA64(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_80202640(...);
extern void fn_802033AC(...);
extern void fn_80203604(...);

extern unsigned char lbl_8026B590[];
extern unsigned char lbl_8026B658[];
extern int lbl_803691C0;
extern float lbl_803691C8;
extern float lbl_803691D8;
extern float lbl_803691E0;
extern float lbl_803691E4;
extern float lbl_803691E8;
extern float lbl_803691EC;
extern float lbl_803691F0;
extern float lbl_803691F4;
extern float lbl_803691F8;
extern double lbl_80369200;

asm void fn_800618E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    bne L61914
    lis r3, lbl_8026B590@ha
    li r4, 0x11
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0xab
    bl fn_8006DA64
    L61914:
    li r9, 0x0
    lis r3, 0x1
    stw r9, 0x0(r31)
    li r8, 0x80
    lfs f1, lbl_803691C8(r0)
    li r7, 0xff
    stw r9, 0x4(r31)
    subi r6, r3, 0x1
    lfs f0, lbl_803691D8(r0)
    li r5, 0x1
    stw r9, 0x40(r31)
    li r0, 0x2
    addi r3, r31, 0xc
    li r4, 0x7
    stw r9, 0x44(r31)
    stw r9, 0x48(r31)
    stw r9, 0x4c(r31)
    stw r9, 0x50(r31)
    stw r9, 0x60(r31)
    stw r9, 0x64(r31)
    stw r9, 0x68(r31)
    stw r9, 0x6c(r31)
    stw r9, 0x54(r31)
    stfs f1, 0x58(r31)
    stfs f0, 0x5c(r31)
    stw r9, 0x74(r31)
    stfs f0, 0x78(r31)
    stb r8, 0x8(r31)
    stb r8, 0x9(r31)
    stb r8, 0xa(r31)
    stb r7, 0xb(r31)
    sth r6, 0x7c(r31)
    sth r6, 0x7e(r31)
    sth r6, 0x80(r31)
    sth r6, 0x82(r31)
    stb r7, 0x84(r31)
    stb r5, 0x85(r31)
    stb r9, 0x86(r31)
    stb r0, 0x87(r31)
    lwz r0, lbl_803691C0(r0)
    stw r0, 0x8(r1)
    lbz r5, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r5, 0x88(r31)
    lbz r5, 0xa(r1)
    stb r0, 0x89(r31)
    lbz r0, 0xb(r1)
    stb r5, 0x8a(r31)
    stb r0, 0x8b(r31)
    stw r9, 0x8c(r31)
    stw r9, 0x90(r31)
    stw r9, 0x94(r31)
    bl fn_8006DA5C
    addi r3, r31, 0x10
    bl fn_80201FC4
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80061A08(...) {
    nofralloc
    stwu r1, -0x340(r1)
    mflr r0
    stw r0, 0x344(r1)
    stfd f31, 0x330(r1)
    psq_st f31, 0x338(r1), 0, 0
    stfd f30, 0x320(r1)
    psq_st f30, 0x328(r1), 0, 0
    stfd f29, 0x310(r1)
    psq_st f29, 0x318(r1), 0, 0
    stfd f28, 0x300(r1)
    psq_st f28, 0x308(r1), 0, 0
    stfd f27, 0x2f0(r1)
    psq_st f27, 0x2f8(r1), 0, 0
    stfd f26, 0x2e0(r1)
    psq_st f26, 0x2e8(r1), 0, 0
    stmw r15, 0x29c(r1)
    mr r16, r3
    bl fn_80060664
    mr r0, r3
    mr r3, r16
    mr r21, r0
    bl fn_80060690
    mr r31, r3
    mr r3, r16
    bl fn_8006049C
    cmplwi r21, 0x0
    mr r20, r3
    beq L628dc
    li r3, 0x4
    oris r3, r3, 0x4
    mtspr GQR2, r3
    li r3, 0x5
    oris r3, r3, 0x5
    mtspr GQR3, r3
    li r3, 0x6
    oris r3, r3, 0x6
    mtspr GQR4, r3
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr GQR5, r3
    lwz r0, 0x74(r16)
    cmplwi r0, 0x0
    beq L61ac4
    lfs f1, lbl_803691E0(r0)
    lfs f0, 0x78(r16)
    fcmpu cr0, f1, f0
    bne L61c64
    L61ac4:
    mr r3, r16
    bl fn_80060468
    fmr f26, f1
    psq_st f26, 0xc(r1), 1, 5
    addi r15, r1, 0x228
    lwz r17, 0x20(r21)
    addi r30, r1, 0x240
    lha r16, 0xc(r1)
    addi r29, r1, 0x204
    addi r28, r1, 0x1f8
    addi r27, r1, 0x210
    addi r26, r1, 0x24c
    addi r25, r1, 0x21c
    addi r24, r1, 0x234
    addi r23, r1, 0x258
    li r22, 0x0
    b L61c54
    L61b08:
    lwz r0, 0x0(r17)
    lwz r5, 0xc(r31)
    mulli r0, r0, 0xf4
    lwz r4, 0x4(r17)
    add r19, r5, r0
    lwz r0, 0xc(r19)
    or r18, r4, r0
    rlwinm. r0, r18, 0, 28, 28
    beq L61b6c
    addi r3, r1, 0x1ec
    addi r4, r19, 0x40
    li r5, 0xc
    bl fn_800062CC
    rlwinm. r0, r18, 0, 23, 23
    beq L61b6c
    mr r3, r15
    addi r4, r19, 0x7c
    li r5, 0xc
    bl fn_800062CC
    rlwinm. r0, r18, 0, 21, 21
    beq L61b6c
    mr r3, r30
    addi r4, r19, 0x94
    li r5, 0xc
    bl fn_800062CC
    L61b6c:
    rlwinm. r0, r18, 0, 26, 26
    beq L61b84
    mr r3, r29
    addi r4, r19, 0x58
    li r5, 0xc
    bl fn_800062CC
    L61b84:
    rlwinm. r0, r18, 0, 27, 27
    beq L61c18
    mr r3, r28
    addi r4, r19, 0x4c
    li r5, 0xc
    bl fn_800062CC
    rlwinm. r0, r18, 0, 25, 25
    beq L61bb4
    mr r3, r27
    addi r4, r19, 0x64
    li r5, 0xc
    bl fn_800062CC
    L61bb4:
    rlwinm. r0, r18, 0, 20, 20
    beq L61bcc
    mr r3, r26
    addi r4, r19, 0xa0
    li r5, 0xc
    bl fn_800062CC
    L61bcc:
    rlwinm. r0, r18, 0, 24, 24
    beq L61bfc
    mr r3, r25
    addi r4, r19, 0x70
    li r5, 0xc
    bl fn_800062CC
    rlwinm. r0, r18, 0, 22, 22
    beq L61bfc
    mr r3, r24
    addi r4, r19, 0x88
    li r5, 0xc
    bl fn_800062CC
    L61bfc:
    lwz r0, 0xc(r21)
    rlwinm. r0, r0, 0, 30, 30
    beq L61c18
    mr r3, r23
    addi r4, r19, 0xac
    li r5, 0x10
    bl fn_800062EC
    L61c18:
    fmr f1, f26
    mr r3, r21
    mr r4, r17
    mr r5, r16
    addi r6, r1, 0x1ec
    bl fn_80063614
    mr r3, r19
    mr r4, r18
    mr r6, r20
    mr r8, r21
    addi r5, r1, 0x1ec
    li r7, 0x0
    bl fn_80062920
    addi r22, r22, 0x1
    addi r17, r17, 0x10
    L61c54:
    lwz r0, 0x1c(r21)
    cmpw r22, r0
    blt L61b08
    b L628dc
    L61c64:
    addi r19, r1, 0x100
    li r15, 0x0
    mr r17, r16
    mr r18, r19
    mr r16, r15
    b L61ca8
    L61c7c:
    stw r17, 0x0(r18)
    mr r3, r17
    bl fn_80060664
    stw r3, 0x4(r18)
    addi r15, r15, 0x1
    lwz r17, 0x74(r17)
    lwz r4, 0x4(r18)
    lwz r0, 0x20(r4)
    stw r0, 0x8(r18)
    stb r16, 0xc(r18)
    addi r18, r18, 0x10
    L61ca8:
    cmplwi r17, 0x0
    bne L61c7c
    cmpwi r15, 0x4
    ble L61ccc
    lis r5, lbl_8026B658@ha
    li r4, 0x524
    addi r3, r5, lbl_8026B658@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L61ccc:
    lis r4, 0x7
    lfs f31, lbl_803691E4(r0)
    addi r16, r4, 0x7
    L61cd8:
    mr r4, r19
    li r6, 0x2710
    mtctr r15
    cmpwi r15, 0x0
    ble L61d10
    L61cec:
    lwz r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L61d08
    lwz r0, 0x0(r5)
    cmpw r0, r6
    bge L61d08
    mr r6, r0
    L61d08:
    addi r4, r4, 0x10
    bdnz L61cec
    L61d10:
    cmpwi r6, 0x2710
    bne L61d20
    li r6, -0x1
    b L61d94
    L61d20:
    mr r7, r19
    addi r8, r1, 0x30
    li r9, 0x0
    mtctr r15
    cmpwi r15, 0x0
    ble L61d94
    L61d38:
    lwz r4, 0x8(r7)
    cmplwi r4, 0x0
    beq L61d50
    lwz r0, 0x0(r4)
    cmpw r6, r0
    beq L61d58
    L61d50:
    stw r9, 0x0(r8)
    b L61d88
    L61d58:
    addi r0, r4, 0x10
    stw r4, 0x0(r8)
    stw r0, 0x8(r7)
    lbz r4, 0xc(r7)
    addi r0, r4, 0x1
    stb r0, 0xc(r7)
    lwz r4, 0x4(r7)
    lbz r5, 0xc(r7)
    lwz r0, 0x1c(r4)
    cmpw r5, r0
    bne L61d88
    stw r9, 0x8(r7)
    L61d88:
    addi r7, r7, 0x10
    addi r8, r8, 0x4
    bdnz L61d38
    L61d94:
    cmpwi r6, -0x1
    beq L628dc
    mulli r0, r6, 0xf4
    lwz r4, 0xc(r31)
    addi r5, r1, 0x30
    li r25, 0x0
    add r24, r4, r0
    mtctr r15
    cmpwi r15, 0x0
    ble L61dd8
    L61dbc:
    lwz r4, 0x0(r5)
    cmplwi r4, 0x0
    beq L61dd0
    lwz r0, 0x4(r4)
    or r25, r25, r0
    L61dd0:
    addi r5, r5, 0x4
    bdnz L61dbc
    L61dd8:
    lwz r4, 0xc(r24)
    li r0, 0x2
    mr r5, r24
    addi r6, r1, 0x1ec
    or r25, r25, r4
    li r7, 0x0
    mtctr r0
    L61df4:
    lfs f0, 0x40(r5)
    addi r7, r7, 0x15
    stfs f0, 0x0(r6)
    lfs f0, 0x44(r5)
    stfs f0, 0x4(r6)
    lfs f0, 0x48(r5)
    stfs f0, 0x8(r6)
    lfs f0, 0x4c(r5)
    stfs f0, 0xc(r6)
    lfs f0, 0x50(r5)
    stfs f0, 0x10(r6)
    lfs f0, 0x54(r5)
    stfs f0, 0x14(r6)
    lfs f0, 0x58(r5)
    stfs f0, 0x18(r6)
    lfs f0, 0x5c(r5)
    stfs f0, 0x1c(r6)
    lfs f0, 0x60(r5)
    stfs f0, 0x20(r6)
    lfs f0, 0x64(r5)
    stfs f0, 0x24(r6)
    lfs f0, 0x68(r5)
    stfs f0, 0x28(r6)
    lfs f0, 0x6c(r5)
    stfs f0, 0x2c(r6)
    lfs f0, 0x70(r5)
    stfs f0, 0x30(r6)
    lfs f0, 0x74(r5)
    stfs f0, 0x34(r6)
    lfs f0, 0x78(r5)
    stfs f0, 0x38(r6)
    lfs f0, 0x7c(r5)
    stfs f0, 0x3c(r6)
    lfs f0, 0x80(r5)
    stfs f0, 0x40(r6)
    lfs f0, 0x84(r5)
    stfs f0, 0x44(r6)
    lfs f0, 0x88(r5)
    stfs f0, 0x48(r6)
    lfs f0, 0x8c(r5)
    stfs f0, 0x4c(r6)
    lfs f0, 0x90(r5)
    addi r5, r5, 0x54
    stfs f0, 0x50(r6)
    addi r6, r6, 0x54
    bdnz L61df4
    slwi r6, r7, 2
    addi r5, r1, 0x1ec
    subfic r0, r7, 0x2b
    add r4, r24, r6
    add r5, r5, r6
    mtctr r0
    cmpwi r7, 0x2b
    bge L61ee4
    L61ecc:
    lfs f0, 0x40(r4)
    addi r4, r4, 0x4
    addi r7, r7, 0x1
    stfs f0, 0x0(r5)
    addi r5, r5, 0x4
    bdnz L61ecc
    L61ee4:
    rlwinm. r22, r25, 0, 27, 27
    beq L622ac
    lwz r4, 0xc(r21)
    clrlwi. r0, r4, 31
    beq L62284
    lfs f28, 0x54(r24)
    addi r3, r1, 0xd0
    lfs f29, 0x50(r24)
    lfs f30, 0x4c(r24)
    lhz r17, 0xee(r24)
    bl fn_80201FC4
    cmpwi r17, 0x4
    beq L620d0
    bge L61f34
    cmpwi r17, 0x2
    beq L61fc8
    bge L6204c
    cmpwi r17, 0x1
    bge L61f44
    b L6225c
    L61f34:
    cmpwi r17, 0x6
    beq L621d8
    bge L6225c
    b L62154
    L61f44:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L61f64
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd0
    li r4, 0x58
    fmuls f1, f0, f30
    bl fn_80202300
    L61f64:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L61f94
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    L61f94:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L62274
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x5a
    fmuls f1, f0, f28
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    b L62274
    L61fc8:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L61fe8
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd0
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    L61fe8:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L62018
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x5a
    fmuls f1, f0, f28
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    L62018:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62274
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x58
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    b L62274
    L6204c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L6206c
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd0
    li r4, 0x5a
    fmuls f1, f0, f28
    bl fn_80202300
    L6206c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L6209c
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x58
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    L6209c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62274
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    b L62274
    L620d0:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L620f0
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd0
    li r4, 0x58
    fmuls f1, f0, f30
    bl fn_80202300
    L620f0:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L62120
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x5a
    fmuls f1, f0, f28
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    L62120:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62274
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    b L62274
    L62154:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62174
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd0
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    L62174:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L621a4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x58
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    L621a4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L62274
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x5a
    fmuls f1, f0, f28
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    b L62274
    L621d8:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L621f8
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd0
    li r4, 0x5a
    fmuls f1, f0, f28
    bl fn_80202300
    L621f8:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62228
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    L62228:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62274
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa0
    li r4, 0x58
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xd0
    addi r3, r1, 0xa0
    mr r5, r4
    bl fn_80202024
    b L62274
    L6225c:
    lis r5, lbl_8026B658@ha
    li r4, 0xed
    addi r5, r5, lbl_8026B658@l
    addi r3, r5, 0x1b
    addi r5, r5, 0x23
    bl fn_8006DA64
    L62274:
    addi r3, r1, 0x20
    addi r4, r1, 0xd0
    bl fn_802033AC
    b L622ac
    L62284:
    rlwinm. r0, r4, 0, 30, 30
    beq L622ac
    lfs f0, 0xac(r24)
    stfs f0, 0x20(r1)
    lfs f0, 0xb0(r24)
    stfs f0, 0x24(r1)
    lfs f0, 0xb4(r24)
    stfs f0, 0x28(r1)
    lfs f0, 0xb8(r24)
    stfs f0, 0x2c(r1)
    L622ac:
    subi r23, r15, 0x1
    addi r17, r1, 0x100
    slwi r4, r23, 4
    addi r18, r1, 0x30
    slwi r0, r23, 2
    add r17, r17, r4
    add r18, r18, r0
    b L62880
    L622cc:
    mtspr GQR5, r16
    lwz r26, 0x4(r17)
    lwz r27, 0x0(r18)
    lwz r3, 0x0(r17)
    bl fn_80060468
    fmr f27, f1
    lwz r3, 0x0(r17)
    bl fn_80060460
    fmr f26, f1
    psq_st f27, 0x8(r1), 1, 5
    lha r5, 0x8(r1)
    fcmpu cr0, f31, f26
    beq L62874
    lwz r0, 0xc(r24)
    rlwinm. r0, r0, 0, 1, 1
    beq L62310
    lfs f26, lbl_803691E0(r0)
    L62310:
    li r0, 0x2
    mr r4, r24
    addi r6, r1, 0x140
    li r8, 0x0
    mtctr r0
    L62324:
    lfs f0, 0x40(r4)
    addi r8, r8, 0x15
    stfs f0, 0x0(r6)
    lfs f0, 0x44(r4)
    stfs f0, 0x4(r6)
    lfs f0, 0x48(r4)
    stfs f0, 0x8(r6)
    lfs f0, 0x4c(r4)
    stfs f0, 0xc(r6)
    lfs f0, 0x50(r4)
    stfs f0, 0x10(r6)
    lfs f0, 0x54(r4)
    stfs f0, 0x14(r6)
    lfs f0, 0x58(r4)
    stfs f0, 0x18(r6)
    lfs f0, 0x5c(r4)
    stfs f0, 0x1c(r6)
    lfs f0, 0x60(r4)
    stfs f0, 0x20(r6)
    lfs f0, 0x64(r4)
    stfs f0, 0x24(r6)
    lfs f0, 0x68(r4)
    stfs f0, 0x28(r6)
    lfs f0, 0x6c(r4)
    stfs f0, 0x2c(r6)
    lfs f0, 0x70(r4)
    stfs f0, 0x30(r6)
    lfs f0, 0x74(r4)
    stfs f0, 0x34(r6)
    lfs f0, 0x78(r4)
    stfs f0, 0x38(r6)
    lfs f0, 0x7c(r4)
    stfs f0, 0x3c(r6)
    lfs f0, 0x80(r4)
    stfs f0, 0x40(r6)
    lfs f0, 0x84(r4)
    stfs f0, 0x44(r6)
    lfs f0, 0x88(r4)
    stfs f0, 0x48(r6)
    lfs f0, 0x8c(r4)
    stfs f0, 0x4c(r6)
    lfs f0, 0x90(r4)
    addi r4, r4, 0x54
    stfs f0, 0x50(r6)
    addi r6, r6, 0x54
    bdnz L62324
    slwi r7, r8, 2
    addi r6, r1, 0x140
    subfic r0, r8, 0x2b
    add r4, r24, r7
    add r6, r6, r7
    mtctr r0
    cmpwi r8, 0x2b
    bge L62414
    L623fc:
    lfs f0, 0x40(r4)
    addi r4, r4, 0x4
    addi r8, r8, 0x1
    stfs f0, 0x0(r6)
    addi r6, r6, 0x4
    bdnz L623fc
    L62414:
    cmplwi r27, 0x0
    beq L62430
    fmr f1, f27
    mr r3, r26
    mr r4, r27
    addi r6, r1, 0x140
    bl fn_80063614
    L62430:
    lfs f0, lbl_803691E0(r0)
    li r0, 0x2b
    addi r4, r1, 0x140
    addi r5, r1, 0x1ec
    fsubs f2, f0, f26
    li r6, 0x0
    mtctr r0
    L6244c:
    cmpwi r6, 0x1b
    bge L62468
    cmpwi r6, 0x6
    bge L62474
    cmpwi r6, 0x3
    bge L62488
    b L62474
    L62468:
    cmpwi r6, 0x1f
    bge L62474
    b L62488
    L62474:
    lfs f0, 0x0(r4)
    lfs f1, 0x0(r5)
    fmuls f0, f26, f0
    fmadds f0, f2, f1, f0
    stfs f0, 0x0(r5)
    L62488:
    addi r4, r4, 0x4
    addi r5, r5, 0x4
    addi r6, r6, 0x1
    bdnz L6244c
    cmplwi r22, 0x0
    beq L62874
    lwz r4, 0xc(r26)
    clrlwi. r0, r4, 31
    beq L62838
    lfs f30, 0x154(r1)
    addi r3, r1, 0x70
    lfs f29, 0x150(r1)
    lfs f28, 0x14c(r1)
    lhz r26, 0xee(r24)
    bl fn_80201FC4
    cmpwi r26, 0x4
    beq L62684
    bge L624e8
    cmpwi r26, 0x2
    beq L6257c
    bge L62600
    cmpwi r26, 0x1
    bge L624f8
    b L62810
    L624e8:
    cmpwi r26, 0x6
    beq L6278c
    bge L62810
    b L62708
    L624f8:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L62518
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x70
    li r4, 0x58
    fmuls f1, f0, f28
    bl fn_80202300
    L62518:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62548
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    L62548:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62828
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x5a
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    b L62828
    L6257c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L6259c
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x70
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    L6259c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L625cc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x5a
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    L625cc:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L62828
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x58
    fmuls f1, f0, f28
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    b L62828
    L62600:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62620
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x70
    li r4, 0x5a
    fmuls f1, f0, f30
    bl fn_80202300
    L62620:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L62650
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x58
    fmuls f1, f0, f28
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    L62650:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62828
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    b L62828
    L62684:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L626a4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x70
    li r4, 0x58
    fmuls f1, f0, f28
    bl fn_80202300
    L626a4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L626d4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x5a
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    L626d4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62828
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    b L62828
    L62708:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62728
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x70
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    L62728:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L62758
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x58
    fmuls f1, f0, f28
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    L62758:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62828
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x5a
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    b L62828
    L6278c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L627ac
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x70
    li r4, 0x5a
    fmuls f1, f0, f30
    bl fn_80202300
    L627ac:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L627dc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x59
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    L627dc:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f28
    beq L62828
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x40
    li r4, 0x58
    fmuls f1, f0, f28
    bl fn_80202300
    addi r4, r1, 0x70
    addi r3, r1, 0x40
    mr r5, r4
    bl fn_80202024
    b L62828
    L62810:
    lis r5, lbl_8026B658@ha
    li r4, 0xed
    addi r5, r5, lbl_8026B658@l
    addi r3, r5, 0x1b
    addi r5, r5, 0x23
    bl fn_8006DA64
    L62828:
    addi r3, r1, 0x10
    addi r4, r1, 0x70
    bl fn_802033AC
    b L62860
    L62838:
    rlwinm. r0, r4, 0, 30, 30
    beq L62860
    lfs f3, 0x1ac(r1)
    lfs f2, 0x1b0(r1)
    lfs f1, 0x1b4(r1)
    lfs f0, 0x1b8(r1)
    stfs f3, 0x10(r1)
    stfs f2, 0x14(r1)
    stfs f1, 0x18(r1)
    stfs f0, 0x1c(r1)
    L62860:
    fmr f1, f26
    addi r3, r1, 0x20
    mr r5, r3
    addi r4, r1, 0x10
    bl fn_80203604
    L62874:
    subi r17, r17, 0x10
    subi r18, r18, 0x4
    subi r23, r23, 0x1
    L62880:
    cmpwi r23, 0x0
    bge L622cc
    cmplwi r22, 0x0
    beq L628bc
    addi r3, r1, 0xd0
    addi r4, r1, 0x20
    bl fn_80202640
    mr r3, r24
    mr r4, r25
    mr r6, r20
    mr r8, r21
    addi r5, r1, 0x1ec
    addi r7, r1, 0xd0
    bl fn_80062920
    b L61cd8
    L628bc:
    mr r3, r24
    mr r4, r25
    mr r6, r20
    mr r8, r21
    addi r5, r1, 0x1ec
    li r7, 0x0
    bl fn_80062920
    b L61cd8
    L628dc:
    psq_l f31, 0x338(r1), 0, 0
    lfd f31, 0x330(r1)
    psq_l f30, 0x328(r1), 0, 0
    lfd f30, 0x320(r1)
    psq_l f29, 0x318(r1), 0, 0
    lfd f29, 0x310(r1)
    psq_l f28, 0x308(r1), 0, 0
    lfd f28, 0x300(r1)
    psq_l f27, 0x2f8(r1), 0, 0
    lfd f27, 0x2f0(r1)
    psq_l f26, 0x2e8(r1), 0, 0
    lfd f26, 0x2e0(r1)
    lmw r15, 0x29c(r1)
    lwz r0, 0x344(r1)
    mtlr r0
    addi r1, r1, 0x340
    blr
}

asm void fn_80062920(...) {
    nofralloc
    stwu r1, -0x180(r1)
    mflr r0
    stw r0, 0x184(r1)
    stfd f31, 0x170(r1)
    psq_st f31, 0x178(r1), 0, 0
    stfd f30, 0x160(r1)
    psq_st f30, 0x168(r1), 0, 0
    stfd f29, 0x150(r1)
    psq_st f29, 0x158(r1), 0, 0
    stmw r27, 0x13c(r1)
    rlwinm. r0, r4, 0, 27, 27
    mr r29, r4
    mr r28, r3
    mr r30, r5
    mr r31, r6
    beq L634ec
    cmplwi r7, 0x0
    beq L62978
    mr r3, r7
    addi r4, r1, 0xd8
    bl fn_80201FF0
    b L62d38
    L62978:
    lwz r3, 0xc(r8)
    clrlwi. r0, r3, 31
    beq L62d04
    lfs f29, 0x14(r30)
    addi r3, r1, 0xd8
    lfs f30, 0x10(r30)
    lfs f31, 0xc(r30)
    lhz r27, 0xee(r28)
    bl fn_80201FC4
    cmpwi r27, 0x4
    beq L62b5c
    bge L629c0
    cmpwi r27, 0x2
    beq L62a54
    bge L62ad8
    cmpwi r27, 0x1
    bge L629d0
    b L62ce8
    L629c0:
    cmpwi r27, 0x6
    beq L62c64
    bge L62ce8
    b L62be0
    L629d0:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L629f0
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd8
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    L629f0:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62a20
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    L62a20:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62d38
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    b L62d38
    L62a54:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62a74
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    L62a74:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62aa4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    L62aa4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L62d38
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    b L62d38
    L62ad8:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62af8
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd8
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    L62af8:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L62b28
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    L62b28:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62d38
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    b L62d38
    L62b5c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L62b7c
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd8
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    L62b7c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62bac
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    L62bac:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62d38
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    b L62d38
    L62be0:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62c00
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    L62c00:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L62c30
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    L62c30:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62d38
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    b L62d38
    L62c64:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62c84
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xd8
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    L62c84:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62cb4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    L62cb4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L62d38
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x78
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xd8
    addi r3, r1, 0x78
    mr r5, r4
    bl fn_80202024
    b L62d38
    L62ce8:
    lis r3, lbl_8026B658@ha
    li r4, 0xed
    addi r5, r3, lbl_8026B658@l
    addi r3, r5, 0x1b
    addi r5, r5, 0x23
    bl fn_8006DA64
    b L62d38
    L62d04:
    rlwinm. r0, r3, 0, 30, 30
    beq L62d38
    lfs f0, 0x6c(r30)
    addi r3, r1, 0xd8
    addi r4, r1, 0x8
    stfs f0, 0x8(r1)
    lfs f0, 0x70(r30)
    stfs f0, 0xc(r1)
    lfs f0, 0x74(r30)
    stfs f0, 0x10(r1)
    lfs f0, 0x78(r30)
    stfs f0, 0x14(r1)
    bl fn_80202640
    L62d38:
    rlwinm. r0, r29, 0, 25, 25
    beq L630cc
    lfs f31, 0x2c(r30)
    addi r3, r1, 0xa8
    lfs f30, 0x28(r30)
    lfs f29, 0x24(r30)
    lhz r27, 0xee(r28)
    bl fn_80201FC4
    cmpwi r27, 0x4
    beq L62f18
    bge L62d7c
    cmpwi r27, 0x2
    beq L62e10
    bge L62e94
    cmpwi r27, 0x1
    bge L62d8c
    b L630a4
    L62d7c:
    cmpwi r27, 0x6
    beq L63020
    bge L630a4
    b L62f9c
    L62d8c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62dac
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    L62dac:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62ddc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    L62ddc:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L630bc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    b L630bc
    L62e10:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62e30
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    L62e30:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L62e60
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    L62e60:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L630bc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    b L630bc
    L62e94:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L62eb4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    L62eb4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62ee4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    L62ee4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L630bc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    b L630bc
    L62f18:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62f38
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    L62f38:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L62f68
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    L62f68:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L630bc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    b L630bc
    L62f9c:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L62fbc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    L62fbc:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L62fec
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    L62fec:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L630bc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    b L630bc
    L63020:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L63040
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    L63040:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L63070
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    L63070:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L630bc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x48
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x48
    mr r5, r4
    bl fn_80202024
    b L630bc
    L630a4:
    lis r3, lbl_8026B658@ha
    li r4, 0xed
    addi r5, r3, lbl_8026B658@l
    addi r3, r5, 0x1b
    addi r5, r5, 0x23
    bl fn_8006DA64
    L630bc:
    addi r4, r1, 0xd8
    addi r3, r1, 0xa8
    mr r5, r4
    bl fn_80202024
    L630cc:
    rlwinm. r0, r29, 0, 20, 20
    beq L63460
    lfs f31, 0x68(r30)
    addi r3, r1, 0xa8
    lfs f30, 0x64(r30)
    lfs f29, 0x60(r30)
    lhz r27, 0xee(r28)
    bl fn_80201FC4
    cmpwi r27, 0x4
    beq L632ac
    bge L63110
    cmpwi r27, 0x2
    beq L631a4
    bge L63228
    cmpwi r27, 0x1
    bge L63120
    b L63438
    L63110:
    cmpwi r27, 0x6
    beq L633b4
    bge L63438
    b L63330
    L63120:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L63140
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    L63140:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L63170
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    L63170:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L63450
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    b L63450
    L631a4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L631c4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    L631c4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L631f4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    L631f4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L63450
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    b L63450
    L63228:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L63248
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    L63248:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L63278
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    L63278:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L63450
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    b L63450
    L632ac:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L632cc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    L632cc:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L632fc
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    L632fc:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L63450
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    b L63450
    L63330:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L63350
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    L63350:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L63380
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    L63380:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L63450
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    b L63450
    L633b4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f31
    beq L633d4
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0xa8
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    L633d4:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f30
    beq L63404
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    L63404:
    lfs f0, lbl_803691E4(r0)
    fcmpu cr0, f0, f29
    beq L63450
    lfs f0, lbl_803691E8(r0)
    addi r3, r1, 0x18
    li r4, 0x58
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0xa8
    addi r3, r1, 0x18
    mr r5, r4
    bl fn_80202024
    b L63450
    L63438:
    lis r3, lbl_8026B658@ha
    li r4, 0xed
    addi r5, r3, lbl_8026B658@l
    addi r3, r5, 0x1b
    addi r5, r5, 0x23
    bl fn_8006DA64
    L63450:
    addi r3, r1, 0xd8
    addi r4, r1, 0xa8
    mr r5, r3
    bl fn_80202024
    L63460:
    rlwinm. r0, r29, 0, 24, 24
    beq L634f4
    lfs f1, 0x30(r30)
    addi r3, r1, 0xa8
    lfs f2, 0x34(r30)
    lfs f3, 0x38(r30)
    bl fn_80202540
    addi r4, r1, 0xd8
    addi r3, r1, 0xa8
    mr r5, r4
    bl fn_80202024
    lfs f1, 0x30(r30)
    addi r3, r1, 0xa8
    lfs f2, 0x34(r30)
    lfs f0, 0x38(r30)
    fneg f1, f1
    fneg f2, f2
    fneg f3, f0
    bl fn_80202540
    addi r3, r1, 0xd8
    addi r4, r1, 0xa8
    mr r5, r3
    bl fn_80202024
    rlwinm. r0, r29, 0, 22, 22
    beq L634f4
    lfs f1, 0x48(r30)
    addi r3, r1, 0xa8
    lfs f2, 0x4c(r30)
    lfs f3, 0x50(r30)
    bl fn_80202540
    addi r4, r1, 0xd8
    addi r3, r1, 0xa8
    mr r5, r4
    bl fn_80202024
    b L634f4
    L634ec:
    addi r3, r1, 0xd8
    bl fn_80201FC4
    L634f4:
    rlwinm. r0, r29, 0, 28, 28
    beq L635a8
    lfs f1, 0x0(r30)
    addi r3, r1, 0x108
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    bl fn_802025C0
    rlwinm. r0, r29, 0, 23, 23
    beq L63598
    lfs f1, 0x3c(r30)
    addi r3, r1, 0xa8
    lfs f2, 0x40(r30)
    lfs f3, 0x44(r30)
    bl fn_80202540
    addi r4, r1, 0x108
    addi r3, r1, 0xa8
    mr r5, r4
    bl fn_80202024
    lfs f1, 0x3c(r30)
    addi r3, r1, 0xa8
    lfs f2, 0x40(r30)
    lfs f0, 0x44(r30)
    fneg f1, f1
    fneg f2, f2
    fneg f3, f0
    bl fn_80202540
    addi r3, r1, 0x108
    addi r4, r1, 0xa8
    mr r5, r3
    bl fn_80202024
    rlwinm. r0, r29, 0, 21, 21
    beq L63598
    lfs f1, 0x54(r30)
    addi r3, r1, 0xa8
    lfs f2, 0x58(r30)
    lfs f3, 0x5c(r30)
    bl fn_80202540
    addi r4, r1, 0x108
    addi r3, r1, 0xa8
    mr r5, r4
    bl fn_80202024
    L63598:
    addi r3, r1, 0xd8
    addi r4, r1, 0x108
    mr r5, r3
    bl fn_80202024
    L635a8:
    rlwinm. r0, r29, 0, 26, 26
    beq L635d4
    lfs f1, 0x18(r30)
    addi r3, r1, 0xa8
    lfs f2, 0x1c(r30)
    lfs f3, 0x20(r30)
    bl fn_80202540
    addi r4, r1, 0xd8
    addi r3, r1, 0xa8
    mr r5, r4
    bl fn_80202024
    L635d4:
    lhz r0, 0xec(r28)
    addi r3, r1, 0xd8
    mulli r0, r0, 0x30
    add r4, r31, r0
    bl fn_80201FF0
    psq_l f31, 0x178(r1), 0, 0
    lfd f31, 0x170(r1)
    psq_l f30, 0x168(r1), 0, 0
    lfd f30, 0x160(r1)
    psq_l f29, 0x158(r1), 0, 0
    lfd f29, 0x150(r1)
    lmw r27, 0x13c(r1)
    lwz r0, 0x184(r1)
    mtlr r0
    addi r1, r1, 0x180
    blr
}

asm void fn_80063614(...) {
    nofralloc
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    lwz r0, 0xc(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq L63798
    lwz r8, 0x8(r4)
    extsh r0, r5
    lwz r9, 0x24(r3)
    li r7, 0x0
    mulli r5, r8, 0xc
    add r5, r9, r5
    b L63788
    L63644:
    lbz r8, 0x2(r5)
    lwz r9, 0x8(r5)
    slwi r8, r8, 8
    lwz r10, 0x2c(r3)
    ori r11, r8, 0x7
    slwi r8, r9, 2
    rlwimi r11, r11, 16, 0, 15
    add r31, r10, r8
    mtspr GQR5, r11
    lhz r12, 0x6(r5)
    clrlslwi r9, r12, 16, 2
    subi r8, r9, 0x4
    lhax r8, r31, r8
    cmpw r0, r8
    blt L6368c
    subi r8, r9, 0x2
    psq_lx f0, r31, r8, 1, 5
    b L63774
    L6368c:
    lha r8, 0x0(r31)
    cmpw r0, r8
    bge L636a0
    psq_l f0, 0x2(r31), 1, 5
    b L63774
    L636a0:
    cmpwi r12, 0x0
    bne L636b0
    li r9, -0x1
    b L63738
    L636b0:
    subi r10, r12, 0x1
    li r11, 0x0
    b L636f4
    L636bc:
    subf r8, r11, r10
    srawi r8, r8, 1
    add r9, r11, r8
    slwi r8, r9, 2
    lhax r8, r31, r8
    clrlwi r8, r8, 16
    cmpw r8, r0
    bge L636e4
    addi r11, r9, 0x1
    b L636f4
    L636e4:
    ble L63738
    subi r10, r9, 0x1
    b L636f4
    b L63738
    L636f4:
    cmpw r11, r10
    ble L636bc
    cmpwi r10, 0x0
    bge L6370c
    li r9, -0x1
    b L63738
    L6370c:
    subi r9, r12, 0x1
    cmpw r11, r9
    ble L6371c
    b L63738
    L6371c:
    slwi r8, r11, 2
    lhax r8, r31, r8
    cmpw r8, r0
    bgt L63734
    mr r9, r11
    b L63738
    L63734:
    subi r9, r11, 0x1
    L63738:
    slwi r8, r9, 2
    add r9, r31, r8
    psq_l f4, 0x2(r9), 1, 5
    psq_l f0, 0x6(r9), 1, 5
    lis r8, 0x7
    addi r8, r8, 0x7
    mtspr GQR5, r8
    psq_l f5, 0x0(r9), 1, 5
    psq_l f6, 0x4(r9), 1, 5
    fsubs f3, f0, f4
    fsubs f2, f1, f5
    fsubs f0, f6, f5
    fmuls f2, f3, f2
    fdivs f0, f2, f0
    fadds f0, f4, f0
    L63774:
    lhz r8, 0x0(r5)
    addi r7, r7, 0x1
    addi r5, r5, 0xc
    slwi r8, r8, 2
    stfsx f0, r6, r8
    L63788:
    lwz r8, 0xc(r4)
    cmpw r7, r8
    blt L63644
    b L63928
    L63798:
    fctiwz f0, f1
    lwz r0, 0x8(r4)
    lwz r8, 0x24(r3)
    li r7, 0x0
    mulli r5, r0, 0x14
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    add r5, r8, r5
    slwi r12, r0, 1
    b L6391c
    L637c0:
    lwz r31, 0x4(r5)
    cmpwi r31, 0x0
    bne L637d4
    lfs f7, 0x10(r5)
    b L63908
    L637d4:
    lwz r0, 0x8(r5)
    lwz r8, 0x28(r3)
    slwi r0, r0, 1
    lwz r9, 0xc(r5)
    add r0, r8, r0
    lwz r8, 0x2c(r3)
    lhax r10, r12, r0
    slwi r0, r9, 4
    add r11, r8, r0
    cmpwi r10, 0x0
    bge L6380c
    lfs f5, lbl_803691E4(r0)
    lfs f7, 0x10(r5)
    b L6383c
    L6380c:
    slwi r8, r10, 4
    lis r0, 0x4330
    add r11, r11, r8
    stw r0, 0x8(r1)
    lwz r0, 0x0(r11)
    lfs f7, 0x4(r11)
    addi r11, r11, 0x10
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369200(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f5, f0, f2
    L6383c:
    subi r0, r31, 0x1
    cmpw r10, r0
    bne L6384c
    b L63908
    L6384c:
    lwz r9, 0x0(r11)
    lis r8, 0x4330
    lwz r0, 0x0(r5)
    xoris r9, r9, 0x8000
    stw r8, 0x8(r1)
    lfd f2, lbl_80369200(r0)
    cmpwi r0, 0x1f
    stw r9, 0xc(r1)
    lfs f3, 0x4(r11)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f2
    bge L638f4
    cmpwi r0, 0x1b
    bge L63888
    b L638f4
    L63888:
    lfs f8, 0xc(r11)
    lfs f0, lbl_803691EC(r0)
    fcmpo cr0, f8, f0
    bge L63908
    fsubs f6, f4, f5
    lfs f0, 0x8(r11)
    fsubs f5, f1, f5
    lfs f2, lbl_803691F8(r0)
    lfs f4, lbl_803691F4(r0)
    fsubs f3, f3, f7
    fdivs f10, f5, f6
    lfs f5, lbl_803691F0(r0)
    fmuls f9, f10, f10
    fmuls f0, f6, f0
    fmuls f6, f6, f8
    fmuls f8, f10, f9
    fmuls f4, f4, f9
    fnmsubs f2, f2, f9, f8
    fmadds f4, f5, f8, f4
    fsubs f5, f8, f9
    fadds f2, f10, f2
    fmuls f0, f2, f0
    fmadds f0, f4, f3, f0
    fmadds f0, f5, f6, f0
    fadds f7, f7, f0
    b L63908
    b L63908
    L638f4:
    fsubs f2, f1, f5
    fsubs f0, f4, f5
    fsubs f3, f3, f7
    fdivs f0, f2, f0
    fmadds f7, f3, f0, f7
    L63908:
    lwz r0, 0x0(r5)
    addi r7, r7, 0x1
    addi r5, r5, 0x14
    slwi r0, r0, 2
    stfsx f7, r6, r0
    L6391c:
    lwz r0, 0xc(r4)
    cmpw r7, r0
    blt L637c0
    L63928:
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    blr
}
