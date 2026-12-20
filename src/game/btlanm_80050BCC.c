/* game/btlanm_80050BCC.s whole-unit asm->C conversion (predicate campaign).
   6 fn(s): fn_80050C50, fn_80050C90, fn_80050E14, fn_80050E80, fn_80050F64, fn_80051328; 570 instructions; 31 local label(s).
   claim: .text       start:0x80050C50 end:0x80051538
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void DCFlushRange(...);
extern void GXGetTexBufferSize(...);
extern void fn_80015320(...);
extern void fn_800162B8(...);
extern void fn_80023430(...);
extern void fn_80040824(...);
extern void fn_80040844(...);
extern void fn_8004434C(...);
extern void fn_8004DE78(...);
extern void fn_80052B44(...);
extern void fn_8005F494(...);
extern void fn_8005F4F4(...);
extern void fn_8005F554(...);
extern void fn_8005F5B4(...);
extern void fn_8005F7B0(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061824(...);
extern void fn_80067708(...);
extern void fn_8006D8E8(...);
extern void fn_8006D948(...);
extern void fn_800C426C(...);
extern void fn_800C428C(...);
extern void fn_800C42AC(...);
extern void fn_800C42D8(...);
extern void fn_800C4588(...);
extern void fn_800C45B8(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802026E4(...);
extern void fn_8020293C(...);
extern void fn_802029C4(...);
extern void fn_8022C414(...);
extern void sprintf(...);
extern unsigned char lbl_8026AA98[];
extern unsigned char lbl_8026AB18[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EFFE8[];
extern char lbl_80367289;
extern char lbl_803672BC;
extern int lbl_803672B0;
extern int lbl_803672B4;
extern int lbl_803672B8;
extern int lbl_803672CC;
extern float lbl_80368FC4;
extern float lbl_80368FCC;
extern float lbl_80368FD8;
extern float lbl_80368FDC;
extern double lbl_80368FE0;

asm void fn_80050C50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_802CA518@ha
    stfs f1, 0x4(r31)
    addi r3, r3, lbl_802CA518@l
    stfs f2, 0x8(r31)
    bl fn_80023430
    stfs f1, 0xc(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80050C90(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    bl fn_80040824
    clrlwi. r0, r3, 24
    beq L50DEC
    lbz r31, 0x19e(r29)
    lis r0, 0x4330
    lbz r30, 0x19f(r29)
    lis r3, lbl_802CA518@ha
    extsb r31, r31
    stw r0, 0x8(r1)
    xoris r4, r31, 0x8000
    extsb r30, r30
    stw r4, 0xc(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f2, lbl_80368FE0(r0)
    stw r0, 0x10(r1)
    xoris r0, r30, 0x8000
    lfd f1, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f1, f2
    lfs f3, lbl_80368FC4(r0)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f2
    fadds f1, f3, f1
    fadds f2, f3, f0
    stfs f1, 0x4(r29)
    stfs f2, 0x8(r29)
    bl fn_80023430
    stfs f1, 0xc(r29)
    li r0, -0x241
    addi r3, r29, 0x1c
    li r4, 0xff
    lwz r5, 0x1a0(r29)
    and r0, r5, r0
    stw r0, 0x1a0(r29)
    bl fn_8005F7B0
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L50D64
    li r4, 0x0
    L50D64:
    clrlwi. r0, r4, 24
    beq L50DB4
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne L50DB4
    lis r3, lbl_802CA518@ha
    slwi r0, r30, 6
    addi r3, r3, lbl_802CA518@l
    add r3, r3, r31
    add r3, r3, r0
    lbz r0, 0x200d(r3)
    cmplwi r0, 0x0
    bne L50DB4
    lwz r0, 0x1a0(r29)
    addi r3, r29, 0x1c
    li r4, 0x0
    ori r0, r0, 0x40
    stw r0, 0x1a0(r29)
    bl fn_8005F7B0
    L50DB4:
    bl fn_80040844
    mr r4, r31
    mr r5, r30
    bl fn_8004434C
    clrlwi. r0, r3, 24
    beq L50DDC
    lwz r0, 0x1a0(r29)
    ori r0, r0, 0x80
    stw r0, 0x1a0(r29)
    b L50DF8
    L50DDC:
    lwz r0, 0x1a0(r29)
    rlwinm r0, r0, 0, 25, 23
    stw r0, 0x1a0(r29)
    b L50DF8
    L50DEC:
    addi r3, r29, 0x1c
    li r4, 0xff
    bl fn_8005F7B0
    L50DF8:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80050E14(...) {
    nofralloc
    lwz r7, lbl_803672CC(r0)
    cmplwi r7, 0x0
    beqlr
    li r4, 0x0
    stw r4, 0x14(r7)
    mr r5, r4
    mr r6, r4
    b L50E50
    L50E34:
    lwz r0, 0x0(r7)
    addi r4, r4, 0x1
    lwz r3, 0x4(r7)
    add r0, r0, r5
    addi r5, r5, 0x14
    stwx r0, r3, r6
    addi r6, r6, 0x4
    L50E50:
    lwz r0, 0x18(r7)
    cmpw r4, r0
    blt L50E34
    lwz r3, 0x4(r7)
    slwi r0, r0, 2
    li r4, 0x0
    stwx r4, r3, r0
    lwz r0, 0x4(r7)
    stw r0, 0x8(r7)
    stw r4, 0xc(r7)
    stw r4, 0x10(r7)
    blr
}

asm void fn_80050E80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_800162B8
    lis r3, lbl_802EFFE8@ha
    li r30, 0x0
    addi r31, r3, lbl_802EFFE8@l
    L50EA4:
    mr r3, r31
    bl fn_800616A0
    addi r30, r30, 0x1
    addi r31, r31, 0xa0
    cmpwi r30, 0x5
    blt L50EA4
    lwz r3, lbl_803672B8(r0)
    cmplwi r3, 0x0
    beq L50ECC
    bl fn_800C4588
    L50ECC:
    lwz r3, lbl_803672B4(r0)
    li r0, 0x0
    stw r0, lbl_803672B8(r0)
    cmplwi r3, 0x0
    beq L50EE4
    bl fn_800C4588
    L50EE4:
    lwz r31, lbl_803672CC(r0)
    li r0, 0x0
    stw r0, lbl_803672B4(r0)
    cmplwi r31, 0x0
    beq L50F3C
    beq L50F3C
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L50F1C
    beq L50F14
    subi r3, r3, 0x10
    bl fn_800C426C
    L50F14:
    li r0, 0x0
    stw r0, 0x0(r31)
    L50F1C:
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq L50F34
    bl fn_800C426C
    li r0, 0x0
    stw r0, 0x4(r31)
    L50F34:
    mr r3, r31
    bl fn_800C428C
    L50F3C:
    li r0, 0x0
    lwz r3, lbl_803672B0(r0)
    stw r0, lbl_803672CC(r0)
    bl fn_8006D8E8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80050F64(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, lbl_8026AB18@ha
    stw r0, 0x44(r1)
    addi r3, r3, lbl_8026AB18@l
    addi r3, r3, 0x95
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    bl fn_8006D948
    stw r3, lbl_803672B0(r0)
    li r3, 0x1c
    bl fn_800C42D8
    mr. r29, r3
    beq L50FBC
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r0, 0x4(r29)
    stw r0, 0x8(r29)
    stw r0, 0x14(r29)
    stw r0, 0xc(r29)
    stw r0, 0x10(r29)
    L50FBC:
    stw r29, lbl_803672CC(r0)
    li r0, 0x40
    stw r0, 0x18(r29)
    lwz r31, 0x18(r29)
    mulli r30, r31, 0x14
    addi r3, r30, 0x10
    bl fn_800C42AC
    lis r4, fn_80052B44@ha
    mr r7, r31
    addi r4, r4, fn_80052B44@l
    li r5, 0x0
    li r6, 0x14
    bl fn_8022C414
    stw r3, 0x0(r29)
    lwz r3, 0x18(r29)
    addi r0, r3, 0x1
    slwi r3, r0, 2
    bl fn_800C42AC
    stw r3, 0x4(r29)
    mr r4, r30
    lwz r3, 0x0(r29)
    bl DCFlushRange
    lwz r4, 0x18(r29)
    lwz r3, 0x4(r29)
    addi r0, r4, 0x1
    slwi r4, r0, 2
    bl DCFlushRange
    li r4, 0x0
    stw r4, 0x14(r29)
    mr r5, r4
    mr r6, r4
    b L51058
    L5103C:
    lwz r0, 0x0(r29)
    addi r4, r4, 0x1
    lwz r3, 0x4(r29)
    add r0, r0, r5
    addi r5, r5, 0x14
    stwx r0, r3, r6
    addi r6, r6, 0x4
    L51058:
    lwz r0, 0x18(r29)
    cmpw r4, r0
    blt L5103C
    lwz r4, 0x4(r29)
    slwi r0, r0, 2
    li r8, 0x0
    li r3, 0x260
    stwx r8, r4, r0
    li r4, 0x1c0
    li r5, 0x27
    li r6, 0x0
    lwz r0, 0x4(r29)
    li r7, 0x0
    stw r0, 0x8(r29)
    stw r8, 0xc(r29)
    stw r8, 0x10(r29)
    bl GXGetTexBufferSize
    lis r4, lbl_8026AB18@ha
    li r5, 0x0
    addi r4, r4, lbl_8026AB18@l
    addi r4, r4, 0x52
    bl fn_800C45B8
    stw r3, lbl_803672B4(r0)
    li r3, 0xa0
    li r4, 0x78
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl GXGetTexBufferSize
    lis r4, lbl_8026AB18@ha
    li r5, 0x0
    addi r4, r4, lbl_8026AB18@l
    addi r4, r4, 0x52
    bl fn_800C45B8
    lis r4, fn_8004DE78@ha
    stw r3, lbl_803672B8(r0)
    addi r5, r4, fn_8004DE78@l
    li r3, 0x3
    li r4, 0x1
    li r6, 0x0
    bl fn_80067708
    lis r4, lbl_802EFFE8@ha
    lis r3, lbl_8026AB18@ha
    addi r31, r4, lbl_802EFFE8@l
    li r30, 0x0
    addi r29, r3, lbl_8026AB18@l
    L51110:
    mr r3, r31
    bl fn_80061824
    addic. r0, r30, 0x1
    bge L51144
    lis r4, lbl_8026AB18@ha
    addi r3, r1, 0x10
    addi r6, r4, lbl_8026AB18@l
    addi r4, r6, 0xa5
    addi r5, r6, 0xb0
    addi r6, r6, 0xb6
    crxor 6, 6, 6
    bl sprintf
    b L51168
    L51144:
    lis r4, lbl_8026AB18@ha
    addi r3, r1, 0x10
    addi r7, r4, lbl_8026AB18@l
    addi r6, r30, 0x1
    addi r4, r7, 0xba
    addi r5, r7, 0xb0
    addi r7, r7, 0xb6
    crxor 6, 6, 6
    bl sprintf
    L51168:
    mr r3, r31
    addi r4, r1, 0x10
    bl fn_8005F554
    addic. r0, r30, 0x1
    bge L511A0
    lis r4, lbl_8026AB18@ha
    addi r3, r1, 0x10
    addi r6, r4, lbl_8026AB18@l
    addi r4, r6, 0xa5
    addi r5, r6, 0xb0
    addi r6, r6, 0xc7
    crxor 6, 6, 6
    bl sprintf
    b L511C4
    L511A0:
    lis r4, lbl_8026AB18@ha
    addi r3, r1, 0x10
    addi r7, r4, lbl_8026AB18@l
    addi r6, r30, 0x1
    addi r4, r7, 0xba
    addi r5, r7, 0xb0
    addi r7, r7, 0xc7
    crxor 6, 6, 6
    bl sprintf
    L511C4:
    mr r3, r31
    addi r4, r1, 0x10
    bl fn_8005F4F4
    addic. r0, r30, 0x1
    bge L511FC
    lis r4, lbl_8026AB18@ha
    addi r3, r1, 0x10
    addi r6, r4, lbl_8026AB18@l
    addi r4, r6, 0xa5
    addi r5, r6, 0xb0
    addi r6, r6, 0xca
    crxor 6, 6, 6
    bl sprintf
    b L51220
    L511FC:
    lis r4, lbl_8026AB18@ha
    addi r3, r1, 0x10
    addi r7, r4, lbl_8026AB18@l
    addi r6, r30, 0x1
    addi r4, r7, 0xba
    addi r5, r7, 0xb0
    addi r7, r7, 0xca
    crxor 6, 6, 6
    bl sprintf
    L51220:
    mr r3, r31
    addi r4, r1, 0x10
    bl fn_8005F5B4
    addi r3, r1, 0x10
    addi r4, r29, 0xa5
    addi r5, r29, 0xb0
    addi r6, r29, 0xce
    crxor 6, 6, 6
    bl sprintf
    mr r3, r31
    addi r4, r1, 0x10
    bl fn_8005F494
    mr r3, r31
    bl fn_8006140C
    addi r30, r30, 0x1
    addi r31, r31, 0xa0
    cmpwi r30, 0x5
    blt L51110
    addi r4, r1, 0x8
    li r3, 0x5
    bl fn_80015320
    li r0, 0x9f
    li r6, 0x1
    mtctr r0
    L51280:
    clrlwi. r3, r6, 24
    beq L512A0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r5, r0, r4
    b L512A4
    L512A0:
    li r5, 0x0
    L512A4:
    lwz r0, 0x188(r5)
    cmplwi r0, 0x0
    beq L512FC
    lwz r4, 0x190(r5)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L512FC
    li r3, 0x0
    li r0, -0x1
    stb r3, 0x3(r5)
    lfs f0, lbl_80368FCC(r0)
    sth r3, 0x15c(r5)
    sth r3, 0x0(r5)
    sth r0, 0x16e(r5)
    stb r0, 0x16d(r5)
    stb r0, 0x16c(r5)
    stfs f0, 0x170(r5)
    stfs f0, 0x174(r5)
    stfs f0, 0x178(r5)
    stw r3, 0x17c(r5)
    L512FC:
    addi r6, r6, 0x1
    bdnz L51280
    li r0, 0x1
    stb r0, lbl_803672BC(r0)
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80051328(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stfd f31, 0x120(r1)
    psq_st f31, 0x128(r1), 0, 0
    stfd f30, 0x110(r1)
    psq_st f30, 0x118(r1), 0, 0
    stw r31, 0x10c(r1)
    stw r30, 0x108(r1)
    lis r5, lbl_8026AA98@ha
    lfs f0, lbl_80368FCC(r0)
    addi r8, r5, lbl_8026AA98@l
    fmr f30, f3
    lwz r7, 0x1c(r8)
    fmr f31, f4
    lwz r6, 0x20(r8)
    fcmpu cr0, f0, f5
    lwz r5, 0x28(r8)
    lwz r0, 0x2c(r8)
    mr r30, r3
    stw r7, 0x2c(r1)
    mr r31, r4
    lwz r10, 0x24(r8)
    lwz r7, 0x30(r8)
    stw r6, 0x30(r1)
    lwz r4, 0x34(r8)
    stw r5, 0x38(r1)
    lwz r3, 0x38(r8)
    stw r0, 0x3c(r1)
    lwz r0, 0x3c(r8)
    stfs f1, 0x2c(r1)
    stfs f2, 0x30(r1)
    lwz r9, 0x2c(r1)
    stfs f1, 0x38(r1)
    lwz r8, 0x30(r1)
    stfs f2, 0x3c(r1)
    lwz r6, 0x38(r1)
    lwz r5, 0x3c(r1)
    stw r10, 0x34(r1)
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r10, 0x10(r1)
    stw r7, 0x40(r1)
    stw r6, 0x14(r1)
    stw r5, 0x18(r1)
    stw r7, 0x1c(r1)
    stw r4, 0x20(r1)
    stw r3, 0x24(r1)
    stw r0, 0x28(r1)
    beq L514C4
    lfs f0, lbl_80368FD8(r0)
    addi r3, r1, 0xa4
    li r4, 0x5a
    fmuls f1, f0, f5
    bl fn_80202300
    clrlwi. r0, r30, 24
    bne L5141C
    addi r4, r1, 0x20
    addi r3, r1, 0xa4
    mr r5, r4
    bl fn_802029C4
    L5141C:
    addi r3, r1, 0x74
    addi r4, r1, 0x14
    addi r5, r1, 0x20
    addi r6, r1, 0x8
    bl fn_802026E4
    lfs f5, lbl_80368FC4(r0)
    fmr f2, f30
    fmr f4, f31
    addi r3, r1, 0x44
    fmr f6, f5
    fmr f7, f5
    fmr f8, f5
    fneg f1, f30
    fneg f3, f31
    bl fn_8020293C
    mr r5, r31
    addi r3, r1, 0x44
    addi r4, r1, 0x74
    bl fn_80202024
    lfs f1, lbl_80368FDC(r0)
    addi r3, r1, 0xd4
    lfs f3, lbl_80368FCC(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0xa4
    addi r4, r1, 0xd4
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80368FC4(r0)
    addi r3, r1, 0xd4
    lfs f3, lbl_80368FCC(r0)
    fmr f2, f1
    bl fn_80202540
    addi r4, r1, 0xa4
    addi r3, r1, 0xd4
    mr r5, r4
    bl fn_80202024
    mr r4, r31
    mr r5, r31
    addi r3, r1, 0xa4
    bl fn_80202024
    b L51510
    L514C4:
    addi r3, r1, 0x74
    addi r4, r1, 0x14
    addi r5, r1, 0x20
    addi r6, r1, 0x8
    bl fn_802026E4
    lfs f5, lbl_80368FC4(r0)
    fmr f2, f30
    fmr f4, f31
    addi r3, r1, 0x44
    fmr f6, f5
    fmr f7, f5
    fmr f8, f5
    fneg f1, f30
    fneg f3, f31
    bl fn_8020293C
    mr r5, r31
    addi r3, r1, 0x44
    addi r4, r1, 0x74
    bl fn_80202024
    L51510:
    psq_l f31, 0x128(r1), 0, 0
    lfd f31, 0x120(r1)
    psq_l f30, 0x118(r1), 0, 0
    lfd f30, 0x110(r1)
    lwz r31, 0x10c(r1)
    lwz r0, 0x134(r1)
    lwz r30, 0x108(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}
