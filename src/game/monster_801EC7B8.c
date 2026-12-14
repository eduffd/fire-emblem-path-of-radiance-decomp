/* game/monster_801EC7B8.s whole-unit conversion (FIED-22 wave-8 lane Q27).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. Zero indirect sites (no bctrl/bctr, no
   jumptables): the 12 mtctr sites drive counted bdnz loops and transcribe
   free (row 2236 precedent). No dance sites in this unit (no xoris 0x8000 /
   lis 0x4330 / lfd reads). The 65 sda21 accesses (lbl_803683C0/C4/C8/CC/D0,
   sbss 4byte per symbols.txt) spell named-
   external int scalars with width-typed store ops (row 2175: the (r0) form
   needs a scalar extern or it emits R_PPC_ADDR16 and relinks wrong), so this
   TU emits no .sdata2/.sdata of its own and shifts no pool. The three
   far-global lis@ha/addi@l pairs (lbl_80332270 bss 0x6C00, lbl_8027F1D0
   rodata 0x80 defined in data_80267B60_rodata.s, lbl_80338E70 bss 0x400)
   keep their @ha/@l relocs verbatim on array externs (rows 2185/2198); the
   four lwzu sites are literal-displacement forms with no label reloc, so
   they transcribe literal (row 2198 applies only to lbl@l spellings). The
   fn-address lis@ha/addi@l pairs (fn_801ED838/fn_801ED800, defined in
   801ED7D0_band.c) read extern void decls (monster_8009A67C.c precedent);
   same-TU bl targets (fn_801EC7B8/fn_801ED12C/fn_801ED6D4) carry the extern
   decl alongside the asm definition (monster_80123D1C.c precedent). The two
   crclr cr1eq sites spell crxor 6, 6, 6 (btlanm_8004C148.c precedent). The
   ten libc/SDK bl targets beyond the fn_ set (OSGetTick, strcmp, strcpy,
   strrchr, ARAlloc, ARQInit, ARQCheckInit, ARQPostRequest, DCFlushRange,
   DCInvalidateRange) read unprototyped extern void decls (exemplar form).
   All other labels read named-external through dtk's auto bands.
*/

extern void ARAlloc(...);
extern void ARQCheckInit(...);
extern void ARQInit(...);
extern void ARQPostRequest(...);
extern void DCFlushRange(...);
extern void DCInvalidateRange(...);
extern void OSGetTick(...);
extern void fn_800056CC(...);
extern void fn_8000D598(...);
extern void fn_8005BA00(...);
extern void fn_8005E55C(...);
extern void fn_800C44F4(...);
extern void fn_800C4588(...);
extern void fn_800C45B8(...);
extern void fn_801EC7B8(...);
extern void fn_801ED12C(...);
extern void fn_801ED6D4(...);
extern void fn_801ED800(...);
extern void fn_801ED838(...);
extern void strcmp(...);
extern void strcpy(...);
extern void strrchr(...);

extern unsigned char lbl_8027F1D0[];
extern unsigned char lbl_80332270[];
extern unsigned char lbl_80338E70[];
extern int lbl_803683C0;
extern int lbl_803683C4;
extern int lbl_803683C8;
extern int lbl_803683CC;
extern int lbl_803683D0;

asm void fn_801EC7B8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_8027F1D0@ha
    stw r0, 0x34(r1)
    addi r3, r3, lbl_8027F1D0@l
    stmw r22, 0x8(r1)
    crxor 6, 6, 6
    bl fn_800056CC
    bl OSGetTick
    mr r31, r3
    LEc7e0:
    lwz r0, lbl_803683D0(r0)
    cmpwi r0, 0x0
    bne LEc7e0
    lwz r0, lbl_803683CC(r0)
    srawi r28, r0, 1
    bl fn_8005BA00
    extsb r3, r3
    bl fn_800C44F4
    cmplw r3, r28
    blt LEc828
    lis r4, lbl_8027F1D0@ha
    neg r3, r28
    addi r4, r4, lbl_8027F1D0@l
    li r5, 0x0
    addi r4, r4, 0x18
    bl fn_800C45B8
    mr r27, r3
    b LEc97c
    LEc828:
    lis r3, lbl_80332270@ha
    li r0, 0x20
    addi r4, r3, lbl_80332270@l
    li r3, 0x0
    mtctr r0
    LEc83c:
    stw r3, 0x64(r4)
    stb r3, 0x53(r4)
    stw r3, 0xd0(r4)
    stb r3, 0xbf(r4)
    stw r3, 0x13c(r4)
    stb r3, 0x12b(r4)
    stw r3, 0x1a8(r4)
    stb r3, 0x197(r4)
    stw r3, 0x214(r4)
    stb r3, 0x203(r4)
    stw r3, 0x280(r4)
    stb r3, 0x26f(r4)
    stw r3, 0x2ec(r4)
    stb r3, 0x2db(r4)
    stw r3, 0x358(r4)
    stb r3, 0x347(r4)
    addi r4, r4, 0x360
    bdnz LEc83c
    lis r3, lbl_80332270@ha
    li r4, 0x0
    addi r5, r3, lbl_80332270@l
    li r0, 0x20
    stw r4, lbl_803683C0(r0)
    li r3, 0xff
    mtctr r0
    LEc8a0:
    lwz r0, 0x64(r5)
    cmpwi r0, 0x0
    bne LEc8b0
    b LEc94c
    LEc8b0:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEc8c4
    b LEc94c
    LEc8c4:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEc8d8
    b LEc94c
    LEc8d8:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEc8ec
    b LEc94c
    LEc8ec:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEc900
    b LEc94c
    LEc900:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEc914
    b LEc94c
    LEc914:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEc928
    b LEc94c
    LEc928:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEc93c
    b LEc94c
    LEc93c:
    subi r3, r3, 0x7
    addi r5, r5, 0x6c
    bdnz LEc8a0
    li r5, 0x0
    LEc94c:
    stw r5, lbl_803683C4(r0)
    li r0, 0x0
    stw r0, 0x60(r5)
    lwz r3, lbl_803683C4(r0)
    stw r0, 0x5c(r3)
    lwz r0, lbl_803683CC(r0)
    lwz r3, lbl_803683C4(r0)
    stw r0, 0x64(r3)
    lwz r0, lbl_803683C8(r0)
    lwz r3, lbl_803683C4(r0)
    stw r0, 0x68(r3)
    b LEce2c
    LEc97c:
    lwz r3, lbl_803683C0(r0)
    mr r26, r27
    li r25, 0x0
    b LEc99c
    LEc98c:
    lbz r0, 0x53(r3)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0x53(r3)
    lwz r3, 0x60(r3)
    LEc99c:
    cmplwi r3, 0x0
    bne LEc98c
    lis r4, lbl_80338E70@ha
    lis r3, fn_801ED838@ha
    addi r29, r4, lbl_80338E70@l
    li r24, 0x0
    addi r23, r3, fn_801ED838@l
    mr r30, r29
    LEc9bc:
    lwz r3, lbl_803683C0(r0)
    li r5, -0x1
    li r4, 0x0
    b LEc9f0
    LEc9cc:
    lbz r0, 0x53(r3)
    clrlwi. r0, r0, 31
    bne LEc9ec
    lwz r0, 0x58(r3)
    cmplw r5, r0
    ble LEc9ec
    mr r5, r0
    mr r4, r3
    LEc9ec:
    lwz r3, 0x60(r3)
    LEc9f0:
    cmplwi r3, 0x0
    bne LEc9cc
    cmplwi r4, 0x0
    beq LEca0c
    lbz r0, 0x53(r4)
    ori r0, r0, 0x1
    stb r0, 0x53(r4)
    LEca0c:
    stw r4, 0x0(r30)
    lwz r22, 0x0(r30)
    cmplwi r22, 0x0
    beq LEcaac
    lwz r4, 0x64(r22)
    add r0, r25, r4
    cmplw r28, r0
    bge LEca44
    lis r3, lbl_80338E70@ha
    slwi r0, r24, 2
    addi r3, r3, lbl_80338E70@l
    li r4, 0x0
    stwx r4, r3, r0
    b LEcaac
    LEca44:
    mr r3, r27
    bl DCInvalidateRange
    lwz r4, lbl_803683D0(r0)
    mr r3, r22
    mr r8, r27
    mr r10, r23
    addi r0, r4, 0x1
    li r4, 0x0
    stw r0, lbl_803683D0(r0)
    li r5, 0x1
    li r6, 0x1
    lwz r7, 0x68(r22)
    lwz r9, 0x64(r22)
    bl ARQPostRequest
    lwz r0, lbl_803683C8(r0)
    addi r24, r24, 0x1
    lwz r3, 0x0(r30)
    cmpwi r24, 0x100
    add r0, r0, r25
    stw r0, 0x68(r3)
    lwz r3, 0x0(r30)
    addi r30, r30, 0x4
    lwz r0, 0x64(r3)
    add r25, r25, r0
    add r27, r27, r0
    blt LEc9bc
    LEcaac:
    li r0, 0x80
    mr r5, r29
    li r6, 0x0
    li r4, 0x0
    mtctr r0
    LEcac0:
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq LEcb58
    cmpwi r6, 0x0
    bne LEcadc
    stw r4, 0x5c(r3)
    b LEcae4
    LEcadc:
    lwz r0, -0x4(r5)
    stw r0, 0x5c(r3)
    LEcae4:
    cmpwi r6, 0xff
    bge LEcafc
    lwz r0, 0x4(r5)
    lwz r3, 0x0(r5)
    stw r0, 0x60(r3)
    b LEcb04
    LEcafc:
    lwz r3, 0x0(r5)
    stw r4, 0x60(r3)
    LEcb04:
    lwzu r3, 0x4(r5)
    addi r6, r6, 0x1
    cmplwi r3, 0x0
    beq LEcb58
    cmpwi r6, 0x0
    bne LEcb24
    stw r4, 0x5c(r3)
    b LEcb2c
    LEcb24:
    lwz r0, -0x4(r5)
    stw r0, 0x5c(r3)
    LEcb2c:
    cmpwi r6, 0xff
    bge LEcb44
    lwz r0, 0x4(r5)
    lwz r3, 0x0(r5)
    stw r0, 0x60(r3)
    b LEcb4c
    LEcb44:
    lwz r3, 0x0(r5)
    stw r4, 0x60(r3)
    LEcb4c:
    addi r5, r5, 0x4
    addi r6, r6, 0x1
    bdnz LEcac0
    LEcb58:
    lis r4, lbl_80338E70@ha
    lis r3, lbl_80332270@ha
    addi r4, r4, lbl_80338E70@l
    li r0, 0x40
    lwz r4, 0x0(r4)
    addi r5, r3, lbl_80332270@l
    li r6, 0x0
    li r3, 0x0
    stw r4, lbl_803683C0(r0)
    mtctr r0
    LEcb80:
    lbz r4, 0x53(r5)
    clrlwi. r0, r4, 31
    beq LEcb98
    rlwinm r0, r4, 0, 24, 30
    stb r0, 0x53(r5)
    b LEcba0
    LEcb98:
    stw r3, 0x64(r5)
    stb r3, 0x53(r5)
    LEcba0:
    lbz r4, 0xbf(r5)
    addi r5, r5, 0x6c
    clrlwi. r0, r4, 31
    beq LEcbbc
    rlwinm r0, r4, 0, 24, 30
    stb r0, 0x53(r5)
    b LEcbc4
    LEcbbc:
    stw r3, 0x64(r5)
    stb r3, 0x53(r5)
    LEcbc4:
    lbz r4, 0xbf(r5)
    addi r5, r5, 0x6c
    clrlwi. r0, r4, 31
    beq LEcbe0
    rlwinm r0, r4, 0, 24, 30
    stb r0, 0x53(r5)
    b LEcbe8
    LEcbe0:
    stw r3, 0x64(r5)
    stb r3, 0x53(r5)
    LEcbe8:
    lbz r4, 0xbf(r5)
    addi r5, r5, 0x6c
    clrlwi. r0, r4, 31
    beq LEcc04
    rlwinm r0, r4, 0, 24, 30
    stb r0, 0x53(r5)
    b LEcc0c
    LEcc04:
    stw r3, 0x64(r5)
    stb r3, 0x53(r5)
    LEcc0c:
    addi r5, r5, 0x6c
    addi r6, r6, 0x3
    bdnz LEcb80
    lis r3, lbl_80332270@ha
    li r0, 0x20
    addi r5, r3, lbl_80332270@l
    li r3, 0xff
    mtctr r0
    LEcc2c:
    lwz r0, 0x64(r5)
    cmpwi r0, 0x0
    bne LEcc3c
    b LEccd8
    LEcc3c:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEcc50
    b LEccd8
    LEcc50:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEcc64
    b LEccd8
    LEcc64:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEcc78
    b LEccd8
    LEcc78:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEcc8c
    b LEccd8
    LEcc8c:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEcca0
    b LEccd8
    LEcca0:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEccb4
    b LEccd8
    LEccb4:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEccc8
    b LEccd8
    LEccc8:
    subi r3, r3, 0x7
    addi r5, r5, 0x6c
    bdnz LEcc2c
    li r5, 0x0
    LEccd8:
    stw r5, lbl_803683C4(r0)
    li r4, 0x0
    li r0, 0x40
    li r6, 0x0
    stw r4, 0x5c(r5)
    lwz r3, lbl_803683C4(r0)
    stw r4, 0x60(r3)
    lwz r4, lbl_803683C8(r0)
    lwz r3, lbl_803683C4(r0)
    stw r4, 0x68(r3)
    lwz r4, lbl_803683CC(r0)
    lwz r3, lbl_803683C4(r0)
    subf r4, r25, r4
    stw r4, 0x64(r3)
    mtctr r0
    LEcd14:
    lwz r5, 0x0(r29)
    cmplwi r5, 0x0
    beq LEcda0
    lwz r3, lbl_803683C4(r0)
    lwz r4, 0x68(r5)
    lwz r0, 0x64(r3)
    add r0, r4, r0
    stw r0, 0x68(r5)
    lwzu r5, 0x4(r29)
    cmplwi r5, 0x0
    beq LEcda0
    lwz r3, lbl_803683C4(r0)
    lwz r4, 0x68(r5)
    lwz r0, 0x64(r3)
    add r0, r4, r0
    stw r0, 0x68(r5)
    lwzu r5, 0x4(r29)
    cmplwi r5, 0x0
    beq LEcda0
    lwz r3, lbl_803683C4(r0)
    lwz r4, 0x68(r5)
    lwz r0, 0x64(r3)
    add r0, r4, r0
    stw r0, 0x68(r5)
    lwzu r5, 0x4(r29)
    cmplwi r5, 0x0
    beq LEcda0
    lwz r3, lbl_803683C4(r0)
    addi r29, r29, 0x4
    lwz r4, 0x68(r5)
    addi r6, r6, 0x3
    lwz r0, 0x64(r3)
    add r0, r4, r0
    stw r0, 0x68(r5)
    bdnz LEcd14
    LEcda0:
    lwz r5, lbl_803683D0(r0)
    lis r4, fn_801ED838@ha
    addi r10, r4, fn_801ED838@l
    lwz r3, lbl_803683C4(r0)
    addi r0, r5, 0x1
    lwz r6, lbl_803683C8(r0)
    stw r0, lbl_803683D0(r0)
    mr r7, r26
    mr r9, r25
    li r4, 0x0
    lwz r0, 0x64(r3)
    li r5, 0x0
    add r8, r6, r0
    li r6, 0x1
    bl ARQPostRequest
    LEcddc:
    lwz r0, lbl_803683D0(r0)
    cmpwi r0, 0x0
    bne LEcddc
    mr r3, r26
    bl fn_800C4588
    bl OSGetTick
    lis r5, 0x8000
    lis r4, 0x1062
    lwz r0, 0xf8(r5)
    lis r5, lbl_8027F1D0@ha
    addi r4, r4, 0x4dd3
    subf r6, r31, r3
    srwi r0, r0, 2
    addi r3, r5, lbl_8027F1D0@l
    mulhwu r0, r4, r0
    addi r3, r3, 0x19
    srwi r0, r0, 6
    divwu r4, r6, r0
    crxor 6, 6, 6
    bl fn_800056CC
    LEce2c:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801ECE40(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8000D598
    lwz r30, lbl_803683C0(r0)
    mr r31, r3
    b LEcea4
    LEce6c:
    lwz r0, 0x64(r30)
    cmpwi r0, 0x0
    beq LEcea0
    lwz r0, 0x54(r30)
    cmplw r0, r31
    bne LEcea0
    mr r4, r29
    addi r3, r30, 0x28
    bl strcmp
    cmpwi r3, 0x0
    bne LEcea0
    mr r3, r30
    b LEceb0
    LEcea0:
    lwz r30, 0x60(r30)
    LEcea4:
    cmplwi r30, 0x0
    bne LEce6c
    li r3, 0x0
    LEceb0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801ECECC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r5
    mr r28, r3
    mr r29, r4
    mr r30, r6
    mr r31, r7
    lwz r0, lbl_803683CC(r0)
    cmpw r0, r26
    bge LEcf04
    li r3, 0x0
    b LEd118
    LEcf04:
    lis r3, lbl_80332270@ha
    li r0, 0x20
    addi r4, r3, lbl_80332270@l
    li r3, 0xff
    mtctr r0
    LEcf18:
    lwz r0, 0x64(r4)
    cmpwi r0, 0x0
    bne LEcf28
    b LEcfc4
    LEcf28:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEcf3c
    b LEcfc4
    LEcf3c:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEcf50
    b LEcfc4
    LEcf50:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEcf64
    b LEcfc4
    LEcf64:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEcf78
    b LEcfc4
    LEcf78:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEcf8c
    b LEcfc4
    LEcf8c:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEcfa0
    b LEcfc4
    LEcfa0:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEcfb4
    b LEcfc4
    LEcfb4:
    subi r3, r3, 0x7
    addi r4, r4, 0x6c
    bdnz LEcf18
    li r4, 0x0
    LEcfc4:
    cmplwi r4, 0x0
    bne LEcfd4
    li r3, 0x0
    b LEd118
    LEcfd4:
    mr r3, r28
    li r27, 0x0
    li r4, 0x2f
    bl strrchr
    cmplwi r3, 0x0
    beq LEd088
    lis r4, lbl_8027F1D0@ha
    addi r4, r4, lbl_8027F1D0@l
    addi r4, r4, 0x35
    bl strcmp
    cmpwi r3, 0x0
    bne LEd088
    lis r3, lbl_80332270@ha
    li r26, 0x0
    addi r27, r3, lbl_80332270@l
    LEd010:
    lbz r0, 0x53(r27)
    rlwinm. r0, r0, 0, 30, 30
    beq LEd070
    lwz r0, 0x64(r27)
    cmpwi r0, 0x0
    beq LEd070
    lwz r4, 0x60(r27)
    lwz r3, lbl_803683C0(r0)
    cmplwi r4, 0x0
    beq LEd040
    lwz r0, 0x5c(r27)
    stw r0, 0x5c(r4)
    LEd040:
    lwz r4, 0x5c(r27)
    cmplwi r4, 0x0
    beq LEd058
    lwz r0, 0x60(r27)
    stw r0, 0x60(r4)
    b LEd05c
    LEd058:
    lwz r3, 0x60(r27)
    LEd05c:
    stw r3, lbl_803683C0(r0)
    mr r4, r27
    lwz r3, lbl_803683C4(r0)
    bl fn_801ED6D4
    stw r3, lbl_803683C4(r0)
    LEd070:
    addi r26, r26, 0x1
    addi r27, r27, 0x6c
    cmpwi r26, 0x100
    blt LEd010
    li r27, 0x2
    lis r26, 0x18
    LEd088:
    mr r3, r26
    bl fn_801ED12C
    mr. r26, r3
    bne LEd0a0
    li r3, 0x0
    b LEd118
    LEd0a0:
    lbz r0, 0x53(r26)
    mr r4, r28
    addi r3, r26, 0x28
    or r0, r0, r27
    stb r0, 0x53(r26)
    lwz r5, lbl_803683D0(r0)
    addi r0, r5, 0x1
    stw r0, lbl_803683D0(r0)
    bl strcpy
    stw r31, 0x24(r26)
    mr r3, r28
    stw r30, 0x20(r26)
    bl fn_8000D598
    stw r3, 0x54(r26)
    bl fn_8005E55C
    stw r3, 0x58(r26)
    mr r3, r29
    lwz r4, 0x64(r26)
    bl DCFlushRange
    lis r3, fn_801ED800@ha
    lwz r8, 0x68(r26)
    addi r10, r3, fn_801ED800@l
    lwz r9, 0x64(r26)
    mr r3, r26
    mr r7, r29
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    bl ARQPostRequest
    li r3, 0x1
    LEd118:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801ED12C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, 0x8000
    stw r0, 0x14(r1)
    subi r0, r4, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    lwz r5, lbl_803683C4(r0)
    b LEd174
    LEd154:
    lwz r4, 0x64(r5)
    cmpw r4, r31
    blt LEd170
    cmplw r4, r0
    bgt LEd170
    mr r0, r4
    mr r3, r5
    LEd170:
    lwz r5, 0x60(r5)
    LEd174:
    cmplwi r5, 0x0
    bne LEd154
    cmplwi r3, 0x0
    bne LEd1e4
    bl fn_801EC7B8
    LEd188:
    lwz r3, lbl_803683C4(r0)
    lwz r0, 0x64(r3)
    cmplw r0, r31
    bge LEd1e4
    lwz r4, lbl_803683C0(r0)
    lwz r3, 0x60(r4)
    cmplwi r3, 0x0
    beq LEd1b0
    lwz r0, 0x5c(r4)
    stw r0, 0x5c(r3)
    LEd1b0:
    lwz r5, 0x5c(r4)
    cmplwi r5, 0x0
    beq LEd1cc
    lwz r0, 0x60(r4)
    mr r3, r4
    stw r0, 0x60(r5)
    b LEd1d0
    LEd1cc:
    lwz r3, 0x60(r4)
    LEd1d0:
    stw r3, lbl_803683C0(r0)
    lwz r3, lbl_803683C4(r0)
    bl fn_801ED6D4
    stw r3, lbl_803683C4(r0)
    b LEd188
    LEd1e4:
    lwz r0, 0x64(r3)
    subf r6, r31, r0
    cmplwi r6, 0x20
    bge LEd230
    lwz r5, 0x60(r3)
    lwz r4, lbl_803683C4(r0)
    cmplwi r5, 0x0
    beq LEd20c
    lwz r0, 0x5c(r3)
    stw r0, 0x5c(r5)
    LEd20c:
    lwz r5, 0x5c(r3)
    cmplwi r5, 0x0
    beq LEd224
    lwz r0, 0x60(r3)
    stw r0, 0x60(r5)
    b LEd228
    LEd224:
    lwz r4, 0x60(r3)
    LEd228:
    stw r4, lbl_803683C4(r0)
    b LEd33c
    LEd230:
    lis r4, lbl_80332270@ha
    li r0, 0x20
    addi r5, r4, lbl_80332270@l
    stw r31, 0x64(r3)
    li r4, 0xff
    mtctr r0
    LEd248:
    lwz r0, 0x64(r5)
    cmpwi r0, 0x0
    bne LEd258
    b LEd2f4
    LEd258:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd26c
    b LEd2f4
    LEd26c:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd280
    b LEd2f4
    LEd280:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd294
    b LEd2f4
    LEd294:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd2a8
    b LEd2f4
    LEd2a8:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd2bc
    b LEd2f4
    LEd2bc:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd2d0
    b LEd2f4
    LEd2d0:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd2e4
    b LEd2f4
    LEd2e4:
    subi r4, r4, 0x7
    addi r5, r5, 0x6c
    bdnz LEd248
    li r5, 0x0
    LEd2f4:
    stw r6, 0x64(r5)
    lwz r0, 0x68(r3)
    add r0, r0, r31
    stw r0, 0x68(r5)
    lwz r0, 0x5c(r3)
    stw r0, 0x5c(r5)
    lwz r0, 0x60(r3)
    stw r0, 0x60(r5)
    lwz r4, 0x60(r5)
    cmplwi r4, 0x0
    beq LEd324
    stw r5, 0x5c(r4)
    LEd324:
    lwz r4, 0x5c(r5)
    cmplwi r4, 0x0
    beq LEd338
    stw r5, 0x60(r4)
    b LEd33c
    LEd338:
    stw r5, lbl_803683C4(r0)
    LEd33c:
    lwz r7, lbl_803683C0(r0)
    li r6, 0x0
    mr r5, r7
    b LEd384
    LEd34c:
    cmplwi r6, 0x0
    beq LEd364
    lwz r4, 0x68(r3)
    lwz r0, 0x68(r6)
    cmplw r4, r0
    ble LEd37c
    LEd364:
    cmplwi r5, 0x0
    beq LEd38c
    lwz r4, 0x68(r5)
    lwz r0, 0x68(r3)
    cmplw r4, r0
    bgt LEd38c
    LEd37c:
    mr r6, r5
    lwz r5, 0x60(r5)
    LEd384:
    cmplwi r5, 0x0
    bne LEd34c
    LEd38c:
    stw r5, 0x60(r3)
    cmplwi r5, 0x0
    stw r6, 0x5c(r3)
    beq LEd3a0
    stw r3, 0x5c(r5)
    LEd3a0:
    cmplwi r6, 0x0
    beq LEd3ac
    stw r3, 0x60(r6)
    LEd3ac:
    cmplwi r6, 0x0
    beq LEd3b8
    b LEd3bc
    LEd3b8:
    mr r7, r3
    LEd3bc:
    stw r7, lbl_803683C0(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801ED3D4(...) {
    nofralloc
    lis r3, lbl_80332270@ha
    li r0, 0x20
    addi r3, r3, lbl_80332270@l
    mr r4, r3
    li r3, 0x0
    mtctr r0
    LEd3ec:
    stw r3, 0x64(r4)
    stb r3, 0x53(r4)
    stw r3, 0xd0(r4)
    stb r3, 0xbf(r4)
    stw r3, 0x13c(r4)
    stb r3, 0x12b(r4)
    stw r3, 0x1a8(r4)
    stb r3, 0x197(r4)
    stw r3, 0x214(r4)
    stb r3, 0x203(r4)
    stw r3, 0x280(r4)
    stb r3, 0x26f(r4)
    stw r3, 0x2ec(r4)
    stb r3, 0x2db(r4)
    stw r3, 0x358(r4)
    stb r3, 0x347(r4)
    addi r4, r4, 0x360
    bdnz LEd3ec
    lis r3, lbl_80332270@ha
    li r4, 0x0
    addi r5, r3, lbl_80332270@l
    li r0, 0x20
    stw r4, lbl_803683C0(r0)
    li r3, 0xff
    mtctr r0
    LEd450:
    lwz r0, 0x64(r5)
    cmpwi r0, 0x0
    bne LEd460
    b LEd4fc
    LEd460:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd474
    b LEd4fc
    LEd474:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd488
    b LEd4fc
    LEd488:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd49c
    b LEd4fc
    LEd49c:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd4b0
    b LEd4fc
    LEd4b0:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd4c4
    b LEd4fc
    LEd4c4:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd4d8
    b LEd4fc
    LEd4d8:
    lwz r0, 0xd0(r5)
    addi r5, r5, 0x6c
    cmpwi r0, 0x0
    bne LEd4ec
    b LEd4fc
    LEd4ec:
    subi r3, r3, 0x7
    addi r5, r5, 0x6c
    bdnz LEd450
    li r5, 0x0
    LEd4fc:
    stw r5, lbl_803683C4(r0)
    li r0, 0x0
    stw r0, 0x60(r5)
    lwz r3, lbl_803683C4(r0)
    stw r0, 0x5c(r3)
    lwz r0, lbl_803683CC(r0)
    lwz r3, lbl_803683C4(r0)
    stw r0, 0x64(r3)
    lwz r0, lbl_803683C8(r0)
    lwz r3, lbl_803683C4(r0)
    stw r0, 0x68(r3)
    blr
}

asm void fn_801ED52C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl ARQCheckInit
    cmpwi r3, 0x0
    bne LEd550
    bl ARQInit
    LEd550:
    lis r3, lbl_80332270@ha
    li r0, 0x20
    addi r3, r3, lbl_80332270@l
    mr r4, r3
    li r3, 0x0
    mtctr r0
    LEd568:
    stw r3, 0x64(r4)
    stb r3, 0x53(r4)
    stw r3, 0xd0(r4)
    stb r3, 0xbf(r4)
    stw r3, 0x13c(r4)
    stb r3, 0x12b(r4)
    stw r3, 0x1a8(r4)
    stb r3, 0x197(r4)
    stw r3, 0x214(r4)
    stb r3, 0x203(r4)
    stw r3, 0x280(r4)
    stb r3, 0x26f(r4)
    stw r3, 0x2ec(r4)
    stb r3, 0x2db(r4)
    stw r3, 0x358(r4)
    stb r3, 0x347(r4)
    addi r4, r4, 0x360
    bdnz LEd568
    cmpwi r31, 0x0
    bne LEd5bc
    lis r31, 0x40
    LEd5bc:
    mr r3, r31
    bl ARAlloc
    lis r4, lbl_80332270@ha
    li r5, 0x0
    stw r3, lbl_803683C8(r0)
    li r0, 0x20
    addi r4, r4, lbl_80332270@l
    li r3, 0xff
    stw r31, lbl_803683CC(r0)
    stw r5, lbl_803683C0(r0)
    mtctr r0
    LEd5e8:
    lwz r0, 0x64(r4)
    cmpwi r0, 0x0
    bne LEd5f8
    b LEd694
    LEd5f8:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEd60c
    b LEd694
    LEd60c:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEd620
    b LEd694
    LEd620:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEd634
    b LEd694
    LEd634:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEd648
    b LEd694
    LEd648:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEd65c
    b LEd694
    LEd65c:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEd670
    b LEd694
    LEd670:
    lwz r0, 0xd0(r4)
    addi r4, r4, 0x6c
    cmpwi r0, 0x0
    bne LEd684
    b LEd694
    LEd684:
    subi r3, r3, 0x7
    addi r4, r4, 0x6c
    bdnz LEd5e8
    li r4, 0x0
    LEd694:
    stw r4, lbl_803683C4(r0)
    li r0, 0x0
    stw r0, 0x60(r4)
    lwz r3, lbl_803683C4(r0)
    stw r0, 0x5c(r3)
    lwz r0, lbl_803683CC(r0)
    lwz r3, lbl_803683C4(r0)
    stw r0, 0x64(r3)
    lwz r0, lbl_803683C8(r0)
    lwz r3, lbl_803683C4(r0)
    stw r0, 0x68(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801ED6D4(...) {
    nofralloc
    mr r8, r3
    li r7, 0x0
    b LEd718
    LEd6e0:
    cmplwi r7, 0x0
    beq LEd6f8
    lwz r5, 0x68(r4)
    lwz r0, 0x68(r7)
    cmplw r5, r0
    ble LEd710
    LEd6f8:
    cmplwi r8, 0x0
    beq LEd720
    lwz r5, 0x68(r8)
    lwz r0, 0x68(r4)
    cmplw r5, r0
    bgt LEd720
    LEd710:
    mr r7, r8
    lwz r8, 0x60(r8)
    LEd718:
    cmplwi r8, 0x0
    bne LEd6e0
    LEd720:
    stw r8, 0x60(r4)
    cmplwi r8, 0x0
    stw r7, 0x5c(r4)
    beq LEd778
    stw r4, 0x5c(r8)
    lwz r0, 0x68(r4)
    lwz r6, 0x64(r4)
    lwz r5, 0x68(r8)
    add r0, r0, r6
    cmplw r5, r0
    bne LEd778
    lwz r5, 0x64(r8)
    li r0, 0x0
    add r5, r6, r5
    stw r5, 0x64(r4)
    stw r0, 0x64(r8)
    stb r0, 0x53(r8)
    lwz r8, 0x60(r8)
    cmplwi r8, 0x0
    stw r8, 0x60(r4)
    beq LEd778
    stw r4, 0x5c(r8)
    LEd778:
    cmplwi r7, 0x0
    beq LEd7c8
    stw r4, 0x60(r7)
    lwz r0, 0x68(r7)
    lwz r5, 0x64(r7)
    lwz r6, 0x68(r4)
    add r0, r0, r5
    cmplw r6, r0
    bnelr
    lwz r4, 0x64(r4)
    li r0, 0x0
    cmplwi r8, 0x0
    add r4, r5, r4
    stw r4, 0x64(r7)
    stw r0, 0x64(r7)
    stb r0, 0x53(r7)
    stw r8, 0x60(r7)
    beqlr
    stw r7, 0x5c(r8)
    blr
    LEd7c8:
    mr r3, r4
    blr
}
