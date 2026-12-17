/* game/monster_8011C5DC.s whole-unit asm-to-C conversion (FIED-22 wave-66 lane Q246).
   2 fns fn_8011C69C (576B) + fn_8011C8DC (168B), 186 insns, .text 0x8011C69C-0x8011C984
   (744B; residual slice of the w27-class monster_8011BD34 carve, head slices fn_8011C5DC/
   fn_8011C64C/fn_8011C674 live in their own TUs), one nofralloc register-asm TU transcribed
   verbatim in DOL order (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars).
   Dance-free census (0 fsubs, 0 lfd/lfs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 sda21 reads): every instruction is a register op, transcribed verbatim; standing
   order 22 is moot for this pool. The 27 bl sites over 9 out-of-unit targets go extern
   void decls. The 2 fn-address lis@ha/addi@l pairs (fn_8011C5DC/fn_8011C5B4 - function
   pointers stored through lwz-loaded struct fields, data not bl) read extern void decls
   (Q243/monster_800C9400 precedent). The 10 data lis@ha/addi@l pairs (lbl_802749D8 x8
   .rodata 0xB0, lbl_8028FDC0 x1 .data 0x10, lbl_8028FDD0 x1 .data 0x60, all global
   objects in the data TUs) keep their relocs verbatim on unsigned char array externs
   (rows 2185/2198; lbl_8028FDD0 sibling monster_8011CC38.c). mr./addic./extsh. dots and
   the 8 negative li immediates transcribe verbatim (monster_8018DB10.c/
   monster_801EEDB4.c precedent). The 3 .L_ labels spell L+last-5-hex (L1C930/L1C94C/
   L1C968), collision-free. No scheduler fillers (48 00 00 04 absent; row-2334/2338
   peephole wall not hit, -opt level=0 not needed). The TU emits no .sdata2/.sdata of
   its own, shifts no pool, needs no home grant. splits.txt + configure.py rename
   .s->.c, ranges untouched.
*/

extern void fn_800C428C(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CA6C8(...);
extern void fn_800CB90C(...);
extern void fn_800D75FC(...);
extern void fn_800D764C(...);
extern void fn_800E3F54(...);
extern void fn_800E45EC(...);
extern void fn_8011C5B4(...);
extern void fn_8011C5DC(...);

extern unsigned char lbl_802749D8[];
extern unsigned char lbl_8028FDC0[];
extern unsigned char lbl_8028FDD0[];

asm void fn_8011C69C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r7, lbl_802749D8@ha
    stw r0, 0xa4(r1)
    addi r0, r7, lbl_802749D8@l
    stw r31, 0x9c(r1)
    mr r31, r3
    addi r3, r1, 0x78
    stw r30, 0x98(r1)
    mr r30, r6
    stw r29, 0x94(r1)
    mr r29, r5
    addi r5, r1, 0x20
    stw r28, 0x90(r1)
    mr r28, r4
    mr r4, r0
    bl fn_800C9ABC
    lis r4, lbl_802749D8@ha
    addi r3, r1, 0x6c
    addi r5, r4, lbl_802749D8@l
    addi r4, r1, 0x78
    addi r5, r5, 0x7
    bl fn_800CB90C
    lis r4, lbl_802749D8@ha
    addi r3, r1, 0x60
    addi r4, r4, lbl_802749D8@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x11
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r28
    mr r5, r29
    mr r6, r30
    addi r7, r1, 0x6c
    addi r8, r1, 0x60
    bl fn_800D764C
    addi r3, r1, 0x60
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x6c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x78
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8028FDC0@ha
    lis r4, lbl_802749D8@ha
    addi r0, r3, lbl_8028FDC0@l
    addi r3, r1, 0x54
    addi r4, r4, lbl_802749D8@l
    stw r0, 0xc(r31)
    addi r4, r4, 0x17
    addi r5, r1, 0x18
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x54
    bl fn_800D75FC
    stw r3, 0x424(r31)
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802749D8@ha
    addi r3, r1, 0x48
    addi r4, r4, lbl_802749D8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x22
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x48
    bl fn_800D75FC
    stw r3, 0x428(r31)
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802749D8@ha
    addi r3, r1, 0x3c
    addi r4, r4, lbl_802749D8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x29
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x3c
    bl fn_800D75FC
    stw r3, 0x42c(r31)
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802749D8@ha
    addi r3, r1, 0x30
    addi r4, r4, lbl_802749D8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x30
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x30
    bl fn_800D75FC
    stw r3, 0x430(r31)
    li r4, -0x1
    stw r3, 0x418(r31)
    addi r3, r1, 0x30
    bl fn_800C9A60
    lis r4, lbl_802749D8@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_802749D8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x36
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x24
    bl fn_800D75FC
    stw r3, 0x434(r31)
    li r4, -0x1
    stw r3, 0x41c(r31)
    addi r3, r1, 0x24
    bl fn_800C9A60
    lis r3, fn_8011C5DC@ha
    lwz r4, 0x430(r31)
    addi r0, r3, fn_8011C5DC@l
    lis r3, fn_8011C5B4@ha
    stw r0, 0xa4(r4)
    addi r0, r3, fn_8011C5B4@l
    lwz r3, 0x434(r31)
    stw r0, 0xa4(r3)
    lwz r0, 0x424(r31)
    stw r0, 0x14(r31)
    lwz r0, 0x428(r31)
    stw r0, 0x54(r31)
    lwz r0, 0x42c(r31)
    stw r0, 0x94(r31)
    lwz r0, 0x430(r31)
    stw r0, 0xd4(r31)
    lwz r0, 0x424(r31)
    stw r0, 0x414(r31)
    lwz r3, 0x424(r31)
    bl fn_800E3F54
    lwz r0, 0xa4(r1)
    mr r3, r31
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    lwz r28, 0x90(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8011C8DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L1C968
    lis r3, lbl_8028FDD0@ha
    addic. r0, r30, 0xb8
    addi r0, r3, lbl_8028FDD0@l
    stw r0, 0x40(r30)
    beq L1C930
    addic. r0, r30, 0xb8
    beq L1C930
    addic. r0, r30, 0xb8
    beq L1C930
    lwz r3, 0xc0(r30)
    cmplwi r3, 0x0
    beq L1C930
    bl fn_800C428C
    L1C930:
    addic. r0, r30, 0xac
    beq L1C94C
    addic. r0, r30, 0xac
    beq L1C94C
    addi r3, r30, 0xac
    li r4, 0x0
    bl fn_800CA6C8
    L1C94C:
    mr r3, r30
    li r4, 0x0
    bl fn_800E45EC
    extsh. r0, r31
    ble L1C968
    mr r3, r30
    bl fn_800C428C
    L1C968:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
