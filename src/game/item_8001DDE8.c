/* game/item_8001DDE8.s whole-unit conversion (FIED-22-Q154 lane,
   COORDINATION row FIED-22-Q154).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars; recipe 83c9b199) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Census:
   5 fns, 630 instructions, 47 labels, .text 0x8001DDE8-0x8001E7C0 (2,520B),
   dance-free (0 float ops of any kind: 0 xoris 0x8000, 0 lis 0x4330,
   0 fsubs/fadds/fmuls/fdivs/fctiwz/lfd/lfs/stfs/psq), so standing order
   22 does not fire and this TU emits no .sdata2/.sdata of its own. Zero
   sda21 sites. The 63 lis@ha/addi@l pairs over lbl_80268820 (.rodata) and
   the 2 pairs over jumptable_80284470/jumptable_802844A0 (.data, payload
   tree-owned in game/data_802832E0_head2.s) keep relocs verbatim on array
   externs (rows 2185/2198). The 46 bl sites: 36 strcmp + 10 fn_8000E0E4
   read unprototyped extern void decls. The 2 mtctr/bctr jumptable
   dispatches transcribe free (row 2236 precedent). Zero filler branches
   (48 00 00 04), zero b-to-next, zero b-to-blr, zero lwzu, zero
   crset/crclr/psq/mtspr/bctrl, so default flags (no extra_cflags). All 47
   .L_ labels are in-unit and spell L_8001xxxx; label census scanned every
   operand identifier: vocabulary is only fn_/lbl_/jumptable_/.L_ names
   plus strcmp, no __files-form externs. */

extern void fn_8000E0E4(...);
extern void strcmp(...);

extern unsigned char jumptable_80284470[];
extern unsigned char jumptable_802844A0[];
extern unsigned char lbl_80268820[];

asm void fn_8001DDE8(...) {
    nofralloc
    lwz r0, 0x38(r3)
    li r4, 0x0
    lwz r5, 0x3c(r3)
    li r3, 0x40e
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or r0, r3, r0
    subic r3, r0, 0x1
    subfe r0, r3, r0
    clrlwi r3, r0, 24
    blr
}

asm void fn_8001DE1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    beq L_8001E4B8
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x161
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001DE68
    lwz r0, 0x38(r30)
    ori r0, r0, 0x100
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001DE68:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x16a
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001DE94
    lwz r0, 0x38(r30)
    ori r0, r0, 0x200
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001DE94:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x173
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001DEC0
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x20
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001DEC0:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x179
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001DEEC
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x80
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001DEEC:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x180
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001DF18
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x400
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001DF18:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x188
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001DF50
    lwz r0, 0x3c(r30)
    lwz r3, 0x38(r30)
    ori r0, r0, 0x200
    stw r0, 0x3c(r30)
    ori r0, r3, 0x300
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001DF50:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x18d
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001DF7C
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x40
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001DF7C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x193
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001DFA8
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x800
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001DFA8:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x19a
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001DFD4
    lwz r0, 0x38(r30)
    ori r0, r0, 0x10
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001DFD4:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1a1
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E000
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x1000
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E000:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1a4
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E02C
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x2000
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E02C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1aa
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E058
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x4000
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E058:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1b3
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E08C
    lis r3, 0x1
    lwz r4, 0x3c(r30)
    addi r0, r3, -0x8000
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E08C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1be
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E0BC
    lwz r4, 0x3c(r30)
    lis r0, 0x1
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E0BC:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1c9
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E0EC
    lwz r4, 0x3c(r30)
    lis r0, 0x2
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E0EC:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1d4
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E11C
    lwz r4, 0x3c(r30)
    lis r0, 0x20
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E11C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1dd
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E14C
    lwz r4, 0x3c(r30)
    lis r0, 0x40
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E14C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1e7
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E17C
    lwz r4, 0x3c(r30)
    lis r0, 0x80
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E17C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1f1
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E1AC
    lwz r4, 0x3c(r30)
    lis r0, 0x4
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E1AC:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x1f9
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E1DC
    lwz r4, 0x3c(r30)
    lis r0, 0x100
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E1DC:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x204
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E208
    lwz r0, 0x38(r30)
    ori r0, r0, 0x8
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001E208:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x20b
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E238
    lwz r4, 0x3c(r30)
    lis r0, 0x200
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E238:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x215
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E268
    lwz r4, 0x3c(r30)
    lis r0, 0x400
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E268:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x219
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E298
    lwz r4, 0x3c(r30)
    lis r0, 0x800
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E298:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x21d
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E2C8
    lwz r4, 0x3c(r30)
    lis r0, 0x1000
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E2C8:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x221
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E2F8
    lwz r4, 0x3c(r30)
    lis r0, 0x2000
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E2F8:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x225
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E328
    lwz r4, 0x3c(r30)
    lis r0, 0x4000
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E328:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x22c
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E354
    lwz r0, 0x38(r30)
    ori r0, r0, 0x4
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001E354:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x232
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E380
    lwz r0, 0x38(r30)
    ori r0, r0, 0x1
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001E380:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x23d
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E3AC
    lwz r0, 0x38(r30)
    ori r0, r0, 0x2
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001E3AC:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x240
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E3D8
    lwz r0, 0x38(r30)
    ori r0, r0, 0x20
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001E3D8:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x246
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E404
    lwz r0, 0x38(r30)
    ori r0, r0, 0x40
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001E404:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x24e
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E430
    lwz r0, 0x38(r30)
    ori r0, r0, 0x80
    stw r0, 0x38(r30)
    b L_8001E4B8
    L_8001E430:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x256
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E460
    lwz r4, 0x3c(r30)
    lis r0, 0x8
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E460:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x260
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E490
    lwz r4, 0x3c(r30)
    lis r0, 0x10
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001E4B8
    L_8001E490:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x26a
    bl strcmp
    cmpwi r3, 0x0
    bne L_8001E4B8
    lwz r0, 0x38(r30)
    ori r0, r0, 0x2000
    stw r0, 0x38(r30)
    L_8001E4B8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001E4D0(...) {
    nofralloc
    clrlwi r0, r3, 24
    cmplwi r0, 0xb
    bgt L_8001E5C0
    lis r3, jumptable_80284470@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80284470@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x2d4
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x2da
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x2e0
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x2e4
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x2e8
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x2ed
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x2f5
    blr
    clrlwi. r0, r4, 24
    lis r3, lbl_80268820@ha
    addi r4, r3, lbl_80268820@l
    addi r3, r4, 0x300
    beqlr
    addi r3, r4, 0x2fa
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x306
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x30b
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x30e
    blr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x311
    blr
    L_8001E5C0:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x314
    blr
}

asm void fn_8001E5D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi r0, r3, 24
    cmplwi r0, 0xb
    bgt L_8001E700
    lis r3, jumptable_802844A0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802844A0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x317
    bl fn_8000E0E4
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x31e
    bl fn_8000E0E4
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x325
    bl fn_8000E0E4
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x32c
    bl fn_8000E0E4
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x333
    bl fn_8000E0E4
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x33a
    bl fn_8000E0E4
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x341
    bl fn_8000E0E4
    b L_8001E70C
    clrlwi. r0, r4, 24
    beq L_8001E6A8
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x348
    bl fn_8000E0E4
    b L_8001E70C
    L_8001E6A8:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x34f
    bl fn_8000E0E4
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x356
    bl fn_8000E0E4
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x30b
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x30e
    b L_8001E70C
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x311
    b L_8001E70C
    L_8001E700:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x314
    L_8001E70C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001E71C(...) {
    nofralloc
    lbz r0, 0x12(r3)
    cmpwi r0, 0x7
    beq L_8001E774
    bge L_8001E740
    cmpwi r0, 0x4
    bge L_8001E764
    cmpwi r0, 0x0
    bge L_8001E754
    blr
    L_8001E740:
    cmpwi r0, 0xb
    beq L_8001E7A0
    bgelr
    cmpwi r0, 0xa
    bge L_8001E7B0
    L_8001E754:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x1
    stw r0, 0x3c(r3)
    blr
    L_8001E764:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x3
    stw r0, 0x3c(r3)
    blr
    L_8001E774:
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L_8001E790
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x3
    stw r0, 0x3c(r3)
    blr
    L_8001E790:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x4
    stw r0, 0x3c(r3)
    blr
    L_8001E7A0:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x10
    stw r0, 0x3c(r3)
    blr
    L_8001E7B0:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x8
    stw r0, 0x3c(r3)
    blr
}
