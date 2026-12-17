/* game/monster_800B7C4C.s whole-unit conversion (FIED-22-Q194 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 8 fns
   (fn_800B7C4C 0xBC / fn_800B7D08 0xAC / fn_800B7DB4 0xAC /
   fn_800B7E60 0x98 / fn_800B7EF8 0xA0 / fn_800B7F98 0x40 /
   fn_800B7FD8 0x98 / fn_800B8070 0x98), 27 .L_ branch labels,
   .text 0x800B7C4C-0x800B8108 1,212B. The unit is dance-free
   (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals); standing order 22 dissolved per the lane context
   (Q4/Q8/Q48-Q76 precedent chain), not engaged. This replaces the
   unregistered typed-C near-miss draft (DECISIONS row 1711, commit
   726d5618) whose vcall this-pointer-copy residue the verbatim
   transcription bypasses (mr r3, r30 lands before the vtbl loads as
   the DOL emits it); the draft stays in history. The 3 sda21 reads
   (lbl_80367110 lwz x3) spell int per symbols.txt data:4byte and read
   named-external (dtk auto bands own the definition, row 2175
   recipe), so this TU emits no .sdata2/.sdata of its own. The 5
   lbl_8032FF08 lis@ha/addi@l pairs and 3 lbl_8026ECB8
   lis@ha/addi@l pairs keep their relocs verbatim on array externs
   (map_8002D46C.c lbl_8032FF08 precedent; monster_800BAF1C.c /
   800B7658_band.c lbl_8026ECB8 precedent). The 4 mtctr/bctrl
   indirect-call sites transcribe verbatim (row 2280 precedent). The
   3 crclr cr1eq sites spell crxor 6,6,6. The 8 bl sites over 8
   distinct externs go extern void decls. Zero lwzu, zero li-to-label
   sites, zero 48 00 00 04 scheduler fillers (rows 2334/2338 not
   fired; default flags, no -opt level=0). All 27 .L_ branch labels
   spell L + last-5-hex (Lb7cb4..Lb80f0, collision-free: single
   0x800B____ window). */


extern void fn_800056CC(...);
extern void fn_80146AF0(...);
extern void fn_80146B00(...);
extern void fn_8014832C(...);
extern void fn_8014876C(...);
extern void fn_801487D0(...);
extern void fn_80148888(...);
extern void fn_80148980(...);

extern char lbl_8026ECB8[];
extern unsigned char lbl_8032FF08[];
extern int lbl_80367110;
asm void fn_800B7C4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    clrlwi r0, r28, 24
    lis r3, lbl_8032FF08@ha
    mulli r4, r0, 0x30
    addi r0, r3, lbl_8032FF08@l
    add r30, r0, r4
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq Lb7cb4
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq Lb7cb4
    li r31, 0x1
    Lb7cb4:
    clrlwi. r0, r31, 24
    beq Lb7cc8
    mr r3, r30
    extsh r4, r29
    bl fn_801487D0
    Lb7cc8:
    cmpwi r28, 0x0
    bne Lb7ce4
    bl fn_80146AF0
    mr r3, r30
    extsh r5, r29
    li r4, 0x64
    bl fn_8014876C
    Lb7ce4:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7D08(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    clrlwi r0, r28, 24
    lis r3, lbl_8032FF08@ha
    mulli r4, r0, 0x30
    addi r0, r3, lbl_8032FF08@l
    add r30, r0, r4
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq Lb7d70
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq Lb7d70
    li r31, 0x1
    Lb7d70:
    clrlwi. r0, r31, 24
    beq Lb7d84
    mr r3, r30
    extsh r4, r29
    bl fn_80148888
    Lb7d84:
    cmpwi r28, 0x0
    bne Lb7d90
    bl fn_80146B00
    Lb7d90:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7DB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    clrlwi r0, r28, 24
    lis r3, lbl_8032FF08@ha
    mulli r4, r0, 0x30
    addi r0, r3, lbl_8032FF08@l
    add r30, r0, r4
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq Lb7e1c
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq Lb7e1c
    li r31, 0x1
    Lb7e1c:
    clrlwi. r0, r31, 24
    beq Lb7e30
    mr r3, r30
    extsh r4, r29
    bl fn_80148980
    Lb7e30:
    cmpwi r28, 0x0
    bne Lb7e3c
    bl fn_80146B00
    Lb7e3c:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7E60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    cmplw r31, r0
    stw r30, 0x8(r1)
    mr r30, r3
    blt Lb7e94
    lis r0, 0x8180
    cmplw r31, r0
    blt Lb7e9c
    Lb7e94:
    li r3, 0x0
    b Lb7ee0
    Lb7e9c:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne Lb7ed0
    mr r6, r5
    clrlwi r3, r30, 24
    li r5, 0x64
    bl fn_8014832C
    lis r3, lbl_8026ECB8@ha
    mr r4, r31
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0x9a9
    crxor 6,6,6
    bl fn_800056CC
    Lb7ed0:
    cmpwi r30, 0x0
    bne Lb7edc
    bl fn_80146AF0
    Lb7edc:
    li r3, 0x1
    Lb7ee0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7EF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    clrlwi r0, r29, 24
    lis r3, lbl_8032FF08@ha
    mulli r4, r0, 0x30
    addi r0, r3, lbl_8032FF08@l
    add r30, r0, r4
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq Lb7f58
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq Lb7f58
    li r31, 0x1
    Lb7f58:
    clrlwi. r0, r31, 24
    beq Lb7f6c
    mr r3, r30
    li r4, 0x1
    bl fn_80148980
    Lb7f6c:
    cmpwi r29, 0x0
    bne Lb7f78
    bl fn_80146B00
    Lb7f78:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7F98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi r4, r4, 24
    extsh r5, r5
    stw r0, 0x14(r1)
    clrlwi r0, r3, 24
    mulli r6, r0, 0x30
    lis r3, lbl_8032FF08@ha
    addi r0, r3, lbl_8032FF08@l
    add r3, r0, r6
    bl fn_8014876C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7FD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    cmplw r31, r0
    stw r30, 0x8(r1)
    mr r30, r3
    blt Lb800c
    lis r0, 0x8180
    cmplw r31, r0
    blt Lb8014
    Lb800c:
    li r3, 0x0
    b Lb8058
    Lb8014:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne Lb8048
    clrlwi r3, r30, 24
    clrlwi r5, r5, 24
    li r6, 0x1
    bl fn_8014832C
    lis r3, lbl_8026ECB8@ha
    mr r4, r31
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0x9d4
    crxor 6,6,6
    bl fn_800056CC
    Lb8048:
    cmpwi r30, 0x0
    bne Lb8054
    bl fn_80146AF0
    Lb8054:
    li r3, 0x1
    Lb8058:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8070(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    cmplw r31, r0
    stw r30, 0x8(r1)
    mr r30, r3
    blt Lb80a4
    lis r0, 0x8180
    cmplw r31, r0
    blt Lb80ac
    Lb80a4:
    li r3, 0x0
    b Lb80f0
    Lb80ac:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne Lb80e0
    clrlwi r3, r30, 24
    li r5, 0x64
    li r6, 0x1
    bl fn_8014832C
    lis r3, lbl_8026ECB8@ha
    mr r4, r31
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0xa00
    crxor 6,6,6
    bl fn_800056CC
    Lb80e0:
    cmpwi r30, 0x0
    bne Lb80ec
    bl fn_80146AF0
    Lb80ec:
    li r3, 0x1
    Lb80f0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}