/* game/monster_8010FF90.s whole-unit conversion (FIED-22 wave-70 lane Q265).
   6 fns / 656B .text 0x8010FF90-0x80110220 + .ctors 0x80267ADC-0x80267AE0
   (4B) emitted through __declspec(section ".ctors") with the explicit cast
   (Q166/Q188 precedent gutil_80073E70.c, same shape: asm fn defined in the
   same TU, sinit line casts it). Every fn is a nofralloc register-asm
   function (ptmf.c row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-function
   bodies, so scheduling/register-allocation products match by construction.
   The unit is dance-free per census (0 fsubs, 0 float ops, no 48 00 00 04
   fillers), so the row-2334/2338 mwcc -O4 peephole filler-drop risk is absent
   and no extra_cflags are needed. The 7 lis@ha/addi@l pairs spell verbatim on
   2 unsigned char[] externs (lbl_8032BD5C x6, lbl_8032BB58 x1; rows
   2185/2198); the two stwu sites keep their lbl_8032BD5C@l reloc verbatim;
   the mtctr/bdnz loop transcribes free. The 2 bl sites (fn_801C6978,
   fn_800E5A4C) read extern void decls. monster_view_state_clear is the
   one non-fn_-named global asm fn and keeps that exact symbol name.
*/

extern void fn_800E5A4C(...);
extern void fn_801C6978(...);

extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_8032BD5C[];

asm void fn_8010FF90(...) {
    nofralloc
    li r0, 0x0
    lis r4, lbl_8032BD5C@ha
    stw r0, 0x200(r3)
    stb r0, 0x0(r3)
    stb r0, 0x1(r3)
    stb r0, 0x2(r3)
    stb r0, 0x3(r3)
    stwu r0, lbl_8032BD5C@l(r4)
    stw r0, 0x4(r4)
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    stw r0, 0x10(r4)
    stw r0, 0x14(r4)
    stw r0, 0x18(r4)
    stw r0, 0x1c(r4)
    stw r0, 0x20(r4)
    stw r0, 0x24(r4)
    stw r0, 0x28(r4)
    stw r0, 0x2c(r4)
    stw r0, 0x30(r4)
    stw r0, 0x34(r4)
    stw r0, 0x38(r4)
    stw r0, 0x3c(r4)
    stw r0, 0x40(r4)
    stw r0, 0x44(r4)
    stw r0, 0x48(r4)
    stw r0, 0x4c(r4)
    stw r0, 0x50(r4)
    stw r0, 0x54(r4)
    stw r0, 0x58(r4)
    stw r0, 0x5c(r4)
    stw r0, 0x60(r4)
    stw r0, 0x64(r4)
    stw r0, 0x68(r4)
    stw r0, 0x6c(r4)
    stw r0, 0x70(r4)
    stw r0, 0x74(r4)
    stw r0, 0x78(r4)
    stw r0, 0x7c(r4)
    blr
}

asm void fn_80110030(...) {
    nofralloc
    lbz r0, 0x7(r3)
    lis r3, lbl_8032BD5C@ha
    addi r3, r3, lbl_8032BD5C@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    blr
}

asm void fn_80110048(...) {
    nofralloc
    lis r4, lbl_8032BD5C@ha
    li r0, 0x20
    addi r4, r4, lbl_8032BD5C@l
    li r5, 0x0
    mtctr r0
    L1005c:
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne L1007c
    lis r4, lbl_8032BD5C@ha
    slwi r0, r5, 2
    addi r4, r4, lbl_8032BD5C@l
    stwx r3, r4, r0
    b L1008c
    L1007c:
    addi r4, r4, 0x4
    addi r5, r5, 0x1
    bdnz L1005c
    li r5, -0x1
    L1008c:
    mr r3, r5
    blr
}

asm void fn_80110094(...) {
    nofralloc
    lis r3, lbl_8032BD5C@ha
    li r0, 0x0
    addi r4, r3, lbl_8032BD5C@l
    stw r0, 0x0(r4)
    li r3, 0x1
    stw r0, 0x4(r4)
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    stw r0, 0x10(r4)
    stw r0, 0x14(r4)
    stw r0, 0x18(r4)
    stw r0, 0x1c(r4)
    stw r0, 0x20(r4)
    stw r0, 0x24(r4)
    stw r0, 0x28(r4)
    stw r0, 0x2c(r4)
    stw r0, 0x30(r4)
    stw r0, 0x34(r4)
    stw r0, 0x38(r4)
    stw r0, 0x3c(r4)
    stw r0, 0x40(r4)
    stw r0, 0x44(r4)
    stw r0, 0x48(r4)
    stw r0, 0x4c(r4)
    stw r0, 0x50(r4)
    stw r0, 0x54(r4)
    stw r0, 0x58(r4)
    stw r0, 0x5c(r4)
    stw r0, 0x60(r4)
    stw r0, 0x64(r4)
    stw r0, 0x68(r4)
    stw r0, 0x6c(r4)
    stw r0, 0x70(r4)
    stw r0, 0x74(r4)
    stw r0, 0x78(r4)
    stw r0, 0x7c(r4)
    blr
}

asm void monster_view_state_clear(...) {
    nofralloc
    li r0, 0x0
    lis r3, lbl_8032BD5C@ha
    stwu r0, lbl_8032BD5C@l(r3)
    lis r4, lbl_8032BB58@ha
    addi r4, r4, lbl_8032BB58@l
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    stw r0, 0xc(r3)
    stw r0, 0x10(r3)
    stw r0, 0x14(r3)
    stw r0, 0x18(r3)
    stw r0, 0x1c(r3)
    stw r0, 0x20(r3)
    stw r0, 0x24(r3)
    stw r0, 0x28(r3)
    stw r0, 0x2c(r3)
    stw r0, 0x30(r3)
    stw r0, 0x34(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    stw r0, 0x40(r3)
    stw r0, 0x44(r3)
    stw r0, 0x48(r3)
    stw r0, 0x4c(r3)
    stw r0, 0x50(r3)
    stw r0, 0x54(r3)
    stw r0, 0x58(r3)
    stw r0, 0x5c(r3)
    stw r0, 0x60(r3)
    stw r0, 0x64(r3)
    stw r0, 0x68(r3)
    stw r0, 0x6c(r3)
    stw r0, 0x70(r3)
    stw r0, 0x74(r3)
    stw r0, 0x78(r3)
    stw r0, 0x7c(r3)
    stw r0, 0x200(r4)
    stb r0, 0x0(r4)
    stb r0, 0x1(r4)
    stb r0, 0x2(r4)
    stb r0, 0x3(r4)
    blr
}

asm void fn_801101D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0xe0(r3)
    cmplwi r3, 0x0
    beq L101fc
    bl fn_801C6978
    L101fc:
    mr r3, r30
    mr r4, r31
    bl fn_800E5A4C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_monster_view_state_clear = (TInitFunc)monster_view_state_clear;