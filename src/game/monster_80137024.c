/* game/monster_80137024.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_80137024, fn_8013729C, fn_801377BC; 561 instructions; 6 local label(s).
   claim: .text       start:0x80137024 end:0x801378E8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_8001CDE4(...);
extern void fn_8001E5D0(...);
extern void fn_80038748(...);
extern void fn_800388C8(...);
extern void fn_8003A114(...);
extern void fn_8003A1E0(...);
extern void fn_8003A398(...);
extern void fn_8003A5B4(...);
extern void fn_8003A778(...);
extern void fn_8003AA40(...);
extern void fn_8003ACF8(...);
extern void fn_8003AEB0(...);
extern void fn_8003AF28(...);
extern void fn_8003AFA0(...);
extern void fn_8003B258(...);
extern void fn_8003B2D0(...);
extern void fn_8003B490(...);
extern void fn_8003B4D4(...);
extern void fn_8003B518(...);
extern void fn_8003B548(...);
extern void fn_8003B58C(...);
extern void fn_8003B5D0(...);
extern void fn_8003B614(...);
extern void fn_8003B658(...);
extern void fn_8005A310(...);
extern void fn_8005AC24(...);
extern void fn_8007B4D8(...);
extern void fn_8007B990(...);
extern void fn_8007BA4C(...);
extern void fn_8007CCE8(...);
extern void fn_80092ADC(...);
extern void fn_80105BC0(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_80154370(...);
extern void fn_801546B0(...);
extern unsigned char lbl_802767E0[];
extern unsigned char lbl_802F0308[];
extern int lbl_8036A608;
extern int lbl_8036A60C;
extern int lbl_8036A610;
extern int lbl_8036A614;
extern float lbl_8036A61C;
extern float lbl_8036A620;
extern float lbl_8036A624;
extern float lbl_8036A628;
extern double lbl_8036A630;

asm void fn_80137024(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r23, r3
    mr r24, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r23)
    li r3, 0x0
    lha r5, 0xe(r23)
    li r4, 0x0
    lha r6, 0xc(r23)
    li r7, 0x10
    lha r0, 0x10(r23)
    subf r5, r8, r5
    extsh r5, r5
    subf r0, r6, r0
    extsh r6, r0
    bl fn_801546B0
    mr r3, r23
    mr r4, r24
    lwz r12, 0x0(r23)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A61C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r28, 0x0
    li r24, 0x0
    L370AC:
    lwz r3, lbl_8036A608(r0)
    clrlwi r25, r24, 24
    lwz r6, lbl_8036A60C(r0)
    mr r4, r25
    lwz r5, lbl_8036A610(r0)
    lwz r0, lbl_8036A614(r0)
    lwz r26, 0x3c(r23)
    stw r3, 0x8(r1)
    lwz r27, 0x34(r23)
    mr r3, r26
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_80092ADC
    bl fn_8001CDE4
    lbz r0, 0x0(r3)
    mr r29, r3
    cmpwi r0, 0x2d
    beq L371DC
    extsb r30, r28
    extsb r0, r24
    slwi r5, r30, 1
    addi r3, r1, 0x10
    addi r4, r1, 0x8
    cmpwi r0, 0x7
    lhax r28, r3, r5
    lhax r31, r4, r5
    bne L37148
    addi r3, r26, 0x1bc
    li r4, 0x23
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L37148
    lis r3, lbl_802767E0@ha
    li r26, 0x53
    addi r3, r3, lbl_802767E0@l
    addi r3, r3, 0x3b
    bl fn_8000E0E4
    b L3716C
    L37148:
    lis r3, lbl_802F0308@ha
    mr r4, r25
    addi r3, r3, lbl_802F0308@l
    li r5, 0x0
    bl fn_8005A310
    clrlwi r26, r3, 24
    mr r3, r25
    li r4, 0x0
    bl fn_8001E5D0
    L3716C:
    lfs f1, lbl_8036A620(r0)
    li r3, -0x1
    bl fn_800102BC
    subi r0, r3, 0x18
    lis r3, lbl_802F0308@ha
    extsh r25, r31
    clrlwi r6, r26, 24
    srawi r5, r0, 1
    extsh r0, r28
    addi r3, r3, lbl_802F0308@l
    mr r4, r25
    add r5, r0, r5
    bl fn_8005AC24
    bl fn_8000A258
    ori r0, r27, 0x3
    li r3, 0x0
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    addi r0, r25, 0x20
    mr r4, r28
    mr r6, r29
    li r5, 0x2
    extsh r3, r0
    crxor 6, 6, 6
    bl fn_8001019C
    addi r0, r30, 0x1
    extsb r28, r0
    L371DC:
    addi r24, r24, 0x1
    cmpwi r24, 0x8
    blt L370AC
    bl fn_8000A258
    lwz r0, 0x34(r23)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x3c(r23)
    bl fn_8003A398
    lis r4, lbl_802767E0@ha
    extsb r7, r3
    addi r5, r4, lbl_802767E0@l
    li r3, 0xe0
    addi r6, r5, 0x44
    li r4, 0x12
    li r5, 0x2
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r3, 0x3c(r23)
    bl fn_8003A1E0
    lis r4, lbl_802767E0@ha
    extsb r7, r3
    addi r5, r4, lbl_802767E0@l
    li r3, 0xe0
    addi r6, r5, 0x44
    li r4, 0x34
    li r5, 0x2
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r3, 0x3c(r23)
    bl fn_8003A5B4
    lis r4, lbl_802767E0@ha
    extsb r7, r3
    addi r5, r4, lbl_802767E0@l
    li r3, 0xe0
    addi r6, r5, 0x44
    li r4, 0x54
    li r5, 0x2
    crxor 6, 6, 6
    bl fn_8001019C
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8013729C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r4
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
    bl fn_80154370
    mr r3, r31
    mr r4, r28
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x3c
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x3c(r31)
    subf r6, r7, r6
    sth r0, 0x3e(r31)
    sth r6, 0x40(r31)
    sth r8, 0x42(r31)
    bl fn_8013F748
    addi r4, r31, 0x40
    mr r3, r31
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lis r3, fn_8013F920@ha
    addi r4, r31, 0x3c
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    lfs f1, lbl_8036A61C(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r30, 0x44(r31)
    mr r3, r30
    bl fn_8003B2D0
    mr r28, r3
    mr r3, r30
    bl fn_8003B658
    lwz r4, 0x18c(r30)
    lis r5, lbl_802767E0@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802767E0@l
    lbz r0, 0x4c(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x48
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x22
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003B258
    mr r28, r3
    mr r3, r30
    bl fn_8003B614
    lwz r4, 0x18c(r30)
    lis r5, lbl_802767E0@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802767E0@l
    lbz r0, 0x4d(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x4e
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x42
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003AFA0
    mr r28, r3
    mr r3, r30
    bl fn_8003B5D0
    lwz r4, 0x18c(r30)
    lis r5, lbl_802767E0@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802767E0@l
    lbz r0, 0x4e(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x55
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x62
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003AF28
    mr r28, r3
    mr r3, r30
    bl fn_8003B58C
    lwz r4, 0x18c(r30)
    lis r5, lbl_802767E0@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802767E0@l
    lbz r0, 0x4f(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x5d
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x82
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A398
    mr r29, r3
    mr r3, r30
    bl fn_8003A398
    mr r28, r3
    mr r3, r30
    bl fn_80038748
    lwz r12, 0x0(r31)
    subf r0, r3, r28
    lis r4, lbl_802767E0@ha
    mr r3, r31
    lwz r12, 0x2c(r12)
    addi r5, r4, lbl_802767E0@l
    addi r6, r5, 0x65
    extsb r7, r0
    mr r8, r29
    li r4, 0xc
    li r5, 0xa2
    li r9, 0x14
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003AEB0
    mr r28, r3
    mr r3, r30
    bl fn_8003B548
    lwz r4, 0x18c(r30)
    lis r5, lbl_802767E0@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802767E0@l
    lbz r0, 0x50(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x6c
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x22
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003ACF8
    mr r28, r3
    mr r3, r30
    bl fn_8003B518
    lwz r12, 0x0(r31)
    lis r4, lbl_802767E0@ha
    addi r4, r4, lbl_802767E0@l
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r4, 0x75
    mr r3, r31
    mr r8, r28
    li r4, 0x8c
    li r5, 0x42
    li r9, 0x28
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003AA40
    mr r28, r3
    mr r3, r30
    bl fn_8003B4D4
    lwz r4, 0x18c(r30)
    lis r5, lbl_802767E0@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802767E0@l
    lbz r0, 0x52(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x7d
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x62
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A778
    mr r28, r3
    mr r3, r30
    bl fn_8003B490
    lwz r4, 0x18c(r30)
    lis r5, lbl_802767E0@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802767E0@l
    lbz r0, 0x53(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x84
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x82
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A5B4
    mr r28, r3
    mr r3, r30
    bl fn_8003A5B4
    mr r29, r3
    mr r3, r30
    bl fn_800388C8
    lwz r12, 0x0(r31)
    subf r0, r3, r29
    lis r4, lbl_802767E0@ha
    mr r3, r31
    lwz r12, 0x2c(r12)
    addi r5, r4, lbl_802767E0@l
    addi r6, r5, 0x8c
    extsb r7, r0
    mr r8, r28
    li r4, 0x8c
    li r5, 0xa2
    li r9, 0x63
    mtctr r12
    bctrl
    lbz r0, 0x48(r31)
    cmplwi r0, 0x0
    beq L37790
    bl fn_8000A258
    lfs f1, lbl_8036A624(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r30
    bl fn_8003A114
    li r4, 0x100
    bl fn_8007BA4C
    lha r5, 0xa(r31)
    mr r30, r3
    lha r4, 0xe(r31)
    li r7, 0x130
    lhz r0, 0x46(r3)
    mr r6, r30
    subf r3, r5, r4
    extsh r3, r3
    rlwinm r0, r0, 0, 16, 30
    srawi r3, r3, 1
    sth r0, 0x46(r30)
    add r0, r5, r3
    li r5, 0x7f
    extsh r0, r0
    lhz r3, 0x46(r30)
    xor r0, r7, r0
    srawi r4, r0, 1
    and r0, r0, r7
    subf r0, r0, r4
    srwi r0, r0, 31
    or r0, r3, r0
    sth r0, 0x46(r30)
    lha r8, 0x12(r31)
    lha r0, 0x16(r31)
    lwz r3, 0x34(r30)
    subf r0, r8, r0
    lha r7, 0x14(r31)
    extsh r8, r0
    lha r4, 0x18(r31)
    lha r0, 0x1e(r3)
    subf r3, r7, r4
    srawi r4, r8, 1
    extsh r3, r3
    add r0, r3, r0
    extsh r3, r4
    extsh r4, r0
    bl fn_8007B4D8
    mr r3, r30
    bl fn_8007B990
    L37790:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801377BC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r25, 0x24(r1)
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r31, r7
    mr r29, r8
    mr r30, r9
    bl fn_8000A258
    lwz r0, 0x34(r25)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r28
    bl fn_8000E0E4
    lfs f1, lbl_8036A620(r0)
    mr r8, r3
    lfs f2, lbl_8036A628(r0)
    mr r3, r26
    mr r4, r27
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    extsb r3, r31
    extsb r0, r30
    cmpw r3, r0
    li r5, 0x22
    bge L3784C
    li r5, 0x1
    L3784C:
    extsh r30, r26
    lis r3, lbl_802767E0@ha
    addi r0, r30, 0x2f
    extsb r31, r31
    addi r6, r3, lbl_802767E0@l
    lfs f1, lbl_8036A620(r0)
    lfs f2, lbl_8036A628(r0)
    mr r4, r27
    mr r9, r31
    extsh r3, r0
    clrlwi r5, r5, 24
    addi r8, r6, 0x44
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    extsh r3, r27
    lis r5, 0x4330
    addi r4, r30, 0x46
    extsb r0, r29
    addi r3, r3, 0x4
    stw r5, 0x8(r1)
    xoris r6, r4, 0x8000
    lfd f2, lbl_8036A630(r0)
    xoris r4, r3, 0x8000
    stw r6, 0xc(r1)
    subf r3, r31, r0
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8007CCE8
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
