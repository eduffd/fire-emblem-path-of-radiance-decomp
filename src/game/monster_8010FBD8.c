/* game/monster_8010FBD8.s whole-unit conversion (FIED-22 wave 60 lane Q222,
   RETRY of parked Q219, DECISIONS row 2660). 6 fns, 944B .text
   0x8010FBD8-0x8010FF88 (236 insns, 15 labels), whole-unit nofralloc
   register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). Dance census clean (standing order
   22 dissolved per LANE-SPECIFIC CONTEXT, Q4/Q8/Q48-Q76 precedent chain):
   0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals.
   Zero sda21 reads: every data access goes through register pointers
   derived from the 5 lbl_80273CE4/lbl_80273C90/lbl_80273CBC lis@ha/addi@l
   pairs, which keep their relocs verbatim on unsigned char[] array externs
   (rows 2185/2198), so this TU emits no .sdata2/.sdata of its own, shifts
   no pool, needs no home grant. The 3 crclr cr1eq sites spell crxor
   6, 6, 6 (row 2186/2195). mtctr/bdnz (2 each), blelr, beqlr, stmw/lmw,
   lwzx, clrlslwi, 10 extsb transcribe verbatim. The 3 bl fn_800056CC sites
   read one extern void decl. All 15 local .L_ branch labels spell
   L+full-address (Q215/Q212 precedent). Row 2660 wall: fn_8010FF24's tail
   bne .L_8010FF78 + blr (40 82 00 08 4E 80 00 20) folds to beqlr
   (4D 82 00 20) under mwcc -O4,p, 4B short; the confirmed lever is
   extra_cflags=["-opt","level=0"] on the Object line (rows 2334/2338
   class; coordinator probe: levels 0/1/2 preserve the DOL bytes, level 3
   folds). Transcriber-verified: normalized instruction stream of the .s
   equals the asm body token-for-token (251 tokens = 236 insns + 15
   labels, 0 diffs). */

extern void fn_800056CC(...);
extern unsigned char lbl_80273C90[];
extern unsigned char lbl_80273CBC[];
extern unsigned char lbl_80273CE4[];

asm void fn_8010FBD8(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r15, 0x6c(r1)
    mr r16, r3
    lwz r0, 0x200(r3)
    cmpwi r0, 0x0
    bne L8010FC10
    lis r3, lbl_80273CE4@ha
    addi r3, r3, lbl_80273CE4@l
    addi r3, r3, 0xce
    crxor 6, 6, 6
    bl fn_800056CC
    b L8010FD5C
    L8010FC10:
    lis r3, lbl_80273CE4@ha
    addi r3, r3, lbl_80273CE4@l
    addi r3, r3, 0xde
    crxor 6, 6, 6
    bl fn_800056CC
    lis r5, lbl_80273C90@ha
    lis r4, lbl_80273CBC@ha
    lis r3, lbl_80273CE4@ha
    mr r29, r16
    addi r30, r5, lbl_80273C90@l
    addi r31, r4, lbl_80273CBC@l
    addi r15, r3, lbl_80273CE4@l
    li r28, 0x0
    b L8010FD50
    L8010FC48:
    lbz r18, 0x2(r29)
    lwz r0, 0x0(r30)
    lwz r17, 0x4(r30)
    cmplwi r18, 0x20
    lwz r7, 0x8(r30)
    lwz r8, 0xc(r30)
    lwz r9, 0x10(r30)
    lwz r19, 0x14(r30)
    lwz r20, 0x18(r30)
    lwz r21, 0x1c(r30)
    lwz r22, 0x20(r30)
    lwz r23, 0x24(r30)
    lwz r24, 0x28(r30)
    lwz r25, 0x0(r31)
    lwz r26, 0x4(r31)
    lwz r27, 0x8(r31)
    lwz r12, 0xc(r31)
    lwz r11, 0x10(r31)
    lwz r10, 0x14(r31)
    lwz r6, 0x18(r31)
    lwz r5, 0x1c(r31)
    lwz r4, 0x20(r31)
    lwz r3, 0x24(r31)
    stw r0, 0x8(r1)
    lbz r0, 0x0(r29)
    stw r17, 0xc(r1)
    lbz r17, 0x1(r29)
    stw r7, 0x10(r1)
    lbz r7, 0x3(r29)
    stw r8, 0x14(r1)
    lbz r8, 0x4(r29)
    stw r9, 0x18(r1)
    lbz r9, 0x5(r29)
    stw r19, 0x1c(r1)
    stw r20, 0x20(r1)
    stw r21, 0x24(r1)
    stw r22, 0x28(r1)
    stw r23, 0x2c(r1)
    stw r24, 0x30(r1)
    stw r25, 0x34(r1)
    stw r26, 0x38(r1)
    stw r27, 0x3c(r1)
    stw r12, 0x40(r1)
    stw r11, 0x44(r1)
    stw r10, 0x48(r1)
    stw r6, 0x4c(r1)
    stw r5, 0x50(r1)
    stw r4, 0x54(r1)
    stw r3, 0x58(r1)
    blt L8010FD24
    clrlslwi r3, r18, 24, 2
    addi r4, r1, 0x34
    subi r3, r3, 0x80
    lwzx r10, r4, r3
    b L8010FD30
    L8010FD24:
    clrlslwi r4, r18, 24, 2
    addi r3, r1, 0x8
    lwzx r10, r3, r4
    L8010FD30:
    mr r4, r28
    addi r3, r15, 0xec
    extsb r5, r0
    extsb r6, r17
    crxor 6, 6, 6
    bl fn_800056CC
    addi r29, r29, 0x8
    addi r28, r28, 0x1
    L8010FD50:
    lwz r0, 0x200(r16)
    cmpw r28, r0
    blt L8010FC48
    L8010FD5C:
    lmw r15, 0x6c(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8010FD70(...) {
    nofralloc
    lwz r9, 0x200(r3)
    li r0, 0xa
    li r8, 0x0
    slwi r9, r9, 3
    add r9, r3, r9
    stb r4, 0x0(r9)
    stb r5, 0x1(r9)
    stb r0, 0x2(r9)
    stb r6, 0x3(r9)
    stb r8, 0xa(r9)
    lwz r4, 0x200(r3)
    addi r0, r4, 0x1
    stw r0, 0x200(r3)
    stb r8, 0x4(r9)
    stb r8, 0x5(r9)
    stb r8, 0x6(r9)
    stb r7, 0x7(r9)
    blr
}

asm void fn_8010FDB8(...) {
    nofralloc
    lwz r8, 0x200(r3)
    li r0, 0x7
    lhz r9, 0xe(r7)
    slwi r8, r8, 3
    lbz r10, 0x18(r7)
    add r8, r3, r8
    li r7, 0x0
    stb r4, 0x0(r8)
    stb r5, 0x1(r8)
    stb r0, 0x2(r8)
    stb r6, 0x3(r8)
    stb r7, 0xa(r8)
    lwz r4, 0x200(r3)
    addi r0, r4, 0x1
    stw r0, 0x200(r3)
    stb r9, 0x4(r8)
    stb r10, 0x5(r8)
    stb r7, 0x6(r8)
    stb r7, 0x7(r8)
    blr
}

asm void fn_8010FE08(...) {
    nofralloc
    clrlwi r6, r6, 24
    extsb r7, r4
    extsb r5, r5
    L8010FE14:
    lwz r0, 0x200(r3)
    mr r4, r3
    li r8, 0x0
    mtctr r0
    cmpwi r0, 0x0
    blelr
    L8010FE2C:
    lbz r0, 0x0(r4)
    extsb r0, r0
    cmpw r7, r0
    bne L8010FEDC
    lbz r0, 0x1(r4)
    extsb r0, r0
    cmpw r5, r0
    bne L8010FEDC
    cmplwi r6, 0x0
    beq L8010FE60
    lbz r0, 0x2(r4)
    cmplw r6, r0
    bne L8010FEDC
    L8010FE60:
    slwi r0, r8, 3
    mr r9, r8
    add r8, r3, r0
    b L8010FEC4
    L8010FE70:
    addi r0, r9, 0x1
    addi r9, r9, 0x1
    slwi r0, r0, 3
    add r4, r3, r0
    lbz r0, 0x0(r4)
    stb r0, 0x0(r8)
    lbz r0, 0x1(r4)
    stb r0, 0x1(r8)
    lbz r0, 0x2(r4)
    stb r0, 0x2(r8)
    lbz r0, 0x3(r4)
    stb r0, 0x3(r8)
    lbz r0, 0x4(r4)
    stb r0, 0x4(r8)
    lbz r0, 0x5(r4)
    stb r0, 0x5(r8)
    lbz r0, 0x6(r4)
    stb r0, 0x6(r8)
    lbz r0, 0x7(r4)
    stb r0, 0x7(r8)
    addi r8, r8, 0x8
    L8010FEC4:
    lwz r4, 0x200(r3)
    subi r0, r4, 0x1
    cmpw r9, r0
    blt L8010FE70
    stw r0, 0x200(r3)
    b L8010FE14
    L8010FEDC:
    addi r4, r4, 0x8
    addi r8, r8, 0x1
    bdnz L8010FE2C
    blr
}

asm void fn_8010FEEC(...) {
    nofralloc
    lwz r8, 0x200(r3)
    li r0, 0x0
    slwi r8, r8, 3
    add r8, r3, r8
    stb r4, 0x0(r8)
    stb r5, 0x1(r8)
    stb r6, 0x2(r8)
    stb r7, 0x3(r8)
    stb r0, 0xa(r8)
    lwz r4, 0x200(r3)
    addi r0, r4, 0x1
    stw r0, 0x200(r3)
    mr r3, r8
    blr
}

asm void fn_8010FF24(...) {
    nofralloc
    lwz r0, 0x200(r3)
    extsb r7, r4
    clrlwi r6, r6, 24
    extsb r4, r5
    mtctr r0
    cmpwi r0, 0x0
    ble L8010FF80
    L8010FF40:
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r7, r0
    bne L8010FF78
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r4, r0
    bne L8010FF78
    cmplwi r6, 0x0
    beqlr
    lbz r0, 0x2(r3)
    cmplw r6, r0
    bne L8010FF78
    blr
    L8010FF78:
    addi r3, r3, 0x8
    bdnz L8010FF40
    L8010FF80:
    li r3, 0x0
    blr
}
