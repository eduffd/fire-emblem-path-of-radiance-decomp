/* game/monster_8014284C.s whole-unit conversion (wave-17 lane fied22-q64,
   COORDINATION row FIED-22-Q64).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (3 fctiwz + 3 stfd stack-packs, 1 fsubs, 1 fadds, 1 fneg, 3 fcmpo,
   2 cror) but every dance site is a register op, so standing order 22
   dissolves per the Q4/Q8/Q48-Q60 precedent chain (monster_801DE3C4 row
   2340 newest): dance sites transcribe verbatim. The 13 mtctr/bctrl
   vtable-call sites and the 1 jumptable_802923AC mtctr/bctr dispatch
   transcribe free (f07e36f4: 87 vtable bctrl sites; row 2236 precedent;
   monster_800EE0B0.c extern-jumptable precedent). The 1 crclr cr1eq site
   spells crxor 6, 6, 6; the 2 cror sites pass through. The 15 sda21
   scalar sites (13 lfs float reads over 8 sdata2 words
   lbl_8036A748/58/5C/60/64/68/6C/70 + 2 lwz sbss int reads
   lbl_80367110/7240) spell named-external scalars typed from
   symbols.txt; this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 6 array labels keep their @ha/@l relocs
   verbatim on unsigned char array externs (rows 2185/2198):
   lbl_80276B3C x3, lbl_802922FC x1, lbl_80292308 x1 (the lone
   lwzu lbl_80292308@l(r5) keeps the @l reloc verbatim per the row-2198
   objdiff-exact correction), lbl_80292314 x1, lbl_80367098 x2 (read
   lfs @l(r3), Q60 precedent), jumptable_802923AC x1. The fn-address
   lis@ha/addi@l pair (fn_8013F920) reads an extern void decl
   (monster_8009A67C.c precedent). The 3 nop scheduler fillers after
   bl fn_8022C518 transcribe verbatim. All 56 local .L_ labels are
   defined in-unit and spell L + last-5-hex.
*/

extern void fn_80009B80(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_8001CB64(...);
extern void fn_8003A064(...);
extern void fn_8003A114(...);
extern void fn_8007B4D8(...);
extern void fn_8007B990(...);
extern void fn_8007BA4C(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_8013ED84(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_801475FC(...);
extern void fn_8015DE0C(...);
extern void fn_8022C518(...);

extern unsigned char jumptable_802923AC[];
extern unsigned char lbl_80276B3C[];
extern unsigned char lbl_802922FC[];
extern unsigned char lbl_80292308[];
extern unsigned char lbl_80292314[];
extern unsigned char lbl_80367098[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A748;
extern float lbl_8036A758;
extern float lbl_8036A75C;
extern float lbl_8036A760;
extern float lbl_8036A764;
extern float lbl_8036A768;
extern float lbl_8036A76C;
extern float lbl_8036A770;

asm void fn_8014284C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0xc
    stw r0, 0x14(r1)
    lwz r5, 0x0(r4)
    cmplwi r5, 0x0
    beq L42870
    lbz r0, 0x12(r5)
    b L42874
    L42870:
    li r0, 0xc
    L42874:
    clrlwi r0, r0, 24
    cmplwi r0, 0xc
    bgt L42924
    lis r5, jumptable_802923AC@ha
    slwi r0, r0, 2
    addi r5, r5, jumptable_802923AC@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L42924
    li r3, 0x1
    b L42924
    li r3, 0x2
    b L42924
    li r3, 0x3
    b L42924
    li r3, 0x4
    b L42924
    li r3, 0x5
    b L42924
    li r3, 0x6
    b L42924
    mr r3, r4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x3
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L42908
    li r3, 0x7
    b L42924
    L42908:
    li r3, 0x8
    b L42924
    li r3, 0x9
    b L42924
    li r3, 0xa
    b L42924
    li r3, 0xc
    L42924:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80142934(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    mr r29, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80292314@ha
    stw r29, 0x14(r1)
    addi r5, r3, lbl_80292314@l
    addi r30, r30, 0x40
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r4, 0x18(r1)
    lwz r31, 0x4(r30)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    stw r29, 0x24(r1)
    b L429bc
    L429a4:
    lwz r3, 0x8(r31)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_8022C518
    nop
    lwz r31, 0x4(r31)
    L429bc:
    cmplw r31, r30
    bne L429a4
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801429E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r4, r3, 0xc
    slwi r0, r3, 1
    add r31, r30, r0
    addi r0, r4, 0x90
    lwzx r0, r30, r0
    extsh. r4, r0
    bne L42a34
    li r0, 0x0
    sth r0, 0x4e(r31)
    sth r0, 0x64(r31)
    b L42be8
    L42a34:
    lwz r5, lbl_80367110(r0)
    li r3, 0x0
    lha r6, 0x80(r30)
    rlwinm. r0, r5, 0, 27, 27
    beq L42a54
    rlwinm. r0, r5, 0, 26, 26
    bne L42a54
    li r3, 0x1
    L42a54:
    clrlwi. r0, r3, 24
    bne L42bc0
    lfs f0, 0x84(r30)
    lwz r7, lbl_80367240(r0)
    fctiwz f0, f0
    lha r3, 0x64(r31)
    lwz r8, 0x4(r7)
    lwz r0, 0x8(r7)
    stfd f0, 0x8(r1)
    xor r5, r0, r8
    lwz r7, 0xc(r7)
    lwz r0, 0xc(r1)
    and r8, r8, r5
    extsh. r0, r0
    bne L42bc0
    lis r5, 0x800
    addi r0, r5, 0x8
    and. r0, r7, r0
    beq L42b30
    extsh. r0, r3
    bne L42adc
    cmpw r7, r8
    bne L42b0c
    extsh r6, r6
    subi r7, r4, 0x1
    subfc r0, r4, r6
    srwi r5, r4, 31
    srwi r0, r6, 31
    sth r7, 0x64(r31)
    subfe r5, r0, r5
    subf r0, r6, r4
    and r0, r0, r5
    sth r0, 0x4e(r31)
    b L42b0c
    L42adc:
    subi r0, r3, 0x1
    sth r0, 0x64(r31)
    lha r5, 0x64(r31)
    extsh. r0, r5
    ble L42b0c
    lha r4, 0x4e(r31)
    subf. r0, r4, r5
    bne L42b0c
    subi r0, r4, 0x1
    lfs f0, lbl_8036A764(r0)
    sth r0, 0x4e(r31)
    stfs f0, 0x84(r30)
    L42b0c:
    lha r0, 0x64(r31)
    cmpw r3, r0
    beq L42bc0
    lis r3, lbl_80276B3C@ha
    li r4, 0x64
    addi r3, r3, lbl_80276B3C@l
    addi r3, r3, 0x1d
    bl fn_801475FC
    b L42bc0
    L42b30:
    lis r5, 0x400
    addi r0, r5, 0x4
    and. r0, r7, r0
    beq L42bc0
    subi r4, r4, 0x1
    cmpw r3, r4
    bne L42b64
    cmpw r7, r8
    bne L42ba0
    li r0, 0x0
    sth r0, 0x64(r31)
    sth r0, 0x4e(r31)
    b L42ba0
    L42b64:
    addi r0, r3, 0x1
    sth r0, 0x64(r31)
    lha r0, 0x64(r31)
    cmpw r0, r4
    bge L42ba0
    lha r4, 0x4e(r31)
    extsh r5, r6
    subi r5, r5, 0x1
    subf r0, r4, r0
    cmpw r5, r0
    bne L42ba0
    addi r0, r4, 0x1
    lfs f0, lbl_8036A768(r0)
    sth r0, 0x4e(r31)
    stfs f0, 0x84(r30)
    L42ba0:
    lha r0, 0x64(r31)
    cmpw r3, r0
    beq L42bc0
    lis r3, lbl_80276B3C@ha
    li r4, 0x64
    addi r3, r3, lbl_80276B3C@l
    addi r3, r3, 0x1d
    bl fn_801475FC
    L42bc0:
    lfs f0, 0x84(r30)
    lha r0, 0x4e(r31)
    fctiwz f0, f0
    lwz r3, 0x48(r30)
    slwi r0, r0, 5
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    subf r0, r4, r0
    extsh r4, r0
    bl fn_8013ED84
    L42be8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80142C00(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_80292308@ha
    stw r0, 0x54(r1)
    stmw r25, 0x34(r1)
    mr r26, r4
    mr r25, r3
    stw r26, 0x24(r1)
    addi r28, r25, 0x40
    lwzu r4, lbl_80292308@l(r5)
    stw r26, 0x14(r1)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r4, 0x18(r1)
    lwz r27, 0x44(r25)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    b L42c6c
    L42c54:
    lwz r3, 0x8(r27)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_8022C518
    nop
    lwz r27, 0x4(r27)
    L42c6c:
    cmplw r27, r28
    bne L42c54
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r4, r3, 0xc
    slwi r0, r3, 1
    add r29, r25, r0
    addi r0, r4, 0x90
    lwzx r0, r25, r0
    extsh. r28, r0
    bne L42cc8
    li r0, 0x0
    sth r0, 0x4e(r29)
    sth r0, 0x64(r29)
    L42cc8:
    lha r3, 0x4e(r29)
    lha r0, 0x64(r29)
    lha r5, 0x7c(r25)
    subf r0, r3, r0
    lha r3, 0x8a(r25)
    extsh r4, r0
    extsh. r0, r5
    slwi r0, r4, 5
    lha r31, 0x88(r25)
    add r0, r0, r3
    extsh r27, r0
    blt L42d04
    lha r0, 0x7e(r25)
    cmpwi r0, 0x0
    bge L42d10
    L42d04:
    sth r31, 0x7c(r25)
    sth r27, 0x7e(r25)
    b L42d38
    L42d10:
    extsh r3, r31
    addi r0, r27, 0x1
    addi r3, r3, 0x1
    add r3, r5, r3
    srawi r3, r3, 1
    sth r3, 0x7c(r25)
    lha r3, 0x7e(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x7e(r25)
    L42d38:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L42e18
    lbz r0, 0x2d(r26)
    li r30, 0x0
    mr r3, r30
    cmplwi r0, 0x0
    bne L42d68
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L42d68
    li r3, 0x1
    L42d68:
    clrlwi. r0, r3, 24
    beq L42d98
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L42d88
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L42d8c
    L42d88:
    li r0, 0x0
    L42d8c:
    cmplw r0, r25
    bne L42d98
    li r30, 0x1
    L42d98:
    bl fn_8000A258
    lfs f1, lbl_8036A76C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lfs f1, lbl_8036A758(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r3, r3, 0x20
    lha r0, 0x7e(r25)
    srawi r4, r3, 1
    lha r3, 0x7c(r25)
    extsh r4, r4
    mr r5, r30
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036A758(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r25
    lha r6, 0x12(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    lha r0, 0x16(r25)
    mr r8, r30
    lwz r12, 0x48(r12)
    li r4, 0x0
    subf r0, r6, r0
    li r7, 0x20
    extsh r6, r0
    mtctr r12
    bctrl
    L42e18:
    extsh. r0, r28
    beq L42eac
    lbz r0, 0x4d(r25)
    cmplwi r0, 0x0
    beq L42eac
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A770(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r5, 0x4e(r29)
    li r3, -0x1
    lha r4, 0x7a(r25)
    lha r0, 0x8a(r25)
    subf r4, r5, r4
    lfs f1, lbl_8036A758(r0)
    extsh r4, r4
    slwi r4, r4, 5
    add r0, r4, r0
    extsh r25, r0
    bl fn_800102BC
    subfic r0, r3, 0x20
    srawi r0, r0, 1
    extsh r26, r0
    bl fn_8000A258
    li r3, 0x40
    bl fn_80009B80
    bl fn_8000A248
    extsh r3, r31
    add r4, r25, r26
    li r5, 0x0
    bl fn_8008BF68
    L42eac:
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r25, 0x34(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80142ED0(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r19, 0x3c(r1)
    mr r29, r3
    mr r30, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r29)
    li r0, 0x0
    lha r5, 0x18(r29)
    addi r4, r29, 0x114
    lha r7, 0x12(r29)
    mr r3, r29
    lha r6, 0x16(r29)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x114(r29)
    subf r6, r7, r6
    sth r0, 0x116(r29)
    sth r6, 0x118(r29)
    sth r8, 0x11a(r29)
    bl fn_8013F748
    addi r4, r29, 0x118
    mr r3, r29
    mr r5, r4
    bl fn_8013F748
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r4, r3, 0xc
    slwi r0, r3, 1
    lha r28, 0x80(r29)
    add r26, r29, r0
    addi r27, r4, 0x90
    lha r25, 0x4e(r26)
    add r27, r29, r27
    lwz r0, 0x0(r27)
    extsh r31, r0
    bl fn_8000A258
    lis r3, fn_8013F920@ha
    addi r4, r29, 0x114
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    lfs f1, lbl_8036A770(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lfs f1, 0x84(r29)
    lfs f2, lbl_8036A75C(r0)
    fctiwz f0, f1
    fcmpo cr0, f1, f2
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    bge L43000
    lfs f1, 0x84(r29)
    lis r3, lbl_80367098@ha
    lfs f0, lbl_8036A760(r0)
    fadds f1, f1, f0
    stfs f1, 0x84(r29)
    lfs f0, lbl_80367098@l(r3)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L4302c
    stfs f2, 0x84(r29)
    b L4302c
    L43000:
    ble L4302c
    lfs f1, 0x84(r29)
    lis r3, lbl_80367098@ha
    lfs f0, lbl_8036A760(r0)
    fsubs f1, f1, f0
    stfs f1, 0x84(r29)
    lfs f0, lbl_80367098@l(r3)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L4302c
    stfs f2, 0x84(r29)
    L4302c:
    extsh. r3, r0
    bge L4303c
    li r3, -0x1
    b L4304c
    L4303c:
    extsh r4, r0
    neg r3, r4
    andc r3, r3, r4
    srwi r3, r3, 31
    L4304c:
    extsh. r7, r3
    ble L43060
    extsh. r3, r25
    ble L43060
    subi r25, r25, 0x1
    L43060:
    extsh. r3, r25
    lwz r27, 0x8(r27)
    mr r4, r25
    blt L43094
    b L4307c
    L43074:
    lwz r27, 0x4(r27)
    subi r4, r4, 0x1
    L4307c:
    extsh. r3, r4
    bgt L43074
    b L4309c
    b L43094
    L4308c:
    lwz r27, 0x0(r27)
    addi r4, r4, 0x1
    L43094:
    extsh. r3, r4
    blt L4308c
    L4309c:
    lha r6, 0x8a(r29)
    neg r3, r7
    lha r5, 0x8e(r29)
    andc r4, r3, r7
    lha r8, 0x8c(r29)
    extsh. r3, r7
    lha r7, 0x88(r29)
    add r3, r5, r6
    addi r6, r3, 0x4
    srawi r3, r4, 31
    add r4, r8, r7
    extsh r5, r28
    extsh r24, r4
    extsh r23, r6
    extsh r22, r3
    bge L430e0
    addi r5, r5, 0x1
    L430e0:
    slwi r4, r22, 5
    extsh r3, r25
    extsh r21, r5
    extsh r25, r0
    add r20, r23, r4
    subf r19, r3, r31
    b L43158
    L430fc:
    extsh r0, r22
    cmpw r0, r19
    bge L43164
    mr r3, r29
    addi r4, r27, 0x8
    lwz r12, 0x0(r29)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r29)
    add r0, r25, r20
    mr r8, r3
    mr r3, r29
    lwz r12, 0x44(r12)
    mr r4, r24
    extsh r5, r0
    addi r7, r27, 0x8
    li r6, -0x1
    mtctr r12
    bctrl
    lwz r27, 0x4(r27)
    addi r20, r20, 0x20
    addi r22, r22, 0x1
    L43158:
    extsh r0, r22
    cmpw r0, r21
    blt L430fc
    L43164:
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r4, r3, 0xc
    slwi r3, r3, 1
    addi r5, r3, 0x64
    addi r3, r4, 0x90
    add r3, r29, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L431a0
    li r27, 0x0
    b L431e0
    L431a0:
    lhax r0, r29, r5
    lwz r4, 0x8(r3)
    extsh. r3, r0
    blt L431d4
    b L431bc
    L431b4:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L431bc:
    extsh. r0, r3
    bgt L431b4
    b L431dc
    b L431d4
    L431cc:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L431d4:
    extsh. r0, r3
    blt L431cc
    L431dc:
    addi r27, r4, 0x8
    L431e0:
    cmplwi r27, 0x0
    bne L43258
    lis r3, lbl_80276B3C@ha
    addi r3, r3, lbl_80276B3C@l
    addi r3, r3, 0x39
    bl fn_8000E0E4
    lha r5, 0x12(r29)
    mr r19, r3
    lha r0, 0x16(r29)
    li r4, -0x1
    lfs f1, lbl_8036A758(r0)
    subf r0, r5, r0
    extsh r21, r0
    bl fn_80010B78
    subf r0, r3, r21
    srawi r0, r0, 1
    extsh r20, r0
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lha r0, 0x8c(r29)
    mr r4, r23
    mr r6, r19
    li r5, 0x0
    add r0, r20, r0
    extsh r3, r0
    crxor 6, 6, 6
    bl fn_8001019C
    L43258:
    cmplwi r27, 0x0
    beq L4337c
    lwz r7, 0x11c(r29)
    cmpwi r7, 0x0
    beq L4337c
    lwz r3, 0x4(r27)
    cmplwi r3, 0x0
    beq L4337c
    lha r6, 0x12(r29)
    cmpwi r7, 0x1
    lha r5, 0x16(r29)
    lha r4, 0x14(r29)
    lha r0, 0x18(r29)
    subf r5, r6, r5
    lha r6, 0x8c(r29)
    extsh r5, r5
    subf r0, r4, r0
    lha r4, 0x8e(r29)
    add r5, r6, r5
    extsh r0, r0
    srawi r5, r5, 1
    add r0, r4, r0
    extsh r21, r5
    extsh r22, r0
    beq L432c4
    cmpwi r7, 0x2
    bne L432d8
    L432c4:
    bl fn_8003A064
    li r4, 0x100
    bl fn_8007BA4C
    mr r23, r3
    b L432e8
    L432d8:
    bl fn_8003A114
    li r4, 0x100
    bl fn_8007BA4C
    mr r23, r3
    L432e8:
    lha r4, 0xa(r29)
    li r5, 0x130
    lha r3, 0xe(r29)
    lhz r0, 0x46(r23)
    subf r3, r4, r3
    extsh r3, r3
    rlwinm r0, r0, 0, 16, 30
    srawi r3, r3, 1
    sth r0, 0x46(r23)
    add r0, r4, r3
    extsh r0, r0
    lhz r3, 0x46(r23)
    xor r0, r5, r0
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    or r0, r3, r0
    sth r0, 0x46(r23)
    bl fn_8000A258
    lfs f1, lbl_8036A748(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r0, 0x11c(r29)
    cmpwi r0, 0x2
    bne L43360
    lwz r3, 0x34(r23)
    lha r0, 0x1e(r3)
    add r0, r22, r0
    extsh r22, r0
    L43360:
    mr r3, r21
    mr r6, r23
    extsh r4, r22
    li r5, 0x7f
    bl fn_8007B4D8
    mr r3, r23
    bl fn_8007B990
    L4337c:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lha r4, 0x4e(r26)
    extsh r0, r28
    lwz r6, 0x48(r29)
    slwi r3, r31, 5
    slwi r4, r4, 5
    slwi r0, r0, 5
    sth r3, 0x3c(r6)
    lis r3, lbl_802922FC@ha
    subf r4, r25, r4
    addi r19, r29, 0x40
    sth r0, 0x3e(r6)
    addi r5, r3, lbl_802922FC@l
    sth r4, 0x40(r6)
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r30, 0x14(r1)
    stw r4, 0x18(r1)
    lwz r21, 0x44(r29)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    stw r30, 0x24(r1)
    b L43408
    L433f0:
    lwz r3, 0x8(r21)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_8022C518
    nop
    lwz r21, 0x4(r21)
    L43408:
    cmplw r21, r19
    bne L433f0
    lmw r19, 0x3c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80143424(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xff
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8015DE0C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80143490(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    extsh r9, r6
    extsh r6, r5
    stw r0, 0x14(r1)
    extsh r0, r7
    srawi r3, r9, 1
    extsh r4, r4
    mr r5, r9
    mr r9, r8
    srawi r0, r0, 1
    add r3, r4, r3
    add r4, r6, r0
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    bl fn_8008AB7C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
