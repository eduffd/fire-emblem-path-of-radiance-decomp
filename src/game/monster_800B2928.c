/* game/monster_800B2928.s whole-unit conversion (FIED-22-Q223 lane,
   COORDINATION row FIED-22-Q223).
   The lone fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Census: 1 fn
   fn_800B2928, 233 insns, 28 labels, .text 0x800B2928-0x800B2CCC
   932B. Dance-free (0 xoris 0x8000 / 0 lis 0x4330 / 0 fsubs / 0 lfd/lfs):
   standing order 22 does not apply. Zero @sda21 reads, zero lwzu, zero
   mtctr/bctrl, zero filler branches (48 00 00 04), zero b-to-blr sites, so
   default flags (no extra_cflags). The 3 crclr cr1eq sites spell crxor
   6, 6, 6 (rows 2186/2195). The 3 far lis@ha/addi@l label families
   (lbl_80317338, lbl_8026EB70, lbl_80319AA8) keep their relocs verbatim on
   unsigned char[] array externs (rows 2185/2198; lbl_80317338/80319AA8 are
   .bss objects needing no definition, row 2185; lbl_8026EB70 is .rodata
   read through dtk auto bands). The 22 bl sites across 7 extern
   targets read extern decls. The stmw/lmw r26 frame pair and the
   mr./cmplwi/clrrwi/slwi/addis sites transcribe verbatim. The single
   branch-to-self site at 0x800B2A70 (48 00 00 00, the allocation-failure
   spin) transcribes verbatim as Lb2a70: b Lb2a70. All 28 .L_ branch
   labels spell L + last-5-hex lowercase (collision-free in this TU). */

extern int sprintf(char*, char*, ...);
extern void fn_800B49C8(...);
extern void fn_800B49D0(...);
extern void fn_800B4A14(...);
extern void fn_800B4A84(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);

extern unsigned char lbl_8026EB70[];
extern unsigned char lbl_80317338[];
extern unsigned char lbl_80319AA8[];

asm void fn_800B2928(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80317338@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    addi r31, r4, lbl_80317338@l
    mr r30, r3
    lwz r0, 0xe4(r31)
    cmplwi r0, 0x8
    blt Lb2958
    li r3, 0x0
    b Lb2cb8
    Lb2958:
    lis r3, lbl_8026EB70@ha
    lis r4, lbl_80319AA8@ha
    addi r6, r3, lbl_8026EB70@l
    mr r5, r30
    addi r3, r4, lbl_80319AA8@l
    addi r4, r6, 0x1e
    addi r6, r6, 0x2f
    crxor 6, 6, 6
    bl sprintf
    lis r3, lbl_80319AA8@ha
    li r4, 0x2
    addi r3, r3, lbl_80319AA8@l
    li r5, 0x0
    bl fn_800B4A84
    mr. r29, r3
    bne Lb29a0
    li r27, 0x0
    b Lb2a18
    Lb29a0:
    bl fn_800B49C8
    cmplwi r3, 0x0
    bne Lb29b4
    li r27, 0x0
    b Lb2a18
    Lb29b4:
    addi r0, r3, 0x1f
    lis r3, lbl_8026EB70@ha
    clrrwi r28, r0, 5
    li r5, 0x0
    addi r4, r3, lbl_8026EB70@l
    mr r3, r28
    addi r4, r4, 0x2e
    bl fn_800C4638
    mr. r27, r3
    bne Lb29e4
    li r27, 0x0
    b Lb2a18
    Lb29e4:
    mr r3, r29
    mr r4, r27
    mr r5, r28
    li r6, 0x0
    bl fn_800B4A14
    cmpwi r3, 0x0
    bgt Lb2a10
    mr r3, r27
    bl fn_800C4588
    li r27, 0x0
    b Lb2a18
    Lb2a10:
    mr r3, r29
    bl fn_800B49D0
    Lb2a18:
    cmplwi r27, 0x0
    bne Lb2a28
    li r3, 0x0
    b Lb2cb8
    Lb2a28:
    lwz r0, 0xe4(r31)
    lis r4, lbl_80317338@ha
    lis r3, lbl_8026EB70@ha
    addi r28, r4, lbl_80317338@l
    slwi r0, r0, 2
    add r4, r28, r0
    addi r29, r3, lbl_8026EB70@l
    stw r27, 0x60(r4)
    Lb2a48:
    lwz r26, 0x0(r27)
    addis r0, r26, 0x1
    cmplwi r0, 0xffff
    beq Lb2ad8
    addi r4, r29, 0x2e
    li r3, 0x10
    li r5, 0x0
    bl fn_800C4638
    cmplwi r3, 0x0
    bne Lb2a74
    Lb2a70:
    b Lb2a70
    Lb2a74:
    lwz r0, 0xec(r28)
    li r5, 0x0
    cmplwi r0, 0x0
    bne Lb2a8c
    stw r3, 0xec(r28)
    b Lb2aac
    Lb2a8c:
    mr r4, r0
    Lb2a90:
    lwz r0, 0xc(r4)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    beq Lb2aa8
    mr r4, r0
    b Lb2a90
    Lb2aa8:
    stw r3, 0xc(r4)
    Lb2aac:
    li r4, 0x1
    addi r0, r27, 0x20
    sth r4, 0x0(r3)
    li r4, 0x0
    add r27, r27, r26
    sth r5, 0x2(r3)
    sth r4, 0x4(r3)
    sth r4, 0x6(r3)
    stw r0, 0x8(r3)
    stw r4, 0xc(r3)
    b Lb2a48
    Lb2ad8:
    lis r3, lbl_8026EB70@ha
    lis r4, lbl_80319AA8@ha
    addi r6, r3, lbl_8026EB70@l
    mr r5, r30
    addi r3, r4, lbl_80319AA8@l
    addi r4, r6, 0x1e
    addi r6, r6, 0x35
    crxor 6, 6, 6
    bl sprintf
    lis r3, lbl_80319AA8@ha
    li r4, 0x2
    addi r3, r3, lbl_80319AA8@l
    li r5, 0x0
    bl fn_800B4A84
    mr. r29, r3
    bne Lb2b20
    li r27, 0x0
    b Lb2b98
    Lb2b20:
    bl fn_800B49C8
    cmplwi r3, 0x0
    bne Lb2b34
    li r27, 0x0
    b Lb2b98
    Lb2b34:
    addi r0, r3, 0x1f
    lis r3, lbl_8026EB70@ha
    clrrwi r28, r0, 5
    li r5, 0x0
    addi r4, r3, lbl_8026EB70@l
    mr r3, r28
    addi r4, r4, 0x2e
    bl fn_800C4638
    mr. r27, r3
    bne Lb2b64
    li r27, 0x0
    b Lb2b98
    Lb2b64:
    mr r3, r29
    mr r4, r27
    mr r5, r28
    li r6, 0x0
    bl fn_800B4A14
    cmpwi r3, 0x0
    bgt Lb2b90
    mr r3, r27
    bl fn_800C4588
    li r27, 0x0
    b Lb2b98
    Lb2b90:
    mr r3, r29
    bl fn_800B49D0
    Lb2b98:
    cmplwi r27, 0x0
    bne Lb2ba8
    li r3, 0x0
    b Lb2cb8
    Lb2ba8:
    lwz r0, 0xe4(r31)
    lis r5, lbl_80317338@ha
    lis r3, lbl_8026EB70@ha
    lis r4, lbl_80319AA8@ha
    addi r5, r5, lbl_80317338@l
    slwi r0, r0, 2
    add r5, r5, r0
    addi r6, r3, lbl_8026EB70@l
    stw r27, 0x80(r5)
    addi r3, r4, lbl_80319AA8@l
    addi r4, r6, 0x1e
    mr r5, r30
    addi r6, r6, 0x3b
    crxor 6, 6, 6
    bl sprintf
    lis r3, lbl_80319AA8@ha
    li r4, 0x2
    addi r3, r3, lbl_80319AA8@l
    li r5, 0x0
    bl fn_800B4A84
    mr. r29, r3
    bne Lb2c08
    li r27, 0x0
    b Lb2c80
    Lb2c08:
    bl fn_800B49C8
    cmplwi r3, 0x0
    bne Lb2c1c
    li r27, 0x0
    b Lb2c80
    Lb2c1c:
    addi r0, r3, 0x1f
    lis r3, lbl_8026EB70@ha
    clrrwi r28, r0, 5
    li r5, 0x0
    addi r4, r3, lbl_8026EB70@l
    mr r3, r28
    addi r4, r4, 0x2e
    bl fn_800C4638
    mr. r27, r3
    bne Lb2c4c
    li r27, 0x0
    b Lb2c80
    Lb2c4c:
    mr r3, r29
    mr r4, r27
    mr r5, r28
    li r6, 0x0
    bl fn_800B4A14
    cmpwi r3, 0x0
    bgt Lb2c78
    mr r3, r27
    bl fn_800C4588
    li r27, 0x0
    b Lb2c80
    Lb2c78:
    mr r3, r29
    bl fn_800B49D0
    Lb2c80:
    cmplwi r27, 0x0
    bne Lb2c90
    li r3, 0x0
    b Lb2cb8
    Lb2c90:
    lwz r0, 0xe4(r31)
    lis r3, lbl_80317338@ha
    addi r4, r3, lbl_80317338@l
    li r3, 0x1
    slwi r0, r0, 2
    add r4, r4, r0
    stw r27, 0xa0(r4)
    lwz r4, 0xe4(r31)
    addi r0, r4, 0x1
    stw r0, 0xe4(r31)
    Lb2cb8:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
