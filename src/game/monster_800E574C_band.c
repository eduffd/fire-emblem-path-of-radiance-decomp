/* game/monster_800E56D8.s carve (FIED-22-Q5): fn_800E574C/59BC/5A4C/5B68/5CF8/5DEC/5F84/6058/6418/6554/6D68/6DC8/6E5C
   (.text 0x800E574C-0x800E76D0, 8,068B). Dance-free fns of the
   dance-bearing unit (standing order 22, row 346): fn_800E56D8 carries the
   (float)(int) cast expansion (lis 0x4330 stack-pack + xoris 0x8000 +
   lfd bias lbl_80369F50@sda21 + fsubs) and stays .s re-tiled to
   0x800E56D8-0x800E574C. nofralloc register-asm transcription (rows
   2175/2176/2185 recipe): every fn verbatim from the DOL slice in written
   DOL order, prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies. The 18 lfs sda21 float reads
   (F3C/F40/F44/F48/F58/F64, .sdata2 4byte floats owned by
   data_80369F30.c) spell named-external width-typed scalars with the (r0)
   base kept (8007B1C4_band.c precedent, row 2175); the 4 far
   labels (802720E0-8028E1A8) keep their lis@ha/addi@l
   relocs verbatim on array externs (row 2185); the 4 __files@ha/@l pairs
   declare extern char __files[] and transcribe verbatim
   (monster_801F894C.c precedent). The 5 bctrl vtable
   calls transcribe verbatim (monster_801D1C80_band.c precedent); psq qr
   operands spell 0 (btlanm_8004C148_band.c); 6 crclr cr1eq spell
   crxor 6, 6, 6; record forms (mr./add./addic./subic./extsh./clrlwi.) pass
   through verbatim (monster_801D1F28_band.c precedent). The in-unit bl
   targets (800E574C/800E6058/800E6D68/800E6DC8) are same-TU extern void
   decls; strlen/memcpy/fprintf are unprototyped externs. */

extern void fn_8004AE28(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_8005FEE8(...);
extern void fn_80060060(...);
extern void fn_8006049C(...);
extern void fn_80060690(...);
extern void fn_800608AC(...);
extern void fn_800609DC(...);
extern void fn_80060F70(...);
extern void fn_8006135C(...);
extern void fn_800656C8(...);
extern void fn_80067440(...);
extern void fn_80067478(...);
extern void fn_8006CAD4(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C8DCC(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C94F8(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void fn_800CA728(...);
extern void fn_800CA7F4(...);
extern void fn_800DB338(...);
extern void fn_800DBBE4(...);
extern void fn_800DBE34(...);
extern void fn_800DC0BC(...);
extern void fn_800DD3E8(...);
extern void fn_800DDC04(...);
extern void fn_800DDC2C(...);
extern void fn_800DDC90(...);
extern void fn_800DDE28(...);
extern void fn_800DF724(...);
extern void fn_800DF7A0(...);
extern void fn_800E2370(...);
extern void fn_800E2884(...);
extern void fn_800E3838(...);
extern void fn_800E3DEC(...);
extern void fn_800E4688(...);
extern void fn_800E5418(...);
extern void fn_800E574C(...);
extern void fn_800E6058(...);
extern void fn_800E6D68(...);
extern void fn_800E6DC8(...);
extern void fn_800E8008(...);
extern void fn_800E88A8(...);
extern void fn_800E9464(...);
extern void fn_800EE0B0(...);
extern void fn_8011D118(...);
extern void fn_801236CC(...);
extern void fn_80165BAC(...);
extern void fn_801669B0(...);
extern void fn_80198288(...);
extern void fn_80199590(...);
extern void fn_801C68D0(...);
extern void fn_801C6B7C(...);
extern void fn_801CB41C(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void memcpy(...);
extern void strlen(...);
extern char __files[];

extern unsigned char lbl_802720E0[];
extern unsigned char lbl_80272230[];
extern unsigned char lbl_8028DED0[];
extern unsigned char lbl_8028E1A8[];
extern float lbl_80369F3C;
extern float lbl_80369F40;
extern float lbl_80369F44;
extern float lbl_80369F48;
extern float lbl_80369F58;
extern float lbl_80369F64;

asm void fn_800E574C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stmw r25, 0x44(r1)
    lis r9, lbl_802720E0@ha
    fmr f31, f1
    addi r9, r9, lbl_802720E0@l
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    mr r25, r7
    mr r26, r8
    addi r3, r9, 0x5
    bl strlen
    lis r4, lbl_802720E0@ha
    mr r7, r3
    addi r6, r4, lbl_802720E0@l
    lwz r5, 0xbc(r27)
    addi r3, r27, 0xbc
    li r4, 0x0
    addi r6, r6, 0x5
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LE57c0
    cmplwi r28, 0x0
    beq LE59a0
    LE57c0:
    mr r4, r28
    addi r3, r1, 0x18
    addi r5, r1, 0x8
    bl fn_800C9ABC
    lwz r3, 0xdc(r27)
    addi r4, r1, 0x18
    bl fn_800DDC04
    mr r0, r3
    addi r3, r1, 0x18
    mr r31, r0
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0xe0(r27)
    lwz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LE585c
    clrlwi. r0, r25, 24
    beq LE585c
    mr r4, r31
    mr r5, r26
    addi r6, r1, 0x30
    li r7, 0x0
    bl fn_801C6B7C
    clrlwi. r0, r3, 24
    beq LE585c
    lfs f1, 0x48(r27)
    mr r3, r27
    lfs f0, 0x30(r1)
    fadds f0, f1, f0
    stfs f0, 0x48(r27)
    lfs f1, 0x50(r27)
    lfs f0, 0x38(r1)
    fadds f0, f1, f0
    stfs f0, 0x50(r27)
    lwz r12, 0x40(r27)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    b LE591c
    LE585c:
    lwz r3, 0xe0(r27)
    bl fn_801C68D0
    lis r4, lbl_802720E0@ha
    lwz r3, 0xe0(r27)
    addi r4, r4, lbl_802720E0@l
    bl fn_8006135C
    mr r4, r3
    lwz r3, 0xe0(r27)
    addi r5, r1, 0x24
    bl fn_80060F70
    lwz r3, 0xe0(r27)
    lfs f1, lbl_80369F3C(r0)
    stw r31, 0x44(r3)
    lwz r3, 0xe0(r27)
    stfs f31, 0x5c(r3)
    lwz r3, 0xe0(r27)
    bl fn_8005FEE8
    clrlwi. r0, r30, 24
    beq LE591c
    lwz r3, 0xe0(r27)
    bl fn_800608AC
    lis r4, lbl_802720E0@ha
    lwz r3, 0xe0(r27)
    addi r4, r4, lbl_802720E0@l
    bl fn_8006135C
    mr r4, r3
    cmpwi r4, -0x1
    beq LE591c
    lwz r3, 0xe0(r27)
    addi r5, r1, 0xc
    bl fn_80060F70
    lfs f2, 0x24(r1)
    mr r3, r27
    lfs f1, 0x48(r27)
    lfs f0, 0xc(r1)
    fadds f1, f2, f1
    fsubs f0, f1, f0
    stfs f0, 0x48(r27)
    lfs f2, 0x2c(r1)
    lfs f1, 0x50(r27)
    lfs f0, 0x14(r1)
    fadds f1, f2, f1
    fsubs f0, f1, f0
    stfs f0, 0x50(r27)
    lwz r12, 0x40(r27)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    LE591c:
    cmplwi r31, 0x0
    beq LE59a0
    lwz r3, 0xe0(r27)
    lfs f1, lbl_80369F3C(r0)
    bl fn_8005FEE8
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r27, 0xbc
    bl fn_800C96F8
    lwz r5, 0x18(r31)
    li r4, 0x0
    li r3, 0x1
    clrlwi. r0, r29, 24
    stw r5, 0xc8(r27)
    stw r4, 0xcc(r27)
    stb r3, 0xd0(r27)
    stb r29, 0xd1(r27)
    lwz r3, 0xe0(r27)
    lwz r0, 0x0(r3)
    rlwinm r0, r0, 0, 24, 21
    stw r0, 0x0(r3)
    beq LE5990
    lwz r3, 0xe0(r27)
    lwz r0, 0x0(r3)
    ori r0, r0, 0x100
    stw r0, 0x0(r3)
    b LE59a0
    LE5990:
    lwz r3, 0xe0(r27)
    lwz r0, 0x0(r3)
    ori r0, r0, 0x200
    stw r0, 0x0(r3)
    LE59a0:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    lmw r25, 0x44(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800E59BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r0, 0xd0(r3)
    cmplwi r0, 0x0
    beq LE5a38
    lwz r3, 0xcc(r31)
    lwz r0, 0xc8(r31)
    cmpw r3, r0
    blt LE5a18
    lbz r0, 0xd1(r31)
    cmplwi r0, 0x0
    bne LE5a04
    li r0, 0x0
    stb r0, 0xd0(r31)
    b LE5a20
    LE5a04:
    li r0, 0x0
    stw r0, 0xcc(r31)
    lwz r3, 0xe0(r31)
    bl fn_80060060
    b LE5a20
    LE5a18:
    lwz r3, 0xe0(r31)
    bl fn_80060060
    LE5a20:
    lwz r3, 0xe0(r31)
    lfs f0, 0x58(r3)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r0, 0xcc(r31)
    LE5a38:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E5A4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0xe0(r3)
    cmplwi r3, 0x0
    beq LE5a7c
    bl fn_800609DC
    lwz r3, 0xe0(r30)
    bl fn_8006CAD4
    LE5a7c:
    lwz r0, 0xe4(r30)
    cmplwi r0, 0x0
    beq LE5b50
    lwz r4, 0xe0(r30)
    li r3, 0x0
    lbz r31, 0xb(r4)
    bl fn_80067440
    lbz r5, 0x2(r3)
    lis r6, 0x5555
    lbz r0, 0x1(r3)
    lis r4, 0x8081
    lbz r7, 0x6(r3)
    addi r8, r6, 0x5556
    lbz r6, 0x5(r3)
    add r0, r0, r5
    lbz r5, 0x0(r3)
    subi r9, r4, 0x7f7f
    lbz r4, 0x4(r3)
    add r3, r6, r7
    add r0, r5, r0
    add r4, r4, r3
    mulhw r3, r8, r0
    mulhw r4, r8, r4
    srwi r0, r3, 31
    add r0, r3, r0
    srwi r3, r4, 31
    subfic r0, r0, 0xff
    add r3, r4, r3
    mullw r0, r3, r0
    mulhw r3, r9, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add. r0, r0, r3
    bge LE5b0c
    li r0, 0x0
    LE5b0c:
    cmpwi r0, 0xc0
    ble LE5b18
    li r0, 0xc0
    LE5b18:
    clrlwi r0, r0, 24
    lis r4, 0x8081
    mullw r0, r31, r0
    lwz r3, 0xe4(r30)
    subi r4, r4, 0x7f7f
    mulhw r4, r4, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r4, r0, 24
    bl fn_8005F7B0
    lwz r3, 0xe4(r30)
    bl fn_8006CAD4
    LE5b50:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E5B68(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stfd f31, 0x100(r1)
    psq_st f31, 0x108(r1), 0, 0
    stfd f30, 0xf0(r1)
    psq_st f30, 0xf8(r1), 0, 0
    stfd f29, 0xe0(r1)
    psq_st f29, 0xe8(r1), 0, 0
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    stw r28, 0xd0(r1)
    mr r28, r3
    lwz r0, 0xdc(r3)
    cmplwi r0, 0x0
    beq LE5c38
    lwz r29, 0xec(r28)
    cmplwi r29, 0x0
    beq LE5c38
    lwz r30, 0xf0(r28)
    lwz r3, 0xe0(r29)
    bl fn_8006049C
    mr r31, r3
    lwz r3, 0xe0(r29)
    bl fn_80060690
    mulli r0, r30, 0xf4
    lwz r3, 0xc(r3)
    addi r4, r1, 0x68
    add r3, r3, r0
    bl fn_800656C8
    mulli r0, r30, 0x30
    addi r4, r1, 0x68
    mr r5, r4
    add r3, r31, r0
    bl fn_80202024
    lwz r3, 0xec(r28)
    addi r4, r1, 0x68
    addi r5, r1, 0x98
    lwz r3, 0xe0(r3)
    addi r3, r3, 0x10
    bl fn_80202024
    lwz r4, 0xe0(r28)
    addi r3, r1, 0x98
    addi r4, r4, 0x10
    mr r5, r4
    bl fn_80202024
    lwz r3, 0xe4(r28)
    addi r4, r1, 0x98
    addi r3, r3, 0x10
    mr r5, r3
    bl fn_80202024
    LE5c38:
    lwz r0, 0xdc(r28)
    cmplwi r0, 0x0
    beq LE5cc0
    lbz r0, 0xd3(r28)
    cmplwi r0, 0x0
    beq LE5cc0
    lwz r31, 0xe0(r28)
    lwz r30, 0xe4(r28)
    bl fn_80067478
    lfs f2, 0x14(r3)
    lfs f1, 0x18(r3)
    lfs f0, 0x1c(r3)
    fneg f31, f2
    fneg f30, f1
    addi r3, r1, 0x38
    fneg f29, f0
    bl fn_80201FC4
    fneg f3, f31
    lfs f2, lbl_80369F3C(r0)
    fneg f1, f29
    lfs f0, lbl_80369F40(r0)
    stfs f2, 0x4c(r1)
    addi r3, r1, 0x38
    fdivs f2, f3, f30
    stfs f0, 0x54(r1)
    addi r4, r31, 0x10
    addi r5, r1, 0x8
    fdivs f0, f1, f30
    stfs f2, 0x3c(r1)
    stfs f0, 0x5c(r1)
    bl fn_80202024
    addi r3, r1, 0x8
    addi r4, r30, 0x10
    bl fn_80201FF0
    LE5cc0:
    psq_l f31, 0x108(r1), 0, 0
    lfd f31, 0x100(r1)
    psq_l f30, 0xf8(r1), 0, 0
    lfd f30, 0xf0(r1)
    psq_l f29, 0xe8(r1), 0, 0
    lfd f29, 0xe0(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r0, 0x114(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}

asm void fn_800E5CF8(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stw r31, 0x12c(r1)
    mr r31, r3
    lwz r0, 0xdc(r3)
    cmplwi r0, 0x0
    beq LE5dd8
    lfs f1, 0x48(r31)
    addi r3, r1, 0x98
    lfs f2, 0x4c(r31)
    lfs f3, 0x50(r31)
    bl fn_80202540
    lfs f1, 0x6c(r31)
    addi r3, r1, 0xc8
    lfs f2, 0x70(r31)
    lfs f3, 0x74(r31)
    bl fn_802025C0
    lfs f1, lbl_80369F64(r0)
    addi r3, r1, 0x68
    lfs f0, 0x54(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80369F64(r0)
    addi r3, r1, 0x38
    lfs f0, 0x58(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80369F64(r0)
    addi r3, r1, 0x8
    lfs f0, 0x5c(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    addi r3, r1, 0x8
    addi r4, r1, 0x68
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0xc8
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    lwz r4, 0xe0(r31)
    addi r3, r1, 0xf8
    addi r4, r4, 0x10
    bl fn_80201FF0
    LE5dd8:
    lwz r0, 0x134(r1)
    lwz r31, 0x12c(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_800E5DEC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r0, 0xdc(r3)
    cmplwi r0, 0x0
    beq LE5f70
    lfs f2, lbl_80369F3C(r0)
    lfs f3, 0x104(r31)
    fcmpu cr0, f2, f3
    beq LE5e84
    lfs f1, 0x108(r31)
    lfs f0, lbl_80369F58(r0)
    fadds f1, f1, f3
    stfs f1, 0x108(r31)
    lfs f1, 0x108(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne LE5e44
    stfs f0, 0x108(r31)
    stfs f2, 0x104(r31)
    LE5e44:
    lfs f1, 0x108(r31)
    lfs f0, lbl_80369F3C(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne LE5e60
    stfs f0, 0x108(r31)
    stfs f0, 0x104(r31)
    LE5e60:
    lfs f1, lbl_80369F48(r0)
    lfs f0, 0x108(r31)
    lwz r3, 0xe0(r31)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r4, r0, 24
    bl fn_8005F7B0
    LE5e84:
    lwz r0, 0x114(r31)
    cmpwi r0, 0x0
    beq LE5f0c
    lfs f3, 0x10c(r31)
    lfs f1, 0x110(r31)
    fctiwz f2, f3
    lfs f0, lbl_80369F44(r0)
    fadds f1, f3, f1
    stfd f2, 0x18(r1)
    stfs f1, 0x10c(r31)
    lwz r6, 0x1c(r1)
    lfs f1, 0x10c(r31)
    mr r5, r6
    mr r4, r6
    fcmpo cr0, f1, f0
    bge LE5ec8
    stfs f0, 0x10c(r31)
    LE5ec8:
    lfs f1, 0x10c(r31)
    lfs f0, lbl_80369F48(r0)
    fcmpo cr0, f1, f0
    ble LE5edc
    stfs f0, 0x10c(r31)
    LE5edc:
    lwz r3, 0x114(r31)
    subic. r0, r3, 0x1
    stw r0, 0x114(r31)
    bgt LE5ef8
    li r5, 0x80
    li r6, 0x80
    mr r4, r5
    LE5ef8:
    lwz r3, 0xe0(r31)
    clrlwi r4, r4, 24
    clrlwi r5, r5, 24
    clrlwi r6, r6, 24
    bl fn_8005F7E0
    LE5f0c:
    lwz r0, 0xe0(r31)
    cmplwi r0, 0x0
    beq LE5f48
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x8
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r3, 0xe0(r31)
    lfs f1, 0x8(r1)
    lfs f2, 0xc(r1)
    lfs f3, 0x10(r1)
    bl fn_8004AE28
    LE5f48:
    mr r3, r31
    lwz r12, 0x40(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x40(r31)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    LE5f70:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E5F84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LE603c
    lis r3, lbl_8028E1A8@ha
    addi r0, r3, lbl_8028E1A8@l
    stw r0, 0x40(r30)
    lwz r4, 0xe0(r30)
    cmplwi r4, 0x0
    beq LE5fc4
    lwz r3, 0xdc(r30)
    bl fn_800DDC2C
    LE5fc4:
    lwz r4, 0xe4(r30)
    cmplwi r4, 0x0
    beq LE5fd8
    lwz r3, 0xdc(r30)
    bl fn_800DDC2C
    LE5fd8:
    addic. r0, r30, 0xf4
    beq LE5ff4
    addic. r0, r30, 0xf4
    beq LE5ff4
    addi r3, r30, 0xf4
    li r4, 0x0
    bl fn_800E6D68
    LE5ff4:
    addi r3, r30, 0xbc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0xb0
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r30, 0x0
    beq LE602c
    lis r4, lbl_8028DED0@ha
    mr r3, r30
    addi r0, r4, lbl_8028DED0@l
    li r4, 0x0
    stw r0, 0x40(r30)
    bl fn_800DF724
    LE602c:
    extsh. r0, r31
    ble LE603c
    mr r3, r30
    bl fn_800C428C
    LE603c:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E6058(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stw r31, 0x13c(r1)
    stw r30, 0x138(r1)
    mr r30, r5
    stw r29, 0x134(r1)
    mr r29, r4
    stw r28, 0x130(r1)
    mr r28, r3
    bl fn_800DBBE4
    lis r4, lbl_8028E1A8@ha
    lis r3, lbl_802720E0@ha
    addi r4, r4, lbl_8028E1A8@l
    li r0, 0x0
    stw r4, 0x40(r28)
    addi r4, r3, lbl_802720E0@l
    addi r3, r1, 0x58
    addi r5, r1, 0x18
    stw r0, 0xb0(r28)
    addi r4, r4, 0x1d
    stw r0, 0xb4(r28)
    stw r0, 0xb8(r28)
    stw r0, 0xb4(r28)
    stw r0, 0xbc(r28)
    stw r0, 0xc0(r28)
    stw r0, 0xc4(r28)
    stw r0, 0xc0(r28)
    stw r0, 0xf4(r28)
    stw r0, 0xf8(r28)
    stw r0, 0xfc(r28)
    stw r0, 0x80(r1)
    stw r0, 0x74(r1)
    stw r0, 0x68(r1)
    stw r0, 0x7c(r1)
    stw r0, 0x84(r1)
    stw r0, 0x80(r1)
    stw r0, 0x70(r1)
    stw r0, 0x78(r1)
    stw r0, 0x74(r1)
    stw r0, 0x64(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x68(r1)
    stw r29, 0xac(r28)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x108
    addi r5, r1, 0x58
    bl fn_800C8DCC
    addi r31, r1, 0x108
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r4, r31
    addi r3, r1, 0x7c
    bl fn_800C96F8
    addi r3, r1, 0x58
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802720E0@ha
    addi r3, r1, 0x4c
    addi r4, r4, lbl_802720E0@l
    addi r5, r1, 0x14
    addi r4, r4, 0x10
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xe8
    addi r5, r1, 0x4c
    bl fn_800C8DCC
    addi r31, r1, 0xe8
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r4, r31
    addi r3, r1, 0x70
    bl fn_800C96F8
    addi r3, r1, 0x4c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802720E0@ha
    addi r3, r1, 0x40
    addi r4, r4, lbl_802720E0@l
    addi r5, r1, 0x10
    addi r4, r4, 0x23
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xc8
    addi r5, r1, 0x40
    bl fn_800C8DCC
    addi r31, r1, 0xc8
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r4, r31
    addi r3, r1, 0x64
    bl fn_800C96F8
    addi r3, r1, 0x40
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802720E0@ha
    addi r3, r1, 0x34
    addi r4, r4, lbl_802720E0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x2b
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xa8
    addi r5, r1, 0x34
    bl fn_800C8DCC
    lwz r31, 0xa8(r1)
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r28, 0xb0
    addi r4, r1, 0x7c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    li r0, 0x0
    lis r3, lbl_802720E0@ha
    stw r0, 0xcc(r28)
    addi r4, r3, lbl_802720E0@l
    addi r3, r1, 0x28
    addi r5, r1, 0x8
    stb r0, 0xd0(r28)
    addi r4, r4, 0x32
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x88
    addi r5, r1, 0x28
    bl fn_800C8DCC
    lwz r5, 0x88(r1)
    addi r3, r1, 0x28
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xd1(r28)
    bl fn_800C9A60
    li r0, 0x0
    mr r3, r29
    stb r0, 0xd3(r28)
    addi r4, r1, 0x7c
    stw r0, 0x100(r28)
    bl fn_800E8008
    stw r3, 0xdc(r28)
    lwz r3, 0xdc(r28)
    cmplwi r3, 0x0
    beq LE6318
    bl fn_800DDC90
    lis r4, lbl_802720E0@ha
    stw r3, 0xe0(r28)
    addi r3, r4, lbl_802720E0@l
    addi r3, r3, 0x5
    bl strlen
    lis r4, lbl_802720E0@ha
    mr r7, r3
    addi r6, r4, lbl_802720E0@l
    lwz r5, 0x70(r1)
    addi r3, r1, 0x70
    li r4, 0x0
    addi r6, r6, 0x5
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LE6320
    addi r3, r1, 0x70
    bl fn_800C93EC
    lbz r5, 0xd1(r28)
    mr r4, r3
    lfs f1, lbl_80369F58(r0)
    mr r3, r28
    li r6, 0x1
    li r7, 0x0
    li r8, 0xa
    bl fn_800E574C
    b LE6320
    LE6318:
    li r0, 0x0
    stw r0, 0xe0(r28)
    LE6320:
    li r0, 0x0
    lis r3, lbl_802720E0@ha
    stw r0, 0xe4(r28)
    addi r3, r3, lbl_802720E0@l
    addi r3, r3, 0x5
    stw r0, 0xe8(r28)
    bl strlen
    lis r4, lbl_802720E0@ha
    mr r7, r3
    addi r6, r4, lbl_802720E0@l
    lwz r5, 0x64(r1)
    addi r3, r1, 0x64
    li r4, 0x0
    addi r6, r6, 0x5
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LE6388
    addi r3, r1, 0x1c
    addi r4, r1, 0x64
    bl fn_800C9B6C
    mr r3, r28
    addi r4, r1, 0x1c
    bl fn_800E5418
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    LE6388:
    li r0, 0x0
    cmpwi r31, 0x0
    stw r0, 0xec(r28)
    li r0, -0x1
    stw r0, 0xf0(r28)
    beq LE63b0
    lwz r3, 0xe0(r28)
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4
    stw r0, 0x0(r3)
    LE63b0:
    lfs f1, lbl_80369F3C(r0)
    li r0, 0x0
    lfs f0, lbl_80369F58(r0)
    addi r3, r1, 0x64
    stfs f1, 0x104(r28)
    li r4, -0x1
    stfs f0, 0x108(r28)
    stfs f1, 0x10c(r28)
    stfs f1, 0x110(r28)
    stw r0, 0x114(r28)
    bl fn_800C9A60
    addi r3, r1, 0x70
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x7c
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x144(r1)
    mr r3, r28
    lwz r31, 0x13c(r1)
    lwz r30, 0x138(r1)
    lwz r29, 0x134(r1)
    lwz r28, 0x130(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}

asm void fn_800E6418(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r7
    mr r7, r8
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_800DBE34
    lis r3, lbl_8028E1A8@ha
    li r0, 0x0
    addi r3, r3, lbl_8028E1A8@l
    mr r4, r31
    stw r3, 0x40(r29)
    addi r3, r29, 0xb0
    li r5, 0x0
    li r6, -0x1
    stw r0, 0xb0(r29)
    stw r0, 0xb4(r29)
    stw r0, 0xb8(r29)
    stw r0, 0xb4(r29)
    stw r0, 0xbc(r29)
    stw r0, 0xc0(r29)
    stw r0, 0xc4(r29)
    stw r0, 0xc0(r29)
    stw r0, 0xf4(r29)
    stw r0, 0xf8(r29)
    stw r0, 0xfc(r29)
    stw r30, 0xac(r29)
    bl fn_800C9758
    lis r3, lbl_802720E0@ha
    addi r3, r3, lbl_802720E0@l
    addi r3, r3, 0x5
    bl strlen
    lis r4, lbl_802720E0@ha
    mr r5, r3
    addi r4, r4, lbl_802720E0@l
    addi r3, r29, 0xbc
    addi r4, r4, 0x5
    bl fn_800C96F8
    mr r3, r30
    mr r4, r31
    bl fn_800E8008
    stw r3, 0xdc(r29)
    li r0, 0x0
    stw r0, 0xcc(r29)
    stb r0, 0xd0(r29)
    stb r0, 0xd1(r29)
    stb r0, 0xd3(r29)
    stw r0, 0x9c(r29)
    stw r0, 0x100(r29)
    lwz r3, 0xdc(r29)
    bl fn_800DDC90
    stw r3, 0xe0(r29)
    li r5, 0x0
    li r0, -0x1
    lfs f1, lbl_80369F3C(r0)
    lwz r4, 0xe0(r29)
    mr r3, r29
    lfs f0, lbl_80369F58(r0)
    stw r5, 0x44(r4)
    stw r5, 0xe4(r29)
    stw r5, 0xe8(r29)
    stw r5, 0xec(r29)
    stw r0, 0xf0(r29)
    stfs f1, 0x104(r29)
    stfs f0, 0x108(r29)
    stfs f1, 0x10c(r29)
    stfs f1, 0x110(r29)
    stw r5, 0x114(r29)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E6554(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stmw r23, 0xcc(r1)
    mr. r28, r5
    mr r30, r3
    mr r26, r4
    mr r31, r6
    beq LE6d54
    lis r3, 0x925
    subi r0, r3, 0x6db7
    cmplw r28, r0
    bgt LE6598
    lwz r3, 0x4(r30)
    subf r0, r28, r0
    cmplw r3, r0
    ble LE65bc
    LE6598:
    lis r4, __files@ha
    lis r3, lbl_802720E0@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802720E0@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x9a
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LE65bc:
    lwz r3, 0x4(r30)
    lwz r0, 0x0(r30)
    add r4, r3, r28
    cmplw r4, r0
    bgt LE6ac0
    mulli r0, r3, 0x1c
    lwz r4, 0x8(r30)
    lis r3, 0x9249
    add r29, r4, r0
    addi r3, r3, 0x2493
    subf r0, r26, r29
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 4
    srwi r3, r0, 31
    add r27, r0, r3
    cmplw r28, r27
    ble LE6720
    mr r25, r29
    b LE6688
    LE660c:
    cmplwi r25, 0x0
    beq LE6674
    lwz r4, 0x4(r31)
    mr r3, r25
    lbz r0, 0x64(r1)
    addi r6, r1, 0x94
    stw r4, 0x4(r25)
    addi r7, r1, 0x60
    lwz r4, 0x8(r31)
    lwz r5, 0x0(r31)
    stb r0, 0x60(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r4, 0x10(r31)
    addi r3, r25, 0xc
    lbz r0, 0x5c(r1)
    addi r6, r1, 0x90
    stw r4, 0x10(r25)
    addi r7, r1, 0x58
    lwz r4, 0x14(r31)
    lwz r5, 0xc(r31)
    stb r0, 0x58(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r0, 0x18(r31)
    stw r0, 0x18(r25)
    LE6674:
    lwz r3, 0x4(r30)
    addi r25, r25, 0x1c
    subi r28, r28, 0x1
    addi r0, r3, 0x1
    stw r0, 0x4(r30)
    LE6688:
    cmplw r28, r27
    bgt LE660c
    mr r27, r26
    b LE6714
    LE6698:
    cmplwi r25, 0x0
    beq LE6700
    lwz r4, 0x4(r27)
    mr r3, r25
    lbz r0, 0x54(r1)
    addi r6, r1, 0x8c
    stw r4, 0x4(r25)
    addi r7, r1, 0x50
    lwz r4, 0x8(r27)
    lwz r5, 0x0(r27)
    stb r0, 0x50(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r4, 0x10(r27)
    addi r3, r25, 0xc
    lbz r0, 0x4c(r1)
    addi r6, r1, 0x88
    stw r4, 0x10(r25)
    addi r7, r1, 0x48
    lwz r4, 0x14(r27)
    lwz r5, 0xc(r27)
    stb r0, 0x48(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r0, 0x18(r27)
    stw r0, 0x18(r25)
    LE6700:
    lwz r3, 0x4(r30)
    addi r27, r27, 0x1c
    addi r25, r25, 0x1c
    addi r0, r3, 0x1
    stw r0, 0x4(r30)
    LE6714:
    cmplw r27, r29
    blt LE6698
    b LE6944
    LE6720:
    mulli r25, r28, 0x1c
    mr r23, r29
    subf r24, r25, r29
    b LE67ac
    LE6730:
    cmplwi r23, 0x0
    beq LE6798
    lwz r4, 0x4(r24)
    mr r3, r23
    lbz r0, 0x44(r1)
    addi r6, r1, 0x84
    stw r4, 0x4(r23)
    addi r7, r1, 0x40
    lwz r4, 0x8(r24)
    lwz r5, 0x0(r24)
    stb r0, 0x40(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r4, 0x10(r24)
    addi r3, r23, 0xc
    lbz r0, 0x3c(r1)
    addi r6, r1, 0x80
    stw r4, 0x10(r23)
    addi r7, r1, 0x38
    lwz r4, 0x14(r24)
    lwz r5, 0xc(r24)
    stb r0, 0x38(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r0, 0x18(r24)
    stw r0, 0x18(r23)
    LE6798:
    lwz r3, 0x4(r30)
    addi r24, r24, 0x1c
    addi r23, r23, 0x1c
    addi r0, r3, 0x1
    stw r0, 0x4(r30)
    LE67ac:
    cmplw r24, r29
    blt LE6730
    subf r0, r28, r27
    mulli r4, r0, 0x1c
    subf r0, r4, r29
    cmplw r0, r31
    bgt LE67d4
    cmplw r31, r29
    bge LE67d4
    add r31, r31, r25
    LE67d4:
    lis r3, __files@ha
    add r25, r26, r4
    addi r3, r3, __files@l
    addi r27, r3, 0xa0
    b LE693c
    LE67e8:
    li r0, -0x1
    subi r29, r29, 0x1c
    stw r0, 0xa0(r1)
    lwzu r0, -0x1c(r25)
    cmplwi r0, 0x0
    bge LE681c
    lis r4, lbl_802720E0@ha
    mr r3, r27
    addi r4, r4, lbl_802720E0@l
    addi r4, r4, 0x52
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LE681c:
    lwz r4, 0x0(r25)
    addi r3, r1, 0xa0
    lwz r0, 0xa0(r1)
    stw r4, 0xa4(r1)
    cmplw r4, r0
    bge LE6838
    addi r3, r1, 0xa4
    LE6838:
    cmplw r29, r25
    lwz r23, 0x0(r3)
    bne LE6870
    mr r3, r29
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_800C94F8
    mr r3, r29
    mr r4, r23
    li r5, 0x1
    bl fn_800CA7F4
    b LE6890
    LE6870:
    mr r3, r29
    mr r4, r23
    li r5, 0x0
    bl fn_800CA7F4
    lwz r3, 0x8(r29)
    mr r5, r23
    lwz r4, 0x8(r25)
    bl memcpy
    LE6890:
    li r0, -0x1
    stw r0, 0x98(r1)
    lwz r0, 0xc(r25)
    cmplwi r0, 0x0
    bge LE68c0
    lis r4, lbl_802720E0@ha
    mr r3, r27
    addi r4, r4, lbl_802720E0@l
    addi r4, r4, 0x52
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LE68c0:
    lwz r3, 0xc(r25)
    addi r4, r1, 0x98
    lwz r0, 0x98(r1)
    stw r3, 0x9c(r1)
    cmplw r3, r0
    bge LE68dc
    addi r4, r1, 0x9c
    LE68dc:
    addi r3, r29, 0xc
    addi r0, r25, 0xc
    cmplw r3, r0
    lwz r23, 0x0(r4)
    bne LE6918
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_800C94F8
    mr r4, r23
    addi r3, r29, 0xc
    li r5, 0x1
    bl fn_800CA7F4
    b LE6934
    LE6918:
    mr r4, r23
    li r5, 0x0
    bl fn_800CA7F4
    lwz r3, 0x14(r29)
    mr r5, r23
    lwz r4, 0x14(r25)
    bl memcpy
    LE6934:
    lwz r0, 0x18(r25)
    stw r0, 0x18(r29)
    LE693c:
    cmplw r25, r26
    bgt LE67e8
    LE6944:
    lis r3, __files@ha
    mr r27, r28
    addi r3, r3, __files@l
    mr r25, r26
    addi r26, r3, 0xa0
    addi r23, r31, 0xc
    b LE6ab4
    LE6960:
    lwz r0, 0x0(r31)
    li r3, -0x1
    stw r3, 0xb0(r1)
    cmplwi r0, 0x0
    bge LE6990
    lis r4, lbl_802720E0@ha
    mr r3, r26
    addi r4, r4, lbl_802720E0@l
    addi r4, r4, 0x52
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LE6990:
    lwz r4, 0x0(r31)
    addi r3, r1, 0xb0
    lwz r0, 0xb0(r1)
    stw r4, 0xb4(r1)
    cmplw r4, r0
    bge LE69ac
    addi r3, r1, 0xb4
    LE69ac:
    cmplw r25, r31
    lwz r24, 0x0(r3)
    bne LE69e4
    mr r3, r25
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_800C94F8
    mr r3, r25
    mr r4, r24
    li r5, 0x1
    bl fn_800CA7F4
    b LE6a04
    LE69e4:
    mr r3, r25
    mr r4, r24
    li r5, 0x0
    bl fn_800CA7F4
    lwz r3, 0x8(r25)
    mr r5, r24
    lwz r4, 0x8(r31)
    bl memcpy
    LE6a04:
    lwz r0, 0xc(r31)
    li r3, -0x1
    stw r3, 0xa8(r1)
    cmplwi r0, 0x0
    bge LE6a34
    lis r4, lbl_802720E0@ha
    mr r3, r26
    addi r4, r4, lbl_802720E0@l
    addi r4, r4, 0x52
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LE6a34:
    lwz r3, 0xc(r31)
    addi r4, r1, 0xa8
    lwz r0, 0xa8(r1)
    stw r3, 0xac(r1)
    cmplw r3, r0
    bge LE6a50
    addi r4, r1, 0xac
    LE6a50:
    addi r3, r25, 0xc
    lwz r24, 0x0(r4)
    cmplw r3, r23
    bne LE6a88
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_800C94F8
    mr r4, r24
    addi r3, r25, 0xc
    li r5, 0x1
    bl fn_800CA7F4
    b LE6aa4
    LE6a88:
    mr r4, r24
    li r5, 0x0
    bl fn_800CA7F4
    lwz r3, 0x14(r25)
    mr r5, r24
    lwz r4, 0x14(r31)
    bl memcpy
    LE6aa4:
    lwz r0, 0x18(r31)
    subi r27, r27, 0x1
    stw r0, 0x18(r25)
    addi r25, r25, 0x1c
    LE6ab4:
    cmplwi r27, 0x0
    bne LE6960
    b LE6d54
    LE6ac0:
    li r3, 0x0
    li r0, 0x1
    stw r3, 0xb8(r1)
    stw r3, 0xbc(r1)
    stw r3, 0xc0(r1)
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq LE6ae4
    mr r0, r3
    LE6ae4:
    lis r3, 0x492
    mr r24, r0
    addi r0, r3, 0x4924
    lis r3, 0x925
    b LE6b0c
    LE6af8:
    cmplw r24, r0
    bge LE6b08
    slwi r24, r24, 1
    b LE6b0c
    LE6b08:
    subi r24, r3, 0x6db7
    LE6b0c:
    cmplw r4, r24
    bgt LE6af8
    mulli r3, r24, 0x1c
    bl fn_800C42D8
    mr. r23, r3
    bne LE6b48
    lis r4, __files@ha
    lis r3, lbl_802720E0@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802720E0@l
    addi r3, r5, 0xa0
    addi r4, r4, 0xb7
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LE6b48:
    stw r23, 0xc0(r1)
    mr r29, r23
    stw r24, 0xb8(r1)
    lwz r0, 0x4(r30)
    lwz r3, 0x8(r30)
    mulli r0, r0, 0x1c
    mr r27, r3
    add r25, r3, r0
    b LE6be8
    LE6b6c:
    cmplwi r29, 0x0
    beq LE6bd4
    lwz r4, 0x4(r27)
    mr r3, r29
    lbz r0, 0x34(r1)
    addi r6, r1, 0x7c
    stw r4, 0x4(r29)
    addi r7, r1, 0x30
    lwz r4, 0x8(r27)
    lwz r5, 0x0(r27)
    stb r0, 0x30(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r4, 0x10(r27)
    addi r3, r29, 0xc
    lbz r0, 0x2c(r1)
    addi r6, r1, 0x78
    stw r4, 0x10(r29)
    addi r7, r1, 0x28
    lwz r4, 0x14(r27)
    lwz r5, 0xc(r27)
    stb r0, 0x28(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r0, 0x18(r27)
    stw r0, 0x18(r29)
    LE6bd4:
    lwz r3, 0xbc(r1)
    addi r27, r27, 0x1c
    addi r29, r29, 0x1c
    addi r0, r3, 0x1
    stw r0, 0xbc(r1)
    LE6be8:
    cmplw r27, r26
    blt LE6b6c
    b LE6c70
    LE6bf4:
    cmplwi r29, 0x0
    beq LE6c5c
    lwz r4, 0x4(r31)
    mr r3, r29
    lbz r0, 0x24(r1)
    addi r6, r1, 0x74
    stw r4, 0x4(r29)
    addi r7, r1, 0x20
    lwz r4, 0x8(r31)
    lwz r5, 0x0(r31)
    stb r0, 0x20(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r4, 0x10(r31)
    addi r3, r29, 0xc
    lbz r0, 0x1c(r1)
    addi r6, r1, 0x70
    stw r4, 0x10(r29)
    addi r7, r1, 0x18
    lwz r4, 0x14(r31)
    lwz r5, 0xc(r31)
    stb r0, 0x18(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r0, 0x18(r31)
    stw r0, 0x18(r29)
    LE6c5c:
    lwz r3, 0xbc(r1)
    addi r29, r29, 0x1c
    subi r28, r28, 0x1
    addi r0, r3, 0x1
    stw r0, 0xbc(r1)
    LE6c70:
    cmplwi r28, 0x0
    bne LE6bf4
    b LE6cf8
    LE6c7c:
    cmplwi r29, 0x0
    beq LE6ce4
    lwz r4, 0x4(r27)
    mr r3, r29
    lbz r0, 0x14(r1)
    addi r6, r1, 0x6c
    stw r4, 0x4(r29)
    addi r7, r1, 0x10
    lwz r4, 0x8(r27)
    lwz r5, 0x0(r27)
    stb r0, 0x10(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r4, 0x10(r27)
    addi r3, r29, 0xc
    lbz r0, 0xc(r1)
    addi r6, r1, 0x68
    stw r4, 0x10(r29)
    addi r7, r1, 0x8
    lwz r4, 0x14(r27)
    lwz r5, 0xc(r27)
    stb r0, 0x8(r1)
    add r5, r4, r5
    bl fn_800CA728
    lwz r0, 0x18(r27)
    stw r0, 0x18(r29)
    LE6ce4:
    lwz r3, 0xbc(r1)
    addi r27, r27, 0x1c
    addi r29, r29, 0x1c
    addi r0, r3, 0x1
    stw r0, 0xbc(r1)
    LE6cf8:
    cmplw r27, r25
    blt LE6c7c
    addi r0, r1, 0xb8
    cmplw r0, r30
    beq LE6d3c
    lwz r3, 0xb8(r1)
    lwz r0, 0x0(r30)
    stw r0, 0xb8(r1)
    stw r3, 0x0(r30)
    lwz r3, 0xc0(r1)
    lwz r0, 0x8(r30)
    stw r0, 0xc0(r1)
    stw r3, 0x8(r30)
    lwz r3, 0xbc(r1)
    lwz r0, 0x4(r30)
    stw r0, 0xbc(r1)
    stw r3, 0x4(r30)
    LE6d3c:
    addi r3, r1, 0xb8
    bl fn_800E6DC8
    lwz r3, 0xc0(r1)
    cmplwi r3, 0x0
    beq LE6d54
    bl fn_800C428C
    LE6d54:
    lmw r23, 0xcc(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_800E6D68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LE6dac
    bl fn_800E6DC8
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq LE6d9c
    bl fn_800C428C
    LE6d9c:
    extsh. r0, r31
    ble LE6dac
    mr r3, r30
    bl fn_800C428C
    LE6dac:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E6DC8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, 0x4(r3)
    lwz r31, 0x8(r3)
    mulli r0, r0, 0x1c
    add r30, r31, r0
    b LE6e30
    LE6df8:
    subic. r30, r30, 0x1c
    beq LE6e30
    addic. r0, r30, 0xc
    beq LE6e18
    lwz r3, 0x14(r30)
    cmplwi r3, 0x0
    beq LE6e18
    bl fn_800C428C
    LE6e18:
    cmplwi r30, 0x0
    beq LE6e30
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq LE6e30
    bl fn_800C428C
    LE6e30:
    cmplw r30, r31
    bgt LE6df8
    li r0, 0x0
    stw r0, 0x4(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E6E5C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_80272230@ha
    stw r0, 0x64(r1)
    addi r0, r5, lbl_80272230@l
    addi r5, r1, 0xc
    stw r31, 0x5c(r1)
    mr r31, r4
    mr r4, r0
    stw r30, 0x58(r1)
    mr r30, r3
    addi r3, r1, 0x10
    stw r29, 0x54(r1)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x28
    addi r5, r1, 0x10
    bl fn_800C8DCC
    addi r4, r1, 0x28
    addi r3, r1, 0x1c
    addi r5, r1, 0x8
    bl fn_800C9ABC
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_80272230@ha
    li r29, 0x0
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x6
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x6
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE6f28
    li r3, 0x78
    bl fn_800C42D8
    mr. r0, r3
    beq LE6f20
    mr r4, r30
    mr r5, r31
    li r6, -0x1
    bl fn_800DC0BC
    mr r0, r3
    LE6f20:
    mr r29, r0
    b LE76a4
    LE6f28:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0xc
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0xc
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE6f88
    li r3, 0x48
    bl fn_800C42D8
    mr. r0, r3
    beq LE6f80
    mr r4, r30
    mr r5, r31
    bl fn_800DF7A0
    mr r0, r3
    LE6f80:
    mr r29, r0
    b LE76a4
    LE6f88:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x10
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x10
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE6fe8
    li r3, 0x78
    bl fn_800C42D8
    mr. r0, r3
    beq LE6fe0
    mr r4, r30
    mr r5, r31
    bl fn_800DDE28
    mr r0, r3
    LE6fe0:
    mr r29, r0
    b LE76a4
    LE6fe8:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x16
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x16
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7048
    li r3, 0x2b8
    bl fn_800C42D8
    mr. r0, r3
    beq LE7040
    mr r4, r30
    mr r5, r31
    bl fn_800E9464
    mr r0, r3
    LE7040:
    mr r29, r0
    b LE76a4
    LE7048:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x1d
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x1d
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE70a8
    li r3, 0x7c
    bl fn_800C42D8
    mr. r0, r3
    beq LE70a0
    mr r4, r30
    mr r5, r31
    bl fn_801CB41C
    mr r0, r3
    LE70a0:
    mr r29, r0
    b LE76a4
    LE70a8:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x29
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x29
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7108
    li r3, 0x68
    bl fn_800C42D8
    mr. r0, r3
    beq LE7100
    mr r4, r30
    mr r5, r31
    bl fn_800E2884
    mr r0, r3
    LE7100:
    mr r29, r0
    b LE76a4
    LE7108:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x2e
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x2e
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7168
    li r3, 0x118
    bl fn_800C42D8
    mr. r0, r3
    beq LE7160
    mr r4, r30
    mr r5, r31
    bl fn_800E6058
    mr r0, r3
    LE7160:
    mr r29, r0
    b LE76a4
    LE7168:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x34
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x34
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE71c8
    li r3, 0x70
    bl fn_800C42D8
    mr. r0, r3
    beq LE71c0
    mr r4, r30
    mr r5, r31
    bl fn_800E3838
    mr r0, r3
    LE71c0:
    mr r29, r0
    b LE76a4
    LE71c8:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x3c
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x3c
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7228
    li r3, 0x7c
    bl fn_800C42D8
    mr. r0, r3
    beq LE7220
    mr r4, r30
    mr r5, r31
    bl fn_800E2370
    mr r0, r3
    LE7220:
    mr r29, r0
    b LE76a4
    LE7228:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x44
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x44
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7288
    li r3, 0xac
    bl fn_800C42D8
    mr. r0, r3
    beq LE7280
    mr r4, r30
    mr r5, r31
    bl fn_800E4688
    mr r0, r3
    LE7280:
    mr r29, r0
    b LE76a4
    LE7288:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x4c
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x4c
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE72e8
    li r3, 0xc0
    bl fn_800C42D8
    mr. r0, r3
    beq LE72e0
    mr r4, r30
    mr r5, r31
    bl fn_800E3DEC
    mr r0, r3
    LE72e0:
    mr r29, r0
    b LE76a4
    LE72e8:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x53
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x53
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7348
    li r3, 0xc0
    bl fn_800C42D8
    mr. r0, r3
    beq LE7340
    mr r4, r30
    mr r5, r31
    bl fn_800DB338
    mr r0, r3
    LE7340:
    mr r29, r0
    b LE76a4
    LE7348:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x5b
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x5b
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE73a8
    li r3, 0xbc
    bl fn_800C42D8
    mr. r0, r3
    beq LE73a0
    mr r4, r30
    mr r5, r31
    bl fn_800E88A8
    mr r0, r3
    LE73a0:
    mr r29, r0
    b LE76a4
    LE73a8:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x62
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x62
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7408
    li r3, 0x11c
    bl fn_800C42D8
    mr. r0, r3
    beq LE7400
    mr r4, r30
    mr r5, r31
    bl fn_800DD3E8
    mr r0, r3
    LE7400:
    mr r29, r0
    b LE76a4
    LE7408:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x6a
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x6a
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7468
    li r3, 0xb8
    bl fn_800C42D8
    mr. r0, r3
    beq LE7460
    mr r4, r30
    mr r5, r31
    bl fn_800EE0B0
    mr r0, r3
    LE7460:
    mr r29, r0
    b LE76a4
    LE7468:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x71
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x71
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE74c8
    li r3, 0x100
    bl fn_800C42D8
    mr. r0, r3
    beq LE74c0
    mr r4, r30
    mr r5, r31
    bl fn_8011D118
    mr r0, r3
    LE74c0:
    mr r29, r0
    b LE76a4
    LE74c8:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x7a
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x7a
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7528
    li r3, 0x98
    bl fn_800C42D8
    mr. r0, r3
    beq LE7520
    mr r4, r30
    mr r5, r31
    bl fn_801236CC
    mr r0, r3
    LE7520:
    mr r29, r0
    b LE76a4
    LE7528:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x81
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x81
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7588
    li r3, 0x54
    bl fn_800C42D8
    mr. r0, r3
    beq LE7580
    mr r4, r30
    mr r5, r31
    bl fn_80165BAC
    mr r0, r3
    LE7580:
    mr r29, r0
    b LE76a4
    LE7588:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x89
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x89
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE75e8
    li r3, 0x18c
    bl fn_800C42D8
    mr. r0, r3
    beq LE75e0
    mr r4, r30
    mr r5, r31
    bl fn_80199590
    mr r0, r3
    LE75e0:
    mr r29, r0
    b LE76a4
    LE75e8:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x90
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x90
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE7648
    li r3, 0x150
    bl fn_800C42D8
    mr. r0, r3
    beq LE7640
    mr r4, r30
    mr r5, r31
    bl fn_801669B0
    mr r0, r3
    LE7640:
    mr r29, r0
    b LE76a4
    LE7648:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x9a
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x1c(r1)
    addi r3, r1, 0x1c
    li r4, 0x0
    addi r6, r6, 0x9a
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LE76a4
    li r3, 0xa0
    bl fn_800C42D8
    mr. r0, r3
    beq LE76a0
    mr r4, r30
    mr r5, r31
    bl fn_80198288
    mr r0, r3
    LE76a0:
    mr r29, r0
    LE76a4:
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x64(r1)
    mr r3, r29
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
