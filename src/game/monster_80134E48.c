/* game/monster_80134E48.s whole-unit conversion (lane FIED-22-Q326,
   COORDINATION row FIED-22-Q326).
   2 fns, .text 0x80134E48-0x80134FF0 424B / 106 insns (fn_80134E48 300B
   75 insns, fn_80134F74 124B 31 insns; sliced from game/monster_8013475C.s).
   The wave-44b park (row 1619) is bypassed by this register-asm
   transcription (recipe 83c9b199). Dance-free per census (0 fsubs): every
   register instruction transcribes verbatim. The 1 sda21 lfs float read
   lbl_8036A5AC spells the named external plain (r0) form lbl_8036A5AC(r0)
   through extern float (monster_80132A64.c precedent on the same symbol;
   strtold.c row 2287 recipe), so this TU emits no .sdata2 of its own. The
   7 lis@ha/addi@l pairs (lbl_8028FDB0 x2, lbl_8029180C x2, lbl_80292230
   x2, lbl_80291794 x1) read extern unsigned char arrays (rows 2185/2198).
   The stmw r27/lmw r27 prologue/epilogue pair transcribes per autoproc
   precedent (autoproc_80058910.c). The 1 bl site (fn_800C428C) goes an
   extern void decl. Zero crclr/crset, zero mtctr/bctrl, zero lwzu/psq/
   addic, zero scheduler fillers; both .L_ branch labels become Lxxxxx
   local labels (last-5-hex). */

extern void fn_800C428C(...);

extern float lbl_8036A5AC;
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291794[];
extern unsigned char lbl_8029180C[];
extern unsigned char lbl_80292230[];

asm void fn_80134E48(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r11, lbl_8028FDB0@ha
    lis r9, lbl_8029180C@ha
    lis r10, lbl_80292230@ha
    stmw r27, 0xc(r1)
    addi r0, r11, lbl_8028FDB0@l
    addi r11, r10, lbl_80292230@l
    addi r12, r9, lbl_8029180C@l
    li r27, 0x0
    li r28, -0x1
    extsh r10, r4
    li r31, 0xff
    lfs f0, lbl_8036A5AC(r0)
    li r9, 0x30
    stw r0, 0x0(r3)
    extsh r0, r6
    add r29, r10, r0
    extsh r10, r5
    stw r27, 0x4(r3)
    extsh r0, r7
    add r30, r10, r0
    li r10, 0x2
    stw r11, 0x0(r3)
    li r11, 0x1
    li r0, 0x8
    sth r28, 0x8(r3)
    sth r4, 0xa(r3)
    li r4, 0x10
    sth r5, 0xc(r3)
    sth r29, 0xe(r3)
    sth r30, 0x10(r3)
    sth r27, 0x12(r3)
    sth r27, 0x14(r3)
    sth r6, 0x16(r3)
    sth r7, 0x18(r3)
    sth r27, 0x1a(r3)
    sth r27, 0x1c(r3)
    stb r31, 0x1e(r3)
    stb r31, 0x1f(r3)
    stb r31, 0x20(r3)
    stb r31, 0x21(r3)
    sth r8, 0x22(r3)
    sth r27, 0x24(r3)
    stfs f0, 0x28(r3)
    stfs f0, 0x2c(r3)
    stfs f0, 0x30(r3)
    stw r27, 0x34(r3)
    stw r27, 0x38(r3)
    stw r12, 0x0(r3)
    stb r11, 0x3c(r3)
    stb r11, 0x3d(r3)
    sth r27, 0x3e(r3)
    sth r28, 0x40(r3)
    sth r28, 0x42(r3)
    sth r10, 0x44(r3)
    sth r9, 0x46(r3)
    sth r4, 0x48(r3)
    sth r27, 0x4a(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r10, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x8
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lmw r27, 0xc(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_80134F74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L34FD8
    lis r3, lbl_80291794@ha
    addi r0, r3, lbl_80291794@l
    stw r0, 0x0(r31)
    beq L34FC8
    lis r3, lbl_8029180C@ha
    addi r0, r3, lbl_8029180C@l
    stw r0, 0x0(r31)
    beq L34FC8
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L34FC8
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    L34FC8:
    extsh. r0, r4
    ble L34FD8
    mr r3, r31
    bl fn_800C428C
    L34FD8:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}