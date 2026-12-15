/* game/monster_801DE3C4.s whole-unit conversion (wave-16 lane fied22-q60,
   COORDINATION row FIED-22-Q60).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (3 fctiwz + 3 stfd stack-packs, 1 fsubs, 3 fcmpo, 1 fneg, 1 fadds) but
   every dance site is a register op, so standing order 22 dissolves per
   the Q4/Q8/Q48-Q56 precedent chain (gutil_800618E4 row 2334 newest):
   dance sites transcribe verbatim. The 19 mtctr/bctrl vtable-call sites
   transcribe free (f07e36f4: 87 vtable bctrl sites; row 2236 precedent);
   no counted loops, no jumptables. The 21 crclr cr1eq sites spell
   crxor 6, 6, 6; the 2 cror sites pass through. The 14 sda21 scalar
   sites (12 lfs float reads over 7 sdata2 words lbl_8036B6B8/BC/C0/C4/
   C8/CC/D0 owned by data_8036B680.c + 2 lwz sbss int reads lbl_
   80367110/7240) spell named-external scalars typed from symbols.txt
   (lbl_8036B6D0 is size 0x8 but data:float and read lfs, so the data
   field wins); this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 9 lis@ha/addi@l array labels
   (lbl_8027E8D0 x18, lbl_80330708 x7, lbl_80295478 x2, lbl_80367098 x2,
   lbl_8028FDB0/80292230/80299D90/802B14E4/802CA264 x1) keep their
   @ha/@l relocs verbatim on array externs (rows 2185/2198). The 1 lbzx
   indexed load passes through verbatim. All 64 local .L_ labels are
   defined in-unit and spell L + last-5-hex.
*/

extern void fn_80006B18(...);
extern void fn_80007668(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_8001059C(...);
extern void fn_80010B78(...);
extern void fn_800152F8(...);
extern void fn_800A8A88(...);
extern void fn_800C428C(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_8014C604(...);
extern void fn_80151EDC(...);
extern void fn_80161AA8(...);
extern void fn_8018D900(...);

extern unsigned char lbl_8027E8D0[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_80299D90[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80367098[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036B6B8;
extern float lbl_8036B6BC;
extern float lbl_8036B6C0;
extern float lbl_8036B6C4;
extern float lbl_8036B6C8;
extern float lbl_8036B6CC;
extern float lbl_8036B6D0;

asm void fn_801DE3D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    li r4, 0x0
    lwz r5, lbl_80367110(r0)
    rlwinm. r0, r5, 0, 27, 27
    beq LDe3f8
    rlwinm. r0, r5, 0, 26, 26
    bne LDe3f8
    li r4, 0x1
    LDe3f8:
    clrlwi. r0, r4, 24
    bne LDe46c
    lfs f0, 0x44(r3)
    lwz r4, lbl_80367240(r0)
    fctiwz f0, f0
    lwz r5, 0xc(r4)
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh. r0, r0
    bne LDe46c
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r5, r0
    beq LDe448
    lbz r0, 0x84(r3)
    cmplwi r0, 0x0
    beq LDe448
    lfs f0, lbl_8036B6B8(r0)
    stfs f0, 0x44(r3)
    b LDe46c
    LDe448:
    lis r4, 0x800
    addi r0, r4, 0x8
    and. r0, r5, r0
    beq LDe46c
    lbz r0, 0x5c(r3)
    cmplwi r0, 0x0
    beq LDe46c
    lfs f0, lbl_8036B6BC(r0)
    stfs f0, 0x44(r3)
    LDe46c:
    addi r1, r1, 0x10
    blr
}

asm void fn_801DE474(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r14, 0x38(r1)
    mr r31, r3
    mr r14, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mr r3, r31
    mr r4, r14
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x48
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x48(r31)
    subf r6, r7, r6
    sth r0, 0x4a(r31)
    sth r6, 0x4c(r31)
    sth r8, 0x4e(r31)
    bl fn_8013F748
    addi r4, r31, 0x4c
    mr r3, r31
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lfs f1, lbl_8036B6C0(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    lis r3, fn_8013F920@ha
    addi r4, r31, 0x48
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    lfs f1, 0x44(r31)
    lis r3, lbl_8027E8D0@ha
    lfs f2, lbl_8036B6C4(r0)
    addi r3, r3, lbl_8027E8D0@l
    addi r26, r3, 0x1d
    li r4, 0x0
    fcmpo cr0, f1, f2
    bge LDe5ac
    lfs f0, lbl_8036B6C8(r0)
    lis r3, lbl_80367098@ha
    fadds f1, f1, f0
    stfs f1, 0x44(r31)
    lfs f0, lbl_80367098@l(r3)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne LDe58c
    stfs f2, 0x44(r31)
    lha r3, 0x40(r31)
    subi r0, r3, 0x1c
    sth r0, 0x40(r31)
    b LDe5fc
    LDe58c:
    lfs f0, 0x44(r31)
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    addi r0, r3, 0x1c
    neg r0, r0
    extsh r4, r0
    b LDe5fc
    LDe5ac:
    ble LDe5fc
    lfs f0, lbl_8036B6C8(r0)
    lis r3, lbl_80367098@ha
    fsubs f1, f1, f0
    stfs f1, 0x44(r31)
    lfs f0, lbl_80367098@l(r3)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne LDe5e4
    stfs f2, 0x44(r31)
    lha r3, 0x40(r31)
    addi r0, r3, 0x1c
    sth r0, 0x40(r31)
    b LDe5fc
    LDe5e4:
    lfs f0, 0x44(r31)
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    subfic r0, r0, 0x1c
    extsh r4, r0
    LDe5fc:
    lha r0, 0x40(r31)
    li r3, -0x1
    lha r24, 0x3c(r31)
    add r4, r0, r4
    lha r0, 0x3e(r31)
    extsh r14, r4
    lfs f1, lbl_8036B6CC(r0)
    add r0, r14, r0
    extsh r30, r0
    bl fn_800102BC
    extsh r27, r3
    lis r3, lbl_8027E8D0@ha
    subfic r0, r27, 0x1c
    lfs f1, lbl_8036B6CC(r0)
    srawi r0, r0, 1
    addi r3, r3, lbl_8027E8D0@l
    extsh r28, r0
    li r4, -0x1
    addi r3, r3, 0x20
    bl fn_8001059C
    lha r5, 0x12(r31)
    li r4, -0x1
    lha r0, 0x16(r31)
    lha r6, 0x3c(r31)
    subf r0, r5, r0
    lfs f1, lbl_8036B6CC(r0)
    extsh r0, r0
    subf r6, r6, r0
    subf r5, r3, r6
    mr r3, r26
    subi r0, r5, 0x18
    extsh r25, r6
    extsh r15, r0
    bl fn_80010B78
    addi r0, r30, 0x1c
    extsh r29, r3
    extsh. r0, r0
    li r4, 0x0
    ble LDe6b4
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r30, r0
    bge LDe6b4
    li r4, 0x1
    LDe6b4:
    clrlwi. r0, r4, 24
    beq LDe784
    lis r3, lbl_8027E8D0@ha
    addi r3, r3, lbl_8027E8D0@l
    addi r3, r3, 0x24
    bl fn_8000E0E4
    add r16, r30, r28
    mr r6, r3
    mr r3, r24
    li r5, 0xf
    extsh r4, r16
    crxor 6, 6, 6
    bl fn_8001019C
    lis r4, lbl_8027E8D0@ha
    mr r3, r15
    addi r5, r4, lbl_8027E8D0@l
    extsh r4, r16
    addi r6, r5, 0x20
    li r5, 0xf
    crxor 6, 6, 6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1d
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x20
    stw r0, 0x20(r1)
    bl fn_80007668
    lis r4, lbl_80330708@ha
    mr r3, r15
    addi r5, r4, lbl_80330708@l
    mr r4, r16
    lwz r7, 0x68(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r16
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    LDe784:
    addi r0, r30, 0x1c
    li r4, 0x0
    extsh r16, r0
    addi r0, r16, 0x1c
    extsh. r0, r0
    ble LDe7b8
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r16, r0
    bge LDe7b8
    li r4, 0x1
    LDe7b8:
    clrlwi. r0, r4, 24
    beq LDe888
    lis r3, lbl_8027E8D0@ha
    addi r3, r3, lbl_8027E8D0@l
    addi r3, r3, 0x35
    bl fn_8000E0E4
    add r16, r16, r28
    mr r6, r3
    mr r3, r24
    li r5, 0xf
    extsh r4, r16
    crxor 6, 6, 6
    bl fn_8001019C
    lis r4, lbl_8027E8D0@ha
    mr r3, r15
    addi r5, r4, lbl_8027E8D0@l
    extsh r4, r16
    addi r6, r5, 0x20
    li r5, 0xf
    crxor 6, 6, 6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1e
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x1c
    stw r0, 0x1c(r1)
    bl fn_80007668
    lis r4, lbl_80330708@ha
    mr r3, r15
    addi r5, r4, lbl_80330708@l
    mr r4, r16
    lwz r7, 0x6c(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r16
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    LDe888:
    addi r0, r30, 0x38
    li r4, 0x0
    extsh r16, r0
    addi r0, r16, 0x1c
    extsh. r0, r0
    ble LDe8bc
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r16, r0
    bge LDe8bc
    li r4, 0x1
    LDe8bc:
    clrlwi. r0, r4, 24
    beq LDe98c
    lis r3, lbl_8027E8D0@ha
    addi r3, r3, lbl_8027E8D0@l
    addi r3, r3, 0x44
    bl fn_8000E0E4
    add r16, r16, r28
    mr r6, r3
    mr r3, r24
    li r5, 0xf
    extsh r4, r16
    crxor 6, 6, 6
    bl fn_8001019C
    lis r4, lbl_8027E8D0@ha
    mr r3, r15
    addi r5, r4, lbl_8027E8D0@l
    extsh r4, r16
    addi r6, r5, 0x20
    li r5, 0xf
    crxor 6, 6, 6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_80007668
    lis r4, lbl_80330708@ha
    mr r3, r15
    addi r5, r4, lbl_80330708@l
    mr r4, r16
    lwz r7, 0x18(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r16
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    LDe98c:
    addi r0, r30, 0x54
    li r4, 0x0
    extsh r16, r0
    addi r0, r16, 0x1c
    extsh. r0, r0
    ble LDe9c0
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r16, r0
    bge LDe9c0
    li r4, 0x1
    LDe9c0:
    clrlwi. r0, r4, 24
    beq LDea90
    lis r3, lbl_8027E8D0@ha
    addi r3, r3, lbl_8027E8D0@l
    addi r3, r3, 0x54
    bl fn_8000E0E4
    add r16, r16, r28
    mr r6, r3
    mr r3, r24
    li r5, 0xf
    extsh r4, r16
    crxor 6, 6, 6
    bl fn_8001019C
    lis r4, lbl_8027E8D0@ha
    mr r3, r15
    addi r5, r4, lbl_8027E8D0@l
    extsh r4, r16
    addi r6, r5, 0x62
    li r5, 0xf
    crxor 6, 6, 6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1d
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x14
    stw r0, 0x14(r1)
    bl fn_80007668
    lis r4, lbl_80330708@ha
    mr r3, r15
    addi r5, r4, lbl_80330708@l
    mr r4, r16
    lha r7, 0x70(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r16
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    LDea90:
    addi r0, r30, 0x70
    li r4, 0x0
    extsh r16, r0
    addi r0, r16, 0x1c
    extsh. r0, r0
    ble LDeac4
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r16, r0
    bge LDeac4
    li r4, 0x1
    LDeac4:
    clrlwi. r0, r4, 24
    beq LDeb94
    lis r3, lbl_8027E8D0@ha
    addi r3, r3, lbl_8027E8D0@l
    addi r3, r3, 0x66
    bl fn_8000E0E4
    add r16, r16, r28
    mr r6, r3
    mr r3, r24
    li r5, 0xf
    extsh r4, r16
    crxor 6, 6, 6
    bl fn_8001019C
    lis r4, lbl_8027E8D0@ha
    mr r3, r15
    addi r5, r4, lbl_8027E8D0@l
    extsh r4, r16
    addi r6, r5, 0x62
    li r5, 0xf
    crxor 6, 6, 6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1d
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_80007668
    lis r4, lbl_80330708@ha
    mr r3, r15
    addi r5, r4, lbl_80330708@l
    mr r4, r16
    lha r7, 0x72(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r16
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    LDeb94:
    addi r0, r30, 0x8c
    li r4, 0x0
    extsh r15, r0
    addi r0, r15, 0x1c
    extsh. r0, r0
    ble LDebc8
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r15, r0
    bge LDebc8
    li r4, 0x1
    LDebc8:
    clrlwi. r0, r4, 24
    beq LDeca0
    lis r3, lbl_8027E8D0@ha
    addi r3, r3, lbl_8027E8D0@l
    addi r3, r3, 0x76
    bl fn_8000E0E4
    add r15, r15, r28
    mr r6, r3
    mr r3, r24
    li r5, 0xf
    extsh r4, r15
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014C604
    cmplwi r3, 0x0
    beq LDec44
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014C604
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    addi r0, r24, 0x80
    mr r6, r3
    extsh r4, r15
    li r5, 0x2
    extsh r3, r0
    crxor 6, 6, 6
    bl fn_8001019C
    b LDec68
    LDec44:
    lis r3, lbl_8027E8D0@ha
    addi r0, r24, 0x80
    addi r6, r3, lbl_8027E8D0@l
    extsh r4, r15
    extsh r3, r0
    li r5, 0xf
    addi r6, r6, 0x84
    crxor 6, 6, 6
    bl fn_8001019C
    LDec68:
    mr r3, r31
    add r0, r27, r15
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    LDeca0:
    addi r30, r30, 0xa8
    li r4, 0x0
    extsh r17, r30
    addi r0, r17, 0x1c
    extsh. r0, r0
    ble LDecd4
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r17, r0
    bge LDecd4
    li r4, 0x1
    LDecd4:
    clrlwi. r0, r4, 24
    beq LDed24
    lis r3, lbl_8027E8D0@ha
    addi r3, r3, lbl_8027E8D0@l
    addi r3, r3, 0x8d
    bl fn_8000E0E4
    add r15, r17, r28
    mr r6, r3
    mr r3, r24
    li r5, 0xf
    extsh r4, r15
    crxor 6, 6, 6
    bl fn_8001019C
    mr r3, r31
    add r0, r27, r15
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    LDed24:
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    addi r0, r1, 0x24
    li r21, 0x80
    stw r0, 0x8(r1)
    li r20, 0x0
    li r16, 0x0
    li r15, 0x0
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    li r9, 0x1
    li r10, 0x0
    bl fn_800152F8
    add r23, r17, r28
    extsh r22, r24
    li r19, 0x1
    LDed88:
    clrlwi. r3, r19, 24
    beq LDeda8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r17, r0, r4
    b LDedac
    LDeda8:
    li r17, 0x0
    LDedac:
    lwz r3, 0x188(r17)
    cmplwi r3, 0x0
    beq LDef68
    lwz r5, 0x190(r17)
    addi r4, r1, 0x24
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq LDef68
    lwz r0, 0x1a0(r17)
    rlwinm. r0, r0, 0, 12, 12
    beq LDef68
    li r15, 0x1
    bl fn_800A8A88
    lfs f1, lbl_8036B6CC(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r18, r3
    extsh r3, r21
    add r0, r18, r29
    add r0, r3, r0
    cmpw r0, r25
    bgt LDeee8
    LDee08:
    extsh. r0, r20
    beq LDee6c
    extsh r16, r16
    li r4, 0x0
    addi r0, r16, 0x1c
    extsh. r0, r0
    ble LDee40
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r16, r0
    bge LDee40
    li r4, 0x1
    LDee40:
    clrlwi. r0, r4, 24
    beq LDee6c
    mr r3, r26
    bl fn_8000E0E4
    add r0, r16, r28
    mr r6, r3
    mr r3, r20
    li r5, 0x2
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    LDee6c:
    addi r0, r30, 0x1c
    li r5, 0x0
    extsh. r0, r0
    ble LDee9c
    lha r3, 0x14(r31)
    extsh r4, r30
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r4, r0
    bge LDee9c
    li r5, 0x1
    LDee9c:
    clrlwi. r0, r5, 24
    beq LDeec8
    lwz r3, 0x188(r17)
    bl fn_800A8A88
    add r0, r22, r21
    mr r6, r3
    extsh r4, r23
    li r5, 0x2
    extsh r3, r0
    crxor 6, 6, 6
    bl fn_8001019C
    LDeec8:
    add r3, r21, r18
    add r0, r29, r21
    add r3, r22, r3
    mr r16, r30
    add r0, r18, r0
    extsh r20, r3
    extsh r21, r0
    b LDef68
    LDeee8:
    addi r0, r30, 0x1c
    li r5, 0x0
    extsh. r0, r0
    ble LDef18
    lha r3, 0x14(r31)
    extsh r4, r30
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r4, r0
    bge LDef18
    li r5, 0x1
    LDef18:
    clrlwi. r0, r5, 24
    beq LDef3c
    mr r3, r31
    add r0, r27, r23
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    LDef3c:
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    li r21, 0x80
    addi r23, r23, 0x1c
    addi r30, r30, 0x1c
    b LDee08
    LDef68:
    addi r19, r19, 0x1
    cmpwi r19, 0x9f
    ble LDed88
    clrlwi. r0, r15, 24
    bne LDefdc
    extsh r5, r30
    li r4, 0x0
    addi r0, r5, 0x1c
    extsh. r0, r0
    ble LDefac
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    bge LDefac
    li r4, 0x1
    LDefac:
    clrlwi. r0, r4, 24
    beq LDefdc
    lis r3, lbl_8027E8D0@ha
    addi r4, r22, 0x80
    add r0, r5, r28
    li r5, 0xf
    addi r6, r3, lbl_8027E8D0@l
    extsh r3, r4
    extsh r4, r0
    addi r6, r6, 0x84
    crxor 6, 6, 6
    bl fn_8001019C
    LDefdc:
    extsh r5, r30
    li r4, 0x0
    addi r0, r5, 0x1c
    extsh. r0, r0
    ble LDf00c
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    bge LDf00c
    li r4, 0x1
    LDf00c:
    clrlwi. r0, r4, 24
    beq LDf034
    mr r3, r31
    add r0, r28, r27
    lwz r12, 0x0(r31)
    add r0, r5, r0
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    LDf034:
    addi r30, r30, 0x1c
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    extsh r15, r30
    li r4, 0x0
    addi r0, r15, 0x1c
    extsh. r0, r0
    ble LDf084
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r15, r0
    bge LDf084
    li r4, 0x1
    LDf084:
    clrlwi. r0, r4, 24
    beq LDf0d4
    lis r3, lbl_8027E8D0@ha
    addi r3, r3, lbl_8027E8D0@l
    addi r3, r3, 0x9c
    bl fn_8000E0E4
    add r16, r15, r28
    mr r6, r3
    mr r3, r24
    li r5, 0xf
    extsh r4, r16
    crxor 6, 6, 6
    bl fn_8001019C
    mr r3, r31
    add r0, r27, r16
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    LDf0d4:
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_802CA264@ha
    add r19, r15, r28
    addi r3, r3, lbl_802CA264@l
    li r21, 0x80
    lwz r16, 0x48(r3)
    li r23, 0x0
    li r20, 0x0
    li r15, 0x0
    b LDf2b8
    LDf114:
    lwz r0, 0x1a0(r16)
    lwz r18, 0x184(r16)
    rlwinm. r0, r0, 0, 16, 16
    beq LDf2b4
    lwz r3, 0x188(r16)
    li r15, 0x1
    bl fn_800A8A88
    lfs f1, lbl_8036B6CC(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r17, r3
    extsh r3, r21
    add r0, r17, r29
    add r0, r3, r0
    cmpw r0, r25
    bgt LDf234
    LDf154:
    extsh. r0, r23
    beq LDf1b8
    extsh r20, r20
    li r4, 0x0
    addi r0, r20, 0x1c
    extsh. r0, r0
    ble LDf18c
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r20, r0
    bge LDf18c
    li r4, 0x1
    LDf18c:
    clrlwi. r0, r4, 24
    beq LDf1b8
    mr r3, r26
    bl fn_8000E0E4
    add r0, r20, r28
    mr r6, r3
    mr r3, r23
    li r5, 0x2
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    LDf1b8:
    addi r0, r30, 0x1c
    li r5, 0x0
    extsh. r0, r0
    ble LDf1e8
    lha r3, 0x14(r31)
    extsh r4, r30
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r4, r0
    bge LDf1e8
    li r5, 0x1
    LDf1e8:
    clrlwi. r0, r5, 24
    beq LDf214
    lwz r3, 0x188(r16)
    bl fn_800A8A88
    add r0, r22, r21
    mr r6, r3
    extsh r4, r19
    li r5, 0x2
    extsh r3, r0
    crxor 6, 6, 6
    bl fn_8001019C
    LDf214:
    add r3, r21, r17
    add r0, r29, r21
    add r3, r22, r3
    mr r20, r30
    add r0, r17, r0
    extsh r23, r3
    extsh r21, r0
    b LDf2b4
    LDf234:
    addi r0, r30, 0x1c
    li r5, 0x0
    extsh. r0, r0
    ble LDf264
    lha r3, 0x14(r31)
    extsh r4, r30
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r4, r0
    bge LDf264
    li r5, 0x1
    LDf264:
    clrlwi. r0, r5, 24
    beq LDf288
    mr r3, r31
    add r0, r27, r19
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    LDf288:
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    li r21, 0x80
    addi r19, r19, 0x1c
    addi r30, r30, 0x1c
    b LDf154
    LDf2b4:
    mr r16, r18
    LDf2b8:
    cmplwi r16, 0x0
    bne LDf114
    clrlwi. r0, r15, 24
    bne LDf328
    extsh r5, r30
    li r4, 0x0
    addi r0, r5, 0x1c
    extsh. r0, r0
    ble LDf2f8
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    bge LDf2f8
    li r4, 0x1
    LDf2f8:
    clrlwi. r0, r4, 24
    beq LDf328
    lis r3, lbl_8027E8D0@ha
    addi r4, r22, 0x80
    add r0, r5, r28
    li r5, 0xf
    addi r6, r3, lbl_8027E8D0@l
    extsh r3, r4
    extsh r4, r0
    addi r6, r6, 0x84
    crxor 6, 6, 6
    bl fn_8001019C
    LDf328:
    extsh r5, r30
    li r4, 0x0
    addi r15, r5, 0x1c
    extsh. r0, r15
    ble LDf358
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    bge LDf358
    li r4, 0x1
    LDf358:
    clrlwi. r0, r4, 24
    beq LDf380
    mr r3, r31
    add r0, r28, r27
    lwz r12, 0x0(r31)
    add r0, r5, r0
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    LDf380:
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036B6D0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lha r0, 0x3e(r31)
    li r4, 0x0
    add r0, r14, r0
    extsh. r3, r0
    addi r0, r3, 0x1c
    extsh r5, r0
    blt LDf3ec
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    blt LDf3f0
    LDf3ec:
    li r4, 0x1
    LDf3f0:
    stb r4, 0x5c(r31)
    addi r3, r31, 0x50
    lwz r12, 0x50(r31)
    lwz r4, 0x34(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    extsh. r0, r30
    extsh r5, r15
    li r4, 0x0
    blt LDf434
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    blt LDf438
    LDf434:
    li r4, 0x1
    LDf438:
    stb r4, 0x84(r31)
    addi r3, r31, 0x78
    lwz r12, 0x78(r31)
    lwz r4, 0x34(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lmw r14, 0x38(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801DF468(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80151EDC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DF4A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x80
    li r7, 0x78
    stw r0, 0x14(r1)
    addi r8, r1, 0x8
    lha r6, 0x12(r3)
    lha r0, 0x16(r3)
    li r3, 0x50
    subf r6, r6, r0
    li r0, 0xe6
    stb r7, 0x9(r1)
    extsh r6, r6
    li r7, 0x10
    stb r5, 0x8(r1)
    subi r5, r6, 0x10
    mr r6, r4
    stb r3, 0xa(r1)
    extsh r5, r5
    li r3, 0x10
    stb r0, 0xb(r1)
    bl fn_80161AA8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DF50C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LDf5bc
    lis r3, lbl_80299D90@ha
    addic. r0, r30, 0x78
    addi r0, r3, lbl_80299D90@l
    stw r0, 0x0(r30)
    beq LDf560
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x78
    addi r0, r4, lbl_80295478@l
    stw r0, 0x78(r30)
    lwz r12, 0x78(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    LDf560:
    addic. r0, r30, 0x50
    beq LDf588
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x50
    addi r0, r4, lbl_80295478@l
    stw r0, 0x50(r30)
    lwz r12, 0x50(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    LDf588:
    cmplwi r30, 0x0
    beq LDf5ac
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r30)
    beq LDf5ac
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r30)
    LDf5ac:
    extsh. r0, r31
    ble LDf5bc
    mr r3, r30
    bl fn_800C428C
    LDf5bc:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
