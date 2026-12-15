/* game/monster_801287C0.s whole-unit conversion (FIED-22 wave-21 lane Q81,
   COORDINATION row FIED-22-Q81).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 27 fns / 1,696 instructions /
   131 local labels / 0 nops, .text 0x801287C0-0x8012A240 (6,784B).
   The unit is dance-bearing across 5 fns (fn_80129464: 1 lis 0x4330 + 2
   xoris 0x8000 + 2 stw stack-packs + 2 lfd stack unpacks, 1 lfd
   lbl_8036A418 bias read, 2 fsubs; fn_80129984 and fn_80129B80: 1 lis 0x4330
   + 1 xoris + 1 stw stack-pack + 1 lfd stack unpack, 1 lfd lbl_8036A418 bias
   read, 1 fsubs, 1 fctiwz + 1 stfd stack-pack; fn_80129CA8: 1 lis 0x4330 + 2
   xoris + 2 stw stack-packs + 2 lfd stack unpacks, 1 lfd lbl_8036A418 bias
   read, 2 fsubs; fn_80129FA4: 2 fctiwz + 3 stfd stack-packs, 1 lfd restore,
   fneg/fmuls/fdivs/fcmpu) but every dance site is a register op, so standing
   order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain (monster_80135084
   row 2376 newest): dance sites transcribe verbatim (lis 0x4330 numeric).
   The 4 bias reads spell a named-external double scalar lbl_8036A418 from
   the tree-owned sdata2 word (data_8036A418.c, strtold.c row 2287 recipe),
   so this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. The 30 sda21 sites spell named-external width-typed scalars
   from symbols.txt (23 lfs floats over 12 sdata2 words: lbl_8036A410 x5
   (data_8036A400.c) plus lbl_8036A420 x5/424 x2/428 x2/42C x1/430 x2/434
   x1/438 x1/43C x1/440 x1/444 x1/448 x1 (data_8036A420.c); 4 lfd double
   lbl_8036A418; 3 lwz ints lbl_8036A408/lbl_8036A40C over data_8036A400.c
   and sbss lbl_80367240 scalar extern with no definition per row 2176).
   The 14 lbl_ labels read through lis@ha/addi@l pairs (70 @ha / 67 addi @l)
   plus 3 @l(rX) load sites (lbl_802EF4C8 lwz@l(r4) x1, lbl_802EF4E0
   lwzu@l(r3) x2) keep @ha/@l relocs verbatim on unsigned char[] externs
   (rows 2185/2198). The 147 bl sites over 56 distinct targets go extern
   void decls, including in-unit fn_801287C0 (2 sites; extern decl + asm def
   in the same TU, monster_8009A67C.c/monster_801181F8.c precedent) and libc
   strcpy plus item_id_digit_code. The 2 mtctr/bctrl vtable sites transcribe
   free (row 2236); no counted loops, no jumptables, 5 psq_st/5 psq_l
   quantizers spelled numerically (qr0), 3 mr. record sites, 5 stmw/lmw pairs,
   2 add/2 ori/1 oris verbatim; no 48 00 00 04 scheduler fillers (row-2338
   wall not hit, -opt level=0 not needed). The 131 local .L_ labels are
   defined in-unit and spell L + last-5-hex; label census scanned all symbol
   forms (only fn_/lbl_/.L_ present, no __files-form externs).
*/

extern void fn_800056A0(...);
extern void fn_8000BF00(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80016180(...);
extern void fn_80019E04(...);
extern void fn_8001FC40(...);
extern void fn_80023068(...);
extern void fn_80025624(...);
extern void fn_8002F658(...);
extern void fn_80040824(...);
extern void fn_80040844(...);
extern void fn_80044450(...);
extern void fn_80046400(...);
extern void fn_80046F14(...);
extern void fn_8004721C(...);
extern void fn_80049174(...);
extern void fn_800498A4(...);
extern void fn_80049B1C(...);
extern void fn_80049B78(...);
extern void fn_80049BD4(...);
extern void fn_80049C30(...);
extern void fn_80049CB4(...);
extern void fn_80049D30(...);
extern void fn_80049D58(...);
extern void fn_80049D6C(...);
extern void fn_800536B0(...);
extern void fn_80053AE8(...);
extern void fn_80053C30(...);
extern void fn_800558D8(...);
extern void fn_80059F64(...);
extern void fn_8005F7B0(...);
extern void fn_80092198(...);
extern void fn_80093218(...);
extern void fn_800BE968(...);
extern void fn_800C45B8(...);
extern void fn_800FB96C(...);
extern void fn_80100130(...);
extern void fn_801001B8(...);
extern void fn_801001F0(...);
extern void fn_80100BA4(...);
extern void fn_801014BC(...);
extern void fn_80105BC0(...);
extern void fn_8010FE08(...);
extern void fn_8010FEEC(...);
extern void fn_801287C0(...);
extern void fn_80147578(...);
extern void fn_8018CFA4(...);
extern void fn_80201FC4(...);
extern void fn_80202024(...);
extern void fn_802024D0(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void item_id_digit_code(...);
extern void strcpy(...);

extern unsigned char lbl_80275740[];
extern unsigned char lbl_802909F8[];
extern unsigned char lbl_80290A40[];
extern unsigned char lbl_80290AE0[];
extern unsigned char lbl_80290B3C[];
extern unsigned char lbl_80290B70[];
extern unsigned char lbl_80290BA4[];
extern unsigned char lbl_80290BD0[];
extern unsigned char lbl_80290BFC[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032B3C0[];
extern unsigned char lbl_8032BB58[];
extern int lbl_80367240;
extern int lbl_8036A408;
extern int lbl_8036A40C;
extern float lbl_8036A410;
extern double lbl_8036A418;
extern float lbl_8036A420;
extern float lbl_8036A424;
extern float lbl_8036A428;
extern float lbl_8036A42C;
extern float lbl_8036A430;
extern float lbl_8036A434;
extern float lbl_8036A438;
extern float lbl_8036A43C;
extern float lbl_8036A440;
extern float lbl_8036A444;
extern float lbl_8036A448;

asm void fn_801287C0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x5b
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L287f0
    li r3, 0x0
    b L28c28
    L287f0:
    lwz r0, 0x254(r31)
    lwz r30, 0x254(r31)
    oris r0, r0, 0x3000
    stw r0, 0x254(r31)
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 2, 2
    bne L28814
    li r0, 0x0
    b L28b1c
    L28814:
    addi r3, r31, 0x1bc
    li r4, 0x5b
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L28a28
    mr r3, r31
    addi r5, r1, 0x14
    addi r6, r1, 0x16
    li r4, 0x100
    bl fn_80100130
    clrlwi. r0, r3, 24
    bne L2884c
    li r0, 0x0
    b L28b1c
    L2884c:
    lha r4, 0x14(r1)
    lis r3, lbl_802CA518@ha
    lha r0, 0x16(r1)
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    extsb r5, r0
    bl fn_8001FC40
    lbz r27, 0x19e(r31)
    lis r4, lbl_802CA518@ha
    lbz r28, 0x19f(r31)
    mr r26, r3
    extsb r27, r27
    addi r29, r4, lbl_802CA518@l
    extsb r28, r28
    b L28960
    L28888:
    cmpwi r0, 0x4
    beq L288d0
    bge L288ac
    cmpwi r0, 0x2
    beq L288c0
    bge L288d4
    cmpwi r0, 0x1
    bge L288b8
    b L288d4
    L288ac:
    cmpwi r0, 0x8
    beq L288c8
    b L288d4
    L288b8:
    subi r27, r27, 0x1
    b L288d4
    L288c0:
    addi r27, r27, 0x1
    b L288d4
    L288c8:
    subi r28, r28, 0x1
    b L288d4
    L288d0:
    addi r28, r28, 0x1
    L288d4:
    lbz r0, 0x8(r29)
    extsh r4, r27
    li r5, 0x0
    extsb r0, r0
    cmpw r4, r0
    blt L28928
    lbz r0, 0xa(r29)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt L28928
    lbz r0, 0x9(r29)
    extsh r4, r28
    extsb r0, r0
    cmpw r4, r0
    blt L28928
    lbz r0, 0xb(r29)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge L2892c
    L28928:
    li r5, 0x1
    L2892c:
    clrlwi. r0, r5, 24
    bne L2895c
    extsb r4, r27
    extsb r5, r28
    li r3, 0xb
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L2895c
    sth r27, 0x14(r1)
    li r0, 0x1
    sth r28, 0x16(r1)
    b L28970
    L2895c:
    addi r26, r26, 0x1
    L28960:
    lbz r0, 0x0(r26)
    cmplwi r0, 0x10
    bne L28888
    li r0, 0x0
    L28970:
    clrlwi. r0, r0, 24
    beq L28a4c
    lis r3, lbl_8032B3C0@ha
    lha r4, 0x14(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x16(r1)
    lhz r7, 0x4(r3)
    mr r3, r31
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r27, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r27)
    cmplwi r0, 0x0
    beq L28a20
    lis r4, lbl_802EF4C8@ha
    lha r3, 0x14(r1)
    addi r26, r4, lbl_802EF4C8@l
    lha r4, 0x16(r1)
    lbz r5, 0xd(r26)
    lbz r6, 0xe(r26)
    extsb r5, r5
    extsb r6, r6
    bl fn_80100BA4
    clrlwi. r0, r3, 24
    beq L28a20
    li r0, 0x0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x8(r1)
    addi r6, r3, lbl_802EF4C8@l
    li r3, 0xb
    li r9, -0x1
    lha r5, 0x14(r1)
    li r10, 0x0
    lha r0, 0x16(r1)
    lbz r4, 0xd(r26)
    extsb r7, r5
    lbz r5, 0xe(r26)
    extsb r8, r0
    lwz r6, 0x4(r6)
    bl fn_800FB96C
    L28a20:
    lbz r0, 0x21c(r27)
    b L28b1c
    L28a28:
    mr r3, r31
    addi r5, r1, 0x14
    addi r6, r1, 0x16
    li r4, 0x0
    bl fn_80100130
    clrlwi. r0, r3, 24
    bne L28a4c
    li r0, 0x0
    b L28b1c
    L28a4c:
    li r29, 0x0
    b L28a64
    L28a54:
    li r4, 0x0
    bl fn_8002F658
    mr r29, r3
    b L28a74
    L28a64:
    lis r3, lbl_802EF4E0@ha
    lwzu r0, lbl_802EF4E0@l(r3)
    cmpw r29, r0
    blt L28a54
    L28a74:
    cmplwi r29, 0x0
    bne L28a84
    li r0, 0x0
    b L28b1c
    L28a84:
    lis r3, lbl_8032B3C0@ha
    lha r4, 0x14(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x16(r1)
    lhz r7, 0x4(r3)
    mr r3, r31
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r26, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r26)
    cmplwi r0, 0x0
    beq L28b18
    lis r3, lbl_802EF4C8@ha
    lha r5, 0x14(r1)
    addi r6, r3, lbl_802EF4C8@l
    lbz r4, 0xd(r6)
    extsb r0, r4
    cmpw r5, r0
    bne L28b18
    lbz r5, 0xe(r6)
    lha r3, 0x16(r1)
    extsb r0, r5
    cmpw r3, r0
    bne L28b18
    li r0, 0x0
    li r3, 0xc
    stw r0, 0x8(r1)
    li r9, -0x1
    li r10, 0x0
    lwz r6, 0x4(r6)
    lbz r7, 0x0(r29)
    lbz r8, 0x1(r29)
    bl fn_800FB96C
    L28b18:
    lbz r0, 0x21c(r26)
    L28b1c:
    clrlwi. r0, r0, 24
    bne L28c18
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 3, 3
    beq L28c18
    mr r3, r31
    addi r5, r1, 0x10
    addi r6, r1, 0x12
    li r4, 0x0
    bl fn_801001B8
    clrlwi. r0, r3, 24
    beq L28c18
    lis r3, lbl_8032B3C0@ha
    lha r4, 0x10(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x12(r1)
    lhz r7, 0x4(r3)
    mr r3, r31
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r3)
    cmplwi r0, 0x0
    beq L28c18
    lis r3, lbl_802EF4C8@ha
    lha r4, 0x10(r1)
    addi r29, r3, lbl_802EF4C8@l
    lbz r0, 0xd(r29)
    extsb r0, r0
    cmpw r4, r0
    bne L28c18
    lbz r0, 0xe(r29)
    lha r3, 0x12(r1)
    extsb r0, r0
    cmpw r3, r0
    bne L28c18
    lis r3, lbl_802EF4E0@ha
    li r4, 0x0
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F658
    lis r4, lbl_802EF4E0@ha
    lbz r26, 0x0(r3)
    addi r3, r4, lbl_802EF4E0@l
    li r4, 0x0
    bl fn_8002F658
    li r0, 0x0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x8(r1)
    addi r6, r4, lbl_802EF4C8@l
    extsb r7, r26
    li r9, -0x1
    lbz r0, 0x1(r3)
    li r3, 0xb
    lbz r4, 0xd(r29)
    li r10, 0x0
    lbz r5, 0xe(r29)
    extsb r8, r0
    lwz r6, 0x4(r6)
    bl fn_800FB96C
    L28c18:
    lis r3, lbl_8032B3C0@ha
    stw r30, 0x254(r31)
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L28c28:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80128C3C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    lwz r0, 0x254(r3)
    rlwinm. r0, r0, 0, 3, 3
    bne L28c74
    li r3, 0x0
    b L28d78
    L28c74:
    addi r5, r1, 0x12
    addi r6, r1, 0x10
    li r4, 0x0
    bl fn_801001B8
    clrlwi. r0, r3, 24
    bne L28c94
    li r3, 0x0
    b L28d78
    L28c94:
    lis r3, lbl_8032B3C0@ha
    lha r4, 0x12(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x10(r1)
    lhz r7, 0x4(r3)
    mr r3, r28
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r31, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r31)
    cmplwi r0, 0x0
    beq L28d74
    lis r3, lbl_802EF4C8@ha
    lha r4, 0x12(r1)
    addi r29, r3, lbl_802EF4C8@l
    lbz r0, 0xd(r29)
    extsb r0, r0
    cmpw r4, r0
    bne L28d74
    lbz r0, 0xe(r29)
    lha r3, 0x10(r1)
    extsb r0, r0
    cmpw r3, r0
    bne L28d74
    lis r3, lbl_802EF4E0@ha
    li r4, 0x0
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F658
    lbz r28, 0x0(r3)
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    li r4, 0x0
    extsb r28, r28
    bl fn_8002F658
    lbz r8, 0x1(r3)
    li r0, 0x0
    lis r3, lbl_802EF4C8@ha
    cmpwi r30, 0x0
    stw r0, 0x8(r1)
    addi r3, r3, lbl_802EF4C8@l
    extsb r8, r8
    mr r7, r28
    lwz r6, 0x4(r3)
    addi r0, r30, 0x4
    lbz r4, 0xd(r29)
    li r3, 0xb
    lbz r5, 0xe(r29)
    bge L28d68
    mr r0, r30
    L28d68:
    extsb r9, r0
    li r10, 0x0
    bl fn_800FB96C
    L28d74:
    lbz r3, 0x21c(r31)
    L28d78:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80128D98(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r27, r4
    lwz r0, 0x254(r3)
    rlwinm. r0, r0, 0, 2, 2
    bne L28dc4
    li r3, 0x0
    b L290f0
    L28dc4:
    addi r3, r26, 0x1bc
    li r4, 0x5b
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L28fe8
    mr r3, r26
    addi r5, r1, 0x12
    addi r6, r1, 0x10
    li r4, 0x100
    bl fn_80100130
    clrlwi. r0, r3, 24
    bne L28dfc
    li r3, 0x0
    b L290f0
    L28dfc:
    lha r4, 0x12(r1)
    lis r3, lbl_802CA518@ha
    lha r0, 0x10(r1)
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    extsb r5, r0
    bl fn_8001FC40
    lbz r29, 0x19e(r26)
    lis r4, lbl_802CA518@ha
    lbz r30, 0x19f(r26)
    mr r28, r3
    extsb r29, r29
    addi r31, r4, lbl_802CA518@l
    extsb r30, r30
    b L28f10
    L28e38:
    cmpwi r0, 0x4
    beq L28e80
    bge L28e5c
    cmpwi r0, 0x2
    beq L28e70
    bge L28e84
    cmpwi r0, 0x1
    bge L28e68
    b L28e84
    L28e5c:
    cmpwi r0, 0x8
    beq L28e78
    b L28e84
    L28e68:
    subi r29, r29, 0x1
    b L28e84
    L28e70:
    addi r29, r29, 0x1
    b L28e84
    L28e78:
    subi r30, r30, 0x1
    b L28e84
    L28e80:
    addi r30, r30, 0x1
    L28e84:
    lbz r0, 0x8(r31)
    extsh r4, r29
    li r5, 0x0
    extsb r0, r0
    cmpw r4, r0
    blt L28ed8
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt L28ed8
    lbz r0, 0x9(r31)
    extsh r4, r30
    extsb r0, r0
    cmpw r4, r0
    blt L28ed8
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge L28edc
    L28ed8:
    li r5, 0x1
    L28edc:
    clrlwi. r0, r5, 24
    bne L28f0c
    extsb r4, r29
    extsb r5, r30
    li r3, 0xb
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L28f0c
    sth r29, 0x12(r1)
    li r0, 0x1
    sth r30, 0x10(r1)
    b L28f20
    L28f0c:
    addi r28, r28, 0x1
    L28f10:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x10
    bne L28e38
    li r0, 0x0
    L28f20:
    clrlwi. r0, r0, 24
    beq L2900c
    lis r3, lbl_8032B3C0@ha
    lha r4, 0x12(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x10(r1)
    lhz r7, 0x4(r3)
    mr r3, r26
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r28, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r28)
    cmplwi r0, 0x0
    beq L28fe0
    lis r4, lbl_802EF4C8@ha
    lha r3, 0x12(r1)
    addi r26, r4, lbl_802EF4C8@l
    lha r4, 0x10(r1)
    lbz r5, 0xd(r26)
    lbz r6, 0xe(r26)
    extsb r5, r5
    extsb r6, r6
    bl fn_80100BA4
    clrlwi. r0, r3, 24
    beq L28fe0
    li r0, 0x0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x8(r1)
    addi r9, r3, lbl_802EF4C8@l
    cmpwi r27, 0x0
    addi r0, r27, 0x4
    lha r5, 0x12(r1)
    li r3, 0xb
    lha r6, 0x10(r1)
    lbz r4, 0xd(r26)
    extsb r7, r5
    lbz r5, 0xe(r26)
    extsb r8, r6
    lwz r6, 0x4(r9)
    bge L28fd4
    mr r0, r27
    L28fd4:
    extsb r9, r0
    li r10, 0x0
    bl fn_800FB96C
    L28fe0:
    lbz r3, 0x21c(r28)
    b L290f0
    L28fe8:
    mr r3, r26
    addi r5, r1, 0x12
    addi r6, r1, 0x10
    li r4, 0x0
    bl fn_80100130
    clrlwi. r0, r3, 24
    bne L2900c
    li r3, 0x0
    b L290f0
    L2900c:
    li r28, 0x0
    li r4, 0x0
    b L29028
    L29018:
    li r4, 0x0
    bl fn_8002F658
    mr r28, r3
    b L29038
    L29028:
    lis r3, lbl_802EF4E0@ha
    lwzu r0, lbl_802EF4E0@l(r3)
    cmpw r4, r0
    blt L29018
    L29038:
    cmplwi r28, 0x0
    bne L29048
    li r3, 0x0
    b L290f0
    L29048:
    lis r3, lbl_8032B3C0@ha
    lha r4, 0x12(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x10(r1)
    lhz r7, 0x4(r3)
    mr r3, r26
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r26, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r26)
    cmplwi r0, 0x0
    beq L290ec
    lis r3, lbl_802EF4C8@ha
    lha r5, 0x12(r1)
    addi r6, r3, lbl_802EF4C8@l
    lbz r4, 0xd(r6)
    extsb r0, r4
    cmpw r5, r0
    bne L290ec
    lbz r5, 0xe(r6)
    lha r3, 0x10(r1)
    extsb r0, r5
    cmpw r3, r0
    bne L290ec
    li r0, 0x0
    cmpwi r27, 0x0
    stw r0, 0x8(r1)
    addi r0, r27, 0x4
    li r3, 0xc
    lwz r6, 0x4(r6)
    lbz r7, 0x0(r28)
    lbz r8, 0x1(r28)
    bge L290e0
    mr r0, r27
    L290e0:
    extsb r9, r0
    li r10, 0x0
    bl fn_800FB96C
    L290ec:
    lbz r3, 0x21c(r26)
    L290f0:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80129104(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L29144
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq L2914c
    L29144:
    li r3, 0x0
    b L2921c
    L2914c:
    bl fn_801287C0
    clrlwi. r0, r3, 24
    bne L29210
    li r28, 0x0
    mr r29, r31
    L29160:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L29210
    bl fn_801001F0
    clrlwi. r0, r3, 24
    mr r4, r3
    beq L29200
    mr r3, r31
    bl fn_80092198
    cmpw r28, r3
    bne L29200
    lwz r30, 0x1ec(r29)
    mr r3, r31
    mr r4, r30
    bl fn_80093218
    clrlwi. r0, r3, 24
    beq L291d8
    lis r3, lbl_802909F8@ha
    addi r3, r3, lbl_802909F8@l
    b L291cc
    L291b0:
    cmplw r30, r0
    bne L291c8
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L291c8
    b L291dc
    L291c8:
    addi r3, r3, 0xc
    L291cc:
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L291b0
    L291d8:
    li r3, 0x0
    L291dc:
    cmplwi r3, 0x0
    beq L29200
    lwz r12, 0x8(r3)
    mr r3, r31
    mr r4, r28
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L29210
    L29200:
    addi r28, r28, 0x1
    addi r29, r29, 0x8
    cmpwi r28, 0x4
    blt L29160
    L29210:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L2921c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012923C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L2927c
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq L29284
    L2927c:
    li r3, 0x0
    b L29354
    L29284:
    bl fn_801287C0
    clrlwi. r0, r3, 24
    bne L29348
    li r28, 0x0
    mr r29, r31
    L29298:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L29348
    bl fn_801001F0
    clrlwi. r0, r3, 24
    mr r4, r3
    beq L292c4
    mr r3, r31
    bl fn_80092198
    cmpw r28, r3
    bne L29338
    L292c4:
    lwz r30, 0x1ec(r29)
    mr r3, r31
    mr r4, r30
    bl fn_80093218
    clrlwi. r0, r3, 24
    beq L29310
    lis r3, lbl_802909F8@ha
    addi r3, r3, lbl_802909F8@l
    b L29304
    L292e8:
    cmplw r30, r0
    bne L29300
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L29300
    b L29314
    L29300:
    addi r3, r3, 0xc
    L29304:
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L292e8
    L29310:
    li r3, 0x0
    L29314:
    cmplwi r3, 0x0
    beq L29338
    lwz r12, 0x8(r3)
    mr r3, r31
    mr r4, r28
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L29348
    L29338:
    addi r28, r28, 0x1
    addi r29, r29, 0x8
    cmpwi r28, 0x4
    blt L29298
    L29348:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L29354:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80129374(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802909F8@ha
    stw r0, 0x14(r1)
    addi r0, r3, lbl_802909F8@l
    stw r31, 0xc(r1)
    mr r31, r0
    b L293a0
    L29394:
    bl fn_80019E04
    stw r3, 0x4(r31)
    addi r31, r31, 0xc
    L293a0:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    bne L29394
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801293C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80290A40@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_80290A40@l
    addi r3, r31, 0x1bc
    bl fn_8000BF00
    addi r3, r31, 0x190
    bl fn_8000BF00
    addi r3, r31, 0x164
    bl fn_8000BF00
    addi r3, r31, 0x130
    bl fn_8000BF00
    addi r3, r31, 0xfc
    bl fn_8000BF00
    addi r3, r31, 0xa0
    bl fn_8000BF00
    addi r3, r31, 0x18
    bl fn_8000BF00
    addi r3, r31, 0x60
    bl fn_8000BF00
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012942C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80290BFC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80290BFC@l
    bl fn_8000CAA0
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129464(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r3, 0x30(r3)
    li r5, 0x0
    lbz r31, 0x0(r3)
    mr r4, r29
    lbz r30, 0x1(r3)
    extsb r31, r31
    extsb r30, r30
    bl fn_800498A4
    lis r3, lbl_80275740@ha
    mr r4, r29
    addi r3, r3, lbl_80275740@l
    addi r3, r3, 0x15b
    bl fn_80053C30
    lis r6, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0xc(r1)
    xoris r5, r31, 0x8000
    lis r4, lbl_802CA518@ha
    lfd f2, lbl_8036A418(r0)
    stw r6, 0x8(r1)
    addi r0, r4, lbl_802CA518@l
    mr r30, r3
    lfs f3, lbl_8036A410(r0)
    lfd f0, 0x8(r1)
    mr r3, r0
    stw r5, 0x14(r1)
    fsubs f1, f0, f2
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fadds f31, f3, f1
    fsubs f0, f0, f2
    fmr f2, f31
    fadds f30, f3, f0
    fmr f1, f30
    bl fn_80023068
    fmr f3, f1
    mr r3, r30
    fmr f1, f30
    fmr f2, f31
    bl fn_800536B0
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x54(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8012955C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80275740@ha
    addi r3, r3, lbl_80275740@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15b
    bl fn_800558D8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129588(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L295b4
    lis r3, lbl_80290BD0@ha
    addi r3, r3, lbl_80290BD0@l
    bl fn_8000CAA0
    b L295c4
    L295b4:
    lis r3, lbl_80290BD0@ha
    li r4, 0x3
    addi r3, r3, lbl_80290BD0@l
    bl fn_8000CAF0
    L295c4:
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801295DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80040824
    clrlwi. r0, r3, 24
    beq L29608
    lwz r3, 0x30(r31)
    li r4, 0x1
    bl fn_80049B1C
    L29608:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012961C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x30(r3)
    lbz r0, 0x2(r3)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r3)
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    lwz r3, 0x30(r29)
    mr r4, r29
    li r5, 0x1
    bl fn_800498A4
    lwz r30, 0x30(r29)
    lbz r31, 0x1(r30)
    extsb r31, r31
    bl fn_80040844
    lbz r4, 0x0(r30)
    mr r5, r31
    li r6, 0x800
    li r7, 0x0
    extsb r4, r4
    bl fn_80046F14
    mr. r30, r3
    beq L296ec
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    beq L296ec
    cmplwi r29, 0x0
    beq L296c4
    lis r3, lbl_80290B70@ha
    mr r4, r29
    addi r3, r3, lbl_80290B70@l
    bl fn_8000CAA0
    mr r31, r3
    b L296d8
    L296c4:
    lis r3, lbl_80290B70@ha
    li r4, 0x3
    addi r3, r3, lbl_80290B70@l
    bl fn_8000CAF0
    mr r31, r3
    L296d8:
    bl fn_80040844
    mr r4, r30
    addi r5, r31, 0x30
    bl fn_80046400
    stw r3, 0x50(r31)
    L296ec:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80129708(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L29734
    lis r3, lbl_80290BA4@ha
    addi r3, r3, lbl_80290BA4@l
    bl fn_8000CAA0
    b L29744
    L29734:
    lis r3, lbl_80290BA4@ha
    li r4, 0x3
    addi r3, r3, lbl_80290BA4@l
    bl fn_8000CAF0
    L29744:
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012975C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80040824
    clrlwi. r0, r3, 24
    beq L29788
    lwz r3, 0x30(r31)
    li r4, 0x1
    bl fn_80049B78
    L29788:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012979C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x30(r3)
    lbz r0, 0x2(r3)
    ori r0, r0, 0x2
    stb r0, 0x2(r3)
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    lwz r3, 0x30(r29)
    mr r4, r29
    li r5, 0x0
    bl fn_800498A4
    lwz r30, 0x30(r29)
    lbz r31, 0x1(r30)
    extsb r31, r31
    bl fn_80040844
    lbz r4, 0x0(r30)
    mr r5, r31
    li r6, 0x800
    li r7, 0x10
    extsb r4, r4
    bl fn_80046F14
    mr. r30, r3
    beq L2986c
    bl fn_80049D58
    clrlwi. r0, r3, 24
    beq L2986c
    cmplwi r29, 0x0
    beq L29844
    lis r3, lbl_80290B3C@ha
    mr r4, r29
    addi r3, r3, lbl_80290B3C@l
    bl fn_8000CAA0
    mr r31, r3
    b L29858
    L29844:
    lis r3, lbl_80290B3C@ha
    li r4, 0x3
    addi r3, r3, lbl_80290B3C@l
    bl fn_8000CAF0
    mr r31, r3
    L29858:
    bl fn_80040844
    mr r4, r30
    addi r5, r31, 0x30
    bl fn_80046400
    stw r3, 0x50(r31)
    L2986c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80129888(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    beq L298bc
    lis r3, lbl_80290B70@ha
    addi r3, r3, lbl_80290B70@l
    bl fn_8000CAA0
    mr r31, r3
    b L298d0
    L298bc:
    lis r3, lbl_80290B70@ha
    li r4, 0x3
    addi r3, r3, lbl_80290B70@l
    bl fn_8000CAF0
    mr r31, r3
    L298d0:
    bl fn_80040844
    mr r4, r30
    addi r5, r31, 0x30
    bl fn_80046400
    stw r3, 0x50(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801298FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_80040824
    clrlwi. r0, r3, 24
    beq L29968
    mr r31, r29
    li r30, 0x0
    b L2995c
    L29930:
    subi r0, r3, 0x1
    lwz r3, 0x30(r31)
    cmpw r30, r0
    bne L2994c
    li r4, 0x1
    bl fn_80049BD4
    b L29954
    L2994c:
    li r4, 0x0
    bl fn_80049BD4
    L29954:
    addi r31, r31, 0x4
    addi r30, r30, 0x1
    L2995c:
    lwz r3, 0x50(r29)
    cmpw r30, r3
    blt L29930
    L29968:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80129984(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r27, r3
    lfd f31, lbl_8036A418(r0)
    lwz r3, 0x54(r3)
    mr r30, r27
    li r29, 0x0
    lis r31, 0x4330
    addi r0, r3, 0x1
    stw r0, 0x54(r27)
    b L29a0c
    L299c0:
    lwz r0, 0x54(r27)
    lwz r3, 0x30(r30)
    xoris r0, r0, 0x8000
    stw r31, 0x8(r1)
    lfs f1, lbl_8036A420(r0)
    addi r28, r3, 0x14
    stw r0, 0xc(r1)
    lfs f2, lbl_8036A424(r0)
    lfd f0, 0x8(r1)
    lfs f3, lbl_8036A428(r0)
    fsubs f4, f0, f31
    bl fn_80059F64
    fctiwz f0, f1
    mr r3, r28
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8005F7B0
    addi r30, r30, 0x4
    addi r29, r29, 0x1
    L29a0c:
    lwz r0, 0x50(r27)
    cmpw r29, r0
    blt L299c0
    lwz r0, 0x54(r27)
    cmpwi r0, 0x3c
    bne L29a2c
    mr r3, r27
    bl fn_8000C188
    L29a2c:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80129A48(...) {
    nofralloc
    li r0, 0x0
    mr r5, r3
    stw r0, 0x54(r3)
    li r6, 0x0
    b L29a74
    L29a5c:
    lwz r4, 0x30(r5)
    addi r5, r5, 0x4
    addi r6, r6, 0x1
    lbz r0, 0x2(r4)
    rlwinm r0, r0, 0, 24, 29
    stb r0, 0x2(r4)
    L29a74:
    lwz r0, 0x50(r3)
    cmpw r6, r0
    blt L29a5c
    blr
}

asm void fn_80129A84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    beq L29ab8
    lis r3, lbl_80290B3C@ha
    addi r3, r3, lbl_80290B3C@l
    bl fn_8000CAA0
    mr r31, r3
    b L29acc
    L29ab8:
    lis r3, lbl_80290B3C@ha
    li r4, 0x3
    addi r3, r3, lbl_80290B3C@l
    bl fn_8000CAF0
    mr r31, r3
    L29acc:
    bl fn_80040844
    mr r4, r30
    addi r5, r31, 0x30
    bl fn_80046400
    stw r3, 0x50(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129AF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_80040824
    clrlwi. r0, r3, 24
    beq L29b64
    mr r31, r29
    li r30, 0x0
    b L29b58
    L29b2c:
    subi r0, r3, 0x1
    lwz r3, 0x30(r31)
    cmpw r30, r0
    bne L29b48
    li r4, 0x1
    bl fn_80049C30
    b L29b50
    L29b48:
    li r4, 0x0
    bl fn_80049C30
    L29b50:
    addi r31, r31, 0x4
    addi r30, r30, 0x1
    L29b58:
    lwz r3, 0x50(r29)
    cmpw r30, r3
    blt L29b2c
    L29b64:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80129B80(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r27, r3
    lfd f31, lbl_8036A418(r0)
    lwz r3, 0x54(r3)
    mr r30, r27
    li r29, 0x0
    lis r31, 0x4330
    addi r0, r3, 0x1
    stw r0, 0x54(r27)
    b L29c08
    L29bbc:
    lwz r0, 0x54(r27)
    lwz r3, 0x30(r30)
    xoris r0, r0, 0x8000
    stw r31, 0x8(r1)
    lfs f1, lbl_8036A424(r0)
    addi r28, r3, 0x14
    stw r0, 0xc(r1)
    lfs f2, lbl_8036A420(r0)
    lfd f0, 0x8(r1)
    lfs f3, lbl_8036A428(r0)
    fsubs f4, f0, f31
    bl fn_80059F64
    fctiwz f0, f1
    mr r3, r28
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8005F7B0
    addi r30, r30, 0x4
    addi r29, r29, 0x1
    L29c08:
    lwz r0, 0x50(r27)
    cmpw r29, r0
    blt L29bbc
    lwz r0, 0x54(r27)
    cmpwi r0, 0x3c
    bne L29c28
    mr r3, r27
    bl fn_8000C188
    L29c28:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80129C44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r0, 0x54(r3)
    b L29c7c
    L29c64:
    lwz r4, 0x30(r5)
    addi r5, r5, 0x4
    addi r6, r6, 0x1
    lbz r0, 0x2(r4)
    ori r0, r0, 0x2
    stb r0, 0x2(r4)
    L29c7c:
    lwz r0, 0x50(r3)
    cmpw r6, r0
    blt L29c64
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129CA8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    clrlwi r0, r5, 24
    cmpwi r0, 0x2
    stmw r27, 0x2c(r1)
    mr r28, r6
    mr r29, r7
    mr r31, r8
    beq L29ce8
    bge L29cf0
    cmpwi r0, 0x1
    bge L29ce0
    b L29cf0
    L29ce0:
    li r5, -0x1
    b L29cf4
    L29ce8:
    li r5, 0x1
    b L29cf4
    L29cf0:
    li r5, 0x0
    L29cf4:
    cmpwi r0, 0x8
    add r27, r3, r5
    beq L29d18
    bge L29d20
    cmpwi r0, 0x4
    beq L29d10
    b L29d20
    L29d10:
    li r0, 0x1
    b L29d24
    L29d18:
    li r0, -0x1
    b L29d24
    L29d20:
    li r0, 0x0
    L29d24:
    add r30, r4, r0
    lis r3, lbl_8032BB58@ha
    subi r0, r27, 0x1
    li r6, 0xa
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r30
    extsb r4, r0
    bl fn_8010FE08
    lis r3, lbl_8032BB58@ha
    addi r0, r27, 0x1
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r30
    extsb r4, r0
    li r6, 0xa
    bl fn_8010FE08
    lis r3, lbl_8032BB58@ha
    subi r0, r30, 0x1
    addi r3, r3, lbl_8032BB58@l
    extsb r4, r27
    extsb r5, r0
    li r6, 0xa
    bl fn_8010FE08
    lis r3, lbl_8032BB58@ha
    addi r0, r30, 0x1
    addi r3, r3, lbl_8032BB58@l
    extsb r4, r27
    extsb r5, r0
    li r6, 0xa
    bl fn_8010FE08
    lis r3, lbl_8032BB58@ha
    extsb r4, r27
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r30
    li r6, 0x27
    li r7, 0x0
    bl fn_8010FEEC
    bl fn_80040844
    mr r4, r27
    mr r5, r30
    lis r6, 0x1
    li r7, 0x0
    bl fn_8004721C
    mr. r30, r3
    bne L29de0
    li r3, 0x0
    bl fn_800056A0
    b L29f54
    L29de0:
    cmplwi r31, 0x0
    beq L29e00
    lis r3, lbl_80290AE0@ha
    mr r4, r31
    addi r3, r3, lbl_80290AE0@l
    bl fn_8000CAA0
    mr r31, r3
    b L29e14
    L29e00:
    lis r3, lbl_80290AE0@ha
    li r4, 0x3
    addi r3, r3, lbl_80290AE0@l
    bl fn_8000CAF0
    mr r31, r3
    L29e14:
    lis r4, lbl_80275740@ha
    li r3, -0xac
    addi r4, r4, lbl_80275740@l
    li r5, 0x0
    addi r4, r4, 0x164
    bl fn_800C45B8
    stw r3, 0x30(r31)
    lis r3, 0x4330
    lfd f4, lbl_8036A418(r0)
    li r0, 0x0
    lwz r4, 0x30(r31)
    stw r3, 0x10(r1)
    lfs f2, lbl_8036A42C(r0)
    stw r30, 0x0(r4)
    lfs f1, lbl_8036A420(r0)
    lwz r4, 0x30(r31)
    stw r3, 0x18(r1)
    lfs f0, lbl_8036A430(r0)
    stw r29, 0x34(r4)
    lbz r4, 0x0(r30)
    lwz r3, 0x30(r31)
    extsb r4, r4
    xoris r4, r4, 0x8000
    stw r4, 0x14(r1)
    lfd f3, 0x10(r1)
    fsubs f3, f3, f4
    stfs f3, 0x10(r3)
    lbz r4, 0x1(r30)
    lwz r3, 0x30(r31)
    extsb r4, r4
    xoris r4, r4, 0x8000
    stw r4, 0x1c(r1)
    lfd f3, 0x18(r1)
    fsubs f3, f3, f4
    stfs f3, 0x14(r3)
    lfs f3, 0xc(r30)
    lwz r3, 0x30(r31)
    stfs f3, 0x18(r3)
    lwz r3, 0x30(r31)
    stfs f2, 0x1c(r3)
    lwz r3, 0x30(r31)
    stb r0, 0xb(r3)
    lwz r3, 0x30(r31)
    stfs f1, 0x38(r3)
    lwz r3, 0x30(r31)
    stfs f0, 0x2c(r3)
    lwz r3, 0x30(r31)
    stfs f1, 0x30(r3)
    lwz r3, 0x30(r31)
    addi r3, r3, 0x3c
    bl fn_80201FC4
    lwz r3, 0x30(r31)
    mr r4, r28
    addi r3, r3, 0x6c
    bl strcpy
    lwz r3, 0x30(r31)
    addi r3, r3, 0x6c
    bl item_id_digit_code
    lwz r3, 0x30(r31)
    lwz r3, 0x0(r3)
    bl fn_80049D30
    lwz r0, lbl_8036A408(r0)
    addi r4, r1, 0x8
    stw r0, 0x8(r1)
    lwz r3, 0x30(r31)
    lwz r3, 0x0(r3)
    bl fn_80049CB4
    lwz r5, 0x30(r31)
    lis r3, lbl_80275740@ha
    addi r3, r3, lbl_80275740@l
    lis r4, lbl_802EF4C8@ha
    lwz r5, 0x0(r5)
    addi r3, r3, 0x165
    lbz r0, 0x2(r5)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0x2(r5)
    lwz r0, lbl_802EF4C8@l(r4)
    lwz r4, 0x30(r31)
    stw r0, 0x4(r4)
    bl fn_800558D8
    L29f54:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80129F68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    li r6, 0xa
    stw r0, 0x14(r1)
    addi r5, r1, 0x8
    lwz r0, lbl_8036A40C(r0)
    stw r0, 0x8(r1)
    lwz r3, 0x30(r3)
    lwz r3, 0x0(r3)
    bl fn_80049174
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129FA4(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stfd f31, 0xf0(r1)
    psq_st f31, 0xf8(r1), 0, 0
    stw r31, 0xec(r1)
    stw r30, 0xe8(r1)
    stw r29, 0xe4(r1)
    mr r31, r3
    lfs f0, lbl_8036A420(r0)
    lwz r3, 0x30(r3)
    stfs f0, 0x2c(r3)
    lwz r3, 0x30(r31)
    addi r3, r3, 0x3c
    bl fn_80201FC4
    bl fn_80040844
    lwz r5, 0x30(r31)
    mr r29, r3
    lfs f1, lbl_8036A434(r0)
    addi r3, r1, 0x38
    lfs f0, 0x2c(r5)
    addi r4, r5, 0x20
    lwz r30, 0x0(r5)
    fmuls f1, f1, f0
    bl fn_802024D0
    lwz r4, 0x30(r31)
    addi r3, r1, 0x38
    addi r4, r4, 0x3c
    mr r5, r4
    bl fn_80202024
    lfs f1, lbl_8036A438(r0)
    addi r3, r1, 0x68
    lfs f2, lbl_8036A43C(r0)
    fmr f3, f1
    bl fn_80202540
    lwz r3, 0x30(r31)
    addi r4, r1, 0x68
    addi r5, r1, 0x38
    addi r3, r3, 0x3c
    bl fn_80202024
    lfs f1, lbl_8036A440(r0)
    addi r3, r1, 0x68
    lfs f2, lbl_8036A444(r0)
    fmr f3, f1
    bl fn_80202540
    addi r3, r1, 0x68
    addi r4, r1, 0x38
    addi r5, r1, 0x98
    bl fn_80202024
    lfs f31, 0x6c(r29)
    addi r3, r1, 0x8
    fmr f1, f31
    fmr f2, f31
    fmr f3, f31
    bl fn_802025C0
    addi r4, r1, 0x98
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    lwz r4, 0x30(r31)
    addi r3, r1, 0x68
    lfs f4, lbl_8036A430(r0)
    lfs f0, 0x18(r4)
    lfs f2, 0x10(r4)
    fneg f1, f0
    lfs f0, 0x14(r4)
    fmuls f3, f2, f31
    fmuls f0, f0, f31
    fmuls f2, f1, f31
    fmuls f1, f4, f3
    fmuls f3, f4, f0
    fmuls f2, f4, f2
    bl fn_80202540
    addi r4, r1, 0x98
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    addi r3, r29, 0x70
    addi r4, r1, 0x98
    addi r5, r30, 0x24
    bl fn_80202024
    lwz r4, 0x30(r31)
    lfs f3, lbl_8036A448(r0)
    lfs f4, 0x38(r4)
    lfs f1, 0x2c(r4)
    fdivs f2, f4, f3
    lfs f0, lbl_8036A420(r0)
    fadds f1, f4, f1
    fctiwz f2, f2
    fcmpu cr0, f0, f4
    fdivs f0, f1, f3
    stfd f2, 0xc8(r1)
    lwz r3, 0xcc(r1)
    fctiwz f0, f0
    stfd f0, 0xd0(r1)
    lwz r0, 0xd4(r1)
    beq L2a130
    cmpw r3, r0
    beq L2a15c
    L2a130:
    lfs f2, lbl_8036A410(r0)
    lis r3, lbl_80275740@ha
    lfs f1, 0x10(r4)
    addi r3, r3, lbl_80275740@l
    lfs f0, 0x14(r4)
    addi r3, r3, 0x16f
    fadds f1, f2, f1
    lfs f3, 0x18(r4)
    fadds f2, f2, f0
    li r4, 0x64
    bl fn_80147578
    L2a15c:
    lwz r3, 0x30(r31)
    mr r4, r31
    li r5, 0x0
    lfs f1, 0x38(r3)
    lfs f0, 0x2c(r3)
    fadds f0, f1, f0
    stfs f0, 0x38(r3)
    lwz r3, 0x30(r31)
    lwz r3, 0x0(r3)
    bl fn_800498A4
    lwz r5, 0x30(r31)
    lis r3, lbl_80275740@ha
    addi r3, r3, lbl_80275740@l
    lfs f2, lbl_8036A410(r0)
    lfs f1, 0x10(r5)
    addi r3, r3, 0x182
    lfs f0, 0x14(r5)
    li r4, 0x64
    fadds f1, f2, f1
    lfs f3, 0x18(r5)
    fadds f2, f2, f0
    bl fn_80147578
    lwz r3, lbl_80367240(r0)
    li r4, 0x8
    bl fn_80025624
    mr r7, r31
    li r3, 0x1e
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lis r3, lbl_80275740@ha
    mr r4, r31
    addi r3, r3, lbl_80275740@l
    addi r3, r3, 0x165
    bl fn_80053AE8
    lwz r4, 0x30(r31)
    mr r31, r3
    lfs f2, lbl_8036A410(r0)
    lfs f1, 0x10(r4)
    lfs f0, 0x14(r4)
    fadds f1, f2, f1
    lfs f3, 0x18(r4)
    fadds f2, f2, f0
    bl fn_800536B0
    lfs f0, lbl_8036A410(r0)
    lwz r3, 0x30(r31)
    stfs f0, 0x18(r3)
    psq_l f31, 0xf8(r1), 0, 0
    lwz r0, 0x104(r1)
    lfd f31, 0xf0(r1)
    lwz r31, 0xec(r1)
    lwz r30, 0xe8(r1)
    lwz r29, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}
