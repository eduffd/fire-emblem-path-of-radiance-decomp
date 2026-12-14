/* game/monster_801E0114.s whole-unit conversion (FIED-22 lane fied22-q11).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is pure integer:
   zero float/dance sites (census: no xoris 0x8000, no lis 0x4330, no fsubs,
   no lfs/lfd/stfs/stfd/psq) and zero indirect sites (no bctrl/bctr, no
   jumptables) - the 14 mtctr sites drive counted bdnz loops and transcribe
   free (row 2236 precedent). The 11 sda21 sites on lbl_803682F0 (.sbss,
   4byte int per symbols.txt) spell the 4 li sites la r3, lbl_803682F0 (row
   2185: the scalar extern emits the whole-word R_PPC_EMB_SDA21 the MW
   linker resolves to addi rX, r13) and the 7 lwz reads plain
   lbl_803682F0(r0) (rows 2175/2176). The 11 far-global lis@ha/addi@l pairs
   (lbl_8027E980/802842A4/80284C98/80299E60/80299E9C/80299ED8/803200AC/
   803206EC/8032BB58/80330708/80331FB8) keep their relocs verbatim on
   unsigned char array externs (rows 2185/2198). The 6 OS/libc bl targets
   (CARDGetSerialNo/memset/OSGetFontEncode/OSGetLanguage/OSGetTime/
   VIGetRetraceCount) declare unprototyped extern void ...(...)
   (gutil_8005C7C8.c/map_8002F770.c precedent); no fn-address sites.
   The 4 in-TU bl targets (fn_801E0154/fn_801E0D78/fn_801E11AC/
   fn_801E1540) read extern void decls before their asm definitions
   (36-TU precedent). This TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. All other labels read named-external through
   dtk's auto bands.
*/

extern void CARDGetSerialNo(...);
extern void OSGetFontEncode(...);
extern void OSGetLanguage(...);
extern void OSGetTime(...);
extern void VIGetRetraceCount(...);
extern void fn_80006298(...);
extern void fn_800062CC(...);
extern void fn_8000CAA0(...);
extern void fn_800167E4(...);
extern void fn_80016A3C(...);
extern void fn_80048C5C(...);
extern void fn_800C2980(...);
extern void fn_800C33C0(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);
extern void fn_800E9B80(...);
extern void fn_800EB788(...);
extern void fn_800EC0A4(...);
extern void fn_800EC1F8(...);
extern void fn_8010FBA8(...);
extern void fn_8014C39C(...);
extern void fn_8014D698(...);
extern void fn_8017A38C(...);
extern void fn_801E0154(...);
extern void fn_801E0D78(...);
extern void fn_801E11AC(...);
extern void fn_801E1540(...);
extern void fn_801E3CA8(...);
extern void memset(...);

extern unsigned char lbl_8027E980[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_80284C98[];
extern unsigned char lbl_80299E60[];
extern unsigned char lbl_80299E9C[];
extern unsigned char lbl_80299ED8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_803206EC[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80331FB8[];
extern int lbl_803682F0;

asm void fn_801E0114(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EB788
    clrlwi. r0, r3, 24
    bne LE0140
    mr r4, r31
    la r3, lbl_803682F0
    bl fn_801E0154
    LE0140:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E0154(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, 0x2
    stw r0, 0x34(r1)
    subi r9, r5, 0x6000
    stmw r24, 0x10(r1)
    mr r27, r4
    mr r26, r3
    li r4, 0x0
    LE0178:
    lwz r10, 0x0(r26)
    add r30, r10, r9
    lwz r3, 0x40(r30)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE0198
    li r0, 0x0
    b LE01b4
    LE0198:
    lwz r3, 0x44(r30)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE01b0
    li r0, 0x0
    b LE01b4
    LE01b0:
    li r0, 0x1
    LE01b4:
    clrlwi. r0, r0, 24
    beq LE02e4
    li r0, 0x2
    lbz r6, 0x63(r30)
    li r5, 0x0
    li r8, 0x2000
    mtctr r0
    LE01d0:
    add r7, r10, r8
    lwz r3, 0x40(r7)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE01ec
    li r0, 0x0
    b LE0208
    LE01ec:
    lwz r3, 0x44(r7)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE0204
    li r0, 0x0
    b LE0208
    LE0204:
    li r0, 0x1
    LE0208:
    clrlwi. r0, r0, 24
    beq LE0220
    lbz r0, 0x62(r7)
    cmpw r6, r0
    bne LE0220
    b LE02d8
    LE0220:
    addi r8, r8, 0x4000
    add r7, r10, r8
    lwz r3, 0x40(r7)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE0240
    li r0, 0x0
    b LE025c
    LE0240:
    lwz r3, 0x44(r7)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE0258
    li r0, 0x0
    b LE025c
    LE0258:
    li r0, 0x1
    LE025c:
    clrlwi. r0, r0, 24
    beq LE0274
    lbz r0, 0x62(r7)
    cmpw r6, r0
    bne LE0274
    b LE02d8
    LE0274:
    addi r8, r8, 0x4000
    add r7, r10, r8
    lwz r3, 0x40(r7)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE0294
    li r0, 0x0
    b LE02b0
    LE0294:
    lwz r3, 0x44(r7)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE02ac
    li r0, 0x0
    b LE02b0
    LE02ac:
    li r0, 0x1
    LE02b0:
    clrlwi. r0, r0, 24
    beq LE02c8
    lbz r0, 0x62(r7)
    cmpw r6, r0
    bne LE02c8
    b LE02d8
    LE02c8:
    addi r8, r8, 0x4000
    addi r5, r5, 0x2
    bdnz LE01d0
    li r7, 0x0
    LE02d8:
    cmplwi r7, 0x0
    beq LE02e4
    b LE02f8
    LE02e4:
    addi r4, r4, 0x1
    addi r9, r9, 0x6000
    cmpwi r4, 0x2
    blt LE0178
    li r30, 0x0
    LE02f8:
    lis r3, 0x2
    li r31, 0x0
    subi r29, r3, 0x6000
    LE0304:
    lwz r0, 0x0(r26)
    add r28, r0, r29
    lwz r3, 0x40(r28)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE0324
    li r0, 0x0
    b LE0340
    LE0324:
    lwz r3, 0x44(r28)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE033c
    li r0, 0x0
    b LE0340
    LE033c:
    li r0, 0x1
    LE0340:
    clrlwi. r0, r0, 24
    beq LE042c
    lwz r3, 0x50(r28)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne LE0360
    li r0, 0x1
    b LE03cc
    LE0360:
    lbz r0, 0x60(r28)
    cmplwi r0, 0x1
    bne LE0374
    li r0, 0x1
    b LE03cc
    LE0374:
    lis r4, lbl_8027E980@ha
    li r3, 0x400
    addi r4, r4, lbl_8027E980@l
    li r5, 0x0
    addi r4, r4, 0x14e
    bl fn_800C4638
    mr r24, r3
    bl fn_800EC1F8
    lwz r5, 0x4c(r28)
    mr r3, r24
    addi r4, r28, 0x70
    subi r5, r5, 0x70
    bl fn_800EC0A4
    mr r25, r3
    mr r3, r24
    bl fn_800C4588
    lwz r0, 0x50(r28)
    cmplw r0, r25
    beq LE03c8
    li r0, 0x0
    b LE03cc
    LE03c8:
    li r0, 0x1
    LE03cc:
    clrlwi. r0, r0, 24
    bne LE03d8
    b LE042c
    LE03d8:
    addi r31, r31, 0x1
    addi r29, r29, 0x6000
    cmpwi r31, 0x2
    blt LE0304
    lwz r3, 0x0(r26)
    lis r4, 0x10
    addis r28, r3, 0x2
    lwz r5, -0x5fb8(r28)
    mr r7, r28
    lwz r6, 0x48(r28)
    subi r28, r28, 0x6000
    subfc r0, r5, r4
    subfe r3, r0, r0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r3, r5, r3
    andc r0, r6, r0
    cmplw r3, r0
    bge LE0428
    b LE042c
    LE0428:
    mr r28, r7
    LE042c:
    lwz r5, 0x4c(r30)
    mr r3, r28
    mr r4, r30
    bl fn_800062CC
    mr r3, r28
    bl fn_801E3CA8
    li r0, 0x1
    mr r3, r28
    stb r0, 0x60(r28)
    mr r7, r27
    li r4, 0x2000
    li r6, -0x1
    lwz r0, lbl_803682F0(r0)
    subf r5, r0, r28
    bl fn_800E9B80
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E047C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, 0x2
    stw r0, 0x44(r1)
    stmw r25, 0x24(r1)
    mr r27, r3
    mr r28, r4
    li r31, 0x0
    subi r30, r5, 0x6000
    LE04a0:
    lwz r0, 0x0(r27)
    add r29, r0, r30
    lwz r3, 0x40(r29)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE04c0
    li r0, 0x0
    b LE04dc
    LE04c0:
    lwz r3, 0x44(r29)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE04d8
    li r0, 0x0
    b LE04dc
    LE04d8:
    li r0, 0x1
    LE04dc:
    clrlwi. r0, r0, 24
    beq LE05c8
    lwz r3, 0x50(r29)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne LE04fc
    li r0, 0x1
    b LE0568
    LE04fc:
    lbz r0, 0x60(r29)
    cmplwi r0, 0x1
    bne LE0510
    li r0, 0x1
    b LE0568
    LE0510:
    lis r4, lbl_8027E980@ha
    li r3, 0x400
    addi r4, r4, lbl_8027E980@l
    li r5, 0x0
    addi r4, r4, 0x14e
    bl fn_800C4638
    mr r25, r3
    bl fn_800EC1F8
    lwz r5, 0x4c(r29)
    mr r3, r25
    addi r4, r29, 0x70
    subi r5, r5, 0x70
    bl fn_800EC0A4
    mr r26, r3
    mr r3, r25
    bl fn_800C4588
    lwz r0, 0x50(r29)
    cmplw r0, r26
    beq LE0564
    li r0, 0x0
    b LE0568
    LE0564:
    li r0, 0x1
    LE0568:
    clrlwi. r0, r0, 24
    bne LE0574
    b LE05c8
    LE0574:
    addi r31, r31, 0x1
    addi r30, r30, 0x6000
    cmpwi r31, 0x2
    blt LE04a0
    lwz r3, 0x0(r27)
    lis r4, 0x10
    addis r29, r3, 0x2
    lwz r5, -0x5fb8(r29)
    mr r7, r29
    lwz r6, 0x48(r29)
    subi r29, r29, 0x6000
    subfc r0, r5, r4
    subfe r3, r0, r0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r3, r5, r3
    andc r0, r6, r0
    cmplw r3, r0
    bge LE05c4
    b LE05c8
    LE05c4:
    mr r29, r7
    LE05c8:
    mr r3, r29
    li r4, 0x0
    li r5, 0x6000
    bl fn_80006298
    li r0, 0x6000
    lis r8, lbl_80331FB8@ha
    lis r3, 0x4645
    stw r0, 0x4c(r29)
    addi r0, r3, 0x384a
    lis r7, lbl_80330708@ha
    lis r3, 0x2005
    stw r0, 0x40(r29)
    addi r0, r3, 0x201
    addi r10, r7, lbl_80330708@l
    stw r0, 0x44(r29)
    li r11, 0x0
    lis r6, lbl_802842A4@ha
    lis r5, lbl_80284C98@ha
    stw r11, 0x48(r29)
    lis r4, lbl_8027E980@ha
    addi r4, r4, lbl_8027E980@l
    li r0, 0x3
    stw r11, 0x5c(r29)
    addi r8, r8, lbl_80331FB8@l
    li r7, 0x8
    addi r6, r6, lbl_802842A4@l
    stw r11, 0x58(r29)
    addi r12, r29, 0xb8
    addi r5, r5, lbl_80284C98@l
    addi r3, r1, 0x8
    stb r0, 0x60(r29)
    lis r0, 0x10
    addi r4, r4, 0x14f
    stb r11, 0x61(r29)
    stb r11, 0x62(r29)
    stb r11, 0x63(r29)
    stb r11, 0x64(r29)
    stb r11, 0x65(r29)
    stb r11, 0x66(r29)
    lbz r8, 0x47(r8)
    stb r8, 0x63(r29)
    lwz r8, 0x58(r10)
    lwz r9, 0x5c(r10)
    stw r9, 0x5c(r29)
    stw r8, 0x58(r29)
    lbz r8, 0x51c(r10)
    stb r8, 0x61(r29)
    lbz r8, 0x10(r10)
    stb r8, 0x64(r29)
    stb r7, 0x65(r29)
    lbz r7, 0xa6(r10)
    stb r7, 0x66(r29)
    stw r6, 0x18(r1)
    stw r11, 0xc(r1)
    stw r11, 0x8(r1)
    stw r11, 0x10(r1)
    stb r11, 0x14(r1)
    stw r5, 0x18(r1)
    stb r11, 0x14(r1)
    stw r12, 0x8(r1)
    stw r12, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_8017A38C
    lis r3, lbl_80330708@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80330708@l
    bl fn_8014C39C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x154
    bl fn_8017A38C
    addi r3, r1, 0x8
    bl fn_80048C5C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x159
    bl fn_8017A38C
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x55(r3)
    cmplwi r0, 0x0
    beq LE0724
    addi r3, r1, 0x8
    bl fn_800167E4
    b LE072c
    LE0724:
    addi r3, r1, 0x8
    bl fn_80016A3C
    LE072c:
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x15e
    bl fn_8017A38C
    lis r3, lbl_803200AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803200AC@l
    bl fn_800C33C0
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x163
    bl fn_8017A38C
    lis r3, lbl_803206EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2980
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x168
    bl fn_8017A38C
    lis r3, lbl_8032BB58@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032BB58@l
    bl fn_8010FBA8
    lis r3, lbl_80284C98@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_80284C98@l
    lis r3, lbl_802842A4@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_802842A4@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq LE07d0
    lwz r3, 0x8(r1)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    LE07d0:
    mr r3, r29
    bl fn_801E3CA8
    stw r29, 0x4(r27)
    mr r3, r29
    mr r7, r28
    lwz r0, lbl_803682F0(r0)
    lwz r4, 0x4c(r29)
    subf r5, r0, r29
    mr r6, r5
    bl fn_800E9B80
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801E080C(...) {
    nofralloc
    lis r4, 0x2
    li r5, 0x0
    subi r11, r4, 0x6000
    LE0818:
    lwz r12, 0x0(r3)
    add r8, r12, r11
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE0838
    li r0, 0x0
    b LE0854
    LE0838:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE0850
    li r0, 0x0
    b LE0854
    LE0850:
    li r0, 0x1
    LE0854:
    clrlwi. r0, r0, 24
    beq LE0984
    li r0, 0x2
    lbz r7, 0x63(r8)
    li r6, 0x0
    li r10, 0x2000
    mtctr r0
    LE0870:
    add r9, r12, r10
    lwz r4, 0x40(r9)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE088c
    li r0, 0x0
    b LE08a8
    LE088c:
    lwz r4, 0x44(r9)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE08a4
    li r0, 0x0
    b LE08a8
    LE08a4:
    li r0, 0x1
    LE08a8:
    clrlwi. r0, r0, 24
    beq LE08c0
    lbz r0, 0x62(r9)
    cmpw r7, r0
    bne LE08c0
    b LE0978
    LE08c0:
    addi r10, r10, 0x4000
    add r9, r12, r10
    lwz r4, 0x40(r9)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE08e0
    li r0, 0x0
    b LE08fc
    LE08e0:
    lwz r4, 0x44(r9)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE08f8
    li r0, 0x0
    b LE08fc
    LE08f8:
    li r0, 0x1
    LE08fc:
    clrlwi. r0, r0, 24
    beq LE0914
    lbz r0, 0x62(r9)
    cmpw r7, r0
    bne LE0914
    b LE0978
    LE0914:
    addi r10, r10, 0x4000
    add r9, r12, r10
    lwz r4, 0x40(r9)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE0934
    li r0, 0x0
    b LE0950
    LE0934:
    lwz r4, 0x44(r9)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE094c
    li r0, 0x0
    b LE0950
    LE094c:
    li r0, 0x1
    LE0950:
    clrlwi. r0, r0, 24
    beq LE0968
    lbz r0, 0x62(r9)
    cmpw r7, r0
    bne LE0968
    b LE0978
    LE0968:
    addi r10, r10, 0x4000
    addi r6, r6, 0x2
    bdnz LE0870
    li r9, 0x0
    LE0978:
    cmplwi r9, 0x0
    beq LE0984
    b LE0998
    LE0984:
    addi r5, r5, 0x1
    addi r11, r11, 0x6000
    cmpwi r5, 0x2
    blt LE0818
    li r8, 0x0
    LE0998:
    stw r8, 0x4(r3)
    lis r4, lbl_80331FB8@ha
    addi r4, r4, lbl_80331FB8@l
    lwz r3, 0x4(r3)
    lbz r0, 0x63(r3)
    stb r0, 0x47(r4)
    blr
}

asm void fn_801E09B4(...) {
    nofralloc
    lis r4, 0x2
    li r12, 0x0
    subi r10, r4, 0x6000
    LE09c0:
    lwz r11, 0x0(r3)
    add r7, r11, r10
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE09e0
    li r0, 0x0
    b LE09fc
    LE09e0:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE09f8
    li r0, 0x0
    b LE09fc
    LE09f8:
    li r0, 0x1
    LE09fc:
    clrlwi. r0, r0, 24
    beq LE0b30
    li r0, 0x2
    lbz r6, 0x63(r7)
    li r5, 0x0
    li r9, 0x2000
    mtctr r0
    LE0a18:
    add r8, r11, r9
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE0a34
    li r0, 0x0
    b LE0a50
    LE0a34:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE0a4c
    li r0, 0x0
    b LE0a50
    LE0a4c:
    li r0, 0x1
    LE0a50:
    clrlwi. r0, r0, 24
    beq LE0a68
    lbz r0, 0x62(r8)
    cmpw r6, r0
    bne LE0a68
    b LE0b20
    LE0a68:
    addi r9, r9, 0x4000
    add r8, r11, r9
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE0a88
    li r0, 0x0
    b LE0aa4
    LE0a88:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE0aa0
    li r0, 0x0
    b LE0aa4
    LE0aa0:
    li r0, 0x1
    LE0aa4:
    clrlwi. r0, r0, 24
    beq LE0abc
    lbz r0, 0x62(r8)
    cmpw r6, r0
    bne LE0abc
    b LE0b20
    LE0abc:
    addi r9, r9, 0x4000
    add r8, r11, r9
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE0adc
    li r0, 0x0
    b LE0af8
    LE0adc:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE0af4
    li r0, 0x0
    b LE0af8
    LE0af4:
    li r0, 0x1
    LE0af8:
    clrlwi. r0, r0, 24
    beq LE0b10
    lbz r0, 0x62(r8)
    cmpw r6, r0
    bne LE0b10
    b LE0b20
    LE0b10:
    addi r9, r9, 0x4000
    addi r5, r5, 0x2
    bdnz LE0a18
    li r8, 0x0
    LE0b20:
    cmplwi r8, 0x0
    beq LE0b30
    mr r3, r7
    blr
    LE0b30:
    addi r12, r12, 0x1
    addi r10, r10, 0x6000
    cmpwi r12, 0x2
    blt LE09c0
    li r3, 0x0
    blr
}

asm void fn_801E0B48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80299ED8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80299ED8@l
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r4
    mr r4, r6
    bl fn_8000CAA0
    stw r30, 0x60(r3)
    stw r31, 0x64(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E0B94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x2000
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lwz r30, 0x54(r3)
    mr r3, r30
    bl memset
    lis r4, 0x5359
    lis r3, 0x2005
    addi r4, r4, 0x5346
    li r0, 0x0
    stw r4, 0x70(r30)
    addi r5, r3, 0x201
    addi r4, r1, 0x8
    li r3, 0x0
    stw r5, 0x74(r30)
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl CARDGetSerialNo
    bl OSGetTime
    lwz r5, 0xc(r1)
    lwz r0, 0x8(r1)
    addc r4, r5, r4
    adde r0, r0, r3
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
    bl VIGetRetraceCount
    mulli r6, r3, 0x7b
    lwz r5, 0xc(r1)
    lwz r4, 0x8(r1)
    li r3, 0x0
    li r0, 0x40
    addc r5, r5, r6
    addze r4, r4
    stw r5, 0xc(r1)
    stw r4, 0x8(r1)
    stw r5, 0x7c(r30)
    stw r4, 0x78(r30)
    sth r3, 0x80(r30)
    stb r3, 0xb0(r30)
    stb r3, 0xb1(r30)
    stb r0, 0xb2(r30)
    stb r3, 0xb3(r30)
    bl OSGetFontEncode
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne LE0c64
    li r31, 0x0
    b LE0ccc
    LE0c64:
    bl OSGetLanguage
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq LE0cb8
    bge LE0c90
    cmpwi r0, 0x1
    beq LE0ca8
    bge LE0cb0
    cmpwi r0, 0x0
    bge LE0ca0
    b LE0ccc
    LE0c90:
    cmpwi r0, 0x5
    beq LE0cc8
    bge LE0ccc
    b LE0cc0
    LE0ca0:
    li r31, 0x1
    b LE0ccc
    LE0ca8:
    li r31, 0x2
    b LE0ccc
    LE0cb0:
    li r31, 0x3
    b LE0ccc
    LE0cb8:
    li r31, 0x4
    b LE0ccc
    LE0cc0:
    li r31, 0x5
    b LE0ccc
    LE0cc8:
    li r31, 0x1
    LE0ccc:
    stb r31, 0xb4(r30)
    li r0, 0x0
    addi r3, r30, 0x82
    li r4, 0x0
    stb r0, 0xb7(r30)
    li r5, 0x1e
    bl memset
    addi r3, r30, 0xb5
    li r4, 0x0
    li r5, 0x2
    bl memset
    li r3, 0x0
    li r0, 0x1
    stw r3, 0xac(r30)
    stw r3, 0xa8(r30)
    stw r3, 0xa4(r30)
    stw r3, 0xa0(r30)
    stw r3, 0x40(r30)
    stw r0, 0x48(r30)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E0D30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EB788
    clrlwi. r0, r3, 24
    bne LE0d64
    lwz r5, 0x60(r31)
    mr r4, r31
    lwz r6, 0x64(r31)
    la r3, lbl_803682F0
    bl fn_801E0D78
    LE0d64:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E0D78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r7, 0x0
    li r8, 0x2000
    stw r0, 0x24(r1)
    li r0, 0x2
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r4
    mtctr r0
    LE0da8:
    lwz r0, 0x0(r3)
    add r4, r0, r8
    lwz r6, 0x40(r4)
    subis r0, r6, 0x4645
    cmplwi r0, 0x384a
    beq LE0dc8
    li r0, 0x0
    b LE0de4
    LE0dc8:
    lwz r6, 0x44(r4)
    subis r0, r6, 0x2005
    cmplwi r0, 0x201
    beq LE0de0
    li r0, 0x0
    b LE0de4
    LE0de0:
    li r0, 0x1
    LE0de4:
    clrlwi. r0, r0, 24
    beq LE0dfc
    lbz r0, 0x62(r4)
    cmpw r5, r0
    bne LE0dfc
    b LE0ebc
    LE0dfc:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r4, r0, r8
    lwz r6, 0x40(r4)
    subis r0, r6, 0x4645
    cmplwi r0, 0x384a
    beq LE0e20
    li r0, 0x0
    b LE0e3c
    LE0e20:
    lwz r6, 0x44(r4)
    subis r0, r6, 0x2005
    cmplwi r0, 0x201
    beq LE0e38
    li r0, 0x0
    b LE0e3c
    LE0e38:
    li r0, 0x1
    LE0e3c:
    clrlwi. r0, r0, 24
    beq LE0e54
    lbz r0, 0x62(r4)
    cmpw r5, r0
    bne LE0e54
    b LE0ebc
    LE0e54:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r4, r0, r8
    lwz r6, 0x40(r4)
    subis r0, r6, 0x4645
    cmplwi r0, 0x384a
    beq LE0e78
    li r0, 0x0
    b LE0e94
    LE0e78:
    lwz r6, 0x44(r4)
    subis r0, r6, 0x2005
    cmplwi r0, 0x201
    beq LE0e90
    li r0, 0x0
    b LE0e94
    LE0e90:
    li r0, 0x1
    LE0e94:
    clrlwi. r0, r0, 24
    beq LE0eac
    lbz r0, 0x62(r4)
    cmpw r5, r0
    bne LE0eac
    b LE0ebc
    LE0eac:
    addi r8, r8, 0x4000
    addi r7, r7, 0x2
    bdnz LE0da8
    li r4, 0x0
    LE0ebc:
    li r31, 0x0
    li r0, 0x3
    mr r6, r31
    li r7, -0x1
    li r9, 0x2000
    mtctr r0
    LE0ed4:
    lwz r0, 0x0(r3)
    add r8, r0, r9
    lwz r5, 0x40(r8)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq LE0ef4
    li r0, 0x0
    b LE0f10
    LE0ef4:
    lwz r5, 0x44(r8)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq LE0f0c
    li r0, 0x0
    b LE0f10
    LE0f0c:
    li r0, 0x1
    LE0f10:
    clrlwi. r0, r0, 24
    bne LE0f44
    lwz r10, 0x48(r8)
    lis r5, 0x10
    subfc r0, r10, r5
    subfe r0, r0, r0
    andc r0, r10, r0
    cmplw r7, r0
    ble LE0f44
    subfc r0, r10, r5
    mr r31, r8
    subfe r0, r0, r0
    andc r7, r10, r0
    LE0f44:
    lwz r0, 0x0(r3)
    addi r9, r9, 0x4000
    add r8, r0, r9
    lwz r5, 0x40(r8)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq LE0f68
    li r0, 0x0
    b LE0f84
    LE0f68:
    lwz r5, 0x44(r8)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq LE0f80
    li r0, 0x0
    b LE0f84
    LE0f80:
    li r0, 0x1
    LE0f84:
    clrlwi. r0, r0, 24
    bne LE0fb8
    lwz r10, 0x48(r8)
    lis r5, 0x10
    subfc r0, r10, r5
    subfe r0, r0, r0
    andc r0, r10, r0
    cmplw r7, r0
    ble LE0fb8
    subfc r0, r10, r5
    mr r31, r8
    subfe r0, r0, r0
    andc r7, r10, r0
    LE0fb8:
    addi r9, r9, 0x4000
    addi r6, r6, 0x1
    bdnz LE0ed4
    lwz r5, 0x4c(r4)
    mr r3, r31
    bl fn_800062CC
    stb r30, 0x62(r31)
    mr r3, r31
    bl fn_801E3CA8
    lwz r0, lbl_803682F0(r0)
    mr r3, r31
    lwz r4, 0x4c(r31)
    mr r7, r29
    subf r5, r0, r31
    mr r6, r5
    bl fn_800E9B80
    stw r31, 0x54(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E1018(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    li r8, 0x2000
    stw r0, 0x14(r1)
    li r0, 0x2
    stw r31, 0xc(r1)
    mr r31, r4
    mtctr r0
    LE103c:
    lwz r0, 0x0(r3)
    add r7, r0, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE105c
    li r0, 0x0
    b LE1078
    LE105c:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE1074
    li r0, 0x0
    b LE1078
    LE1074:
    li r0, 0x1
    LE1078:
    clrlwi. r0, r0, 24
    beq LE108c
    lbz r0, 0x62(r7)
    cmpw r31, r0
    beq LE1140
    LE108c:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r7, r0, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE10b0
    li r0, 0x0
    b LE10cc
    LE10b0:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE10c8
    li r0, 0x0
    b LE10cc
    LE10c8:
    li r0, 0x1
    LE10cc:
    clrlwi. r0, r0, 24
    beq LE10e0
    lbz r0, 0x62(r7)
    cmpw r31, r0
    beq LE1140
    LE10e0:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r7, r0, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE1104
    li r0, 0x0
    b LE1120
    LE1104:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE111c
    li r0, 0x0
    b LE1120
    LE111c:
    li r0, 0x1
    LE1120:
    clrlwi. r0, r0, 24
    beq LE1134
    lbz r0, 0x62(r7)
    cmpw r31, r0
    beq LE1140
    LE1134:
    addi r8, r8, 0x4000
    addi r6, r6, 0x2
    bdnz LE103c
    LE1140:
    lis r3, lbl_80299E9C@ha
    mr r4, r5
    addi r3, r3, lbl_80299E9C@l
    bl fn_8000CAA0
    stw r31, 0x60(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E1168(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EB788
    clrlwi. r0, r3, 24
    bne LE1198
    lwz r5, 0x60(r31)
    mr r4, r31
    la r3, lbl_803682F0
    bl fn_801E11AC
    LE1198:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E11AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x2
    li r6, 0x2000
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    li r5, 0x0
    stw r29, 0x14(r1)
    mr r29, r4
    lwz r0, lbl_803682F0(r0)
    mtctr r3
    LE11e0:
    add r4, r0, r6
    lwz r3, 0x40(r4)
    subis r3, r3, 0x4645
    cmplwi r3, 0x384a
    beq LE11fc
    li r3, 0x0
    b LE1218
    LE11fc:
    lwz r3, 0x44(r4)
    subis r3, r3, 0x2005
    cmplwi r3, 0x201
    beq LE1214
    li r3, 0x0
    b LE1218
    LE1214:
    li r3, 0x1
    LE1218:
    clrlwi. r3, r3, 24
    beq LE1230
    lbz r3, 0x62(r4)
    cmpw r30, r3
    bne LE1230
    b LE12e8
    LE1230:
    addi r6, r6, 0x4000
    add r4, r0, r6
    lwz r3, 0x40(r4)
    subis r3, r3, 0x4645
    cmplwi r3, 0x384a
    beq LE1250
    li r3, 0x0
    b LE126c
    LE1250:
    lwz r3, 0x44(r4)
    subis r3, r3, 0x2005
    cmplwi r3, 0x201
    beq LE1268
    li r3, 0x0
    b LE126c
    LE1268:
    li r3, 0x1
    LE126c:
    clrlwi. r3, r3, 24
    beq LE1284
    lbz r3, 0x62(r4)
    cmpw r30, r3
    bne LE1284
    b LE12e8
    LE1284:
    addi r6, r6, 0x4000
    add r4, r0, r6
    lwz r3, 0x40(r4)
    subis r3, r3, 0x4645
    cmplwi r3, 0x384a
    beq LE12a4
    li r3, 0x0
    b LE12c0
    LE12a4:
    lwz r3, 0x44(r4)
    subis r3, r3, 0x2005
    cmplwi r3, 0x201
    beq LE12bc
    li r3, 0x0
    b LE12c0
    LE12bc:
    li r3, 0x1
    LE12c0:
    clrlwi. r3, r3, 24
    beq LE12d8
    lbz r3, 0x62(r4)
    cmpw r30, r3
    bne LE12d8
    b LE12e8
    LE12d8:
    addi r6, r6, 0x4000
    addi r5, r5, 0x2
    bdnz LE11e0
    li r4, 0x0
    LE12e8:
    li r31, 0x0
    li r3, 0x3
    mr r6, r31
    li r7, -0x1
    li r9, 0x2000
    mtctr r3
    LE1300:
    add r8, r0, r9
    lwz r3, 0x40(r8)
    subis r3, r3, 0x4645
    cmplwi r3, 0x384a
    beq LE131c
    li r3, 0x0
    b LE1338
    LE131c:
    lwz r3, 0x44(r8)
    subis r3, r3, 0x2005
    cmplwi r3, 0x201
    beq LE1334
    li r3, 0x0
    b LE1338
    LE1334:
    li r3, 0x1
    LE1338:
    clrlwi. r3, r3, 24
    bne LE136c
    lwz r10, 0x48(r8)
    lis r5, 0x10
    subfc r3, r10, r5
    subfe r3, r3, r3
    andc r3, r10, r3
    cmplw r7, r3
    ble LE136c
    subfc r3, r10, r5
    mr r31, r8
    subfe r3, r3, r3
    andc r7, r10, r3
    LE136c:
    addi r9, r9, 0x4000
    add r8, r0, r9
    lwz r3, 0x40(r8)
    subis r3, r3, 0x4645
    cmplwi r3, 0x384a
    beq LE138c
    li r3, 0x0
    b LE13a8
    LE138c:
    lwz r3, 0x44(r8)
    subis r3, r3, 0x2005
    cmplwi r3, 0x201
    beq LE13a4
    li r3, 0x0
    b LE13a8
    LE13a4:
    li r3, 0x1
    LE13a8:
    clrlwi. r3, r3, 24
    bne LE13dc
    lwz r10, 0x48(r8)
    lis r5, 0x10
    subfc r3, r10, r5
    subfe r3, r3, r3
    andc r3, r10, r3
    cmplw r7, r3
    ble LE13dc
    subfc r3, r10, r5
    mr r31, r8
    subfe r3, r3, r3
    andc r7, r10, r3
    LE13dc:
    addi r9, r9, 0x4000
    addi r6, r6, 0x1
    bdnz LE1300
    lwz r5, 0x4c(r4)
    mr r3, r31
    bl fn_800062CC
    stb r30, 0x62(r31)
    mr r3, r31
    bl fn_801E3CA8
    li r0, 0x1
    mr r3, r31
    stb r0, 0x60(r31)
    mr r7, r29
    li r4, 0x2000
    li r6, -0x1
    lwz r0, lbl_803682F0(r0)
    subf r5, r0, r31
    bl fn_800E9B80
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E1440(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    mr r6, r4
    stw r0, 0x14(r1)
    mr r0, r5
    clrlwi r5, r6, 24
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    clrlwi r6, r0, 24
    li r7, 0x1
    bl fn_8014D698
    li r4, -0x1
    lis r3, lbl_80331FB8@ha
    stwu r4, lbl_80331FB8@l(r3)
    li r0, 0x1
    stw r4, 0x4(r3)
    stb r0, 0x44(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E1498(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80299E60@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80299E60@l
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    mr r4, r7
    bl fn_8000CAA0
    stw r29, 0x60(r3)
    stw r30, 0x64(r3)
    stw r31, 0x68(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E14F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EB788
    clrlwi. r0, r3, 24
    bne LE152c
    lwz r5, 0x60(r31)
    mr r4, r31
    lwz r6, 0x64(r31)
    la r3, lbl_803682F0
    lwz r7, 0x68(r31)
    bl fn_801E1540
    LE152c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E1540(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r8, lbl_80331FB8@ha
    stw r0, 0x64(r1)
    li r0, 0x3
    stmw r26, 0x48(r1)
    mr r28, r5
    addi r5, r8, lbl_80331FB8@l
    mr r30, r7
    li r31, 0x0
    mr r27, r4
    mr r26, r3
    mr r29, r6
    mr r4, r31
    li r7, 0x2000
    stb r28, 0x47(r5)
    li r5, -0x1
    mtctr r0
    LE1588:
    lwz r0, 0x0(r26)
    add r6, r0, r7
    lwz r3, 0x40(r6)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE15a8
    li r0, 0x0
    b LE15c4
    LE15a8:
    lwz r3, 0x44(r6)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE15c0
    li r0, 0x0
    b LE15c4
    LE15c0:
    li r0, 0x1
    LE15c4:
    clrlwi. r0, r0, 24
    bne LE15f8
    lwz r8, 0x48(r6)
    lis r3, 0x10
    subfc r0, r8, r3
    subfe r0, r0, r0
    andc r0, r8, r0
    cmplw r5, r0
    ble LE15f8
    subfc r0, r8, r3
    mr r31, r6
    subfe r0, r0, r0
    andc r5, r8, r0
    LE15f8:
    lwz r0, 0x0(r26)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r3, 0x40(r6)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE161c
    li r0, 0x0
    b LE1638
    LE161c:
    lwz r3, 0x44(r6)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE1634
    li r0, 0x0
    b LE1638
    LE1634:
    li r0, 0x1
    LE1638:
    clrlwi. r0, r0, 24
    bne LE166c
    lwz r8, 0x48(r6)
    lis r3, 0x10
    subfc r0, r8, r3
    subfe r0, r0, r0
    andc r0, r8, r0
    cmplw r5, r0
    ble LE166c
    subfc r0, r8, r3
    mr r31, r6
    subfe r0, r0, r0
    andc r5, r8, r0
    LE166c:
    addi r7, r7, 0x4000
    addi r4, r4, 0x1
    bdnz LE1588
    mr r3, r31
    li r4, 0x0
    li r5, 0x4000
    bl fn_80006298
    li r0, 0x4000
    li r6, 0x0
    lis r3, 0x4645
    stw r0, 0x4c(r31)
    addi r0, r3, 0x384a
    li r4, 0x2
    lis r3, 0x2005
    stw r0, 0x40(r31)
    addi r0, r3, 0x201
    addi r5, r1, 0x1c
    stw r0, 0x44(r31)
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    li r0, 0x5
    stw r6, 0x48(r31)
    mr r7, r3
    stw r6, 0x5c(r31)
    stw r6, 0x58(r31)
    stb r4, 0x60(r31)
    stb r6, 0x61(r31)
    stb r28, 0x62(r31)
    stb r6, 0x63(r31)
    stb r6, 0x64(r31)
    stb r6, 0x65(r31)
    stb r6, 0x66(r31)
    stw r6, 0x5c(r31)
    stw r6, 0x58(r31)
    stb r6, 0x1c(r1)
    stb r6, 0x1d(r1)
    stb r6, 0x1e(r1)
    stb r6, 0x1f(r1)
    stb r6, 0x20(r1)
    stb r6, 0x21(r1)
    stb r6, 0x22(r1)
    stb r6, 0x23(r1)
    stb r6, 0x24(r1)
    stb r6, 0x25(r1)
    stb r6, 0x26(r1)
    stb r6, 0x27(r1)
    stb r6, 0x28(r1)
    stb r6, 0x29(r1)
    stb r6, 0x2a(r1)
    stb r6, 0x2b(r1)
    stb r6, 0x2c(r1)
    stb r6, 0x2d(r1)
    stb r6, 0x2e(r1)
    stb r6, 0x2f(r1)
    stb r6, 0x30(r1)
    stb r6, 0x31(r1)
    stb r6, 0x32(r1)
    stb r6, 0x33(r1)
    stb r6, 0x34(r1)
    stb r6, 0x35(r1)
    stb r6, 0x36(r1)
    stb r6, 0x37(r1)
    stb r6, 0x38(r1)
    stb r6, 0x39(r1)
    stb r6, 0x3a(r1)
    stb r6, 0x3b(r1)
    stb r6, 0x3c(r1)
    stb r6, 0x3d(r1)
    stb r6, 0x3e(r1)
    stb r6, 0x3f(r1)
    stb r6, 0x40(r1)
    stb r6, 0x41(r1)
    stb r6, 0x42(r1)
    stb r6, 0x43(r1)
    mtctr r0
    LE1798:
    lbz r8, 0x12(r7)
    cmplwi r8, 0x0
    beq LE1848
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq LE1848
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq LE1848
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq LE1848
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq LE1848
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq LE1848
    lbzx r4, r5, r8
    addi r7, r7, 0x1
    addi r6, r6, 0x5
    addi r0, r4, 0x1
    stbx r0, r5, r8
    bdnz LE1798
    LE1848:
    li r6, 0x0
    lwz r9, lbl_803682F0(r0)
    LE1850:
    li r0, 0x2
    li r5, 0x0
    li r8, 0x2000
    mtctr r0
    LE1860:
    add r7, r9, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE187c
    li r0, 0x0
    b LE1898
    LE187c:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE1894
    li r0, 0x0
    b LE1898
    LE1894:
    li r0, 0x1
    LE1898:
    clrlwi. r0, r0, 24
    beq LE18b0
    lbz r0, 0x62(r7)
    cmpw r6, r0
    bne LE18b0
    b LE1968
    LE18b0:
    addi r8, r8, 0x4000
    add r7, r9, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE18d0
    li r0, 0x0
    b LE18ec
    LE18d0:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE18e8
    li r0, 0x0
    b LE18ec
    LE18e8:
    li r0, 0x1
    LE18ec:
    clrlwi. r0, r0, 24
    beq LE1904
    lbz r0, 0x62(r7)
    cmpw r6, r0
    bne LE1904
    b LE1968
    LE1904:
    addi r8, r8, 0x4000
    add r7, r9, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE1924
    li r0, 0x0
    b LE1940
    LE1924:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE193c
    li r0, 0x0
    b LE1940
    LE193c:
    li r0, 0x1
    LE1940:
    clrlwi. r0, r0, 24
    beq LE1958
    lbz r0, 0x62(r7)
    cmpw r6, r0
    bne LE1958
    b LE1968
    LE1958:
    addi r8, r8, 0x4000
    addi r5, r5, 0x2
    bdnz LE1860
    li r7, 0x0
    LE1968:
    cmplwi r7, 0x0
    beq LE198c
    lbz r7, 0x61(r7)
    cmplwi r7, 0x28
    bge LE198c
    addi r5, r1, 0x1c
    lbzx r4, r5, r7
    addi r0, r4, 0x1
    stbx r0, r5, r7
    LE198c:
    addi r6, r6, 0x1
    cmpwi r6, 0x5
    blt LE1850
    li r0, 0xd
    addi r5, r1, 0x1d
    li r4, 0x1
    mtctr r0
    LE19a8:
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne LE19bc
    clrlwi r0, r4, 24
    b LE19fc
    LE19bc:
    lbz r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne LE19d4
    clrlwi r0, r4, 24
    b LE19fc
    LE19d4:
    lbz r0, 0x2(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne LE19ec
    clrlwi r0, r4, 24
    b LE19fc
    LE19ec:
    addi r5, r5, 0x3
    addi r4, r4, 0x1
    bdnz LE19a8
    li r0, 0x0
    LE19fc:
    stb r0, 0x61(r31)
    li r0, 0x1
    li r6, 0x0
    li r4, 0x3
    stb r0, 0x64(r31)
    li r0, 0x3
    mr r5, r6
    stb r4, 0x65(r31)
    stb r29, 0x66(r31)
    mtctr r0
    LE1a24:
    lbz r0, 0x12(r3)
    cmplwi r0, 0x0
    beq LE1af4
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq LE1af4
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq LE1af4
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq LE1af4
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq LE1af4
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq LE1af4
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq LE1af4
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq LE1af4
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq LE1af4
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq LE1af4
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    addi r5, r5, 0x9
    bdnz LE1a24
    LE1af4:
    addi r0, r6, 0x1
    lis r3, lbl_80330708@ha
    lbz r4, 0x61(r31)
    addi r3, r3, lbl_80330708@l
    lbz r5, 0x66(r31)
    clrlwi r6, r30, 24
    clrlwi r7, r0, 24
    bl fn_8014D698
    lis r3, lbl_802842A4@ha
    li r6, 0x0
    addi r0, r3, lbl_802842A4@l
    stb r6, 0x14(r1)
    lis r3, lbl_80284C98@ha
    lis r4, lbl_8027E980@ha
    stw r0, 0x18(r1)
    addi r5, r3, lbl_80284C98@l
    addi r4, r4, lbl_8027E980@l
    addi r7, r31, 0xb8
    stw r6, 0xc(r1)
    lis r0, 0x10
    addi r3, r1, 0x8
    addi r4, r4, 0x14f
    stw r6, 0x8(r1)
    stw r6, 0x10(r1)
    stw r5, 0x18(r1)
    stb r6, 0x14(r1)
    stw r7, 0x8(r1)
    stw r7, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_8017A38C
    lis r3, lbl_80330708@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80330708@l
    bl fn_8014C39C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x154
    bl fn_8017A38C
    addi r3, r1, 0x8
    bl fn_80048C5C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x159
    bl fn_8017A38C
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x55(r3)
    cmplwi r0, 0x0
    beq LE1bcc
    addi r3, r1, 0x8
    bl fn_800167E4
    b LE1bd4
    LE1bcc:
    addi r3, r1, 0x8
    bl fn_80016A3C
    LE1bd4:
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x15e
    bl fn_8017A38C
    lis r3, lbl_803200AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803200AC@l
    bl fn_800C33C0
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x163
    bl fn_8017A38C
    lis r3, lbl_803206EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2980
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x168
    bl fn_8017A38C
    lis r3, lbl_8032BB58@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032BB58@l
    bl fn_8010FBA8
    lis r3, lbl_80284C98@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_80284C98@l
    lis r3, lbl_802842A4@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_802842A4@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq LE1c78
    lwz r3, 0x8(r1)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    LE1c78:
    mr r3, r31
    bl fn_801E3CA8
    stw r31, 0x4(r26)
    mr r3, r31
    mr r7, r27
    lwz r0, lbl_803682F0(r0)
    lwz r4, 0x4c(r31)
    subf r5, r0, r31
    mr r6, r5
    bl fn_800E9B80
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801E1CB4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_80331FB8@ha
    li r7, 0x2000
    stw r0, 0x34(r1)
    addi r5, r5, lbl_80331FB8@l
    li r0, 0x3
    stw r31, 0x2c(r1)
    li r31, 0x0
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r4
    mr r4, r31
    stw r28, 0x20(r1)
    mr r28, r3
    lbz r30, 0x47(r5)
    li r5, -0x1
    mtctr r0
    LE1cfc:
    lwz r0, 0x0(r28)
    add r6, r0, r7
    lwz r3, 0x40(r6)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE1d1c
    li r0, 0x0
    b LE1d38
    LE1d1c:
    lwz r3, 0x44(r6)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE1d34
    li r0, 0x0
    b LE1d38
    LE1d34:
    li r0, 0x1
    LE1d38:
    clrlwi. r0, r0, 24
    bne LE1d6c
    lwz r8, 0x48(r6)
    lis r3, 0x10
    subfc r0, r8, r3
    subfe r0, r0, r0
    andc r0, r8, r0
    cmplw r5, r0
    ble LE1d6c
    subfc r0, r8, r3
    mr r31, r6
    subfe r0, r0, r0
    andc r5, r8, r0
    LE1d6c:
    lwz r0, 0x0(r28)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r3, 0x40(r6)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE1d90
    li r0, 0x0
    b LE1dac
    LE1d90:
    lwz r3, 0x44(r6)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE1da8
    li r0, 0x0
    b LE1dac
    LE1da8:
    li r0, 0x1
    LE1dac:
    clrlwi. r0, r0, 24
    bne LE1de0
    lwz r8, 0x48(r6)
    lis r3, 0x10
    subfc r0, r8, r3
    subfe r0, r0, r0
    andc r0, r8, r0
    cmplw r5, r0
    ble LE1de0
    subfc r0, r8, r3
    mr r31, r6
    subfe r0, r0, r0
    andc r5, r8, r0
    LE1de0:
    addi r7, r7, 0x4000
    addi r4, r4, 0x1
    bdnz LE1cfc
    mr r3, r31
    li r4, 0x0
    li r5, 0x4000
    bl fn_80006298
    li r0, 0x4000
    lis r7, lbl_80330708@ha
    lis r3, 0x4645
    stw r0, 0x4c(r31)
    addi r0, r3, 0x384a
    lis r6, lbl_802842A4@ha
    lis r3, 0x2005
    stw r0, 0x40(r31)
    addi r0, r3, 0x201
    lis r5, lbl_80284C98@ha
    stw r0, 0x44(r31)
    li r10, 0x0
    lis r4, lbl_8027E980@ha
    li r8, 0x2
    stw r10, 0x48(r31)
    addi r4, r4, lbl_8027E980@l
    addi r9, r7, lbl_80330708@l
    addi r6, r6, lbl_802842A4@l
    stw r10, 0x5c(r31)
    addi r11, r31, 0xb8
    addi r5, r5, lbl_80284C98@l
    lis r0, 0x10
    stw r10, 0x58(r31)
    addi r3, r1, 0x8
    addi r4, r4, 0x14f
    stb r8, 0x60(r31)
    stb r10, 0x61(r31)
    stb r30, 0x62(r31)
    stb r10, 0x63(r31)
    stb r10, 0x64(r31)
    stb r10, 0x65(r31)
    stb r10, 0x66(r31)
    lwz r7, 0x58(r9)
    lwz r8, 0x5c(r9)
    stw r8, 0x5c(r31)
    stw r7, 0x58(r31)
    lbz r7, 0x51c(r9)
    stb r7, 0x61(r31)
    lbz r7, 0x10(r9)
    stb r7, 0x64(r31)
    lbz r7, 0x54(r9)
    stb r7, 0x65(r31)
    lbz r7, 0xa6(r9)
    stb r7, 0x66(r31)
    stw r6, 0x18(r1)
    stw r10, 0xc(r1)
    stw r10, 0x8(r1)
    stw r10, 0x10(r1)
    stb r10, 0x14(r1)
    stw r5, 0x18(r1)
    stb r10, 0x14(r1)
    stw r11, 0x8(r1)
    stw r11, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_8017A38C
    lis r3, lbl_80330708@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80330708@l
    bl fn_8014C39C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x154
    bl fn_8017A38C
    addi r3, r1, 0x8
    bl fn_80048C5C
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x159
    bl fn_8017A38C
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x55(r3)
    cmplwi r0, 0x0
    beq LE1f38
    addi r3, r1, 0x8
    bl fn_800167E4
    b LE1f40
    LE1f38:
    addi r3, r1, 0x8
    bl fn_80016A3C
    LE1f40:
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x15e
    bl fn_8017A38C
    lis r3, lbl_803200AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803200AC@l
    bl fn_800C33C0
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x163
    bl fn_8017A38C
    lis r3, lbl_803206EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2980
    lis r4, lbl_8027E980@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027E980@l
    addi r4, r4, 0x168
    bl fn_8017A38C
    lis r3, lbl_8032BB58@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032BB58@l
    bl fn_8010FBA8
    lis r3, lbl_80284C98@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_80284C98@l
    lis r3, lbl_802842A4@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_802842A4@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq LE1fe4
    lwz r3, 0x8(r1)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    LE1fe4:
    mr r3, r31
    bl fn_801E3CA8
    stw r31, 0x4(r28)
    stw r31, 0x54(r29)
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
