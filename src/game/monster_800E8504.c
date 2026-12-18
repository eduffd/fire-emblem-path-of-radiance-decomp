/* game/monster_800E8504.s whole-unit conversion (lane FIED-22-Q328,
   COORDINATION row FIED-22-Q328).
   1 fn, .text 0x800E8504-0x800E86A4 416B / 104 insns (fn 1 of 3 in the
   monster_800E8504 carve; the .s header records the slice lineage
   monster_800E7FB4.s -> monster_800C40F4.s). The w27d naive-C wall (row
   1527: fn_800E8504 parked at the 8-variant budget) is bypassed by this
   register-asm transcription (recipe 83c9b199). Dance-free per census
   (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals; standing order 22 dissolved per LANE-SPECIFIC CONTEXT):
   every register instruction transcribes verbatim. The 6 lis@ha/addi@l
   pairs read extern unsigned char lbl_80272230[] (.rodata 0x1B8, x5,
   rows 2185/2198) and lbl_8028E200[] (.data 0x50, x1, the vtable object
   defined in game/data_8028D40C.s). The 3 mtctr/bctrl vtable call sites
   transcribe free (row 2236). The 9 bl sites over 8 out-of-unit targets
   (strlen x2, fn_800E01C8, fn_800C96F8, fn_800C42D8, fn_800C9ABC,
   fn_800DC1E4, fn_800C9A60, fn_800C9400) spell extern void decls (strlen
   unprototyped per Q251/Q253/Q258/Q263 precedent). Zero sda21, zero
   crclr/crset, zero stmw/lmw, zero lwzu/psq/addic/float, zero scheduler
   fillers (default flags, no -opt level=0); zero addic. label @l reloc
   sites (Q283 wall check clean). All 3 .L_ branch labels become Lxxxxx
   local labels (last-5-hex). The TU emits no .sdata2/.sdata of its own. */

extern void fn_800C42D8(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800DC1E4(...);
extern void fn_800E01C8(...);
extern void strlen(...);

extern unsigned char lbl_80272230[];
extern unsigned char lbl_8028E200[];

asm void fn_800E8504(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    mr r29, r4
    stw r28, 0x20(r1)
    bl fn_800E01C8
    lis r4, lbl_8028E200@ha
    lis r3, lbl_80272230@ha
    addi r4, r4, lbl_8028E200@l
    li r0, 0x0
    stw r4, 0x10(r30)
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0xb3
    stw r0, 0x14(r30)
    stw r0, 0x18(r30)
    stw r0, 0x1c(r30)
    stw r0, 0x18(r30)
    stw r0, 0x30(r30)
    stw r0, 0x34(r30)
    stw r0, 0x38(r30)
    stw r0, 0x34(r30)
    stw r0, 0x20(r30)
    stw r29, 0x24(r30)
    stw r0, 0x44(r30)
    bl strlen
    lis r4, lbl_80272230@ha
    mr r5, r3
    addi r4, r4, lbl_80272230@l
    addi r3, r30, 0x30
    addi r4, r4, 0xb3
    bl fn_800C96F8
    li r0, 0x1
    li r28, 0x0
    stb r0, 0x3c(r30)
    li r3, 0x78
    stb r0, 0x3d(r30)
    bl fn_800C42D8
    mr. r29, r3
    beq LE85E8
    lis r4, lbl_80272230@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_80272230@l
    addi r5, r1, 0x8
    addi r4, r4, 0xb4
    bl fn_800C9ABC
    mr r3, r29
    mr r4, r30
    addi r5, r1, 0xc
    li r28, 0x1
    li r6, 0x0
    bl fn_800DC1E4
    mr r29, r3
    LE85E8:
    mr r3, r30
    mr r4, r29
    lwz r12, 0x10(r30)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r28
    beq LE8614
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    LE8614:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0xb3
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x0(r31)
    mr r3, r31
    li r4, 0x0
    addi r6, r6, 0xb3
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LE8678
    mr r3, r30
    mr r4, r31
    lwz r12, 0x10(r30)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r12, 0x10(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LE8678:
    li r0, 0x0
    mr r3, r30
    stb r0, 0x2c(r30)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}