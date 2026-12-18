/* game/gutil_80073A60.s whole-unit conversion (wave-97 lane FIED-22-Q372).
   One nofralloc register-asm function (ptmf.c row-199 recipe; rows
   2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Dance census clean
   (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias): every
   instruction is a register op, standing order 22 dissolves per the lane
   brief (Q4/Q8/Q48-Q76 chain) and no .s band is carved. The 4 li
   lbl_8036746C@sda21 sites (.sbss size:0x8, no data qualifier) spell
   la rX, lbl_8036746C over extern char lbl_8036746C (row 2185;
   gutil_8005C7C8.c same-section precedent on lbl_803672EC); the 5 lwz
   lbl_80367468@sda21(r0) reads (.sbss 0x4 data:4byte) strip @sda21 and
   spell named-external plain (r0) over extern int lbl_80367468
   (fn_800BD704.c precedent). The 5 lis@ha/addi@l pairs over lbl_802EF4C8
   (.bss 0x18 data:4byte), lbl_80330708 (.bss 0x578) and lbl_803200AC
   (.bss 0x640 data:4byte) keep their relocs verbatim on extern unsigned
   char arrays (rows 2185/2198; Q355 gutil_80078F88.c sibling precedent on
   lbl_802EF4C8). The 11 bl sites over 9 targets read extern void decls.
   The cmpwi-4 inverted branch with its dead bne chain at L3AB0 transcribes
   verbatim (lane w28b row-1538 park wall dissolved by verbatim asm-to-C;
   dead branches assemble inside asm bodies). All 8 .L_ labels are in-unit
   and spell L+last-5-hex (L3AB0, L3ABC, L3AF4, L3AF8, L3B04, L3B28,
   L3B54, L3B60), collision-free. Label census scanned every operand
   identifier (Q5 lesson): vocabulary is only fn_/lbl_/.L_, no __files-form
   or jumptable externs. Zero stmw/lmw, zero mtctr/bctrl, zero crset/crclr,
   zero lwzu/psq, zero addic. reloc sites (row 2788/Q283 wall clean), zero
   scheduler fillers - the row-2334/2338 mwcc -O4 peephole filler-drop risk
   is absent, default flags, no extra_cflags. The TU emits no .sdata2/.sdata
   of its own, shifts no pool, needs no home grant. splits.txt + configure.py
   rename .s->.c, ranges untouched. */

extern void fn_8001CB64(...);
extern void fn_8001D580(...);
extern void fn_80037BD0(...);
extern void fn_80037E00(...);
extern void fn_800947E0(...);
extern void fn_80094ABC(...);
extern void fn_800951D0(...);
extern void fn_800C35C4(...);
extern void fn_8014D8DC(...);

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern int lbl_80367468;
extern char lbl_8036746C;

asm void fn_80073A60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    lbz r31, 0xa(r3)
    extsb r31, r31
    cmpwi r31, 0x4
    bne L3AB0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L3B60
    lis r3, lbl_803200AC@ha
    la r4, lbl_8036746C
    addi r3, r3, lbl_803200AC@l
    bl fn_800C35C4
    b L3B60
    L3AB0:
    bne L3ABC
    la r31, lbl_8036746C
    b L3B04
    L3ABC:
    la r3, lbl_8036746C
    bl fn_8001CB64
    lwz r4, 0x4(r3)
    li r0, 0x5
    lwz r6, 0x0(r3)
    li r5, 0x0
    and r4, r4, r0
    lwz r3, lbl_80367468(r0)
    and r0, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L3AF4
    b L3AF8
    L3AF4:
    li r5, 0x4
    L3AF8:
    add r4, r5, r31
    bl fn_80037BD0
    mr r31, r3
    L3B04:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L3B28
    lis r3, lbl_803200AC@ha
    mr r4, r31
    addi r3, r3, lbl_803200AC@l
    bl fn_800C35C4
    L3B28:
    mr r3, r31
    bl fn_8001D580
    lwz r3, lbl_80367468(r0)
    bl fn_800947E0
    lwz r3, lbl_80367468(r0)
    bl fn_80037E00
    extsb. r0, r3
    bge L3B54
    lwz r3, lbl_80367468(r0)
    li r4, -0x1
    bl fn_800951D0
    L3B54:
    lwz r3, lbl_80367468(r0)
    la r4, lbl_8036746C
    bl fn_80094ABC
    L3B60:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}