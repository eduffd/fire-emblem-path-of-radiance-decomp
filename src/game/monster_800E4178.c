/* game/monster_800E4178.s whole-unit asm-to-C conversion (FIED-22 wave-72
   lane Q270). 3 fns fn_800E4178/fn_800E41B0/fn_800E4330, 156 insns, .text
   0x800E4178-0x800E43E8 (624B; the 0x800E4178-0x800E43E8 slice of the
   monster_800C40F4 band per the .s header), one nofralloc register-asm TU
   transcribed verbatim in DOL order, prologue/epilogue/blr included
   (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars). Dance-free
   per census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd):
   every instruction is a register op, transcribed verbatim; standing order
   22 does not fire. The 7 mtctr r12/bctrl vtable call sites transcribe
   free (row 2236; autoproc_80056B0C.c precedent). The 4 bl sites over 2
   out-of-unit targets (fn_800DF6A8 x3, fn_800C93EC x1) read extern void
   decls. The 1 lis@ha/addi@l pair reads the .rodata object lbl_80271FC0
   (size 0x120, defined in game/data_80267B60_rodata.s) as extern unsigned
   char lbl_80271FC0[] (monster_800E45D8.c precedent, rows 2185/2198). The
   redundant beq pair at 0x800E422C/0x800E4230 (second beq and its li r3
   arm unreachable; asm bodies get no peephole pass) transcribes verbatim.
   Zero sda21, zero crset/crclr, zero stmw/lmw, zero lwzu/psq/float, zero
   scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall not
   hit, -opt level=0 not needed). The TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. All 15 .L_ labels spell
   L+last-5-hex, collision-free within the unit. splits.txt + configure.py
   rename .s->.c, ranges untouched. */

extern void fn_800C93EC(...);
extern void fn_800DF6A8(...);

extern unsigned char lbl_80271FC0[];

asm void fn_800E4178(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r4
    stw r0, 0x14(r1)
    lwz r12, 0x40(r3)
    lwz r4, 0x0(r4)
    lwz r12, 0x4c(r12)
    lwz r5, 0x4(r5)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E41B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    bl fn_800DF6A8
    clrlwi. r0, r3, 24
    bne LE41EC
    li r3, 0x0
    b LE4310
    LE41EC:
    lwz r3, 0x48(r29)
    cmpw r30, r3
    ble LE42E0
    lwz r0, 0x60(r29)
    add r0, r3, r0
    cmpw r30, r0
    bge LE42E0
    lwz r3, 0x4c(r29)
    cmpw r31, r3
    ble LE42E0
    lwz r0, 0x64(r29)
    add r0, r3, r0
    cmpw r31, r0
    bge LE42E0
    lwz r3, 0xa0(r29)
    cmplwi r3, 0x0
    beq LE42B4
    beq LE423C
    lwz r3, 0x4(r3)
    b LE4240
    LE423C:
    li r3, 0x0
    LE4240:
    subi r28, r3, 0x1
    b LE42AC
    LE4248:
    lwz r3, 0xa0(r29)
    cmplwi r3, 0x0
    beq LE425C
    lwz r0, 0x4(r3)
    b LE4260
    LE425C:
    li r0, 0x0
    LE4260:
    cmpw r28, r0
    bge LE4280
    lwz r12, 0x10(r3)
    mr r4, r28
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    b LE4284
    LE4280:
    li r3, 0x0
    LE4284:
    lwz r12, 0x40(r3)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq LE42A8
    b LE4310
    LE42A8:
    subi r28, r28, 0x1
    LE42AC:
    cmpwi r28, 0x0
    bge LE4248
    LE42B4:
    li r0, 0x1
    mr r3, r29
    stb r0, 0x73(r29)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x40(r29)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    mr r3, r29
    b LE4310
    LE42E0:
    li r0, 0x0
    mr r3, r29
    stb r0, 0x71(r29)
    mr r4, r30
    mr r5, r31
    stb r0, 0x72(r29)
    stb r0, 0x73(r29)
    lwz r12, 0x40(r29)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    LE4310:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E4330(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x3c(r3)
    cmplwi r0, 0x0
    beq LE43D0
    addi r3, r30, 0x1c
    bl fn_800C93EC
    mr r5, r3
    lwz r3, 0x0(r30)
    lis r4, lbl_80271FC0@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_80271FC0@l
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq LE43D0
    bl fn_800DF6A8
    clrlwi. r0, r3, 24
    beq LE43D0
    lbz r0, 0x2c(r30)
    cmplwi r0, 0x0
    beq LE43D0
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq LE43B8
    bl fn_800DF6A8
    clrlwi. r0, r3, 24
    beq LE43D0
    LE43B8:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x40(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    LE43D0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
