/* game/monster_801CA1DC.s whole-unit conversion (FIED-22 wave-42 lane Q150,
   COORDINATION row FIED-22-Q150; recipe 83c9b199; rows 2175/2185/2186/
   2195/2198/2334/2338 exemplars).
   4 fns, 684 instructions, 12 labels, .text 0x801CA234-0x801CACE4 2,736B.
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance-free census: 0 xoris
   0x8000, 0 lis 0x4330, 0 fsubs/fadds/fmuls/fdivs/fctiwz/lfd/stfs/stfd/psq;
   the 7 lfs loads are register/offset reads, so standing order 22 does not
   fire. No sda21 scalar sites; all 15 labels are lis@ha/addi@l reloc pairs.
   The 6 data labels (lbl_8027D8B0, lbl_8027DAB0, lbl_802842A4,
   lbl_80284C98, lbl_80298418, lbl_80298428) keep relocs verbatim on
   unsigned char[] array externs (rows 2185/2198). The 9 fn-address
   lis@ha/addi@l pairs (fn_801C9734..fn_801C9D58) read extern void decls.
   The 113 bl sites over 24 targets (including sprintf/strlen) read extern
   void decls. The 8 crclr cr1eq spell crxor 6, 6, 6 and the 3 crset
   cr1eq spell creqv 6, 6, 6. mtctr r12/bctrl transcribe free. stmw/lmw and
   record forms transcribe verbatim. Zero filler branches (48 00 00 04),
   zero lwzu, zero jumptables, zero psq, so default flags (no extra_cflags).
   The 12 .L_ labels are in-unit and spell L_801CAxxx. Label census scanned
   all label forms: no __files-form externs (Q5 lesson). */

extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C4638(...);
extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CB90C(...);
extern void fn_800CBF24(...);
extern void fn_800D7254(...);
extern void fn_800D75FC(...);
extern void fn_800D764C(...);
extern void fn_800DC3B0(...);
extern void fn_800DC408(...);
extern void fn_800DF6DC(...);
extern void fn_800DF724(...);
extern void fn_800E3F54(...);
extern void fn_8017A310(...);
extern void fn_8017A430(...);
extern void fn_801C9734(...);
extern void fn_801C98EC(...);
extern void fn_801C9940(...);
extern void fn_801C9A88(...);
extern void fn_801C9A90(...);
extern void fn_801C9B08(...);
extern void fn_801C9C5C(...);
extern void fn_801C9CBC(...);
extern void fn_801C9D58(...);
extern void fn_801CBFD0(...);
extern void sprintf(...);
extern void strlen(...);

extern unsigned char lbl_8027D8B0[];
extern unsigned char lbl_8027DAB0[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_80284C98[];
extern unsigned char lbl_80298418[];
extern unsigned char lbl_80298428[];

asm void fn_801CA234(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr r30, r3
    stw r29, 0x74(r1)
    mr r29, r6
    lbz r0, 0x420(r3)
    cmplwi r0, 0x0
    bne L_801CA268
    rlwinm. r0, r5, 0, 19, 19
    beq L_801CA274
    L_801CA268:
    mr r3, r30
    mr r6, r29
    bl fn_800D7254
    L_801CA274:
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    bne L_801CA3AC
    lwz r0, 0x4(r30)
    cmpwi r0, 0x3
    bne L_801CA3AC
    lwz r3, 0x438(r30)
    bl fn_800DC3B0
    mr r31, r3
    lwz r3, 0x42c(r30)
    slwi r8, r31, 2
    clrlwi. r0, r29, 31
    lwzx r6, r3, r8
    beq L_801CA328
    subic. r6, r6, 0x1
    bge L_801CA2B8
    li r6, 0x0
    L_801CA2B8:
    li r0, 0x0
    lis r3, lbl_8027D8B0@ha
    stw r0, 0x18(r1)
    addi r4, r3, lbl_8027D8B0@l
    mr r5, r31
    addi r3, r1, 0x44
    stw r0, 0x14(r1)
    addi r4, r4, 0x16
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    lwz r7, 0x42c(r30)
    stwx r6, r7, r8
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x44
    bl strlen
    mr r5, r3
    addi r3, r1, 0x14
    addi r4, r1, 0x44
    bl fn_800C96F8
    lwz r3, 0x438(r30)
    mr r4, r31
    addi r5, r1, 0x14
    bl fn_800DC408
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    b L_801CA3AC
    L_801CA328:
    rlwinm. r0, r29, 0, 30, 30
    beq L_801CA3AC
    addi r6, r6, 0x1
    cmpwi r6, 0x3e7
    ble L_801CA340
    li r6, 0x3e7
    L_801CA340:
    li r0, 0x0
    lis r3, lbl_8027D8B0@ha
    stw r0, 0xc(r1)
    addi r4, r3, lbl_8027D8B0@l
    mr r5, r31
    addi r3, r1, 0x20
    stw r0, 0x8(r1)
    addi r4, r4, 0x16
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    lwz r7, 0x42c(r30)
    stwx r6, r7, r8
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x20
    bl strlen
    mr r5, r3
    addi r3, r1, 0x8
    addi r4, r1, 0x20
    bl fn_800C96F8
    lwz r3, 0x438(r30)
    mr r4, r31
    addi r5, r1, 0x8
    bl fn_800DC408
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    L_801CA3AC:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801CA3C8(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    lis r7, lbl_8027D8B0@ha
    stw r0, 0xe4(r1)
    addi r7, r7, lbl_8027D8B0@l
    stw r31, 0xdc(r1)
    mr r31, r3
    addi r3, r1, 0xb8
    stw r30, 0xd8(r1)
    mr r30, r6
    stw r29, 0xd4(r1)
    mr r29, r5
    addi r5, r1, 0x30
    stw r28, 0xd0(r1)
    mr r28, r4
    addi r4, r7, 0x52
    bl fn_800C9ABC
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0xac
    addi r5, r4, lbl_8027D8B0@l
    addi r4, r1, 0xb8
    addi r5, r5, 0x59
    bl fn_800CB90C
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0xa0
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x67
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r28
    mr r5, r29
    mr r6, r30
    addi r7, r1, 0xac
    addi r8, r1, 0xa0
    bl fn_800D764C
    addi r3, r1, 0xa0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xac
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xb8
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80298418@ha
    lis r3, lbl_8027D8B0@ha
    addi r4, r4, lbl_80298418@l
    li r0, 0x0
    stw r4, 0xc(r31)
    addi r4, r3, lbl_8027D8B0@l
    addi r3, r1, 0x94
    addi r5, r1, 0x28
    stw r0, 0x424(r31)
    addi r4, r4, 0x71
    stw r0, 0x428(r31)
    stw r0, 0x42c(r31)
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x94
    bl fn_800D75FC
    stw r3, 0x430(r31)
    addi r3, r1, 0x94
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x88
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x24
    addi r4, r4, 0x7d
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x88
    bl fn_800D75FC
    stw r3, 0x434(r31)
    addi r3, r1, 0x88
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x7c
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x20
    addi r4, r4, 0x87
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x7c
    bl fn_800D75FC
    stw r3, 0x438(r31)
    addi r3, r1, 0x7c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x70
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x91
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x70
    bl fn_800D75FC
    stw r3, 0x43c(r31)
    addi r3, r1, 0x70
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x64
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x18
    addi r4, r4, 0x98
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x64
    bl fn_800D75FC
    stw r3, 0x440(r31)
    addi r3, r1, 0x64
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x58
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x14
    addi r4, r4, 0xa2
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x58
    bl fn_800D75FC
    stw r3, 0x444(r31)
    addi r3, r1, 0x58
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x4c
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x10
    addi r4, r4, 0xab
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x4c
    bl fn_800D75FC
    stw r3, 0x448(r31)
    addi r3, r1, 0x4c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x40
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0xc
    addi r4, r4, 0xb2
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x40
    bl fn_800D75FC
    stw r3, 0x44c(r31)
    li r4, -0x1
    stw r3, 0x418(r31)
    addi r3, r1, 0x40
    bl fn_800C9A60
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x34
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0xb8
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x34
    bl fn_800D75FC
    stw r3, 0x450(r31)
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C9A60
    lis r4, fn_801C9D58@ha
    lwz r3, 0x430(r31)
    addi r0, r4, fn_801C9D58@l
    lis r4, fn_801C9CBC@ha
    stw r0, 0xfc(r3)
    lis r9, fn_801C9C5C@ha
    lis r8, fn_801C9B08@ha
    lis r7, fn_801C9A90@ha
    lwz r3, 0x434(r31)
    addi r0, r4, fn_801C9CBC@l
    lis r6, fn_801C9A88@ha
    lis r5, fn_801C9940@ha
    stw r0, 0xfc(r3)
    lis r4, fn_801C98EC@ha
    lis r3, fn_801C9734@ha
    addi r0, r9, fn_801C9C5C@l
    lwz r9, 0x438(r31)
    addi r8, r8, fn_801C9B08@l
    addi r7, r7, fn_801C9A90@l
    addi r6, r6, fn_801C9A88@l
    stw r0, 0x118(r9)
    addi r5, r5, fn_801C9940@l
    addi r4, r4, fn_801C98EC@l
    addi r0, r3, fn_801C9734@l
    lwz r3, 0x43c(r31)
    stw r8, 0xa4(r3)
    lwz r3, 0x440(r31)
    stw r7, 0xa4(r3)
    lwz r3, 0x444(r31)
    stw r6, 0xa4(r3)
    lwz r3, 0x448(r31)
    stw r5, 0xa4(r3)
    lwz r3, 0x44c(r31)
    stw r4, 0xa4(r3)
    lwz r3, 0x450(r31)
    stw r0, 0xa4(r3)
    lwz r0, 0x430(r31)
    stw r0, 0x14(r31)
    lwz r0, 0x434(r31)
    stw r0, 0x54(r31)
    lwz r0, 0x43c(r31)
    stw r0, 0x94(r31)
    lwz r0, 0x440(r31)
    stw r0, 0x98(r31)
    lwz r0, 0x444(r31)
    stw r0, 0x9c(r31)
    lwz r0, 0x438(r31)
    stw r0, 0xd4(r31)
    lwz r0, 0x448(r31)
    stw r0, 0x114(r31)
    lwz r0, 0x44c(r31)
    stw r0, 0x154(r31)
    lwz r0, 0x450(r31)
    stw r0, 0x158(r31)
    lwz r0, 0x430(r31)
    stw r0, 0x414(r31)
    lwz r3, 0x414(r31)
    bl fn_800E3F54
    lwz r0, 0xe4(r1)
    mr r3, r31
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_801CA77C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_801CA7F8
    lis r4, lbl_80298428@ha
    addi r3, r30, 0x60
    addi r0, r4, lbl_80298428@l
    li r4, -0x1
    stw r0, 0x40(r30)
    bl fn_800C9A60
    addi r3, r30, 0x54
    li r4, -0x1
    bl fn_800C9A60
    addic. r0, r30, 0x48
    beq L_801CA7DC
    addic. r0, r30, 0x48
    beq L_801CA7DC
    addi r3, r30, 0x48
    li r4, 0x0
    bl fn_801CBFD0
    L_801CA7DC:
    mr r3, r30
    li r4, 0x0
    bl fn_800DF724
    extsh. r0, r31
    ble L_801CA7F8
    mr r3, r30
    bl fn_800C428C
    L_801CA7F8:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CA814(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    li r6, 0x0
    lis r5, lbl_8027DAB0@ha
    stw r0, 0x94(r1)
    addi r0, r5, lbl_8027DAB0@l
    stmw r26, 0x78(r1)
    mr r31, r3
    mr r30, r4
    mr r3, r0
    stw r6, 0x30(r1)
    stw r6, 0x2c(r1)
    stw r6, 0x34(r1)
    stw r6, 0x30(r1)
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r4, lbl_8027DAB0@l
    bl fn_800C96F8
    lis r4, lbl_8027DAB0@ha
    addi r3, r1, 0x20
    addi r4, r4, lbl_8027DAB0@l
    addi r5, r31, 0x54
    addi r4, r4, 0x4
    bl fn_800CBF24
    lis r4, lbl_8027DAB0@ha
    addi r3, r1, 0x14
    addi r5, r4, lbl_8027DAB0@l
    addi r4, r1, 0x20
    addi r5, r5, 0x1c
    bl fn_800CB90C
    addi r3, r1, 0x2c
    addi r4, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r4, lbl_8027DAB0@l
    bl fn_800C992C
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x2c
    addi r4, r4, 0x1c
    bl fn_800C992C
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0x1f
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x2c
    addi r4, r4, 0x1f
    bl fn_800C992C
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0x23
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x2c
    addi r4, r4, 0x23
    bl fn_800C992C
    addi r3, r31, 0x10
    bl fn_800C93EC
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x38
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800C992C
    addi r3, r31, 0x60
    bl fn_800C93EC
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x43
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800C992C
    addi r3, r31, 0x54
    bl fn_800C93EC
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x50
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800C992C
    lwz r4, 0x6c(r31)
    addi r3, r1, 0x8
    bl fn_800DF6DC
    addi r3, r1, 0x8
    bl fn_800C93EC
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x5e
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800C992C
    lis r3, lbl_8027DAB0@ha
    lwz r5, 0x70(r31)
    addi r4, r3, lbl_8027DAB0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x6b
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800C992C
    lis r3, lbl_8027DAB0@ha
    li r26, 0x0
    addi r28, r3, lbl_8027DAB0@l
    li r29, 0x0
    b L_801CAB78
    L_801CAAA8:
    lwz r0, 0x50(r31)
    addi r3, r1, 0x38
    addi r4, r28, 0x76
    add r27, r0, r29
    lfs f1, 0x0(r27)
    lfs f2, 0x4(r27)
    lfs f3, 0x8(r27)
    creqv 6, 6, 6
    bl sprintf
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800C992C
    lfs f1, 0xc(r27)
    addi r3, r1, 0x38
    lfs f2, 0x10(r27)
    addi r4, r28, 0x8f
    lfs f3, 0x14(r27)
    creqv 6, 6, 6
    bl sprintf
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800C992C
    lfs f1, 0x18(r27)
    addi r3, r1, 0x38
    addi r4, r28, 0xa8
    creqv 6, 6, 6
    bl sprintf
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800C992C
    lwz r5, 0x1c(r27)
    addi r3, r1, 0x38
    addi r4, r28, 0xb5
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800C992C
    addi r26, r26, 0x1
    addi r29, r29, 0x20
    L_801CAB78:
    lwz r0, 0x70(r31)
    cmpw r26, r0
    blt L_801CAAA8
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xc0
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x2c
    addi r4, r4, 0xc0
    bl fn_800C992C
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x2c
    addi r4, r4, 0x1c
    bl fn_800C992C
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xc4
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x2c
    addi r4, r4, 0xc4
    bl fn_800C992C
    li r3, 0x14
    bl fn_800C42D8
    mr. r31, r3
    beq L_801CAC78
    lis r3, lbl_802842A4@ha
    lis r4, lbl_80284C98@ha
    addi r0, r3, lbl_802842A4@l
    lis r3, lbl_8027DAB0@ha
    stw r0, 0x10(r31)
    addi r3, r3, lbl_8027DAB0@l
    mr r26, r31
    li r6, 0x0
    stw r6, 0x4(r31)
    lis r5, 0x1
    addi r0, r4, lbl_80284C98@l
    addi r4, r3, 0xc8
    stw r6, 0x0(r31)
    addi r3, r5, -0x8000
    li r5, 0x0
    stw r6, 0x8(r31)
    stb r6, 0xc(r31)
    stw r0, 0x10(r31)
    bl fn_800C4638
    stw r3, 0x0(r26)
    lis r3, 0x1
    addi r3, r3, -0x8000
    li r0, 0x1
    lwz r4, 0x0(r26)
    stw r4, 0x4(r26)
    stw r3, 0x8(r26)
    stb r0, 0xc(r26)
    L_801CAC78:
    addi r3, r1, 0x2c
    bl fn_800C93EC
    lwz r4, 0x2c(r1)
    mr r5, r3
    mr r3, r31
    bl fn_8017A430
    mr r3, r30
    bl fn_800C93EC
    mr r4, r3
    mr r3, r31
    bl fn_8017A310
    cmplwi r31, 0x0
    beq L_801CACC4
    mr r3, r31
    li r4, 0x1
    lwz r12, 0x10(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_801CACC4:
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    lmw r26, 0x78(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
