/* game/monster_801ADD8C.s whole-unit conversion (FIED-22-Q193 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 5 fns
   (fn_801ADD8C 0x2C / fn_801ADDB8 0x214 / fn_801ADFCC 0x188 /
   fn_801AE154 0x5C / fn_801AE1B0 0x9C), 304 instructions, 33 .L_
   labels, .text 0x801ADD8C-0x801AE24C 1,216B. The unit is dance-free
   (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals); standing order 22 dissolved per the lane context
   (Q4/Q8/Q48-Q76 precedent chain), not engaged. The 3 sda21 sites
   (lbl_80367110/lbl_80367240 lwz, lbl_8036B0A0 lfs) are all (r0)
   form: the two sbss words spell int per symbols.txt data:4byte and
   read named-external (dtk auto bands own the definitions, row 2175
   recipe), the sdata2 float spells float per symbols.txt data:float
   and reads named-external (row 2287 strtold recipe; the word is
   owned by data_8036AFE8.c), so this TU emits no .sdata2/.sdata of
   its own, shifts no pool, needs no home grant. The 2
   lis@ha/addi@l pairs (lbl_8027BC88 .rodata) keep their relocs
   verbatim on an unsigned char[] array extern (Q189 lbl_80270350
   precedent). The 3 mtctr/bctrl indirect-call sites (fn_801ADD8C,
   fn_801ADFCC, fn_801AE154) transcribe verbatim (row 2280
   precedent). The 10 bl sites over 10 distinct externs go extern
   void decls. Zero lwzu, zero li-to-label sites, zero 48 00 00 04
   scheduler fillers (rows 2334/2338 did not fire; default flags, no
   -opt level=0). All 33 .L_ branch labels spell L + last-5-hex
   (Laddec..Lae218, collision-free: single 0x801A____ window). */


extern void fn_80009B80(...);
extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8008BF68(...);
extern void fn_8013F748(...);
extern void fn_801475FC(...);
extern void fn_80152548(...);
extern void fn_8015267C(...);
extern void fn_801527B0(...);

extern unsigned char lbl_8027BC88[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036B0A0;
asm void fn_801ADD8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801ADDB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq Laddec
    rlwinm. r0, r4, 0, 26, 26
    bne Laddec
    li r3, 0x1
    Laddec:
    clrlwi. r0, r3, 24
    bne Ladfb4
    lwz r4, lbl_80367240(r0)
    lha r0, 0x3e(r30)
    lwz r5, 0x4(r4)
    lwz r3, 0x8(r4)
    cmpwi r0, 0x1
    lwz r4, 0xc(r4)
    xor r3, r3, r5
    lha r31, 0x40(r30)
    and r5, r5, r3
    beq Ladee8
    bge Lade2c
    cmpwi r0, 0x0
    bge Lade38
    b Ladf74
    Lade2c:
    cmpwi r0, 0x3
    bge Ladf74
    b Ladf30
    Lade38:
    lis r3, 0x400
    addi r3, r3, 0x4
    and. r3, r5, r3
    beq Lade60
    cmpwi r31, 0x4
    li r3, 0x2
    bge Lade58
    li r3, 0x1
    Lade58:
    sth r3, 0x3e(r30)
    b Ladf74
    Lade60:
    lis r3, 0x100
    addi r3, r3, 0x1
    and. r3, r4, r3
    beq Ladea4
    extsh. r3, r31
    bne Lade8c
    cmpw r4, r5
    bne Lade8c
    li r3, 0x7
    sth r3, 0x40(r30)
    b Ladf74
    Lade8c:
    extsh. r3, r31
    ble Ladf74
    lha r3, 0x40(r30)
    subi r3, r3, 0x1
    sth r3, 0x40(r30)
    b Ladf74
    Ladea4:
    lis r3, 0x200
    addi r3, r3, 0x2
    and. r3, r4, r3
    beq Ladf74
    cmpwi r31, 0x7
    bne Laded0
    cmpw r4, r5
    bne Laded0
    li r3, 0x0
    sth r3, 0x40(r30)
    b Ladf74
    Laded0:
    cmpwi r31, 0x7
    bge Ladf74
    lha r3, 0x40(r30)
    addi r3, r3, 0x1
    sth r3, 0x40(r30)
    b Ladf74
    Ladee8:
    lis r3, 0x200
    addi r3, r3, 0x2
    and. r3, r5, r3
    beq Ladf04
    li r3, 0x2
    sth r3, 0x3e(r30)
    b Ladf74
    Ladf04:
    lis r3, 0x800
    addi r3, r3, 0x8
    and. r3, r5, r3
    beq Ladf74
    li r4, 0x0
    sth r4, 0x3e(r30)
    lha r3, 0x40(r30)
    cmpwi r3, 0x0
    bge Ladf74
    sth r4, 0x40(r30)
    b Ladf74
    Ladf30:
    lis r3, 0x100
    addi r3, r3, 0x1
    and. r3, r5, r3
    beq Ladf4c
    li r3, 0x1
    sth r3, 0x3e(r30)
    b Ladf74
    Ladf4c:
    lis r3, 0x800
    addi r3, r3, 0x8
    and. r3, r5, r3
    beq Ladf74
    li r4, 0x0
    sth r4, 0x3e(r30)
    lha r3, 0x40(r30)
    cmpwi r3, 0x0
    bge Ladf74
    sth r4, 0x40(r30)
    Ladf74:
    lha r3, 0x3e(r30)
    cmpw r0, r3
    beq Ladf94
    lis r3, lbl_8027BC88@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BC88@l
    addi r3, r3, 0x39
    bl fn_801475FC
    Ladf94:
    lha r0, 0x40(r30)
    cmpw r31, r0
    beq Ladfb4
    lis r3, lbl_8027BC88@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BC88@l
    addi r3, r3, 0x55
    bl fn_801475FC
    Ladfb4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801ADFCC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r0, 0x3e(r30)
    cmpwi r0, 0x1
    beq Lae040
    bge Lae01c
    cmpwi r0, 0x0
    bge Lae028
    b Lae054
    Lae01c:
    cmpwi r0, 0x3
    bge Lae054
    b Lae04c
    Lae028:
    lha r0, 0x40(r30)
    li r28, 0x10
    mulli r3, r0, 0x1a
    addi r0, r3, 0x1b
    extsh r29, r0
    b Lae054
    Lae040:
    li r29, 0x24
    li r28, 0x40
    b Lae054
    Lae04c:
    li r29, 0x90
    li r28, 0x40
    Lae054:
    lha r5, 0x42(r30)
    extsh. r0, r5
    blt Lae06c
    lha r0, 0x44(r30)
    cmpwi r0, 0x0
    bge Lae078
    Lae06c:
    sth r29, 0x42(r30)
    sth r28, 0x44(r30)
    b Lae0a4
    Lae078:
    extsh r4, r29
    extsh r3, r28
    addi r0, r4, 0x1
    add r4, r5, r0
    addi r0, r3, 0x1
    srawi r3, r4, 1
    sth r3, 0x42(r30)
    lha r3, 0x44(r30)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x44(r30)
    Lae0a4:
    lbz r0, 0x3c(r30)
    cmplwi r0, 0x0
    beq Lae124
    lbz r0, 0x2d(r31)
    li r29, 0x0
    mr r3, r29
    cmplwi r0, 0x0
    bne Lae0d4
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne Lae0d4
    li r3, 0x1
    Lae0d4:
    clrlwi. r0, r3, 24
    beq Lae104
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq Lae0f4
    lwz r3, 0x38(r31)
    lwz r0, 0x8(r3)
    b Lae0f8
    Lae0f4:
    li r0, 0x0
    Lae0f8:
    cmplw r0, r30
    bne Lae104
    li r29, 0x1
    Lae104:
    bl fn_8000A258
    lfs f1, lbl_8036B0A0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r3, 0x42(r30)
    mr r5, r29
    lha r4, 0x44(r30)
    bl fn_8008BF68
    Lae124:
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AE154(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    li r3, 0x16
    li r4, 0x10
    li r5, 0x10
    bl fn_80152548
    li r3, 0x1c
    li r4, 0x40
    li r5, 0x10
    bl fn_801527B0
    li r3, 0x88
    li r4, 0x40
    li r5, 0x10
    bl fn_8015267C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AE1B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lha r0, 0x3e(r4)
    stw r31, 0x1c(r1)
    mr r31, r3
    cmpwi r0, 0x1
    beq Lae204
    bge Lae1e0
    cmpwi r0, 0x0
    bge Lae1ec
    b Lae218
    Lae1e0:
    cmpwi r0, 0x3
    bge Lae218
    b Lae210
    Lae1ec:
    lha r0, 0x40(r4)
    li r6, 0x18
    mulli r3, r0, 0x1a
    addi r0, r3, 0x28
    extsh r3, r0
    b Lae218
    Lae204:
    li r3, 0x24
    li r6, 0x50
    b Lae218
    Lae210:
    li r3, 0x90
    li r6, 0x50
    Lae218:
    sth r3, 0x8(r1)
    mr r3, r4
    addi r4, r1, 0xc
    addi r5, r1, 0x8
    sth r6, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
