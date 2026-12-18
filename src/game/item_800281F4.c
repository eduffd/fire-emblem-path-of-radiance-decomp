/* game/item_800281F4.s whole-unit conversion (lane FIED-22-Q351).
   fn_800281F4 (328B, .text 0x800281F4-0x8002833C) transcribed verbatim
   from the DOL slice in written DOL order, nofralloc register-asm, with
   prologue/epilogue/blr included (recipe 83c9b199; rows 2175/2185/2198).
   Dance-free per census (0 fsubs): no sda21 sites, no .sdata2 emitted.
   The one lis@ha/addi@l pair reads the .bss 0x578 array extern
   lbl_80330708 (monster_8018DB10.c precedent, rows 2185/2198); the three
   bl targets are extern void decls. No stmw/lmw, mtctr/bctrl, crclr/crset,
   lwzu, psq or addic sites; no scheduler fillers (default flags). */

extern void fn_8001CB64(...);
extern void fn_80037C20(...);
extern void fn_80105BC0(...);
extern unsigned char lbl_80330708[];

asm void fn_800281F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x0(r3)
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L8274
    mr r3, r31
    bl fn_80037C20
    cmplwi r3, 0x0
    beq L826C
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L826C
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x4
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L8274
L826C:
    li r3, 0x0
    b L8324
L8274:
    lbz r0, 0x12(r30)
    extsb. r0, r0
    beq L8288
    li r3, 0x0
    b L8324
L8288:
    lbz r0, 0x11(r30)
    cmplwi r0, 0x0
    bne L829C
    li r3, 0x0
    b L8324
L829C:
    lbz r0, 0x8(r30)
    cmpwi r0, 0x24
    beq L82E8
    bge L82CC
    cmpwi r0, 0xd
    bge L82C0
    cmpwi r0, 0x1
    beq L82E8
    b L82F0
L82C0:
    cmpwi r0, 0xf
    bge L82F0
    b L82E8
L82CC:
    cmpwi r0, 0x2c
    bge L82E0
    cmpwi r0, 0x29
    beq L82E8
    b L82F0
L82E0:
    cmpwi r0, 0x2e
    bge L82F0
L82E8:
    li r3, 0x0
    b L8324
L82F0:
    lbz r0, 0x1a8(r31)
    extsb. r0, r0
    bne L8304
    li r3, 0x0
    b L8324
L8304:
    lwz r4, 0x190(r31)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r4, 0x8(r4)
    lbz r0, 0x11(r3)
    subf r0, r4, r0
    cntlzw r0, r0
    srwi r3, r0, 5
L8324:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}