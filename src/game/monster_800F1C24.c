/* game/monster_800F1C24.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800F1C24, fn_800F20E0; 330 instructions; 10 local label(s).
   claim: .text       start:0x800F1C24 end:0x800F214C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067B4(...);
extern void fn_80023068(...);
extern void fn_80040844(...);
extern void fn_80043F9C(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_80060060(...);
extern void fn_800606BC(...);
extern void fn_800F1C24(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_80202640(...);
extern void fn_802033AC(...);
extern void fn_80203604(...);
extern unsigned char lbl_8028E578[];
extern unsigned char lbl_8028E588[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032AC58[];
extern unsigned char lbl_80330708[];
extern float lbl_8036A010;
extern float lbl_8036A014;
extern float lbl_8036A030;
extern float lbl_8036A034;
extern float lbl_8036A038;
extern float lbl_8036A03C;
extern float lbl_8036A040;
extern double lbl_8036A018;

asm void fn_800F1C24(...) {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    stfd f31, 0x290(r1)
    psq_st f31, 0x298(r1), 0, 0
    stfd f30, 0x280(r1)
    psq_st f30, 0x288(r1), 0, 0
    stfd f29, 0x270(r1)
    psq_st f29, 0x278(r1), 0, 0
    stfd f28, 0x260(r1)
    psq_st f28, 0x268(r1), 0, 0
    stfd f27, 0x250(r1)
    psq_st f27, 0x258(r1), 0, 0
    stfd f26, 0x240(r1)
    psq_st f26, 0x248(r1), 0, 0
    stmw r23, 0x21c(r1)
    lis r5, lbl_80330708@ha
    lis r4, lbl_802CA518@ha
    addi r31, r5, lbl_80330708@l
    mr r28, r3
    lfs f26, 0x538(r31)
    addi r3, r4, lbl_802CA518@l
    lfs f27, 0x534(r31)
    fmr f2, f26
    fmr f1, f27
    bl fn_80023068
    fmr f29, f1
    lfs f1, lbl_8036A030(r0)
    addi r3, r1, 0x168
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    lfs f1, lbl_8036A034(r0)
    addi r3, r1, 0x198
    li r4, 0x58
    bl fn_80202300
    addi r3, r1, 0x198
    addi r4, r1, 0x168
    addi r5, r1, 0x138
    bl fn_80202024
    lfs f0, lbl_8036A040(r0)
    fmr f1, f27
    fmr f2, f26
    addi r3, r1, 0x1c8
    fsubs f3, f29, f0
    bl fn_80202540
    addi r3, r1, 0x1c8
    addi r4, r1, 0x138
    addi r5, r28, 0x298
    bl fn_80202024
    addi r3, r28, 0x288
    bl fn_800606BC
    bl fn_800067B4
    lwz r0, 0x638(r28)
    subi r3, r3, 0x1
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r30, r0, 5
    bl fn_800067B4
    stw r3, 0x638(r28)
    lbz r0, 0x63c(r28)
    cmplwi r0, 0x0
    beq LF1D40
    lfs f0, 0x534(r31)
    lfs f1, lbl_8036A010(r0)
    fsubs f0, f0, f1
    stfs f0, 0x5e0(r28)
    lfs f0, 0x538(r31)
    fsubs f0, f0, f1
    stfs f0, 0x5e4(r28)
    b LF1E28
    LF1D40:
    clrlwi. r0, r30, 24
    beq LF1DC8
    lfs f0, 0x534(r31)
    lis r0, 0x4330
    stw r0, 0x200(r1)
    fctiwz f0, f0
    lfd f2, lbl_8036A018(r0)
    lfs f1, 0x5e0(r28)
    lfs f3, lbl_8036A010(r0)
    stfd f0, 0x1f8(r1)
    lwz r3, 0x1fc(r1)
    stw r0, 0x210(r1)
    extsb r0, r3
    xoris r0, r0, 0x8000
    stw r0, 0x204(r1)
    lfd f0, 0x200(r1)
    fsubs f0, f0, f2
    fadds f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x5e0(r28)
    lfs f0, 0x538(r31)
    lfs f1, 0x5e4(r28)
    fctiwz f0, f0
    stfd f0, 0x208(r1)
    lwz r0, 0x20c(r1)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x214(r1)
    lfd f0, 0x210(r1)
    fsubs f0, f0, f2
    fadds f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x5e4(r28)
    b LF1E28
    LF1DC8:
    lfs f0, 0x534(r31)
    lis r0, 0x4330
    stw r0, 0x208(r1)
    fctiwz f0, f0
    lfd f1, lbl_8036A018(r0)
    stw r0, 0x1f8(r1)
    stfd f0, 0x210(r1)
    lwz r0, 0x214(r1)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x20c(r1)
    lfd f0, 0x208(r1)
    fsubs f0, f0, f1
    stfs f0, 0x5e0(r28)
    lfs f0, 0x538(r31)
    fctiwz f0, f0
    stfd f0, 0x200(r1)
    lwz r0, 0x204(r1)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x1fc(r1)
    lfd f0, 0x1f8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x5e4(r28)
    LF1E28:
    lis r3, lbl_8028E588@ha
    lis r4, lbl_8028E578@ha
    addi r29, r3, lbl_8028E588@l
    lfs f30, lbl_8036A014(r0)
    lis r3, lbl_802CA518@ha
    addi r31, r4, lbl_8028E578@l
    lfs f29, lbl_8036A010(r0)
    mr r25, r29
    mr r24, r31
    mr r23, r28
    addi r27, r3, lbl_802CA518@l
    clrlwi r30, r30, 24
    li r26, 0x0
    LF1E5C:
    lfs f3, 0x5e0(r28)
    mr r3, r27
    lfs f1, 0x0(r24)
    lfs f2, 0x5e4(r28)
    lfs f0, 0x0(r25)
    fadds f1, f3, f1
    fadds f2, f2, f0
    bl fn_80023068
    cmplwi r30, 0x0
    fsubs f1, f1, f30
    beq LF1E9C
    lfs f0, 0x5e8(r23)
    fadds f0, f0, f1
    fmuls f0, f29, f0
    stfs f0, 0x5e8(r23)
    b LF1EA0
    LF1E9C:
    stfs f1, 0x5e8(r23)
    LF1EA0:
    addi r26, r26, 0x1
    addi r24, r24, 0x4
    cmpwi r26, 0x4
    addi r23, r23, 0x4
    addi r25, r25, 0x4
    blt LF1E5C
    lfs f1, lbl_8036A030(r0)
    addi r3, r1, 0x48
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    lfs f1, lbl_8036A034(r0)
    addi r3, r1, 0x78
    li r4, 0x58
    bl fn_80202300
    bl fn_80040844
    lfs f29, lbl_8036A038(r0)
    mr r27, r3
    lfs f30, lbl_8036A03C(r0)
    mr r23, r28
    lfd f31, lbl_8036A018(r0)
    mr r24, r28
    mr r25, r28
    li r26, 0x0
    lis r30, 0x4330
    LF1F04:
    lfs f3, 0x5e0(r28)
    cmplwi r27, 0x0
    lfs f2, 0x0(r31)
    lfs f1, 0x5e4(r28)
    lfs f0, 0x0(r29)
    fadds f26, f3, f2
    lfs f28, 0x5e8(r23)
    fadds f27, f1, f0
    beq LF1F8C
    fmr f1, f26
    mr r3, r27
    fmr f2, f27
    addi r4, r1, 0x18
    bl fn_80043F9C
    addi r3, r1, 0x8
    addi r4, r1, 0x18
    bl fn_802033AC
    addi r4, r1, 0x8
    lfs f1, lbl_8036A030(r0)
    mr r5, r4
    addi r3, r24, 0x5f8
    bl fn_80203604
    lfs f0, 0x8(r1)
    addi r3, r1, 0xd8
    addi r4, r1, 0x8
    stfs f0, 0x5f8(r24)
    lfs f0, 0xc(r1)
    stfs f0, 0x5fc(r24)
    lfs f0, 0x10(r1)
    stfs f0, 0x600(r24)
    lfs f0, 0x14(r1)
    stfs f0, 0x604(r24)
    bl fn_80202640
    b LF1F94
    LF1F8C:
    addi r3, r1, 0xd8
    bl fn_80201FC4
    LF1F94:
    xoris r0, r26, 0x8000
    stw r30, 0x210(r1)
    addi r3, r1, 0x108
    li r4, 0x5a
    stw r0, 0x214(r1)
    lfd f0, 0x210(r1)
    fsubs f0, f0, f31
    fmuls f0, f30, f0
    fmuls f1, f29, f0
    bl fn_80202300
    fmr f1, f26
    addi r3, r1, 0xa8
    fmr f2, f27
    fmr f3, f28
    bl fn_80202540
    addi r3, r1, 0x78
    addi r4, r1, 0x48
    addi r5, r1, 0x18
    bl fn_80202024
    addi r4, r1, 0x18
    addi r3, r1, 0x108
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x18
    addi r3, r1, 0xd8
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0xa8
    addi r4, r1, 0x18
    addi r5, r25, 0x18
    bl fn_80202024
    lwz r0, 0x8(r25)
    addi r3, r25, 0x18
    addi r4, r25, 0x338
    oris r0, r0, 0x5000
    ori r0, r0, 0x400
    stw r0, 0x8(r25)
    bl fn_80201FF0
    lwz r0, 0x328(r25)
    addi r3, r25, 0x328
    li r4, 0xf0
    oris r0, r0, 0x3000
    ori r0, r0, 0x400
    stw r0, 0x328(r25)
    bl fn_8005F7B0
    addi r3, r25, 0x328
    li r4, 0x80
    li r5, 0x20
    li r6, 0x80
    bl fn_8005F7E0
    lfs f0, 0x60(r25)
    addi r3, r25, 0x8
    stfs f0, 0x380(r25)
    bl fn_800606BC
    addi r3, r25, 0x328
    bl fn_800606BC
    addi r26, r26, 0x1
    addi r29, r29, 0x4
    cmpwi r26, 0x4
    addi r23, r23, 0x4
    addi r24, r24, 0x10
    addi r25, r25, 0xa0
    addi r31, r31, 0x4
    blt LF1F04
    li r0, 0x1
    stb r0, 0x65c(r28)
    psq_l f31, 0x298(r1), 0, 0
    lfd f31, 0x290(r1)
    psq_l f30, 0x288(r1), 0, 0
    lfd f30, 0x280(r1)
    psq_l f29, 0x278(r1), 0, 0
    lfd f29, 0x270(r1)
    psq_l f28, 0x268(r1), 0, 0
    lfd f28, 0x260(r1)
    psq_l f27, 0x258(r1), 0, 0
    lfd f27, 0x250(r1)
    psq_l f26, 0x248(r1), 0, 0
    lfd f26, 0x240(r1)
    lmw r23, 0x21c(r1)
    lwz r0, 0x2a4(r1)
    mtlr r0
    addi r1, r1, 0x2a0
    blr
}

asm void fn_800F20E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032AC58@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032AC58@l
    addi r3, r3, 0x288
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_80060060
    lis r3, lbl_8032AC58@ha
    li r31, 0x0
    addi r30, r3, lbl_8032AC58@l
    LF2110:
    addi r3, r30, 0x8
    bl fn_80060060
    addi r31, r31, 0x1
    addi r30, r30, 0xa0
    cmpwi r31, 0x4
    blt LF2110
    lis r3, lbl_8032AC58@ha
    addi r3, r3, lbl_8032AC58@l
    bl fn_800F1C24
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
