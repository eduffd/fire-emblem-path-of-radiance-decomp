/* game/monster_800E5070.s whole-unit conversion (FIED-22 wave 82 lane Q310).
   4 fns fn_800E5070 (0x2C) / fn_800E509C (0x10C) / fn_800E51A8 (0x58) /
   fn_800E5200 (0x48), 472B, 118 insns, 13 .L_ labels, .text
   0x800E5070-0x800E5248 (sliced from game/monster_800C40F4.s per the .s
   header; sibling slice fn_800E5248 already lives in game/fn_800E5248.c;
   splits.txt + configure.py rename .s->.c, one TU, ranges untouched).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL
   order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals - pure-integer unit, every
   instruction transcribed verbatim as a register op, the TU emits no
   .sdata2/.sdata of its own. The 3 lis@ha/addi@l pairs over lbl_802720E0
   (.rodata, owner data_80267B60_rodata.s) keep their @ha/@l relocs verbatim
   on the unsigned char array extern (rows 2185/2198; monster_800E574C_band.c
   precedent on the same word). The 8 bl sites over 6 out-of-unit targets
   (fn_800C9400 x3, strlen x1, fn_800C9B6C, fn_800C9ABC, fn_8005F84C,
   fn_8005F894) go extern void decls (strlen unprototyped per Q251/Q253/
   Q258/Q263 precedent). The stmw r25/lmw r25 save-restore pair transcribes
   as register ops (autoproc_80058910.c precedent). Zero sda21, zero
   crclr/crset, zero mtctr/bctrl, zero lwzu/psq/addic/float, zero scheduler
   fillers (48 00 00 04 absent; rows 2334/2338 peephole wall not fired,
   default flags, no -opt level=0). Zero addic. reloc sites (row 2788/Q283
   wall check clean). Dot-suffixed pseudo-ops (clrlwi. x2) transcribe
   verbatim. All 13 .L_ labels defined in-unit -> L+last-5-hex. The row-1409
   w11-l13 PARK (fn_800E509C at the row-232 strlen-address-CSE class) is
   superseded by this whole-unit transcription.
*/
extern void fn_8005F84C(...);
extern void fn_8005F894(...);
extern void fn_800C9400(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void strlen(...);

extern unsigned char lbl_802720E0[];

asm void fn_800E5070(...) {
    nofralloc
    cmpwi r4, 0x0
    blt L5084
    lwz r0, 0xf8(r3)
    cmplw r4, r0
    blt L508C
L5084:
    li r3, 0x0
    blr
L508C:
    mulli r0, r4, 0x1c
    lwz r3, 0xfc(r3)
    add r3, r3, r0
    blr
}

asm void fn_800E509C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    li r31, 0x0
    li r27, 0x0
    b L5184
L50C4:
    lwz r0, 0xfc(r28)
    li r25, 0x0
    lwz r7, 0x0(r29)
    add r26, r0, r27
    lwz r5, 0xc(r26)
    cmplw r5, r7
    bne L50FC
    lwz r6, 0x8(r29)
    addi r3, r26, 0xc
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L50FC
    li r25, 0x1
L50FC:
    clrlwi. r0, r25, 24
    beq L517C
    lis r3, lbl_802720E0@ha
    addi r3, r3, lbl_802720E0@l
    addi r3, r3, 0x5
    bl strlen
    lis r4, lbl_802720E0@ha
    mr r7, r3
    addi r6, r4, lbl_802720E0@l
    lwz r5, 0x0(r30)
    mr r3, r30
    li r4, 0x0
    addi r6, r6, 0x5
    bl fn_800C9400
    cmpwi r3, 0x0
    beq L5174
    lwz r5, 0x0(r26)
    li r25, 0x0
    lwz r7, 0x0(r30)
    cmplw r5, r7
    bne L516C
    lwz r6, 0x8(r30)
    mr r3, r26
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L516C
    li r25, 0x1
L516C:
    clrlwi. r0, r25, 24
    beq L517C
L5174:
    mr r3, r26
    b L5194
L517C:
    addi r31, r31, 0x1
    addi r27, r27, 0x1c
L5184:
    lwz r0, 0xf8(r28)
    cmplw r31, r0
    blt L50C4
    li r3, 0x0
L5194:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E51A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r6, 0x100(r4)
    cmplwi r6, 0x0
    beq L51DC
    lwz r5, 0x18(r6)
    lwz r0, 0xcc(r4)
    cmpw r5, r0
    bne L51DC
    mr r4, r6
    bl fn_800C9B6C
    b L51F0
L51DC:
    lis r4, lbl_802720E0@ha
    addi r5, r1, 0x8
    addi r4, r4, lbl_802720E0@l
    addi r4, r4, 0x5
    bl fn_800C9ABC
L51F0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E5200(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x0
    stw r0, 0x14(r1)
    mr r0, r4
    beq L522C
    lwz r3, 0xe0(r3)
    mr r4, r5
    clrlwi r5, r0, 16
    bl fn_8005F84C
    b L5238
L522C:
    lwz r3, 0xe0(r3)
    clrlwi r4, r0, 16
    bl fn_8005F894
L5238:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}