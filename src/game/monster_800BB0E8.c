/* game/monster_800BB0E8.s whole-unit conversion (FIED-22 wave-41 lane Q147,
   COORDINATION row monster_800BB0E8.s; recipe 83c9b199; rows 2175/2185/2186/
   2195/2198/2287/2334/2338 exemplars).
   5 fns, 715 instructions, 20 labels, .text
   0x800BB0E8-0x800BBC14 2,860B. Every fn is a nofralloc register-asm function
   transcribed verbatim from the DOL slice in written DOL order, prologue/
   epilogue/blr included - the scheduler never runs over asm-function bodies,
   so scheduling/register-allocation products match by construction.
   Dance-free census: 0 xoris 0x8000, 0 lis 0x4330, 0 fsubs/fadds/fmuls/fdivs/
   fctiwz/lfd/lfs, 0 psq, 0 lwzu, 0 li-symbol sda21, 0 crset/crclr/mtspr, 0
   filler branches (48 00 00 04), 0 b-to-next, 0 b-to-blr. The
   lis@ha/addi@l reloc pairs (163 @ha / 163 @l) split
   82 on data labels (lbl_8026F728 .rodata x81, lbl_802B14E4
   .bss x1) and 81 on fn addresses (80 distinct
   fn targets); they keep their relocs verbatim on unsigned char[] array
   externs (rows 2185/2198) and extern void decls (monster_8009A67C.c
   precedent). 4 fn targets are defined in this TU
   (row 2334 in-TU extern + asm definition precedent). The 5
   bl targets (fn_80013AE8 x81, fn_80016BDC x4, fn_80036DE0 x4, fn_80036F5C x1, fn_80036FC4 x2) read extern void decls. All 20 .L_ labels
   are in-unit and spell L_800Bxxxx. Label census scanned all label forms (Q5
   miss lesson; full unit file, not a separate extern char __files[] form):
   only fn_/lbl_/.L_, no __files-form externs. Default flags (no extra_cflags);
   no filler branches (48 00 00 04), so no -opt level=0 override.
*/


extern void fn_8000CEE4(...);
extern void fn_80013AE8(...);
extern void fn_80016BDC(...);
extern void fn_80036DE0(...);
extern void fn_80036F5C(...);
extern void fn_80036FC4(...);
extern void fn_800BB9E0(...);
extern void fn_800BB9E8(...);
extern void fn_800BBA38(...);
extern void fn_800BBB58(...);
extern void fn_800BBC14(...);
extern void fn_800BBC40(...);
extern void fn_800BBC50(...);
extern void fn_800BBC58(...);
extern void fn_800BBCFC(...);
extern void fn_800BBD20(...);
extern void fn_800BBD44(...);
extern void fn_800BBD68(...);
extern void fn_800BBD9C(...);
extern void fn_800BBE1C(...);
extern void fn_800BBE9C(...);
extern void fn_800BBF04(...);
extern void fn_800BBFD0(...);
extern void fn_800BC0A4(...);
extern void fn_800BC11C(...);
extern void fn_800BC204(...);
extern void fn_800BC29C(...);
extern void fn_800BC380(...);
extern void fn_800BC3F4(...);
extern void fn_800BC458(...);
extern void fn_800BC4FC(...);
extern void fn_800BC588(...);
extern void fn_800BC5FC(...);
extern void fn_800BC684(...);
extern void fn_800BC6E8(...);
extern void fn_800BC760(...);
extern void fn_800BC7C8(...);
extern void fn_800BC82C(...);
extern void fn_800BC8A8(...);
extern void fn_800BC90C(...);
extern void fn_800BC970(...);
extern void fn_800BC9D4(...);
extern void fn_800BCA38(...);
extern void fn_800BCADC(...);
extern void fn_800BCAEC(...);
extern void fn_800BCAFC(...);
extern void fn_800BCB0C(...);
extern void fn_800BCB24(...);
extern void fn_800BCB38(...);
extern void fn_800BCB70(...);
extern void fn_800BCB80(...);
extern void fn_800BCBBC(...);
extern void fn_800BCC04(...);
extern void fn_800BCC14(...);
extern void fn_800BCC24(...);
extern void fn_800BCC34(...);
extern void fn_800BCC44(...);
extern void fn_800BCC88(...);
extern void fn_800BCD24(...);
extern void fn_800BCD34(...);
extern void fn_800BCD58(...);
extern void fn_800BCD7C(...);
extern void fn_800BCDF0(...);
extern void fn_800BCE64(...);
extern void fn_800BCED4(...);
extern void fn_800BCF44(...);
extern void fn_800BCF9C(...);
extern void fn_800BCFF4(...);
extern void fn_800BD034(...);
extern void fn_800BD08C(...);
extern void fn_800BD0CC(...);
extern void fn_800BD10C(...);
extern void fn_800BD1A4(...);
extern void fn_800BD284(...);
extern void fn_800BD334(...);
extern void fn_800BD388(...);
extern void fn_800BD3DC(...);
extern void fn_800BD424(...);
extern void fn_800BD470(...);
extern void fn_800BD4C0(...);
extern void fn_800BD5AC(...);
extern void fn_800BD5E0(...);
extern void fn_800BD610(...);
extern void fn_800BD638(...);
extern void fn_800BD704(...);

extern unsigned char lbl_8026F728[];
extern unsigned char lbl_802B14E4[];

asm void fn_800BB0E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD610@ha
    addi r6, r4, lbl_8026F728@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_800BD610@l
    li r5, 0x1
    addi r3, r6, 0x101
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD5E0@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD5E0@l
    addi r3, r6, 0x10f
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD704@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BD704@l
    addi r3, r6, 0x11d
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD638@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x3
    addi r4, r3, fn_800BD638@l
    addi r3, r6, 0x125
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD470@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD470@l
    addi r3, r6, 0x12d
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD424@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD424@l
    addi r3, r6, 0x139
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD5AC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD5AC@l
    addi r3, r6, 0x146
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD4C0@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BD4C0@l
    addi r3, r6, 0x153
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD0CC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD0CC@l
    addi r3, r6, 0x160
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD08C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD08C@l
    addi r3, r6, 0x169
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD034@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD034@l
    addi r3, r6, 0x172
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCFF4@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BCFF4@l
    addi r3, r6, 0x17f
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCC88@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BCC88@l
    addi r3, r6, 0x189
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD3DC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD3DC@l
    addi r3, r6, 0x195
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD388@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BD388@l
    addi r3, r6, 0x1a3
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD334@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BD334@l
    addi r3, r6, 0x1b1
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCF9C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BCF9C@l
    addi r3, r6, 0x1bf
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCF44@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BCF44@l
    addi r3, r6, 0x1c9
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCDF0@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BCDF0@l
    addi r3, r6, 0x1d4
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCD7C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BCD7C@l
    addi r3, r6, 0x1e4
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCD58@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BCD58@l
    addi r3, r6, 0x1f6
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCD34@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BCD34@l
    addi r3, r6, 0x200
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCD24@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BCD24@l
    addi r3, r6, 0x20e
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCC44@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BCC44@l
    addi r3, r6, 0x21a
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCED4@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BCED4@l
    addi r3, r6, 0x225
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCE64@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BCE64@l
    addi r3, r6, 0x232
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCA38@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BCA38@l
    addi r3, r6, 0x23f
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD284@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD284@l
    addi r3, r6, 0x253
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD1A4@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BD1A4@l
    addi r3, r6, 0x25f
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BD10C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BD10C@l
    addi r3, r6, 0x26a
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC9D4@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC9D4@l
    addi r3, r6, 0x27a
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC970@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC970@l
    addi r3, r6, 0x28d
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC90C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC90C@l
    addi r3, r6, 0x29e
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC8A8@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC8A8@l
    addi r3, r6, 0x2af
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC82C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC82C@l
    addi r3, r6, 0x2c0
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC7C8@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC7C8@l
    addi r3, r6, 0x2cf
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC760@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC760@l
    addi r3, r6, 0x2db
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC6E8@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x3
    addi r4, r3, fn_800BC6E8@l
    addi r3, r6, 0x2e7
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC684@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BC684@l
    addi r3, r6, 0x2f7
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC5FC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BC5FC@l
    addi r3, r6, 0x30a
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC588@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC588@l
    addi r3, r6, 0x31b
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC458@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC458@l
    addi r3, r6, 0x32a
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC4FC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC4FC@l
    addi r3, r6, 0x337
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC3F4@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BC3F4@l
    addi r3, r6, 0x344
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC380@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BC380@l
    addi r3, r6, 0x355
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC29C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BC29C@l
    addi r3, r6, 0x366
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC204@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BC204@l
    addi r3, r6, 0x378
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC11C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC11C@l
    addi r3, r6, 0x387
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BC0A4@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BC0A4@l
    addi r3, r6, 0x397
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBFD0@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BBFD0@l
    addi r3, r6, 0x3ac
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBFD0@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BBFD0@l
    addi r3, r6, 0x3bf
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBF04@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BBF04@l
    addi r3, r6, 0x3da
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCC34@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BCC34@l
    addi r3, r6, 0x3f2
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCC14@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BCC14@l
    addi r3, r6, 0x3fc
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCBBC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x4
    addi r4, r3, fn_800BCBBC@l
    addi r3, r6, 0x407
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCB80@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BCB80@l
    addi r3, r6, 0x412
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCB38@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BCB38@l
    addi r3, r6, 0x41d
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCB0C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BCB0C@l
    addi r3, r6, 0x427
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCAFC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BCAFC@l
    addi r3, r6, 0x432
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCC24@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BCC24@l
    addi r3, r6, 0x43f
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCC04@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BCC04@l
    addi r3, r6, 0x449
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCB24@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BCB24@l
    addi r3, r6, 0x454
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCB70@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BCB70@l
    addi r3, r6, 0x45f
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCAEC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BCAEC@l
    addi r3, r6, 0x46a
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BCADC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BCADC@l
    addi r3, r6, 0x474
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBD68@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BBD68@l
    addi r3, r6, 0x47e
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBE9C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BBE9C@l
    addi r3, r6, 0x48b
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBE1C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BBE1C@l
    addi r3, r6, 0x498
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBD9C@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BBD9C@l
    addi r3, r6, 0x4a5
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_8000CEE4@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_8000CEE4@l
    addi r3, r6, 0x4b2
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBD44@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BBD44@l
    addi r3, r6, 0x4b9
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBD20@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BBD20@l
    addi r3, r6, 0x4c4
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBCFC@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BBCFC@l
    addi r3, r6, 0x4d2
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBC58@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BBC58@l
    addi r3, r6, 0x4de
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBC50@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BBC50@l
    addi r3, r6, 0x4ee
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBC40@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BBC40@l
    addi r3, r6, 0x4f3
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBC14@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BBC14@l
    addi r3, r6, 0x501
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBB58@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x2
    addi r4, r3, fn_800BBB58@l
    addi r3, r6, 0x50d
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BBA38@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x3
    addi r4, r3, fn_800BBA38@l
    addi r3, r6, 0x520
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BB9E8@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x1
    addi r4, r3, fn_800BB9E8@l
    addi r3, r6, 0x533
    bl fn_80013AE8
    lis r4, lbl_8026F728@ha
    lis r3, fn_800BB9E0@ha
    addi r6, r4, lbl_8026F728@l
    li r5, 0x0
    addi r4, r3, fn_800BB9E0@l
    addi r3, r6, 0x543
    bl fn_80013AE8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BB9E0(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_800BB9E8(...) {
    nofralloc
    clrlwi. r3, r3, 24
    beq L_800BBA08
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L_800BBA0C
    L_800BBA08:
    li r4, 0x0
    L_800BBA0C:
    cmplwi r4, 0x0
    beq L_800BBA20
    lwz r0, 0x188(r4)
    cmplwi r0, 0x0
    bne L_800BBA28
    L_800BBA20:
    li r3, 0x0
    blr
    L_800BBA28:
    lwz r0, 0x254(r4)
    rlwinm r3, r0, 0, 8, 5
    stw r3, 0x254(r4)
    blr
}

asm void fn_800BBA38(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r5
    bl fn_80016BDC
    mr r0, r3
    mr r3, r28
    mr r29, r0
    bl fn_80016BDC
    cmplwi r29, 0x0
    mr r28, r3
    beq L_800BBA78
    cmplwi r28, 0x0
    bne L_800BBA80
    L_800BBA78:
    li r3, -0x1
    b L_800BBB44
    L_800BBA80:
    mr r3, r29
    mr r4, r28
    bl fn_80036DE0
    mr r30, r3
    mr r3, r28
    mr r4, r29
    bl fn_80036DE0
    extsb. r0, r30
    mr r31, r3
    blt L_800BBAB0
    extsb. r0, r31
    bge L_800BBAB8
    L_800BBAB0:
    li r3, -0x1
    b L_800BBB44
    L_800BBAB8:
    extsb r30, r30
    mr r3, r29
    mr r4, r30
    bl fn_80036FC4
    lwz r5, 0x188(r29)
    slwi r4, r30, 3
    cmpwi r27, 0x2
    lwz r0, 0x50(r5)
    addi r4, r4, 0x8
    add r4, r0, r4
    beq L_800BBB14
    bge L_800BBAF8
    cmpwi r27, 0x0
    beq L_800BBB04
    bge L_800BBB0C
    b L_800BBB28
    L_800BBAF8:
    cmpwi r27, 0x4
    bge L_800BBB28
    b L_800BBB1C
    L_800BBB04:
    lbz r3, 0x4(r4)
    b L_800BBB28
    L_800BBB0C:
    lbz r3, 0x5(r4)
    b L_800BBB28
    L_800BBB14:
    lbz r3, 0x6(r4)
    b L_800BBB28
    L_800BBB1C:
    lbz r3, 0x6(r4)
    addi r0, r3, 0x1
    clrlwi r3, r0, 24
    L_800BBB28:
    add r4, r29, r30
    extsb r0, r31
    stb r3, 0x214(r4)
    add r4, r28, r0
    clrlwi r0, r3, 24
    stb r3, 0x214(r4)
    mr r3, r0
    L_800BBB44:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BBB58(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    bl fn_80016BDC
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_80016BDC
    cmplwi r30, 0x0
    mr r29, r3
    beq L_800BBB9C
    cmplwi r29, 0x0
    bne L_800BBBA4
    L_800BBB9C:
    li r3, -0x1
    b L_800BBBF8
    L_800BBBA4:
    mr r3, r30
    mr r4, r29
    bl fn_80036DE0
    mr r31, r3
    mr r3, r29
    mr r4, r30
    bl fn_80036DE0
    extsb. r0, r31
    blt L_800BBBD0
    extsb. r0, r3
    bge L_800BBBD8
    L_800BBBD0:
    li r3, -0x1
    b L_800BBBF8
    L_800BBBD8:
    extsb r31, r31
    mr r3, r30
    mr r4, r31
    bl fn_80036FC4
    mr r3, r30
    mr r4, r31
    bl fn_80036F5C
    clrlwi r3, r3, 24
    L_800BBBF8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
