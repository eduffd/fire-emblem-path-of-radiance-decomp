/* game/monster_801A94B0.s whole-unit conversion (FIED-22 wave-41 lane Q148,
   COORDINATION row FIED-22-Q148; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2287/2334/2338 exemplars).
   12 fns, 714 instructions, 52 labels, .text 0x801A94B0-0x801A9FD8 2,856B.
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction.
   Dance-free census: 0 xoris 0x8000, 0 lis 0x4330, 0 fsubs/fadds/fmuls/fdivs/
   fctiwz/lfs/lfd/stfs/stfd/psq - the unit has no floating-point instructions
   at all, so standing order 22 does not fire. All 15 sda21 sites go
   named-external width-typed scalars from symbols.txt: 11 li r3,
   lbl_80367218@sda21 become la r3, lbl_80367218 (row 2185; q68/q116
   precedent; .sbss data:4byte int), 2 lbz + 2 stb on lbl_80368218/lbl_80368219
   (.sbss data:byte -> char, store/load width-typed). The TU emits no
   .sdata2/.sdata/.sbss of its own and needs no home grant. The 9 lis@ha +
   9 addi@l pairs over lbl_802CA518, lbl_802CA264 (.bss), lbl_8027B650
   (.rodata), lbl_80331B70/lbl_80331BD4 (.bss) keep their relocs verbatim
   on unsigned char[] array externs (rows 2185/2198). 54 bl sites over 24
   extern void targets read extern void decls. The 2 crclr cr1eq sites spell
   crxor 6, 6, 6 (row 2186). Zero filler branches (48 00 00 04), zero
   b-to-next, zero b-to-blr, zero lwzu, zero mtctr/bctr/bctrl, zero
   crset/psq/mtspr, so default flags (no extra_cflags). All 52 .L_ labels are
   in-unit and spell L_801Axxxx. Label census scanned all label forms: only
   fn_/lbl_/.L_, no __files-form externs (Q5/Q2338 lesson). */

extern void fn_800056CC(...);
extern void fn_80019DBC(...);
extern void fn_8001C4FC(...);
extern void fn_8001CB64(...);
extern void fn_8001D580(...);
extern void fn_8001D5F4(...);
extern void fn_8001DDBC(...);
extern void fn_80037BBC(...);
extern void fn_80037BD0(...);
extern void fn_80037C20(...);
extern void fn_80037E00(...);
extern void fn_80037E88(...);
extern void fn_800381EC(...);
extern void fn_8003B6F0(...);
extern void fn_80050E14(...);
extern void fn_8005B73C(...);
extern void fn_80093154(...);
extern void fn_80094614(...);
extern void fn_800947E0(...);
extern void fn_800951D0(...);
extern void fn_800A89C0(...);
extern void fn_800A8A2C(...);
extern void fn_800A8A88(...);
extern void fn_80105BC0(...);

extern unsigned char lbl_8027B650[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80331B70[];
extern unsigned char lbl_80331BD4[];

extern int lbl_80367218;
extern char lbl_80368218;
extern char lbl_80368219;

asm void fn_801A94B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802CA518@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lbz r3, 0x19e(r3)
    lbz r0, 0x19f(r31)
    extsb r3, r3
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0x100d(r3)
    bl fn_80019DBC
    stw r3, 0x2b0(r31)
    lwz r0, 0x2b0(r31)
    cmplwi r0, 0x0
    bne L_801A9520
    lis r3, lbl_8027B650@ha
    addi r3, r3, lbl_8027B650@l
    addi r3, r3, 0x175
    crxor 6, 6, 6
    bl fn_800056CC
    b L_801A95E4
    L_801A9520:
    addi r3, r31, 0x1bc
    li r4, 0x4
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L_801A9568
    lwz r3, 0x2b0(r31)
    lwz r3, 0x8(r3)
    lbz r0, 0x4(r3)
    stb r0, 0x2b4(r31)
    lwz r3, 0x2b0(r31)
    lwz r3, 0x8(r3)
    lbz r0, 0x5(r3)
    stb r0, 0x2b5(r31)
    lwz r3, 0x2b0(r31)
    lwz r3, 0x8(r3)
    lbz r0, 0x3(r3)
    stb r0, 0x2b6(r31)
    b L_801A9598
    L_801A9568:
    lwz r3, 0x2b0(r31)
    lwz r3, 0x8(r3)
    lbz r0, 0x1(r3)
    stb r0, 0x2b4(r31)
    lwz r3, 0x2b0(r31)
    lwz r3, 0x8(r3)
    lbz r0, 0x2(r3)
    stb r0, 0x2b5(r31)
    lwz r3, 0x2b0(r31)
    lwz r3, 0x8(r3)
    lbz r0, 0x0(r3)
    stb r0, 0x2b6(r31)
    L_801A9598:
    lwz r29, 0x188(r31)
    lwz r3, 0x2b0(r31)
    bl fn_8005B73C
    mr r30, r3
    mr r3, r29
    bl fn_800A8A88
    lbz r6, 0x2b4(r31)
    lis r4, lbl_8027B650@ha
    lbz r7, 0x2b5(r31)
    addi r9, r4, lbl_8027B650@l
    lbz r8, 0x2b6(r31)
    mr r4, r3
    mr r5, r30
    addi r3, r9, 0x18d
    extsb r6, r6
    extsb r7, r7
    extsb r8, r8
    crxor 6, 6, 6
    bl fn_800056CC
    L_801A95E4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A9600(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, -0x1
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    mr r30, r4
    stb r0, 0x294(r3)
    addi r3, r31, 0x284
    bl fn_8001C4FC
    mr r4, r30
    addi r3, r31, 0x28c
    bl fn_8001C4FC
    lbz r3, 0x4(r30)
    li r0, 0x0
    stb r3, 0x2c8(r31)
    sth r0, 0x2ae(r31)
    lbz r4, 0x2c8(r31)
    extsb. r0, r4
    bgt L_801A965C
    la r3, lbl_80367218
    b L_801A9660
    L_801A965C:
    addi r3, r31, 0x284
    L_801A9660:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A969C
    extsb. r0, r4
    bgt L_801A967C
    la r3, lbl_80367218
    b L_801A9680
    L_801A967C:
    addi r3, r31, 0x284
    L_801A9680:
    lwz r4, 0x0(r3)
    mr r3, r31
    bl fn_80094614
    clrlwi. r0, r3, 24
    bne L_801A969C
    addi r3, r31, 0x284
    bl fn_8001D580
    L_801A969C:
    lwz r4, 0x28c(r31)
    cmplwi r4, 0x0
    beq L_801A96B8
    lhz r3, 0x2ae(r31)
    lhz r0, 0xc(r4)
    or r0, r3, r0
    sth r0, 0x2ae(r31)
    L_801A96B8:
    mr r3, r31
    bl fn_80037C20
    cmplwi r3, 0x0
    beq L_801A96E4
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_801A96E4
    lhz r3, 0x2ae(r31)
    lhz r0, 0xc(r4)
    or r0, r3, r0
    sth r0, 0x2ae(r31)
    L_801A96E4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A96FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stb r4, 0x294(r3)
    lbz r4, 0x294(r3)
    extsb. r0, r4
    bge L_801A9734
    addi r3, r31, 0x284
    bl fn_8001D580
    addi r3, r31, 0x28c
    bl fn_8001D580
    b L_801A9808
    L_801A9734:
    extsb r4, r4
    bl fn_80037BD0
    mr r4, r3
    addi r3, r31, 0x284
    bl fn_8001C4FC
    lbz r4, 0x294(r31)
    mr r3, r31
    extsb r4, r4
    bl fn_80037BD0
    mr r4, r3
    addi r3, r31, 0x28c
    bl fn_8001C4FC
    lbz r0, 0x288(r31)
    stb r0, 0x2c8(r31)
    lbz r4, 0x2c8(r31)
    extsb. r0, r4
    bgt L_801A9780
    la r3, lbl_80367218
    b L_801A9784
    L_801A9780:
    addi r3, r31, 0x284
    L_801A9784:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A97C0
    extsb. r0, r4
    bgt L_801A97A0
    la r3, lbl_80367218
    b L_801A97A4
    L_801A97A0:
    addi r3, r31, 0x284
    L_801A97A4:
    lwz r4, 0x0(r3)
    mr r3, r31
    bl fn_80094614
    clrlwi. r0, r3, 24
    bne L_801A97C0
    addi r3, r31, 0x284
    bl fn_8001D580
    L_801A97C0:
    lwz r4, 0x28c(r31)
    cmplwi r4, 0x0
    beq L_801A97DC
    lhz r3, 0x2ae(r31)
    lhz r0, 0xc(r4)
    or r0, r3, r0
    sth r0, 0x2ae(r31)
    L_801A97DC:
    mr r3, r31
    bl fn_80037C20
    cmplwi r3, 0x0
    beq L_801A9808
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_801A9808
    lhz r3, 0x2ae(r31)
    lhz r0, 0xc(r4)
    or r0, r3, r0
    sth r0, 0x2ae(r31)
    L_801A9808:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A981C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    extsb. r0, r5
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    mr r30, r4
    bge L_801A984C
    bl fn_80037E00
    stb r3, 0x294(r31)
    b L_801A9850
    L_801A984C:
    stb r5, 0x294(r31)
    L_801A9850:
    lbz r4, 0x294(r31)
    extsb. r0, r4
    bge L_801A9870
    addi r3, r31, 0x284
    bl fn_8001D580
    addi r3, r31, 0x28c
    bl fn_8001D580
    b L_801A99D0
    L_801A9870:
    mr r3, r31
    extsb r4, r4
    bl fn_80037BBC
    mr r4, r3
    addi r3, r31, 0x284
    bl fn_8001C4FC
    lbz r4, 0x294(r31)
    mr r3, r31
    extsb r4, r4
    bl fn_80037BBC
    mr r4, r3
    addi r3, r31, 0x28c
    bl fn_8001C4FC
    lbz r0, 0x288(r31)
    cmpwi r30, 0x0
    stb r0, 0x2c8(r31)
    beq L_801A9934
    lbz r4, 0x2c8(r31)
    extsb. r0, r4
    bgt L_801A98C8
    la r3, lbl_80367218
    b L_801A98CC
    L_801A98C8:
    addi r3, r31, 0x284
    L_801A98CC:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801A98E0
    lbz r0, 0x1d(r3)
    b L_801A98E4
    L_801A98E0:
    li r0, 0x0
    L_801A98E4:
    clrlwi r0, r0, 24
    cmpw r0, r30
    bgt L_801A992C
    extsb. r0, r4
    bgt L_801A9900
    la r3, lbl_80367218
    b L_801A9904
    L_801A9900:
    addi r3, r31, 0x284
    L_801A9904:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801A991C
    bl fn_8001DDBC
    clrlwi r0, r3, 24
    b L_801A9920
    L_801A991C:
    li r0, 0x0
    L_801A9920:
    clrlwi r0, r0, 24
    cmpw r0, r30
    bge L_801A9934
    L_801A992C:
    addi r3, r31, 0x284
    bl fn_8001D580
    L_801A9934:
    lbz r4, 0x2c8(r31)
    extsb. r0, r4
    bgt L_801A9948
    la r3, lbl_80367218
    b L_801A994C
    L_801A9948:
    addi r3, r31, 0x284
    L_801A994C:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A9988
    extsb. r0, r4
    bgt L_801A9968
    la r3, lbl_80367218
    b L_801A996C
    L_801A9968:
    addi r3, r31, 0x284
    L_801A996C:
    lwz r4, 0x0(r3)
    mr r3, r31
    bl fn_80094614
    clrlwi. r0, r3, 24
    bne L_801A9988
    addi r3, r31, 0x284
    bl fn_8001D580
    L_801A9988:
    lwz r4, 0x28c(r31)
    cmplwi r4, 0x0
    beq L_801A99A4
    lhz r3, 0x2ae(r31)
    lhz r0, 0xc(r4)
    or r0, r3, r0
    sth r0, 0x2ae(r31)
    L_801A99A4:
    mr r3, r31
    bl fn_80037C20
    cmplwi r3, 0x0
    beq L_801A99D0
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_801A99D0
    lhz r3, 0x2ae(r31)
    lhz r0, 0xc(r4)
    or r0, r3, r0
    sth r0, 0x2ae(r31)
    L_801A99D0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A99E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x2c8(r4)
    extsb. r0, r0
    bgt L_801A9A18
    la r3, lbl_80367218
    b L_801A9A1C
    L_801A9A18:
    addi r3, r31, 0x284
    L_801A9A1C:
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x400
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9A50
    addi r3, r30, 0x284
    bl fn_8001D580
    L_801A9A50:
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L_801A9A64
    la r3, lbl_80367218
    b L_801A9A68
    L_801A9A64:
    addi r3, r30, 0x284
    L_801A9A68:
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x400
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9AE0
    lbz r0, 0x2c8(r31)
    extsb. r0, r0
    bgt L_801A9AA8
    la r3, lbl_80367218
    b L_801A9AAC
    L_801A9AA8:
    addi r3, r31, 0x284
    L_801A9AAC:
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x400
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L_801A9AE0
    addi r3, r30, 0x284
    bl fn_8001D580
    L_801A9AE0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A9AF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r4, 0x1a8(r3)
    lwz r3, 0x280(r3)
    extsb r4, r4
    bl fn_800381EC
    lwz r3, 0x280(r31)
    lhz r0, 0x1a4(r31)
    sth r0, 0x1a4(r3)
    lhz r0, 0x1a6(r31)
    sth r0, 0x1a6(r3)
    lbz r0, 0x1a8(r31)
    extsb. r0, r0
    bne L_801A9B60
    addi r3, r31, 0x1bc
    li r4, 0x5c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L_801A9B60
    lwz r3, 0x280(r31)
    lwz r0, 0x1a0(r3)
    oris r0, r0, 0x100
    stw r0, 0x1a0(r3)
    L_801A9B60:
    lbz r0, 0x294(r31)
    extsb. r0, r0
    blt L_801A9BF8
    addi r3, r31, 0x284
    addi r4, r31, 0x28c
    bl fn_8001C4FC
    lbz r4, 0x2c8(r31)
    addi r3, r31, 0x284
    bl fn_8001D5F4
    lbz r4, 0x294(r31)
    addi r5, r31, 0x284
    lwz r3, 0x280(r31)
    bl fn_80093154
    lwz r3, 0x280(r31)
    bl fn_800947E0
    lwz r3, 0x280(r31)
    lbz r0, 0x20c(r31)
    stb r0, 0x20c(r3)
    lbz r0, 0x20d(r31)
    stb r0, 0x20d(r3)
    lbz r0, 0x20e(r31)
    stb r0, 0x20e(r3)
    lbz r0, 0x20f(r31)
    stb r0, 0x20f(r3)
    lbz r0, 0x210(r31)
    stb r0, 0x210(r3)
    lbz r0, 0x211(r31)
    stb r0, 0x211(r3)
    lbz r0, 0x212(r31)
    stb r0, 0x212(r3)
    lbz r0, 0x213(r31)
    stb r0, 0x213(r3)
    lbz r0, 0x2c8(r31)
    extsb. r0, r0
    bgt L_801A9BF8
    lwz r3, 0x280(r31)
    li r4, -0x1
    bl fn_800951D0
    L_801A9BF8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A9C0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80368218(r0)
    extsb. r0, r0
    bne L_801A9C40
    lis r3, lbl_80331B70@ha
    addi r3, r3, lbl_80331B70@l
    bl fn_800A8A2C
    li r0, 0x1
    stb r0, lbl_80368218(r0)
    L_801A9C40:
    lbz r0, lbl_80368219(r0)
    extsb. r0, r0
    bne L_801A9C60
    lis r3, lbl_80331BD4@ha
    addi r3, r3, lbl_80331BD4@l
    bl fn_800A89C0
    li r0, 0x1
    stb r0, lbl_80368219(r0)
    L_801A9C60:
    lis r3, lbl_80331BD4@ha
    li r0, 0x64
    addi r4, r3, lbl_80331BD4@l
    lhz r3, 0x3a(r4)
    stb r0, 0x4c(r4)
    ori r0, r3, 0x1000
    sth r0, 0x3a(r4)
    bl fn_80050E14
    lis r3, lbl_80331B70@ha
    lis r4, lbl_80331BD4@ha
    addi r0, r3, lbl_80331B70@l
    lis r3, lbl_802CA264@ha
    stw r0, 0x188(r31)
    addi r4, r4, lbl_80331BD4@l
    addi r0, r3, lbl_802CA264@l
    stw r4, 0x18c(r31)
    stw r0, 0x190(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A9CB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80037E88
    stw r31, 0x280(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A9CF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    cmplw r31, r30
    beq L_801A9E9C
    bl fn_80037E88
    lwz r0, 0x280(r31)
    addi r3, r30, 0x284
    addi r4, r31, 0x284
    stw r0, 0x280(r30)
    bl fn_8001C4FC
    addi r3, r30, 0x28c
    addi r4, r31, 0x28c
    bl fn_8001C4FC
    lbz r0, 0x294(r31)
    stb r0, 0x294(r30)
    lbz r0, 0x295(r31)
    stb r0, 0x295(r30)
    lbz r0, 0x296(r31)
    stb r0, 0x296(r30)
    lha r0, 0x298(r31)
    sth r0, 0x298(r30)
    lha r0, 0x29a(r31)
    sth r0, 0x29a(r30)
    lha r0, 0x29c(r31)
    sth r0, 0x29c(r30)
    lha r0, 0x29e(r31)
    sth r0, 0x29e(r30)
    lha r0, 0x2a0(r31)
    sth r0, 0x2a0(r30)
    lha r0, 0x2a2(r31)
    sth r0, 0x2a2(r30)
    lha r0, 0x2a4(r31)
    sth r0, 0x2a4(r30)
    lha r0, 0x2a6(r31)
    sth r0, 0x2a6(r30)
    lha r0, 0x2a8(r31)
    sth r0, 0x2a8(r30)
    lha r0, 0x2aa(r31)
    sth r0, 0x2aa(r30)
    lha r0, 0x2ac(r31)
    sth r0, 0x2ac(r30)
    lhz r0, 0x2ae(r31)
    sth r0, 0x2ae(r30)
    lwz r0, 0x2b0(r31)
    stw r0, 0x2b0(r30)
    lbz r0, 0x2b4(r31)
    stb r0, 0x2b4(r30)
    lbz r0, 0x2b5(r31)
    stb r0, 0x2b5(r30)
    lbz r0, 0x2b6(r31)
    stb r0, 0x2b6(r30)
    lbz r0, 0x2b7(r31)
    stb r0, 0x2b7(r30)
    lbz r0, 0x2b8(r31)
    stb r0, 0x2b8(r30)
    lha r0, 0x2ba(r31)
    sth r0, 0x2ba(r30)
    lha r0, 0x2bc(r31)
    sth r0, 0x2bc(r30)
    lha r0, 0x2be(r31)
    sth r0, 0x2be(r30)
    lha r0, 0x2c0(r31)
    sth r0, 0x2c0(r30)
    lha r0, 0x2c2(r31)
    sth r0, 0x2c2(r30)
    lha r0, 0x2c4(r31)
    sth r0, 0x2c4(r30)
    lbz r0, 0x2c6(r31)
    stb r0, 0x2c6(r30)
    lbz r0, 0x2c7(r31)
    stb r0, 0x2c7(r30)
    lbz r0, 0x2c8(r31)
    stb r0, 0x2c8(r30)
    lbz r0, 0x2c9(r31)
    stb r0, 0x2c9(r30)
    lbz r0, 0x2ca(r31)
    stb r0, 0x2ca(r30)
    lbz r0, 0x2cb(r31)
    stb r0, 0x2cb(r30)
    lbz r0, 0x2cc(r31)
    stb r0, 0x2cc(r30)
    lha r0, 0x2ce(r31)
    sth r0, 0x2ce(r30)
    lbz r0, 0x2d6(r31)
    stb r0, 0x2d6(r30)
    lbz r0, 0x2d7(r31)
    stb r0, 0x2d7(r30)
    lbz r0, 0x2d8(r31)
    stb r0, 0x2d8(r30)
    lbz r0, 0x2d9(r31)
    stb r0, 0x2d9(r30)
    lbz r0, 0x2da(r31)
    stb r0, 0x2da(r30)
    lbz r0, 0x2db(r31)
    stb r0, 0x2db(r30)
    lbz r0, 0x2dc(r31)
    stb r0, 0x2dc(r30)
    lbz r0, 0x2dd(r31)
    stb r0, 0x2dd(r30)
    lbz r0, 0x2de(r31)
    stb r0, 0x2de(r30)
    L_801A9E9C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A9EB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8003B6F0
    li r0, 0x0
    addi r3, r31, 0x284
    stw r0, 0x280(r31)
    bl fn_8001D580
    addi r3, r31, 0x28c
    bl fn_8001D580
    li r4, -0x1
    li r3, 0x0
    stb r4, 0x294(r31)
    li r0, 0xff
    stb r3, 0x295(r31)
    stb r3, 0x296(r31)
    sth r3, 0x298(r31)
    sth r3, 0x29a(r31)
    sth r3, 0x29c(r31)
    sth r3, 0x29e(r31)
    sth r3, 0x2a0(r31)
    sth r3, 0x2a2(r31)
    sth r3, 0x2a4(r31)
    sth r3, 0x2a6(r31)
    sth r3, 0x2a8(r31)
    sth r3, 0x2aa(r31)
    sth r3, 0x2ac(r31)
    sth r3, 0x2ae(r31)
    stw r3, 0x2b0(r31)
    stb r3, 0x2b4(r31)
    stb r3, 0x2b5(r31)
    stb r3, 0x2b6(r31)
    sth r3, 0x2c2(r31)
    sth r3, 0x2c4(r31)
    stb r3, 0x2c6(r31)
    stb r3, 0x2c7(r31)
    stb r3, 0x2c8(r31)
    stb r3, 0x2c9(r31)
    stb r3, 0x2ca(r31)
    stb r3, 0x2cb(r31)
    stb r3, 0x2cc(r31)
    sth r3, 0x2ce(r31)
    stw r3, 0x2d0(r31)
    stb r3, 0x2d4(r31)
    stb r3, 0x2d5(r31)
    stb r3, 0x2d6(r31)
    stb r3, 0x2de(r31)
    stb r3, 0x2dd(r31)
    stb r3, 0x2dc(r31)
    stb r3, 0x2db(r31)
    stb r3, 0x2da(r31)
    stb r3, 0x2d9(r31)
    stb r3, 0x2d8(r31)
    stb r3, 0x2d7(r31)
    stb r0, 0x2b7(r31)
    stb r0, 0x2b8(r31)
    sth r4, 0x2ba(r31)
    sth r4, 0x2bc(r31)
    sth r4, 0x2be(r31)
    sth r4, 0x2c0(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A9FC8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_801A9FD0(...) {
    nofralloc
    li r3, 0x0
    blr
}
