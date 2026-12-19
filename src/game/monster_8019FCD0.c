/* game/monster_8019FCD0.s whole-unit asm->C conversion (predicate campaign).
   18 fn(s): fn_8019FCD0, fn_8019FD40, fn_8019FE2C, fn_8019FE54, fn_8019FEB8, fn_8019FF68, fn_8019FFBC, fn_801A0060, fn_801A0100, fn_801A016C, fn_801A01D8, fn_801A0208, fn_801A0258, fn_801A0298, fn_801A0374, fn_801A0400, fn_801A0434, fn_801A05F4; 639 instructions; 33 local label(s).
   claim: .text       start:0x8019FCD0 end:0x801A06CC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C0C0(...);
extern void fn_8000CAF0(...);
extern void fn_80013864(...);
extern void fn_80016180(...);
extern void fn_800177E0(...);
extern void fn_80017840(...);
extern void fn_800187F0(...);
extern void fn_80018ADC(...);
extern void fn_800193CC(...);
extern void fn_8002297C(...);
extern void fn_8003BE50(...);
extern void fn_80040844(...);
extern void fn_80040DA4(...);
extern void fn_8004496C(...);
extern void fn_80045B9C(...);
extern void fn_80045C68(...);
extern void fn_80048A3C(...);
extern void fn_80048A70(...);
extern void fn_8004E9D8(...);
extern void fn_80050C90(...);
extern void fn_800590D8(...);
extern void fn_800C0658(...);
extern void fn_80105BC0(...);
extern void fn_80127C48(...);
extern void fn_8014C798(...);
extern void fn_8014C7C0(...);
extern void fn_8014CBD8(...);
extern void fn_80183B5C(...);
extern void fn_801A06CC(...);
extern unsigned char lbl_80296F90[];
extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330E90[];
extern char lbl_8036728A;
extern char lbl_80367298;
extern char lbl_8036729C;
extern int lbl_80367110;
extern int lbl_8036AF64;
extern int lbl_8036AF68;
extern int lbl_8036AF6C;
extern float lbl_8036AF80;
extern float lbl_8036AF88;
extern double lbl_8036AF78;

asm void fn_8019FCD0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, 0x4330
    xoris r4, r4, 0x8000
    stw r4, 0xc(r1)
    xoris r5, r5, 0x8000
    mr r4, r3
    lfd f3, lbl_8036AF78(r0)
    stw r7, 0x8(r1)
    li r3, 0x1
    lfd f0, 0x8(r1)
    stw r0, 0x24(r1)
    xoris r0, r6, 0x8000
    fsubs f1, f0, f3
    stw r5, 0x14(r1)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f3
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl fn_80017840
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019FD40(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r7, lbl_80296F90@ha
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r6
    stw r30, 0x38(r1)
    mr r30, r5
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    mr r28, r3
    addi r3, r7, lbl_80296F90@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L9FD88
    lwz r0, 0x3c(r3)
    b L9FD8C
    L9FD88:
    li r0, 0x1
    L9FD8C:
    lis r7, 0x4330
    xoris r0, r0, 0x8000
    xoris r6, r29, 0x8000
    xoris r5, r30, 0x8000
    stw r0, 0xc(r1)
    xoris r0, r31, 0x8000
    lfd f5, lbl_8036AF78(r0)
    mr r4, r28
    stw r7, 0x8(r1)
    li r3, 0x0
    lfs f4, lbl_8036AF80(r0)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f6, f0, f5
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f0, f0, f5
    stw r7, 0x18(r1)
    lfd f1, 0x18(r1)
    fdivs f3, f0, f6
    stw r0, 0x24(r1)
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f1, f5
    fsubs f0, f0, f5
    fadds f1, f4, f3
    fdivs f2, f2, f6
    fdivs f3, f0, f6
    fadds f2, f4, f2
    bl fn_80017840
    lwz r0, 0x44(r1)
    li r3, 0x1
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019FE2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C0658
    bl fn_800177E0
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FE54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330E90@ha
    stw r0, 0x14(r1)
    lbz r0, lbl_80330E90@l(r3)
    cmplwi r0, 0x0
    beq L9FEA4
    bl fn_80018ADC
    cmplwi r3, 0x0
    beq L9FEA4
    lis r4, lbl_80330E90@ha
    addi r4, r4, lbl_80330E90@l
    lfs f0, 0x4(r4)
    stfs f0, 0x4(r3)
    stfs f0, 0x10(r3)
    lfs f0, 0x8(r4)
    stfs f0, 0x8(r3)
    stfs f0, 0x14(r3)
    lfs f1, 0xc(r4)
    bl fn_800193CC
    L9FEA4:
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FEB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9FF18
    lis r3, lbl_80330E90@ha
    lbz r0, lbl_80330E90@l(r3)
    cmplwi r0, 0x0
    beq L9FF54
    bl fn_80018ADC
    cmplwi r3, 0x0
    beq L9FF54
    lis r4, lbl_80330E90@ha
    addi r4, r4, lbl_80330E90@l
    lfs f0, 0x4(r4)
    stfs f0, 0x4(r3)
    stfs f0, 0x10(r3)
    lfs f0, 0x8(r4)
    stfs f0, 0x8(r3)
    stfs f0, 0x14(r3)
    lfs f1, 0xc(r4)
    bl fn_800193CC
    b L9FF54
    L9FF18:
    lis r3, lbl_80330E90@ha
    lbz r0, lbl_80330E90@l(r3)
    cmplwi r0, 0x0
    beq L9FF54
    bl fn_80018ADC
    cmplwi r3, 0x0
    beq L9FF54
    lis r4, lbl_80330E90@ha
    addi r4, r4, lbl_80330E90@l
    lfs f0, 0x4(r4)
    stfs f0, 0x4(r3)
    lfs f0, 0x8(r4)
    stfs f0, 0x8(r3)
    lfs f0, 0xc(r4)
    stfs f0, 0xc(r3)
    L9FF54:
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FF68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80018ADC
    cmplwi r3, 0x0
    beq L9FFA8
    lis r4, lbl_80330E90@ha
    lfs f0, 0x4(r3)
    addi r4, r4, lbl_80330E90@l
    li r0, 0x1
    stfs f0, 0x4(r4)
    lfs f0, 0x8(r3)
    stfs f0, 0x8(r4)
    lfs f0, 0xc(r3)
    stfs f0, 0xc(r4)
    stb r0, 0x0(r4)
    L9FFA8:
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FFBC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    bl fn_80018ADC
    lis r5, 0x4330
    xoris r0, r29, 0x8000
    stw r0, 0xc(r1)
    xoris r4, r30, 0x8000
    xoris r0, r31, 0x8000
    lfd f3, lbl_8036AF78(r0)
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f2, f0, f3
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f2, 0x4(r3)
    fsubs f1, f0, f3
    stfs f2, 0x10(r3)
    stfs f1, 0x8(r3)
    stw r0, 0x1c(r1)
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stfs f1, 0x14(r3)
    fsubs f1, f0, f3
    bl fn_800193CC
    bl fn_800187F0
    lwz r0, 0x34(r1)
    li r3, 0x1
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A0060(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    bl fn_80018ADC
    lis r5, 0x4330
    xoris r0, r29, 0x8000
    stw r0, 0xc(r1)
    xoris r4, r30, 0x8000
    xoris r0, r31, 0x8000
    lfd f4, lbl_8036AF78(r0)
    stw r5, 0x8(r1)
    lfs f0, lbl_8036AF88(r0)
    lfd f1, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f3, f1, f4
    stw r5, 0x10(r1)
    lfd f1, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f1, f4
    stw r5, 0x18(r1)
    lfd f1, 0x18(r1)
    stfs f3, 0x4(r3)
    fsubs f1, f1, f4
    stfs f2, 0x8(r3)
    stfs f1, 0xc(r3)
    stfs f0, 0x70(r3)
    li r3, 0x1
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A0100(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r6, lbl_80367298
    stw r0, 0x14(r1)
    lwz r0, lbl_8036AF6C(r0)
    stw r0, 0xc(r1)
    stb r3, 0xc(r1)
    stb r4, 0xd(r1)
    stb r5, 0xe(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    lbz r5, 0x8(r1)
    lbz r4, 0x9(r1)
    lbz r3, 0xa(r1)
    lbz r0, 0xb(r1)
    stb r5, lbl_80367298(r0)
    stb r4, 0x1(r6)
    stb r3, 0x2(r6)
    stb r0, 0x3(r6)
    bl fn_80040844
    bl fn_80045C68
    bl fn_80013864
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A016C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r6, lbl_8036729C
    stw r0, 0x14(r1)
    lwz r0, lbl_8036AF68(r0)
    stw r0, 0xc(r1)
    stb r3, 0xc(r1)
    stb r4, 0xd(r1)
    stb r5, 0xe(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    lbz r5, 0x8(r1)
    lbz r4, 0x9(r1)
    lbz r3, 0xa(r1)
    lbz r0, 0xb(r1)
    stb r5, lbl_8036729C(r0)
    stb r4, 0x1(r6)
    stb r3, 0x2(r6)
    stb r0, 0x3(r6)
    bl fn_80040844
    bl fn_80045C68
    bl fn_80013864
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A01D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stb r3, lbl_8036728A(r0)
    bl fn_80040844
    bl fn_80040DA4
    bl fn_80013864
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0208(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_8036AF64(r0)
    stw r0, 0x8(r1)
    stb r6, 0x8(r1)
    addi r6, r1, 0xc
    stb r7, 0x9(r1)
    stb r8, 0xa(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    bl fn_80048A3C
    bl fn_80040844
    bl fn_80045B9C
    bl fn_80013864
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0258(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80048A70
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    bl fn_80040844
    bl fn_80040DA4
    bl fn_80016180
    bl fn_80013864
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0298(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80296F90@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80296F90@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LA02C4
    b LA0310
    LA02C4:
    bl fn_800C0658
    lis r5, lbl_80296F90@ha
    mr r4, r3
    addi r3, r5, lbl_80296F90@l
    bl fn_8000CAF0
    li r6, 0x1
    lis r4, lbl_80330708@ha
    stb r6, 0x30(r3)
    li r5, 0x0
    addi r4, r4, lbl_80330708@l
    stb r5, 0x31(r3)
    stb r5, 0x32(r3)
    sth r5, 0x34(r3)
    lbz r0, 0xa0(r4)
    stb r0, 0x33(r3)
    stb r6, 0x36(r3)
    stw r6, 0x3c(r3)
    stb r5, 0x37(r3)
    stb r5, 0x38(r3)
    LA0310:
    cmpwi r31, 0x0
    beq LA033C
    li r0, 0x1
    stb r0, 0x36(r3)
    lwz r0, lbl_80367110(r0)
    rlwinm r0, r0, 0, 20, 18
    stw r0, lbl_80367110(r0)
    bl fn_80040844
    li r4, 0x1
    bl fn_8004496C
    b LA035C
    LA033C:
    li r0, 0x0
    stb r0, 0x36(r3)
    lwz r0, lbl_80367110(r0)
    ori r0, r0, 0x1000
    stw r0, lbl_80367110(r0)
    bl fn_80040844
    li r4, 0x0
    bl fn_8004496C
    LA035C:
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0374(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    li r4, 0x0
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80330708@l
    bl fn_8014C7C0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014C798
    lis r3, lbl_80330708@ha
    lis r4, 0x4330
    addi r3, r3, lbl_80330708@l
    stw r4, 0x8(r1)
    lbz r5, 0x52(r3)
    lbz r0, 0x53(r3)
    extsb r5, r5
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_8036AF78(r0)
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    bl fn_800187F0
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A0400(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80330708@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80330708@l
    bl fn_8014C7C0
    bl fn_80013864
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0434(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq LA04EC
    clrlwi. r3, r3, 24
    beq LA0478
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LA047C
    LA0478:
    li r31, 0x0
    LA047C:
    cmplwi r31, 0x0
    beq LA04E4
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    beq LA04E4
    clrlwi. r0, r30, 24
    beq LA04AC
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne LA04E4
    LA04AC:
    clrlwi. r0, r30, 24
    bne LA04C8
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LA04E4
    LA04C8:
    mr r3, r31
    bl fn_8003BE50
    mr r3, r31
    li r4, 0x0
    bl fn_8004E9D8
    mr r3, r31
    bl fn_80050C90
    LA04E4:
    li r3, 0x0
    b LA05DC
    LA04EC:
    clrlwi. r3, r3, 24
    beq LA050C
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LA0510
    LA050C:
    li r31, 0x0
    LA0510:
    cmplwi r31, 0x0
    beq LA0524
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LA052C
    LA0524:
    li r3, 0x0
    b LA05DC
    LA052C:
    clrlwi. r0, r30, 24
    beq LA0550
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LA0550
    li r3, 0x0
    b LA05DC
    LA0550:
    clrlwi. r0, r30, 24
    bne LA0574
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne LA0574
    li r3, 0x0
    b LA05DC
    LA0574:
    lis r3, lbl_80296FA8@ha
    addi r3, r3, lbl_80296FA8@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LA058C
    b LA05AC
    LA058C:
    bl fn_80127C48
    cmplwi r3, 0x0
    bne LA059C
    bl fn_800C0658
    LA059C:
    lis r5, lbl_80296FA8@ha
    mr r4, r3
    addi r3, r5, lbl_80296FA8@l
    bl fn_8000CAF0
    LA05AC:
    lis r5, fn_801A06CC@ha
    mr r4, r31
    addi r0, r5, fn_801A06CC@l
    mr r6, r3
    mr r3, r0
    li r5, 0x1
    bl fn_800590D8
    mr r0, r3
    mr r3, r31
    mr r4, r0
    bl fn_80183B5C
    li r3, 0x1
    LA05DC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A05F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    beq LA062C
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LA0630
    LA062C:
    li r31, 0x0
    LA0630:
    cmplwi r31, 0x0
    beq LA0644
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LA064C
    LA0644:
    li r3, 0x0
    b LA06B4
    LA064C:
    clrlwi. r0, r30, 24
    beq LA0670
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LA0670
    li r3, 0x0
    b LA06B4
    LA0670:
    clrlwi. r0, r30, 24
    bne LA0694
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne LA0694
    li r3, 0x0
    b LA06B4
    LA0694:
    mr r3, r31
    bl fn_8003BE50
    mr r3, r31
    li r4, 0x0
    bl fn_8004E9D8
    mr r3, r31
    bl fn_80050C90
    li r3, 0x1
    LA06B4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
