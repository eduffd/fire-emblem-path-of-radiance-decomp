/* game/gutil_8007437C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800743B4, fn_800745E8; 233 instructions; 16 local label(s).
   claim: .text       start:0x800743B4 end:0x80074758
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_800102BC(...);
extern void fn_8001CB64(...);
extern void fn_80023EE0(...);
extern void fn_80037BD0(...);
extern void fn_8007149C(...);
extern void fn_80071740(...);
extern void fn_8008AB7C(...);
extern void fn_8008BBF8(...);
extern void fn_8008CD64(...);
extern void fn_8008FFB0(...);
extern void fn_8014D8DC(...);
extern unsigned char lbl_8026C0B8[];
extern unsigned char lbl_80330708[];
extern int lbl_80367468;
extern int lbl_8036746C;
extern float lbl_80369378;
extern float lbl_8036937C;
extern float lbl_80369380;
extern float lbl_80369384;
extern float lbl_80369388;
extern float lbl_8036938C;
extern float lbl_80369390;
extern float lbl_80369394;
extern float lbl_80369398;
extern float lbl_8036939C;
extern double lbl_803693A0;

asm void fn_800743B4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r30, r4
    mr r27, r3
    mr r3, r30
    bl fn_80023EE0
    li r0, 0x0
    fmr f31, f1
    sth r0, 0x30(r30)
    sth r0, 0x32(r30)
    bl fn_8000A258
    lfs f0, lbl_80369378(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_80009B8C
    bl fn_8000A248
    lfs f0, lbl_8036937C(r0)
    mr r3, r27
    lfs f2, lbl_80369380(r0)
    fmadds f31, f0, f31, f0
    lwz r4, 0xc(r27)
    fmr f1, f31
    bl fn_80071740
    fmr f1, f31
    lfs f2, lbl_80369384(r0)
    lwz r5, 0xc(r27)
    mr r3, r27
    mr r4, r30
    li r6, 0x3
    bl fn_8007149C
    lfs f1, lbl_80369388(r0)
    bl fn_8008CD64
    fctiwz f0, f31
    lwz r3, 0xc(r27)
    li r4, 0x88
    li r5, 0x0
    lwz r3, 0x190(r3)
    li r6, 0xa6
    stfd f0, 0x10(r1)
    li r8, 0x9a
    lbz r7, 0x8(r3)
    lwz r3, 0x14(r1)
    bl fn_8008BBF8
    lfs f1, lbl_8036938C(r0)
    bl fn_8008CD64
    lha r0, 0x3a(r30)
    cmpwi r0, 0x5
    blt L74574
    bl fn_8000A258
    lfs f1, lbl_80369390(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r30)
    li r28, 0x0
    cmplwi r0, 0x0
    bne L744BC
    lbz r0, 0x2e(r30)
    cmplwi r0, 0x0
    bne L744BC
    li r28, 0x1
    L744BC:
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f3, lbl_803693A0(r0)
    li r3, -0x1
    stw r4, 0x14(r1)
    lfs f0, lbl_80369398(r0)
    lfd f2, 0x10(r1)
    lfs f1, lbl_80369394(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r29, 0xc(r1)
    bl fn_800102BC
    srwi r0, r3, 31
    lha r31, 0x3a(r30)
    add r0, r0, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    srawi r30, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r29
    srwi r0, r3, 31
    mr r9, r28
    add r0, r0, r3
    add r4, r31, r30
    srawi r3, r0, 1
    li r6, 0x18
    addi r3, r3, 0x28
    li r7, 0x19
    li r8, 0x4b
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_8036939C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    L74574:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L745AC
    lis r4, lbl_8026C0B8@ha
    li r3, 0x138
    addi r7, r4, lbl_8026C0B8@l
    li r4, 0xa0
    addi r5, r7, 0xce
    addi r6, r7, 0xd4
    addi r7, r7, 0xda
    bl fn_8008FFB0
    b L745CC
    L745AC:
    lis r4, lbl_8026C0B8@ha
    li r3, 0x138
    addi r7, r4, lbl_8026C0B8@l
    li r4, 0xa0
    addi r5, r7, 0xe0
    addi r6, r7, 0xe6
    addi r7, r7, 0xec
    bl fn_8008FFB0
    L745CC:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800745E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    clrlwi r31, r5, 24
    cmpwi r31, 0x4
    stw r30, 0x8(r1)
    mr r30, r5
    bne L74614
    la r3, lbl_8036746C
    b L74658
    L74614:
    la r3, lbl_8036746C
    bl fn_8001CB64
    lwz r4, 0x4(r3)
    li r0, 0x5
    lwz r6, 0x0(r3)
    li r5, 0x0
    and r4, r4, r0
    lwz r3, lbl_80367468(r0)
    and r0, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L7464C
    b L74650
    L7464C:
    li r5, 0x4
    L74650:
    add r4, r5, r31
    bl fn_80037BD0
    L74658:
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L7468C
    li r3, 0x2
    b L74740
    L7468C:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    bne L74728
    cmpwi r31, 0x4
    bne L746B0
    la r3, lbl_8036746C
    b L746F4
    L746B0:
    la r3, lbl_8036746C
    bl fn_8001CB64
    lwz r4, 0x4(r3)
    li r0, 0x5
    lwz r6, 0x0(r3)
    li r5, 0x0
    and r4, r4, r0
    lwz r3, lbl_80367468(r0)
    and r0, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L746E8
    b L746EC
    L746E8:
    li r5, 0x4
    L746EC:
    add r4, r5, r31
    bl fn_80037BD0
    L746F4:
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x200
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L74728
    li r3, 0x2
    b L74740
    L74728:
    clrlwi r0, r30, 24
    cmplwi r0, 0x4
    bne L7473C
    li r3, 0x1
    b L74740
    L7473C:
    li r3, 0x0
    L74740:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
