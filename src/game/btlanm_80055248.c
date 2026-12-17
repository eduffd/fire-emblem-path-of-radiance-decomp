/* game/btlanm_80055248.s whole-unit conversion (FIED-22 wave 59 lane Q221,
   COORDINATION row FIED-22-Q221; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars). Sliced from game/btlanm_80054850.s (.text
   0x80055248-0x800558D8); fn_800555EC and fn_800558D8 already live in
   game/fn_800555EC.c / game/fn_800558D8.c. 1 fn fn_80055248, 932B .text
   0x80055248-0x800555EC (233 insns, 28 .L_ labels) -- whole-unit nofralloc
   register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included, so the scheduler never runs over
   asm-function bodies. Rows 521/528/532 naive-C walls (the six r0 boolean
   joins at 0x80055560-0x800555C4) dissolve under verbatim transcription.
   Dance census clean (standing order 22 dissolved for this pool per
   LANE-SPECIFIC CONTEXT): 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd bias literals -- no float instructions at all. No
   sda21 reads: this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant (Q55/Q56 correction class). The 6
   lbl_8026AC0C lis@ha/addi@l pairs keep their relocs verbatim on the
   char[] extern (extern char lbl_8026AC0C[]; .obj defined in
   data_80267B60_rodata.s; fn_800555EC.c:18 precedent; rows 2185/2198).
   The 6 crclr cr1eq sites spell crxor 6, 6, 6 (row 2186). No mtctr/bctrl
   sites (row 2236 not engaged); no jumptables; zero 48 00 00 04
   scheduler fillers (rows 2334/2338 wall not hit; default flags, no
   -opt level=0). The 33 bl sites: 32 over 8 distinct out-of-unit externs
   (fn_8000D354/fn_80055AC0/fn_80055C74/fn_80055C7C/fn_80055C84/
   fn_8005BA10/fn_800B2FF4/sprintf) read extern void decls, and 1 is the
   unit's own recursive call (bl fn_80055248 at 0x80055548). All 28 local
   .L_ labels are defined in-unit and spell L+full-address (Q215
   autoproc_80055C74.c / Q216 map_8002CD70.c precedent); label census
   scanned all symbol forms (only fn_/lbl_/.L_ present, no extern char
   __files[] form; Q5 lesson). */

extern void fn_8000D354(...);
extern void fn_80055AC0(...);
extern void fn_80055C74(...);
extern void fn_80055C7C(...);
extern void fn_80055C84(...);
extern void fn_8005BA10(...);
extern void fn_800B2FF4(...);
extern void sprintf(...);

extern char lbl_8026AC0C[];

asm void fn_80055248(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    stw r0, 0x1d4(r1)
    stw r31, 0x1cc(r1)
    bl fn_8000D354
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0x188
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x188
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L80055298
    li r3, 0x0
    b L800555D8
    L80055298:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L800552B8
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L800552B8
    li r3, 0x0
    b L800555D8
    L800552B8:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L800555D4
    bl fn_8000D354
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0x148
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x148
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L80055304
    li r0, 0x0
    b L800555C4
    L80055304:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L80055324
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L80055324
    li r0, 0x0
    b L800555C4
    L80055324:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L800555C0
    bl fn_8000D354
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0x108
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x108
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L80055370
    li r0, 0x0
    b L800555B0
    L80055370:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L80055390
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L80055390
    li r0, 0x0
    b L800555B0
    L80055390:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L800555AC
    bl fn_8000D354
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0xc8
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0xc8
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L800553DC
    li r0, 0x0
    b L8005559C
    L800553DC:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L800553FC
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L800553FC
    li r0, 0x0
    b L8005559C
    L800553FC:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L80055598
    bl fn_8000D354
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0x88
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x88
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L80055448
    li r0, 0x0
    b L80055588
    L80055448:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L80055468
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L80055468
    li r0, 0x0
    b L80055588
    L80055468:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L80055584
    bl fn_8000D354
    mr r31, r3
    bl fn_80055C84
    lis r4, lbl_8026AC0C@ha
    mr r6, r3
    addi r5, r4, lbl_8026AC0C@l
    addi r3, r1, 0x48
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x48
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L800554B8
    li r0, 0x0
    b L80055574
    L800554B8:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L800554D8
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L800554D8
    li r0, 0x0
    b L80055574
    L800554D8:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L80055570
    bl fn_8000D354
    addi r4, r1, 0x8
    mr r31, r3
    bl fn_80055AC0
    addi r3, r1, 0x8
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L8005550C
    li r0, 0x0
    b L80055560
    L8005550C:
    mr r3, r31
    bl fn_80055C7C
    clrlwi. r3, r3, 24
    beq L80055530
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L80055530
    li r0, 0x0
    b L80055560
    L80055530:
    mr r3, r31
    bl fn_80055C74
    cmplwi r3, 0x0
    beq L8005555C
    mr r3, r31
    bl fn_80055C74
    bl fn_80055248
    clrlwi. r0, r3, 24
    bne L8005555C
    li r0, 0x0
    b L80055560
    L8005555C:
    li r0, 0x1
    L80055560:
    clrlwi. r0, r0, 24
    bne L80055570
    li r0, 0x0
    b L80055574
    L80055570:
    li r0, 0x1
    L80055574:
    clrlwi. r0, r0, 24
    bne L80055584
    li r0, 0x0
    b L80055588
    L80055584:
    li r0, 0x1
    L80055588:
    clrlwi. r0, r0, 24
    bne L80055598
    li r0, 0x0
    b L8005559C
    L80055598:
    li r0, 0x1
    L8005559C:
    clrlwi. r0, r0, 24
    bne L800555AC
    li r0, 0x0
    b L800555B0
    L800555AC:
    li r0, 0x1
    L800555B0:
    clrlwi. r0, r0, 24
    bne L800555C0
    li r0, 0x0
    b L800555C4
    L800555C0:
    li r0, 0x1
    L800555C4:
    clrlwi. r0, r0, 24
    bne L800555D4
    li r3, 0x0
    b L800555D8
    L800555D4:
    li r3, 0x1
    L800555D8:
    lwz r0, 0x1d4(r1)
    lwz r31, 0x1cc(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}