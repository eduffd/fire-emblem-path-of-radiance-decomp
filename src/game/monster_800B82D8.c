/* game/monster_800B82D8.s whole-unit conversion (FIED-22 wave-8 lane Q28).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2236 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. One indirect site: fn_800B864C's switch
   dispatch reads the tree-owned jumptable_8028D2AC payload (defined in
   game/data_802832E0_tail.s) through a named-external char[] decl and its
   lis@ha/addi@l/lwzx/mtctr/bctr words transcribe as written
   (btlanm_8004C148_band.c precedent); the fn_800B8534 mtctr r0 site drives a
   counted bdnz loop and transcribes free (row 2236 precedent). The sda21
   sites (lbl_80367240 lwz read in fn_800B85EC/fn_800B861C; lbl_80367110
   lwz read + stw write in fn_800B8EBC/fn_800B8ED0/fn_800B90C4/
   fn_800B9130/fn_800B91AC/fn_800B9258) spell lbl_XXXX(r0) plain through
   named-external int scalars (row 2175/2176 (r0)-form rule; the store-kind
   typing keeps the stw scalar, row-2175 array-extern trap); neither label
   needs an in-tree definition (8009F000_band.c precedent for lbl_80367240).
   The nine far @ha/@l data labels read named-external unsigned char[] array
   externs (row 2185 rule): lbl_8028D1D8/D1EC/D200 defined in
   game/data_802832E0_tail.s, lbl_8026ECB8 in game/data_80267B60_rodata.s,
   and the five bss objects lbl_802B14E4/lbl_802EFDB8/lbl_80320060/
   lbl_8032BB58/lbl_80330EAC needing no in-tree definition (80077F58_band.c
   precedent for lbl_8032BB58). The lone libc call (strchr in fn_800B8ED0)
   externs void (...). This TU emits no .sdata/.sdata2/.data of its own,
   shifts no pool, needs no home grant.
*/

extern void fn_8000BCA4(...);
extern void fn_8000BD98(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000E0E4(...);
extern void fn_80013864(...);
extern void fn_80013874(...);
extern void fn_80019E04(...);
extern void fn_80025680(...);
extern void fn_80025690(...);
extern void fn_80033418(...);
extern void fn_8006F014(...);
extern void fn_8006F020(...);
extern void fn_8006F09C(...);
extern void fn_8006F10C(...);
extern void fn_8006F6A4(...);
extern void fn_8006FBE4(...);
extern void fn_80070018(...);
extern void fn_80089948(...);
extern void fn_80089970(...);
extern void fn_80089980(...);
extern void fn_800899D4(...);
extern void fn_80089ED8(...);
extern void fn_80089F00(...);
extern void fn_8008A290(...);
extern void fn_8008A59C(...);
extern void fn_800B864C(...);
extern void fn_800C0658(...);
extern void fn_8010FDB8(...);
extern void fn_8010FEEC(...);
extern void fn_801A5268(...);
extern void fn_801A7794(...);
extern void fn_801C18FC(...);
extern void fn_801C1970(...);
extern void fn_801C1A18(...);
extern void fn_801C1AC8(...);
extern void fn_801C1BC0(...);
extern void fn_801C1C64(...);
extern void fn_801C1D54(...);
extern void fn_801CF760(...);
extern void fn_801CFCB4(...);
extern void fn_801CFD40(...);
extern void fn_801CFD60(...);
extern void fn_801CFD8C(...);
extern void strchr(...);

extern char jumptable_8028D2AC[];
extern unsigned char lbl_8026ECB8[];
extern unsigned char lbl_8028D1D8[];
extern unsigned char lbl_8028D1EC[];
extern unsigned char lbl_8028D200[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802EFDB8[];
extern unsigned char lbl_80320060[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367110;
extern int lbl_80367240;

asm void fn_800B82D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r6
    bl fn_80019E04
    lis r4, lbl_8032BB58@ha
    mr r7, r3
    addi r3, r4, lbl_8032BB58@l
    extsb r5, r30
    extsb r4, r29
    clrlwi r6, r31, 24
    bl fn_8010FDB8
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B8340(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r7, r4
    lis r6, lbl_8032BB58@ha
    stw r0, 0x14(r1)
    addi r0, r6, lbl_8032BB58@l
    extsb r4, r3
    li r6, 0x4
    stw r31, 0xc(r1)
    mr r31, r5
    extsb r5, r7
    mr r3, r0
    li r7, 0x0
    bl fn_8010FEEC
    stb r31, 0x4(r3)
    li r0, 0x0
    stb r31, 0x5(r3)
    stb r0, 0x6(r3)
    stb r0, 0x7(r3)
    li r3, 0x1
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B83A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r9, lbl_8032BB58@ha
    mr r12, r3
    stw r0, 0x14(r1)
    mr r11, r4
    mr r10, r5
    mr r0, r6
    stw r31, 0xc(r1)
    addi r3, r9, lbl_8032BB58@l
    mr r31, r8
    extsb r4, r12
    stw r30, 0x8(r1)
    mr r30, r7
    extsb r5, r11
    clrlwi r6, r10, 24
    clrlwi r7, r0, 24
    bl fn_8010FEEC
    stb r30, 0x4(r3)
    li r0, 0x0
    stb r31, 0x5(r3)
    stb r0, 0x6(r3)
    stb r0, 0x7(r3)
    li r3, 0x1
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B841C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    beq LB8450
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r6, r0, r5
    b LB8454
    LB8450:
    li r6, 0x0
    LB8454:
    clrlwi. r3, r4, 24
    beq LB8474
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r5, r0, r4
    b LB8478
    LB8474:
    li r5, 0x0
    LB8478:
    lis r3, lbl_80330EAC@ha
    mr r4, r6
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A7794
    lis r3, lbl_80330EAC@ha
    li r4, 0xf
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A5268
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r3, r3, 0x8a0
    bl fn_80033418
    clrlwi. r0, r31, 24
    beq LB84c8
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    oris r0, r0, 0x8000
    stw r0, 0xcac(r3)
    b LB84dc
    LB84c8:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    clrlwi r0, r0, 1
    stw r0, 0xcac(r3)
    LB84dc:
    bl fn_800C0658
    lis r5, lbl_8028D200@ha
    mr r4, r3
    addi r3, r5, lbl_8028D200@l
    bl fn_8000CAA0
    bl fn_80013864
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B850C(...) {
    nofralloc
    lis r6, lbl_802EFDB8@ha
    li r8, 0x1
    addi r7, r6, lbl_802EFDB8@l
    slwi r0, r3, 1
    stb r8, 0x61(r7)
    add r6, r7, r0
    stbx r4, r7, r3
    li r3, 0x1
    sth r5, 0x20(r6)
    blr
}

asm void fn_800B8534(...) {
    nofralloc
    lis r3, lbl_802EFDB8@ha
    li r4, 0x0
    addi r3, r3, lbl_802EFDB8@l
    li r0, 0x2
    stb r4, 0x61(r3)
    mr r5, r3
    stb r4, 0x60(r3)
    mtctr r0
    LB8554:
    li r0, 0x0
    stb r0, 0x0(r3)
    sth r0, 0x20(r5)
    stb r0, 0x1(r3)
    sth r0, 0x22(r5)
    stb r0, 0x2(r3)
    sth r0, 0x24(r5)
    stb r0, 0x3(r3)
    sth r0, 0x26(r5)
    stb r0, 0x4(r3)
    sth r0, 0x28(r5)
    stb r0, 0x5(r3)
    sth r0, 0x2a(r5)
    stb r0, 0x6(r3)
    sth r0, 0x2c(r5)
    stb r0, 0x7(r3)
    sth r0, 0x2e(r5)
    stb r0, 0x8(r3)
    sth r0, 0x30(r5)
    stb r0, 0x9(r3)
    sth r0, 0x32(r5)
    stb r0, 0xa(r3)
    sth r0, 0x34(r5)
    stb r0, 0xb(r3)
    sth r0, 0x36(r5)
    stb r0, 0xc(r3)
    sth r0, 0x38(r5)
    stb r0, 0xd(r3)
    sth r0, 0x3a(r5)
    stb r0, 0xe(r3)
    sth r0, 0x3c(r5)
    stb r0, 0xf(r3)
    addi r3, r3, 0x10
    sth r0, 0x3e(r5)
    addi r5, r5, 0x20
    bdnz LB8554
    li r3, 0x1
    blr
}

asm void fn_800B85EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800B864C
    mr r4, r3
    lwz r3, lbl_80367240(r0)
    bl fn_80025680
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B861C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800B864C
    mr r4, r3
    lwz r3, lbl_80367240(r0)
    bl fn_80025690
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B864C(...) {
    nofralloc
    li r5, 0x0
    b LB86f8
    LB8654:
    extsb r4, r4
    subi r0, r4, 0x2a
    cmplwi r0, 0x30
    bgt LB86f4
    lis r4, jumptable_8028D2AC@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_8028D2AC@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    oris r5, r5, 0x400
    ori r5, r5, 0x4
    b LB86f4
    oris r5, r5, 0x100
    ori r5, r5, 0x1
    b LB86f4
    oris r5, r5, 0x200
    ori r5, r5, 0x2
    b LB86f4
    oris r5, r5, 0x800
    ori r5, r5, 0x8
    b LB86f4
    ori r5, r5, 0x100
    b LB86f4
    ori r5, r5, 0x200
    b LB86f4
    ori r5, r5, 0x400
    b LB86f4
    ori r5, r5, 0x800
    b LB86f4
    ori r5, r5, 0x10
    b LB86f4
    ori r5, r5, 0x40
    b LB86f4
    ori r5, r5, 0x20
    b LB86f4
    ori r5, r5, 0x1000
    b LB86f4
    li r0, -0x1
    or r5, r5, r0
    LB86f4:
    addi r3, r3, 0x1
    LB86f8:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne LB8654
    mr r3, r5
    blr
}

asm void fn_800B870C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt LB8730
    lis r0, 0x8180
    cmplw r3, r0
    blt LB8738
    LB8730:
    li r3, 0x0
    b LB873c
    LB8738:
    bl fn_8000BCA4
    LB873c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B874C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt LB8770
    lis r0, 0x8180
    cmplw r3, r0
    blt LB8778
    LB8770:
    li r3, 0x0
    b LB8780
    LB8778:
    bl fn_8000BD98
    li r3, 0x0
    LB8780:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8790(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80089948
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B87B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80089948
    clrlwi. r0, r3, 24
    beq LB87f0
    bl fn_800C0658
    lis r5, lbl_8028D1EC@ha
    mr r4, r3
    addi r3, r5, lbl_8028D1EC@l
    bl fn_8000CAA0
    bl fn_80013864
    lis r3, lbl_80320060@ha
    addi r3, r3, lbl_80320060@l
    bl fn_80013874
    LB87f0:
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8804(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80089948
    clrlwi. r0, r3, 24
    bne LB882c
    mr r3, r31
    bl fn_8000C188
    LB882c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8840(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80089970
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8864(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x14(r1)
    bge LB887c
    li r3, 0x7d0
    LB887c:
    bl fn_80089980
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8894(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x14(r1)
    bge LB88ac
    li r3, 0x7d0
    LB88ac:
    bl fn_800899D4
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B88C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80089ED8
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B88E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80089ED8
    clrlwi. r0, r3, 24
    beq LB8924
    bl fn_800C0658
    lis r5, lbl_8028D1D8@ha
    mr r4, r3
    addi r3, r5, lbl_8028D1D8@l
    bl fn_8000CAA0
    bl fn_80013864
    lis r3, lbl_80320060@ha
    addi r3, r3, lbl_80320060@l
    bl fn_80013874
    LB8924:
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8938(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80089ED8
    clrlwi. r0, r3, 24
    bne LB8960
    mr r3, r31
    bl fn_8000C188
    LB8960:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8974(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x14(r1)
    bge LB898c
    li r3, 0x0
    LB898c:
    cmpwi r3, 0xff
    ble LB8998
    li r3, 0xff
    LB8998:
    cmpwi r4, 0x0
    bge LB89a4
    li r4, 0x0
    LB89a4:
    cmpwi r4, 0xff
    ble LB89b0
    li r4, 0xff
    LB89b0:
    cmpwi r5, 0x0
    bge LB89bc
    li r5, 0x0
    LB89bc:
    cmpwi r5, 0xff
    ble LB89c8
    li r5, 0xff
    LB89c8:
    cmpwi r6, 0x0
    bge LB89d4
    li r6, 0x1f4
    LB89d4:
    cmpwi r7, 0x0
    bge LB89e0
    li r7, 0x1f4
    LB89e0:
    clrlwi r3, r3, 24
    clrlwi r4, r4, 24
    clrlwi r5, r5, 24
    bl fn_80089F00
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8A04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8008A59C
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8A28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x14(r1)
    bge LB8a40
    li r4, 0x1f4
    LB8a40:
    clrlwi r3, r3, 24
    bl fn_8008A290
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8A5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    stmw r27, 0xc(r1)
    mr r29, r5
    cmplw r29, r0
    mr r27, r3
    mr r28, r4
    mr r30, r6
    mr r31, r7
    blt LB8a98
    lis r0, 0x8180
    cmplw r29, r0
    blt LB8aa0
    LB8a98:
    li r3, 0x0
    b LB8ac4
    LB8aa0:
    bl fn_800C0658
    mr r8, r3
    mr r5, r29
    mr r6, r30
    mr r7, r31
    extsh r3, r27
    extsh r4, r28
    bl fn_801C1D54
    li r3, 0x1
    LB8ac4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B8AD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_801C18FC
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8AFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    extsb r3, r3
    stw r0, 0x14(r1)
    bl fn_801C1970
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8B24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    stmw r26, 0x8(r1)
    mr r30, r7
    cmplw r30, r0
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r31, r8
    blt LB8b64
    lis r0, 0x8180
    cmplw r30, r0
    blt LB8b6c
    LB8b64:
    li r3, 0x0
    b LB8b94
    LB8b6c:
    bl fn_800C0658
    mr r9, r3
    mr r7, r30
    mr r8, r31
    extsb r3, r26
    extsh r4, r27
    extsh r5, r28
    extsh r6, r29
    bl fn_801C1A18
    li r3, 0x1
    LB8b94:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B8BA8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lis r0, 0x8000
    stmw r25, 0x14(r1)
    mr r28, r6
    cmplw r28, r0
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r29, r7
    mr r30, r8
    mr r31, r9
    blt LB8bec
    lis r0, 0x8180
    cmplw r28, r0
    blt LB8bf4
    LB8bec:
    li r3, 0x0
    b LB8c20
    LB8bf4:
    bl fn_800C0658
    mr r10, r3
    mr r6, r28
    mr r7, r29
    mr r8, r30
    mr r9, r31
    extsh r3, r25
    extsh r4, r26
    extsh r5, r27
    bl fn_801C1AC8
    li r3, 0x1
    LB8c20:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800B8C34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    stmw r27, 0xc(r1)
    mr r30, r6
    cmplw r30, r0
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r31, r7
    blt LB8c70
    lis r0, 0x8180
    cmplw r30, r0
    blt LB8c78
    LB8c70:
    li r3, 0x0
    b LB8c9c
    LB8c78:
    bl fn_800C0658
    mr r8, r3
    mr r6, r30
    mr r7, r31
    extsb r3, r27
    extsh r4, r28
    extsh r5, r29
    bl fn_801C1BC0
    li r3, 0x1
    LB8c9c:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B8CB0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    stmw r26, 0x8(r1)
    mr r28, r5
    cmplw r28, r0
    mr r26, r3
    mr r27, r4
    mr r29, r6
    mr r30, r7
    mr r31, r8
    blt LB8cf0
    lis r0, 0x8180
    cmplw r28, r0
    blt LB8cf8
    LB8cf0:
    li r3, 0x0
    b LB8d20
    LB8cf8:
    bl fn_800C0658
    mr r9, r3
    mr r5, r28
    mr r6, r29
    mr r7, r30
    mr r8, r31
    extsh r3, r26
    extsh r4, r27
    bl fn_801C1C64
    li r3, 0x1
    LB8d20:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B8D34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8006F014
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8D54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r7, 0x8000
    cmplw r3, r7
    stw r0, 0x14(r1)
    blt LB8d78
    lis r0, 0x8180
    cmplw r3, r0
    blt LB8d80
    LB8d78:
    li r3, 0x0
    b LB8dd4
    LB8d80:
    cmplw r4, r7
    blt LB8d90
    cmplw r4, r0
    blt LB8d98
    LB8d90:
    li r3, 0x0
    b LB8dd4
    LB8d98:
    cmplw r5, r7
    blt LB8da8
    cmplw r5, r0
    blt LB8db0
    LB8da8:
    li r3, 0x0
    b LB8dd4
    LB8db0:
    cmplw r6, r7
    blt LB8dc0
    cmplw r6, r0
    blt LB8dc8
    LB8dc0:
    li r3, 0x0
    b LB8dd4
    LB8dc8:
    bl fn_8006F020
    bl fn_80013864
    li r3, 0x1
    LB8dd4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8DE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, 0x8000
    cmplw r3, r6
    stw r0, 0x14(r1)
    blt LB8e08
    lis r0, 0x8180
    cmplw r3, r0
    blt LB8e10
    LB8e08:
    li r3, 0x0
    b LB8e4c
    LB8e10:
    cmplw r4, r6
    blt LB8e20
    cmplw r4, r0
    blt LB8e28
    LB8e20:
    li r3, 0x0
    b LB8e4c
    LB8e28:
    cmplw r5, r6
    blt LB8e38
    cmplw r5, r0
    blt LB8e40
    LB8e38:
    li r3, 0x0
    b LB8e4c
    LB8e40:
    bl fn_8006F09C
    bl fn_80013864
    li r3, 0x1
    LB8e4c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8E5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, 0x8000
    cmplw r3, r5
    stw r0, 0x14(r1)
    blt LB8e80
    lis r0, 0x8180
    cmplw r3, r0
    blt LB8e88
    LB8e80:
    li r3, 0x0
    b LB8eac
    LB8e88:
    cmplw r4, r5
    blt LB8e98
    cmplw r4, r0
    blt LB8ea0
    LB8e98:
    li r3, 0x0
    b LB8eac
    LB8ea0:
    bl fn_8006F10C
    bl fn_80013864
    li r3, 0x1
    LB8eac:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8EBC(...) {
    nofralloc
    lwz r0, lbl_80367110(r0)
    li r3, 0x1
    ori r0, r0, 0x10
    stw r0, lbl_80367110(r0)
    blr
}

asm void fn_800B8ED0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt LB8efc
    lis r0, 0x8180
    cmplw r31, r0
    blt LB8f04
    LB8efc:
    li r3, 0x0
    b LB8f84
    LB8f04:
    bl fn_8000E0E4
    li r4, 0xa
    bl strchr
    cmplwi r3, 0x0
    bne LB8f3c
    lis r3, lbl_8026ECB8@ha
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0xa3c
    bl fn_8000BCA4
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_80070018
    b LB8f5c
    LB8f3c:
    lis r3, lbl_8026ECB8@ha
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0xa3c
    bl fn_8000BCA4
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_8006FBE4
    LB8f5c:
    bl fn_80013864
    lis r3, lbl_80320060@ha
    addi r3, r3, lbl_80320060@l
    bl fn_80013874
    lwz r0, lbl_80367110(r0)
    li r3, 0x0
    rlwinm r0, r0, 0, 25, 23
    stw r0, lbl_80367110(r0)
    rlwinm r0, r0, 0, 28, 26
    stw r0, lbl_80367110(r0)
    LB8f84:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8F98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt LB8fc4
    lis r0, 0x8180
    cmplw r31, r0
    blt LB8fcc
    LB8fc4:
    li r3, 0x0
    b LB8fe8
    LB8fcc:
    bl fn_800C0658
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_8006F6A4
    bl fn_80013864
    li r3, 0x0
    LB8fe8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8FFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt LB9028
    lis r0, 0x8180
    cmplw r31, r0
    blt LB9030
    LB9028:
    li r3, 0x0
    b LB904c
    LB9030:
    bl fn_800C0658
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_80070018
    bl fn_80013864
    li r3, 0x0
    LB904c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9060(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt LB908c
    lis r0, 0x8180
    cmplw r31, r0
    blt LB9094
    LB908c:
    li r3, 0x0
    b LB90b0
    LB9094:
    bl fn_800C0658
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_80070018
    bl fn_80013864
    li r3, 0x0
    LB90b0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B90C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt LB90e8
    lis r0, 0x8180
    cmplw r3, r0
    blt LB90f0
    LB90e8:
    li r3, 0x0
    b LB9120
    LB90f0:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq LB9104
    li r3, 0x0
    b LB9120
    LB9104:
    bl fn_801CF760
    cmplwi r3, 0x0
    bne LB9118
    li r3, 0x0
    b LB9120
    LB9118:
    bl fn_801CFCB4
    li r3, 0x1
    LB9120:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9130(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0xc(r1)
    mr r31, r4
    blt LB915c
    lis r0, 0x8180
    cmplw r3, r0
    blt LB9164
    LB915c:
    li r3, 0x0
    b LB9198
    LB9164:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq LB9178
    li r3, 0x0
    b LB9198
    LB9178:
    bl fn_801CF760
    cmplwi r3, 0x0
    bne LB918c
    li r3, 0x0
    b LB9198
    LB918c:
    mr r4, r31
    bl fn_801CFD40
    li r3, 0x1
    LB9198:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B91AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0x1c(r1)
    mr r31, r7
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r4
    blt LB91f0
    lis r0, 0x8180
    cmplw r3, r0
    blt LB91f8
    LB91f0:
    li r3, 0x0
    b LB9238
    LB91f8:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq LB920c
    li r3, 0x0
    b LB9238
    LB920c:
    bl fn_801CF760
    cmplwi r3, 0x0
    bne LB9220
    li r3, 0x0
    b LB9238
    LB9220:
    mr r4, r28
    mr r5, r29
    mr r6, r30
    mr r7, r31
    bl fn_801CFD60
    li r3, 0x1
    LB9238:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B9258(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r4
    blt LB928c
    lis r0, 0x8180
    cmplw r3, r0
    blt LB9294
    LB928c:
    li r3, 0x0
    b LB92d4
    LB9294:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq LB92a8
    li r3, 0x0
    b LB92d4
    LB92a8:
    bl fn_801CF760
    cmplwi r3, 0x0
    bne LB92bc
    li r3, 0x0
    b LB92d4
    LB92bc:
    neg r0, r31
    mr r4, r30
    or r0, r0, r31
    srwi r5, r0, 31
    bl fn_801CFD8C
    li r3, 0x1
    LB92d4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
