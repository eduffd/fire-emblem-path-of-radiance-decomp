/* game/render_8000A420.s whole-unit conversion (FIED-22 wave-43 lane Q157,
   COORDINATION row FIED-22-Q157; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars; render_8000ACE0.c same-window precedent).
   10 fns, 558 instructions, 66 labels, .text 0x8000A420-0x8000ACD8 2,232B
   (sliced from game/render_80007370.s; rows 1639/2003 neighbor carve
   history - the fn_8000A454 recursive menu-layout walker was decoded there
   and is transcribed here verbatim as register ops, not re-decoded).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction.
   Dance-free census: 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals, 0 fsubs/fadds/fmuls/fdivs/fctiwz, 0 psq, 0 stfs, 0 crset/
   crclr, 0 mtspr, 0 bctrl/blctrl - standing order 22 does not fire. The
   only float sites are 3 lfs + 1 fmr in fn_8000A860. The 12 lis-immediate
   + subi pairs (0xffc1 x3, 0xa0a1 x6, 0x4041 x3) materialize the
   0xFFC0C0FF/0xA0A0A0FF/0x4040FFFF menu colors into stack slots (row 1639
   decode) and transcribe verbatim - they are not dance markers. The 4
   sda21 sites (3 lfs over lbl_80368BCC/BD0/BD4 data:float + 1 lwz over
   lbl_80368BC8 data:4byte, all .sdata2 owned by data_80368B68.c) spell
   named-external width-typed scalars (Q153 extern-int / 8007B1C4_band
   extern-float precedent) - the TU emits no .sdata/.sdata2/.data of its
   own, shifts no pool, needs no home grant.
   The 3 mtctr r0 (li 0x80) sites feed bdnz counted loops walking the
   lbl_802A66D8 table (0x7000B, 0x70/entry) in fn_8000A950/AA60/AB90 and
   transcribe free (row 2188 precedent). The 3 lwzu sites keep plain 0x70
   displacements verbatim (render_8000ACE0.c shape). The 9 @ha/@l lis/
   addi pairs - lbl_802A66D8 x3, lbl_80267CB0 x3, lbl_802ADADC x1,
   lbl_802838C8 x1, lbl_802ADAFC x1 - keep their relocs verbatim on array
   externs (row 2185; render_8000ACE0.c / render_8000C068.c /
   80097970_band.c convention on the same words). The 16 bl sites: 7 over
   fn_8014BB58, 5 over the in-unit recursion fn_8000A454, 1 each over
   fn_8000A258/fn_8000A248/fn_80009D74/fn_8000C60C - all extern-declared
   unprototyped (the in-unit one ahead of its same-TU definition,
   render_8000ACE0.c convention). Zero filler branches (48 00 00 04), zero
   b-to-next, zero b-to-self: the row 2334/2338 -O4 peephole class cannot
   engage, so default flags (no extra_cflags). All 66 .L_ labels are
   in-unit and spell L0Axxx (last-5-hex, case-kept; autoproc_80056B0C.c /
   render_8000ACE0.c convention; checked collision-free against the label
   vocabulary of every landed .c). Label census scanned every operand
   identifier (Q5 lesson): vocabulary is only fn_/lbl_/.L_ names, no
   __files-form externs. */

extern unsigned char lbl_80267CB0[];
extern unsigned char lbl_802838C8[];
extern unsigned char lbl_802A66D8[];
extern unsigned char lbl_802ADADC[];
extern unsigned char lbl_802ADAFC[];
extern int lbl_80368BC8;
extern float lbl_80368BCC;
extern float lbl_80368BD0;
extern float lbl_80368BD4;

extern void fn_80009D74(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000A454(...);
extern void fn_8000C60C(...);
extern void fn_8014BB58(...);
asm void fn_8000A420(...) {
    nofralloc
    lbz r4, 0x2d(r3)
    subi r0, r4, 0x1
    stb r0, 0x2d(r3)
    blr
}

asm void fn_8000A430(...) {
    nofralloc
    lbz r4, 0x2d(r3)
    addi r0, r4, 0x1
    stb r0, 0x2d(r3)
    blr
}

asm void fn_8000A440(...) {
    nofralloc
    lis r5, lbl_802ADAFC@ha
    slwi r0, r3, 2
    addi r3, r5, lbl_802ADAFC@l
    stwx r4, r3, r0
    blr
}

asm void fn_8000A454(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r5
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    mr r28, r3
    lwz r31, 0x24(r3)
    cmplwi r31, 0x0
    beq L0A5CC
    lwz r3, 0x24(r31)
    cmplwi r3, 0x0
    beq L0A498
    bl fn_8000A454
    L0A498:
    lwz r3, 0x0(r29)
    li r0, -0x1
    stw r0, 0x14(r1)
    addi r0, r3, 0x1
    stw r0, 0x0(r29)
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L0A4C4
    lis r3, 0xffc1
    subi r0, r3, 0x3f01
    stw r0, 0x14(r1)
    L0A4C4:
    lbz r0, 0x2d(r31)
    cmplwi r0, 0x0
    beq L0A4DC
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x14(r1)
    L0A4DC:
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L0A504
    lwz r3, 0x18(r31)
    lbz r0, 0x2d(r3)
    cmplwi r0, 0x0
    beq L0A504
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x14(r1)
    L0A504:
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    beq L0A51C
    lis r3, 0x4041
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L0A51C:
    lwz r0, 0x14(r1)
    addi r5, r1, 0x18
    stw r0, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    lwz r6, 0x14(r31)
    slwi r3, r3, 3
    slwi r4, r0, 3
    bl fn_8014BB58
    lwz r0, 0xc(r31)
    cmplwi r0, 0x0
    beq L0A59C
    lwz r5, 0x14(r31)
    mr r4, r5
    L0A554:
    lbz r0, 0x0(r4)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L0A554
    lwz r0, 0x14(r1)
    lis r3, lbl_80267CB0@ha
    addi r3, r3, lbl_80267CB0@l
    subf r4, r5, r4
    stw r0, 0x1c(r1)
    addi r5, r1, 0x1c
    addi r6, r3, 0x76
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    add r3, r4, r3
    addi r3, r3, 0x1
    slwi r4, r0, 3
    slwi r3, r3, 3
    bl fn_8014BB58
    L0A59C:
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lwz r3, 0x1c(r31)
    cmplwi r3, 0x0
    beq L0A5C0
    mr r4, r29
    mr r5, r30
    bl fn_8000A454
    L0A5C0:
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L0A5CC:
    lwz r3, 0x0(r29)
    li r0, -0x1
    stw r0, 0x28(r1)
    addi r0, r3, 0x1
    stw r0, 0x0(r29)
    lbz r0, 0x2c(r28)
    rlwinm. r0, r0, 0, 30, 30
    beq L0A5F8
    lis r3, 0xffc1
    subi r0, r3, 0x3f01
    stw r0, 0x28(r1)
    L0A5F8:
    lbz r0, 0x2d(r28)
    cmplwi r0, 0x0
    beq L0A610
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x28(r1)
    L0A610:
    lbz r0, 0x2c(r28)
    rlwinm. r0, r0, 0, 29, 29
    beq L0A638
    lwz r3, 0x18(r28)
    lbz r0, 0x2d(r3)
    cmplwi r0, 0x0
    beq L0A638
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x28(r1)
    L0A638:
    lbz r0, 0x2e(r28)
    cmplwi r0, 0x0
    beq L0A650
    lis r3, 0x4041
    subi r0, r3, 0x1
    stw r0, 0x28(r1)
    L0A650:
    lwz r0, 0x28(r1)
    addi r5, r1, 0x24
    stw r0, 0x24(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    lwz r6, 0x14(r28)
    slwi r3, r3, 3
    slwi r4, r0, 3
    bl fn_8014BB58
    lwz r0, 0xc(r28)
    cmplwi r0, 0x0
    beq L0A6D0
    lwz r4, 0x14(r28)
    mr r5, r4
    L0A688:
    lbz r0, 0x0(r5)
    addi r5, r5, 0x1
    extsb. r0, r0
    bne L0A688
    lwz r0, 0x28(r1)
    lis r3, lbl_80267CB0@ha
    addi r3, r3, lbl_80267CB0@l
    subf r4, r4, r5
    stw r0, 0x20(r1)
    addi r5, r1, 0x20
    addi r6, r3, 0x76
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    add r3, r4, r3
    addi r3, r3, 0x1
    slwi r4, r0, 3
    slwi r3, r3, 3
    bl fn_8014BB58
    L0A6D0:
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lwz r31, 0x1c(r28)
    cmplwi r31, 0x0
    beq L0A834
    lwz r3, 0x24(r31)
    cmplwi r3, 0x0
    beq L0A700
    mr r4, r29
    mr r5, r30
    bl fn_8000A454
    L0A700:
    lwz r3, 0x0(r29)
    li r0, -0x1
    stw r0, 0x8(r1)
    addi r0, r3, 0x1
    stw r0, 0x0(r29)
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L0A72C
    lis r3, 0xffc1
    subi r0, r3, 0x3f01
    stw r0, 0x8(r1)
    L0A72C:
    lbz r0, 0x2d(r31)
    cmplwi r0, 0x0
    beq L0A744
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x8(r1)
    L0A744:
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L0A76C
    lwz r3, 0x18(r31)
    lbz r0, 0x2d(r3)
    cmplwi r0, 0x0
    beq L0A76C
    lis r3, 0xa0a1
    subi r0, r3, 0x5f01
    stw r0, 0x8(r1)
    L0A76C:
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    beq L0A784
    lis r3, 0x4041
    subi r0, r3, 0x1
    stw r0, 0x8(r1)
    L0A784:
    lwz r0, 0x8(r1)
    addi r5, r1, 0xc
    stw r0, 0xc(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    lwz r6, 0x14(r31)
    slwi r3, r3, 3
    slwi r4, r0, 3
    bl fn_8014BB58
    lwz r0, 0xc(r31)
    cmplwi r0, 0x0
    beq L0A804
    lwz r5, 0x14(r31)
    mr r4, r5
    L0A7BC:
    lbz r0, 0x0(r4)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L0A7BC
    lwz r0, 0x8(r1)
    lis r3, lbl_80267CB0@ha
    addi r3, r3, lbl_80267CB0@l
    subf r4, r5, r4
    stw r0, 0x10(r1)
    addi r5, r1, 0x10
    addi r6, r3, 0x76
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    add r3, r4, r3
    addi r3, r3, 0x1
    slwi r4, r0, 3
    slwi r3, r3, 3
    bl fn_8014BB58
    L0A804:
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lwz r3, 0x1c(r31)
    cmplwi r3, 0x0
    beq L0A828
    mr r4, r29
    mr r5, r30
    bl fn_8000A454
    L0A828:
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L0A834:
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8000A860(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x34(r1)
    li r0, 0x0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r3, 0x10(r1)
    stw r0, 0xc(r1)
    bl fn_8000A258
    lfs f1, lbl_80368BCC(r0)
    lfs f3, lbl_80368BD0(r0)
    fmr f2, f1
    lfs f4, lbl_80368BD4(r0)
    bl fn_80009D74
    bl fn_8000A248
    lis r4, lbl_802ADADC@ha
    lis r3, lbl_802838C8@ha
    addi r31, r4, lbl_802ADADC@l
    li r29, 0x0
    addi r30, r3, lbl_802838C8@l
    L0A8B8:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L0A900
    lwz r4, lbl_80368BC8(r0)
    addi r5, r1, 0x8
    lwz r0, 0xc(r1)
    li r3, 0x0
    stw r4, 0x8(r1)
    lwz r6, 0x0(r30)
    slwi r4, r0, 3
    bl fn_8014BB58
    lwz r6, 0xc(r1)
    addi r4, r1, 0x10
    lwz r3, 0x0(r31)
    addi r5, r1, 0xc
    addi r0, r6, 0x1
    stw r0, 0xc(r1)
    bl fn_8000A454
    L0A900:
    addi r29, r29, 0x1
    addi r30, r30, 0x4
    cmpwi r29, 0x8
    addi r31, r31, 0x4
    blt L0A8B8
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8000A930(...) {
    nofralloc
    lbz r0, 0x2c(r3)
    ori r0, r0, 0x10
    stb r0, 0x2c(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000A950(...) {
    nofralloc
    lwz r5, 0x4(r3)
    lis r4, lbl_802A66D8@ha
    li r0, 0x80
    lwz r7, 0x4(r5)
    addi r6, r4, lbl_802A66D8@l
    li r5, 0x0
    mtctr r0
    L0A96C:
    lwz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq L0A9CC
    lwz r8, 0x14(r6)
    mr r9, r7
    b L0A9A4
    L0A984:
    extsb r4, r4
    extsb r0, r10
    cmpw r4, r0
    beq L0A99C
    subf r0, r11, r12
    b L0A9C0
    L0A99C:
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L0A9A4:
    lbz r4, 0x0(r8)
    lbz r10, 0x0(r9)
    extsb r12, r4
    extsb r11, r10
    or. r0, r12, r11
    bne L0A984
    li r0, 0x0
    L0A9C0:
    cmplwi r0, 0x0
    bne L0A9CC
    b L0AA3C
    L0A9CC:
    lwzu r0, 0x70(r6)
    cmplwi r0, 0x0
    beq L0AA2C
    mr r9, r7
    lwz r8, 0x14(r6)
    b L0AA04
    L0A9E4:
    extsb r4, r4
    extsb r0, r10
    cmpw r4, r0
    beq L0A9FC
    subf r0, r11, r12
    b L0AA20
    L0A9FC:
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L0AA04:
    lbz r4, 0x0(r8)
    lbz r10, 0x0(r9)
    extsb r12, r4
    extsb r11, r10
    or. r0, r12, r11
    bne L0A9E4
    li r0, 0x0
    L0AA20:
    cmplwi r0, 0x0
    bne L0AA2C
    b L0AA3C
    L0AA2C:
    addi r5, r5, 0x1
    addi r6, r6, 0x70
    bdnz L0A96C
    li r6, 0x0
    L0AA3C:
    cmplwi r6, 0x0
    beq L0AA4C
    li r0, 0x0
    stw r0, 0x10(r6)
    L0AA4C:
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000AA60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x80
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_802A66D8@ha
    lwz r4, 0x4(r31)
    addi r3, r3, lbl_802A66D8@l
    lwz r6, 0x4(r4)
    mtctr r0
    L0AA90:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L0AAF0
    lwz r7, 0x14(r3)
    mr r8, r6
    b L0AAC8
    L0AAA8:
    extsb r4, r4
    extsb r0, r9
    cmpw r4, r0
    beq L0AAC0
    subf r0, r10, r11
    b L0AAE4
    L0AAC0:
    addi r7, r7, 0x1
    addi r8, r8, 0x1
    L0AAC8:
    lbz r4, 0x0(r7)
    lbz r9, 0x0(r8)
    extsb r11, r4
    extsb r10, r9
    or. r0, r11, r10
    bne L0AAA8
    li r0, 0x0
    L0AAE4:
    cmplwi r0, 0x0
    bne L0AAF0
    b L0AB60
    L0AAF0:
    lwzu r0, 0x70(r3)
    cmplwi r0, 0x0
    beq L0AB50
    mr r8, r6
    lwz r7, 0x14(r3)
    b L0AB28
    L0AB08:
    extsb r4, r4
    extsb r0, r9
    cmpw r4, r0
    beq L0AB20
    subf r0, r10, r11
    b L0AB44
    L0AB20:
    addi r7, r7, 0x1
    addi r8, r8, 0x1
    L0AB28:
    lbz r4, 0x0(r7)
    lbz r9, 0x0(r8)
    extsb r11, r4
    extsb r10, r9
    or. r0, r11, r10
    bne L0AB08
    li r0, 0x0
    L0AB44:
    cmplwi r0, 0x0
    bne L0AB50
    b L0AB60
    L0AB50:
    addi r5, r5, 0x1
    addi r3, r3, 0x70
    bdnz L0AA90
    li r3, 0x0
    L0AB60:
    cmplwi r3, 0x0
    beq L0AB6C
    bl fn_8000C60C
    L0AB6C:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000AB90(...) {
    nofralloc
    lwz r5, 0x4(r3)
    lis r4, lbl_802A66D8@ha
    li r0, 0x80
    lwz r7, 0x4(r5)
    addi r6, r4, lbl_802A66D8@l
    li r5, 0x0
    mtctr r0
    L0ABAC:
    lwz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq L0AC0C
    lwz r8, 0x14(r6)
    mr r9, r7
    b L0ABE4
    L0ABC4:
    extsb r4, r4
    extsb r0, r10
    cmpw r4, r0
    beq L0ABDC
    subf r0, r11, r12
    b L0AC00
    L0ABDC:
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L0ABE4:
    lbz r4, 0x0(r8)
    lbz r10, 0x0(r9)
    extsb r12, r4
    extsb r11, r10
    or. r0, r12, r11
    bne L0ABC4
    li r0, 0x0
    L0AC00:
    cmplwi r0, 0x0
    bne L0AC0C
    b L0AC7C
    L0AC0C:
    lwzu r0, 0x70(r6)
    cmplwi r0, 0x0
    beq L0AC6C
    mr r9, r7
    lwz r8, 0x14(r6)
    b L0AC44
    L0AC24:
    extsb r4, r4
    extsb r0, r10
    cmpw r4, r0
    beq L0AC3C
    subf r0, r11, r12
    b L0AC60
    L0AC3C:
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L0AC44:
    lbz r4, 0x0(r8)
    lbz r10, 0x0(r9)
    extsb r12, r4
    extsb r11, r10
    or. r0, r12, r11
    bne L0AC24
    li r0, 0x0
    L0AC60:
    cmplwi r0, 0x0
    bne L0AC6C
    b L0AC7C
    L0AC6C:
    addi r5, r5, 0x1
    addi r6, r6, 0x70
    bdnz L0ABAC
    li r6, 0x0
    L0AC7C:
    cmplwi r6, 0x0
    beq L0AC8C
    li r3, 0x0
    blr
    L0AC8C:
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000ACA0(...) {
    nofralloc
    lbz r4, 0x2c(r3)
    rlwinm. r0, r4, 0, 30, 30
    beq L0ACC4
    rlwinm r0, r4, 0, 31, 29
    stb r0, 0x2c(r3)
    lwz r5, 0x18(r3)
    lbz r4, 0x2d(r5)
    subi r0, r4, 0x1
    stb r0, 0x2d(r5)
    L0ACC4:
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}
