/* game/monster_800CA18C.s whole-unit conversion (FIED-22 wave-57 lane Q210,
   COORDINATION row FIED-22-Q210; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars). Sliced from game/monster_800C9BC4.s; fn_800CA18C park
   history rows 1612/1613 (w39a/w41a naive-C register-allocation basin, v6
   size-exact 1036B with 126 diff words, reverted clean) - whole-unit
   nofralloc transcription bypasses that basin. 1 fn / 260 instructions / 31
   local labels, .text 0x800CA18C-0x800CA59C (1,040B). Every fn is a
   nofralloc register-asm function transcribed verbatim from the DOL slice in
   written DOL order, prologue/epilogue/blr included - the scheduler never
   runs over asm-function bodies. Dance census clean: 0 xoris 0x8000, 0 lis
   0x4330, 0 fsubs, 0 lfd/stfd, 0 fctiwz/psq (standing order 22 dissolved
   per LANE-SPECIFIC CONTEXT, not engaged anyway). No @sda21 reads: this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant
   (Q55/Q56 correction). The 2 lis@ha/addi@l pairs (__files; lbl_80270350,
   .rodata size 0x1A8) keep relocs verbatim on named-external char[]
   (rows 2185/2198; sibling fn_800CA728.c precedent). The 2 crclr cr1eq
   sites spell crxor 6, 6, 6 (row 2186). No mtctr/bctrl sites; stmw/lmw
   transcribe. No scheduler fillers (48 00 00 04) in the body (row-2334/
   2338 wall not hit). Label census scanned all symbol forms (fn_/lbl_/
   .L_/__files all present; Q5 lesson). All 31 .L_ labels are defined
   in-unit and spell L + last-5-hex lowercase. */

extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800CA59C(...);
extern void fn_800CA644(...);
extern void fn_800CA728(...);
extern void fn_800CA91C(...);
extern void fn_8022CF78(...);
extern void fprintf(...);

extern char __files[];
extern char lbl_80270350[];

asm void fn_800CA18C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r22, 0x68(r1)
    mr. r30, r5
    mr r28, r3
    mr r29, r4
    mr r31, r6
    beq Lca588
    lis r3, 0x1555
    addi r0, r3, 0x5555
    cmplw r30, r0
    bgt Lca1d0
    lwz r3, 0x4(r28)
    subf r0, r30, r0
    cmplw r3, r0
    ble Lca1f4
    Lca1d0:
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x136
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Lca1f4:
    lwz r3, 0x4(r28)
    lwz r0, 0x0(r28)
    add r4, r3, r30
    cmplw r4, r0
    bgt Lca390
    mulli r0, r3, 0xc
    lwz r4, 0x8(r28)
    lis r3, 0x2aab
    add r27, r4, r0
    subi r3, r3, 0x5555
    subf r0, r29, r27
    mulhw r0, r3, r0
    srawi r0, r0, 1
    srwi r3, r0, 31
    add r26, r0, r3
    cmplw r30, r26
    ble Lca2ec
    lbz r24, 0x34(r1)
    mr r25, r27
    b Lca288
    Lca244:
    cmplwi r25, 0x0
    beq Lca274
    lwz r0, 0x4(r31)
    mr r3, r25
    addi r6, r1, 0x4c
    addi r7, r1, 0x30
    stw r0, 0x4(r25)
    lwz r4, 0x8(r31)
    lwz r0, 0x0(r31)
    stb r24, 0x30(r1)
    add r5, r4, r0
    bl fn_800CA728
    Lca274:
    lwz r3, 0x4(r28)
    addi r25, r25, 0xc
    subi r30, r30, 0x1
    addi r0, r3, 0x1
    stw r0, 0x4(r28)
    Lca288:
    cmplw r30, r26
    bgt Lca244
    lbz r24, 0x2c(r1)
    mr r26, r29
    b Lca2e0
    Lca29c:
    cmplwi r25, 0x0
    beq Lca2cc
    lwz r0, 0x4(r26)
    mr r3, r25
    addi r6, r1, 0x48
    addi r7, r1, 0x28
    stw r0, 0x4(r25)
    lwz r4, 0x8(r26)
    lwz r0, 0x0(r26)
    stb r24, 0x28(r1)
    add r5, r4, r0
    bl fn_800CA728
    Lca2cc:
    lwz r3, 0x4(r28)
    addi r26, r26, 0xc
    addi r25, r25, 0xc
    addi r0, r3, 0x1
    stw r0, 0x4(r28)
    Lca2e0:
    cmplw r26, r27
    blt Lca29c
    b Lca37c
    Lca2ec:
    mulli r25, r30, 0xc
    lbz r24, 0x24(r1)
    mr r22, r27
    subf r23, r25, r27
    b Lca344
    Lca300:
    cmplwi r22, 0x0
    beq Lca330
    lwz r0, 0x4(r23)
    mr r3, r22
    addi r6, r1, 0x44
    addi r7, r1, 0x20
    stw r0, 0x4(r22)
    lwz r4, 0x8(r23)
    lwz r0, 0x0(r23)
    stb r24, 0x20(r1)
    add r5, r4, r0
    bl fn_800CA728
    Lca330:
    lwz r3, 0x4(r28)
    addi r23, r23, 0xc
    addi r22, r22, 0xc
    addi r0, r3, 0x1
    stw r0, 0x4(r28)
    Lca344:
    cmplw r23, r27
    blt Lca300
    subf r0, r30, r26
    mulli r4, r0, 0xc
    subf r0, r4, r27
    cmplw r0, r31
    bgt Lca36c
    cmplw r31, r27
    bge Lca36c
    add r31, r31, r25
    Lca36c:
    mr r3, r29
    mr r5, r27
    add r4, r29, r4
    bl fn_800CA644
    Lca37c:
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_800CA59C
    b Lca588
    Lca390:
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x50(r1)
    stw r3, 0x54(r1)
    stw r3, 0x58(r1)
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq Lca3b4
    mr r0, r3
    Lca3b4:
    lis r3, 0xaab
    mr r22, r0
    subi r0, r3, 0x5556
    lis r3, 0x1555
    b Lca3dc
    Lca3c8:
    cmplw r22, r0
    bge Lca3d8
    slwi r22, r22, 1
    b Lca3dc
    Lca3d8:
    addi r22, r3, 0x5555
    Lca3dc:
    cmplw r4, r22
    bgt Lca3c8
    mulli r3, r22, 0xc
    bl fn_800C42D8
    mr. r24, r3
    bne Lca418
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x7c
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Lca418:
    stw r24, 0x58(r1)
    mr r25, r24
    lbz r24, 0x1c(r1)
    stw r22, 0x50(r1)
    lwz r0, 0x4(r28)
    lwz r3, 0x8(r28)
    mulli r0, r0, 0xc
    mr r26, r3
    add r27, r3, r0
    b Lca484
    Lca440:
    cmplwi r25, 0x0
    beq Lca470
    lwz r0, 0x4(r26)
    mr r3, r25
    addi r6, r1, 0x40
    addi r7, r1, 0x18
    stw r0, 0x4(r25)
    lwz r4, 0x8(r26)
    lwz r0, 0x0(r26)
    stb r24, 0x18(r1)
    add r5, r4, r0
    bl fn_800CA728
    Lca470:
    lwz r3, 0x54(r1)
    addi r26, r26, 0xc
    addi r25, r25, 0xc
    addi r0, r3, 0x1
    stw r0, 0x54(r1)
    Lca484:
    cmplw r26, r29
    blt Lca440
    lbz r29, 0x14(r1)
    b Lca4d8
    Lca494:
    cmplwi r25, 0x0
    beq Lca4c4
    lwz r0, 0x4(r31)
    mr r3, r25
    addi r6, r1, 0x3c
    addi r7, r1, 0x10
    stw r0, 0x4(r25)
    lwz r4, 0x8(r31)
    lwz r0, 0x0(r31)
    stb r29, 0x10(r1)
    add r5, r4, r0
    bl fn_800CA728
    Lca4c4:
    lwz r3, 0x54(r1)
    addi r25, r25, 0xc
    subi r30, r30, 0x1
    addi r0, r3, 0x1
    stw r0, 0x54(r1)
    Lca4d8:
    cmplwi r30, 0x0
    bne Lca494
    lbz r29, 0xc(r1)
    b Lca52c
    Lca4e8:
    cmplwi r25, 0x0
    beq Lca518
    lwz r0, 0x4(r26)
    mr r3, r25
    addi r6, r1, 0x38
    addi r7, r1, 0x8
    stw r0, 0x4(r25)
    lwz r4, 0x8(r26)
    lwz r0, 0x0(r26)
    stb r29, 0x8(r1)
    add r5, r4, r0
    bl fn_800CA728
    Lca518:
    lwz r3, 0x54(r1)
    addi r26, r26, 0xc
    addi r25, r25, 0xc
    addi r0, r3, 0x1
    stw r0, 0x54(r1)
    Lca52c:
    cmplw r26, r27
    blt Lca4e8
    addi r0, r1, 0x50
    cmplw r0, r28
    beq Lca570
    lwz r3, 0x50(r1)
    lwz r0, 0x0(r28)
    stw r0, 0x50(r1)
    stw r3, 0x0(r28)
    lwz r3, 0x58(r1)
    lwz r0, 0x8(r28)
    stw r0, 0x58(r1)
    stw r3, 0x8(r28)
    lwz r3, 0x54(r1)
    lwz r0, 0x4(r28)
    stw r0, 0x54(r1)
    stw r3, 0x4(r28)
    Lca570:
    addi r3, r1, 0x50
    bl fn_800CA91C
    lwz r3, 0x58(r1)
    cmplwi r3, 0x0
    beq Lca588
    bl fn_800C428C
    Lca588:
    lmw r22, 0x68(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
