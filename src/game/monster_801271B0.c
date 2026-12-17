/* game/monster_801271B0.s whole-unit conversion (FIED-22 wave 59 lane Q218).
   1 fn fn_801271B0, 996B .text 0x801271B0-0x80127594 (249 insns, 10 local
   labels, sliced from game/monster_801270A4.s) -- whole-unit nofralloc
   register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals. The 4 sda21 reads strip
   @sda21 and spell named-external scalars typed from symbols.txt: the 2
   lbl_80367240 lwz reads int, the 2 lfs lbl_8036A3D4/lbl_8036A404 reads
   float, all from tree-owned words (data_803699F8.c sdata2 floats;
   strtold.c row 2287 recipe; monster_8013AAB4.c identical-shape precedent
   on lfs sda21 reads), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The 19 lbl_80275048 + 9 lbl_802904E0
   lis@ha/addi@l pairs keep their relocs verbatim on unsigned char[] array
   externs (rows 2185/2198; lbl_80275048 monster_8012601C.c same-label
   precedent). The 1 crclr cr1eq site spells crxor 6, 6, 6 (row 2186/2195).
   The 2 fmr register ops transcribe verbatim. The 42 bl sites over 10
   distinct out-of-unit targets read extern void decls. Zero indirect sites
   (no bctrl/bctr/mtctr, no jumptables), zero li-immediate sda21 sites,
   zero lwzu, zero psq, zero 48 00 00 04 scheduler fillers (rows
   2334/2338 wall not hit; default flags, no -opt level=0). All 10 local
   .L_ branch labels spell L+full-address (Q215 autoproc_80055C74.c / Q212
   precedent); label census scanned all symbol forms (only fn_/lbl_/.L_
   present, no __files-form externs; Q5 lesson). */

extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8000CAF0(...);
extern void fn_8001019C(...);
extern void fn_801090C0(...);
extern void fn_80109180(...);
extern void fn_80109C80(...);
extern unsigned char lbl_80275048[];
extern unsigned char lbl_802904E0[];
extern int lbl_80367240;
extern float lbl_8036A3D4;
extern float lbl_8036A404;

asm void fn_801271B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x800
    stw r0, 0x24(r1)
    addi r0, r4, 0x8
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r5, lbl_80367240(r0)
    lwz r4, 0x4(r5)
    lwz r3, 0x8(r5)
    xor r3, r3, r4
    and r30, r4, r3
    and. r0, r30, r0
    beq L80127240
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127240
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl fn_8000CAF0
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x49b
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127240:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L801272A0
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801272A0
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl fn_8000CAF0
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4a5
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L801272A0:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L80127300
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127300
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl fn_8000CAF0
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4af
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127300:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L80127360
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127360
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl fn_8000CAF0
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4b9
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127360:
    rlwinm. r0, r30, 0, 23, 23
    beq L801273B8
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801273B8
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl fn_8000CAF0
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4c3
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L801273B8:
    rlwinm. r0, r30, 0, 22, 22
    beq L80127410
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127410
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl fn_8000CAF0
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4cd
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127410:
    rlwinm. r0, r30, 0, 21, 21
    beq L80127468
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127468
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl fn_8000CAF0
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4d7
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127468:
    rlwinm. r0, r30, 0, 20, 20
    beq L801274C0
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801274C0
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl fn_8000CAF0
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4e1
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L801274C0:
    rlwinm. r0, r30, 0, 27, 27
    beq L80127518
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x493
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L80127518
    lis r3, lbl_802904E0@ha
    mr r4, r31
    addi r3, r3, lbl_802904E0@l
    bl fn_8000CAF0
    lis r4, lbl_80275048@ha
    mr r29, r3
    addi r3, r4, lbl_80275048@l
    mr r4, r29
    addi r3, r3, 0x4eb
    bl fn_80109180
    stw r3, 0x30(r29)
    li r4, 0x5
    lwz r3, 0x30(r29)
    bl fn_80109C80
    L80127518:
    bl fn_8000A258
    lfs f1, lbl_8036A3D4(r0)
    lfs f4, lbl_8036A404(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lis r4, lbl_80275048@ha
    li r3, 0x32
    addi r5, r4, lbl_80275048@l
    li r4, 0x154
    addi r6, r5, 0x4f5
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r3, lbl_80367240(r0)
    lwz r0, 0x4(r3)
    cmplwi r0, 0x160
    bne L80127578
    mr r3, r31
    bl fn_8000C188
    L80127578:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
