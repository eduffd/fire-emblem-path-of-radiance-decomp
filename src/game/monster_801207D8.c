/* game/monster_801207D8.s whole-unit conversion (FIED-22-Q190 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Census:
   3 fns (fn_801207D8 0xE4 / fn_801208BC 0x370 / fn_80120C2C 0x94), 314
   instructions, 40 .L_ labels, .text 0x801207D8-0x80120CC0 1,256B (sliced
   from game/monster_8011DCDC.s). The unit is dance-free (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals); standing order 22
   dissolved per the lane context (Q4/Q8/Q48-Q76 precedent chain), not
   engaged. The 10 sda21 sites are all (r0) form, typed by load/store width
   per symbols.txt and read named-external (dtk auto bands own the
   definitions, row 2175 recipe; the lfs float lbl_8036A248 per row 2287 /
   Q55/Q56 named-external-scalar correction): lbl_80367A5C lwz int,
   lbl_8036A248 lfs float, lbl_80367A58 lhz/sth short x3 pairs,
   lbl_80367240 lwz int, lbl_80367110 lwz int - so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 3
   lis@ha/addi@l pairs keep their relocs verbatim: jumptable_80290110 /
   jumptable_802900BC (char[] array externs, payload tree-owned in
   data_8028F2D0.s, btlanm_8003A1E0.c precedent) and lbl_8032FE24 (char[]
   .bss byte buffer, data:byte vocabulary). The 2 mtctr/bctr sites drive
   real jumptables and transcribe free; the 10 bl sites over 10 distinct
   externs (all out-of-unit) go extern void decls. The stmw/lmw pair (r27),
   extsb x7 (incl. extsb. record form), and. record form and rlwinm./neg/
   or/srwi/ori register ops transcribe verbatim. Zero lwzu, zero li-to-
   label sites, zero 48 00 00 04 scheduler fillers (rows 2334/2338 did not
   fire; default flags, no -opt level=0). All 40 .L_ branch labels spell L
   + last-5-hex lowercase (L20820..L20c14, collision-free: single 0x8012____
   window). */

extern void fn_8000C188(...);
extern void fn_80010428(...);
extern void fn_80010710(...);
extern void fn_80079198(...);
extern void fn_80089650(...);
extern void fn_80104970(...);
extern void fn_801090C0(...);
extern void fn_80109BB4(...);
extern void fn_80120F94(...);
extern void fn_80122238(...);

extern char lbl_8032FE24[];
extern int lbl_80367110;
extern int lbl_80367240;
extern short lbl_80367A58;
extern int lbl_80367A5C;
extern float lbl_8036A248;
extern char jumptable_802900BC[];
extern char jumptable_80290110[];

asm void fn_801207D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r30, 0x30(r3)
    lbz r0, 0x63(r30)
    cmplwi r0, 0x0
    beq L20820
    li r3, 0x3
    li r4, 0x85
    bl fn_80089650
    mr r3, r28
    bl fn_8000C188
    b L2089c
L20820:
    li r29, 0x0
    mr r31, r30
L20828:
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    beq L2083c
    mr r4, r28
    bl fn_80079198
L2083c:
    addi r29, r29, 0x1
    addi r31, r31, 0x4
    cmpwi r29, 0x4
    blt L20828
    li r29, 0x0
    mr r31, r30
L20854:
    lwz r3, 0x34(r31)
    cmplwi r3, 0x0
    beq L20868
    mr r4, r28
    bl fn_80122238
L20868:
    addi r29, r29, 0x1
    addi r31, r31, 0x4
    cmpwi r29, 0x4
    blt L20854
    bl fn_80120F94
    lwz r3, lbl_80367A5C(r0)
    cmplwi r3, 0x0
    beq L20894
    bl fn_801090C0
    li r4, 0x8
    bl fn_80109BB4
L20894:
    mr r3, r28
    bl fn_8000C188
L2089c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801208BC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r4
    mr r29, r27
    li r31, -0x1
    li r28, 0x2
    stw r3, 0x8(r1)
L208e0:
    li r30, 0x0
L208e4:
    lwz r3, 0x8(r1)
    lbz r4, 0x0(r3)
    extsb. r0, r4
    beq L20c08
    extsb r0, r4
    cmpwi r0, 0xa
    bne L2090c
    addi r0, r3, 0x1
    stw r0, 0x8(r1)
    b L20bf8
L2090c:
    cmpwi r0, 0x23
    bne L2093c
    lbz r0, 0x1(r3)
    cmpwi r0, 0x46
    bne L2092c
    lbz r0, 0x3(r3)
    extsb r4, r0
    subi r28, r4, 0x30
L2092c:
    bl fn_80010710
    lwz r0, 0x8(r1)
    add r0, r0, r3
    stw r0, 0x8(r1)
L2093c:
    lwz r3, 0x8(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x24
    bne L20bcc
    addi r3, r3, 0x1
    stw r3, 0x8(r1)
    addi r4, r3, 0x1
    stw r4, 0x8(r1)
    lbz r0, 0x0(r3)
    extsb r3, r0
    subi r0, r3, 0x3d
    cmplwi r0, 0x3a
    bgt L208e4
    lis r3, jumptable_80290110@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80290110@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r0, 0x0(r4)
    cmpwi r0, 0x44
    bne L20bf8
    addi r0, r4, 0x1
    stw r0, 0x8(r1)
    b L208e4
    lwz r3, 0x8(r1)
    addi r0, r3, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r3)
    extsb r3, r0
    subi r0, r3, 0x30
    cmplwi r0, 0x14
    bgt L208e4
    lis r3, jumptable_802900BC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802900BC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r29, 0x0
    b L208e4
    li r29, 0x1
    b L208e4
    li r29, 0x2
    b L208e4
    li r29, 0x3
    b L208e4
    li r29, 0x4
    b L208e4
    cmpw r29, r27
    beq L20c08
    b L208e4
    addi r0, r4, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r4)
    extsb r0, r0
    cmpwi r0, 0x32
    beq L20a54
    bge L20a38
    cmpwi r0, 0x30
    beq L20a44
    bge L20a4c
    b L20a60
L20a38:
    cmpwi r0, 0x34
    bge L20a60
    b L20a5c
L20a44:
    li r29, 0x0
    b L20a60
L20a4c:
    li r29, 0x1
    b L20a60
L20a54:
    li r29, 0x2
    b L20a60
L20a5c:
    li r29, 0x3
L20a60:
    lis r3, lbl_8032FE24@ha
    addi r4, r3, lbl_8032FE24@l
    b L20a84
L20a6c:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r3)
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
L20a84:
    lwz r3, 0x8(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x7c
    bne L20a6c
    addi r0, r3, 0x1
    li r3, 0x0
    stb r3, 0x0(r4)
    stw r0, 0x8(r1)
    b L208e4
    addi r0, r4, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r4)
    extsb r0, r0
    cmpwi r0, 0x32
    beq L20af0
    bge L20ad4
    cmpwi r0, 0x30
    beq L20ae0
    bge L20ae8
    b L20afc
L20ad4:
    cmpwi r0, 0x34
    bge L20afc
    b L20af8
L20ae0:
    li r29, 0x0
    b L20afc
L20ae8:
    li r29, 0x1
    b L20afc
L20af0:
    li r29, 0x2
    b L20afc
L20af8:
    li r29, 0x3
L20afc:
    cmpw r29, r27
    beq L20c08
    b L208e4
    lwz r3, 0x8(r1)
    addi r0, r3, 0x1
    stw r0, 0x8(r1)
    b L208e4
    addi r0, r4, 0x4
    stw r0, 0x8(r1)
    b L208e4
    addi r0, r4, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r4)
    cmpwi r0, 0x43
    beq L20b3c
    b L208e4
L20b3c:
    lis r3, lbl_8032FE24@ha
    addi r4, r3, lbl_8032FE24@l
    b L20b60
L20b48:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r3)
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
L20b60:
    lwz r3, 0x8(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x7c
    bne L20b48
    addi r0, r3, 0x1
    li r3, 0x0
    stb r3, 0x0(r4)
    stw r0, 0x8(r1)
    b L208e4
    lis r3, lbl_8032FE24@ha
    addi r4, r3, lbl_8032FE24@l
    b L20ba8
L20b90:
    lwz r3, 0x8(r1)
    addi r0, r3, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r3)
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
L20ba8:
    lwz r3, 0x8(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x7c
    bne L20b90
    addi r0, r3, 0x1
    li r3, 0x0
    stb r3, 0x0(r4)
    stw r0, 0x8(r1)
    b L208e4
L20bcc:
    cmpw r29, r27
    bne L20bec
    lfs f1, lbl_8036A248(r0)
    mr r4, r28
    addi r3, r1, 0x8
    bl fn_80010428
    add r30, r30, r3
    b L208e4
L20bec:
    bl fn_80104970
    stw r3, 0x8(r1)
    b L208e4
L20bf8:
    cmpw r31, r30
    bge L208e0
    mr r31, r30
    b L208e0
L20c08:
    cmpw r31, r30
    bge L20c14
    mr r31, r30
L20c14:
    mr r3, r31
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80120C2C(...) {
    nofralloc
    lhz r0, lbl_80367A58(r0)
    lwz r3, lbl_80367240(r0)
    rlwinm r0, r0, 0, 22, 20
    sth r0, lbl_80367A58(r0)
    clrlwi r4, r0, 16
    lwz r5, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r5
    and r6, r5, r0
    rlwinm. r0, r6, 0, 23, 23
    bne L20cac
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r5, r0
    beq L20c70
    rlwinm. r0, r5, 0, 23, 23
    bne L20ca4
L20c70:
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 28, 28
    beq L20c8c
    rlwinm. r0, r6, 0, 22, 22
    bne L20cac
    li r3, 0x0
    blr
L20c8c:
    lwz r0, lbl_80367110(r0)
    clrlwi r3, r0, 30
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
L20ca4:
    ori r0, r4, 0x400
    sth r0, lbl_80367A58(r0)
L20cac:
    lhz r0, lbl_80367A58(r0)
    li r3, 0x1
    ori r0, r0, 0x200
    sth r0, lbl_80367A58(r0)
    blr
}
