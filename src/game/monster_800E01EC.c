/* game/monster_800E01EC.s whole-unit conversion (wave-9 lane fied22-q6).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. No float dance in this unit
   (xoris 0x8000 / lis 0x4330 / lfd bias / fsubs census zero): standing
   order 22 does not apply, the whole 8,060B claim converts. Zero indirect
   sites (no bctrl/bctr, no jumptables): the 11 mtctr sites drive counted
   bdnz loops and transcribe free (row 2236 precedent). The 12 lwzu sites
   are all register-based and pass verbatim. The two sda21 sites spell
   named-external width-typed scalars: lwz lbl_80366E60@sda21(r0) drops the
   suffix on an int scalar (.sdata 0x8 data:4byte, row 2175) and
   li lbl_803687D0@sda21 spells la r4, lbl_803687D0 on an int scalar
   (.sbss 0x8, row 2185), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. Zero @ha/@l suffixes and zero psq
   quantizers in the slice. fn_800E01EC (the unit entry) is never bl'd in
   unit and carries no extern decl; the other 15 in-unit fns and the five
   out-of-unit callees (fn_800C4240/fn_800C426C/fn_800DF6B0/
   fn_800E2168/fn_800E2180) read extern void decls (in-unit fns defined
   later in this TU).
*/

extern void fn_800C4240(...);
extern void fn_800C426C(...);
extern void fn_800DF6B0(...);
extern void fn_800E0340(...);
extern void fn_800E0398(...);
extern void fn_800E060C(...);
extern void fn_800E069C(...);
extern void fn_800E0728(...);
extern void fn_800E0A94(...);
extern void fn_800E0C44(...);
extern void fn_800E0EE0(...);
extern void fn_800E0F2C(...);
extern void fn_800E0FBC(...);
extern void fn_800E103C(...);
extern void fn_800E1340(...);
extern void fn_800E14E4(...);
extern void fn_800E18B4(...);
extern void fn_800E2138(...);
extern void fn_800E2168(...);
extern void fn_800E2180(...);

extern int lbl_80366E60;
extern int lbl_803687D0;

asm void fn_800E01EC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    mr r30, r5
    stw r29, 0x54(r1)
    mr r29, r4
    stw r28, 0x50(r1)
    mr r28, r3
    subf r0, r28, r29
    srawi r0, r0, 2
    addze r0, r0
    cmpwi r0, 0x1
    ble LE0320
    cmpwi r0, 0x2
    bne LE0264
    lwz r30, 0x0(r28)
    lwz r3, -0x4(r29)
    bl fn_800DF6B0
    mr r31, r3
    mr r3, r30
    bl fn_800DF6B0
    cmpw r3, r31
    ble LE0320
    lwz r3, 0x0(r28)
    lwz r0, -0x4(r29)
    stw r0, 0x0(r28)
    stw r3, -0x4(r29)
    b LE0320
    LE0264:
    cmpwi r0, 0x14
    bgt LE0280
    lbz r0, 0x0(r30)
    addi r5, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_800E0F2C
    b LE0320
    LE0280:
    mr r4, r0
    addi r3, r1, 0x10
    bl fn_800E0FBC
    lwz r5, 0x14(r1)
    addi r0, r1, 0x38
    lwz r11, 0x10(r1)
    li r10, 0x0
    slwi r3, r5, 2
    lbz r9, 0x0(r30)
    add r8, r11, r3
    stw r11, 0x40(r1)
    mr r3, r28
    mr r4, r29
    stw r5, 0x38(r1)
    addi r5, r1, 0x30
    addi r6, r1, 0x20
    addi r7, r1, 0x8
    stw r10, 0x3c(r1)
    stb r9, 0x8(r1)
    stw r8, 0x18(r1)
    stw r0, 0x1c(r1)
    stw r8, 0x20(r1)
    stw r0, 0x24(r1)
    stw r11, 0x28(r1)
    stw r0, 0x2c(r1)
    stw r11, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_800E103C
    lwz r0, 0x3c(r1)
    lwz r3, 0x40(r1)
    slwi r0, r0, 2
    add r4, r3, r0
    addi r0, r4, 0x3
    subf r0, r3, r0
    srwi r0, r0, 2
    mtctr r0
    cmplw r3, r4
    bge LE031c
    LE0318:
    bdnz LE0318
    LE031c:
    bl fn_800C426C
    LE0320:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800E0340(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r5
    bl fn_800DF6B0
    mr r31, r3
    mr r3, r30
    bl fn_800DF6B0
    xor r0, r3, r31
    srawi r4, r0, 1
    and r0, r0, r3
    subf r0, r0, r4
    srwi r3, r0, 31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E0398(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r24, 0x40(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r31, r8
    b LE04ac
    LE03c4:
    lwz r24, 0x0(r27)
    lwz r3, 0x0(r29)
    bl fn_800DF6B0
    mr r25, r3
    mr r3, r24
    bl fn_800DF6B0
    cmpw r3, r25
    ble LE0444
    lwz r5, 0x4(r31)
    lwz r4, 0x0(r31)
    lwz r3, 0x8(r5)
    lwz r0, 0x4(r5)
    subf r3, r3, r4
    stw r4, 0x30(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r5, 0x34(r1)
    cmpw r3, r0
    bge LE041c
    lwz r0, 0x0(r29)
    stw r0, 0x0(r4)
    b LE043c
    LE041c:
    cmplwi r4, 0x0
    beq LE042c
    lwz r0, 0x0(r29)
    stw r0, 0x0(r4)
    LE042c:
    lwz r4, 0x34(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LE043c:
    addi r29, r29, 0x4
    b LE04a0
    LE0444:
    lwz r5, 0x4(r31)
    lwz r4, 0x0(r31)
    lwz r3, 0x8(r5)
    lwz r0, 0x4(r5)
    subf r3, r3, r4
    stw r4, 0x28(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r5, 0x2c(r1)
    cmpw r3, r0
    bge LE047c
    lwz r0, 0x0(r27)
    stw r0, 0x0(r4)
    b LE049c
    LE047c:
    cmplwi r4, 0x0
    beq LE048c
    lwz r0, 0x0(r27)
    stw r0, 0x0(r4)
    LE048c:
    lwz r4, 0x2c(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LE049c:
    addi r27, r27, 0x4
    LE04a0:
    lwz r3, 0x0(r31)
    addi r0, r3, 0x4
    stw r0, 0x0(r31)
    LE04ac:
    cmplw r27, r28
    beq LE04bc
    cmplw r29, r30
    bne LE03c4
    LE04bc:
    cmplw r27, r28
    bne LE0560
    lwz r3, 0x0(r31)
    mr r6, r29
    lwz r0, 0x4(r31)
    stw r3, 0x20(r1)
    stw r0, 0x24(r1)
    b LE0544
    LE04dc:
    lwz r4, 0x24(r1)
    lwz r5, 0x20(r1)
    lwz r3, 0x8(r4)
    lwz r0, 0x4(r4)
    subf r3, r3, r5
    stw r5, 0x10(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r4, 0x14(r1)
    cmpw r3, r0
    bge LE0514
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    b LE0534
    LE0514:
    cmplwi r5, 0x0
    beq LE0524
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    LE0524:
    lwz r4, 0x14(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LE0534:
    lwz r3, 0x20(r1)
    addi r6, r6, 0x4
    addi r0, r3, 0x4
    stw r0, 0x20(r1)
    LE0544:
    cmplw r6, r30
    bne LE04dc
    lwz r3, 0x20(r1)
    lwz r0, 0x24(r1)
    stw r3, 0x0(r26)
    stw r0, 0x4(r26)
    b LE05f8
    LE0560:
    lwz r3, 0x0(r31)
    mr r6, r27
    lwz r0, 0x4(r31)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    b LE05e0
    LE0578:
    lwz r4, 0x1c(r1)
    lwz r5, 0x18(r1)
    lwz r3, 0x8(r4)
    lwz r0, 0x4(r4)
    subf r3, r3, r5
    stw r5, 0x8(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r4, 0xc(r1)
    cmpw r3, r0
    bge LE05b0
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    b LE05d0
    LE05b0:
    cmplwi r5, 0x0
    beq LE05c0
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    LE05c0:
    lwz r4, 0xc(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LE05d0:
    lwz r3, 0x18(r1)
    addi r6, r6, 0x4
    addi r0, r3, 0x4
    stw r0, 0x18(r1)
    LE05e0:
    cmplw r6, r28
    bne LE0578
    lwz r3, 0x18(r1)
    lwz r0, 0x1c(r1)
    stw r3, 0x0(r26)
    stw r0, 0x4(r26)
    LE05f8:
    lmw r24, 0x40(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800E060C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r25, r3
    subf r0, r25, r4
    mr r26, r5
    srawi r0, r0, 2
    addze r29, r0
    b LE067c
    LE0634:
    srwi r0, r29, 31
    lwz r3, 0x0(r26)
    add r0, r0, r29
    srawi r27, r0, 1
    slwi r0, r27, 2
    add r28, r25, r0
    lwz r30, 0x0(r28)
    bl fn_800DF6B0
    mr r31, r3
    mr r3, r30
    bl fn_800DF6B0
    cmpw r3, r31
    bgt LE0678
    addi r0, r27, 0x1
    addi r25, r28, 0x4
    subf r29, r0, r29
    b LE067c
    LE0678:
    mr r29, r27
    LE067c:
    cmpwi r29, 0x0
    bgt LE0634
    mr r3, r25
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E069C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    subf r0, r26, r4
    lwz r30, 0x0(r5)
    srawi r0, r0, 2
    addze r29, r0
    b LE0708
    LE06c4:
    srwi r0, r29, 31
    add r0, r0, r29
    srawi r27, r0, 1
    slwi r0, r27, 2
    add r28, r26, r0
    lwz r3, 0x0(r28)
    bl fn_800DF6B0
    mr r31, r3
    mr r3, r30
    bl fn_800DF6B0
    cmpw r3, r31
    ble LE0704
    addi r0, r27, 0x1
    addi r26, r28, 0x4
    subf r29, r0, r29
    b LE0708
    LE0704:
    mr r29, r27
    LE0708:
    cmpwi r29, 0x0
    bgt LE06c4
    mr r3, r26
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E0728(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lwz r10, 0x0(r8)
    stw r0, 0x74(r1)
    lwz r0, 0x0(r9)
    stw r31, 0x6c(r1)
    mr r31, r3
    subf r0, r10, r0
    stw r30, 0x68(r1)
    mr r30, r7
    cmpw r6, r30
    srawi r0, r0, 2
    addze r0, r0
    bgt LE08e4
    cmpw r6, r0
    bgt LE08e4
    lwz r3, 0x0(r8)
    mr r10, r31
    lwz r0, 0x4(r8)
    stw r3, 0x58(r1)
    stw r0, 0x5c(r1)
    b LE07e8
    LE0780:
    lwz r6, 0x5c(r1)
    lwz r7, 0x58(r1)
    lwz r3, 0x8(r6)
    lwz r0, 0x4(r6)
    subf r3, r3, r7
    stw r7, 0x18(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r6, 0x1c(r1)
    cmpw r3, r0
    bge LE07b8
    lwz r0, 0x0(r10)
    stw r0, 0x0(r7)
    b LE07d8
    LE07b8:
    cmplwi r7, 0x0
    beq LE07c8
    lwz r0, 0x0(r10)
    stw r0, 0x0(r7)
    LE07c8:
    lwz r6, 0x1c(r1)
    lwz r3, 0x4(r6)
    addi r0, r3, 0x1
    stw r0, 0x4(r6)
    LE07d8:
    lwz r3, 0x58(r1)
    addi r10, r10, 0x4
    addi r0, r3, 0x4
    stw r0, 0x58(r1)
    LE07e8:
    cmplw r10, r4
    bne LE0780
    lwz r6, 0x58(r1)
    addi r3, r5, 0x3
    lwz r0, 0x5c(r1)
    cmplw r4, r5
    subf r3, r4, r3
    stw r6, 0x0(r9)
    mr r6, r31
    stw r0, 0x4(r9)
    srwi r3, r3, 2
    bge LE0890
    srwi. r0, r3, 3
    mtctr r0
    beq LE0878
    LE0824:
    lwz r0, 0x0(r4)
    stw r0, 0x0(r6)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r6)
    lwz r0, 0x8(r4)
    stw r0, 0x8(r6)
    lwz r0, 0xc(r4)
    stw r0, 0xc(r6)
    lwz r0, 0x10(r4)
    stw r0, 0x10(r6)
    lwz r0, 0x14(r4)
    stw r0, 0x14(r6)
    lwz r0, 0x18(r4)
    stw r0, 0x18(r6)
    lwz r0, 0x1c(r4)
    addi r4, r4, 0x20
    stw r0, 0x1c(r6)
    addi r6, r6, 0x20
    bdnz LE0824
    andi. r3, r3, 0x7
    beq LE0890
    LE0878:
    mtctr r3
    LE087c:
    lwz r0, 0x0(r4)
    addi r4, r4, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    bdnz LE087c
    LE0890:
    lwz r4, 0x0(r9)
    lwz r3, 0x4(r9)
    lwz r6, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r4, 0x48(r1)
    stw r3, 0x4c(r1)
    stw r6, 0x50(r1)
    stw r0, 0x54(r1)
    b LE08d0
    LE08b4:
    lwz r4, 0x48(r1)
    lwzu r0, -0x4(r4)
    lwz r3, 0x4c(r1)
    stw r4, 0x48(r1)
    stwu r0, -0x4(r5)
    stw r4, 0x28(r1)
    stw r3, 0x2c(r1)
    LE08d0:
    lwz r0, 0x48(r1)
    cmplw r0, r6
    bne LE08b4
    mr r3, r5
    b LE0a7c
    LE08e4:
    cmpw r30, r0
    bgt LE0a5c
    lwz r3, 0x0(r8)
    mr r10, r4
    lwz r0, 0x4(r8)
    stw r3, 0x40(r1)
    stw r0, 0x44(r1)
    b LE096c
    LE0904:
    lwz r6, 0x44(r1)
    lwz r7, 0x40(r1)
    lwz r3, 0x8(r6)
    lwz r0, 0x4(r6)
    subf r3, r3, r7
    stw r7, 0x10(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r6, 0x14(r1)
    cmpw r3, r0
    bge LE093c
    lwz r0, 0x0(r10)
    stw r0, 0x0(r7)
    b LE095c
    LE093c:
    cmplwi r7, 0x0
    beq LE094c
    lwz r0, 0x0(r10)
    stw r0, 0x0(r7)
    LE094c:
    lwz r6, 0x14(r1)
    lwz r3, 0x4(r6)
    addi r0, r3, 0x1
    stw r0, 0x4(r6)
    LE095c:
    lwz r3, 0x40(r1)
    addi r10, r10, 0x4
    addi r0, r3, 0x4
    stw r0, 0x40(r1)
    LE096c:
    cmplw r10, r5
    bne LE0904
    lwz r6, 0x40(r1)
    addi r3, r4, 0x3
    lwz r0, 0x44(r1)
    cmplw r4, r31
    subf r3, r31, r3
    stw r6, 0x0(r9)
    srwi r3, r3, 2
    stw r0, 0x4(r9)
    ble LE0a00
    srwi. r0, r3, 3
    mtctr r0
    beq LE09f0
    LE09a4:
    lwz r0, -0x4(r4)
    stw r0, -0x4(r5)
    lwz r0, -0x8(r4)
    stw r0, -0x8(r5)
    lwz r0, -0xc(r4)
    stw r0, -0xc(r5)
    lwz r0, -0x10(r4)
    stw r0, -0x10(r5)
    lwz r0, -0x14(r4)
    stw r0, -0x14(r5)
    lwz r0, -0x18(r4)
    stw r0, -0x18(r5)
    lwz r0, -0x1c(r4)
    stw r0, -0x1c(r5)
    lwzu r0, -0x20(r4)
    stwu r0, -0x20(r5)
    bdnz LE09a4
    andi. r3, r3, 0x7
    beq LE0a00
    LE09f0:
    mtctr r3
    LE09f4:
    lwzu r0, -0x4(r4)
    stwu r0, -0x4(r5)
    bdnz LE09f4
    LE0a00:
    lwz r7, 0x0(r9)
    mr r3, r31
    lwz r5, 0x4(r9)
    lwz r4, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r7, 0x30(r1)
    stw r5, 0x34(r1)
    stw r4, 0x38(r1)
    stw r0, 0x3c(r1)
    b LE0a4c
    LE0a28:
    lwz r4, 0x38(r1)
    lwz r6, 0x3c(r1)
    lwz r5, 0x0(r8)
    addi r0, r4, 0x4
    stw r8, 0x20(r1)
    stw r5, 0x0(r3)
    addi r3, r3, 0x4
    stw r6, 0x24(r1)
    stw r0, 0x38(r1)
    LE0a4c:
    lwz r8, 0x38(r1)
    cmplw r8, r7
    bne LE0a28
    b LE0a7c
    LE0a5c:
    lbz r0, 0x8(r1)
    mr r3, r31
    addi r6, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_800E0EE0
    slwi r0, r30, 2
    add r31, r31, r0
    mr r3, r31
    LE0a7c:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800E0A94(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r25, 0x34(r1)
    mr r29, r3
    mr r30, r4
    mr r31, r5
    mr r25, r6
    mr r26, r7
    b LE0b20
    LE0abc:
    lwz r0, 0x4(r29)
    stw r3, 0x28(r1)
    lwz r27, 0x0(r3)
    stw r0, 0x2c(r1)
    lwz r3, 0x0(r31)
    bl fn_800DF6B0
    mr r28, r3
    mr r3, r27
    bl fn_800DF6B0
    cmpw r3, r28
    ble LE0af8
    lwz r0, 0x0(r31)
    addi r31, r31, 0x4
    stw r0, 0x0(r26)
    b LE0b1c
    LE0af8:
    lwz r5, 0x0(r29)
    lwz r3, 0x0(r29)
    lwz r6, 0x4(r29)
    lwz r4, 0x0(r5)
    addi r0, r3, 0x4
    stw r5, 0x20(r1)
    stw r6, 0x24(r1)
    stw r4, 0x0(r26)
    stw r0, 0x0(r29)
    LE0b1c:
    addi r26, r26, 0x4
    LE0b20:
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    cmplw r3, r0
    beq LE0b38
    cmplw r31, r25
    bne LE0abc
    LE0b38:
    cmplw r3, r0
    bne LE0bd8
    addi r4, r25, 0x3
    cmplw r31, r25
    subf r4, r31, r4
    mr r3, r26
    mr r5, r31
    srwi r4, r4, 2
    bge LE0c30
    srwi. r0, r4, 3
    mtctr r0
    beq LE0bbc
    LE0b68:
    lwz r0, 0x0(r5)
    stw r0, 0x0(r3)
    lwz r0, 0x4(r5)
    stw r0, 0x4(r3)
    lwz r0, 0x8(r5)
    stw r0, 0x8(r3)
    lwz r0, 0xc(r5)
    stw r0, 0xc(r3)
    lwz r0, 0x10(r5)
    stw r0, 0x10(r3)
    lwz r0, 0x14(r5)
    stw r0, 0x14(r3)
    lwz r0, 0x18(r5)
    stw r0, 0x18(r3)
    lwz r0, 0x1c(r5)
    addi r5, r5, 0x20
    stw r0, 0x1c(r3)
    addi r3, r3, 0x20
    bdnz LE0b68
    andi. r4, r4, 0x7
    beq LE0c30
    LE0bbc:
    mtctr r4
    LE0bc0:
    lwz r0, 0x0(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r3)
    addi r3, r3, 0x4
    bdnz LE0bc0
    b LE0c30
    LE0bd8:
    lwz r7, 0x0(r30)
    mr r3, r26
    lwz r5, 0x4(r30)
    lwz r4, 0x0(r29)
    lwz r0, 0x4(r29)
    stw r7, 0x10(r1)
    stw r5, 0x14(r1)
    stw r4, 0x18(r1)
    stw r0, 0x1c(r1)
    b LE0c24
    LE0c00:
    lwz r4, 0x18(r1)
    lwz r6, 0x1c(r1)
    lwz r5, 0x0(r8)
    addi r0, r4, 0x4
    stw r8, 0x8(r1)
    stw r5, 0x0(r3)
    addi r3, r3, 0x4
    stw r6, 0xc(r1)
    stw r0, 0x18(r1)
    LE0c24:
    lwz r8, 0x18(r1)
    cmplw r8, r7
    bne LE0c00
    LE0c30:
    lmw r25, 0x34(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800E0C44(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r25, 0x54(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    cmplw r27, r28
    mr r30, r6
    mr r31, r7
    bne LE0cc4
    lwz r5, 0x0(r30)
    mr r3, r31
    lwz r4, 0x4(r30)
    lwz r6, 0x0(r29)
    lwz r0, 0x4(r29)
    stw r5, 0x38(r1)
    stw r4, 0x3c(r1)
    stw r6, 0x40(r1)
    stw r0, 0x44(r1)
    b LE0cb4
    LE0c98:
    lwz r5, 0x38(r1)
    lwzu r0, -0x4(r5)
    lwz r4, 0x3c(r1)
    stw r5, 0x38(r1)
    stwu r0, -0x4(r3)
    stw r5, 0x10(r1)
    stw r4, 0x14(r1)
    LE0cb4:
    lwz r0, 0x38(r1)
    cmplw r0, r6
    bne LE0c98
    b LE0ecc
    LE0cc4:
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    cmplw r3, r0
    bne LE0d5c
    mr r5, r28
    mr r3, r31
    addi r4, r5, 0x3
    subf r4, r27, r4
    cmplw r5, r27
    srwi r4, r4, 2
    ble LE0ecc
    srwi. r0, r4, 3
    mtctr r0
    beq LE0d48
    LE0cfc:
    lwz r0, -0x4(r5)
    stw r0, -0x4(r3)
    lwz r0, -0x8(r5)
    stw r0, -0x8(r3)
    lwz r0, -0xc(r5)
    stw r0, -0xc(r3)
    lwz r0, -0x10(r5)
    stw r0, -0x10(r3)
    lwz r0, -0x14(r5)
    stw r0, -0x14(r3)
    lwz r0, -0x18(r5)
    stw r0, -0x18(r3)
    lwz r0, -0x1c(r5)
    stw r0, -0x1c(r3)
    lwzu r0, -0x20(r5)
    stwu r0, -0x20(r3)
    bdnz LE0cfc
    andi. r4, r4, 0x7
    beq LE0ecc
    LE0d48:
    mtctr r4
    LE0d4c:
    lwzu r0, -0x4(r5)
    stwu r0, -0x4(r3)
    bdnz LE0d4c
    b LE0ecc
    LE0d5c:
    lwz r3, 0x0(r30)
    subi r28, r28, 0x4
    subi r0, r3, 0x4
    stw r0, 0x0(r30)
    LE0d6c:
    lwz r4, 0x0(r30)
    lwz r0, 0x4(r30)
    lwz r3, 0x0(r4)
    stw r4, 0x30(r1)
    lwz r25, 0x0(r28)
    stw r0, 0x34(r1)
    bl fn_800DF6B0
    mr r26, r3
    mr r3, r25
    bl fn_800DF6B0
    cmpw r3, r26
    ble LE0e10
    lwz r0, 0x0(r28)
    cmplw r27, r28
    stwu r0, -0x4(r31)
    bne LE0e08
    lwz r5, 0x0(r30)
    mr r3, r31
    lwz r4, 0x4(r30)
    addi r5, r5, 0x4
    lwz r6, 0x0(r29)
    lwz r0, 0x4(r29)
    stw r5, 0x0(r30)
    stw r5, 0x20(r1)
    stw r4, 0x24(r1)
    stw r6, 0x28(r1)
    stw r0, 0x2c(r1)
    b LE0df8
    LE0ddc:
    lwz r5, 0x20(r1)
    lwzu r0, -0x4(r5)
    lwz r4, 0x24(r1)
    stw r5, 0x20(r1)
    stwu r0, -0x4(r3)
    stw r5, 0x8(r1)
    stw r4, 0xc(r1)
    LE0df8:
    lwz r0, 0x20(r1)
    cmplw r0, r6
    bne LE0ddc
    b LE0ecc
    LE0e08:
    subi r28, r28, 0x4
    b LE0d6c
    LE0e10:
    lwz r4, 0x0(r30)
    lwz r0, 0x0(r29)
    lwz r5, 0x4(r30)
    lwz r3, 0x0(r4)
    cmplw r0, r4
    stw r4, 0x18(r1)
    stwu r3, -0x4(r31)
    stw r5, 0x1c(r1)
    bne LE0ebc
    addi r5, r28, 0x4
    mr r3, r31
    addi r4, r5, 0x3
    subf r4, r27, r4
    cmplw r5, r27
    srwi r4, r4, 2
    ble LE0ecc
    srwi. r0, r4, 3
    mtctr r0
    beq LE0ea8
    LE0e5c:
    lwz r0, -0x4(r5)
    stw r0, -0x4(r3)
    lwz r0, -0x8(r5)
    stw r0, -0x8(r3)
    lwz r0, -0xc(r5)
    stw r0, -0xc(r3)
    lwz r0, -0x10(r5)
    stw r0, -0x10(r3)
    lwz r0, -0x14(r5)
    stw r0, -0x14(r3)
    lwz r0, -0x18(r5)
    stw r0, -0x18(r3)
    lwz r0, -0x1c(r5)
    stw r0, -0x1c(r3)
    lwzu r0, -0x20(r5)
    stwu r0, -0x20(r3)
    bdnz LE0e5c
    andi. r4, r4, 0x7
    beq LE0ecc
    LE0ea8:
    mtctr r4
    LE0eac:
    lwzu r0, -0x4(r5)
    stwu r0, -0x4(r3)
    bdnz LE0eac
    b LE0ecc
    LE0ebc:
    lwz r3, 0x0(r30)
    subi r0, r3, 0x4
    stw r0, 0x0(r30)
    b LE0d6c
    LE0ecc:
    lmw r25, 0x54(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800E0EE0(...) {
    nofralloc
    mr r7, r4
    LE0ee4:
    lwz r6, 0x0(r3)
    lwz r0, 0x0(r7)
    stw r0, 0x0(r3)
    addi r3, r3, 0x4
    cmplw r3, r4
    stw r6, 0x0(r7)
    bne LE0f14
    addi r7, r7, 0x4
    cmplw r7, r5
    beqlr
    mr r4, r7
    b LE0ee4
    LE0f14:
    addi r7, r7, 0x4
    cmplw r7, r5
    bne LE0ee4
    mr r7, r4
    b LE0ee4
    blr
}

asm void fn_800E0F2C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r24, r3
    mr r25, r4
    cmplw r24, r25
    beq LE0fa8
    addi r29, r24, 0x4
    b LE0fa0
    LE0f54:
    lwz r28, 0x0(r29)
    mr r27, r29
    mr r26, r29
    b LE0f70
    LE0f64:
    lwz r0, 0x0(r27)
    stw r0, 0x0(r26)
    subi r26, r26, 0x4
    LE0f70:
    cmplw r24, r26
    bge LE0f98
    lwzu r30, -0x4(r27)
    mr r3, r28
    bl fn_800DF6B0
    mr r31, r3
    mr r3, r30
    bl fn_800DF6B0
    cmpw r3, r31
    bgt LE0f64
    LE0f98:
    stw r28, 0x0(r26)
    addi r29, r29, 0x4
    LE0fa0:
    cmplw r29, r25
    blt LE0f54
    LE0fa8:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E0FBC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    li r3, 0x0
    lwz r31, lbl_80366E60(r0)
    b LE1010
    LE0fe8:
    slwi r3, r30, 2
    la r4, lbl_803687D0
    bl fn_800C4240
    cmplwi r3, 0x0
    beq LE1004
    mr r31, r30
    b LE1018
    LE1004:
    srwi r0, r30, 31
    add r0, r0, r30
    srawi r30, r0, 1
    LE1010:
    cmpwi r30, 0x0
    bgt LE0fe8
    LE1018:
    stw r3, 0x0(r29)
    stw r31, 0x4(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E103C(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stmw r24, 0xc0(r1)
    mr r24, r3
    mr r25, r4
    mr r26, r5
    subf r0, r24, r25
    mr r27, r6
    srawi r0, r0, 2
    mr r28, r7
    addze r30, r0
    cmpwi r30, 0x1
    ble LE132c
    cmpwi r30, 0x2
    bne LE10b0
    lwz r27, 0x0(r24)
    lwz r3, -0x4(r25)
    bl fn_800DF6B0
    mr r26, r3
    mr r3, r27
    bl fn_800DF6B0
    cmpw r3, r26
    ble LE132c
    lwz r3, 0x0(r24)
    lwz r0, -0x4(r25)
    stw r0, 0x0(r24)
    stw r3, -0x4(r25)
    b LE132c
    LE10b0:
    cmpwi r30, 0x14
    bgt LE1120
    cmplw r24, r25
    beq LE132c
    addi r30, r24, 0x4
    b LE1114
    LE10c8:
    lwz r29, 0x0(r30)
    mr r28, r30
    mr r27, r30
    b LE10e4
    LE10d8:
    lwz r0, 0x0(r28)
    stw r0, 0x0(r27)
    subi r27, r27, 0x4
    LE10e4:
    cmplw r24, r27
    bge LE110c
    lwzu r31, -0x4(r28)
    mr r3, r29
    bl fn_800DF6B0
    mr r26, r3
    mr r3, r31
    bl fn_800DF6B0
    cmpw r3, r26
    bgt LE10d8
    LE110c:
    stw r29, 0x0(r27)
    addi r30, r30, 0x4
    LE1114:
    cmplw r30, r25
    blt LE10c8
    b LE132c
    LE1120:
    srwi r5, r30, 31
    lwz r4, 0x0(r26)
    lwz r0, 0x0(r27)
    add r5, r5, r30
    srawi r5, r5, 1
    subf r0, r4, r0
    srawi r0, r0, 2
    slwi r31, r5, 2
    addze r0, r0
    cmpw r30, r0
    add r29, r24, r31
    bgt LE1254
    lbz r8, 0x0(r28)
    mr r4, r29
    lwz r7, 0x0(r26)
    addi r5, r1, 0xb8
    lwz r0, 0x4(r26)
    addi r6, r1, 0x1c
    stb r8, 0x1c(r1)
    stw r7, 0xb8(r1)
    stw r0, 0xbc(r1)
    bl fn_800E18B4
    lwz r5, 0x0(r26)
    mr r3, r29
    lwz r7, 0x4(r26)
    mr r4, r25
    lbz r8, 0x0(r28)
    add r0, r5, r31
    stw r5, 0x38(r1)
    addi r5, r1, 0xb0
    addi r6, r1, 0x18
    stb r8, 0x18(r1)
    stw r7, 0x3c(r1)
    stw r0, 0x38(r1)
    stw r0, 0xa8(r1)
    stw r7, 0xac(r1)
    stw r0, 0xb0(r1)
    stw r7, 0xb4(r1)
    bl fn_800E18B4
    lwz r11, 0x0(r26)
    slwi r3, r30, 2
    lwz r10, 0x4(r26)
    mr r7, r24
    lbz r12, 0x0(r28)
    add r0, r11, r31
    add r9, r11, r3
    stw r11, 0x20(r1)
    addi r3, r1, 0xa0
    addi r4, r1, 0x98
    stw r11, 0x28(r1)
    addi r5, r1, 0x88
    addi r6, r1, 0x78
    addi r8, r1, 0x14
    stw r11, 0x30(r1)
    stb r12, 0x14(r1)
    stw r10, 0x24(r1)
    stw r9, 0x20(r1)
    stw r9, 0x70(r1)
    stw r10, 0x74(r1)
    stw r9, 0x78(r1)
    stw r10, 0x7c(r1)
    stw r10, 0x2c(r1)
    stw r0, 0x28(r1)
    stw r0, 0x80(r1)
    stw r10, 0x84(r1)
    stw r0, 0x88(r1)
    stw r10, 0x8c(r1)
    stw r10, 0x34(r1)
    stw r0, 0x30(r1)
    stw r0, 0x90(r1)
    stw r10, 0x94(r1)
    stw r0, 0x98(r1)
    stw r10, 0x9c(r1)
    stw r11, 0xa0(r1)
    stw r10, 0xa4(r1)
    bl fn_800E1340
    b LE132c
    LE1254:
    lbz r11, 0x0(r28)
    mr r4, r29
    lwz r10, 0x0(r27)
    addi r5, r1, 0x68
    lwz r9, 0x4(r27)
    addi r6, r1, 0x60
    lwz r8, 0x0(r26)
    addi r7, r1, 0x10
    lwz r0, 0x4(r26)
    stb r11, 0x10(r1)
    stw r10, 0x60(r1)
    stw r9, 0x64(r1)
    stw r8, 0x68(r1)
    stw r0, 0x6c(r1)
    bl fn_800E103C
    lbz r11, 0x0(r28)
    mr r3, r29
    lwz r10, 0x0(r27)
    mr r4, r25
    lwz r9, 0x4(r27)
    addi r5, r1, 0x58
    lwz r8, 0x0(r26)
    addi r6, r1, 0x50
    lwz r0, 0x4(r26)
    addi r7, r1, 0xc
    stb r11, 0xc(r1)
    stw r10, 0x50(r1)
    stw r9, 0x54(r1)
    stw r8, 0x58(r1)
    stw r0, 0x5c(r1)
    bl fn_800E103C
    subf r0, r24, r29
    lwz r3, 0x0(r27)
    srawi r0, r0, 2
    lwz r6, 0x4(r27)
    lwz r10, 0x0(r26)
    addze r7, r0
    lwz r12, 0x4(r26)
    subf r0, r29, r25
    lbz r11, 0x0(r28)
    srawi r0, r0, 2
    stw r3, 0x40(r1)
    mr r3, r24
    mr r4, r29
    mr r5, r25
    stw r6, 0x44(r1)
    addi r6, r1, 0x8
    addze r8, r0
    addi r9, r1, 0x48
    stw r10, 0x48(r1)
    addi r10, r1, 0x40
    stw r12, 0x4c(r1)
    stb r11, 0x8(r1)
    bl fn_800E14E4
    LE132c:
    lmw r24, 0xc0(r1)
    lwz r0, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_800E1340(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r25, 0x64(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    mr r31, r7
    b LE13f4
    LE1368:
    lwz r4, 0x0(r29)
    lwz r0, 0x4(r27)
    lwz r5, 0x4(r29)
    lwz r3, 0x0(r4)
    stw r6, 0x48(r1)
    lwz r25, 0x0(r6)
    stw r0, 0x4c(r1)
    stw r4, 0x50(r1)
    stw r5, 0x54(r1)
    bl fn_800DF6B0
    mr r26, r3
    mr r3, r25
    bl fn_800DF6B0
    cmpw r3, r26
    ble LE13cc
    lwz r5, 0x0(r29)
    lwz r3, 0x0(r29)
    lwz r6, 0x4(r29)
    lwz r4, 0x0(r5)
    addi r0, r3, 0x4
    stw r5, 0x40(r1)
    stw r6, 0x44(r1)
    stw r4, 0x0(r31)
    stw r0, 0x0(r29)
    b LE13f0
    LE13cc:
    lwz r5, 0x0(r27)
    lwz r3, 0x0(r27)
    lwz r6, 0x4(r27)
    lwz r4, 0x0(r5)
    addi r0, r3, 0x4
    stw r5, 0x38(r1)
    stw r6, 0x3c(r1)
    stw r4, 0x0(r31)
    stw r0, 0x0(r27)
    LE13f0:
    addi r31, r31, 0x4
    LE13f4:
    lwz r6, 0x0(r27)
    lwz r4, 0x0(r28)
    cmplw r6, r4
    beq LE1414
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    cmplw r3, r0
    bne LE1368
    LE1414:
    cmplw r6, r4
    bne LE1478
    lwz r7, 0x0(r30)
    mr r3, r31
    lwz r5, 0x4(r30)
    lwz r4, 0x0(r29)
    lwz r0, 0x4(r29)
    stw r7, 0x28(r1)
    stw r5, 0x2c(r1)
    stw r4, 0x30(r1)
    stw r0, 0x34(r1)
    b LE1468
    LE1444:
    lwz r4, 0x30(r1)
    lwz r6, 0x34(r1)
    lwz r5, 0x0(r8)
    addi r0, r4, 0x4
    stw r8, 0x10(r1)
    stw r5, 0x0(r3)
    addi r3, r3, 0x4
    stw r6, 0x14(r1)
    stw r0, 0x30(r1)
    LE1468:
    lwz r8, 0x30(r1)
    cmplw r8, r7
    bne LE1444
    b LE14d0
    LE1478:
    lwz r7, 0x0(r28)
    mr r3, r31
    lwz r5, 0x4(r28)
    lwz r4, 0x0(r27)
    lwz r0, 0x4(r27)
    stw r7, 0x18(r1)
    stw r5, 0x1c(r1)
    stw r4, 0x20(r1)
    stw r0, 0x24(r1)
    b LE14c4
    LE14a0:
    lwz r4, 0x20(r1)
    lwz r6, 0x24(r1)
    lwz r5, 0x0(r8)
    addi r0, r4, 0x4
    stw r8, 0x8(r1)
    stw r5, 0x0(r3)
    addi r3, r3, 0x4
    stw r6, 0xc(r1)
    stw r0, 0x20(r1)
    LE14c4:
    lwz r8, 0x20(r1)
    cmplw r8, r7
    bne LE14a0
    LE14d0:
    lmw r25, 0x64(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800E14E4(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stmw r20, 0xa0(r1)
    mr r20, r3
    mr r21, r4
    mr r22, r5
    cmplw r20, r21
    mr r23, r6
    mr r31, r7
    mr r24, r8
    mr r25, r9
    mr r26, r10
    beq LE18a0
    cmplw r21, r22
    bne LE1528
    b LE18a0
    LE1528:
    add r0, r31, r24
    cmpwi r0, 0x2
    bne LE1568
    lwz r23, 0x0(r20)
    lwz r3, 0x0(r21)
    bl fn_800DF6B0
    mr r22, r3
    mr r3, r23
    bl fn_800DF6B0
    cmpw r3, r22
    ble LE18a0
    lwz r3, 0x0(r20)
    lwz r0, 0x0(r21)
    stw r0, 0x0(r20)
    stw r3, 0x0(r21)
    b LE18a0
    LE1568:
    lwz r3, 0x0(r25)
    cmpw r31, r24
    lwz r0, 0x0(r26)
    subf r0, r3, r0
    srawi r0, r0, 2
    addze r0, r0
    bgt LE165c
    cmpw r31, r0
    bgt LE165c
    lwz r3, 0x0(r25)
    mr r6, r20
    lwz r0, 0x4(r25)
    stw r3, 0x98(r1)
    stw r0, 0x9c(r1)
    stw r3, 0x80(r1)
    stw r0, 0x84(r1)
    b LE1614
    LE15ac:
    lwz r4, 0x84(r1)
    lwz r5, 0x80(r1)
    lwz r3, 0x8(r4)
    lwz r0, 0x4(r4)
    subf r3, r3, r5
    stw r5, 0x28(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r4, 0x2c(r1)
    cmpw r3, r0
    bge LE15e4
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    b LE1604
    LE15e4:
    cmplwi r5, 0x0
    beq LE15f4
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    LE15f4:
    lwz r4, 0x2c(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LE1604:
    lwz r3, 0x80(r1)
    addi r6, r6, 0x4
    addi r0, r3, 0x4
    stw r0, 0x80(r1)
    LE1614:
    cmplw r6, r21
    bne LE15ac
    lwz r10, 0x80(r1)
    mr r5, r21
    lwz r9, 0x84(r1)
    mr r6, r22
    lbz r0, 0x0(r23)
    mr r7, r20
    stw r10, 0x88(r1)
    addi r3, r1, 0x98
    addi r4, r1, 0x90
    addi r8, r1, 0x1c
    stw r9, 0x8c(r1)
    stw r10, 0x90(r1)
    stw r9, 0x94(r1)
    stb r0, 0x1c(r1)
    bl fn_800E0A94
    b LE18a0
    LE165c:
    cmpw r24, r0
    bgt LE1734
    lwz r3, 0x0(r25)
    mr r6, r21
    lwz r0, 0x4(r25)
    stw r3, 0x78(r1)
    stw r0, 0x7c(r1)
    stw r3, 0x60(r1)
    stw r0, 0x64(r1)
    b LE16ec
    LE1684:
    lwz r4, 0x64(r1)
    lwz r5, 0x60(r1)
    lwz r3, 0x8(r4)
    lwz r0, 0x4(r4)
    subf r3, r3, r5
    stw r5, 0x20(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r4, 0x24(r1)
    cmpw r3, r0
    bge LE16bc
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    b LE16dc
    LE16bc:
    cmplwi r5, 0x0
    beq LE16cc
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    LE16cc:
    lwz r4, 0x24(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LE16dc:
    lwz r3, 0x60(r1)
    addi r6, r6, 0x4
    addi r0, r3, 0x4
    stw r0, 0x60(r1)
    LE16ec:
    cmplw r6, r22
    bne LE1684
    lwz r10, 0x60(r1)
    mr r3, r20
    lwz r9, 0x64(r1)
    mr r4, r21
    lbz r0, 0x0(r23)
    mr r7, r22
    stw r10, 0x68(r1)
    addi r5, r1, 0x78
    addi r6, r1, 0x70
    addi r8, r1, 0x18
    stw r9, 0x6c(r1)
    stw r10, 0x70(r1)
    stw r9, 0x74(r1)
    stb r0, 0x18(r1)
    bl fn_800E0C44
    b LE18a0
    LE1734:
    cmpw r31, r24
    bgt LE1780
    srwi r3, r24, 31
    lbz r0, 0x0(r23)
    add r4, r3, r24
    mr r3, r20
    srawi r27, r4, 1
    stb r0, 0x14(r1)
    slwi r0, r27, 2
    mr r4, r21
    add r29, r21, r0
    addi r6, r1, 0x14
    mr r5, r29
    bl fn_800E060C
    mr r30, r3
    subf r0, r20, r30
    srawi r0, r0, 2
    addze r28, r0
    b LE17c0
    LE1780:
    srwi r3, r31, 31
    lbz r0, 0x0(r23)
    add r4, r3, r31
    mr r3, r21
    srawi r28, r4, 1
    stb r0, 0x10(r1)
    slwi r0, r28, 2
    mr r4, r22
    add r30, r20, r0
    addi r6, r1, 0x10
    mr r5, r30
    bl fn_800E069C
    mr r29, r3
    subf r0, r21, r29
    srawi r0, r0, 2
    addze r27, r0
    LE17c0:
    lwz r6, 0x0(r26)
    subf r31, r28, r31
    lwz r9, 0x4(r26)
    mr r3, r30
    lwz r10, 0x0(r25)
    mr r4, r21
    lwz r0, 0x4(r25)
    mr r5, r29
    stw r6, 0x50(r1)
    mr r6, r31
    mr r7, r27
    addi r8, r1, 0x58
    stw r9, 0x54(r1)
    addi r9, r1, 0x50
    stw r10, 0x58(r1)
    stw r0, 0x5c(r1)
    bl fn_800E0728
    lwz r6, 0x0(r26)
    mr r21, r3
    lwz r9, 0x4(r26)
    mr r3, r20
    lwz r12, 0x0(r25)
    mr r4, r30
    lwz r11, 0x4(r25)
    mr r5, r21
    lbz r0, 0x0(r23)
    mr r7, r28
    stw r6, 0x40(r1)
    mr r8, r27
    addi r6, r1, 0xc
    addi r10, r1, 0x40
    stw r9, 0x44(r1)
    addi r9, r1, 0x48
    stw r12, 0x48(r1)
    stw r11, 0x4c(r1)
    stb r0, 0xc(r1)
    bl fn_800E14E4
    lwz r8, 0x0(r26)
    mr r3, r21
    lwz r20, 0x4(r26)
    mr r4, r29
    lwz r12, 0x0(r25)
    mr r5, r22
    lwz r11, 0x4(r25)
    mr r7, r31
    lbz r0, 0x0(r23)
    addi r6, r1, 0x8
    stw r8, 0x30(r1)
    subf r8, r27, r24
    addi r9, r1, 0x38
    addi r10, r1, 0x30
    stw r20, 0x34(r1)
    stw r12, 0x38(r1)
    stw r11, 0x3c(r1)
    stb r0, 0x8(r1)
    bl fn_800E14E4
    LE18a0:
    lmw r20, 0xa0(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_800E18B4(...) {
    nofralloc
    stwu r1, -0x210(r1)
    mflr r0
    stw r0, 0x214(r1)
    stmw r22, 0x1e8(r1)
    mr r22, r3
    mr r23, r4
    mr r24, r5
    subf r0, r22, r23
    mr r25, r6
    srawi r0, r0, 2
    addze. r27, r0
    ble LE2124
    cmpwi r27, 0x1
    bne LE1948
    lwz r5, 0x4(r24)
    lwz r4, 0x0(r24)
    lwz r3, 0x8(r5)
    lwz r0, 0x4(r5)
    subf r3, r3, r4
    stw r4, 0x1dc(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r5, 0x1e0(r1)
    cmpw r3, r0
    bge LE1924
    lwz r0, 0x0(r22)
    stw r0, 0x0(r4)
    b LE2124
    LE1924:
    cmplwi r4, 0x0
    beq LE1934
    lwz r0, 0x0(r22)
    stw r0, 0x0(r4)
    LE1934:
    lwz r4, 0x1e0(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    b LE2124
    LE1948:
    cmpwi r27, 0x2
    bne LE1a88
    lwz r26, 0x0(r22)
    lwz r3, -0x4(r23)
    bl fn_800DF6B0
    mr r25, r3
    mr r3, r26
    bl fn_800DF6B0
    cmpw r3, r25
    ble LE19fc
    lwz r3, 0x0(r24)
    mr r6, r23
    lwz r0, 0x4(r24)
    stw r3, 0x1d4(r1)
    stw r0, 0x1d8(r1)
    b LE19f0
    LE1988:
    lwz r4, 0x1d8(r1)
    subi r6, r6, 0x4
    lwz r5, 0x1d4(r1)
    lwz r3, 0x8(r4)
    lwz r0, 0x4(r4)
    subf r3, r3, r5
    stw r5, 0x174(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r4, 0x178(r1)
    cmpw r3, r0
    bge LE19c4
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    b LE19e4
    LE19c4:
    cmplwi r5, 0x0
    beq LE19d4
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    LE19d4:
    lwz r4, 0x178(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LE19e4:
    lwz r3, 0x1d4(r1)
    addi r0, r3, 0x4
    stw r0, 0x1d4(r1)
    LE19f0:
    cmplw r22, r6
    bne LE1988
    b LE2124
    LE19fc:
    lwz r3, 0x0(r24)
    mr r6, r22
    lwz r0, 0x4(r24)
    stw r3, 0x1cc(r1)
    stw r0, 0x1d0(r1)
    b LE1a7c
    LE1a14:
    lwz r4, 0x1d0(r1)
    lwz r5, 0x1cc(r1)
    lwz r3, 0x8(r4)
    lwz r0, 0x4(r4)
    subf r3, r3, r5
    stw r5, 0x16c(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r4, 0x170(r1)
    cmpw r3, r0
    bge LE1a4c
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    b LE1a6c
    LE1a4c:
    cmplwi r5, 0x0
    beq LE1a5c
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    LE1a5c:
    lwz r4, 0x170(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LE1a6c:
    lwz r3, 0x1cc(r1)
    addi r6, r6, 0x4
    addi r0, r3, 0x4
    stw r0, 0x1cc(r1)
    LE1a7c:
    cmplw r6, r23
    bne LE1a14
    b LE2124
    LE1a88:
    cmpwi r27, 0x14
    bgt LE1b80
    cmplw r22, r23
    beq LE1af4
    addi r29, r22, 0x4
    b LE1aec
    LE1aa0:
    lwz r28, 0x0(r29)
    mr r27, r29
    mr r26, r29
    b LE1abc
    LE1ab0:
    lwz r0, 0x0(r27)
    stw r0, 0x0(r26)
    subi r26, r26, 0x4
    LE1abc:
    cmplw r22, r26
    bge LE1ae4
    lwzu r30, -0x4(r27)
    mr r3, r28
    bl fn_800DF6B0
    mr r25, r3
    mr r3, r30
    bl fn_800DF6B0
    cmpw r3, r25
    bgt LE1ab0
    LE1ae4:
    stw r28, 0x0(r26)
    addi r29, r29, 0x4
    LE1aec:
    cmplw r29, r23
    blt LE1aa0
    LE1af4:
    lwz r3, 0x0(r24)
    mr r6, r22
    lwz r0, 0x4(r24)
    stw r3, 0x1c4(r1)
    stw r0, 0x1c8(r1)
    b LE1b74
    LE1b0c:
    lwz r4, 0x1c8(r1)
    lwz r5, 0x1c4(r1)
    lwz r3, 0x8(r4)
    lwz r0, 0x4(r4)
    subf r3, r3, r5
    stw r5, 0x164(r1)
    srawi r3, r3, 2
    addze r3, r3
    stw r4, 0x168(r1)
    cmpw r3, r0
    bge LE1b44
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    b LE1b64
    LE1b44:
    cmplwi r5, 0x0
    beq LE1b54
    lwz r0, 0x0(r6)
    stw r0, 0x0(r5)
    LE1b54:
    lwz r4, 0x168(r1)
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LE1b64:
    lwz r3, 0x1c4(r1)
    addi r6, r6, 0x4
    addi r0, r3, 0x4
    stw r0, 0x1c4(r1)
    LE1b74:
    cmplw r6, r23
    bne LE1b0c
    b LE2124
    LE1b80:
    srwi r0, r27, 31
    lwz r5, 0x4(r24)
    add r0, r0, r27
    lwz r6, 0x0(r24)
    srawi r0, r0, 1
    lbz r7, 0x0(r25)
    slwi r29, r0, 2
    stw r6, 0x15c(r1)
    add r26, r22, r29
    subf r0, r22, r26
    add r4, r6, r29
    srawi r0, r0, 2
    stb r7, 0x48(r1)
    addze r30, r0
    cmpwi r30, 0x1
    stw r5, 0x160(r1)
    stw r4, 0x15c(r1)
    stw r4, 0x1ac(r1)
    stw r5, 0x1b0(r1)
    stw r4, 0x1b4(r1)
    stw r5, 0x1b8(r1)
    stw r6, 0x1bc(r1)
    stw r5, 0x1c0(r1)
    ble LE1e30
    cmpwi r30, 0x2
    bne LE1c10
    lwz r4, -0x4(r26)
    addi r3, r1, 0x48
    lwz r5, 0x0(r22)
    bl fn_800E0340
    clrlwi. r0, r3, 24
    beq LE1e30
    mr r3, r22
    subi r4, r26, 0x4
    bl fn_800E2180
    b LE1e30
    LE1c10:
    cmpwi r30, 0x14
    bgt LE1c2c
    stb r7, 0x24(r1)
    mr r4, r26
    addi r5, r1, 0x24
    bl fn_800E0F2C
    b LE1e30
    LE1c2c:
    srwi r0, r30, 31
    addi r3, r1, 0x1b4
    add r0, r0, r30
    addi r4, r1, 0x1bc
    srawi r28, r0, 1
    slwi r0, r28, 2
    add r31, r22, r0
    bl fn_800E2168
    cmpw r30, r3
    bgt LE1d54
    lbz r6, 0x48(r1)
    mr r3, r22
    lwz r7, 0x1bc(r1)
    mr r4, r31
    lwz r0, 0x1c0(r1)
    addi r5, r1, 0xcc
    stb r6, 0x28(r1)
    addi r6, r1, 0x28
    stw r7, 0xcc(r1)
    stw r0, 0xd0(r1)
    bl fn_800E18B4
    lbz r0, 0x48(r1)
    mr r5, r28
    addi r3, r1, 0xdc
    addi r4, r1, 0x1bc
    stb r0, 0x2c(r1)
    bl fn_800E2138
    lwz r5, 0xdc(r1)
    mr r3, r31
    lwz r0, 0xe0(r1)
    mr r4, r26
    stw r5, 0xd4(r1)
    addi r5, r1, 0xd4
    addi r6, r1, 0x2c
    stw r0, 0xd8(r1)
    bl fn_800E18B4
    lbz r0, 0x48(r1)
    mr r5, r30
    addi r3, r1, 0x114
    addi r4, r1, 0x1bc
    stb r0, 0x30(r1)
    bl fn_800E2138
    lwz r4, 0x114(r1)
    mr r5, r28
    lwz r0, 0x118(r1)
    addi r3, r1, 0x104
    stw r4, 0x10c(r1)
    addi r4, r1, 0x1bc
    stw r0, 0x110(r1)
    bl fn_800E2138
    lwz r4, 0x104(r1)
    mr r5, r28
    lwz r0, 0x108(r1)
    addi r3, r1, 0xf4
    stw r4, 0xfc(r1)
    addi r4, r1, 0x1bc
    stw r0, 0x100(r1)
    bl fn_800E2138
    lwz r6, 0xf4(r1)
    mr r7, r22
    lwz r10, 0xf8(r1)
    addi r3, r1, 0xe4
    lwz r9, 0x1bc(r1)
    addi r4, r1, 0xec
    lwz r0, 0x1c0(r1)
    addi r5, r1, 0xfc
    stw r6, 0xec(r1)
    addi r6, r1, 0x10c
    addi r8, r1, 0x30
    stw r10, 0xf0(r1)
    stw r9, 0xe4(r1)
    stw r0, 0xe8(r1)
    bl fn_800E1340
    b LE1e30
    LE1d54:
    lbz r11, 0x48(r1)
    mr r3, r22
    lwz r10, 0x1b4(r1)
    mr r4, r31
    lwz r9, 0x1b8(r1)
    addi r5, r1, 0x11c
    lwz r8, 0x1bc(r1)
    addi r6, r1, 0x124
    lwz r0, 0x1c0(r1)
    addi r7, r1, 0x34
    stb r11, 0x34(r1)
    stw r10, 0x124(r1)
    stw r9, 0x128(r1)
    stw r8, 0x11c(r1)
    stw r0, 0x120(r1)
    bl fn_800E103C
    lbz r11, 0x48(r1)
    mr r3, r31
    lwz r10, 0x1b4(r1)
    mr r4, r26
    lwz r9, 0x1b8(r1)
    addi r5, r1, 0x12c
    lwz r8, 0x1bc(r1)
    addi r6, r1, 0x134
    lwz r0, 0x1c0(r1)
    addi r7, r1, 0x38
    stb r11, 0x38(r1)
    stw r10, 0x134(r1)
    stw r9, 0x138(r1)
    stw r8, 0x12c(r1)
    stw r0, 0x130(r1)
    bl fn_800E103C
    subf r0, r22, r31
    lwz r3, 0x1b4(r1)
    srawi r0, r0, 2
    lwz r6, 0x1b8(r1)
    lwz r10, 0x1bc(r1)
    addze r7, r0
    lwz r12, 0x1c0(r1)
    subf r0, r31, r26
    lbz r11, 0x48(r1)
    srawi r0, r0, 2
    stw r3, 0x144(r1)
    mr r3, r22
    mr r4, r31
    mr r5, r26
    stw r6, 0x148(r1)
    addi r6, r1, 0x3c
    addze r8, r0
    addi r9, r1, 0x13c
    stw r10, 0x13c(r1)
    addi r10, r1, 0x144
    stw r12, 0x140(r1)
    stb r11, 0x3c(r1)
    bl fn_800E14E4
    LE1e30:
    lwz r6, 0x0(r24)
    subf r0, r26, r23
    srawi r0, r0, 2
    lwz r5, 0x4(r24)
    slwi r27, r27, 2
    lbz r7, 0x0(r25)
    add r4, r6, r27
    add r3, r6, r29
    stw r6, 0x14c(r1)
    addze r31, r0
    cmpwi r31, 0x1
    stw r6, 0x154(r1)
    stb r7, 0x44(r1)
    stw r5, 0x150(r1)
    stw r4, 0x14c(r1)
    stw r4, 0x18c(r1)
    stw r5, 0x190(r1)
    stw r4, 0x194(r1)
    stw r5, 0x198(r1)
    stw r5, 0x158(r1)
    stw r3, 0x154(r1)
    stw r3, 0x19c(r1)
    stw r5, 0x1a0(r1)
    stw r3, 0x1a4(r1)
    stw r5, 0x1a8(r1)
    ble LE20ec
    cmpwi r31, 0x2
    bne LE1ec8
    lwz r4, -0x4(r23)
    addi r3, r1, 0x44
    lwz r5, 0x0(r26)
    bl fn_800E0340
    clrlwi. r0, r3, 24
    beq LE20ec
    mr r3, r26
    subi r4, r23, 0x4
    bl fn_800E2180
    b LE20ec
    LE1ec8:
    cmpwi r31, 0x14
    bgt LE1ee8
    stb r7, 0x8(r1)
    mr r3, r26
    mr r4, r23
    addi r5, r1, 0x8
    bl fn_800E0F2C
    b LE20ec
    LE1ee8:
    srwi r0, r31, 31
    addi r3, r1, 0x194
    add r0, r0, r31
    addi r4, r1, 0x1a4
    srawi r28, r0, 1
    slwi r0, r28, 2
    add r30, r26, r0
    bl fn_800E2168
    cmpw r31, r3
    bgt LE2010
    lbz r6, 0x44(r1)
    mr r3, r26
    lwz r7, 0x1a4(r1)
    mr r4, r30
    lwz r0, 0x1a8(r1)
    addi r5, r1, 0x4c
    stb r6, 0xc(r1)
    addi r6, r1, 0xc
    stw r7, 0x4c(r1)
    stw r0, 0x50(r1)
    bl fn_800E18B4
    lbz r0, 0x44(r1)
    mr r5, r28
    addi r3, r1, 0x5c
    addi r4, r1, 0x1a4
    stb r0, 0x10(r1)
    bl fn_800E2138
    lwz r5, 0x5c(r1)
    mr r3, r30
    lwz r0, 0x60(r1)
    mr r4, r23
    stw r5, 0x54(r1)
    addi r5, r1, 0x54
    addi r6, r1, 0x10
    stw r0, 0x58(r1)
    bl fn_800E18B4
    lbz r0, 0x44(r1)
    mr r5, r31
    addi r3, r1, 0x94
    addi r4, r1, 0x1a4
    stb r0, 0x14(r1)
    bl fn_800E2138
    lwz r4, 0x94(r1)
    mr r5, r28
    lwz r0, 0x98(r1)
    addi r3, r1, 0x84
    stw r4, 0x8c(r1)
    addi r4, r1, 0x1a4
    stw r0, 0x90(r1)
    bl fn_800E2138
    lwz r4, 0x84(r1)
    mr r5, r28
    lwz r0, 0x88(r1)
    addi r3, r1, 0x74
    stw r4, 0x7c(r1)
    addi r4, r1, 0x1a4
    stw r0, 0x80(r1)
    bl fn_800E2138
    lwz r6, 0x74(r1)
    mr r7, r26
    lwz r10, 0x78(r1)
    addi r3, r1, 0x64
    lwz r9, 0x1a4(r1)
    addi r4, r1, 0x6c
    lwz r0, 0x1a8(r1)
    addi r5, r1, 0x7c
    stw r6, 0x6c(r1)
    addi r6, r1, 0x8c
    addi r8, r1, 0x14
    stw r10, 0x70(r1)
    stw r9, 0x64(r1)
    stw r0, 0x68(r1)
    bl fn_800E1340
    b LE20ec
    LE2010:
    lbz r11, 0x44(r1)
    mr r3, r26
    lwz r10, 0x194(r1)
    mr r4, r30
    lwz r9, 0x198(r1)
    addi r5, r1, 0x9c
    lwz r8, 0x1a4(r1)
    addi r6, r1, 0xa4
    lwz r0, 0x1a8(r1)
    addi r7, r1, 0x18
    stb r11, 0x18(r1)
    stw r10, 0xa4(r1)
    stw r9, 0xa8(r1)
    stw r8, 0x9c(r1)
    stw r0, 0xa0(r1)
    bl fn_800E103C
    lbz r11, 0x44(r1)
    mr r3, r30
    lwz r10, 0x194(r1)
    mr r4, r23
    lwz r9, 0x198(r1)
    addi r5, r1, 0xac
    lwz r8, 0x1a4(r1)
    addi r6, r1, 0xb4
    lwz r0, 0x1a8(r1)
    addi r7, r1, 0x1c
    stb r11, 0x1c(r1)
    stw r10, 0xb4(r1)
    stw r9, 0xb8(r1)
    stw r8, 0xac(r1)
    stw r0, 0xb0(r1)
    bl fn_800E103C
    subf r0, r26, r30
    lwz r3, 0x194(r1)
    srawi r0, r0, 2
    lwz r6, 0x198(r1)
    lwz r10, 0x1a4(r1)
    addze r7, r0
    lwz r12, 0x1a8(r1)
    subf r0, r30, r23
    lbz r11, 0x44(r1)
    srawi r0, r0, 2
    stw r3, 0xc4(r1)
    mr r3, r26
    mr r4, r30
    mr r5, r23
    stw r6, 0xc8(r1)
    addi r6, r1, 0x20
    addze r8, r0
    addi r9, r1, 0xbc
    stw r10, 0xbc(r1)
    addi r10, r1, 0xc4
    stw r12, 0xc0(r1)
    stb r11, 0x20(r1)
    bl fn_800E14E4
    LE20ec:
    lbz r3, 0x0(r25)
    mr r4, r22
    lwz r9, 0x0(r24)
    mr r5, r26
    lwz r0, 0x4(r24)
    mr r6, r26
    stb r3, 0x40(r1)
    addi r3, r1, 0x184
    add r7, r22, r27
    addi r8, r1, 0x17c
    stw r9, 0x17c(r1)
    addi r9, r1, 0x40
    stw r0, 0x180(r1)
    bl fn_800E0398
    LE2124:
    lmw r22, 0x1e8(r1)
    lwz r0, 0x214(r1)
    mtlr r0
    addi r1, r1, 0x210
    blr
}

asm void fn_800E2138(...) {
    nofralloc
    lwz r6, 0x0(r4)
    slwi r0, r5, 2
    stwu r1, -0x10(r1)
    add r0, r6, r0
    lwz r4, 0x4(r4)
    stw r6, 0x8(r1)
    stw r0, 0x0(r3)
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
    stw r4, 0x4(r3)
    addi r1, r1, 0x10
    blr
}
