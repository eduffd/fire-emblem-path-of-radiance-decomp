/* game/monster_801AADA4.s whole-unit conversion (FIED-22-Q272 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 2 fns (fn_801AADA4
   112B, fn_801AAE14 496B), 152 instructions, 7 .L_ labels, .text
   0x801AADA4-0x801AB004 608B. The unit is dance-free (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals), so standing
   order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain and every
   register/float instruction transcribes verbatim as a register op.
   The 3 lfs sda21 reads (lbl_8036AFA0 x1, lbl_8036AFA4 x2) spell
   named-external float scalars (strtold.c row 2287 recipe; Q55/Q56
   correction), so this TU emits no .sdata2 of its own, shifts no pool,
   needs no home grant. The 6 far-global data lis@ha/addi@l pairs
   (lbl_8027B838 x3, lbl_802972C0 x2, lbl_80331FB8 x1) keep their relocs
   verbatim on unsigned char[] array externs (rows 2185/2198); the
   fn-address pair (fn_801ADA50) reads an extern void decl (Q244/Q246
   precedent). The 19 bl sites (13 distinct out-of-unit targets) read
   extern void decls. The mtctr r0 + bdnz counted loop transcribes free;
   zero crclr/crset, zero stmw/lmw, zero lwzu/psq, zero scheduler
   fillers (48 00 00 04), default flags. All 7 .L_ branch labels spell
   L + last-5-hex (unique in this 0x801Axxxx range). */

extern void fn_8000C188(...);
extern void fn_80057A64(...);
extern void fn_80057E54(...);
extern void fn_80057E5C(...);
extern void fn_80057E90(...);
extern void fn_80057E98(...);
extern void fn_80059208(...);
extern void fn_8005C6A0(...);
extern void fn_8005C8B4(...);
extern void fn_8006EEFC(...);
extern void fn_800C42D8(...);
extern void fn_801AB358(...);
extern void fn_801ADA50(...);
extern void fn_801E33F4(...);

extern unsigned char lbl_8027B838[];
extern unsigned char lbl_802972C0[];
extern unsigned char lbl_80331FB8[];
extern float lbl_8036AFA0;
extern float lbl_8036AFA4;


asm void fn_801AADA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027B838@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027B838@l
    addi r3, r3, 0x320
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 18, 18
    beq LAAE00
    lis r4, lbl_8027B838@ha
    addi r3, r31, 0x50
    addi r4, r4, lbl_8027B838@l
    addi r4, r4, 0x320
    bl fn_8006EEFC
    lis r3, fn_801ADA50@ha
    mr r4, r31
    addi r3, r3, fn_801ADA50@l
    bl fn_80059208
    stw r3, 0x6c(r31)
    mr r3, r31
    bl fn_8000C188
    LAAE00:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AAE14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r8, 0x0
    lfs f0, lbl_8036AFA0(r0)
    stw r0, 0x14(r1)
    li r10, 0x15
    li r7, 0x14
    li r6, 0x7f
    stw r31, 0xc(r1)
    mr r31, r3
    li r4, 0x1
    subfic r0, r10, 0x16
    stb r8, 0x30(r3)
    lis r3, lbl_802972C0@ha
    addi r5, r3, lbl_802972C0@l
    sth r8, 0x32(r31)
    mulli r3, r10, 0xc
    sth r8, 0x34(r31)
    add r3, r5, r3
    stb r8, 0x3d(r31)
    stb r8, 0x36(r31)
    stfs f0, 0x38(r31)
    stb r8, 0x3c(r31)
    stb r8, 0x3d(r31)
    stfs f0, 0x40(r31)
    sth r7, 0x44(r31)
    sth r6, 0x46(r31)
    stb r4, 0x0(r5)
    stb r4, 0xc(r5)
    stb r4, 0x18(r5)
    stb r4, 0x24(r5)
    stb r4, 0x30(r5)
    stb r4, 0x3c(r5)
    stb r4, 0x48(r5)
    stb r4, 0x54(r5)
    stb r4, 0x60(r5)
    stb r4, 0x6c(r5)
    stb r4, 0x78(r5)
    stb r4, 0x84(r5)
    stb r4, 0x90(r5)
    stb r4, 0x9c(r5)
    stb r4, 0xa8(r5)
    stb r4, 0xb4(r5)
    stb r4, 0xc0(r5)
    stb r4, 0xcc(r5)
    stb r4, 0xd8(r5)
    stb r4, 0xe4(r5)
    stb r4, 0xf0(r5)
    mtctr r0
    cmpwi r10, 0x16
    bge LAAEEC
    LAAEE0:
    stb r4, 0x0(r3)
    addi r3, r3, 0xc
    bdnz LAAEE0
    LAAEEC:
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E33F4
    clrlwi. r0, r3, 24
    bne LAAF1C
    li r0, 0x15
    lis r3, lbl_802972C0@ha
    stb r0, 0x31(r31)
    addi r3, r3, lbl_802972C0@l
    li r0, 0x0
    stb r0, 0xfc(r3)
    b LAAF24
    LAAF1C:
    li r0, 0x16
    stb r0, 0x31(r31)
    LAAF24:
    mr r3, r31
    bl fn_801AB358
    li r3, 0x58
    bl fn_800C42D8
    mr. r0, r3
    beq LAAF48
    li r4, 0x8
    bl fn_80057A64
    mr r0, r3
    LAAF48:
    stw r0, 0x54(r31)
    li r4, 0x22a
    li r5, 0x7e
    lwz r3, 0x54(r31)
    bl fn_80057E98
    lwz r3, 0x54(r31)
    li r4, 0x0
    bl fn_80057E5C
    lwz r3, 0x54(r31)
    li r4, 0x1
    bl fn_80057E54
    lwz r3, 0x54(r31)
    lfs f1, lbl_8036AFA4(r0)
    bl fn_80057E90
    li r3, 0x58
    bl fn_800C42D8
    mr. r0, r3
    beq LAAF9C
    li r4, 0x4
    bl fn_80057A64
    mr r0, r3
    LAAF9C:
    stw r0, 0x58(r31)
    li r4, 0x22a
    li r5, 0x176
    lwz r3, 0x58(r31)
    bl fn_80057E98
    lwz r3, 0x58(r31)
    li r4, 0x0
    bl fn_80057E5C
    lwz r3, 0x58(r31)
    li r4, 0x1
    bl fn_80057E54
    lwz r3, 0x58(r31)
    lfs f1, lbl_8036AFA4(r0)
    bl fn_80057E90
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x320
    bl fn_8005C8B4
    li r0, 0x0
    stb r0, 0x69(r31)
    stw r0, 0x50(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}