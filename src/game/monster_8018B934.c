/* game/monster_8018B934.s whole-unit conversion (FIED-22 wave-32 lane fied22-q114).
   Every fn is a nofralloc register-asm transcription (ptmf.c row-199 recipe;
   rows 2175/2185/2195/2198/2287/2329/2334/2338 exemplars) verbatim from the
   DOL slice in written DOL order, prologue/epilogue included - the scheduler
   never runs over asm-function bodies. Census: 11 fns, .text
   0x8018B934-0x8018CB7C 4,680B (residual of the monster_80183F30 band carve,
   row 862). Dance-bearing register-op-only unit (19 fsubs, 15 xoris 0x8000,
   10 fctiwz, 13 stfd, 27 lfd = 9 sda21 bias reads + 18 stack restores):
   standing order 22 dissolves per rows 2195/2232/2324/2329/2332; the 9 bias
   reads spell lbl_8036ACD8+8(r0) against extern float (the anchor defined
   u8[4] in data_8036A9A0.c, bias word 0x8036ACE0 owned by the
   monster_80188DBC_band.c grant; monster_80186080.c/monster_801863F8.c
   precedent), so this TU emits no .sdata2/.sdata, shifts no pool, needs no
   home grant. All 23 sda21 sites go named-external width-typed scalars:
   9 lfd anchor reads, 12 lfs floats (lbl_8036ACE8/ACEC/ACF0/ACF8/AD2C/AD48
   over data_8036ACE8.c and data_8036AD18.c), 2 lwz ints lbl_80367240
   (extern int, no definition, row 2176). The 60 lis@ha/addi@l pairs stay
   verbatim: lbl_80278E24/lbl_80278DE0/lbl_80295A00/A20/80296044/802CA518
   and jumptable_80295F9C read array externs (rows 2185/2189/2198), the
   fn_80185078 callback address reads an extern void decl. The lone
   mtctr/bctr jumptable dispatch (fn_8018BC28) transcribes verbatim. All 68
   .L_ branch labels become Lxxxxx (last-5-hex lowercase). 109 bl sites over
   38 distinct targets (36 fn_ + strcmp + strstr) go extern void decls.
   psq quantizers numeric (qr0 -> 0, 6 psq sites); crset cr1eq spells
   creqv 6, 6, 6; crclr cr1eq spells crxor 6, 6, 6. Zero li-immediate label
   sites, zero lwzu, zero stores to labels, zero bctrl. */

extern void fn_800056CC(...);
extern void fn_8000A388(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CA64(...);
extern void fn_8000CAF0(...);
extern void fn_80025624(...);
extern void fn_8004AE28(...);
extern void fn_8004B8F8(...);
extern void fn_8004BF80(...);
extern void fn_8004C0F0(...);
extern void fn_8004FE90(...);
extern void fn_8004FE98(...);
extern void fn_800506E0(...);
extern void fn_800508C4(...);
extern void fn_80050BA8(...);
extern void fn_80059F64(...);
extern void fn_8005A028(...);
extern void fn_8005B760(...);
extern void fn_8005F7F0(...);
extern void fn_8005F92C(...);
extern void fn_8005F9B8(...);
extern void fn_8005FA14(...);
extern void fn_8005FC74(...);
extern void fn_8005FEE8(...);
extern void fn_80060440(...);
extern void fn_80060F70(...);
extern void fn_800639B4(...);
extern void fn_800A883C(...);
extern void fn_800A8A88(...);
extern void fn_80105C5C(...);
extern void fn_80147578(...);
extern void fn_80185078(...);
extern void fn_8018CF08(...);
extern void fn_8018CF48(...);
extern void fn_8018CFA4(...);
extern void strcmp(...);
extern void strstr(...);
extern char jumptable_80295F9C[];
extern unsigned char lbl_80278DE0[];
extern char lbl_80278E24[];
extern unsigned char lbl_80295A00[];
extern unsigned char lbl_80295A20[];
extern unsigned char lbl_80296044[];
extern unsigned char lbl_802CA518[];
extern int lbl_80367240;
extern float lbl_8036ACD8;
extern float lbl_8036ACE8;
extern float lbl_8036ACEC;
extern float lbl_8036ACF0;
extern float lbl_8036ACF8;
extern float lbl_8036AD2C;
extern float lbl_8036AD48;

asm void fn_8018B934(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, 0x4330
    lfd f4, lbl_8036ACD8+8(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lwz r5, 0x3c(r3)
    li r3, 0x2
    stw r4, 0x8(r1)
    addi r0, r5, 0x1
    stw r0, 0x3c(r31)
    lwz r5, 0x38(r31)
    lwz r0, 0x3c(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f1, 0x40(r31)
    stw r5, 0xc(r1)
    lfs f2, 0x44(r31)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A028
    lfs f3, lbl_8036AD48(r0)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    fdivs f0, f1, f3
    lfd f2, lbl_8036ACD8+8(r0)
    lfs f4, lbl_8036ACE8(r0)
    lwz r3, 0x30(r31)
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fnmsubs f0, f3, f0, f1
    fmuls f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x15c(r3)
    lwz r3, 0x3c(r31)
    lwz r0, 0x38(r31)
    cmpw r3, r0
    bne L8ba20
    lfs f0, 0x34(r31)
    mr r3, r31
    lwz r4, 0x30(r31)
    fmuls f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x15c(r4)
    bl fn_8000C188
    L8ba20:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
asm void fn_8018BA34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r0, 0x4330
    lfd f3, lbl_8036ACD8+8(r0)
    lwz r4, 0x30(r3)
    stw r0, 0x8(r1)
    lha r0, 0x15c(r4)
    lfs f1, lbl_8036ACE8(r0)
    xoris r0, r0, 0x8000
    lfs f0, lbl_8036AD2C(r0)
    stw r0, 0xc(r1)
    lfd f2, 0x8(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    stfs f1, 0x40(r3)
    lfs f1, 0x34(r3)
    stfs f1, 0x44(r3)
    lfs f3, 0x40(r3)
    lfs f2, 0x44(r3)
    fsubs f1, f3, f2
    fabs f1, f1
    frsp f1, f1
    fcmpo cr0, f1, f0
    ble L8bab8
    fcmpo cr0, f3, f2
    bge L8baa8
    lfs f0, lbl_8036AD48(r0)
    fadds f0, f3, f0
    stfs f0, 0x40(r3)
    b L8bab8
    L8baa8:
    ble L8bab8
    lfs f0, lbl_8036AD48(r0)
    fadds f0, f2, f0
    stfs f0, 0x44(r3)
    L8bab8:
    li r0, 0x0
    stw r0, 0x3c(r3)
    addi r1, r1, 0x10
    blr
}
asm void fn_8018BAC8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    lwz r4, 0x30(r3)
    lwz r3, 0x18c(r4)
    addi r31, r4, 0x1c
    lbz r0, 0x42(r3)
    cmplwi r0, 0x9
    beq L8bc0c
    mr r3, r31
    li r4, 0x32
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8bc0c
    lwz r5, 0x30(r30)
    lis r3, lbl_802CA518@ha
    addi r4, r3, lbl_802CA518@l
    lfs f1, 0x4(r5)
    lfs f0, 0x8(r5)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x18(r1)
    stfd f0, 0x20(r1)
    lwz r3, 0x1c(r1)
    lwz r0, 0x24(r1)
    extsb r3, r3
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0x100d(r3)
    bl fn_8005B760
    cmpwi r3, 0x1a
    beq L8bbf4
    bge L8bc0c
    cmpwi r3, 0x18
    bge L8bb70
    b L8bc0c
    L8bb70:
    li r29, 0x0
    L8bb74:
    lwz r3, 0x30(r30)
    addi r0, r29, 0x168
    lbzx r4, r3, r0
    extsb. r4, r4
    blt L8bbe4
    mr r3, r31
    addi r5, r1, 0x8
    bl fn_80060F70
    lwz r3, 0x30(r30)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    li r4, 0x0
    lha r0, 0x15c(r3)
    lfd f3, lbl_8036ACD8+8(r0)
    xoris r0, r0, 0x8000
    lfs f0, lbl_8036ACE8(r0)
    stw r0, 0x24(r1)
    lfs f4, lbl_8036AD48(r0)
    lfd f2, 0x20(r1)
    lfs f1, 0x8(r1)
    fsubs f3, f2, f3
    lfs f2, 0xc(r1)
    fdivs f0, f3, f0
    fsubs f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    bl fn_8004B8F8
    L8bbe4:
    addi r29, r29, 0x1
    cmpwi r29, 0x2
    blt L8bb74
    b L8bc0c
    L8bbf4:
    lwz r5, 0x30(r30)
    li r3, 0x0
    li r4, 0x1
    lfs f2, 0x8(r5)
    lfs f1, 0x4(r5)
    bl fn_8004B8F8
    L8bc0c:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
asm void fn_8018BC28(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stfd f29, 0x60(r1)
    psq_st f29, 0x68(r1), 0, 0
    stmw r27, 0x4c(r1)
    mr r27, r3
    lwz r3, 0x30(r3)
    addi r31, r3, 0x1c
    mr r3, r31
    bl fn_8005F7F0
    clrlwi. r0, r3, 24
    beq L8c654
    lwz r5, 0x30(r27)
    mr r3, r31
    li r4, 0x32
    lfs f31, 0x4(r5)
    lfs f30, 0x8(r5)
    lfs f29, 0xc(r5)
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8c498
    lwz r3, 0x30(r27)
    li r29, 0x64
    lwz r30, 0x18c(r3)
    lbz r0, 0x42(r30)
    cmplwi r0, 0x9
    beq L8be38
    cmplwi r0, 0x7
    li r28, 0x0
    beq L8bcbc
    cmplwi r0, 0x8
    bne L8bcc0
    L8bcbc:
    li r28, 0x1
    L8bcc0:
    lhz r0, 0x3a(r30)
    rlwinm. r0, r0, 0, 25, 25
    beq L8bce4
    addi r3, r3, 0x1bc
    li r4, 0x9
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq L8bce4
    li r28, 0x1
    L8bce4:
    fctiwz f1, f31
    lis r3, lbl_802CA518@ha
    fctiwz f0, f30
    addi r4, r3, lbl_802CA518@l
    stfd f1, 0x38(r1)
    stfd f0, 0x40(r1)
    lwz r3, 0x3c(r1)
    lwz r0, 0x44(r1)
    extsb r3, r3
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0x100d(r3)
    bl fn_8005B760
    cmpwi r3, 0x19
    beq L8bde8
    bge L8bd38
    cmpwi r3, 0x18
    bge L8bd94
    b L8be38
    L8bd38:
    cmpwi r3, 0x1b
    bge L8be38
    clrlwi. r0, r28, 24
    bne L8bd6c
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    addi r3, r3, 0x50b
    li r4, 0x64
    bl fn_80147578
    b L8bd8c
    L8bd6c:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    addi r3, r3, 0x51f
    li r4, 0x64
    bl fn_80147578
    L8bd8c:
    li r29, 0x46
    b L8be38
    L8bd94:
    clrlwi. r0, r28, 24
    bne L8bdc0
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    addi r3, r3, 0x533
    li r4, 0x64
    bl fn_80147578
    b L8bde0
    L8bdc0:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    addi r3, r3, 0x546
    li r4, 0x64
    bl fn_80147578
    L8bde0:
    li r29, 0x46
    b L8be38
    L8bde8:
    clrlwi. r0, r28, 24
    bne L8be14
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    addi r3, r3, 0x559
    li r4, 0x64
    bl fn_80147578
    b L8be34
    L8be14:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    addi r3, r3, 0x56c
    li r4, 0x64
    bl fn_80147578
    L8be34:
    li r29, 0x46
    L8be38:
    lbz r0, 0x42(r30)
    cmpwi r0, 0x7
    beq L8be6c
    bge L8be5c
    cmpwi r0, 0x5
    bge L8c18c
    cmpwi r0, 0x3
    bge L8bf00
    b L8c18c
    L8be5c:
    cmpwi r0, 0x9
    beq L8bf28
    bge L8c18c
    b L8be94
    L8be6c:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x57f
    addi r3, r3, 0x59f
    bl fn_80147578
    b L8c474
    L8be94:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x5b3
    bl strcmp
    cmpwi r3, 0x0
    bne L8bed8
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x57f
    addi r3, r3, 0x59f
    bl fn_80147578
    b L8c474
    L8bed8:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x5c2
    addi r3, r3, 0x5e2
    bl fn_80147578
    b L8c474
    L8bf00:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x5f6
    addi r3, r3, 0x616
    bl fn_80147578
    b L8c474
    L8bf28:
    lwz r4, 0x30(r27)
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    lwz r5, 0x188(r4)
    addi r4, r3, 0x4a7
    lwz r3, 0x0(r5)
    bl strcmp
    cmpwi r3, 0x0
    bne L8bf74
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x62a
    addi r3, r3, 0x64e
    bl fn_80147578
    b L8c474
    L8bf74:
    mr r3, r30
    li r4, 0x0
    bl fn_800A883C
    srwi r0, r3, 24
    cmpwi r0, 0x3
    stb r0, 0x14(r1)
    beq L8bfac
    mr r3, r30
    li r4, 0x1
    bl fn_800A883C
    srwi r0, r3, 24
    cmpwi r0, 0x3
    stb r0, 0x10(r1)
    bne L8bfd4
    L8bfac:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x666
    addi r3, r3, 0x68a
    bl fn_80147578
    b L8c474
    L8bfd4:
    mr r3, r30
    li r4, 0x0
    bl fn_800A883C
    srwi r0, r3, 24
    cmpwi r0, 0x4
    stb r0, 0xc(r1)
    beq L8c00c
    mr r3, r30
    li r4, 0x1
    bl fn_800A883C
    srwi r0, r3, 24
    cmpwi r0, 0x4
    stb r0, 0x8(r1)
    bne L8c034
    L8c00c:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x6a2
    addi r3, r3, 0x6c6
    bl fn_80147578
    b L8c474
    L8c034:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x6de
    bl strcmp
    cmpwi r3, 0x0
    beq L8c0dc
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x6ea
    bl strcmp
    cmpwi r3, 0x0
    beq L8c0dc
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x6f8
    bl strcmp
    cmpwi r3, 0x0
    beq L8c0dc
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x312
    bl strcmp
    cmpwi r3, 0x0
    beq L8c0dc
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x332
    bl strcmp
    cmpwi r3, 0x0
    beq L8c0dc
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x33e
    bl strcmp
    cmpwi r3, 0x0
    bne L8c104
    L8c0dc:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x708
    addi r3, r3, 0x72c
    bl fn_80147578
    b L8c474
    L8c104:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x744
    bl strcmp
    cmpwi r3, 0x0
    beq L8c13c
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x2bc
    bl strcmp
    cmpwi r3, 0x0
    bne L8c164
    L8c13c:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x750
    addi r3, r3, 0x774
    bl fn_80147578
    b L8c474
    L8c164:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x78c
    addi r3, r3, 0x7b0
    bl fn_80147578
    b L8c474
    L8c18c:
    lhz r0, 0x3a(r30)
    rlwinm. r0, r0, 0, 25, 25
    beq L8c27c
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x21d
    bl strcmp
    cmpwi r3, 0x0
    beq L8c1d0
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x239
    bl strcmp
    cmpwi r3, 0x0
    bne L8c1f8
    L8c1d0:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x7c8
    addi r3, r3, 0x7e8
    bl fn_80147578
    b L8c474
    L8c1f8:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x7fc
    bl strcmp
    cmpwi r3, 0x0
    bne L8c23c
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x808
    addi r3, r3, 0x828
    bl fn_80147578
    b L8c474
    L8c23c:
    lwz r3, 0x30(r27)
    li r4, 0x9
    addi r3, r3, 0x1bc
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq L8c27c
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x83c
    addi r3, r3, 0x85c
    bl fn_80147578
    b L8c474
    L8c27c:
    lhz r0, 0x3a(r30)
    rlwinm. r0, r0, 0, 24, 24
    beq L8c2c8
    lwz r3, 0x30(r27)
    li r4, 0x9
    addi r3, r3, 0x1bc
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq L8c2c8
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x870
    addi r3, r3, 0x891
    bl fn_80147578
    b L8c474
    L8c2c8:
    lwz r4, 0x30(r27)
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    lwz r5, 0x188(r4)
    addi r4, r3, 0x8a6
    lwz r3, 0x0(r5)
    bl strcmp
    cmpwi r3, 0x0
    bne L8c314
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x5f6
    addi r3, r3, 0x616
    bl fn_80147578
    b L8c474
    L8c314:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x8b6
    bl strcmp
    cmpwi r3, 0x0
    beq L8c384
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x8c2
    bl strcmp
    cmpwi r3, 0x0
    beq L8c384
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x8d0
    bl strcmp
    cmpwi r3, 0x0
    beq L8c384
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x8db
    bl strcmp
    cmpwi r3, 0x0
    bne L8c3ac
    L8c384:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x808
    addi r3, r3, 0x828
    bl fn_80147578
    b L8c474
    L8c3ac:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x8e6
    bl strstr
    cmplwi r3, 0x0
    bne L8c3e4
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x8e9
    bl strcmp
    cmpwi r3, 0x0
    bne L8c450
    L8c3e4:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r30)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x8f3
    bl strcmp
    cmpwi r3, 0x0
    bne L8c428
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x902
    addi r3, r3, 0x922
    bl fn_80147578
    b L8c474
    L8c428:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x936
    addi r3, r3, 0x956
    bl fn_80147578
    b L8c474
    L8c450:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    mr r4, r29
    addi r28, r3, 0x902
    addi r3, r3, 0x922
    bl fn_80147578
    L8c474:
    cmplwi r28, 0x0
    beq L8c498
    lis r3, lbl_80278E24@ha
    lfs f1, 0x58(r31)
    addi r3, r3, lbl_80278E24@l
    mr r4, r28
    addi r3, r3, 0x96a
    creqv 6, 6, 6
    bl fn_800056CC
    L8c498:
    fmr f1, f31
    mr r3, r31
    fmr f2, f30
    fmr f3, f29
    bl fn_8004AE28
    lis r4, lbl_80278DE0@ha
    mr r3, r31
    addi r11, r4, lbl_80278DE0@l
    addi r4, r1, 0x18
    lwz r10, 0x0(r11)
    lwz r9, 0x4(r11)
    lwz r8, 0x8(r11)
    lwz r7, 0xc(r11)
    lwz r6, 0x10(r11)
    lwz r5, 0x14(r11)
    lwz r0, 0x18(r11)
    stw r10, 0x18(r1)
    stw r9, 0x1c(r1)
    stw r8, 0x20(r1)
    stw r7, 0x24(r1)
    stw r6, 0x28(r1)
    stw r5, 0x2c(r1)
    stw r0, 0x30(r1)
    bl fn_8005F92C
    clrlwi r3, r3, 16
    subi r0, r3, 0x9
    cmplwi r0, 0x1e
    bgt L8c614
    lis r3, jumptable_80295F9C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80295F9C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    mr r7, r27
    li r3, 0xf
    li r4, 0x6
    li r5, 0x2
    li r6, 0x1
    bl fn_8018CFA4
    b L8c614
    mr r7, r27
    li r3, 0x1e
    li r4, 0x6
    li r5, 0x2
    li r6, 0x1
    bl fn_8018CFA4
    b L8c614
    mr r7, r27
    li r3, 0x3c
    li r4, 0x6
    li r5, 0x2
    li r6, 0x1
    bl fn_8018CFA4
    b L8c614
    mr r7, r27
    li r3, 0xf
    li r4, 0x6
    li r5, 0x0
    li r6, 0x1
    bl fn_8018CFA4
    b L8c614
    mr r7, r27
    li r3, 0x1e
    li r4, 0x6
    li r5, 0x0
    li r6, 0x1
    bl fn_8018CFA4
    b L8c614
    mr r7, r27
    li r3, 0x3c
    li r4, 0x6
    li r5, 0x0
    li r6, 0x1
    bl fn_8018CFA4
    b L8c614
    bl fn_8018CF08
    b L8c614
    li r3, -0xf
    bl fn_8018CF48
    b L8c614
    li r3, -0x7
    bl fn_8018CF48
    b L8c614
    li r3, -0x1e
    bl fn_8018CF48
    b L8c614
    li r3, 0xf
    bl fn_8018CF48
    b L8c614
    li r3, 0x7
    bl fn_8018CF48
    b L8c614
    li r3, 0x1e
    bl fn_8018CF48
    L8c614:
    mr r3, r31
    li r4, 0x2f
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8c634
    lwz r3, lbl_80367240(r0)
    li r4, 0x4
    bl fn_80025624
    L8c634:
    mr r3, r31
    li r4, 0x30
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8c654
    lwz r3, lbl_80367240(r0)
    li r4, 0x10
    bl fn_80025624
    L8c654:
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    psq_l f29, 0x68(r1), 0, 0
    lfd f29, 0x60(r1)
    lmw r27, 0x4c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
asm void fn_8018C680(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x30(r3)
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    lis r4, lbl_80278E24@ha
    addi r5, r4, lbl_80278E24@l
    mr r4, r3
    addi r3, r5, 0x97b
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018C6C0(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    stw r28, 0xa0(r1)
    lwz r31, 0x18(r3)
    cmplwi r31, 0x3
    bne L8c6ec
    li r31, 0x0
    L8c6ec:
    lwz r30, 0x30(r3)
    lwz r28, 0x3c(r3)
    lwz r29, 0x38(r3)
    mr r3, r30
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L8c944
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    bl fn_8000A388
    mr r3, r30
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L8c7d0
    cmpwi r3, 0x28
    ble L8c764
    slwi r28, r28, 1
    b L8c7d0
    L8c764:
    subi r0, r3, 0x14
    lis r3, 0x4330
    xoris r4, r28, 0x8000
    stw r3, 0x78(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036ACD8+8(r0)
    stw r4, 0x7c(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f2, f0, f4
    lfs f3, lbl_8036ACF0(r0)
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x8c(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x90(r1)
    lwz r28, 0x94(r1)
    L8c7d0:
    cmpwi r28, 0x0
    beq L8c7e8
    addi r3, r30, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L8c7f8
    L8c7e8:
    mr r3, r30
    mr r4, r29
    bl fn_8004FE98
    b L8c944
    L8c7f8:
    lis r3, lbl_80295A00@ha
    mr r4, r31
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r31, r3
    addi r3, r30, 0x1c
    stw r30, 0x30(r31)
    li r0, 0x0
    mr r4, r29
    stw r3, 0x34(r31)
    stw r29, 0x38(r31)
    stw r28, 0x3c(r31)
    stw r0, 0x40(r31)
    lwz r3, 0x30(r31)
    bl fn_800506E0
    bl fn_800639B4
    cmpwi r29, 0x8
    mr r30, r3
    li r28, 0x0
    beq L8c86c
    bge L8c860
    cmpwi r29, 0x2
    bge L8c900
    cmpwi r29, 0x0
    bge L8c86c
    b L8c900
    L8c860:
    cmpwi r29, 0xf
    beq L8c86c
    b L8c900
    L8c86c:
    lwz r7, 0x34(r31)
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L8c900
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r30)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r30)
    stw r6, 0x94(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x90(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x90(r1)
    stw r0, 0x7c(r1)
    fsubs f3, f1, f2
    stw r5, 0x78(r1)
    lfd f1, 0x78(r1)
    fsubs f4, f0, f3
    stw r4, 0x8c(r1)
    fsubs f0, f1, f2
    stw r5, 0x88(r1)
    lfd f1, 0x88(r1)
    fsubs f3, f0, f3
    stw r3, 0x84(r1)
    fsubs f1, f1, f2
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r28, 0x9c(r1)
    L8c900:
    lwz r3, 0x34(r31)
    mr r4, r30
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    stw r0, 0x98(r1)
    lwz r3, 0x34(r31)
    lfd f0, 0x98(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    lwz r0, 0x38(r31)
    lwz r3, 0x30(r31)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L8c944:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    lwz r28, 0xa0(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}
asm void fn_8018C964(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    bl fn_8004BF80
    clrlwi. r0, r3, 24
    beq L8c990
    mr r3, r31
    bl fn_8000C188
    L8c990:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018C9A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x1
    stw r0, 0x14(r1)
    lwz r3, 0x34(r3)
    bl fn_8005FA14
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018C9CC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x4330
    lfd f4, lbl_8036ACD8+8(r0)
    stw r0, 0x24(r1)
    lfs f1, lbl_8036ACEC(r0)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f2, lbl_8036ACF8(r0)
    lwz r5, 0x40(r3)
    li r3, 0x2
    stw r4, 0x8(r1)
    addi r0, r5, 0x1
    stw r0, 0x40(r31)
    lwz r5, 0x3c(r31)
    lwz r0, 0x40(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A028
    lwz r3, 0x34(r31)
    stfs f1, 0x78(r3)
    lwz r3, 0x40(r31)
    lwz r0, 0x3c(r31)
    cmpw r3, r0
    blt L8ca54
    mr r3, r31
    bl fn_8000C188
    L8ca54:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_8018CA68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80296044@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80296044@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L8cac4
    cmplwi r31, 0x0
    beq L8cac4
    lwz r0, 0x44(r3)
    li r4, 0x1
    li r5, 0x1
    slwi r0, r0, 2
    add r6, r3, r0
    stw r31, 0x48(r6)
    lwz r6, 0x44(r3)
    addi r0, r6, 0x1
    stw r0, 0x44(r3)
    mr r3, r31
    bl fn_80050BA8
    L8cac4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018CAD8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80296044@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r6, lbl_80296044@l
    bl fn_8000C0C0
    mr. r31, r3
    bne L8cb2c
    lis r3, lbl_80296044@ha
    mr r4, r30
    addi r3, r3, lbl_80296044@l
    bl fn_8000CAF0
    mr r31, r3
    b L8cb3c
    L8cb2c:
    lwz r0, 0x30(r31)
    li r4, 0x0
    stw r0, 0x34(r31)
    bl fn_8000C070
    L8cb3c:
    cmpwi r29, 0x0
    stw r28, 0x38(r31)
    li r0, 0x1
    beq L8cb50
    mr r0, r29
    L8cb50:
    stw r0, 0x40(r31)
    li r0, 0x0
    stw r0, 0x3c(r31)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
