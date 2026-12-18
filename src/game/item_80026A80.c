/* game/item_80026A80.s whole-unit conversion (FIED-22 wave-73 lane Q274,
   COORDINATION row FIED-22-Q274; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars). Sliced from game/item_800269C0.s; carve history rows
   1908-1911 (waves 1/2/3 carved 8+1+2 fns out to byte-exact C; the wall
   attempts fn_800280C8/fn_80027F98 are outside this claim) - whole-unit
   transcription dissolves those walls. 2 fns / 151 instructions / 15 local
   labels, .text 0x80026BD0-0x80026E2C (604B). Every fn is a nofralloc
   register-asm function transcribed verbatim from the DOL slice in written
   DOL order, prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved for
   this pool per LANE-SPECIFIC CONTEXT, and not engaged anyway): 0 xoris
   0x8000, 0 lis 0x4330, 0 fsubs, 0 lfd/stfd, 0 fctiwz/psq, no jumptables, no
   48 00 00 04 scheduler fillers (row-2338 wall not hit, extra_cflags not
   needed). Zero @sda21 reads: this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant (Q55/Q56 correction class). The 7
   lis@ha/addi@l pairs (lbl_80330EAC .bss size 0xCC4 x4; lbl_80268E40 .rodata
   size 0xCE x3) keep relocs verbatim on unsigned char[] externs (rows
   2185/2198; monster_801EEDB4.c lbl_80330EAC precedent). The lone crclr
   cr1eq site (snprintf setup) spells crxor 6, 6, 6 (row 2186;
   btlanm_80036248.c precedent). No mtctr/bctrl sites (row 2236 not engaged);
   the 13 bl sites over 13 distinct externs (12 fn_ plus unprototyped
   snprintf per Q258/Q263 printf-family precedent) go extern void decls. The
   stmw/lmw prologue/epilogue pair transcribes per autoproc precedent. All 15
   local .L_ labels are defined in-unit and spell L + last-5-hex lowercase;
   label census scanned all symbol forms (only fn_/lbl_/.L_ present, no
   __files-form externs; Q5 lesson).
*/

extern void fn_8000D864(...);
extern void fn_8000D910(...);
extern void fn_8001C5F8(...);
extern void fn_8001C690(...);
extern void fn_8001D070(...);
extern void fn_8001D2C8(...);
extern void fn_80037BD0(...);
extern void fn_8007386C(...);
extern void fn_80105BC0(...);
extern void fn_801A4624(...);
extern void fn_801A46BC(...);
extern void fn_801B79A0(...);
extern void snprintf(...);

extern unsigned char lbl_80268E40[];
extern unsigned char lbl_80330EAC[];

asm void fn_80026BD0(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0xa4(r1)
    addi r4, r4, lbl_80330EAC@l
    addi r5, r4, 0x2e0
    stmw r27, 0x8c(r1)
    mr r30, r3
    li r31, 0x0
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L26c08
    mr r31, r4
L26c08:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    andi. r0, r0, 0x5
    bne L26c30
    lwz r3, 0x190(r5)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L26c30
    mr r31, r5
L26c30:
    cmplwi r31, 0x0
    beq L26c50
    lbz r0, 0x1a8(r31)
    extsb. r0, r0
    beq L26c50
    lbz r0, 0x2c7(r31)
    cmplwi r0, 0x0
    bne L26c58
L26c50:
    li r3, 0x0
    b L26d10
L26c58:
    addic. r28, r31, 0x28c
    beq L26c6c
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    bne L26c74
L26c6c:
    li r3, 0x0
    b L26d10
L26c74:
    beq L26c80
    lbz r27, 0x15(r3)
    b L26c84
L26c80:
    li r27, 0x0
L26c84:
    mr r3, r28
    bl fn_8001D2C8
    mr r29, r3
    mr r3, r28
    li r4, 0x1
    bl fn_8001D070
    lis r4, lbl_80268E40@ha
    mr r6, r3
    addi r5, r4, lbl_80268E40@l
    mr r7, r29
    clrlwi r4, r27, 24
    addi r3, r1, 0x8
    addi r8, r4, 0x60
    addi r5, r5, 0x1ea
    li r4, 0x80
    crxor 6, 6, 6
    bl snprintf
    addi r4, r1, 0x8
    li r3, 0x0
    bl fn_8000D864
    addi r3, r31, 0x1bc
    li r4, 0x1
    bl fn_80105BC0
    lis r4, lbl_80268E40@ha
    addi r5, r4, lbl_80268E40@l
    mr r4, r3
    addi r3, r5, 0x1f5
    bl fn_8000D910
    lis r4, lbl_80268E40@ha
    mr r5, r30
    addi r4, r4, lbl_80268E40@l
    li r6, 0x0
    addi r4, r4, 0x200
    bl fn_801B79A0
    li r3, 0x1
L26d10:
    lmw r27, 0x8c(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80026D24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_80330EAC@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 23, 23
    beq L26d60
    li r3, 0x0
    b L26e0c
L26d60:
    bl fn_801A4624
    mr. r30, r3
    bne L26d74
    li r3, 0x0
    b L26e0c
L26d74:
    lwz r3, 0x190(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L26d8c
    li r3, 0x0
    b L26e0c
L26d8c:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A46BC
    li r28, 0x0
    mr r29, r3
L26da0:
    mr r3, r29
    mr r4, r28
    bl fn_80037BD0
    cmplwi r3, 0x0
    beq L26dfc
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L26dfc
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 25
    beq L26dfc
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8001C690
    lwz r3, 0x280(r30)
    mr r5, r31
    addi r4, r1, 0x8
    bl fn_8007386C
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    li r3, 0x1
    b L26e0c
L26dfc:
    addi r28, r28, 0x1
    cmpwi r28, 0x8
    blt L26da0
    li r3, 0x0
L26e0c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}