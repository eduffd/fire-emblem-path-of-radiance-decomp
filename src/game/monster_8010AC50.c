/* game/monster_8010AC50.s whole-unit conversion (FIED-22 wave-14 lane fied22-q50).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2198/2239/2287/2324 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction.
   Dance-bearing: fn_8010C504 carries both dance blocks and every dance site
   is a register op (2 lis 0x4330 stack-pack, 4 xoris 0x8000, 4 fsubs, plus
   fdivs/fcmpo/cror/fmuls), zero lfd lbl_ bias-literal loads - standing
   order 22 does not fire (Q4/Q8/Q48 class, rows 2324/2287): the bias and
   constant reads (lfd lbl_8036A168, lfs lbl_8036A160/A164, all (r0) sda21
   forms) spell named-external scalars typed from symbols.txt, so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The single li r18, lbl_8036A158@sda21 (0x8010B338, DOL word 3A 42 95 F8,
   r2-based) spells la r18, lbl_8036A158 on extern int (row 2185
   scalar-extern form; the .sdata2 int pair is owned by data_8036A130.c and
   the section-driven linker resolves the r2 addi). The 8 far-global
   lis@ha/addi@l labels (lbl_80273B30/B40/B78, lbl_802B14E4, lbl_802CA518,
   lbl_802EF4C8/E4E0, lbl_8032B3C0) keep their relocs verbatim on array
   externs (rows 2185/2198); the 2 mtctr r12/bctrl v-calls transcribe free
   (map_8002F770 row precedent); the 50 bl targets (fn_8010B01C/fn_8010B30C
   in-unit, __cvt_fp2unsigned libc) read extern void decls. No jumptables,
   no bctr, no crclr, no psq, no lwzu.
*/

extern void __cvt_fp2unsigned(...);
extern void fn_8000D354(...);
extern void fn_80015320(...);
extern void fn_80015610(...);
extern void fn_80019DBC(...);
extern void fn_80019E04(...);
extern void fn_8001DD54(...);
extern void fn_8001F9C4(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_8002F658(...);
extern void fn_8002F740(...);
extern void fn_80037BBC(...);
extern void fn_80037BD0(...);
extern void fn_8003863C(...);
extern void fn_8003A398(...);
extern void fn_8003A778(...);
extern void fn_8003B2D0(...);
extern void fn_80092F38(...);
extern void fn_80093010(...);
extern void fn_8009339C(...);
extern void fn_800949A4(...);
extern void fn_80094ABC(...);
extern void fn_800951D0(...);
extern void fn_800F4D78(...);
extern void fn_800F7838(...);
extern void fn_800F7994(...);
extern void fn_800F7E9C(...);
extern void fn_800FB5C8(...);
extern void fn_800FB60C(...);
extern void fn_800FB96C(...);
extern void fn_800FB9C0(...);
extern void fn_800FCF48(...);
extern void fn_800FDDBC(...);
extern void fn_800FE2A0(...);
extern void fn_800FE84C(...);
extern void fn_8010067C(...);
extern void fn_80100D18(...);
extern void fn_80100FD0(...);
extern void fn_801014BC(...);
extern void fn_80102334(...);
extern void fn_801025BC(...);
extern void fn_80102EA8(...);
extern void fn_80105BC0(...);
extern void fn_8010B01C(...);
extern void fn_8010B30C(...);
extern void fn_8010F3F4(...);
extern void fn_8018D294(...);
extern void fn_8018D7A4(...);
extern void fn_80230BCC(...);

extern unsigned char lbl_80273B30[];
extern unsigned char lbl_80273B40[];
extern unsigned char lbl_80273B78[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032B3C0[];
extern int lbl_8036A158;
extern float lbl_8036A160;
extern float lbl_8036A164;
extern double lbl_8036A168;

asm void fn_8010AC58(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    bl fn_80102EA8
    clrlwi. r0, r3, 24
    beq L0ac8c
    li r3, 0x0
    b L0ad74
    L0ac8c:
    lis r4, lbl_802EF4C8@ha
    mr r3, r29
    addi r4, r4, lbl_802EF4C8@l
    lbz r31, 0xd(r4)
    lbz r30, 0xe(r4)
    extsb r31, r31
    extsb r30, r30
    mr r4, r31
    mr r5, r30
    bl fn_8010B30C
    clrlwi. r0, r3, 24
    beq L0acc4
    li r3, 0x1
    b L0ad74
    L0acc4:
    lis r4, lbl_802CA518@ha
    addi r3, r29, 0x1bc
    addi r28, r4, lbl_802CA518@l
    li r4, 0x3c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L0ad40
    mr r3, r28
    li r4, 0x5
    bl fn_80022FD8
    mr r3, r28
    li r4, 0xb
    li r5, -0x1
    bl fn_80022DAC
    addis r3, r28, 0x1
    slwi r0, r30, 6
    add r0, r31, r0
    lwz r5, 0x4190(r3)
    li r6, 0x0
    lis r4, fn_800FB5C8@ha
    slwi r0, r0, 1
    mr r3, r29
    sthx r6, r5, r0
    addi r4, r4, fn_800FB5C8@l
    bl fn_8018D294
    clrlwi. r0, r3, 24
    beq L0ad40
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r3)
    b L0ad44
    L0ad40:
    li r0, 0x0
    L0ad44:
    clrlwi. r0, r0, 24
    beq L0ad54
    li r3, 0x1
    b L0ad74
    L0ad54:
    mr r3, r29
    mr r4, r31
    mr r5, r30
    bl fn_8010B01C
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L0ad74:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8010AD94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_80102EA8
    clrlwi. r0, r3, 24
    beq L0adc8
    li r3, 0x0
    b L0aea8
    L0adc8:
    lis r3, lbl_802EF4C8@ha
    addi r4, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r4)
    cmplwi r0, 0x2c
    bne L0ade4
    li r3, 0x0
    b L0aea8
    L0ade4:
    lbz r29, 0xd(r4)
    mr r3, r31
    lbz r28, 0xe(r4)
    extsb r29, r29
    extsb r28, r28
    mr r4, r29
    mr r5, r28
    bl fn_8010B30C
    clrlwi. r0, r3, 24
    beq L0ae14
    li r3, 0x1
    b L0aea8
    L0ae14:
    lis r4, lbl_802CA518@ha
    addi r3, r31, 0x1bc
    addi r30, r4, lbl_802CA518@l
    li r4, 0x3c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L0ae90
    mr r3, r30
    li r4, 0x5
    bl fn_80022FD8
    mr r3, r30
    li r4, 0xb
    li r5, -0x1
    bl fn_80022DAC
    addis r3, r30, 0x1
    slwi r0, r28, 6
    add r0, r29, r0
    lwz r5, 0x4190(r3)
    li r6, 0x0
    lis r4, fn_800FB5C8@ha
    slwi r0, r0, 1
    mr r3, r31
    sthx r6, r5, r0
    addi r4, r4, fn_800FB5C8@l
    bl fn_8018D294
    clrlwi. r0, r3, 24
    beq L0ae90
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r3)
    b L0ae94
    L0ae90:
    li r0, 0x0
    L0ae94:
    clrlwi. r0, r0, 24
    beq L0aea4
    li r3, 0x1
    b L0aea8
    L0aea4:
    li r3, 0x0
    L0aea8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8010AEC8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    mr r28, r4
    bl fn_80102EA8
    clrlwi. r0, r3, 24
    beq L0af00
    li r3, 0x0
    b L0affc
    L0af00:
    lis r3, lbl_802EF4C8@ha
    addi r4, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r4)
    cmpw r28, r0
    bne L0af1c
    li r3, 0x0
    b L0affc
    L0af1c:
    lbz r31, 0xd(r4)
    mr r3, r29
    lbz r30, 0xe(r4)
    extsb r31, r31
    extsb r30, r30
    mr r4, r31
    mr r5, r30
    bl fn_8010B30C
    clrlwi. r0, r3, 24
    beq L0af4c
    li r3, 0x1
    b L0affc
    L0af4c:
    lis r4, lbl_802CA518@ha
    addi r3, r29, 0x1bc
    addi r28, r4, lbl_802CA518@l
    li r4, 0x3c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L0afc8
    mr r3, r28
    li r4, 0x5
    bl fn_80022FD8
    mr r3, r28
    li r4, 0xb
    li r5, -0x1
    bl fn_80022DAC
    addis r3, r28, 0x1
    slwi r0, r30, 6
    add r0, r31, r0
    lwz r5, 0x4190(r3)
    li r6, 0x0
    lis r4, fn_800FB5C8@ha
    slwi r0, r0, 1
    mr r3, r29
    sthx r6, r5, r0
    addi r4, r4, fn_800FB5C8@l
    bl fn_8018D294
    clrlwi. r0, r3, 24
    beq L0afc8
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r3)
    b L0afcc
    L0afc8:
    li r0, 0x0
    L0afcc:
    clrlwi. r0, r0, 24
    beq L0afdc
    li r3, 0x1
    b L0affc
    L0afdc:
    mr r3, r29
    mr r4, r31
    mr r5, r30
    bl fn_8010B01C
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L0affc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8010B01C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    stw r0, 0x64(r1)
    addi r0, r6, lbl_802CA518@l
    stmw r19, 0x2c(r1)
    mr r30, r4
    mr r29, r3
    mr r31, r5
    lis r26, 0x8000
    mr r3, r0
    li r25, 0x0
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    extsb r0, r31
    addi r28, r3, lbl_802CA518@l
    extsb r3, r30
    addis r4, r28, 0x1
    slwi r0, r0, 6
    add r0, r3, r0
    lwz r3, 0x4190(r4)
    slwi r0, r0, 1
    li r4, 0x0
    sthx r4, r3, r0
    li r22, 0x0
    L0b098:
    mr r3, r29
    mr r4, r22
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    mr r21, r3
    cmplwi r4, 0x0
    beq L0b2ac
    mr r3, r29
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L0b2a0
    sth r22, 0x1a(r1)
    addi r4, r1, 0x10
    li r3, 0x1
    bl fn_80015320
    li r20, 0x1
    L0b0d8:
    clrlwi. r3, r20, 24
    beq L0b0f8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r27, r0, r4
    b L0b0fc
    L0b0f8:
    li r27, 0x0
    L0b0fc:
    lwz r0, 0x188(r27)
    cmplwi r0, 0x0
    beq L0b294
    lwz r4, 0x190(r27)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L0b294
    mr r3, r29
    mr r4, r27
    mr r5, r21
    bl fn_800F4D78
    clrlwi. r0, r3, 24
    beq L0b294
    lis r3, 0x100
    lwz r4, 0x1a0(r27)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne L0b294
    lbz r3, 0x19e(r27)
    li r5, 0x0
    lbz r0, 0x8(r28)
    extsb r4, r3
    lbz r6, 0x19f(r27)
    extsb r0, r0
    cmpw r4, r0
    blt L0b1a8
    lbz r0, 0xa(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt L0b1a8
    lbz r0, 0x9(r28)
    extsb r4, r6
    extsb r0, r0
    cmpw r4, r0
    blt L0b1a8
    lbz r0, 0xb(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge L0b1ac
    L0b1a8:
    li r5, 0x1
    L0b1ac:
    clrlwi. r0, r5, 24
    bne L0b294
    lwz r3, 0x0(r21)
    cmplwi r3, 0x0
    beq L0b1d0
    mr r4, r29
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b L0b1d4
    L0b1d0:
    li r0, 0x0
    L0b1d4:
    lbz r5, 0x19e(r27)
    clrlwi r7, r0, 24
    lbz r6, 0x19f(r27)
    mr r3, r30
    mr r4, r31
    extsb r5, r5
    extsb r6, r6
    bl fn_80100FD0
    clrlwi. r0, r3, 24
    beq L0b294
    lwz r3, 0x0(r21)
    cmplwi r3, 0x0
    beq L0b218
    mr r4, r27
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b L0b21c
    L0b218:
    li r0, 0x0
    L0b21c:
    lwz r3, 0x0(r21)
    clrlwi r6, r0, 24
    cmplwi r3, 0x0
    beq L0b234
    lbz r0, 0x1d(r3)
    b L0b238
    L0b234:
    li r0, 0x0
    L0b238:
    lbz r3, 0x19e(r27)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r27)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    stw r27, 0x1c(r1)
    mr r3, r29
    mr r4, r30
    mr r5, r31
    addi r6, r1, 0x18
    bl fn_800F7E9C
    clrlwi. r0, r3, 24
    beq L0b294
    lwz r0, 0x20(r1)
    cmpw r0, r26
    ble L0b294
    lbz r19, 0x18(r1)
    mr r26, r0
    lbz r24, 0x19(r1)
    lhz r23, 0x1a(r1)
    lwz r25, 0x1c(r1)
    L0b294:
    addi r20, r20, 0x1
    cmpwi r20, 0x9f
    ble L0b0d8
    L0b2a0:
    addi r22, r22, 0x1
    cmpwi r22, 0x4
    blt L0b098
    L0b2ac:
    cmplwi r25, 0x0
    beq L0b2f4
    mr r3, r29
    mr r4, r23
    bl fn_800951D0
    li r0, 0x0
    mr r6, r25
    stw r0, 0x8(r1)
    extsb r4, r19
    extsb r5, r24
    extsb r9, r23
    lbz r7, 0x19e(r25)
    li r3, 0xf
    lbz r8, 0x19f(r25)
    li r10, 0x0
    bl fn_800FB96C
    li r3, 0x1
    b L0b2f8
    L0b2f4:
    li r3, 0x0
    L0b2f8:
    lmw r19, 0x2c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8010B30C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    stw r0, 0x64(r1)
    addi r0, r6, lbl_802CA518@l
    stmw r14, 0x18(r1)
    mr r15, r3
    mr r14, r4
    li r17, 0x0
    sth r5, 0x10(r1)
    mr r16, r0
    la r18, lbl_8036A158
    b L0b360
    L0b340:
    addi r3, r15, 0x1bc
    clrlwi r4, r0, 24
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L0b35c
    li r17, 0x1
    b L0b36c
    L0b35c:
    addi r18, r18, 0x4
    L0b360:
    lwz r0, 0x0(r18)
    cmpwi r0, -0x1
    bne L0b340
    L0b36c:
    clrlwi. r0, r17, 24
    bne L0b37c
    li r3, 0x0
    b L0b5f8
    L0b37c:
    mr r3, r16
    li r4, 0x5
    bl fn_80022FD8
    mr r3, r16
    li r4, 0xb
    li r5, -0x1
    bl fn_80022DAC
    lha r0, 0x10(r1)
    mr r3, r16
    extsb r4, r14
    li r6, 0x1
    extsb r5, r0
    li r7, 0x0
    bl fn_8001F9C4
    lis r3, lbl_802CA518@ha
    extsh r4, r14
    addi r3, r3, lbl_802CA518@l
    li r25, 0x7f
    lbz r0, 0x8(r3)
    subi r21, r4, 0x1
    extsb r0, r0
    cmpw r21, r0
    bge L0b3dc
    mr r21, r0
    L0b3dc:
    lis r3, lbl_802CA518@ha
    lha r5, 0x10(r1)
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    subi r6, r5, 0x1
    extsb r0, r0
    cmpw r6, r0
    bge L0b400
    mr r6, r0
    L0b400:
    lis r3, lbl_802CA518@ha
    addi r20, r4, 0x1
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r20, r0
    ble L0b424
    mr r20, r0
    L0b424:
    lis r3, lbl_802CA518@ha
    addi r19, r5, 0x1
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r19, r0
    ble L0b448
    mr r19, r0
    L0b448:
    lis r3, lbl_802CA518@ha
    mr r18, r6
    addi r30, r3, lbl_802CA518@l
    addis r26, r30, 0x1
    b L0b5a4
    L0b45c:
    extsb r0, r18
    mr r17, r21
    slwi r28, r0, 6
    add r27, r30, r28
    b L0b598
    L0b470:
    extsb r3, r17
    lwz r4, 0x4190(r26)
    add r0, r3, r28
    slwi r0, r0, 1
    lhax r0, r4, r0
    cmpwi r0, 0x0
    blt L0b594
    add r16, r27, r3
    addis r4, r16, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L0b594
    extsb r4, r18
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0b594
    lbz r3, 0xd(r16)
    cmplwi r3, 0x0
    beq L0b594
    beq L0b4d8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r29, r0, r4
    b L0b4dc
    L0b4d8:
    li r29, 0x0
    L0b4dc:
    lwz r3, 0x190(r15)
    lwz r4, 0x190(r29)
    bl fn_80015610
    clrlwi. r0, r3, 24
    bne L0b594
    lis r3, lbl_80273B30@ha
    li r24, 0x0
    addi r16, r3, lbl_80273B30@l
    b L0b53c
    L0b500:
    lwz r0, 0x0(r16)
    addi r3, r15, 0x1bc
    clrlwi r4, r0, 24
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L0b534
    lwz r12, 0x4(r16)
    mr r3, r15
    mr r4, r29
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L0b548
    L0b534:
    addi r16, r16, 0x8
    addi r24, r24, 0x1
    L0b53c:
    lwz r0, 0x4(r16)
    cmplwi r0, 0x0
    bne L0b500
    L0b548:
    lwz r0, 0x0(r16)
    extsb. r16, r0
    blt L0b594
    extsb r3, r24
    extsb r0, r25
    cmpw r3, r0
    bgt L0b594
    bne L0b588
    mr r3, r22
    bl fn_8003863C
    clrlwi r31, r3, 24
    mr r3, r29
    bl fn_8003863C
    clrlwi r0, r3, 24
    cmplw r0, r31
    blt L0b594
    L0b588:
    mr r25, r24
    mr r23, r16
    mr r22, r29
    L0b594:
    addi r17, r17, 0x1
    L0b598:
    cmpw r17, r20
    ble L0b470
    addi r18, r18, 0x1
    L0b5a4:
    cmpw r18, r19
    ble L0b45c
    extsb r0, r25
    cmpwi r0, 0x7f
    beq L0b5ec
    li r0, 0x0
    subi r3, r23, 0x18
    stw r0, 0x8(r1)
    extsb r9, r3
    lha r0, 0x10(r1)
    mr r6, r22
    lbz r7, 0x19e(r22)
    extsb r4, r14
    lbz r8, 0x19f(r22)
    extsb r5, r0
    li r3, 0x12
    li r10, 0x0
    bl fn_800FB96C
    L0b5ec:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L0b5f8:
    lmw r14, 0x18(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8010B60C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    li r4, 0x18
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L0b63c
    li r3, 0x0
    b L0b644
    L0b63c:
    lwz r0, 0x1a0(r31)
    clrlwi r3, r0, 31
    L0b644:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8010B658(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x54(r1)
    addi r4, r4, lbl_8032B3C0@l
    stmw r17, 0x14(r1)
    mr r22, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L0b68c
    lwz r0, 0x254(r22)
    rlwinm. r0, r0, 0, 6, 7
    beq L0b694
    L0b68c:
    li r3, 0x0
    b L0b8d0
    L0b694:
    lis r5, lbl_802CA518@ha
    lis r4, 0x8000
    addi r20, r5, lbl_802CA518@l
    li r27, 0xff
    lwz r5, 0x0(r20)
    subi r28, r4, 0x1
    lwz r0, 0x4(r20)
    li r4, 0x5
    mullw r5, r5, r0
    bl fn_800FE2A0
    lis r3, lbl_802CA518@ha
    addi r21, r3, lbl_802CA518@l
    lbz r24, 0x9(r21)
    extsb r24, r24
    b L0b858
    L0b6d0:
    extsb r0, r24
    lbz r23, 0x8(r21)
    slwi r31, r0, 6
    extsb r23, r23
    add r30, r21, r31
    b L0b840
    L0b6e8:
    extsb r3, r23
    add r29, r3, r31
    slwi r0, r29, 1
    add r4, r21, r0
    lha r0, 0x610e(r4)
    cmpwi r0, 0x0
    blt L0b83c
    add r17, r30, r3
    addis r4, r17, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L0b83c
    extsb r4, r24
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0b83c
    lbz r3, 0xd(r17)
    cmplwi r3, 0x0
    beq L0b83c
    beq L0b750
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r17, r0, r4
    b L0b754
    L0b750:
    li r17, 0x0
    L0b754:
    cmplw r22, r17
    beq L0b83c
    lwz r3, 0x190(r22)
    lwz r4, 0x190(r17)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L0b83c
    li r18, -0x1
    li r19, 0x4
    b L0b7e0
    L0b780:
    mr r3, r17
    extsb r4, r19
    bl fn_80037BD0
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0b7ec
    beq L0b7a4
    lbz r0, 0x12(r3)
    b L0b7a8
    L0b7a4:
    li r0, 0xc
    L0b7a8:
    clrlwi r0, r0, 24
    cmplwi r0, 0xa
    bne L0b7dc
    cmplwi r3, 0x0
    beq L0b7c4
    lbz r0, 0x14(r3)
    b L0b7c8
    L0b7c4:
    li r0, 0xc
    L0b7c8:
    clrlwi r0, r0, 24
    cmplwi r0, 0x81
    bne L0b7dc
    mr r18, r19
    b L0b7ec
    L0b7dc:
    addi r19, r19, 0x1
    L0b7e0:
    extsb r0, r19
    cmpwi r0, 0x8
    blt L0b780
    L0b7ec:
    extsb. r0, r18
    blt L0b83c
    lis r4, fn_800FB5C8@ha
    extsh r3, r23
    addi r5, r4, fn_800FB5C8@l
    extsh r4, r24
    bl fn_8010067C
    cmpw r3, r28
    bgt L0b83c
    addis r5, r20, 0x1
    slwi r4, r29, 1
    lwz r5, 0x4190(r5)
    clrlwi r0, r27, 24
    lhax r4, r5, r4
    cmpw r4, r0
    bge L0b83c
    mr r28, r3
    clrlwi r27, r4, 24
    extsh r26, r23
    extsh r25, r24
    L0b83c:
    addi r23, r23, 0x1
    L0b840:
    lbz r0, 0xa(r21)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r23, r0
    ble L0b6e8
    addi r24, r24, 0x1
    L0b858:
    lbz r0, 0xb(r21)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r24, r0
    ble L0b6d0
    subis r0, r28, 0x7fff
    cmplwi r0, 0xffff
    beq L0b8c4
    extsb r0, r26
    extsb r3, r25
    add r4, r20, r0
    lbz r0, 0x198(r22)
    slwi r3, r3, 6
    add r3, r4, r3
    lbz r3, 0xd(r3)
    cmplw r3, r0
    beq L0b8c4
    lis r6, 0x1
    mr r3, r22
    mr r4, r26
    mr r5, r25
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    L0b8c4:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L0b8d0:
    lmw r17, 0x14(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8010B8E4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x44(r1)
    addi r4, r4, lbl_8032B3C0@l
    stmw r18, 0x8(r1)
    mr r18, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L0b918
    lwz r0, 0x254(r18)
    rlwinm. r0, r0, 0, 6, 7
    beq L0b920
    L0b918:
    li r3, 0x0
    b L0bb60
    L0b920:
    lis r5, lbl_802CA518@ha
    lis r4, 0x8000
    addi r29, r5, lbl_802CA518@l
    li r23, 0xff
    lwz r5, 0x0(r29)
    subi r24, r4, 0x1
    lwz r0, 0x4(r29)
    li r4, 0x5
    mullw r5, r5, r0
    bl fn_800FE2A0
    lis r3, lbl_802CA518@ha
    addi r30, r3, lbl_802CA518@l
    lbz r20, 0x9(r30)
    extsb r20, r20
    b L0bae8
    L0b95c:
    extsb r0, r20
    lbz r19, 0x8(r30)
    slwi r28, r0, 6
    extsb r19, r19
    add r27, r30, r28
    add r26, r29, r28
    b L0bad0
    L0b978:
    extsb r31, r19
    add r25, r31, r28
    slwi r0, r25, 1
    add r3, r30, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt L0bacc
    addis r3, r31, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r27, r3
    extsb. r0, r0
    bne L0bacc
    mr r3, r31
    extsb r4, r20
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0bacc
    add r31, r26, r31
    lbz r3, 0x100d(r31)
    bl fn_80019DBC
    lwz r3, 0x8(r3)
    lbz r0, 0x6(r3)
    cmplwi r0, 0x0
    beq L0ba34
    lbz r3, 0xd(r31)
    cmplwi r3, 0x0
    beq L0ba84
    beq L0ba00
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b L0ba04
    L0ba00:
    li r31, 0x0
    L0ba04:
    lwz r3, 0x190(r18)
    lwz r4, 0x190(r31)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L0bacc
    lwz r3, 0x254(r31)
    rlwinm. r0, r3, 0, 6, 7
    beq L0ba84
    rlwinm. r0, r3, 0, 29, 29
    beq L0bacc
    b L0ba84
    L0ba34:
    lbz r3, 0xd(r31)
    cmplwi r3, 0x0
    beq L0bacc
    beq L0ba5c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b L0ba60
    L0ba5c:
    li r31, 0x0
    L0ba60:
    lwz r3, 0x190(r18)
    lwz r4, 0x190(r31)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L0bacc
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L0bacc
    L0ba84:
    lis r4, fn_800FB5C8@ha
    extsh r3, r19
    addi r5, r4, fn_800FB5C8@l
    extsh r4, r20
    bl fn_8010067C
    cmpw r3, r24
    bgt L0bacc
    addis r5, r29, 0x1
    slwi r4, r25, 1
    lwz r5, 0x4190(r5)
    clrlwi r0, r23, 24
    lhax r4, r5, r4
    cmpw r4, r0
    bge L0bacc
    mr r24, r3
    clrlwi r23, r4, 24
    extsh r22, r19
    extsh r21, r20
    L0bacc:
    addi r19, r19, 0x1
    L0bad0:
    lbz r0, 0xa(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r19, r0
    ble L0b978
    addi r20, r20, 0x1
    L0bae8:
    lbz r0, 0xb(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r20, r0
    ble L0b95c
    subis r0, r24, 0x7fff
    cmplwi r0, 0xffff
    beq L0bb54
    extsb r0, r22
    extsb r3, r21
    add r4, r29, r0
    lbz r0, 0x198(r18)
    slwi r3, r3, 6
    add r3, r4, r3
    lbz r3, 0xd(r3)
    cmplw r3, r0
    beq L0bb54
    lis r6, 0x1
    mr r3, r18
    mr r4, r22
    mr r5, r21
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    L0bb54:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L0bb60:
    lmw r18, 0x8(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8010BB74(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x54(r1)
    addi r4, r4, lbl_8032B3C0@l
    stmw r14, 0x8(r1)
    mr r16, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L0bba8
    lwz r0, 0x254(r16)
    rlwinm. r0, r0, 0, 6, 7
    beq L0bbb0
    L0bba8:
    li r3, 0x0
    b L0bdcc
    L0bbb0:
    lis r5, lbl_802CA518@ha
    lis r4, 0x8000
    addi r30, r5, lbl_802CA518@l
    li r24, 0xff
    subi r25, r4, 0x1
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    lbz r15, 0x19e(r16)
    mr r3, r16
    lbz r14, 0x19f(r16)
    extsb r15, r15
    extsb r14, r14
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    lbz r0, 0x8(r3)
    subf r21, r5, r15
    extsb r0, r0
    cmpw r21, r0
    bge L0bc0c
    mr r21, r0
    L0bc0c:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r14
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge L0bc2c
    mr r4, r0
    L0bc2c:
    lis r3, lbl_802CA518@ha
    add r20, r15, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r20, r0
    ble L0bc50
    mr r20, r0
    L0bc50:
    lis r3, lbl_802CA518@ha
    add r19, r14, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r19, r0
    ble L0bc74
    mr r19, r0
    L0bc74:
    lis r3, lbl_802CA518@ha
    mr r18, r4
    addi r31, r3, lbl_802CA518@l
    b L0bd60
    L0bc84:
    extsb r0, r18
    mr r17, r21
    slwi r29, r0, 6
    add r28, r31, r29
    add r27, r30, r29
    b L0bd54
    L0bc9c:
    extsb r15, r17
    add r26, r15, r29
    slwi r0, r26, 1
    add r3, r31, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt L0bd50
    add r14, r28, r15
    addis r3, r14, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne L0bd50
    mr r3, r15
    extsb r4, r18
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0bd50
    lbz r0, 0xd(r14)
    cmplwi r0, 0x0
    bne L0bd50
    addi r0, r15, 0x100d
    lbzx r3, r27, r0
    bl fn_80019DBC
    lwz r3, 0x8(r3)
    lbz r0, 0x6(r3)
    cmplwi r0, 0x0
    beq L0bd50
    lis r4, fn_800FB5C8@ha
    extsh r3, r17
    addi r5, r4, fn_800FB5C8@l
    extsh r4, r18
    bl fn_8010067C
    cmpw r3, r25
    bgt L0bd50
    addis r5, r30, 0x1
    slwi r4, r26, 1
    lwz r5, 0x4190(r5)
    clrlwi r0, r24, 24
    lhax r4, r5, r4
    cmpw r4, r0
    bge L0bd50
    mr r25, r3
    clrlwi r24, r4, 24
    extsh r23, r17
    extsh r22, r18
    L0bd50:
    addi r17, r17, 0x1
    L0bd54:
    cmpw r17, r20
    ble L0bc9c
    addi r18, r18, 0x1
    L0bd60:
    cmpw r18, r19
    ble L0bc84
    subis r0, r25, 0x7fff
    cmplwi r0, 0xffff
    beq L0bdc0
    extsb r0, r23
    extsb r3, r22
    add r4, r30, r0
    lbz r0, 0x198(r16)
    slwi r3, r3, 6
    add r3, r4, r3
    lbz r3, 0xd(r3)
    cmplw r3, r0
    beq L0bdc0
    lis r6, 0x1
    mr r3, r16
    mr r4, r23
    mr r5, r22
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    L0bdc0:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L0bdcc:
    lmw r14, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8010BDE0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x24(r1)
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_80102334
    clrlwi. r0, r3, 24
    beq L0bea0
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r31, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r31)
    cmplwi r0, 0x0
    beq L0be98
    lis r3, lbl_802EF4C8@ha
    lha r4, 0xa(r1)
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0xd(r3)
    extsb r0, r0
    cmpw r4, r0
    bne L0be98
    lbz r0, 0xe(r3)
    lha r3, 0x8(r1)
    extsb r0, r0
    cmpw r3, r0
    bne L0be98
    extsb r5, r4
    extsb r6, r3
    li r3, 0x2c
    li r4, 0x0
    li r7, -0x1
    li r8, 0x0
    li r9, 0x0
    bl fn_800FB9C0
    L0be98:
    lbz r3, 0x21c(r31)
    b L0bea4
    L0bea0:
    li r3, 0x0
    L0bea4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8010BEB8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    stw r0, 0x54(r1)
    addi r0, r4, lbl_802CA518@l
    stmw r18, 0x18(r1)
    mr r25, r3
    mr r18, r0
    bl fn_80092F38
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    blt L0bef0
    li r3, 0x0
    b L0c230
    L0bef0:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne L0bf10
    lwz r0, 0x254(r25)
    rlwinm. r0, r0, 0, 6, 7
    beq L0bf5c
    L0bf10:
    mr r3, r18
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r18
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r25)
    addis r4, r18, 0x1
    lbz r3, 0x19e(r25)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L0bf6c
    L0bf5c:
    mr r3, r25
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L0bf6c:
    lis r4, fn_800FB60C@ha
    mr r3, r25
    addi r4, r4, fn_800FB60C@l
    bl fn_8018D7A4
    lis r3, lbl_802EF4E0@ha
    li r31, 0x0
    addi r24, r3, lbl_802EF4E0@l
    li r29, 0x0
    li r28, 0x0
    b L0c194
    L0bf94:
    mr r3, r24
    mr r4, r28
    bl fn_8002F658
    bl fn_8002F740
    li r26, 0x4
    mr r27, r3
    b L0c184
    L0bfb0:
    extsb r18, r26
    mr r3, r27
    mr r4, r18
    bl fn_80037BD0
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0c190
    beq L0bfd8
    lbz r0, 0x12(r3)
    b L0bfdc
    L0bfd8:
    li r0, 0xc
    L0bfdc:
    clrlwi r0, r0, 24
    cmplwi r0, 0xa
    bne L0c180
    cmplwi r3, 0x0
    beq L0bff8
    lbz r0, 0x14(r3)
    b L0bffc
    L0bff8:
    li r0, 0xc
    L0bffc:
    clrlwi r0, r0, 24
    cmplwi r0, 0x81
    bne L0c180
    mr r3, r27
    mr r4, r18
    bl fn_80037BD0
    cmplwi r29, 0x0
    mr r18, r3
    bne L0c030
    mr r31, r27
    mr r30, r26
    mr r29, r18
    b L0c180
    L0c030:
    lis r3, lbl_80273B40@ha
    lwz r19, 0x0(r18)
    addi r3, r3, lbl_80273B40@l
    mr r21, r29
    mr r22, r18
    addi r3, r3, 0x1d
    bl fn_80019E04
    cmplw r19, r3
    bne L0c05c
    li r20, 0xa
    b L0c088
    L0c05c:
    lis r3, lbl_80273B40@ha
    addi r3, r3, lbl_80273B40@l
    addi r3, r3, 0x2b
    bl fn_80019E04
    cmplw r19, r3
    bne L0c084
    mr r3, r25
    bl fn_8003B2D0
    mr r20, r3
    b L0c088
    L0c084:
    li r20, 0x0
    L0c088:
    lis r3, lbl_80273B40@ha
    lwz r19, 0x0(r29)
    addi r3, r3, lbl_80273B40@l
    mr r23, r20
    addi r3, r3, 0x1d
    bl fn_80019E04
    cmplw r19, r3
    bne L0c0b0
    li r3, 0xa
    b L0c0d8
    L0c0b0:
    lis r3, lbl_80273B40@ha
    addi r3, r3, lbl_80273B40@l
    addi r3, r3, 0x2b
    bl fn_80019E04
    cmplw r19, r3
    bne L0c0d4
    mr r3, r25
    bl fn_8003B2D0
    b L0c0d8
    L0c0d4:
    li r3, 0x0
    L0c0d8:
    extsb r4, r20
    extsb r0, r3
    cmpw r4, r0
    mr r19, r3
    beq L0c144
    ble L0c100
    mr r23, r3
    mr r19, r20
    mr r22, r29
    mr r21, r18
    L0c100:
    mr r3, r25
    bl fn_8003B2D0
    lbz r4, 0x1a8(r25)
    extsb r0, r19
    subf r3, r4, r3
    extsb r19, r3
    subf r3, r0, r19
    bl fn_80230BCC
    extsb r0, r23
    mr r18, r3
    subf r3, r0, r19
    bl fn_80230BCC
    cmpw r3, r18
    bgt L0c13c
    b L0c16c
    L0c13c:
    mr r22, r21
    b L0c16c
    L0c144:
    lbz r0, 0x4(r29)
    lbz r3, 0x4(r18)
    cmplw r3, r0
    bge L0c15c
    mr r22, r18
    b L0c16c
    L0c15c:
    ble L0c168
    mr r22, r29
    b L0c16c
    L0c168:
    mr r22, r18
    L0c16c:
    cmplw r22, r29
    beq L0c180
    mr r31, r27
    mr r30, r26
    mr r29, r22
    L0c180:
    addi r26, r26, 0x1
    L0c184:
    extsb r0, r26
    cmpwi r0, 0x8
    blt L0bfb0
    L0c190:
    addi r28, r28, 0x1
    L0c194:
    lwz r0, 0x0(r24)
    cmpw r28, r0
    blt L0bf94
    cmplwi r31, 0x0
    beq L0c224
    lbz r4, 0x19e(r31)
    mr r3, r25
    lbz r5, 0x19f(r31)
    addi r6, r1, 0x12
    extsb r4, r4
    addi r7, r1, 0x10
    extsb r5, r5
    bl fn_8010F3F4
    mr r3, r25
    mr r4, r29
    bl fn_80094ABC
    lwz r4, 0x0(r29)
    mr r3, r25
    bl fn_80093010
    extsb r18, r3
    mr r3, r31
    mr r4, r30
    bl fn_800949A4
    lha r3, 0x10(r1)
    li r0, 0x0
    lha r4, 0x12(r1)
    mr r6, r25
    extsb r5, r3
    mr r9, r18
    extsb r4, r4
    stw r0, 0x8(r1)
    mr r7, r4
    mr r8, r5
    li r3, 0x34
    li r10, 0x0
    bl fn_800FB96C
    L0c224:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L0c230:
    lmw r18, 0x18(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8010C244(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r24, r3
    li r26, 0x0
    li r25, 0x0
    mr r27, r24
    L0c264:
    addi r28, r27, 0x1ec
    lwz r3, 0x1ec(r27)
    cmplwi r3, 0x0
    beq L0c3e8
    lbz r0, 0x12(r3)
    cmplwi r0, 0xa
    bne L0c3d8
    lbz r0, 0x14(r3)
    cmplwi r0, 0x81
    bne L0c3d8
    cmplwi r26, 0x0
    bne L0c29c
    mr r26, r28
    b L0c3d8
    L0c29c:
    lis r3, lbl_80273B40@ha
    lwz r23, 0x0(r26)
    addi r3, r3, lbl_80273B40@l
    mr r30, r26
    addi r3, r3, 0x1d
    bl fn_80019E04
    cmplw r23, r3
    bne L0c2c4
    li r29, 0xa
    b L0c2f0
    L0c2c4:
    lis r3, lbl_80273B40@ha
    addi r3, r3, lbl_80273B40@l
    addi r3, r3, 0x2b
    bl fn_80019E04
    cmplw r23, r3
    bne L0c2ec
    mr r3, r24
    bl fn_8003B2D0
    mr r29, r3
    b L0c2f0
    L0c2ec:
    li r29, 0x0
    L0c2f0:
    lis r3, lbl_80273B40@ha
    lwz r23, 0x0(r28)
    addi r3, r3, lbl_80273B40@l
    mr r31, r29
    addi r3, r3, 0x1d
    bl fn_80019E04
    cmplw r23, r3
    bne L0c318
    li r3, 0xa
    b L0c340
    L0c318:
    lis r3, lbl_80273B40@ha
    addi r3, r3, lbl_80273B40@l
    addi r3, r3, 0x2b
    bl fn_80019E04
    cmplw r23, r3
    bne L0c33c
    mr r3, r24
    bl fn_8003B2D0
    b L0c340
    L0c33c:
    li r3, 0x0
    L0c340:
    extsb r4, r29
    extsb r0, r3
    cmpw r4, r0
    mr r23, r3
    beq L0c3ac
    ble L0c368
    mr r31, r3
    mr r23, r29
    mr r30, r28
    mr r28, r26
    L0c368:
    mr r3, r24
    bl fn_8003B2D0
    lbz r4, 0x1a8(r24)
    extsb r0, r23
    subf r3, r4, r3
    extsb r29, r3
    subf r3, r0, r29
    bl fn_80230BCC
    extsb r0, r31
    mr r26, r3
    subf r3, r0, r29
    bl fn_80230BCC
    cmpw r3, r26
    bgt L0c3a4
    b L0c3d4
    L0c3a4:
    mr r30, r28
    b L0c3d4
    L0c3ac:
    lbz r0, 0x4(r28)
    lbz r3, 0x4(r26)
    cmplw r3, r0
    bge L0c3c4
    mr r30, r26
    b L0c3d4
    L0c3c4:
    ble L0c3d0
    mr r30, r28
    b L0c3d4
    L0c3d0:
    mr r30, r26
    L0c3d4:
    mr r26, r30
    L0c3d8:
    addi r25, r25, 0x1
    addi r27, r27, 0x8
    cmpwi r25, 0x4
    blt L0c264
    L0c3e8:
    cmplwi r26, 0x0
    beq L0c490
    li r23, 0x4
    L0c3f4:
    mr r3, r24
    mr r4, r23
    bl fn_80037BD0
    cmplw r26, r3
    beq L0c414
    addi r23, r23, 0x1
    cmpwi r23, 0x8
    blt L0c3f4
    L0c414:
    lbz r0, 0x19e(r24)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    extsb r4, r0
    lbz r0, 0x1(r3)
    sth r4, 0x12(r1)
    rlwinm. r0, r0, 0, 30, 30
    lbz r3, 0x19f(r24)
    extsb r0, r3
    sth r0, 0x10(r1)
    bne L0c45c
    lwz r0, 0x254(r24)
    rlwinm. r0, r0, 0, 6, 7
    bne L0c45c
    mr r3, r24
    addi r4, r1, 0x12
    addi r5, r1, 0x10
    bl fn_801025BC
    L0c45c:
    lha r3, 0x10(r1)
    li r0, 0x0
    lha r4, 0x12(r1)
    mr r6, r24
    extsb r5, r3
    extsb r9, r23
    extsb r4, r4
    stw r0, 0x8(r1)
    mr r7, r4
    mr r8, r5
    li r3, 0x4
    li r10, 0x0
    bl fn_800FB96C
    L0c490:
    neg r0, r26
    or r0, r0, r26
    srwi r3, r0, 31
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8010C4B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80102EA8
    clrlwi. r0, r3, 24
    beq L0c4d8
    li r3, 0x1
    b L0c4f0
    L0c4d8:
    lwz r3, 0x240(r31)
    bl fn_8000D354
    lbz r3, 0x7(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L0c4f0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8010C504(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_80102EA8
    clrlwi. r0, r3, 24
    beq L0c5ac
    lbz r30, 0x1a8(r31)
    mr r3, r31
    bl fn_8003B2D0
    extsb r4, r3
    extsb r0, r30
    lis r3, 0x4330
    lfd f3, lbl_8036A168(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfs f0, lbl_8036A160(r0)
    stw r3, 0x8(r1)
    lfd f1, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f2, f1, f3
    stw r3, 0x10(r1)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f3
    fdivs f1, f1, f2
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L0c598
    lwz r0, 0x254(r31)
    li r3, 0x1
    ori r0, r0, 0x1
    stw r0, 0x254(r31)
    b L0c658
    L0c598:
    lwz r0, 0x254(r31)
    li r3, 0x0
    clrrwi r0, r0, 1
    stw r0, 0x254(r31)
    b L0c658
    L0c5ac:
    mr r3, r31
    li r29, 0x0
    bl fn_8003B2D0
    lbz r5, 0x1a8(r31)
    lis r4, 0x4330
    extsb r0, r3
    stw r4, 0x10(r1)
    extsb r3, r5
    lfd f2, lbl_8036A168(r0)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    lfs f3, lbl_8036A164(r0)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fmuls f1, f3, f1
    fsubs f0, f0, f2
    fdivs f1, f1, f0
    bl __cvt_fp2unsigned
    mr r30, r3
    lwz r3, 0x240(r31)
    bl fn_8000D354
    lwz r4, 0x254(r31)
    clrlwi. r0, r4, 31
    beq L0c63c
    lbz r0, 0x6(r3)
    cmplw r0, r30
    bgt L0c634
    clrrwi r0, r4, 1
    stw r0, 0x254(r31)
    b L0c654
    L0c634:
    li r29, 0x1
    b L0c654
    L0c63c:
    lbz r0, 0x5(r3)
    cmplw r0, r30
    ble L0c654
    ori r0, r4, 0x1
    li r29, 0x1
    stw r0, 0x254(r31)
    L0c654:
    mr r3, r29
    L0c658:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8010C674(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r6, lbl_8032B3C0@ha
    lis r7, lbl_802CA518@ha
    stw r0, 0x84(r1)
    addi r0, r6, lbl_8032B3C0@l
    mr r6, r0
    stmw r14, 0x38(r1)
    mr r15, r3
    mr r16, r5
    stw r0, 0x30(r1)
    stw r4, 0x10(r1)
    lbz r0, 0x1(r6)
    addi r6, r7, lbl_802CA518@l
    stw r6, 0x2c(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L0c6c4
    lwz r0, 0x254(r15)
    rlwinm. r0, r0, 0, 6, 7
    beq L0c714
    L0c6c4:
    lwz r3, 0x2c(r1)
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    lwz r3, 0x2c(r1)
    li r4, 0x5
    bl fn_80022FD8
    lwz r3, 0x2c(r1)
    li r5, 0x0
    lbz r0, 0x19f(r15)
    addis r4, r3, 0x1
    lbz r3, 0x19e(r15)
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L0c720
    L0c714:
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L0c720:
    lwz r4, 0x10(r1)
    mr r3, r15
    bl fn_80037BBC
    mr r4, r3
    mr r3, r15
    li r5, -0x1
    bl fn_80100D18
    lbz r14, 0x19e(r15)
    li r0, 0x0
    lbz r17, 0x19f(r15)
    mr r3, r15
    lwz r4, 0x10(r1)
    extsb r14, r14
    stw r0, 0x24(r1)
    li r20, 0xff
    extsb r17, r17
    bl fn_80037BBC
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0c780
    mr r4, r15
    bl fn_8001DD54
    clrlwi r21, r3, 24
    b L0c784
    L0c780:
    li r21, 0x0
    L0c784:
    mr r3, r15
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    clrlwi r0, r21, 24
    lbz r3, 0x8(r3)
    add r4, r5, r0
    subf r0, r4, r14
    extsb r3, r3
    stw r0, 0x20(r1)
    cmpw r0, r3
    bge L0c7bc
    stw r3, 0x20(r1)
    L0c7bc:
    lis r3, lbl_802CA518@ha
    subf r5, r4, r17
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r5, r0
    bge L0c7dc
    mr r5, r0
    L0c7dc:
    lis r3, lbl_802CA518@ha
    add r0, r14, r4
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x1c(r1)
    lbz r0, 0xa(r3)
    extsb r3, r0
    lwz r0, 0x1c(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0c808
    stw r3, 0x1c(r1)
    L0c808:
    lis r3, lbl_802CA518@ha
    add r0, r17, r4
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x18(r1)
    lbz r0, 0xb(r3)
    extsb r3, r0
    lwz r0, 0x18(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0c834
    stw r3, 0x18(r1)
    L0c834:
    stw r5, 0x14(r1)
    b L0ca1c
    L0c83c:
    lwz r0, 0x14(r1)
    lwz r17, 0x20(r1)
    extsb r0, r0
    slwi r3, r0, 6
    lwz r0, 0x14(r1)
    extsh r28, r0
    lwz r0, 0x2c(r1)
    add r14, r0, r3
    b L0ca04
    L0c860:
    extsb r3, r17
    addi r0, r3, 0xd
    lbzx r3, r14, r0
    cmplwi r3, 0x0
    beq L0ca00
    lbz r0, 0x198(r15)
    cmplw r3, r0
    beq L0ca00
    cmplwi r3, 0x0
    beq L0c8a0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r22, r0, r4
    b L0c8a4
    L0c8a0:
    li r22, 0x0
    L0c8a4:
    lwz r3, 0x30(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L0c8d4
    cmplwi r16, 0x0
    beq L0c8d4
    mr r12, r16
    mr r3, r22
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L0ca00
    L0c8d4:
    mr r3, r22
    bl fn_8003A778
    extsb r3, r3
    clrlwi r0, r20, 24
    cmpw r0, r3
    blt L0ca00
    lis r4, lbl_802CA518@ha
    lis r3, lbl_80273B78@ha
    addi r29, r4, lbl_802CA518@l
    li r26, 0x0
    addi r21, r3, lbl_80273B78@l
    extsh r30, r17
    mr r27, r26
    addis r31, r29, 0x1
    lis r25, 0x8000
    L0c910:
    lha r0, 0x2(r21)
    lha r3, 0x0(r21)
    add r0, r28, r0
    lwz r4, 0x4190(r31)
    add r3, r30, r3
    extsh r24, r0
    extsh r23, r3
    extsb r0, r24
    extsb r3, r23
    slwi r0, r0, 6
    add r3, r3, r0
    slwi r0, r3, 1
    lhax r0, r4, r0
    extsh. r0, r0
    blt L0c9c8
    add r4, r29, r3
    addis r3, r4, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne L0c9c8
    lbz r3, 0xd(r4)
    cmplwi r3, 0x0
    beq L0c978
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L0c9c8
    L0c978:
    mr r3, r15
    mr r4, r23
    mr r5, r24
    bl fn_800F7994
    add r26, r26, r3
    mr r3, r15
    mr r4, r23
    mr r5, r24
    bl fn_800F7838
    add r26, r26, r3
    extsb r3, r23
    extsb r4, r24
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf r26, r0, r26
    cmpw r25, r26
    bge L0c9c8
    mr r19, r23
    mr r18, r24
    mr r25, r26
    L0c9c8:
    addi r27, r27, 0x1
    li r26, 0x0
    cmpwi r27, 0x4
    addi r21, r21, 0x4
    blt L0c910
    addis r0, r25, 0x8000
    cmplwi r0, 0x0
    beq L0ca00
    mr r3, r22
    bl fn_8003A778
    sth r19, 0x2a(r1)
    clrlwi r20, r3, 24
    sth r18, 0x28(r1)
    stw r22, 0x24(r1)
    L0ca00:
    addi r17, r17, 0x1
    L0ca04:
    lwz r0, 0x1c(r1)
    cmpw r17, r0
    ble L0c860
    lwz r3, 0x14(r1)
    addi r3, r3, 0x1
    stw r3, 0x14(r1)
    L0ca1c:
    lwz r3, 0x14(r1)
    lwz r0, 0x18(r1)
    cmpw r3, r0
    ble L0c83c
    lwz r0, 0x24(r1)
    cmplwi r0, 0x0
    beq L0ca70
    li r0, 0x0
    lwz r6, 0x24(r1)
    stw r0, 0x8(r1)
    li r3, 0x10
    lha r0, 0x2a(r1)
    li r10, 0x0
    lbz r7, 0x19e(r6)
    extsb r4, r0
    lha r0, 0x28(r1)
    lbz r8, 0x19f(r6)
    extsb r5, r0
    lwz r0, 0x10(r1)
    extsb r9, r0
    bl fn_800FB96C
    L0ca70:
    lmw r14, 0x38(r1)
    lwz r0, 0x24(r1)
    neg r3, r0
    or r0, r3, r0
    srwi r3, r0, 31
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
