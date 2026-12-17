/* game/debug_800A90E4.s whole-unit asm-to-C conversion (FIED-22 wave-69 lane
   Q261). 8 fns, .text 0x800A90E4-0x800A9384 (672B), 168 insns, one nofralloc
   register-asm TU transcribed verbatim in DOL order (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). Dance-free census (0 fsubs, 0 lfd,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs): every float site is an lfs/fmr/
   stfs register op transcribed verbatim; the 8 sda21 lfs reads (lbl_80369BA8
   x3, lbl_80369BB0 x2, lbl_80369C08/C0C/C10) dissolve to named-external
   float scalars from tree-owned sdata2 words (strtold.c row 2287 recipe;
   Q55/Q56 correction), so standing order 22 does not fire (Q4/Q8/Q48-Q76
   chain) and this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. The 1 sda21 lwz read lbl_80367240 spells plain
   lbl_80367240(r0) over extern int (monster_800AA268.c precedent). The
   3 li-immediate sda21 sites (lbl_803677EC x1, lbl_803682F0 x2) spell
   la rX, LBL over extern char (Q247 same-label precedent; row 2185; .sbss
   data:4byte symbol resolves at link). The 9 far-global lis@ha/addi@l pairs
   (lbl_8026E470 x7, lbl_802842B8, lbl_802842A4) keep their relocs verbatim
   on unsigned char[] array externs (rows 2185/2198). The lone crset cr1eq
   (fn_800A9174, immediately before bl fn_8001003C) spells creqv 6, 6, 6
   (gutil_8005C7C8.c / debug_800A6B44.c precedent). The 19 bl sites over
   18 distinct out-of-unit fn_ targets read extern void decls. The 2 .L_
   labels spell L+last-5-hex lowercased (mwcc asm rejects a leading dot; no
   collisions in range). Zero mtctr/bctrl, zero stmw/lmw, zero lwzu/psq,
   zero scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall
   not hit, default flags, no -opt level=0). splits.txt + configure.py
   rename .s->.c, ranges untouched. */

extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8001003C(...);
extern void fn_80024398(...);
extern void fn_8005BCD0(...);
extern void fn_8005C7C8(...);
extern void fn_8005C84C(...);
extern void fn_800C4588(...);
extern void fn_80109180(...);
extern void fn_801475FC(...);
extern void fn_801481CC(...);
extern void fn_8017A764(...);
extern void fn_8017A950(...);
extern void fn_801E2594(...);
extern void fn_801E3118(...);

extern unsigned char lbl_8026E470[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_802842B8[];
extern int lbl_80367240;
extern char lbl_803677EC;
extern char lbl_803682F0;
extern float lbl_80369BA8;
extern float lbl_80369BB0;
extern float lbl_80369C08;
extern float lbl_80369C0C;
extern float lbl_80369C10;

asm void fn_800A90E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r0, r3, r0
    andi. r0, r0, 0x1f70
    beq L09130
    lis r3, lbl_8026E470@ha
    li r4, 0x64
    addi r3, r3, lbl_8026E470@l
    addi r3, r3, 0x82
    bl fn_801475FC
    mr r3, r31
    bl fn_8000C188
    L09130:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9144(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026E470@ha
    li r4, 0x1f4
    addi r3, r3, lbl_8026E470@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x73
    bl fn_801481CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9174(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8026E470@ha
    li r5, 0x0
    stw r0, 0x34(r1)
    addi r4, r4, lbl_8026E470@l
    addi r3, r1, 0x8
    stw r31, 0x2c(r1)
    addi r4, r4, 0xb5
    stw r30, 0x28(r1)
    bl fn_8017A764
    lwz r4, 0xc(r1)
    addi r3, r1, 0x8
    addi r0, r4, 0x4
    stw r0, 0xc(r1)
    bl fn_8017A950
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8017A950
    mr r31, r3
    bl fn_8000A258
    lfs f1, lbl_80369BA8(r0)
    lfs f3, lbl_80369C0C(r0)
    fmr f2, f1
    lfs f4, lbl_80369BB0(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x3
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_8026E470@ha
    lfs f1, lbl_80369BB0(r0)
    addi r3, r3, lbl_8026E470@l
    lfs f2, lbl_80369BA8(r0)
    mr r9, r30
    mr r10, r31
    addi r8, r3, 0xc2
    li r3, 0xb8
    li r4, 0x190
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802842B8@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_802842B8@l
    lis r3, lbl_802842A4@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_802842A4@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L0925c
    lwz r3, 0x8(r1)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L0925c:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A9274(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803677EC
    stw r0, 0x14(r1)
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A92A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803682F0
    stw r0, 0x14(r1)
    bl fn_801E2594
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A92C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803682F0
    stw r0, 0x14(r1)
    li r5, 0x0
    bl fn_801E3118
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A92F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026E470@ha
    addi r3, r3, lbl_8026E470@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x58
    bl fn_8005C7C8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A931C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E470@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026E470@l
    addi r3, r3, 0x58
    bl fn_8005C84C
    bl fn_8005BCD0
    lis r3, lbl_8026E470@ha
    mr r4, r31
    addi r3, r3, lbl_8026E470@l
    addi r3, r3, 0x96
    bl fn_80109180
    lfs f0, lbl_80369C08(r0)
    lfs f1, lbl_80369BA8(r0)
    stfs f0, 0x40(r3)
    lfs f0, lbl_80369C10(r0)
    stfs f1, 0x44(r3)
    stfs f0, 0x48(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}