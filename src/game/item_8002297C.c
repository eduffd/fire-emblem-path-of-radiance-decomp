/* game/item_8002297C.s whole-unit conversion (FIED-22 wave-48 lane Q175,
   COORDINATION row FIED-22-Q175; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2236/2334/2338 exemplars; btlanm_80047B00 jumptable/sda21-char
   precedent on the same lbl_80367289/lbl_80330708 words).
   2 fns, 397 instructions, 28 labels, .text 0x8002297C-0x80022FB0 (1,588B).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean: 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfs/lfd/stfs/stfd/psq. The
   1 bctr dispatch (jumptable_80284514, tree-owned payload in
   game/data_802832E0_head2.s) and the 2 mtctr-driven counted bdnz loops
   transcribe free (row 2236 precedent). The 1 sda21 read (lbl_80367289,
   data:byte .sbss) spells named-external char with @sda21 dropped and (r0)
   kept (row 2176 rule), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The 5 lis@ha/addi@l pairs
   (lbl_802B14E4 x3, lbl_80330708 x1, jumptable_80284514 x1) keep their
   relocs verbatim on unsigned char[] externs (rows 2185/2198). All 28
   local .L_ labels are defined and targeted in-unit, spelling L +
   last-5-hex (229C4..22F9C, collision-free). Zero 48 00 00 04 scheduler
   fillers, so default flags (rows 2334/2338). The 23 bl sites over 7
   distinct targets read extern void decls (including in-unit fn_80022DAC
   declared extern and defined later in this TU, monster_800EB884
   precedent). Label census scanned every operand identifier (Q5 lesson):
   vocabulary is only fn_/lbl_/jumptable_/.L_, no __files-form externs.
*/

extern void fn_800062B0(...);
extern void fn_800152F8(...);
extern void fn_8001F140(...);
extern void fn_80022DAC(...);
extern void fn_80022FB0(...);
extern void fn_8003A1C4(...);
extern void fn_8010FAA8(...);

extern unsigned char jumptable_80284514[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_80330708[];
extern char lbl_80367289;

asm void fn_8002297C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r5, 0x1
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    lbz r4, lbl_80367289(r0)
    subi r0, r4, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r5, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L229C4
    li r5, 0x0
    L229C4:
    clrlwi r5, r5, 24
    mr r3, r29
    neg r0, r5
    li r4, 0x0
    or r0, r0, r5
    li r5, 0x0
    srwi r30, r0, 31
    bl fn_80022DAC
    cntlzw r0, r30
    mr r3, r29
    li r4, 0x2
    extrwi r5, r0, 8, 19
    bl fn_80022DAC
    mr r3, r29
    li r4, 0x3
    li r5, 0x0
    bl fn_80022DAC
    addi r0, r1, 0x20
    li r3, 0x1
    stw r0, 0x8(r1)
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl fn_800152F8
    li r30, 0x9f
    L22A38:
    clrlwi. r3, r30, 24
    beq L22A58
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b L22A5C
    L22A58:
    li r31, 0x0
    L22A5C:
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    beq L22B54
    lwz r4, 0x190(r31)
    addi r3, r1, 0x20
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L22B54
    lis r3, 0x100
    lwz r4, 0x1a0(r31)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne L22B54
    lbz r0, 0x19f(r31)
    mr r3, r31
    lbz r4, 0x19e(r31)
    extsb r0, r0
    lbz r5, 0x198(r31)
    extsb r4, r4
    slwi r0, r0, 6
    add r4, r4, r0
    addi r0, r4, 0xd
    stbx r5, r29, r0
    bl fn_8003A1C4
    lbz r9, 0x19f(r31)
    mr r8, r29
    lbz r10, 0x19e(r31)
    extsb r11, r3
    extsb r9, r9
    li r5, 0x0
    extsb r10, r10
    b L22B44
    L22AE0:
    subf r12, r9, r3
    mr r6, r8
    li r4, 0x0
    li r3, 0x1
    neg r7, r12
    b L22B2C
    L22AF8:
    cmpwi r12, 0x0
    mr r0, r12
    bge L22B08
    mr r0, r7
    L22B08:
    subf. r31, r10, r31
    bge L22B14
    neg r31, r31
    L22B14:
    add r0, r31, r0
    cmpw r0, r11
    bgt L22B24
    stb r3, 0x200d(r6)
    L22B24:
    addi r6, r6, 0x1
    addi r4, r4, 0x1
    L22B2C:
    lwz r0, 0x0(r29)
    extsb r31, r4
    cmpw r31, r0
    blt L22AF8
    addi r8, r8, 0x40
    addi r5, r5, 0x1
    L22B44:
    lwz r0, 0x4(r29)
    extsb r3, r5
    cmpw r3, r0
    blt L22AE0
    L22B54:
    subi r30, r30, 0x1
    cmpwi r30, 0x1
    bge L22A38
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x11(r3)
    cmplwi r0, 0x1
    beq L22C90
    addi r0, r1, 0x18
    li r3, 0x0
    stw r0, 0x8(r1)
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl fn_800152F8
    li r0, 0x9f
    li r4, 0x9f
    mtctr r0
    L22BAC:
    clrlwi. r3, r4, 24
    beq L22BCC
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r5
    b L22BD0
    L22BCC:
    li r3, 0x0
    L22BD0:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L22C84
    lwz r6, 0x190(r3)
    addi r5, r1, 0x18
    lbz r0, 0x8(r6)
    lbzx r0, r5, r0
    cmplwi r0, 0x0
    beq L22C84
    lis r5, 0x100
    lwz r6, 0x1a0(r3)
    addi r0, r5, 0x9c
    and. r0, r6, r0
    bne L22C84
    lbz r0, 0x19f(r3)
    lbz r5, 0x19e(r3)
    extsb r0, r0
    extsb r5, r5
    slwi r0, r0, 6
    add r6, r5, r0
    addi r0, r6, 0x200d
    lbzx r0, r29, r0
    cmplwi r0, 0x0
    beq L22C60
    lbz r5, 0x198(r3)
    addi r0, r6, 0xd
    stbx r5, r29, r0
    lwz r5, 0x1a0(r3)
    rlwinm. r0, r5, 0, 25, 25
    beq L22C84
    rlwinm r0, r5, 0, 26, 24
    stw r0, 0x1a0(r3)
    lwz r0, 0x1a0(r3)
    ori r0, r0, 0x200
    stw r0, 0x1a0(r3)
    b L22C84
    L22C60:
    addi r5, r6, 0x300d
    lbzx r0, r29, r5
    ori r0, r0, 0x1
    stbx r0, r29, r5
    lwz r5, 0x1a0(r3)
    rlwinm. r0, r5, 0, 25, 25
    bne L22C84
    ori r0, r5, 0x240
    stw r0, 0x1a0(r3)
    L22C84:
    subi r4, r4, 0x1
    bdnz L22BAC
    b L22D84
    L22C90:
    addi r0, r1, 0x10
    li r3, 0x0
    stw r0, 0x8(r1)
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl fn_800152F8
    li r0, 0x9f
    li r3, 0x9f
    mtctr r0
    L22CC8:
    clrlwi. r4, r3, 24
    beq L22CE8
    subi r0, r4, 0x1
    lis r4, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r4, lbl_802B14E4@l
    add r6, r0, r5
    b L22CEC
    L22CE8:
    li r6, 0x0
    L22CEC:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq L22D7C
    lwz r5, 0x190(r6)
    addi r4, r1, 0x10
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L22D7C
    lwz r5, 0x1a0(r6)
    rlwinm. r0, r5, 0, 29, 29
    bne L22D7C
    lbz r0, 0x19f(r6)
    lbz r4, 0x19e(r6)
    extsb r0, r0
    extsb r4, r4
    slwi r0, r0, 6
    add r4, r4, r0
    addi r0, r4, 0x200d
    lbzx r0, r29, r0
    cmplwi r0, 0x0
    beq L22D50
    rlwinm r0, r5, 0, 26, 24
    stw r0, 0x1a0(r6)
    b L22D58
    L22D50:
    ori r0, r5, 0x40
    stw r0, 0x1a0(r6)
    L22D58:
    lbz r0, 0x19f(r6)
    lbz r4, 0x19e(r6)
    extsb r0, r0
    lbz r5, 0x198(r6)
    extsb r4, r4
    slwi r0, r0, 6
    add r4, r4, r0
    addi r0, r4, 0xd
    stbx r5, r29, r0
    L22D7C:
    subi r3, r3, 0x1
    bdnz L22CC8
    L22D84:
    bl fn_8010FAA8
    mr r3, r29
    bl fn_8001F140
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80022DAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0xb
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bgt L22F9C
    lis r3, jumptable_80284514@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_80284514@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    clrlslwi r3, r5, 24, 8
    clrlslwi r0, r5, 24, 16
    add r0, r0, r3
    clrlwi r4, r5, 24
    slwi r6, r5, 24
    addi r3, r31, 0xd
    add r4, r0, r4
    li r5, 0x1000
    add r4, r6, r4
    bl fn_800062B0
    b L22F9C
    clrlslwi r3, r5, 24, 8
    clrlslwi r0, r5, 24, 16
    add r0, r0, r3
    clrlwi r4, r5, 24
    slwi r6, r5, 24
    addi r3, r31, 0x100d
    add r4, r0, r4
    li r5, 0x1000
    add r4, r6, r4
    bl fn_800062B0
    b L22F9C
    clrlslwi r3, r5, 24, 8
    clrlslwi r0, r5, 24, 16
    add r0, r0, r3
    clrlwi r4, r5, 24
    slwi r6, r5, 24
    addi r3, r31, 0x200d
    add r4, r0, r4
    li r5, 0x1000
    add r4, r6, r4
    bl fn_800062B0
    b L22F9C
    clrlslwi r3, r5, 24, 8
    clrlslwi r0, r5, 24, 16
    add r0, r0, r3
    clrlwi r4, r5, 24
    slwi r6, r5, 24
    addi r3, r31, 0x300d
    add r4, r0, r4
    li r5, 0x1000
    add r4, r6, r4
    bl fn_800062B0
    b L22F9C
    clrlwi r4, r5, 16
    slwi r0, r5, 16
    add r4, r4, r0
    addi r3, r31, 0x608e
    li r5, 0x2080
    bl fn_800062B0
    b L22F9C
    addis r3, r31, 0x1
    clrlwi r4, r5, 16
    slwi r0, r5, 16
    li r5, 0x2080
    add r4, r4, r0
    subi r3, r3, 0x7ef2
    bl fn_800062B0
    b L22F9C
    addis r4, r31, 0x1
    addi r0, r31, 0x610e
    lwz r3, 0x4190(r4)
    cmplw r3, r0
    bne L22EFC
    mr r3, r5
    bl fn_80022FB0
    mr r4, r3
    addi r3, r31, 0x608e
    li r5, 0x2080
    bl fn_800062B0
    b L22F9C
    L22EFC:
    subi r0, r4, 0x7e72
    cmplw r3, r0
    bne L22F28
    mr r3, r5
    bl fn_80022FB0
    mr r4, r3
    addis r3, r31, 0x1
    li r5, 0x2080
    subi r3, r3, 0x7ef2
    bl fn_800062B0
    b L22F9C
    L22F28:
    clrlwi r4, r5, 16
    slwi r0, r5, 16
    add r4, r4, r0
    li r5, 0x2000
    bl fn_800062B0
    b L22F9C
    addis r3, r31, 0x1
    clrlwi r4, r5, 16
    slwi r0, r5, 16
    li r5, 0x2000
    add r4, r4, r0
    subi r3, r3, 0x5e72
    bl fn_800062B0
    b L22F9C
    addis r3, r31, 0x1
    clrlwi r4, r5, 16
    slwi r0, r5, 16
    li r5, 0x2000
    add r4, r4, r0
    subi r3, r3, 0x3e72
    bl fn_800062B0
    b L22F9C
    addis r3, r31, 0x1
    clrlwi r4, r5, 16
    slwi r0, r5, 16
    li r5, 0x2000
    add r4, r4, r0
    addi r3, r3, 0x218e
    bl fn_800062B0
    L22F9C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}