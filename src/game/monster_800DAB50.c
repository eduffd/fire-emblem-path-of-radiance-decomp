/* game/monster_800DAB50.s whole-unit conversion (FIED-22 wave-49 lane Q179,
   COORDINATION row FIED-22-Q179; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2334/2338 exemplars).
   1 fn, 368 instructions, 31 labels, .text 0x800DAB50-0x800DB110 (1,472B;
   sliced from game/monster_800DAAF0.s; w22b fleet carve history row 1489 -
   3 of 8 fns of monster_800DAA60.s landed, fn_800DAB50 unattempted at
   timebox; residual unit, no standing walls, transcribed here verbatim as
   register ops).
   The fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean: 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd/stfd, 0 fctiwz/psq, no
   jumptables (standing order 22 dissolved per LANE-SPECIFIC CONTEXT,
   Q4/Q8/Q48-Q76 precedent chain; no .s band carved). The 16 sda21
   references over 9 labels go named-external width-typed scalars from
   symbols.txt with @sda21 dropped and (r0) kept (Q55/Q56 correction;
   Q59/Q75 byte->char): the 4 lbz + 4 stb byte accesses type char on
   lbl_803678BC/BD/BE/BF and lbl_80367878 (store-only, data:byte), and the
   8 lwz reads type int on lbl_803678B8 x5 / lbl_803678C8 / lbl_80367240 /
   lbl_80368278 (data:4byte); none needs a definition here (row 2176 rule),
   so this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. The 8 lis@ha/addi@l pairs on lbl_802711B0 (.rodata object
   0xB9; monster_800DA608.s sibling sites) keep their relocs verbatim on
   the unsigned char[] extern (rows 2185/2198). The 9 mtctr/bctrl vtable
   call sites transcribe free (f07e36f4; row 2236 precedent). The 47 bl
   sites over 29 distinct targets (28 fn_ + libc strlen) read extern void
   decls. Zero crset/crclr sites, zero li-immediate-on-label sites (the la
   rule does not fire), zero lwzu, zero sth/stfs/stfd. The 4 bare b sites
   and all conditional branches target non-adjacent labels and there are
   zero 48 00 00 04 scheduler fillers, so the row 2334/2338 -O4 peephole
   class cannot engage; default flags. All 31 .L_ branch labels are in-unit
   and spell L + last-5-hex (LDABCC..LDB0F0, collision-free across landed
   TUs). Label census scanned every operand identifier (Q5 lesson):
   vocabulary is only fn_/lbl_/.L_ plus register/immediate names, no
   __files-form externs; the .file directive drops with the asm. */

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_80040854(...);
extern void fn_8005C7E8(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CA6C8(...);
extern void fn_800D5894(...);
extern void fn_800D74FC(...);
extern void fn_800D7540(...);
extern void fn_800D7564(...);
extern void fn_800D8030(...);
extern void fn_800E5248(...);
extern void fn_800E7C80(...);
extern void fn_800ED960(...);
extern void fn_80113BA0(...);
extern void fn_8011654C(...);
extern void fn_80116580(...);
extern void fn_80165C84(...);
extern void fn_801C76E8(...);
extern void fn_801C777C(...);
extern void fn_801C77A4(...);
extern void strlen(...);

extern unsigned char lbl_802711B0[];

extern int lbl_80367240;
extern char lbl_80367878;
extern int lbl_803678B8;
extern char lbl_803678BC;
extern char lbl_803678BD;
extern char lbl_803678BE;
extern char lbl_803678BF;
extern int lbl_803678C8;
extern int lbl_80368278;

asm void fn_800DAB50(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lbz r0, lbl_803678BC(r0)
    cmplwi r0, 0x0
    beq LDABCC
    lwz r4, lbl_803678B8(r0)
    lis r3, lbl_802711B0@ha
    addi r5, r3, lbl_802711B0@l
    lwz r3, 0x4(r4)
    addi r4, r5, 0x1b7
    addi r5, r5, 0x1c5
    lwz r12, 0x10(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    bl fn_801C777C
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    lbz r0, lbl_803678BD(r0)
    cmplwi r0, 0x0
    bne LDB0F0
    li r0, 0x0
    stb r0, lbl_803678BC(r0)
    b LDB0F0
    LDABCC:
    lbz r0, lbl_803678BE(r0)
    cmplwi r0, 0x0
    beq LDAC18
    lwz r4, lbl_803678B8(r0)
    lis r3, lbl_802711B0@ha
    addi r5, r3, lbl_802711B0@l
    lwz r3, 0x4(r4)
    addi r4, r5, 0x1b7
    addi r5, r5, 0x1c5
    lwz r12, 0x10(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    mr r3, r31
    li r4, 0x2
    bl fn_8000C070
    li r0, 0x0
    stb r0, lbl_803678BE(r0)
    b LDB0F0
    LDAC18:
    lbz r0, lbl_803678BF(r0)
    cmplwi r0, 0x0
    bne LDAD80
    bl fn_801C77A4
    li r0, 0x0
    lwz r30, lbl_803678B8(r0)
    stw r0, 0x10(r1)
    addi r3, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    stw r0, 0x1c(r1)
    stw r0, 0xc(r1)
    stw r0, 0x14(r1)
    stw r0, 0x10(r1)
    stw r0, 0x18(r1)
    stw r0, 0x20(r1)
    stw r0, 0x1c(r1)
    lwz r4, 0x54(r30)
    bl fn_800C9758
    lwz r3, 0x4(r30)
    lis r4, lbl_802711B0@ha
    addi r5, r4, lbl_802711B0@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x1b7
    addi r5, r5, 0x1c5
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x1a4
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x18
    addi r4, r4, 0x1a4
    bl fn_800C96F8
    addi r3, r1, 0x18
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x18d
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x18
    addi r4, r4, 0x18d
    bl fn_800C992C
    li r28, 0x0
    li r3, 0x54
    bl fn_800C42D8
    mr. r29, r3
    beq LDAD34
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x1c5
    bl fn_800C9ABC
    lwz r4, 0x4(r30)
    mr r3, r29
    addi r5, r1, 0x24
    addi r6, r1, 0x18
    li r28, 0x1
    bl fn_80165C84
    mr r29, r3
    LDAD34:
    extsb. r0, r28
    beq LDAD48
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    LDAD48:
    lwz r3, 0x4(r30)
    mr r4, r29
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    li r0, 0x1
    stb r0, lbl_803678BF(r0)
    LDAD80:
    lwz r30, lbl_803678B8(r0)
    li r4, 0x1
    lwz r3, lbl_803678C8(r0)
    bl fn_800ED960
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    beq LDAE18
    lwz r3, 0x30(r30)
    cmplwi r3, 0x0
    beq LDADBC
    bl fn_800D7540
    LDADBC:
    li r0, 0x0
    stw r0, 0x30(r30)
    lwz r3, 0x2c(r30)
    addi r29, r3, 0x1
    b LDAE0C
    LDADD0:
    lwz r0, 0x28(r30)
    cmpw r29, r0
    blt LDADE0
    li r29, 0x0
    LDADE0:
    lwz r3, 0x24(r30)
    slwi r0, r29, 2
    lwzx r3, r3, r0
    lbz r0, 0x420(r3)
    cmplwi r0, 0x0
    beq LDAE08
    stw r3, 0x30(r30)
    lwz r3, 0x30(r30)
    bl fn_800D7564
    stw r29, 0x2c(r30)
    LDAE08:
    addi r29, r29, 0x1
    LDAE0C:
    lwz r0, 0x30(r30)
    cmplwi r0, 0x0
    beq LDADD0
    LDAE18:
    lwz r3, 0x30(r30)
    cmplwi r3, 0x0
    beq LDAEA0
    bl fn_800D74FC
    lwz r3, 0x30(r30)
    lbz r0, 0x420(r3)
    cmplwi r0, 0x0
    bne LDAEA0
    cmplwi r3, 0x0
    beq LDAE44
    bl fn_800D7540
    LDAE44:
    li r0, 0x0
    stw r0, 0x30(r30)
    lwz r3, 0x2c(r30)
    addi r29, r3, 0x1
    b LDAE94
    LDAE58:
    lwz r0, 0x28(r30)
    cmpw r29, r0
    blt LDAE68
    li r29, 0x0
    LDAE68:
    lwz r3, 0x24(r30)
    slwi r0, r29, 2
    lwzx r3, r3, r0
    lbz r0, 0x420(r3)
    cmplwi r0, 0x0
    beq LDAE90
    stw r3, 0x30(r30)
    lwz r3, 0x30(r30)
    bl fn_800D7564
    stw r29, 0x2c(r30)
    LDAE90:
    addi r29, r29, 0x1
    LDAE94:
    lwz r0, 0x30(r30)
    cmplwi r0, 0x0
    beq LDAE58
    LDAEA0:
    lwz r3, 0x4(r30)
    bl fn_800E7C80
    clrlwi. r0, r3, 24
    bne LDAEB8
    mr r3, r30
    bl fn_800D8030
    LDAEB8:
    lwz r3, 0x10(r30)
    cmplwi r3, 0x0
    beq LDAEFC
    li r4, 0x2
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq LDAEFC
    lwz r3, 0x10(r30)
    bl fn_8011654C
    cmpwi r3, 0x1
    bne LDAEFC
    lwz r3, 0x10(r30)
    bl fn_80116580
    cmpwi r3, 0x3
    beq LDAEFC
    lwz r3, 0x10(r30)
    bl fn_80113BA0
    LDAEFC:
    lbz r0, 0x89(r30)
    cmplwi r0, 0x0
    bne LDAF70
    lwz r3, 0x4(r30)
    cmplwi r3, 0x0
    beq LDAF70
    lwz r12, 0x10(r3)
    li r4, 0x1
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4(r30)
    lwz r12, 0x10(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4(r30)
    li r4, 0x0
    li r5, 0x0
    lwz r12, 0x10(r3)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4(r30)
    lwz r12, 0x10(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    bl fn_801C76E8
    LDAF70:
    lbz r0, 0x89(r30)
    cmplwi r0, 0x0
    beq LDB0F0
    lwz r30, lbl_803678B8(r0)
    cmplwi r30, 0x0
    beq LDB0E8
    li r0, 0x0
    stb r0, lbl_80367878(r0)
    lwz r3, 0x4(r30)
    cmplwi r3, 0x0
    beq LDAFB0
    lwz r12, 0x10(r3)
    li r4, 0x1
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    LDAFB0:
    li r0, 0x0
    stw r0, 0x4(r30)
    lwz r29, lbl_80368278(r0)
    cmplwi r29, 0x0
    beq LDAFF0
    addi r3, r29, 0x1a8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r29, 0x19c
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r29
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r29
    bl fn_800C428C
    LDAFF0:
    bl fn_801C777C
    lwz r3, 0x8c(r30)
    cmplwi r3, 0x0
    beq LDB004
    bl fn_8005C7E8
    LDB004:
    mr r3, r30
    bl fn_800D5894
    li r3, 0x0
    bl fn_80040854
    addi r3, r30, 0x7c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x70
    li r4, -0x1
    bl fn_800C9A60
    addic. r0, r30, 0x64
    beq LDB048
    addic. r0, r30, 0x64
    beq LDB048
    addi r3, r30, 0x64
    li r4, 0x0
    bl fn_800CA6C8
    LDB048:
    addic. r0, r30, 0x58
    beq LDB064
    addic. r0, r30, 0x58
    beq LDB064
    addi r3, r30, 0x58
    li r4, 0x0
    bl fn_800CA6C8
    LDB064:
    addic. r0, r30, 0x4c
    beq LDB080
    addic. r0, r30, 0x4c
    beq LDB080
    addi r3, r30, 0x4c
    li r4, 0x0
    bl fn_800CA6C8
    LDB080:
    addic. r0, r30, 0x40
    beq LDB09C
    addic. r0, r30, 0x40
    beq LDB09C
    addi r3, r30, 0x40
    li r4, 0x0
    bl fn_800CA6C8
    LDB09C:
    addic. r0, r30, 0x34
    beq LDB0B8
    addic. r0, r30, 0x34
    beq LDB0B8
    addi r3, r30, 0x34
    li r4, 0x0
    bl fn_800CA6C8
    LDB0B8:
    addic. r0, r30, 0x1c
    beq LDB0E0
    addic. r0, r30, 0x1c
    beq LDB0E0
    addic. r0, r30, 0x1c
    beq LDB0E0
    lwz r3, 0x24(r30)
    cmplwi r3, 0x0
    beq LDB0E0
    bl fn_800C428C
    LDB0E0:
    mr r3, r30
    bl fn_800C428C
    LDB0E8:
    mr r3, r31
    bl fn_8000C188
    LDB0F0:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
