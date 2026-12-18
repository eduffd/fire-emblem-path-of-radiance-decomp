/* game/monster_801AE2D4.s whole-unit conversion (FIED-22 wave-83 lane Q314,
   COORDINATION row FIED-22-Q314).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. 2 fns /
   113 instructions / 3 local labels, .text 0x801AE2D4-0x801AE498 (452B;
   sliced from game/monster_80196844.s; the tail fn_801AE498 slice lives in
   its own TU, game/fn_801AE498.c). The unit is dance-free (zero xoris
   0x8000 / lis 0x4330 stack-pack / lfd bias-literal / fsubs sites): pure-
   integer unit, every instruction transcribes verbatim (standing order 22
   dissolves per the Q4/Q8/Q48-Q76 precedent chain), the TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 4
   lis@ha/addi@l pairs keep their @ha/@l relocs verbatim on array externs
   (rows 2185/2198): lbl_80331C38 (.bss 0x28 data:4byte, 1 pair; the stb/
   lwz byte-pack through r1 then stw x9 out of r28), lbl_802975D0 (.data
   0x2C0, 2 pairs feeding the fn_8000CAA0/fn_8000CAF0 alloc calls) and
   lbl_80297890 (.data 0x98, 1 pair; the addi'd pointer stores into
   0x6c(r31)). The stmw r27/lmw r27 0x3c(r1) prologue/epilogue pair
   transcribes verbatim (autoproc_80056B0C.c precedent). The 3 bl sites
   over 3 out-of-unit targets (fn_8000CAA0, fn_8000CAF0, fn_801403F0) go
   extern void decls. Zero sda21, zero crclr/crset, zero mtctr/bctrl, zero
   lwzu/psq/addic/float sites; all 3 conditional/unconditional branches
   target labels at least one instruction away - no b-to-next-instruction
   scheduler fillers (48 00 00 04) in the census, so default flags and no
   -opt level=0 (the row-2334/2338 peephole wall does not apply). All 3
   .L_ branch labels become L+last-5-hex local labels (unique - every
   address is distinct within the unit). Label census: fn_/lbl_/.L_ names
   only (Q5 lesson). The .ctors 4B claim (0x80267B0C-0x80267B10, the
   `.4byte fn_801AE2D4` tail of the .s) emits through the
   __declspec(section ".ctors") sinit line (monster_801E9D68.c / Q166
   precedent). splits.txt + configure.py rename .s->.c, ranges untouched.
*/
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_801403F0(...);

extern unsigned char lbl_802975D0[];
extern unsigned char lbl_80297890[];
extern unsigned char lbl_80331C38[];

asm void fn_801AE2D4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    li r10, 0x5a
    li r12, 0x80
    li r6, 0x60
    stmw r27, 0x3c(r1)
    li r27, 0xff
    li r31, 0xaa
    li r11, 0x96
    li r8, 0x6e
    li r5, 0xb4
    li r7, 0xa0
    li r4, 0x8c
    li r3, 0x50
    li r0, 0xd2
    lis r9, lbl_80331C38@ha
    stb r12, 0x28(r1)
    addi r28, r9, lbl_80331C38@l
    stb r12, 0x29(r1)
    stb r12, 0x2a(r1)
    stb r27, 0x2b(r1)
    lwz r29, 0x28(r1)
    stb r6, 0x24(r1)
    stb r6, 0x25(r1)
    stb r6, 0x26(r1)
    stb r27, 0x27(r1)
    lwz r30, 0x24(r1)
    stb r31, 0x20(r1)
    stb r31, 0x21(r1)
    stb r31, 0x22(r1)
    stb r27, 0x23(r1)
    lwz r12, 0x20(r1)
    stb r5, 0x1c(r1)
    stb r11, 0x1d(r1)
    stb r10, 0x1e(r1)
    stb r27, 0x1f(r1)
    lwz r9, 0x1c(r1)
    stb r8, 0x18(r1)
    stb r7, 0x19(r1)
    stb r10, 0x1a(r1)
    stb r27, 0x1b(r1)
    lwz r6, 0x18(r1)
    stb r8, 0x14(r1)
    stb r4, 0x15(r1)
    stb r5, 0x16(r1)
    stb r27, 0x17(r1)
    lwz r5, 0x14(r1)
    stb r11, 0x10(r1)
    stb r10, 0x11(r1)
    stb r7, 0x12(r1)
    stb r27, 0x13(r1)
    lwz r4, 0x10(r1)
    stb r31, 0xc(r1)
    stb r10, 0xd(r1)
    stb r3, 0xe(r1)
    stb r27, 0xf(r1)
    lwz r3, 0xc(r1)
    stb r0, 0x8(r1)
    stb r8, 0x9(r1)
    stb r11, 0xa(r1)
    stb r27, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r29, 0x0(r28)
    stw r30, 0x4(r28)
    stw r12, 0x8(r28)
    stw r9, 0xc(r28)
    stw r6, 0x10(r28)
    stw r5, 0x14(r28)
    stw r4, 0x18(r28)
    stw r3, 0x1c(r28)
    stw r0, 0x20(r28)
    lmw r27, 0x3c(r1)
    addi r1, r1, 0x50
    blr
}

asm void fn_801AE3F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LAE428
    lis r5, lbl_802975D0@ha
    mr r4, r3
    addi r3, r5, lbl_802975D0@l
    bl fn_8000CAA0
    mr r31, r3
    b LAE43C
    LAE428:
    lis r5, lbl_802975D0@ha
    mr r4, r3
    addi r3, r5, lbl_802975D0@l
    bl fn_8000CAF0
    mr r31, r3
    LAE43C:
    cmplwi r31, 0x0
    beq LAE480
    mr r3, r31
    bl fn_801403F0
    li r4, 0x0
    lis r3, lbl_80297890@ha
    stw r4, 0x40(r31)
    addi r0, r3, lbl_80297890@l
    stw r4, 0x44(r31)
    stw r4, 0x48(r31)
    stw r4, 0x4c(r31)
    stw r4, 0x50(r31)
    stw r4, 0x54(r31)
    stw r4, 0x58(r31)
    stw r4, 0x60(r31)
    stw r4, 0x64(r31)
    stw r0, 0x6c(r31)
    LAE480:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc sinit_fn_801AE2D4 = (TInitFunc)fn_801AE2D4;