/* game/monster_801AE9A4.s whole-unit conversion (FIED-22 wave-45 lane Q165,
   COORDINATION row FIED-22-Q165).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. 8 fns,
   .text 0x801AE9A4-0x801AF148 1,956B / 489 instrs (sliced from
   game/monster_801AE4B8.s; the head fn_801AE980.c and the tail
   fn_801AF148.c+ slices live in their own TUs, rows 1933/1934/1936). The
   unit is dance-free (0 xoris 0x8000 / 0 lis 0x4330 stack-packs / 0 lfd /
   0 fsubs per census), so every site is a register op transcribed
   verbatim. The 12 sda21 reads (6 x lbl_80367110 + 6 x lbl_80367240, all
   lwz) go named-external as width-typed int scalars dropping the @sda21
   suffix (monster_800E01EC.c / debug_800A7EC4.c / recipe 83c9b199
   precedent), so this TU emits no .sdata2/.sdata of its own, shifts no
   pool and needs no home grant. The 60 bl sites go 15 extern void decls
   (every target out-of-unit). The 2 mtctr/bctrl vtable call sites in
   fn_801AEE58 transcribe free (autoproc_80056B0C.c row-2236 precedent).
   The lis@ha/addi@l address pairs read array externs verbatim:
   lbl_8027BD18 (6 sites, each followed by an addi 0x36e offset),
   lbl_80330708 (2 sites, one stb 0x51 store through the pointer),
   lbl_802EF4C8 (1 site, lbz 0x8 read) and lbl_803200AC (1 site, pointer
   arg). The stmw/lmw r26 save-restore pair, the 10 sth stack packs and
   the 2 subic. sites in fn_801AEE58 are register ops. The 3 b sites plus
   42 conditional branches all target labels at least one instruction
   away - no b-to-next-instruction scheduler fillers (48 00 00 04) in the
   census, so no extra_cflags (gutil_800618E4.c / autoproc_80056B0C.c
   default-flags precedent; the monster_802016EC row-2338 peephole wall
   does not apply). All 28 .L_ branch labels become Lxxxxx local labels
   (last-5-hex; unique - every address is distinct within the unit). No
   li-immediate label sites, no lwzu, no crset/crclr.
*/extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_80094ABC(...);
extern void fn_800C3C1C(...);
extern void fn_8011D79C(...);
extern void fn_8013AC54(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_80140258(...);
extern void fn_801402A0(...);
extern void fn_801475FC(...);
extern void fn_8014D8DC(...);
extern void fn_801658DC(...);
extern void fn_801AFD60(...);

extern unsigned char lbl_8027BD18[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;

asm void fn_801AE9A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    bl fn_8013FF00
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAE9EC
    rlwinm. r0, r4, 0, 26, 26
    bne LAE9EC
    li r3, 0x1
    LAE9EC:
    clrlwi. r0, r3, 24
    bne LAEA44
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAEA44
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_8013FF00
    lwz r3, 0x6c(r31)
    lwz r3, 0x68(r3)
    bl fn_8011D79C
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl fn_801475FC
    mr r3, r31
    bl fn_8000C188
    LAEA44:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEA58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8013FF00
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAEAA4
    rlwinm. r0, r4, 0, 26, 26
    bne LAEAA4
    li r3, 0x1
    LAEAA4:
    clrlwi. r0, r3, 24
    bne LAEB18
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAEB18
    lwz r3, 0x6c(r30)
    lwz r3, 0x60(r3)
    bl fn_8011D79C
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl fn_801475FC
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x88(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAEB10
    mr r4, r31
    bl fn_801658DC
    LAEB10:
    mr r3, r30
    bl fn_8000C188
    LAEB18:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEB30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8013FF00
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAEB7C
    rlwinm. r0, r4, 0, 26, 26
    bne LAEB7C
    li r3, 0x1
    LAEB7C:
    clrlwi. r0, r3, 24
    bne LAEBFC
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAEBFC
    lwz r4, 0x54(r30)
    mr r3, r30
    bl fn_8013FF00
    lwz r3, 0x6c(r30)
    lwz r3, 0x4c(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x70(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAEBE0
    mr r4, r31
    bl fn_801658DC
    LAEBE0:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl fn_801475FC
    mr r3, r30
    bl fn_8000C188
    LAEBFC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEC14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8013FF00
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAEC60
    rlwinm. r0, r4, 0, 26, 26
    bne LAEC60
    li r3, 0x1
    LAEC60:
    clrlwi. r0, r3, 24
    bne LAECE0
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAECE0
    lwz r4, 0x54(r30)
    mr r3, r30
    bl fn_8013FF00
    lwz r3, 0x6c(r30)
    lwz r3, 0x44(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x70(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAECC4
    mr r4, r31
    bl fn_801658DC
    LAECC4:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl fn_801475FC
    mr r3, r30
    bl fn_8000C188
    LAECE0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AECF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    bl fn_8013FF00
    lwz r4, lbl_80367240(r0)
    li r3, 0x0
    lwz r6, lbl_80367110(r0)
    lwz r5, 0x4(r4)
    rlwinm. r0, r6, 0, 27, 27
    lwz r4, 0x8(r4)
    xor r0, r4, r5
    and r4, r5, r0
    beq LAED54
    rlwinm. r0, r6, 0, 26, 26
    bne LAED54
    li r3, 0x1
    LAED54:
    clrlwi. r0, r3, 24
    bne LAED8C
    rlwinm. r0, r4, 0, 22, 23
    beq LAED8C
    lwz r4, 0x48(r31)
    mr r3, r31
    bl fn_8013FF00
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl fn_801475FC
    mr r3, r31
    bl fn_8000C188
    LAED8C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEDA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1000
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    bl fn_8013FF00
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LAEDE8
    rlwinm. r0, r4, 0, 26, 26
    bne LAEDE8
    li r3, 0x1
    LAEDE8:
    clrlwi. r0, r3, 24
    bne LAEE44
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LAEE44
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    bl fn_8013FF00
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl fn_801475FC
    mr r3, r31
    bl fn_8000C188
    LAEE44:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AEE58(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r30, r3
    lwz r29, 0x54(r3)
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r28, r0
    li r4, 0x9
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r27, r0
    li r4, 0xa
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r26, r0
    li r4, 0xb
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r31, r0
    mr r4, r29
    bl fn_8014004C
    lha r7, 0xc(r28)
    li r0, 0x260
    mr r3, r30
    mr r4, r28
    sth r0, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r7, 0x16(r1)
    bl fn_80140258
    cmplwi r27, 0x0
    beq LAEF28
    lha r7, 0xc(r27)
    li r0, 0x260
    mr r3, r30
    mr r4, r27
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_80140258
    LAEF28:
    cmplwi r26, 0x0
    beq LAEF54
    lha r7, 0xc(r26)
    li r0, 0x260
    mr r3, r30
    mr r4, r26
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_80140258
    LAEF54:
    lwz r3, 0x60(r30)
    cmplwi r3, 0x0
    beq LAEF94
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAEF8C
    cmplwi r3, 0x0
    beq LAEF8C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAEF8C:
    li r0, 0x0
    stw r0, 0x60(r30)
    LAEF94:
    cmplwi r31, 0x0
    beq LAEFC0
    lha r7, 0xc(r31)
    li r0, 0x260
    mr r3, r30
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_80140258
    LAEFC0:
    lwz r3, 0x64(r30)
    cmplwi r3, 0x0
    beq LAF000
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAEFF8
    cmplwi r3, 0x0
    beq LAEFF8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAEFF8:
    li r0, 0x0
    stw r0, 0x64(r30)
    LAF000:
    mr r3, r30
    li r4, 0x26
    bl fn_8000C070
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AF020(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lbz r0, 0x8(r4)
    lwz r31, 0x64(r3)
    cmpwi r0, 0x81
    beq LAF060
    bge LAF130
    cmpwi r0, 0x80
    bge LAF0C0
    b LAF130
    LAF060:
    lwz r3, 0x54(r30)
    lwz r4, 0x48(r30)
    lha r0, 0x4e(r3)
    addi r31, r4, 0x60
    cmpwi r0, 0x7fff
    beq LAF088
    bl fn_8013AC54
    mr r4, r31
    bl fn_80094ABC
    b LAF0AC
    LAF088:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq LAF0AC
    lis r3, lbl_803200AC@ha
    mr r4, r31
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3C1C
    LAF0AC:
    lis r3, lbl_80330708@ha
    li r0, 0x1
    addi r3, r3, lbl_80330708@l
    stb r0, 0x51(r3)
    b LAF130
    LAF0C0:
    lha r6, 0xa(r31)
    li r0, 0x108
    mr r4, r31
    addi r5, r1, 0x8
    sth r6, 0x8(r1)
    li r6, 0x0
    sth r0, 0xa(r1)
    bl fn_801402A0
    li r0, 0x1
    stw r0, 0x3c(r31)
    lwz r3, 0x6c(r30)
    lwz r3, 0x2c(r3)
    bl fn_8011D79C
    mr r3, r30
    bl fn_801AFD60
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x70(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAF124
    mr r4, r31
    bl fn_801658DC
    LAF124:
    mr r3, r30
    li r4, 0x18
    bl fn_8000C070
    LAF130:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
