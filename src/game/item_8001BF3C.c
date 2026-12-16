/* game/item_8001BF3C.s whole-unit conversion (FIED-22-Q116 lane,
   COORDINATION row FIED-22-Q116). Every fn is a nofralloc register-asm
   function (ptmf.c row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-
   function bodies, so scheduling/register-allocation products match by
   construction. Census: 24 fns, .text 0x8001BFB8-0x8001D018
   1048 instructions. The unit is dance-bearing (fn_8001C284:
   6 xoris 0x8000 / 4 lis 0x4330 stack-packs /
   16 fsubs / 8 bias lfd reads lbl_80368D68 x4 lbl_80368D70 x4 / 2 lfs lbl_80368D5C/D60 / 1 fctiwz) but every dance site is a register op and transcribes verbatim; the bias/constant reads spell named-external width-typed scalars from the tree-owned sdata2 words in data_80368C88.c (strtold.c row 2287 recipe; Q55/Q56 lfd@sda21 dissolution), so standing order 22 does not fire (Q4/Q8/Q48-Q68 precedent chain) and this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant. All 33 sda21 sites go named-external scalars typed from symbols.txt: the lbl_80367220 lbz/stb bytes typed char (Q59/Q75 byte->char), the lbl_80367228/22C/230 stw/lwz words typed int, the 3 li lbl_80367228@sda21 immediates spell la rX, lbl (row 2185 / btlanm_80047B00.c q68 precedent), the 2 lfs floats and 8 lfd doubles typed float/double. The 43 far-global lis@ha/addi@l pairs (lbl_803206EC x14/lbl_802CA4FC x12/lbl_80268820 x17) and the jumptable_802842F4 pair keep their relocs verbatim on unsigned char[] array externs (rows 2185/2198; the jumptable is tree-owned in data_802832E0_head2.s, q68/gutil precedent). The 4 mtctr sites are the 3 mtctr r12/bctrl v-calls (fn_8001C7F0/C878/C914) plus the fn_8001CC48 jumptable dispatch (lwzx + mtctr r0 + bctr, row 2236 precedent); all transcribe free. The 40 bl sites (14 distinct fn_ targets + strcpy/strcat/strcmp) read extern void decls. The lone bltlr (0x8001CE6C) and the addis/subi immediate pair (0x8001CAA4/8) transcribe verbatim. Zero b-to-next filler branches (row 2334/2338 census), zero psq, zero crset/crclr, zero lwzu, zero in-unit branch targets.*/

extern void fn_8000D354(...);
extern void fn_80019E24(...);
extern void fn_800C2ACC(...);
extern void fn_800C2BA8(...);
extern void fn_800C2C84(...);
extern void fn_800C2D60(...);
extern void fn_800C30CC(...);
extern void fn_800C30DC(...);
extern void fn_800C3220(...);
extern void fn_800C3260(...);
extern void fn_800C428C(...);
extern void fn_8017A574(...);
extern void fn_8017A5C4(...);
extern void fn_8017A9B0(...);
extern void strcat(...);
extern void strcmp(...);
extern void strcpy(...);

extern unsigned char jumptable_802842F4[];
extern unsigned char lbl_80268820[];
extern unsigned char lbl_802CA4FC[];
extern unsigned char lbl_803206EC[];
extern char lbl_80367220;
extern int lbl_80367228;
extern int lbl_8036722C;
extern int lbl_80367230;
extern float lbl_80368D5C;
extern float lbl_80368D60;
extern double lbl_80368D68;
extern double lbl_80368D70;


asm void fn_8001BFB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x5(r3)
    clrlwi. r4, r0, 26
    bne L1BFD8
    li r0, 0x0
    b L1BFE8
    L1BFD8:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2ACC
    extsb r0, r3
    L1BFE8:
    extsb r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001BFFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x5(r3)
    clrlwi. r4, r0, 26
    bne L1C01C
    li r0, 0x0
    b L1C02C
    L1C01C:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2BA8
    extsb r0, r3
    L1C02C:
    extsb r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C040(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x5(r3)
    clrlwi. r4, r0, 26
    bne L1C060
    li r0, 0x0
    b L1C070
    L1C060:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2C84
    extsb r0, r3
    L1C070:
    extsb r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C084(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x5(r3)
    clrlwi. r4, r0, 26
    bne L1C0A4
    li r0, 0x0
    b L1C0B4
    L1C0A4:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2D60
    extsb r0, r3
    L1C0B4:
    extsb r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C0C8(...) {
    nofralloc
    lbz r0, lbl_80367220(r0)
    extsb. r0, r0
    bne L1C0E8
    li r4, 0x0
    li r0, 0x1
    stw r4, lbl_8036722C(r0)
    stw r4, lbl_80367228(r0)
    stb r0, lbl_80367220(r0)
    L1C0E8:
    lwz r7, 0x0(r3)
    cmplwi r7, 0x0
    beq L1C0FC
    addi r4, r7, 0x38
    b L1C100
    L1C0FC:
    la r4, lbl_80367228
    L1C100:
    lwz r0, 0x0(r4)
    li r5, 0x0
    lwz r6, 0x4(r4)
    li r4, 0x318
    and r0, r0, r5
    and r4, r6, r4
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L1C130
    li r3, 0x0
    blr
    L1C130:
    cmplwi r7, 0x0
    lbz r3, 0x4(r3)
    beq L1C140
    lbz r5, 0x18(r7)
    L1C140:
    clrlwi r0, r5, 24
    cmplw r3, r0
    bne L1C154
    li r3, 0x0
    blr
    L1C154:
    li r3, 0x1
    blr
}

asm void fn_8001C15C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r31
    bl fn_8017A9B0
    clrlwi. r3, r3, 16
    bne L1C1F0
    lwz r4, 0x4(r31)
    li r3, 0x0
    addi r0, r4, 0x2
    stw r0, 0x4(r31)
    lbz r0, 0x5(r30)
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r30)
    stw r3, 0x0(r30)
    stb r3, 0x4(r30)
    lbz r0, 0x5(r30)
    rlwimi r0, r3, 7, 24, 24
    stb r0, 0x5(r30)
    lbz r0, 0x5(r30)
    rlwimi r0, r3, 6, 25, 25
    stb r0, 0x5(r30)
    lbz r0, 0x5(r30)
    clrlwi. r4, r0, 26
    beq L1C204
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r30)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r30)
    b L1C204
    L1C1F0:
    bl fn_80019E24
    stw r3, 0x0(r30)
    mr r3, r31
    bl fn_8017A9B0
    sth r3, 0x4(r30)
    L1C204:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C21C(...) {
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
    bne L1C254
    mr r3, r31
    li r4, 0x0
    bl fn_8017A574
    b L1C26C
    L1C254:
    lhz r4, 0xe(r3)
    mr r3, r31
    bl fn_8017A5C4
    lhz r4, 0x4(r30)
    mr r3, r31
    bl fn_8017A5C4
    L1C26C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C284(...) {
    nofralloc
    extsb r10, r5
    extsb r12, r6
    extsb r0, r7
    extsb r11, r8
    or r9, r10, r12
    stwu r1, -0x30(r1)
    or r9, r0, r9
    lfs f0, lbl_80368D5C(r0)
    or. r9, r11, r9
    bne L1C2B4
    li r3, 0x0
    b L1C4F4
    L1C2B4:
    extsb. r5, r5
    beq L1C338
    lbz r9, 0x19(r3)
    lis r11, 0x4330
    lhz r5, 0x10(r3)
    xoris r10, r10, 0x8000
    stw r9, 0xc(r1)
    clrlwi r9, r4, 24
    lfd f5, lbl_80368D68(r0)
    stw r11, 0x8(r1)
    lfd f4, lbl_80368D70(r0)
    lfd f1, 0x8(r1)
    stw r5, 0x24(r1)
    fsubs f7, f1, f5
    stw r11, 0x20(r1)
    lfd f1, 0x20(r1)
    fmuls f6, f7, f7
    stw r10, 0x14(r1)
    fsubs f1, f1, f5
    stw r11, 0x10(r1)
    lfd f3, 0x10(r1)
    fdivs f1, f1, f6
    stw r9, 0x1c(r1)
    stw r11, 0x18(r1)
    lfd f2, 0x18(r1)
    fsubs f4, f3, f4
    fsubs f3, f2, f5
    fadds f2, f7, f4
    fmsubs f2, f2, f2, f6
    fabs f2, f2
    frsp f2, f2
    fmuls f1, f2, f1
    fmadds f0, f3, f1, f0
    L1C338:
    extsb. r5, r6
    beq L1C3C0
    lbz r6, 0x1a(r3)
    lis r10, 0x4330
    lhz r5, 0x10(r3)
    mulli r9, r12, 0x5
    stw r6, 0x24(r1)
    clrlwi r6, r4, 24
    lfd f5, lbl_80368D68(r0)
    stw r10, 0x20(r1)
    xoris r9, r9, 0x8000
    lfd f4, lbl_80368D70(r0)
    lfd f1, 0x20(r1)
    stw r5, 0xc(r1)
    fsubs f7, f1, f5
    stw r10, 0x8(r1)
    lfd f1, 0x8(r1)
    fmuls f6, f7, f7
    stw r9, 0x1c(r1)
    fsubs f1, f1, f5
    stw r10, 0x18(r1)
    lfd f3, 0x18(r1)
    fdivs f1, f1, f6
    stw r6, 0x14(r1)
    stw r10, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f4, f3, f4
    fsubs f3, f2, f5
    fadds f2, f7, f4
    fmsubs f2, f2, f2, f6
    fabs f2, f2
    frsp f2, f2
    fmuls f1, f2, f1
    fmadds f0, f3, f1, f0
    L1C3C0:
    extsb. r5, r7
    beq L1C450
    lbz r9, 0x1c(r3)
    lis r7, 0x4330
    lhz r5, 0x10(r3)
    mulli r6, r0, 0x3
    addi r9, r9, 0xa
    stw r7, 0x20(r1)
    clrlwi r0, r4, 24
    lfd f5, lbl_80368D70(r0)
    xoris r9, r9, 0x8000
    stw r9, 0x24(r1)
    xoris r6, r6, 0x8000
    lfd f3, lbl_80368D68(r0)
    lfd f1, 0x20(r1)
    stw r5, 0xc(r1)
    fsubs f7, f1, f5
    stw r7, 0x8(r1)
    lfd f1, 0x8(r1)
    fmuls f6, f7, f7
    stw r6, 0x1c(r1)
    fsubs f1, f1, f3
    stw r7, 0x18(r1)
    lfd f4, 0x18(r1)
    fdivs f1, f1, f6
    stw r0, 0x14(r1)
    stw r7, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f4, f4, f5
    fsubs f3, f2, f3
    fadds f2, f7, f4
    fmsubs f2, f2, f2, f6
    fabs f2, f2
    frsp f2, f2
    fmuls f1, f2, f1
    fmadds f0, f3, f1, f0
    L1C450:
    extsb. r0, r8
    beq L1C4E0
    lbz r7, 0x1b(r3)
    lis r6, 0x4330
    lhz r0, 0x10(r3)
    extsb r5, r8
    subfic r7, r7, 0x17
    clrlwi r3, r4, 24
    xoris r7, r7, 0x8000
    xoris r4, r5, 0x8000
    stw r7, 0x24(r1)
    lfd f5, lbl_80368D70(r0)
    stw r6, 0x20(r1)
    lfd f3, lbl_80368D68(r0)
    lfd f1, 0x20(r1)
    stw r0, 0xc(r1)
    fsubs f7, f1, f5
    stw r6, 0x8(r1)
    lfd f1, 0x8(r1)
    fmuls f6, f7, f7
    stw r4, 0x1c(r1)
    fsubs f1, f1, f3
    stw r6, 0x18(r1)
    lfd f4, 0x18(r1)
    fdivs f1, f1, f6
    stw r3, 0x14(r1)
    stw r6, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f4, f4, f5
    fsubs f3, f2, f3
    fadds f2, f7, f4
    fmsubs f2, f2, f2, f6
    fabs f2, f2
    frsp f2, f2
    fmuls f1, f2, f1
    fmadds f0, f3, f1, f0
    L1C4E0:
    lfs f1, lbl_80368D60(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r3, 0x24(r1)
    L1C4F4:
    addi r1, r1, 0x30
    blr
}

asm void fn_8001C4FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r4
    stw r30, 0x8(r1)
    beq L1C5DC
    lwz r0, 0x0(r4)
    stw r0, 0x0(r31)
    lbz r0, 0x4(r4)
    stb r0, 0x4(r31)
    lbz r3, 0x5(r4)
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 0, 24, 24
    stb r0, 0x5(r31)
    lbz r3, 0x5(r4)
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 0, 25, 25
    stb r0, 0x5(r31)
    lbz r0, 0x5(r4)
    clrlwi. r4, r0, 26
    beq L1C5B4
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C30CC
    lbz r0, 0x5(r31)
    mr r30, r3
    clrlwi. r0, r0, 26
    bne L1C58C
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3260
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1C58C:
    lbz r0, 0x5(r31)
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    mr r5, r30
    clrlwi r4, r0, 26
    bl fn_800C30DC
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    b L1C5DC
    L1C5B4:
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    beq L1C5DC
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r31)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1C5DC:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C5F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L1C674
    li r3, 0x0
    stw r3, 0x0(r30)
    stb r3, 0x4(r30)
    lbz r0, 0x5(r30)
    rlwimi r0, r3, 7, 24, 24
    stb r0, 0x5(r30)
    lbz r0, 0x5(r30)
    rlwimi r0, r3, 6, 25, 25
    stb r0, 0x5(r30)
    lbz r0, 0x5(r30)
    clrlwi. r4, r0, 26
    beq L1C664
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r30)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r30)
    L1C664:
    extsh. r0, r31
    ble L1C674
    mr r3, r30
    bl fn_800C428C
    L1C674:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C690(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    lwz r6, 0x0(r4)
    stw r0, 0x14(r1)
    lbz r0, 0x5(r4)
    stw r31, 0xc(r1)
    mr r31, r3
    clrlwi. r7, r0, 26
    stw r30, 0x8(r1)
    lbz r3, 0x5(r3)
    rlwimi r3, r5, 0, 26, 31
    extrwi r5, r0, 1, 24
    stb r3, 0x5(r31)
    extrwi r3, r0, 1, 25
    lbz r0, 0x4(r4)
    stw r6, 0x0(r31)
    stb r0, 0x4(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r5, 7, 24, 24
    stb r0, 0x5(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 6, 25, 25
    stb r0, 0x5(r31)
    beq L1C750
    lis r3, lbl_803206EC@ha
    mr r4, r7
    addi r3, r3, lbl_803206EC@l
    bl fn_800C30CC
    lbz r0, 0x5(r31)
    mr r30, r3
    clrlwi. r0, r0, 26
    bne L1C72C
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3260
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1C72C:
    lbz r0, 0x5(r31)
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    mr r5, r30
    clrlwi r4, r0, 26
    bl fn_800C30DC
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1C750:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C76C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    stw r3, 0x0(r31)
    stb r3, 0x4(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 7, 24, 24
    stb r0, 0x5(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 6, 25, 25
    stb r0, 0x5(r31)
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    beq L1C7D8
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r31)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1C7D8:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C7F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    lwz r0, lbl_80367230(r0)
    cmplw r0, r4
    beq L1C83C
    stw r4, lbl_80367230(r0)
    lis r3, lbl_802CA4FC@ha
    addi r3, r3, lbl_802CA4FC@l
    lwz r4, 0x0(r4)
    bl strcpy
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4FC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4FC@l
    addi r4, r4, 0x3c
    bl strcat
    L1C83C:
    lis r3, lbl_802CA4FC@ha
    addi r3, r3, lbl_802CA4FC@l
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L1C854
    li r3, 0x0
    L1C854:
    lwz r12, 0xc(r3)
    mr r3, r31
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C878(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    lwz r0, lbl_80367230(r0)
    cmplw r0, r4
    beq L1C8C4
    stw r4, lbl_80367230(r0)
    lis r3, lbl_802CA4FC@ha
    addi r3, r3, lbl_802CA4FC@l
    lwz r4, 0x0(r4)
    bl strcpy
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4FC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4FC@l
    addi r4, r4, 0x3c
    bl strcat
    L1C8C4:
    lis r3, lbl_802CA4FC@ha
    addi r3, r3, lbl_802CA4FC@l
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L1C8DC
    li r3, 0x0
    L1C8DC:
    lwz r12, 0x8(r3)
    cmplwi r12, 0x0
    beq L1C8FC
    mr r3, r31
    mtctr r12
    bctrl
    li r3, 0x1
    b L1C900
    L1C8FC:
    li r3, 0x0
    L1C900:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C914(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r0, lbl_80367230(r0)
    cmplw r0, r31
    beq L1C968
    stw r31, lbl_80367230(r0)
    lis r3, lbl_802CA4FC@ha
    addi r3, r3, lbl_802CA4FC@l
    lwz r4, 0x0(r31)
    bl strcpy
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4FC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4FC@l
    addi r4, r4, 0x3c
    bl strcat
    L1C968:
    lis r3, lbl_802CA4FC@ha
    addi r3, r3, lbl_802CA4FC@l
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L1C980
    li r3, 0x0
    L1C980:
    cmplwi r3, 0x0
    bne L1C990
    li r3, 0x0
    b L1C9A4
    L1C990:
    lwz r12, 0x0(r3)
    mr r3, r30
    mr r4, r31
    mtctr r12
    bctrl
    L1C9A4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001C9BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80367230(r0)
    cmplw r0, r3
    beq L1CA04
    stw r3, lbl_80367230(r0)
    lis r4, lbl_802CA4FC@ha
    addi r0, r4, lbl_802CA4FC@l
    lwz r4, 0x0(r3)
    mr r3, r0
    bl strcpy
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4FC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4FC@l
    addi r4, r4, 0x3c
    bl strcat
    L1CA04:
    lis r3, lbl_802CA4FC@ha
    addi r3, r3, lbl_802CA4FC@l
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L1CA1C
    li r3, 0x0
    L1CA1C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001CA2C(...) {
    nofralloc
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L1CA40
    li r3, 0x0
    blr
    L1CA40:
    lbz r0, lbl_80367220(r0)
    li r4, 0x0
    extsb. r0, r0
    bne L1CA64
    li r5, 0x0
    li r0, 0x1
    stw r5, lbl_8036722C(r0)
    stw r5, lbl_80367228(r0)
    stb r0, lbl_80367220(r0)
    L1CA64:
    lwz r6, 0x0(r3)
    cmplwi r6, 0x0
    beq L1CA78
    addi r5, r6, 0x38
    b L1CA7C
    L1CA78:
    la r5, lbl_80367228
    L1CA7C:
    lwz r8, 0x4(r5)
    lis r5, 0x7ff8
    li r7, 0x0
    li r0, 0x300
    and r5, r8, r5
    and r0, r7, r0
    xor r5, r5, r7
    xor r0, r0, r7
    or. r0, r5, r0
    beq L1CAAC
    addis r4, r4, 0x1
    subi r4, r4, 0x3cb0
    L1CAAC:
    cmplwi r6, 0x0
    li r5, 0x0
    beq L1CABC
    lhz r5, 0x10(r6)
    L1CABC:
    lbz r3, 0x4(r3)
    rlwinm. r0, r8, 0, 29, 29
    mullw r0, r5, r3
    clrlwi r0, r0, 16
    add r4, r4, r0
    beq L1CAD8
    addi r4, r4, 0x2710
    L1CAD8:
    rlwinm. r0, r8, 0, 27, 27
    beq L1CAE4
    addi r4, r4, 0x2710
    L1CAE4:
    rlwinm. r0, r8, 0, 28, 28
    beq L1CAF0
    addi r4, r4, 0x2710
    L1CAF0:
    rlwinm. r0, r8, 0, 26, 26
    beq L1CAFC
    addi r4, r4, 0x7d0
    L1CAFC:
    rlwinm. r0, r8, 0, 24, 24
    beq L1CB08
    addi r4, r4, 0x7d0
    L1CB08:
    li r5, 0x0
    li r0, 0x10
    and r3, r8, r5
    and r0, r7, r0
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L1CB2C
    addi r4, r4, 0x7d0
    L1CB2C:
    rlwinm. r0, r8, 0, 25, 25
    beq L1CB38
    addi r4, r4, 0x7d0
    L1CB38:
    rlwinm. r0, r8, 0, 21, 21
    beq L1CB44
    addi r4, r4, 0x7d0
    L1CB44:
    rlwinm. r0, r8, 0, 20, 20
    beq L1CB50
    addi r4, r4, 0x3e8
    L1CB50:
    rlwinm. r0, r8, 0, 17, 17
    beq L1CB5C
    addi r4, r4, 0x3e8
    L1CB5C:
    mr r3, r4
    blr
}

asm void fn_8001CB64(...) {
    nofralloc
    lbz r0, lbl_80367220(r0)
    extsb. r0, r0
    bne L1CB84
    li r4, 0x0
    li r0, 0x1
    stw r4, lbl_8036722C(r0)
    stw r4, lbl_80367228(r0)
    stb r0, lbl_80367220(r0)
    L1CB84:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L1CB98
    addi r3, r3, 0x38
    blr
    L1CB98:
    la r3, lbl_80367228
    blr
}

asm void fn_8001CBA0(...) {
    nofralloc
    lbz r0, 0x0(r3)
    cmplwi r0, 0xfb
    blt L1CBB4
    li r3, 0x0
    blr
    L1CBB4:
    lbz r0, 0x1(r3)
    cmplwi r0, 0xfb
    blt L1CBC8
    li r3, 0x1
    blr
    L1CBC8:
    lbz r0, 0x2(r3)
    cmplwi r0, 0xfb
    blt L1CBDC
    li r3, 0x2
    blr
    L1CBDC:
    lbz r0, 0x3(r3)
    cmplwi r0, 0xfb
    blt L1CBF0
    li r3, 0x3
    blr
    L1CBF0:
    lbz r0, 0x4(r3)
    cmplwi r0, 0xfb
    blt L1CC04
    li r3, 0x4
    blr
    L1CC04:
    lbz r0, 0x5(r3)
    cmplwi r0, 0xfb
    blt L1CC18
    li r3, 0x5
    blr
    L1CC18:
    lbz r0, 0x6(r3)
    cmplwi r0, 0xfb
    blt L1CC2C
    li r3, 0x6
    blr
    L1CC2C:
    lbz r0, 0x7(r3)
    cmplwi r0, 0xfb
    blt L1CC40
    li r3, 0x7
    blr
    L1CC40:
    li r3, -0x1
    blr
}

asm void fn_8001CC48(...) {
    nofralloc
    li r6, 0x0
    L1CC4C:
    lbzx r0, r4, r6
    extsb r5, r0
    subi r0, r5, 0x2a
    cmplwi r0, 0x29
    bgt L1CCD4
    lis r5, jumptable_802842F4@ha
    slwi r0, r0, 2
    addi r5, r5, jumptable_802842F4@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    li r0, 0xfb
    stbx r0, r3, r6
    b L1CCD4
    li r0, 0xb5
    stbx r0, r3, r6
    b L1CCD4
    li r0, 0x79
    stbx r0, r3, r6
    b L1CCD4
    li r0, 0x47
    stbx r0, r3, r6
    b L1CCD4
    li r0, 0x1f
    stbx r0, r3, r6
    b L1CCD4
    li r0, 0x1
    stbx r0, r3, r6
    b L1CCD4
    li r0, 0x0
    stbx r0, r3, r6
    b L1CCD4
    li r0, 0x0
    stbx r0, r3, r6
    L1CCD4:
    addi r6, r6, 0x1
    cmpwi r6, 0x8
    blt L1CC4C
    blr
}

asm void fn_8001CCE4(...) {
    nofralloc
    clrlwi r0, r3, 24
    cmplwi r0, 0xfb
    blt L1CCF8
    li r0, 0xfb
    b L1CD4C
    L1CCF8:
    cmplwi r0, 0xb5
    blt L1CD08
    li r0, 0xb5
    b L1CD4C
    L1CD08:
    cmplwi r0, 0x79
    blt L1CD18
    li r0, 0x79
    b L1CD4C
    L1CD18:
    cmplwi r0, 0x47
    blt L1CD28
    li r0, 0x47
    b L1CD4C
    L1CD28:
    cmplwi r0, 0x1f
    blt L1CD38
    li r0, 0x1f
    b L1CD4C
    L1CD38:
    cmplwi r0, 0x1
    blt L1CD48
    li r0, 0x1
    b L1CD4C
    L1CD48:
    li r0, 0x0
    L1CD4C:
    clrlwi r0, r0, 24
    cmpwi r0, 0x47
    beq L1CDC4
    bge L1CD80
    cmpwi r0, 0x1
    beq L1CDB4
    bge L1CD74
    cmpwi r0, 0x0
    bge L1CDA4
    b L1CDDC
    L1CD74:
    cmpwi r0, 0x1f
    beq L1CDBC
    b L1CDDC
    L1CD80:
    cmpwi r0, 0xb5
    beq L1CDD4
    bge L1CD98
    cmpwi r0, 0x79
    beq L1CDCC
    b L1CDDC
    L1CD98:
    cmpwi r0, 0xfb
    beq L1CDAC
    b L1CDDC
    L1CDA4:
    li r3, 0x0
    blr
    L1CDAC:
    li r3, 0xfb
    blr
    L1CDB4:
    li r3, 0x1f
    blr
    L1CDBC:
    li r3, 0x47
    blr
    L1CDC4:
    li r3, 0x79
    blr
    L1CDCC:
    li r3, 0xb5
    blr
    L1CDD4:
    li r3, 0xfb
    blr
    L1CDDC:
    li r3, 0x0
    blr
}

asm void fn_8001CDE4(...) {
    nofralloc
    clrlwi r0, r3, 24
    cmplwi r0, 0xfb
    blt L1CE00
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x41
    blr
    L1CE00:
    cmplwi r0, 0xb5
    blt L1CE18
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x6
    blr
    L1CE18:
    cmplwi r0, 0x79
    blt L1CE30
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x4
    blr
    L1CE30:
    cmplwi r0, 0x47
    blt L1CE48
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x2
    blr
    L1CE48:
    cmplwi r0, 0x1f
    blt L1CE60
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x43
    blr
    L1CE60:
    cmplwi r0, 0x1
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    bltlr
    addi r3, r3, 0x45
    blr
}

asm void fn_8001CE78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    bne L1CE98
    li r3, 0x0
    b L1CF94
    L1CE98:
    lis r4, lbl_80268820@ha
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x41
    bl strcmp
    cmpwi r3, 0x0
    bne L1CEB8
    li r3, 0xfb
    b L1CF94
    L1CEB8:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x6
    bl strcmp
    cmpwi r3, 0x0
    bne L1CEDC
    li r3, 0xb5
    b L1CF94
    L1CEDC:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x4
    bl strcmp
    cmpwi r3, 0x0
    bne L1CF00
    li r3, 0x79
    b L1CF94
    L1CF00:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x2
    bl strcmp
    cmpwi r3, 0x0
    bne L1CF24
    li r3, 0x47
    b L1CF94
    L1CF24:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x43
    bl strcmp
    cmpwi r3, 0x0
    bne L1CF48
    li r3, 0x1f
    b L1CF94
    L1CF48:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x45
    bl strcmp
    cmpwi r3, 0x0
    bne L1CF6C
    li r3, 0x1
    b L1CF94
    L1CF6C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x47
    bl strcmp
    neg r4, r3
    li r0, 0x0
    or r3, r4, r3
    srawi r3, r3, 31
    andc r3, r0, r3
    L1CF94:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001CFA8(...) {
    nofralloc
    clrlwi r4, r3, 24
    cmplwi r4, 0xfb
    blt L1CFBC
    li r3, 0xfb
    blr
    L1CFBC:
    cmplwi r4, 0xb5
    blt L1CFCC
    li r3, 0xb5
    blr
    L1CFCC:
    cmplwi r4, 0x79
    blt L1CFDC
    li r3, 0x79
    blr
    L1CFDC:
    cmplwi r4, 0x47
    blt L1CFEC
    li r3, 0x47
    blr
    L1CFEC:
    cmplwi r4, 0x1f
    blt L1CFFC
    li r3, 0x1f
    blr
    L1CFFC:
    subi r0, r4, 0x1
    li r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
}
