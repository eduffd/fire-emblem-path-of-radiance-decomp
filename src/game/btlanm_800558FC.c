/* game/btlanm_800558FC.s whole-unit conversion (FIED-22 wave-83 lane Q315,
   COORDINATION row FIED-22-Q315).
   Every fn is a nofralloc register-asm function (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. 1 fn, .text 0x800558FC-0x80055AC0 452B /
   113 instrs (sliced from game/btlanm_80053F68.s; the fn_800558D8 head and
   the fn_80055AC0/fn_80055B0C/fn_80055B64/fn_80055BE0/fn_80055C34 tails
   live in their own TUs, rows 486/490/494/495/501/506). Dance-free per
   census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   reads), so standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent
   chain: every register op transcribes verbatim. The 10 lwz sda21 reads
   spell named-external int scalars lbl_80369058..lbl_8036907C (tree-owned
   .sdata2 words in game/data_80368F98.c; the extern-int-on-u8[4]-defined-
   word form is the btlanm_80040844.c/autoproc_80058910.c precedent), so
   this TU emits no .sdata2/.sdata of its own, shifts no pool and needs no
   home grant. The jumptable_80285ACC lis@ha/addi@l pair spells the
   tree-owned .data array extern verbatim (payload in
   game/data_802832E0_tail.s; Q41 lane precedent) and the mtctr r0/bctr
   dispatch transcribes free - row 1625's w46a naive-C switch flip parked
   at the .data alignment wall because mwcc homes every C TU .data fragment
   at align 8; a nofralloc asm TU emits no .data fragment at all. Zero bl
   sites, zero crclr/crset, zero stmw/lmw, zero lwzu/psq/addic/float sites
   and zero b-to-next scheduler fillers (48 00 00 04), so default flags and
   no extra_cflags. The single .L_ branch label .L_80055AB4 becomes local
   label L55ab4 (last-5-hex lowercase). */

extern char jumptable_80285ACC[];
extern int lbl_80369058;
extern int lbl_8036905C;
extern int lbl_80369060;
extern int lbl_80369064;
extern int lbl_80369068;
extern int lbl_8036906C;
extern int lbl_80369070;
extern int lbl_80369074;
extern int lbl_80369078;
extern int lbl_8036907C;

asm void fn_800558FC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    lbz r0, 0x6(r3)
    lwz r3, lbl_80369058(r0)
    cmplwi r0, 0x8
    stw r3, 0x2c(r1)
    bgt L55ab4
    lis r3, jumptable_80285ACC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285ACC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r0, lbl_8036905C(r0)
    stw r0, 0x28(r1)
    lbz r5, 0x28(r1)
    lbz r4, 0x29(r1)
    lbz r3, 0x2a(r1)
    lbz r0, 0x2b(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369060(r0)
    stw r0, 0x24(r1)
    lbz r5, 0x24(r1)
    lbz r4, 0x25(r1)
    lbz r3, 0x26(r1)
    lbz r0, 0x27(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369064(r0)
    stw r0, 0x20(r1)
    lbz r5, 0x20(r1)
    lbz r4, 0x21(r1)
    lbz r3, 0x22(r1)
    lbz r0, 0x23(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369068(r0)
    stw r0, 0x1c(r1)
    lbz r5, 0x1c(r1)
    lbz r4, 0x1d(r1)
    lbz r3, 0x1e(r1)
    lbz r0, 0x1f(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_8036906C(r0)
    stw r0, 0x18(r1)
    lbz r5, 0x18(r1)
    lbz r4, 0x19(r1)
    lbz r3, 0x1a(r1)
    lbz r0, 0x1b(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369070(r0)
    stw r0, 0x14(r1)
    lbz r5, 0x14(r1)
    lbz r4, 0x15(r1)
    lbz r3, 0x16(r1)
    lbz r0, 0x17(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369074(r0)
    stw r0, 0x10(r1)
    lbz r5, 0x10(r1)
    lbz r4, 0x11(r1)
    lbz r3, 0x12(r1)
    lbz r0, 0x13(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_80369078(r0)
    stw r0, 0xc(r1)
    lbz r5, 0xc(r1)
    lbz r4, 0xd(r1)
    lbz r3, 0xe(r1)
    lbz r0, 0xf(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L55ab4
    lwz r0, lbl_8036907C(r0)
    stw r0, 0x8(r1)
    lbz r5, 0x8(r1)
    lbz r4, 0x9(r1)
    lbz r3, 0xa(r1)
    lbz r0, 0xb(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
L55ab4:
    lwz r3, 0x2c(r1)
    addi r1, r1, 0x30
    blr
}