/* game/monster_800C3E54.s whole-unit asm-to-C conversion (FIED-22 wave-69
   lane Q260). 2 fns fn_800C3E54/fn_800C3F18, 168 insns, .text
   0x800C3E54-0x800C40F4 (672B; residual slice of the monster_800C3AB0.s
   carve per the .s header - the monster_800C388C monolith residuals per row
   1950) plus .ctors 0x80267AD0-0x80267AD4 (4B, the .4byte fn_800C3F18 entry
   of the .s tail) emitted through __declspec(section ".ctors") (Q166/Q188
   gutil_80073E70.c precedent; explicit cast required for an asm fn), one
   nofralloc register-asm TU transcribed verbatim in DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). The fn_800C3E54 dead-induction wall
   (rows 1950/1951: DOL keeps the li r5,0 prologue + addi r5,r5,9 loop tail
   that no clean-C spelling survives DCE) is bypassed by verbatim
   register-asm transcription. Dance-free per census (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd): every instruction is a register
   op, transcribed verbatim; standing order 22 does not fire. The 5
   lis@ha/addi@l pairs: the 4 fn-address pairs (fn_8001C76C/fn_8001C5F8/
   fn_800C412C/fn_800C40F4) read extern void decls (Q244/Q246 precedent);
   lbl_803200A0 (.bss) keeps its relocs verbatim on an extern unsigned char[]
   (rows 2185/2198). The 3 bl sites (fn_8022C260 x2, __register_global_object
   x1) read extern void decls. The 2 mtctr/bdnz counted loops transcribe
   free. Zero sda21, zero crset/crclr, zero stmw/lmw, zero lwzu/psq, zero
   scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall not
   hit, -opt level=0 not needed). The TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. splits.txt + configure.py rename
   .s->.c, ranges untouched.
*/

extern void __register_global_object(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern void fn_800C40F4(...);
extern void fn_800C412C(...);
extern void fn_8022C260(...);

extern unsigned char lbl_803200A0[];

asm void fn_800C3E54(...) {
    nofralloc
    li r0, 0x14
    li r4, 0x0
    li r5, 0x0
    mtctr r0
    LC3E64:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq LC3E74
    addi r4, r4, 0x1
    LC3E74:
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq LC3E84
    addi r4, r4, 0x1
    LC3E84:
    lwz r0, 0x10(r3)
    cmplwi r0, 0x0
    beq LC3E94
    addi r4, r4, 0x1
    LC3E94:
    lwz r0, 0x18(r3)
    cmplwi r0, 0x0
    beq LC3EA4
    addi r4, r4, 0x1
    LC3EA4:
    lwz r0, 0x20(r3)
    cmplwi r0, 0x0
    beq LC3EB4
    addi r4, r4, 0x1
    LC3EB4:
    lwz r0, 0x28(r3)
    cmplwi r0, 0x0
    beq LC3EC4
    addi r4, r4, 0x1
    LC3EC4:
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq LC3ED4
    addi r4, r4, 0x1
    LC3ED4:
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    beq LC3EE4
    addi r4, r4, 0x1
    LC3EE4:
    lwz r0, 0x40(r3)
    cmplwi r0, 0x0
    beq LC3EF4
    addi r4, r4, 0x1
    LC3EF4:
    lwz r0, 0x48(r3)
    cmplwi r0, 0x0
    beq LC3F04
    addi r4, r4, 0x1
    LC3F04:
    addi r3, r3, 0x50
    addi r5, r5, 0x9
    bdnz LC3E64
    mr r3, r4
    blr
}

asm void fn_800C3F18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_8001C76C@ha
    lis r5, lbl_803200A0@ha
    stw r0, 0x14(r1)
    lis r3, fn_8001C5F8@ha
    li r6, 0x8
    addi r4, r4, fn_8001C76C@l
    stw r31, 0xc(r1)
    addi r31, r5, lbl_803200A0@l
    addi r5, r3, fn_8001C5F8@l
    li r7, 0xc8
    addi r3, r31, 0xc
    bl fn_8022C260
    lis r4, fn_800C412C@ha
    addi r3, r31, 0xc
    addi r4, r4, fn_800C412C@l
    addi r5, r31, 0x0
    bl __register_global_object
    lis r4, fn_800C40F4@ha
    addi r3, r31, 0x64c
    addi r4, r4, fn_800C40F4@l
    li r5, 0x0
    li r6, 0x18
    li r7, 0x30
    bl fn_8022C260
    li r0, 0x6
    addi r6, r31, 0x64c
    mtctr r0
    LC3F8C:
    li r4, 0x0
    li r3, 0x80
    stb r4, 0x0(r6)
    li r0, 0xff
    stb r4, 0x1(r6)
    stb r4, 0x13(r6)
    stb r4, 0x12(r6)
    stb r4, 0x11(r6)
    stb r4, 0x10(r6)
    stb r3, 0x16(r6)
    stb r3, 0x15(r6)
    stb r3, 0x14(r6)
    stb r0, 0x17(r6)
    stb r4, 0x18(r6)
    stb r4, 0x19(r6)
    stb r4, 0x2b(r6)
    stb r4, 0x2a(r6)
    stb r4, 0x29(r6)
    stb r4, 0x28(r6)
    stb r3, 0x2e(r6)
    stb r3, 0x2d(r6)
    stb r3, 0x2c(r6)
    stb r0, 0x2f(r6)
    stb r4, 0x30(r6)
    stb r4, 0x31(r6)
    stb r4, 0x43(r6)
    stb r4, 0x42(r6)
    stb r4, 0x41(r6)
    stb r4, 0x40(r6)
    stb r3, 0x46(r6)
    stb r3, 0x45(r6)
    stb r3, 0x44(r6)
    stb r0, 0x47(r6)
    stb r4, 0x48(r6)
    stb r4, 0x49(r6)
    stb r4, 0x5b(r6)
    stb r4, 0x5a(r6)
    stb r4, 0x59(r6)
    stb r4, 0x58(r6)
    stb r3, 0x5e(r6)
    stb r3, 0x5d(r6)
    stb r3, 0x5c(r6)
    stb r0, 0x5f(r6)
    stb r4, 0x60(r6)
    stb r4, 0x61(r6)
    stb r4, 0x73(r6)
    stb r4, 0x72(r6)
    stb r4, 0x71(r6)
    stb r4, 0x70(r6)
    stb r3, 0x76(r6)
    stb r3, 0x75(r6)
    stb r3, 0x74(r6)
    stb r0, 0x77(r6)
    stb r4, 0x78(r6)
    stb r4, 0x79(r6)
    stb r4, 0x8b(r6)
    stb r4, 0x8a(r6)
    stb r4, 0x89(r6)
    stb r4, 0x88(r6)
    stb r3, 0x8e(r6)
    stb r3, 0x8d(r6)
    stb r3, 0x8c(r6)
    stb r0, 0x8f(r6)
    stb r4, 0x90(r6)
    stb r4, 0x91(r6)
    stb r4, 0xa3(r6)
    stb r4, 0xa2(r6)
    stb r4, 0xa1(r6)
    stb r4, 0xa0(r6)
    stb r3, 0xa6(r6)
    stb r3, 0xa5(r6)
    stb r3, 0xa4(r6)
    stb r0, 0xa7(r6)
    stb r4, 0xa8(r6)
    stb r4, 0xa9(r6)
    stb r4, 0xbb(r6)
    stb r4, 0xba(r6)
    stb r4, 0xb9(r6)
    stb r4, 0xb8(r6)
    stb r3, 0xbe(r6)
    stb r3, 0xbd(r6)
    stb r3, 0xbc(r6)
    stb r0, 0xbf(r6)
    addi r6, r6, 0xc0
    bdnz LC3F8C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_800C3F18 = (TInitFunc)fn_800C3F18;
