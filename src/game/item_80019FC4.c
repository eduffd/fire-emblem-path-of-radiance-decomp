/* game/item_80019FC4.s whole-unit conversion (FIED-22 wave-5 lane fied22-q14).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance-free census (xoris
   0x8000 / lis 0x4330 stack-pack / lfd bias-literal / fsubs): zero sites;
   the lone lfs f1, 0x8(r1) in fn_8001B84C is a stack round-trip of a
   computed word, a register op that transcribes verbatim. Zero indirect
   sites (no bctrl/bctr/mtctr, no jumptables); the 29 crclr cr1eq sites
   transcribe as crxor 6, 6, 6 (btlanm_8004FA88_band.c precedent). The 23
   sda21 accesses (18 distinct lbl_803671D0-80367214 sbss 4byte words,
   stw/lwz in (r0) form) spell named-external int scalars typed from
   symbols.txt (row 2175/2176), so this TU emits no .sdata/.sbss of its own
   and shifts no pool. lbl_80268510 (rodata; 46 lis@ha/addi@l pairs) and
   lbl_802842A4/lbl_802842B8 (.data) keep their @ha/@l relocs verbatim on
   array externs (row 2185). The fn-address lis@ha/addi@l pairs (fn_
   8001A5D0 in-unit; fn_800A89C0/fn_800A8A2C/fn_8001B9DC out-of-unit) read
   extern void decls; the single named-libc site (bl strstr at 0x8001ABBC)
   declares the MSL prototype; in-unit bl targets fn_80019FC4/fn_8001A5E4/
   fn_8001AC18 read extern decls ahead of their same-TU definitions
   (monster_8009A67C.c precedent).
*/

extern void fn_800056CC(...);
extern void fn_8000CEE4(...);
extern void fn_8000D2BC(...);
extern void fn_8000D354(...);
extern void fn_8000D3EC(...);
extern void fn_80019FC4(...);
extern void fn_8001A5D0(...);
extern void fn_8001A5E4(...);
extern void fn_8001AC18(...);
extern void fn_8001B9DC(...);
extern void fn_8001CC48(...);
extern void fn_8001CE78(...);
extern void fn_8001DA94(...);
extern void fn_8001DE1C(...);
extern void fn_8001E71C(...);
extern void fn_8001E7C0(...);
extern void fn_8001EB44(...);
extern void fn_8003B844(...);
extern void fn_8003BA80(...);
extern void fn_8003FCCC(...);
extern void fn_8005B820(...);
extern void fn_800A89C0(...);
extern void fn_800A8A2C(...);
extern void fn_800C42AC(...);
extern void fn_800C4588(...);
extern void fn_80105BC0(...);
extern void fn_80105D4C(...);
extern void fn_80105DAC(...);
extern void fn_8017A7D4(...);
extern void fn_8017A950(...);
extern void fn_801B8798(...);
extern void fn_8022C414(...);
extern char* strstr(const char*, const char*);

extern unsigned char lbl_80268510[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_802842B8[];
extern int lbl_803671D0;
extern int lbl_803671D4;
extern int lbl_803671D8;
extern int lbl_803671DC;
extern int lbl_803671E0;
extern int lbl_803671E4;
extern int lbl_803671E8;
extern int lbl_803671EC;
extern int lbl_803671F0;
extern int lbl_803671F4;
extern int lbl_803671F8;
extern int lbl_803671FC;
extern int lbl_80367200;
extern int lbl_80367204;
extern int lbl_80367208;
extern int lbl_8036720C;
extern int lbl_80367210;
extern int lbl_80367214;

asm void fn_80019FC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80268510@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x6a
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8000D2BC
    lbz r5, 0x2(r3)
    addi r31, r3, 0x4
    lbz r0, 0x1(r3)
    lbz r4, 0x0(r3)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r3)
    add r0, r0, r5
    slwi r3, r4, 24
    add r29, r0, r6
    add r29, r3, r29
    mulli r3, r29, 0x48
    stw r29, lbl_803671E0(r0)
    addi r3, r3, 0x10
    bl fn_800C42AC
    lis r4, fn_8001A5D0@ha
    mr r7, r29
    addi r4, r4, fn_8001A5D0@l
    li r5, 0x0
    li r6, 0x48
    bl fn_8022C414
    stw r3, lbl_803671E4(r0)
    li r29, 0x0
    mr r30, r3
    b L1a5a8
    L1a050:
    addi r0, r29, 0x1
    cmplwi r31, 0x0
    sth r0, 0xe(r30)
    bne L1a068
    li r0, 0x0
    b L1a094
    L1a068:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1a094:
    cmplwi r31, 0x0
    stw r0, 0x0(r30)
    bne L1a0a8
    li r0, 0x0
    b L1a0d4
    L1a0a8:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1a0d4:
    cmplwi r31, 0x0
    stw r0, 0x4(r30)
    bne L1a0e8
    li r0, 0x0
    b L1a114
    L1a0e8:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1a114:
    cmplwi r31, 0x0
    stw r0, 0x8(r30)
    bne L1a128
    li r3, 0x0
    b L1a154
    L1a128:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r4, r3, 24
    add r3, r0, r5
    addi r31, r31, 0x4
    add r3, r4, r3
    L1a154:
    bl fn_8001EB44
    cmplwi r31, 0x0
    stb r3, 0x12(r30)
    bne L1a16c
    li r3, 0x0
    b L1a198
    L1a16c:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r4, r3, 24
    add r3, r0, r5
    addi r31, r31, 0x4
    add r3, r4, r3
    L1a198:
    bl fn_8001EB44
    stb r3, 0x13(r30)
    lwz r3, 0x0(r30)
    bl fn_8001E7C0
    cmplwi r31, 0x0
    stb r3, 0x14(r30)
    bne L1a1bc
    li r3, 0x0
    b L1a1e8
    L1a1bc:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r4, r3, 24
    add r3, r0, r5
    addi r31, r31, 0x4
    add r3, r4, r3
    L1a1e8:
    bl fn_8001CE78
    cmplwi r31, 0x0
    stb r3, 0x16(r30)
    bne L1a200
    li r4, 0x0
    b L1a22c
    L1a200:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r4, r0, r5
    addi r31, r31, 0x4
    add r4, r3, r4
    L1a22c:
    mr r3, r30
    bl fn_8001DE1C
    cmplwi r31, 0x0
    bne L1a244
    li r4, 0x0
    b L1a270
    L1a244:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r4, r0, r5
    addi r31, r31, 0x4
    add r4, r3, r4
    L1a270:
    mr r3, r30
    bl fn_8001DE1C
    cmplwi r31, 0x0
    bne L1a288
    li r4, 0x0
    b L1a2b4
    L1a288:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r4, r0, r5
    addi r31, r31, 0x4
    add r4, r3, r4
    L1a2b4:
    mr r3, r30
    bl fn_8001DE1C
    cmplwi r31, 0x0
    bne L1a2cc
    li r4, 0x0
    b L1a2f8
    L1a2cc:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r4, r0, r5
    addi r31, r31, 0x4
    add r4, r3, r4
    L1a2f8:
    mr r3, r30
    bl fn_8001DE1C
    cmplwi r31, 0x0
    bne L1a310
    li r4, 0x0
    b L1a33c
    L1a310:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r4, r0, r5
    addi r31, r31, 0x4
    add r4, r3, r4
    L1a33c:
    mr r3, r30
    bl fn_8001DE1C
    cmplwi r31, 0x0
    bne L1a354
    li r4, 0x0
    b L1a380
    L1a354:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r4, r0, r5
    addi r31, r31, 0x4
    add r4, r3, r4
    L1a380:
    mr r3, r30
    bl fn_8001DE1C
    cmplwi r31, 0x0
    addi r3, r30, 0xc
    bne L1a39c
    li r4, 0x0
    b L1a3c8
    L1a39c:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1a3c8:
    bl fn_8001DA94
    cmplwi r31, 0x0
    addi r3, r30, 0xc
    bne L1a3e0
    li r4, 0x0
    b L1a40c
    L1a3e0:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1a40c:
    bl fn_8001DA94
    cmplwi r31, 0x0
    bne L1a420
    li r0, 0x0
    b L1a44c
    L1a420:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1a44c:
    cmplwi r31, 0x0
    stw r0, 0x40(r30)
    bne L1a460
    li r0, 0x0
    b L1a48c
    L1a460:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1a48c:
    stw r0, 0x44(r30)
    mr r3, r30
    lbz r4, 0x0(r31)
    lbz r0, 0x1(r31)
    slwi r4, r4, 8
    add r0, r4, r0
    sth r0, 0x10(r30)
    lbz r0, 0x2(r31)
    stb r0, 0x18(r30)
    lbz r0, 0x3(r31)
    stb r0, 0x19(r30)
    lbz r0, 0x4(r31)
    stb r0, 0x1a(r30)
    lbz r0, 0x5(r31)
    stb r0, 0x1b(r30)
    lbz r0, 0x6(r31)
    stb r0, 0x1c(r30)
    lbz r0, 0x7(r31)
    stb r0, 0x1d(r30)
    lbz r0, 0x8(r31)
    stb r0, 0x1e(r30)
    lbz r0, 0x9(r31)
    stb r0, 0x15(r30)
    lbz r0, 0xa(r31)
    stb r0, 0x17(r30)
    lbz r0, 0xb(r31)
    stb r0, 0x1f(r30)
    lbz r0, 0xc(r31)
    stb r0, 0x20(r30)
    lbz r0, 0xd(r31)
    stb r0, 0x21(r30)
    lbz r0, 0xe(r31)
    stb r0, 0x22(r30)
    lbz r0, 0xf(r31)
    stb r0, 0x23(r30)
    lbz r0, 0x10(r31)
    stb r0, 0x24(r30)
    lbz r0, 0x11(r31)
    stb r0, 0x25(r30)
    lbz r0, 0x12(r31)
    stb r0, 0x26(r30)
    lbz r0, 0x13(r31)
    stb r0, 0x27(r30)
    lbz r0, 0x14(r31)
    stb r0, 0x28(r30)
    lbz r0, 0x15(r31)
    stb r0, 0x2a(r30)
    lbz r0, 0x16(r31)
    stb r0, 0x2b(r30)
    lbz r0, 0x17(r31)
    stb r0, 0x2c(r30)
    lbz r0, 0x18(r31)
    stb r0, 0x2d(r30)
    lbz r0, 0x19(r31)
    stb r0, 0x2e(r30)
    lbz r0, 0x1a(r31)
    stb r0, 0x2f(r30)
    lbz r0, 0x1b(r31)
    stb r0, 0x30(r30)
    lbz r0, 0x1c(r31)
    stb r0, 0x31(r30)
    lbz r0, 0x1d(r31)
    stb r0, 0x29(r30)
    bl fn_8001E71C
    lwz r3, 0x0(r30)
    mr r4, r30
    bl fn_8000D3EC
    addi r0, r31, 0x21
    addi r30, r30, 0x48
    clrrwi r31, r0, 2
    addi r29, r29, 0x1
    L1a5a8:
    lwz r0, lbl_803671E0(r0)
    cmpw r29, r0
    blt L1a050
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8001A5D0(...) {
    nofralloc
    li r0, 0x0
    sth r0, 0xc(r3)
    stw r0, 0x3c(r3)
    stw r0, 0x38(r3)
    blr
}

asm void fn_8001A5E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80268510@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x73
    stmw r26, 0x8(r1)
    bl fn_8000D2BC
    lbz r5, 0x2(r3)
    addi r31, r3, 0x4
    lbz r0, 0x1(r3)
    lbz r4, 0x0(r3)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r3)
    add r0, r0, r5
    slwi r3, r4, 24
    add r27, r0, r6
    add r27, r3, r27
    mulli r3, r27, 0x64
    stw r27, lbl_803671D8(r0)
    addi r3, r3, 0x10
    bl fn_800C42AC
    lis r4, fn_800A89C0@ha
    mr r7, r27
    addi r4, r4, fn_800A89C0@l
    li r5, 0x0
    li r6, 0x64
    bl fn_8022C414
    lis r4, lbl_80268510@ha
    stw r3, lbl_803671DC(r0)
    li r28, 0x0
    mr r30, r3
    addi r27, r4, lbl_80268510@l
    b L1abf8
    L1a670:
    addi r0, r28, 0x1
    cmplwi r31, 0x0
    sth r0, 0x38(r30)
    bne L1a688
    li r29, 0x0
    b L1a6b4
    L1a688:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r29, r0, r5
    addi r31, r31, 0x4
    add r29, r3, r29
    L1a6b4:
    cmplwi r31, 0x0
    stw r29, 0x0(r30)
    bne L1a6c8
    li r0, 0x0
    b L1a6f4
    L1a6c8:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1a6f4:
    cmplwi r31, 0x0
    stw r0, 0x4(r30)
    bne L1a708
    li r0, 0x0
    b L1a734
    L1a708:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1a734:
    cmplwi r31, 0x0
    stw r0, 0x8(r30)
    bne L1a748
    li r0, 0x0
    b L1a774
    L1a748:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1a774:
    cmplwi r31, 0x0
    stw r0, 0xc(r30)
    bne L1a788
    li r0, 0x0
    b L1a7b4
    L1a788:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1a7b4:
    cmplwi r31, 0x0
    stw r0, 0x14(r30)
    bne L1a7c8
    li r26, 0x0
    b L1a7f4
    L1a7c8:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r26, r0, r5
    addi r31, r31, 0x4
    add r26, r3, r26
    L1a7f4:
    mr r4, r26
    addi r3, r30, 0x2c
    bl fn_8001CC48
    cmplwi r31, 0x0
    stw r26, 0x34(r30)
    addi r3, r30, 0x1c
    bne L1a818
    li r4, 0x0
    b L1a844
    L1a818:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1a844:
    bl fn_80105DAC
    cmplwi r31, 0x0
    addi r3, r30, 0x1c
    bne L1a85c
    li r4, 0x0
    b L1a888
    L1a85c:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1a888:
    bl fn_80105DAC
    cmplwi r31, 0x0
    addi r3, r30, 0x1c
    bne L1a8a0
    li r4, 0x0
    b L1a8cc
    L1a8a0:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1a8cc:
    bl fn_80105DAC
    cmplwi r31, 0x0
    addi r3, r30, 0x1c
    bne L1a8e4
    li r4, 0x0
    b L1a910
    L1a8e4:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1a910:
    bl fn_80105DAC
    cmplwi r31, 0x0
    addi r3, r30, 0x1c
    bne L1a928
    li r4, 0x0
    b L1a954
    L1a928:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1a954:
    bl fn_80105DAC
    addi r3, r30, 0x1c
    li r4, 0x3
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L1a978
    addi r3, r30, 0x1c
    li r4, 0x44
    bl fn_80105D4C
    L1a978:
    cmplwi r31, 0x0
    addi r3, r30, 0x3a
    bne L1a98c
    li r4, 0x0
    b L1a9b8
    L1a98c:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1a9b8:
    bl fn_8001DA94
    cmplwi r31, 0x0
    addi r3, r30, 0x3a
    bne L1a9d0
    li r4, 0x0
    b L1a9fc
    L1a9d0:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1a9fc:
    bl fn_8001DA94
    cmplwi r31, 0x0
    addi r3, r30, 0x3a
    bne L1aa14
    li r4, 0x0
    b L1aa40
    L1aa14:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1aa40:
    bl fn_8001DA94
    cmplwi r31, 0x0
    bne L1aa54
    li r0, 0x0
    b L1aa80
    L1aa54:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1aa80:
    stw r0, 0x18(r30)
    mr r3, r29
    addi r4, r27, 0x7b
    lbz r0, 0x0(r31)
    stb r0, 0x3c(r30)
    lbz r0, 0x1(r31)
    stb r0, 0x3d(r30)
    lbz r0, 0x2(r31)
    stb r0, 0x3e(r30)
    lbz r0, 0x3(r31)
    stb r0, 0x3f(r30)
    lbz r0, 0x4(r31)
    stb r0, 0x40(r30)
    lbz r0, 0x5(r31)
    stb r0, 0x41(r30)
    lbz r0, 0x6(r31)
    stb r0, 0x42(r30)
    lbz r0, 0x7(r31)
    stb r0, 0x43(r30)
    lbz r0, 0x8(r31)
    stb r0, 0x44(r30)
    lbz r0, 0x9(r31)
    stb r0, 0x45(r30)
    lbz r0, 0xa(r31)
    stb r0, 0x46(r30)
    lbz r0, 0xb(r31)
    stb r0, 0x47(r30)
    lbz r0, 0xc(r31)
    stb r0, 0x48(r30)
    lbz r0, 0xe(r31)
    stb r0, 0x4a(r30)
    lbz r0, 0xf(r31)
    stb r0, 0x4b(r30)
    lbz r0, 0x10(r31)
    stb r0, 0x4c(r30)
    lbz r0, 0x11(r31)
    stb r0, 0x4d(r30)
    lbz r0, 0x12(r31)
    stb r0, 0x4e(r30)
    lbz r0, 0x13(r31)
    stb r0, 0x4f(r30)
    lbz r0, 0x14(r31)
    stb r0, 0x50(r30)
    lbz r0, 0x16(r31)
    stb r0, 0x52(r30)
    lbz r0, 0x17(r31)
    stb r0, 0x53(r30)
    lbz r0, 0x18(r31)
    stb r0, 0x54(r30)
    lbz r0, 0x19(r31)
    stb r0, 0x55(r30)
    lbz r0, 0x1a(r31)
    stb r0, 0x56(r30)
    lbz r0, 0x1b(r31)
    stb r0, 0x57(r30)
    lbz r0, 0x1c(r31)
    stb r0, 0x58(r30)
    lbz r0, 0x1d(r31)
    stb r0, 0x59(r30)
    lbz r0, 0x1e(r31)
    stb r0, 0x5a(r30)
    lbz r0, 0x1f(r31)
    stb r0, 0x5b(r30)
    lbz r0, 0x20(r31)
    stb r0, 0x5c(r30)
    lbz r0, 0x21(r31)
    stb r0, 0x5d(r30)
    lbz r0, 0x22(r31)
    stb r0, 0x5e(r30)
    lbz r0, 0x23(r31)
    stb r0, 0x5f(r30)
    lbz r0, 0x24(r31)
    stb r0, 0x60(r30)
    lbz r0, 0x25(r31)
    stb r0, 0x61(r30)
    lbz r0, 0x26(r31)
    stb r0, 0x62(r30)
    lbz r0, 0x27(r31)
    stb r0, 0x63(r30)
    bl strstr
    cmplwi r3, 0x0
    beq L1abdc
    lis r4, lbl_80268510@ha
    addi r3, r30, 0x1c
    addi r4, r4, lbl_80268510@l
    addi r4, r4, 0x7e
    bl fn_80105DAC
    L1abdc:
    lwz r3, 0x0(r30)
    mr r4, r30
    bl fn_8000D3EC
    addi r0, r31, 0x2b
    addi r30, r30, 0x64
    clrrwi r31, r0, 2
    addi r28, r28, 0x1
    L1abf8:
    lwz r0, lbl_803671D8(r0)
    cmpw r28, r0
    blt L1a670
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8001AC18(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80268510@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x89
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8000D2BC
    lbz r5, 0x2(r3)
    addi r31, r3, 0x4
    lbz r0, 0x1(r3)
    lbz r4, 0x0(r3)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r3)
    add r0, r0, r5
    slwi r3, r4, 24
    add r29, r0, r6
    add r29, r3, r29
    mulli r3, r29, 0x64
    stw r29, lbl_803671D0(r0)
    addi r3, r3, 0x10
    bl fn_800C42AC
    lis r4, fn_800A8A2C@ha
    mr r7, r29
    addi r4, r4, fn_800A8A2C@l
    li r5, 0x0
    li r6, 0x64
    bl fn_8022C414
    stw r3, lbl_803671D4(r0)
    li r29, 0x0
    mr r30, r3
    b L1b10c
    L1aca4:
    addi r0, r29, 0x1
    cmplwi r31, 0x0
    sth r0, 0x18(r30)
    bne L1acbc
    li r0, 0x0
    b L1ace8
    L1acbc:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1ace8:
    cmplwi r31, 0x0
    stw r0, 0x0(r30)
    bne L1acfc
    li r0, 0x0
    b L1ad28
    L1acfc:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1ad28:
    cmplwi r31, 0x0
    stw r0, 0x4(r30)
    bne L1ad3c
    li r0, 0x0
    b L1ad68
    L1ad3c:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1ad68:
    cmplwi r31, 0x0
    stw r0, 0x8(r30)
    bne L1ad7c
    li r0, 0x0
    b L1ada8
    L1ad7c:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1ada8:
    cmplwi r31, 0x0
    stw r0, 0xc(r30)
    bne L1adbc
    li r0, 0x0
    b L1ade8
    L1adbc:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1ade8:
    cmplwi r31, 0x0
    stw r0, 0x10(r30)
    bne L1adfc
    li r3, 0x0
    b L1ae28
    L1adfc:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r4, r3, 24
    add r3, r0, r5
    addi r31, r31, 0x4
    add r3, r4, r3
    L1ae28:
    bl fn_8003BA80
    cmplwi r31, 0x0
    stb r3, 0x54(r30)
    addi r3, r30, 0x35
    bne L1ae44
    li r4, 0x0
    b L1ae70
    L1ae44:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1ae70:
    bl fn_8001CC48
    cmplwi r31, 0x0
    addi r3, r30, 0x40
    bne L1ae88
    li r4, 0x0
    b L1aeb4
    L1ae88:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1aeb4:
    bl fn_80105DAC
    cmplwi r31, 0x0
    addi r3, r30, 0x40
    bne L1aecc
    li r4, 0x0
    b L1aef8
    L1aecc:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1aef8:
    bl fn_80105DAC
    cmplwi r31, 0x0
    addi r3, r30, 0x40
    bne L1af10
    li r4, 0x0
    b L1af3c
    L1af10:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    addi r31, r31, 0x4
    add r4, r5, r4
    L1af3c:
    bl fn_80105DAC
    cmplwi r31, 0x0
    bne L1af50
    li r0, 0x0
    b L1af7c
    L1af50:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1af7c:
    cmplwi r31, 0x0
    stw r0, 0x5c(r30)
    bne L1af90
    li r0, 0x0
    b L1afbc
    L1af90:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1afbc:
    stw r0, 0x60(r30)
    lbz r3, 0x0(r31)
    lbz r0, 0x1(r31)
    slwi r3, r3, 8
    add r0, r3, r0
    sth r0, 0x5a(r30)
    lbz r3, 0x2(r31)
    lbz r0, 0x3(r31)
    slwi r3, r3, 8
    add r0, r3, r0
    clrlwi. r0, r0, 16
    mr r3, r0
    bne L1aff8
    li r3, 0x16e
    bl fn_8000CEE4
    L1aff8:
    sth r3, 0x58(r30)
    lbz r0, 0x4(r31)
    stb r0, 0x56(r30)
    lbz r0, 0x5(r31)
    cmplwi r0, 0x0
    bne L1b014
    li r0, 0x1e
    L1b014:
    stb r0, 0x55(r30)
    mr r4, r30
    lbz r0, 0x6(r31)
    stb r0, 0x1a(r30)
    lbz r0, 0x7(r31)
    stb r0, 0x1b(r30)
    lbz r0, 0x8(r31)
    stb r0, 0x1c(r30)
    lbz r0, 0x9(r31)
    stb r0, 0x1d(r30)
    lbz r0, 0xa(r31)
    stb r0, 0x1e(r30)
    lbz r0, 0xb(r31)
    stb r0, 0x1f(r30)
    lbz r0, 0xc(r31)
    stb r0, 0x20(r30)
    lbz r0, 0xd(r31)
    stb r0, 0x21(r30)
    lbz r0, 0xe(r31)
    stb r0, 0x22(r30)
    lbz r0, 0xf(r31)
    stb r0, 0x23(r30)
    lbz r0, 0x10(r31)
    stb r0, 0x24(r30)
    lbz r0, 0x11(r31)
    stb r0, 0x25(r30)
    lbz r0, 0x12(r31)
    stb r0, 0x26(r30)
    lbz r0, 0x13(r31)
    stb r0, 0x27(r30)
    lbz r0, 0x14(r31)
    stb r0, 0x28(r30)
    lbz r0, 0x15(r31)
    stb r0, 0x29(r30)
    lbz r0, 0x16(r31)
    stb r0, 0x2a(r30)
    lbz r0, 0x17(r31)
    stb r0, 0x2b(r30)
    lbz r0, 0x18(r31)
    stb r0, 0x2c(r30)
    lbz r0, 0x19(r31)
    stb r0, 0x2d(r30)
    lbz r0, 0x1a(r31)
    stb r0, 0x2e(r30)
    lbz r0, 0x1b(r31)
    stb r0, 0x2f(r30)
    lbz r0, 0x1c(r31)
    stb r0, 0x30(r30)
    lbz r0, 0x1d(r31)
    stb r0, 0x31(r30)
    lbz r0, 0x1e(r31)
    stb r0, 0x32(r30)
    lbz r0, 0x1f(r31)
    stb r0, 0x33(r30)
    lbz r0, 0x20(r31)
    stb r0, 0x34(r30)
    lwz r3, 0x0(r30)
    bl fn_8000D3EC
    addi r0, r31, 0x24
    addi r30, r30, 0x64
    clrrwi r31, r0, 2
    addi r29, r29, 0x1
    L1b10c:
    lwz r0, lbl_803671D0(r0)
    cmpw r29, r0
    blt L1aca4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8001B134(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_8003FCCC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0xcf
    bl fn_8003FCCC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0xdb
    bl fn_8003FCCC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x94
    bl fn_8000D2BC
    addic. r31, r3, 0x4
    bne L1b190
    li r4, 0x0
    b L1b1bc
    L1b190:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r4, r0, r5
    addi r31, r31, 0x4
    add r4, r3, r4
    L1b1bc:
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0xa1
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    cmplwi r31, 0x0
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0xb6
    bne L1b1ec
    li r4, 0x0
    b L1b214
    L1b1ec:
    lbz r5, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r4, 0x0(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r31)
    add r0, r0, r5
    slwi r5, r4, 24
    add r4, r0, r6
    add r4, r5, r4
    L1b214:
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0xcb
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0xe9
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x60
    bl fn_8000D2BC
    addi r0, r3, 0x4
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    stw r0, lbl_803671E8(r0)
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x113
    crxor 6, 6, 6
    bl fn_800056CC
    bl fn_8001AC18
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x139
    crxor 6, 6, 6
    bl fn_800056CC
    bl fn_8001A5E4
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x159
    crxor 6, 6, 6
    bl fn_800056CC
    bl fn_80019FC4
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x17d
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x3e
    bl fn_8000D2BC
    lbz r5, 0x2(r3)
    addi r29, r3, 0x4
    lbz r0, 0x1(r3)
    lbz r4, 0x0(r3)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r3)
    add r0, r0, r5
    slwi r3, r4, 24
    add r30, r0, r6
    add r30, r3, r30
    mulli r3, r30, 0x14
    stw r30, lbl_803671F8(r0)
    addi r3, r3, 0x10
    bl fn_800C42AC
    lis r4, fn_8001B9DC@ha
    mr r7, r30
    addi r4, r4, fn_8001B9DC@l
    li r5, 0x0
    li r6, 0x14
    bl fn_8022C414
    stw r3, lbl_803671F4(r0)
    li r31, 0x0
    mr r30, r3
    b L1b484
    L1b37c:
    cmplwi r29, 0x0
    bne L1b38c
    li r0, 0x0
    b L1b3b8
    L1b38c:
    lbz r4, 0x2(r29)
    lbz r0, 0x1(r29)
    lbz r3, 0x0(r29)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r29)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r29, r29, 0x4
    add r0, r3, r0
    L1b3b8:
    cmplwi r29, 0x0
    stw r0, 0x0(r30)
    bne L1b3cc
    li r0, 0x0
    b L1b3f8
    L1b3cc:
    lbz r4, 0x2(r29)
    lbz r0, 0x1(r29)
    lbz r3, 0x0(r29)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r29)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r29, r29, 0x4
    add r0, r3, r0
    L1b3f8:
    stw r0, 0x4(r30)
    mr r4, r30
    lbz r0, 0x0(r29)
    stb r0, 0x8(r30)
    lbz r0, 0x1(r29)
    stb r0, 0x9(r30)
    lbz r0, 0x2(r29)
    stb r0, 0xa(r30)
    lbz r0, 0x3(r29)
    stb r0, 0xb(r30)
    lbz r0, 0x4(r29)
    stb r0, 0xc(r30)
    lbz r0, 0x5(r29)
    stb r0, 0xd(r30)
    lbz r0, 0x6(r29)
    stb r0, 0xe(r30)
    lbz r0, 0x7(r29)
    stb r0, 0xf(r30)
    lbz r5, 0xa(r29)
    lbz r0, 0x9(r29)
    lbz r3, 0x8(r29)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0xb(r29)
    add r0, r0, r5
    slwi r3, r3, 24
    add r0, r0, r6
    add r0, r3, r0
    stw r0, 0x10(r30)
    lwz r3, 0x0(r30)
    bl fn_8000D3EC
    addi r0, r29, 0xf
    addi r30, r30, 0x14
    clrrwi r29, r0, 2
    addi r31, r31, 0x1
    L1b484:
    lwz r0, lbl_803671F8(r0)
    cmpw r31, r0
    blt L1b37c
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x1ab
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x53
    bl fn_8000D2BC
    lbz r6, 0x2(r3)
    addi r0, r3, 0x4
    lbz r4, 0x1(r3)
    lbz r5, 0x0(r3)
    slwi r6, r6, 8
    lbz r7, 0x3(r3)
    slwi r3, r4, 16
    add r3, r3, r6
    slwi r5, r5, 24
    add r4, r3, r7
    stw r0, lbl_803671F0(r0)
    add r4, r5, r4
    mr r3, r0
    bl fn_8003B844
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x1cd
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x8
    bl fn_8000D2BC
    addi r0, r3, 0x4
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    stw r0, lbl_8036720C(r0)
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x1f1
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x47
    bl fn_8000D2BC
    addi r0, r3, 0x4
    stw r0, lbl_803671EC(r0)
    bl fn_8005B820
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x211
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x33
    bl fn_8000D2BC
    lbz r5, 0x2(r3)
    addi r31, r3, 0x4
    lbz r0, 0x1(r3)
    lbz r4, 0x0(r3)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r6, 0x3(r3)
    add r0, r0, r5
    slwi r3, r4, 24
    add r29, r0, r6
    add r29, r3, r29
    mulli r3, r29, 0xc
    stw r29, lbl_80367200(r0)
    addi r3, r3, 0x10
    bl fn_800C42AC
    mr r7, r29
    li r4, 0x0
    li r5, 0x0
    li r6, 0xc
    bl fn_8022C414
    stw r3, lbl_803671FC(r0)
    li r29, 0x0
    mr r30, r3
    b L1b6d8
    L1b61c:
    cmplwi r31, 0x0
    bne L1b62c
    li r0, 0x0
    b L1b658
    L1b62c:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1b658:
    stw r0, 0x0(r30)
    lbz r0, 0x0(r31)
    stb r0, 0x4(r30)
    lbz r0, 0x1(r31)
    stb r0, 0x5(r30)
    lbz r0, 0x2(r31)
    stb r0, 0x6(r30)
    lbz r0, 0x3(r31)
    addic. r31, r31, 0x4
    stb r0, 0x7(r30)
    bne L1b68c
    li r0, 0x0
    b L1b6b8
    L1b68c:
    lbz r4, 0x2(r31)
    lbz r0, 0x1(r31)
    lbz r3, 0x0(r31)
    slwi r4, r4, 8
    slwi r0, r0, 16
    lbz r5, 0x3(r31)
    add r0, r0, r4
    slwi r3, r3, 24
    add r0, r0, r5
    addi r31, r31, 0x4
    add r0, r3, r0
    L1b6b8:
    stw r0, 0x8(r30)
    mr r4, r30
    lwz r3, 0x0(r30)
    bl fn_8000D3EC
    addi r0, r31, 0x3
    addi r30, r30, 0xc
    clrrwi r31, r0, 2
    addi r29, r29, 0x1
    L1b6d8:
    lwz r0, lbl_80367200(r0)
    cmpw r29, r0
    blt L1b61c
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x23b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x27
    bl fn_8000D2BC
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8017A7D4
    addi r3, r1, 0x8
    bl fn_8017A950
    lis r4, lbl_802842B8@ha
    lbz r0, 0x14(r1)
    addi r5, r4, lbl_802842B8@l
    lwz r6, 0xc(r1)
    lis r4, lbl_802842A4@ha
    stw r5, 0x18(r1)
    addi r4, r4, lbl_802842A4@l
    cmplwi r0, 0x0
    stw r3, lbl_80367208(r0)
    stw r6, lbl_80367204(r0)
    stw r4, 0x18(r1)
    beq L1b774
    lwz r3, 0x8(r1)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L1b774:
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x265
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x1d
    bl fn_8000D354
    lis r4, lbl_80268510@ha
    stw r3, lbl_80367210(r0)
    addi r3, r4, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x287
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x13
    bl fn_8000D2BC
    addi r0, r3, 0x4
    stw r0, lbl_80367214(r0)
    bl fn_801B8798
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x10b
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x2a3
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80268510@ha
    addi r3, r3, lbl_80268510@l
    addi r3, r3, 0x2cd
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8001B84C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lwz r7, 0x0(r3)
    lbz r6, 0x2(r7)
    addi r0, r7, 0x4
    lbz r4, 0x1(r7)
    lbz r5, 0x0(r7)
    slwi r6, r6, 8
    slwi r4, r4, 16
    lbz r7, 0x3(r7)
    add r4, r4, r6
    slwi r5, r5, 24
    add r4, r4, r7
    stw r0, 0x0(r3)
    add r0, r5, r4
    stw r0, 0x8(r1)
    lfs f1, 0x8(r1)
    addi r1, r1, 0x10
    blr
}

asm void fn_8001B894(...) {
    nofralloc
    lwz r7, 0x0(r3)
    cmplwi r7, 0x0
    bne L1b8a8
    li r3, 0x0
    blr
    L1b8a8:
    lbz r6, 0x2(r7)
    addi r0, r7, 0x4
    lbz r4, 0x1(r7)
    lbz r5, 0x0(r7)
    slwi r6, r6, 8
    slwi r4, r4, 16
    lbz r7, 0x3(r7)
    add r4, r4, r6
    slwi r5, r5, 24
    add r4, r4, r7
    stw r0, 0x0(r3)
    add r4, r5, r4
    mr r3, r4
    blr
}

asm void fn_8001B8E0(...) {
    nofralloc
    lwz r7, 0x0(r3)
    lbz r6, 0x2(r7)
    addi r0, r7, 0x4
    lbz r4, 0x1(r7)
    lbz r5, 0x0(r7)
    slwi r6, r6, 8
    slwi r4, r4, 16
    lbz r7, 0x3(r7)
    add r4, r4, r6
    slwi r5, r5, 24
    add r4, r4, r7
    stw r0, 0x0(r3)
    add r4, r5, r4
    mr r3, r4
    blr
}

asm void fn_8001B91C(...) {
    nofralloc
    lwz r4, 0x0(r3)
    lbz r5, 0x0(r4)
    addi r0, r4, 0x2
    lbz r4, 0x1(r4)
    slwi r5, r5, 8
    add r4, r5, r4
    stw r0, 0x0(r3)
    clrlwi r3, r4, 16
    blr
}

asm void fn_8001B940(...) {
    nofralloc
    lwz r4, 0x0(r3)
    addi r0, r4, 0x1
    stw r0, 0x0(r3)
    lbz r3, 0x0(r4)
    blr
}
