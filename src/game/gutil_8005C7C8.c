/* game/gutil_8005C7C8.c whole-unit conversion (lane d50-qe).
   .text 0x8005C8D8-0x8005F780, 36 fns. Every fn is a nofralloc
   register-asm function transcribed verbatim from the DOL slice in written DOL
   order: prologue, body, epilogue, blr. All sda21 reads go named-external;
   the TU emits no .sdata2, shifts no pool, needs no home grant. */

extern void fn_800056CC(...);
extern void OSGetTime(...);
extern void __div2i(...);
extern void OSYieldThread(...);
extern void fn_8003FED8(...);
extern void fn_800C4588(...);
extern void DVDCancel(...);
extern void strcmp(...);
extern void fn_801ECE40(...);
extern void fn_801ED7D0(...);
extern void strcpy(...);
extern void fn_800C45B8(...);
extern void fn_800C44F4(...);
extern void strlen(...);
extern void fn_800C4604(...);
extern void fn_801ED848(...);
extern void fn_80006AC0(...);
extern void fn_800065B0(...);
extern void OSWakeupThread(...);
extern void DVDClose(...);
extern void OSCancelThread(...);
extern void DVDOpen(...);
extern void DVDReadAsyncPrio(...);
extern void fn_8005BC8C(...);
extern void fn_800C4384(...);
extern void fn_80060690(...);
extern void fn_80201FF0(...);
extern void fn_8006D378(...);
extern void fn_801505A8(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_800616A0(...);
extern void fn_800C4638(...);
extern void fn_8006DA64(...);
extern void fn_800618E4(...);
extern void fn_8006140C(...);
extern void fn_80061870(...);
extern void fn_8006D910(...);
extern void fn_8006D8E8(...);
extern void fn_80065E88(...);
extern void fn_80065E68(...);
extern void fn_8006CCBC(...);
extern void fn_8006CC6C(...);
extern void fn_80063954(...);
extern void fn_80065634(...);
extern void fn_80063934(...);

extern unsigned char lbl_8026B330[];
extern unsigned char lbl_802F04E0[];
extern unsigned char lbl_8030F4E0[];
extern unsigned char lbl_8030F7E0[];
extern unsigned char lbl_8026B590[];

extern char lbl_803691B8;
extern char lbl_803691B0;
extern char lbl_803691A8;
extern char lbl_803691AC;
extern char lbl_803672E8;
extern char lbl_803672EB;
extern char lbl_803672EC;
extern char lbl_803672E9;
extern char lbl_803691D0;
extern char lbl_803691C8;

extern void fn_8005C8D8(...);

extern void fn_8005CEC0(...);

extern void fn_8005D690(...);

extern void fn_8005DB40(...);

extern void fn_8005DF60(...);

extern void fn_8005E014(...);

extern void fn_8005E070(...);

extern void fn_8005E12C(...);

extern void fn_8005E594(...);

extern void fn_8005E644(...);

extern void fn_8005EA14(...);

extern void fn_8005EC18(...);

extern void fn_8005F12C(...);

extern void fn_8005F230(...);

extern void fn_8005F378(...);

extern void fn_8005F3B8(...);

extern void fn_8005F410(...);

asm void fn_8005C8D8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8026B330@ha
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr r27, r3
    addi r3, r4, lbl_8026B330@l
    addi r3, r3, 0x6
    extsb r4, r27
    crxor 6, 6, 6
    bl fn_800056CC
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    lis r3, lbl_802F04E0@ha
    mr r31, r4
    addi r0, r3, lbl_802F04E0@l
    li r28, 0x0
    mr r29, r0
    L8005C930:
    lbz r0, 0x0(r29)
    extsb. r0, r0
    beq L8005CBA4
    lhz r0, 0x32(r29)
    cmplwi r0, 0x0
    bne L8005CBA4
    extsb. r0, r27
    blt L8005C964
    lbz r3, 0x29(r29)
    extsb r0, r27
    extsb r3, r3
    cmpw r3, r0
    bne L8005CBA4
    L8005C964:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    beq L8005CBA4
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005CBA4
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 19, 19
    bne L8005CBA4
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 22, 22
    beq L8005C9C0
    lwz r3, 0x34(r29)
    addi r0, r3, 0xa
    cmplw r31, r0
    bge L8005C9C0
    lis r3, lbl_8026B330@ha
    mr r4, r29
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x1c
    crxor 6, 6, 6
    bl fn_800056CC
    b L8005CBA4
    L8005C9C0:
    lis r3, lbl_8026B330@ha
    lwz r5, 0x3c(r29)
    addi r3, r3, lbl_8026B330@l
    mr r4, r29
    addi r3, r3, 0x4e
    crxor 6, 6, 6
    bl fn_800056CC
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 19, 19
    beq L8005C9F4
    b L8005CBA4
    b L8005C9F4
    L8005C9F0:
    bl OSYieldThread
    L8005C9F4:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 24, 24
    bne L8005C9F0
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 20, 20
    beq L8005CAB4
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005CAD4
    lwz r30, 0x38(r29)
    lis r3, lbl_802F04E0@ha
    addi r26, r3, lbl_802F04E0@l
    li r25, 0x0
    addi r24, r30, 0x8
    b L8005CAA4
    L8005CA30:
    li r0, 0x400
    mr r5, r26
    lwz r4, 0x8(r24)
    li r3, 0x0
    mtctr r0
    L8005CA44:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L8005CA64
    mulli r4, r3, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r23, r0, r4
    b L8005CA74
    L8005CA64:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L8005CA44
    li r23, 0x0
    L8005CA74:
    cmplwi r23, 0x0
    beq L8005CA9C
    lhz r0, 0x30(r23)
    clrlwi. r0, r0, 31
    beq L8005CA9C
    lwz r3, 0x38(r23)
    bl fn_8003FED8
    lhz r0, 0x30(r23)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r23)
    L8005CA9C:
    addi r24, r24, 0x10
    addi r25, r25, 0x1
    L8005CAA4:
    lhz r0, 0x4(r30)
    cmpw r25, r0
    blt L8005CA30
    b L8005CAD4
    L8005CAB4:
    lhz r0, 0x30(r29)
    clrlwi. r0, r0, 31
    beq L8005CAD4
    lwz r3, 0x38(r29)
    bl fn_8003FED8
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r29)
    L8005CAD4:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 20, 20
    beq L8005CB80
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005CB80
    lwz r8, 0x38(r29)
    lis r3, lbl_802F04E0@ha
    addi r5, r3, lbl_802F04E0@l
    li r6, 0x0
    addi r7, r8, 0x8
    b L8005CB74
    L8005CB04:
    li r0, 0x400
    mr r9, r5
    lwz r4, 0x8(r7)
    li r3, 0x0
    mtctr r0
    L8005CB18:
    lwz r0, 0x38(r9)
    cmplw r0, r4
    bne L8005CB38
    mulli r4, r3, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L8005CB48
    L8005CB38:
    addi r9, r9, 0x7c
    addi r3, r3, 0x1
    bdnz L8005CB18
    li r3, 0x0
    L8005CB48:
    cmplwi r3, 0x0
    beq L8005CB6C
    li r0, 0x0
    stb r0, 0x0(r3)
    stw r0, 0x2c(r3)
    sth r0, 0x30(r3)
    sth r0, 0x32(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    L8005CB6C:
    addi r7, r7, 0x10
    addi r6, r6, 0x1
    L8005CB74:
    lhz r0, 0x4(r8)
    cmpw r6, r0
    blt L8005CB04
    L8005CB80:
    lwz r3, 0x38(r29)
    bl fn_800C4588
    li r0, 0x0
    stb r0, 0x0(r29)
    stw r0, 0x2c(r29)
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    stw r0, 0x38(r29)
    stw r0, 0x3c(r29)
    L8005CBA4:
    addi r28, r28, 0x1
    addi r29, r29, 0x7c
    cmpwi r28, 0x400
    blt L8005C930
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005CBC8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, lbl_8026B330@ha
    stw r0, 0x44(r1)
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x69
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802F04E0@ha
    li r30, 0x0
    addi r31, r3, lbl_802F04E0@l
    li r29, 0x0
    li r28, 0x0
    L8005CC0C:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq L8005CD58
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    lis r3, lbl_8026B330@ha
    lwz r0, 0x34(r31)
    mr r5, r4
    lhz r4, 0x32(r31)
    addi r3, r3, lbl_8026B330@l
    lwz r6, 0x38(r31)
    lwz r7, 0x3c(r31)
    addi r3, r3, 0x8c
    subf r5, r0, r5
    crxor 6, 6, 6
    bl fn_800056CC
    lhz r0, 0x30(r31)
    andi. r0, r0, 0x5e07
    beq L8005CD34
    lhz r3, 0x30(r31)
    li r0, 0x5b
    stb r0, 0x8(r1)
    addi r4, r1, 0x9
    clrlwi. r0, r3, 31
    beq L8005CC8C
    li r0, 0x49
    addi r4, r4, 0x1
    stb r0, 0x9(r1)
    L8005CC8C:
    rlwinm. r0, r3, 0, 30, 30
    beq L8005CCA0
    li r0, 0x5a
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L8005CCA0:
    rlwinm. r0, r3, 0, 29, 29
    beq L8005CCB4
    li r0, 0x56
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L8005CCB4:
    rlwinm. r0, r3, 0, 21, 21
    beq L8005CCC8
    li r0, 0x63
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L8005CCC8:
    rlwinm. r0, r3, 0, 20, 20
    beq L8005CCDC
    li r0, 0x50
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L8005CCDC:
    rlwinm. r0, r3, 0, 19, 19
    beq L8005CCF0
    li r0, 0x43
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L8005CCF0:
    rlwinm. r0, r3, 0, 17, 17
    beq L8005CD04
    li r0, 0x55
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L8005CD04:
    rlwinm. r0, r3, 0, 22, 22
    beq L8005CD18
    li r0, 0x52
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L8005CD18:
    li r3, 0x5d
    li r0, 0x0
    stb r3, 0x0(r4)
    addi r3, r1, 0x8
    stb r0, 0x1(r4)
    crxor 6, 6, 6
    bl fn_800056CC
    L8005CD34:
    lis r3, lbl_8026B330@ha
    mr r4, r31
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x9c
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x3c(r31)
    addi r30, r30, 0x1
    add r29, r29, r0
    L8005CD58:
    addi r28, r28, 0x1
    addi r31, r31, 0x7c
    cmpwi r28, 0x400
    blt L8005CC0C
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0xa0
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0xcf
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0xf9
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x121
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x145
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x165
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x185
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x1a9
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x1cd
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    mr r4, r30
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x1cf
    crxor 6, 6, 6
    bl fn_800056CC
    xoris r4, r29, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    lfd f5, lbl_803691B8(r0)
    stw r0, 0x20(r1)
    addi r3, r3, 0x1f1
    lfs f0, lbl_803691B0(r0)
    lfd f1, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f1, f5
    lfs f3, lbl_803691A8(r0)
    stw r0, 0x18(r1)
    lfs f2, lbl_803691AC(r0)
    lfd f4, 0x18(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f2, f2, f0
    fdivs f1, f1, f3
    creqv 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    addi r3, r3, 0x21d
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8005CEC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F04E0@ha
    li r4, 0x0
    stw r0, 0x14(r1)
    li r0, 0x400
    stw r31, 0xc(r1)
    addi r31, r3, lbl_802F04E0@l
    mr r3, r31
    mtctr r0
    L8005CEE8:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L8005CF08
    mulli r4, r4, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L8005CF58
    L8005CF08:
    addi r3, r3, 0x7c
    addi r4, r4, 0x1
    bdnz L8005CEE8
    li r3, -0x1
    bl fn_8005C8D8
    li r0, 0x400
    li r3, 0x0
    mtctr r0
    L8005CF28:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    bne L8005CF48
    mulli r4, r3, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L8005CF58
    L8005CF48:
    addi r31, r31, 0x7c
    addi r3, r3, 0x1
    bdnz L8005CF28
    li r3, 0x0
    L8005CF58:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005CF6C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802F04E0@ha
    stw r0, 0x34(r1)
    addi r0, r4, lbl_802F04E0@l
    stmw r24, 0x10(r1)
    mr r29, r3
    li r30, 0x0
    mr r31, r0
    L8005CF90:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq L8005D1B8
    lbz r3, 0x29(r31)
    extsb r0, r29
    extsb r3, r3
    cmpw r3, r0
    bne L8005D1B8
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 22, 22
    beq L8005CFF8
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    bne L8005CFF8
    addi r3, r31, 0x40
    bl DVDCancel
    lwz r3, 0x38(r31)
    bl fn_800C4588
    li r0, 0x0
    stb r0, 0x0(r31)
    stw r0, 0x2c(r31)
    sth r0, 0x30(r31)
    sth r0, 0x32(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    b L8005D1B8
    L8005CFF8:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 19, 19
    beq L8005D010
    b L8005D1B8
    b L8005D010
    L8005D00C:
    bl OSYieldThread
    L8005D010:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L8005D00C
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L8005D0D0
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005D0F0
    lwz r25, 0x38(r31)
    lis r3, lbl_802F04E0@ha
    addi r28, r3, lbl_802F04E0@l
    li r27, 0x0
    addi r26, r25, 0x8
    b L8005D0C0
    L8005D04C:
    li r0, 0x400
    mr r5, r28
    lwz r4, 0x8(r26)
    li r3, 0x0
    mtctr r0
    L8005D060:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L8005D080
    mulli r4, r3, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r24, r0, r4
    b L8005D090
    L8005D080:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L8005D060
    li r24, 0x0
    L8005D090:
    cmplwi r24, 0x0
    beq L8005D0B8
    lhz r0, 0x30(r24)
    clrlwi. r0, r0, 31
    beq L8005D0B8
    lwz r3, 0x38(r24)
    bl fn_8003FED8
    lhz r0, 0x30(r24)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r24)
    L8005D0B8:
    addi r26, r26, 0x10
    addi r27, r27, 0x1
    L8005D0C0:
    lhz r0, 0x4(r25)
    cmpw r27, r0
    blt L8005D04C
    b L8005D0F0
    L8005D0D0:
    lhz r0, 0x30(r31)
    clrlwi. r0, r0, 31
    beq L8005D0F0
    lwz r3, 0x38(r31)
    bl fn_8003FED8
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r31)
    L8005D0F0:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L8005D19C
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005D19C
    lwz r8, 0x38(r31)
    lis r3, lbl_802F04E0@ha
    addi r5, r3, lbl_802F04E0@l
    li r6, 0x0
    addi r7, r8, 0x8
    b L8005D190
    L8005D120:
    li r0, 0x400
    mr r9, r5
    lwz r4, 0x8(r7)
    li r3, 0x0
    mtctr r0
    L8005D134:
    lwz r0, 0x38(r9)
    cmplw r0, r4
    bne L8005D154
    mulli r4, r3, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L8005D164
    L8005D154:
    addi r9, r9, 0x7c
    addi r3, r3, 0x1
    bdnz L8005D134
    li r3, 0x0
    L8005D164:
    cmplwi r3, 0x0
    beq L8005D188
    li r0, 0x0
    stb r0, 0x0(r3)
    stw r0, 0x2c(r3)
    sth r0, 0x30(r3)
    sth r0, 0x32(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    L8005D188:
    addi r7, r7, 0x10
    addi r6, r6, 0x1
    L8005D190:
    lhz r0, 0x4(r8)
    cmpw r6, r0
    blt L8005D120
    L8005D19C:
    li r0, 0x0
    stb r0, 0x0(r31)
    stw r0, 0x2c(r31)
    sth r0, 0x30(r31)
    sth r0, 0x32(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    L8005D1B8:
    addi r30, r30, 0x1
    addi r31, r31, 0x7c
    cmpwi r30, 0x400
    blt L8005CF90
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005D1DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L8005D208
    addi r3, r3, 0x1
    L8005D208:
    mr r29, r3
    li r30, 0x0
    b L8005D248
    L8005D214:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L8005D234
    cmpwi r0, 0x5a
    bgt L8005D234
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L8005D234:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L8005D248:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L8005D214
    lis r3, lbl_802F04E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802F04E0@l
    L8005D260:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L8005D294
    mr r3, r29
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne L8005D294
    mulli r4, r31, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L8005D2A8
    L8005D294:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L8005D260
    li r3, 0x0
    L8005D2A8:
    bl fn_8005D690
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D2CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F04E0@ha
    stw r0, 0x14(r1)
    li r0, 0x400
    addi r5, r4, lbl_802F04E0@l
    li r4, 0x0
    mtctr r0
    L8005D2EC:
    lwz r0, 0x38(r5)
    cmplw r0, r3
    bne L8005D30C
    mulli r4, r4, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L8005D31C
    L8005D30C:
    addi r5, r5, 0x7c
    addi r4, r4, 0x1
    bdnz L8005D2EC
    li r3, 0x0
    L8005D31C:
    bl fn_8005D690
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005D330(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    mr r4, r30
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L8005D35C
    addi r4, r4, 0x1
    L8005D35C:
    mr r27, r4
    li r28, 0x0
    b L8005D39C
    L8005D368:
    extsb r0, r3
    cmpwi r0, 0x41
    blt L8005D388
    cmpwi r0, 0x5a
    bgt L8005D388
    lbz r3, 0x0(r4)
    addi r0, r3, 0x20
    stb r0, 0x0(r4)
    L8005D388:
    lbz r3, 0x0(r4)
    mulli r0, r28, 0x25
    addi r4, r4, 0x1
    extsb r3, r3
    add r28, r3, r0
    L8005D39C:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005D368
    lis r3, lbl_802F04E0@ha
    li r29, 0x0
    addi r26, r3, lbl_802F04E0@l
    L8005D3B4:
    lwz r0, 0x2c(r26)
    cmplw r28, r0
    bne L8005D3E8
    mr r3, r27
    mr r4, r26
    bl strcmp
    cmpwi r3, 0x0
    bne L8005D3E8
    mulli r4, r29, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r29, r0, r4
    b L8005D3FC
    L8005D3E8:
    addi r29, r29, 0x1
    addi r26, r26, 0x7c
    cmpwi r29, 0x400
    blt L8005D3B4
    li r29, 0x0
    L8005D3FC:
    cmplwi r29, 0x0
    beq L8005D424
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    stw r4, 0x34(r29)
    b L8005D460
    L8005D424:
    mr r3, r30
    bl fn_801ECE40
    cmplwi r3, 0x0
    beq L8005D43C
    bl fn_801ED7D0
    b L8005D460
    L8005D43C:
    bl fn_8005CEC0
    clrlwi r0, r31, 16
    lhz r5, 0x30(r3)
    ori r6, r0, 0x200
    mr r4, r30
    or r0, r5, r6
    sth r0, 0x30(r3)
    clrlwi r5, r6, 16
    bl fn_8005E12C
    L8005D460:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D474(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    mr r4, r30
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L8005D4A0
    addi r4, r4, 0x1
    L8005D4A0:
    mr r27, r4
    li r28, 0x0
    b L8005D4E0
    L8005D4AC:
    extsb r0, r3
    cmpwi r0, 0x41
    blt L8005D4CC
    cmpwi r0, 0x5a
    bgt L8005D4CC
    lbz r3, 0x0(r4)
    addi r0, r3, 0x20
    stb r0, 0x0(r4)
    L8005D4CC:
    lbz r3, 0x0(r4)
    mulli r0, r28, 0x25
    addi r4, r4, 0x1
    extsb r3, r3
    add r28, r3, r0
    L8005D4E0:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005D4AC
    lis r3, lbl_802F04E0@ha
    li r29, 0x0
    addi r26, r3, lbl_802F04E0@l
    L8005D4F8:
    lwz r0, 0x2c(r26)
    cmplw r28, r0
    bne L8005D52C
    mr r3, r27
    mr r4, r26
    bl strcmp
    cmpwi r3, 0x0
    bne L8005D52C
    mulli r4, r29, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r29, r0, r4
    b L8005D540
    L8005D52C:
    addi r29, r29, 0x1
    addi r26, r26, 0x7c
    cmpwi r29, 0x400
    blt L8005D4F8
    li r29, 0x0
    L8005D540:
    cmplwi r29, 0x0
    beq L8005D5A4
    lhz r0, 0x30(r29)
    or r0, r0, r31
    sth r0, 0x30(r29)
    b L8005D55C
    L8005D558:
    bl OSYieldThread
    L8005D55C:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005D558
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    stw r4, 0x34(r29)
    lhz r3, 0x32(r29)
    addi r0, r3, 0x1
    sth r0, 0x32(r29)
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x30(r29)
    lwz r3, 0x38(r29)
    b L8005D67C
    L8005D5A4:
    mr r3, r30
    bl fn_801ECE40
    mr. r26, r3
    beq L8005D61C
    bl fn_8005CEC0
    mr r29, r3
    mr r4, r30
    mr r5, r26
    mr r6, r31
    bl fn_8005DB40
    b L8005D5D4
    L8005D5D0:
    bl OSYieldThread
    L8005D5D4:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005D5D0
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    stw r4, 0x34(r29)
    lhz r3, 0x32(r29)
    addi r0, r3, 0x1
    sth r0, 0x32(r29)
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x30(r29)
    lwz r3, 0x38(r29)
    b L8005D67C
    L8005D61C:
    bl fn_8005CEC0
    mr r29, r3
    mr r4, r30
    mr r5, r31
    bl fn_8005E12C
    b L8005D638
    L8005D634:
    bl OSYieldThread
    L8005D638:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005D634
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    stw r4, 0x34(r29)
    lhz r3, 0x32(r29)
    addi r0, r3, 0x1
    sth r0, 0x32(r29)
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x30(r29)
    lwz r3, 0x38(r29)
    L8005D67C:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D690(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r31, r3
    lhz r3, 0x32(r3)
    subi r0, r3, 0x1
    sth r0, 0x32(r31)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    stw r4, 0x34(r31)
    lhz r0, 0x32(r31)
    cmplwi r0, 0x0
    bne L8005D994
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L8005D78C
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005D7AC
    lwz r27, 0x38(r31)
    lis r3, lbl_802F04E0@ha
    addi r30, r3, lbl_802F04E0@l
    li r29, 0x0
    addi r28, r27, 0x8
    b L8005D77C
    L8005D708:
    li r0, 0x400
    mr r5, r30
    lwz r4, 0x8(r28)
    li r3, 0x0
    mtctr r0
    L8005D71C:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L8005D73C
    mulli r4, r3, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r26, r0, r4
    b L8005D74C
    L8005D73C:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L8005D71C
    li r26, 0x0
    L8005D74C:
    cmplwi r26, 0x0
    beq L8005D774
    lhz r0, 0x30(r26)
    clrlwi. r0, r0, 31
    beq L8005D774
    lwz r3, 0x38(r26)
    bl fn_8003FED8
    lhz r0, 0x30(r26)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r26)
    L8005D774:
    addi r28, r28, 0x10
    addi r29, r29, 0x1
    L8005D77C:
    lhz r0, 0x4(r27)
    cmpw r29, r0
    blt L8005D708
    b L8005D7AC
    L8005D78C:
    lhz r0, 0x30(r31)
    clrlwi. r0, r0, 31
    beq L8005D7AC
    lwz r3, 0x38(r31)
    bl fn_8003FED8
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r31)
    L8005D7AC:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L8005D994
    b L8005D7C0
    L8005D7BC:
    bl OSYieldThread
    L8005D7C0:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L8005D7BC
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 19, 19
    beq L8005D7E4
    b L8005D994
    b L8005D7E4
    L8005D7E0:
    bl OSYieldThread
    L8005D7E4:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L8005D7E0
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L8005D8A4
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005D8C4
    lwz r28, 0x38(r31)
    lis r3, lbl_802F04E0@ha
    addi r30, r3, lbl_802F04E0@l
    li r26, 0x0
    addi r27, r28, 0x8
    b L8005D894
    L8005D820:
    li r0, 0x400
    mr r5, r30
    lwz r4, 0x8(r27)
    li r3, 0x0
    mtctr r0
    L8005D834:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L8005D854
    mulli r4, r3, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r29, r0, r4
    b L8005D864
    L8005D854:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L8005D834
    li r29, 0x0
    L8005D864:
    cmplwi r29, 0x0
    beq L8005D88C
    lhz r0, 0x30(r29)
    clrlwi. r0, r0, 31
    beq L8005D88C
    lwz r3, 0x38(r29)
    bl fn_8003FED8
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r29)
    L8005D88C:
    addi r27, r27, 0x10
    addi r26, r26, 0x1
    L8005D894:
    lhz r0, 0x4(r28)
    cmpw r26, r0
    blt L8005D820
    b L8005D8C4
    L8005D8A4:
    lhz r0, 0x30(r31)
    clrlwi. r0, r0, 31
    beq L8005D8C4
    lwz r3, 0x38(r31)
    bl fn_8003FED8
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r31)
    L8005D8C4:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L8005D970
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L8005D970
    lwz r8, 0x38(r31)
    lis r3, lbl_802F04E0@ha
    addi r5, r3, lbl_802F04E0@l
    li r6, 0x0
    addi r7, r8, 0x8
    b L8005D964
    L8005D8F4:
    li r0, 0x400
    mr r9, r5
    lwz r4, 0x8(r7)
    li r3, 0x0
    mtctr r0
    L8005D908:
    lwz r0, 0x38(r9)
    cmplw r0, r4
    bne L8005D928
    mulli r4, r3, 0x7c
    lis r3, lbl_802F04E0@ha
    addi r0, r3, lbl_802F04E0@l
    add r3, r0, r4
    b L8005D938
    L8005D928:
    addi r9, r9, 0x7c
    addi r3, r3, 0x1
    bdnz L8005D908
    li r3, 0x0
    L8005D938:
    cmplwi r3, 0x0
    beq L8005D95C
    li r0, 0x0
    stb r0, 0x0(r3)
    stw r0, 0x2c(r3)
    sth r0, 0x30(r3)
    sth r0, 0x32(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    L8005D95C:
    addi r7, r7, 0x10
    addi r6, r6, 0x1
    L8005D964:
    lhz r0, 0x4(r8)
    cmpw r6, r0
    blt L8005D8F4
    L8005D970:
    lwz r3, 0x38(r31)
    bl fn_800C4588
    li r0, 0x0
    stb r0, 0x0(r31)
    stw r0, 0x2c(r31)
    sth r0, 0x30(r31)
    sth r0, 0x32(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    L8005D994:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D9A8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r27, r3
    lhz r0, 0x30(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L8005DB2C
    lwz r30, 0x38(r27)
    li r28, 0x0
    lis r26, 0x8000
    addi r29, r30, 0x8
    b L8005DB20
    L8005D9DC:
    lwz r5, 0x4(r29)
    addi r3, r1, 0x8
    li r0, 0x29
    mr r4, r27
    add r5, r5, r30
    mr r6, r3
    stw r5, 0x4(r29)
    li r7, 0x0
    lwz r5, 0x8(r29)
    add r5, r5, r30
    stw r5, 0x8(r29)
    mtctr r0
    L8005DA0C:
    lbz r5, 0x0(r4)
    extsb. r0, r5
    beq L8005DA48
    extsb r0, r5
    cmpwi r0, 0x5c
    beq L8005DA2C
    cmpwi r0, 0x2f
    bne L8005DA34
    L8005DA2C:
    addi r3, r1, 0x9
    add r3, r3, r7
    L8005DA34:
    stb r5, 0x0(r6)
    addi r6, r6, 0x1
    addi r7, r7, 0x1
    addi r4, r4, 0x1
    bdnz L8005DA0C
    L8005DA48:
    lwz r4, 0x4(r29)
    bl strcpy
    bl fn_8005CEC0
    li r0, 0x0
    mr r31, r3
    sth r0, 0x32(r3)
    li r0, 0x3000
    addi r6, r1, 0x8
    sth r0, 0x30(r3)
    lwz r0, 0xc(r29)
    stw r0, 0x3c(r3)
    lwz r0, 0x8(r29)
    stw r0, 0x38(r3)
    lbz r0, 0x29(r27)
    stb r0, 0x29(r3)
    lbz r0, 0x8(r1)
    cmpwi r0, 0x2f
    bne L8005DA94
    addi r6, r6, 0x1
    L8005DA94:
    li r5, 0x0
    li r0, 0x29
    mr r3, r31
    stw r5, 0x2c(r31)
    mtctr r0
    L8005DAA8:
    lbz r4, 0x0(r6)
    extsb r0, r4
    cmpwi r0, 0x41
    blt L8005DAC8
    cmpwi r0, 0x5a
    bgt L8005DAC8
    addi r0, r4, 0x20
    stb r0, 0x0(r6)
    L8005DAC8:
    lbz r0, 0x0(r6)
    stb r0, 0x0(r3)
    lbz r4, 0x0(r6)
    extsb. r0, r4
    beq L8005DB00
    lwz r0, 0x2c(r31)
    extsb r4, r4
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    mulli r0, r0, 0x25
    addi r6, r6, 0x1
    add r0, r4, r0
    stw r0, 0x2c(r31)
    bdnz L8005DAA8
    L8005DB00:
    bl OSGetTime
    lwz r0, 0xf8(r26)
    li r5, 0x0
    srwi r6, r0, 2
    bl __div2i
    stw r4, 0x34(r31)
    addi r29, r29, 0x10
    addi r28, r28, 0x1
    L8005DB20:
    lhz r0, 0x4(r30)
    cmpw r28, r0
    blt L8005D9DC
    L8005DB2C:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8005DB40(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r5
    mr r29, r3
    mr r5, r30
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2f
    bne L8005DB70
    addi r5, r5, 0x1
    L8005DB70:
    li r4, 0x0
    li r0, 0x29
    mr r3, r29
    stw r4, 0x2c(r29)
    mtctr r0
    L8005DB84:
    lbz r4, 0x0(r5)
    extsb r0, r4
    cmpwi r0, 0x41
    blt L8005DBA4
    cmpwi r0, 0x5a
    bgt L8005DBA4
    addi r0, r4, 0x20
    stb r0, 0x0(r5)
    L8005DBA4:
    lbz r0, 0x0(r5)
    stb r0, 0x0(r3)
    lbz r4, 0x0(r5)
    extsb. r0, r4
    beq L8005DBD8
    lwz r0, 0x2c(r29)
    extsb r4, r4
    addi r3, r3, 0x1
    addi r5, r5, 0x1
    mulli r0, r0, 0x25
    add r0, r4, r0
    stw r0, 0x2c(r29)
    bdnz L8005DB84
    L8005DBD8:
    lbz r3, lbl_803672E8(r0)
    li r0, 0x0
    stb r3, 0x29(r29)
    sth r0, 0x32(r29)
    sth r6, 0x30(r29)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    lis r3, lbl_8026B330@ha
    stw r4, 0x34(r29)
    addi r3, r3, lbl_8026B330@l
    mr r4, r30
    addi r5, r3, 0x221
    b L8005DC2C
    L8005DC1C:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L8005DC74
    addi r4, r4, 0x1
    L8005DC2C:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005DC1C
    b L8005DC74
    L8005DC3C:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8005DC80
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L8005DC74
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L8005DC74
    li r0, 0x1
    b L8005DC84
    L8005DC74:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005DC3C
    L8005DC80:
    li r0, 0x0
    L8005DC84:
    clrlwi. r0, r0, 24
    beq L8005DC94
    li r0, 0xc00
    sth r0, 0x30(r29)
    L8005DC94:
    lis r3, lbl_8026B330@ha
    mr r4, r30
    addi r3, r3, lbl_8026B330@l
    addi r5, r3, 0x226
    b L8005DCB8
    L8005DCA8:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L8005DD00
    addi r4, r4, 0x1
    L8005DCB8:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005DCA8
    b L8005DD00
    L8005DCC8:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8005DD0C
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L8005DD00
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L8005DD00
    li r0, 0x1
    b L8005DD10
    L8005DD00:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005DCC8
    L8005DD0C:
    li r0, 0x0
    L8005DD10:
    clrlwi. r0, r0, 24
    beq L8005DD20
    li r0, 0x800
    sth r0, 0x30(r29)
    L8005DD20:
    lis r3, lbl_8026B330@ha
    mr r4, r30
    addi r3, r3, lbl_8026B330@l
    addi r5, r3, 0x22b
    b L8005DD44
    L8005DD34:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L8005DD8C
    addi r4, r4, 0x1
    L8005DD44:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005DD34
    b L8005DD8C
    L8005DD54:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8005DD98
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L8005DD8C
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L8005DD8C
    li r0, 0x1
    b L8005DD9C
    L8005DD8C:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005DD54
    L8005DD98:
    li r0, 0x0
    L8005DD9C:
    clrlwi. r0, r0, 24
    beq L8005DDAC
    li r0, 0x400
    sth r0, 0x30(r29)
    L8005DDAC:
    lwz r0, 0x64(r31)
    stw r0, 0x3c(r29)
    lhz r0, 0x30(r29)
    andi. r0, r0, 0x410
    beq L8005DDE4
    lwz r0, 0x3c(r29)
    lis r3, lbl_8026B330@ha
    addi r4, r3, lbl_8026B330@l
    li r5, 0x0
    neg r3, r0
    addi r4, r4, 0x5
    bl fn_800C45B8
    stw r3, 0x38(r29)
    b L8005DE34
    L8005DDE4:
    lbz r27, 0x29(r29)
    lwz r28, 0x3c(r29)
    extsb r27, r27
    mr r3, r27
    bl fn_800C44F4
    cmplw r3, r28
    bge L8005DE08
    li r3, 0x0
    b L8005DE30
    L8005DE08:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L8005DE1C
    li r0, 0x0
    L8005DE1C:
    mr r3, r27
    mr r4, r28
    mr r6, r28
    add r5, r30, r0
    bl fn_800C4604
    L8005DE30:
    stw r3, 0x38(r29)
    L8005DE34:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L8005DE58
    lbz r3, 0x29(r29)
    mr r5, r30
    lwz r4, 0x3c(r29)
    extsb r3, r3
    bl fn_8005E594
    stw r3, 0x38(r29)
    L8005DE58:
    lis r3, fn_8005E014@ha
    lwz r4, 0x38(r29)
    addi r5, r3, fn_8005E014@l
    mr r6, r29
    mr r3, r31
    bl fn_801ED848
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005DE84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r29, 0x38(r3)
    mr r3, r29
    bl fn_80006AC0
    stw r3, 0x3c(r28)
    lbz r30, 0x29(r28)
    lwz r31, 0x3c(r28)
    extsb r30, r30
    mr r3, r30
    bl fn_800C44F4
    cmplw r3, r31
    bge L8005DED8
    li r3, 0x0
    b L8005DF00
    L8005DED8:
    mr r3, r28
    bl strlen
    subic. r0, r3, 0xf
    bge L8005DEEC
    li r0, 0x0
    L8005DEEC:
    mr r3, r30
    mr r4, r31
    mr r6, r31
    add r5, r28, r0
    bl fn_800C4604
    L8005DF00:
    stw r3, 0x38(r28)
    lwz r0, 0x38(r28)
    cmplwi r0, 0x0
    bne L8005DF28
    lbz r3, 0x29(r28)
    mr r5, r28
    lwz r4, 0x3c(r28)
    extsb r3, r3
    bl fn_8005E594
    stw r3, 0x38(r28)
    L8005DF28:
    lis r3, fn_8005DF60@ha
    lwz r4, 0x38(r28)
    addi r5, r3, fn_8005DF60@l
    mr r6, r28
    mr r3, r29
    bl fn_800065B0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005DF60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_8030F4E0@ha
    stw r0, 0x14(r1)
    addi r7, r6, lbl_8030F4E0@l
    li r6, 0x3
    lbz r0, lbl_803672EB(r0)
    lbz r5, lbl_803672EB(r0)
    mulli r8, r0, 0xc
    addi r0, r5, 0x1
    add r5, r7, r8
    clrlwi r0, r0, 26
    stb r6, 0x0(r5)
    stw r3, 0x4(r5)
    la r3, lbl_803672EC
    stw r4, 0x8(r5)
    stb r0, lbl_803672EB(r0)
    bl OSWakeupThread
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005DFB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8030F4E0@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_8030F4E0@l
    lbz r0, lbl_803672EB(r0)
    lbz r4, lbl_803672EB(r0)
    mulli r6, r0, 0xc
    lwz r7, 0x6c(r3)
    addi r0, r4, 0x1
    li r4, 0x2
    add r5, r5, r6
    clrlwi r0, r0, 26
    stb r4, 0x0(r5)
    stw r3, 0x4(r5)
    la r3, lbl_803672EC
    stw r7, 0x8(r5)
    stb r0, lbl_803672EB(r0)
    bl OSWakeupThread
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E014(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8030F4E0@ha
    stw r0, 0x14(r1)
    addi r6, r5, lbl_8030F4E0@l
    li r5, 0x1
    lbz r0, lbl_803672EB(r0)
    lbz r4, lbl_803672EB(r0)
    mulli r7, r0, 0xc
    addi r0, r4, 0x1
    li r4, 0x0
    add r6, r6, r7
    clrlwi r0, r0, 26
    stb r5, 0x0(r6)
    stw r3, 0x4(r6)
    la r3, lbl_803672EC
    stw r4, 0x8(r6)
    stb r0, lbl_803672EB(r0)
    bl OSWakeupThread
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E070(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r4
    lwz r31, 0x2c(r4)
    bl DVDClose
    cmpwi r30, 0x0
    blt L8005E0D8
    lbz r0, lbl_803672EB(r0)
    lis r4, lbl_8030F4E0@ha
    lbz r3, lbl_803672EB(r0)
    addi r5, r4, lbl_8030F4E0@l
    mulli r6, r0, 0xc
    li r4, 0x0
    addi r0, r3, 0x1
    la r3, lbl_803672EC
    add r5, r5, r6
    clrlwi r0, r0, 26
    stb r4, 0x0(r5)
    stw r31, 0x4(r5)
    stw r4, 0x8(r5)
    stb r0, lbl_803672EB(r0)
    bl OSWakeupThread
    L8005E0D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E0F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803672E9(r0)
    cmplwi r0, 0x0
    beq L8005E11C
    lis r3, lbl_8030F7E0@ha
    addi r3, r3, lbl_8030F7E0@l
    bl OSCancelThread
    li r0, 0x0
    stb r0, lbl_803672E9(r0)
    L8005E11C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E12C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    mr r5, r30
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2f
    bne L8005E168
    addi r5, r5, 0x1
    L8005E168:
    li r4, 0x0
    li r0, 0x29
    mr r3, r29
    stw r4, 0x2c(r29)
    mtctr r0
    L8005E17C:
    lbz r4, 0x0(r5)
    extsb r0, r4
    cmpwi r0, 0x41
    blt L8005E19C
    cmpwi r0, 0x5a
    bgt L8005E19C
    addi r0, r4, 0x20
    stb r0, 0x0(r5)
    L8005E19C:
    lbz r0, 0x0(r5)
    stb r0, 0x0(r3)
    lbz r4, 0x0(r5)
    extsb. r0, r4
    beq L8005E1D0
    lwz r0, 0x2c(r29)
    extsb r4, r4
    addi r3, r3, 0x1
    addi r5, r5, 0x1
    mulli r0, r0, 0x25
    add r0, r4, r0
    stw r0, 0x2c(r29)
    bdnz L8005E17C
    L8005E1D0:
    mr r3, r30
    addi r4, r29, 0x40
    bl DVDOpen
    lbz r3, lbl_803672E8(r0)
    li r0, 0x0
    stb r3, 0x29(r29)
    sth r0, 0x32(r29)
    sth r31, 0x30(r29)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    stw r4, 0x34(r29)
    lis r3, lbl_8026B330@ha
    addi r3, r3, lbl_8026B330@l
    mr r4, r30
    stw r29, 0x6c(r29)
    addi r5, r3, 0x221
    b L8005E234
    L8005E224:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L8005E27C
    addi r4, r4, 0x1
    L8005E234:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005E224
    b L8005E27C
    L8005E244:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8005E288
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L8005E27C
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L8005E27C
    li r0, 0x1
    b L8005E28C
    L8005E27C:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005E244
    L8005E288:
    li r0, 0x0
    L8005E28C:
    clrlwi. r0, r0, 24
    beq L8005E2A0
    lhz r0, 0x30(r29)
    ori r0, r0, 0xc00
    sth r0, 0x30(r29)
    L8005E2A0:
    lis r3, lbl_8026B330@ha
    mr r4, r30
    addi r3, r3, lbl_8026B330@l
    addi r5, r3, 0x226
    b L8005E2C4
    L8005E2B4:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L8005E30C
    addi r4, r4, 0x1
    L8005E2C4:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005E2B4
    b L8005E30C
    L8005E2D4:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8005E318
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L8005E30C
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L8005E30C
    li r0, 0x1
    b L8005E31C
    L8005E30C:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005E2D4
    L8005E318:
    li r0, 0x0
    L8005E31C:
    clrlwi. r0, r0, 24
    beq L8005E330
    lhz r0, 0x30(r29)
    ori r0, r0, 0x800
    sth r0, 0x30(r29)
    L8005E330:
    lis r3, lbl_8026B330@ha
    mr r4, r30
    addi r3, r3, lbl_8026B330@l
    addi r5, r3, 0x22b
    b L8005E354
    L8005E344:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L8005E39C
    addi r4, r4, 0x1
    L8005E354:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005E344
    b L8005E39C
    L8005E364:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8005E3A8
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L8005E39C
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L8005E39C
    li r0, 0x1
    b L8005E3AC
    L8005E39C:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L8005E364
    L8005E3A8:
    li r0, 0x0
    L8005E3AC:
    clrlwi. r0, r0, 24
    beq L8005E3C0
    lhz r0, 0x30(r29)
    ori r0, r0, 0x400
    sth r0, 0x30(r29)
    L8005E3C0:
    lwz r3, 0x74(r29)
    addi r0, r3, 0x1f
    clrrwi r0, r0, 5
    stw r0, 0x3c(r29)
    lhz r0, 0x30(r29)
    andi. r0, r0, 0x410
    beq L8005E400
    lwz r0, 0x3c(r29)
    lis r3, lbl_8026B330@ha
    addi r4, r3, lbl_8026B330@l
    li r5, 0x0
    neg r3, r0
    addi r4, r4, 0x5
    bl fn_800C45B8
    stw r3, 0x38(r29)
    b L8005E4E8
    L8005E400:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L8005E474
    lbz r28, 0x29(r29)
    lwz r4, 0x3c(r29)
    extsb r28, r28
    mr r3, r28
    addi r31, r4, 0x1
    bl fn_800C44F4
    cmplw r3, r31
    bge L8005E434
    li r3, 0x0
    b L8005E45C
    L8005E434:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L8005E448
    li r0, 0x0
    L8005E448:
    mr r3, r28
    mr r4, r31
    mr r6, r31
    add r5, r30, r0
    bl fn_800C4604
    L8005E45C:
    stw r3, 0x38(r29)
    li r4, 0x0
    lwz r3, 0x3c(r29)
    lwz r0, 0x38(r29)
    stbx r4, r3, r0
    b L8005E4C4
    L8005E474:
    lbz r28, 0x29(r29)
    lwz r31, 0x3c(r29)
    extsb r28, r28
    mr r3, r28
    bl fn_800C44F4
    cmplw r3, r31
    bge L8005E498
    li r3, 0x0
    b L8005E4C0
    L8005E498:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L8005E4AC
    li r0, 0x0
    L8005E4AC:
    mr r3, r28
    mr r4, r31
    mr r6, r31
    add r5, r30, r0
    bl fn_800C4604
    L8005E4C0:
    stw r3, 0x38(r29)
    L8005E4C4:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L8005E4E8
    lbz r3, 0x29(r29)
    mr r5, r30
    lwz r4, 0x3c(r29)
    extsb r3, r3
    bl fn_8005E594
    stw r3, 0x38(r29)
    L8005E4E8:
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 22, 23
    cmpwi r0, 0x300
    bne L8005E51C
    lis r3, fn_8005E070@ha
    lwz r4, 0x38(r29)
    addi r7, r3, fn_8005E070@l
    lwz r5, 0x3c(r29)
    addi r3, r29, 0x40
    li r6, 0x0
    li r8, 0x3
    bl DVDReadAsyncPrio
    b L8005E53C
    L8005E51C:
    lis r3, fn_8005E070@ha
    lwz r4, 0x38(r29)
    addi r7, r3, fn_8005E070@l
    lwz r5, 0x3c(r29)
    addi r3, r29, 0x40
    li r6, 0x0
    li r8, 0x2
    bl DVDReadAsyncPrio
    L8005E53C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005E55C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl __div2i
    lwz r0, 0x14(r1)
    mr r3, r4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E594(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_8026B330@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r6, lbl_8026B330@l
    stw r30, 0x18(r1)
    mr r30, r5
    addi r3, r3, 0x230
    stw r29, 0x14(r1)
    mr r29, r4
    crxor 6, 6, 6
    bl fn_800056CC
    extsb r3, r31
    bl fn_8005BC8C
    mr r3, r31
    bl fn_800C44F4
    cmplw r3, r29
    bge L8005E5EC
    li r31, 0x0
    b L8005E618
    L8005E5EC:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L8005E600
    li r0, 0x0
    L8005E600:
    mr r3, r31
    mr r4, r29
    mr r6, r29
    add r5, r30, r0
    bl fn_800C4604
    mr r31, r3
    L8005E618:
    cmplwi r31, 0x0
    bne L8005E624
    bl fn_800C4384
    L8005E624:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005E644(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r29, r3
    lwz r30, 0x8c(r3)
    cmplwi r30, 0x0
    beq L8005EA00
    lwz r31, 0x8c(r30)
    cmplwi r31, 0x0
    beq L8005E7E4
    lwz r27, 0x8c(r31)
    cmplwi r27, 0x0
    beq L8005E698
    mr r3, r27
    bl fn_8005E644
    mr r3, r31
    mr r4, r27
    bl fn_8005F12C
    mr r3, r27
    bl fn_8005F230
    L8005E698:
    cmplwi r30, 0x0
    beq L8005E75C
    cmplwi r31, 0x0
    beq L8005E75C
    mr r3, r30
    bl fn_80060690
    li r28, 0x0
    mr r27, r3
    mr r26, r28
    b L8005E6DC
    L8005E6C0:
    lwz r3, 0x60(r30)
    lwz r0, 0x60(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_80201FF0
    addi r26, r26, 0x30
    addi r28, r28, 0x1
    L8005E6DC:
    lwz r0, 0x8(r27)
    cmpw r28, r0
    blt L8005E6C0
    lwz r0, 0x64(r30)
    cmplwi r0, 0x0
    beq L8005E730
    li r28, 0x0
    mr r26, r28
    b L8005E71C
    L8005E700:
    lwz r3, 0x64(r30)
    lwz r0, 0x64(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_80201FF0
    addi r26, r26, 0x30
    addi r28, r28, 0x1
    L8005E71C:
    lwz r0, 0x8(r27)
    cmpw r28, r0
    blt L8005E700
    mr r3, r31
    bl fn_8006D378
    L8005E730:
    addi r3, r30, 0x10
    addi r4, r31, 0x10
    bl fn_80201FF0
    lwz r0, 0x54(r30)
    cmplwi r0, 0x0
    beq L8005E754
    mr r3, r30
    mr r4, r31
    bl fn_801505A8
    L8005E754:
    lfs f0, 0x58(r30)
    stfs f0, 0x58(r31)
    L8005E75C:
    mr r3, r31
    bl fn_8005F410
    mr. r27, r3
    beq L8005E7E4
    mr r3, r31
    bl fn_8005F378
    mr r28, r3
    mr r3, r31
    bl fn_8005F3B8
    lbz r8, 0xb(r27)
    lis r4, 0x8081
    lwz r0, 0x88(r27)
    addi r5, r28, 0x1
    mullw r6, r8, r3
    subi r7, r4, 0x7f7f
    stw r0, 0x8(r1)
    mr r3, r31
    lbz r0, 0xb(r1)
    divw r4, r6, r5
    subf r4, r4, r8
    mullw r0, r4, r0
    mulhw r4, r7, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xb(r1)
    clrlwi r4, r0, 24
    bl fn_8005F7B0
    lbz r4, 0x8(r1)
    mr r3, r31
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005F7E0
    L8005E7E4:
    cmplwi r29, 0x0
    beq L8005E8C4
    cmplwi r30, 0x0
    beq L8005E8C4
    mr r3, r29
    b L8005E810
    L8005E7FC:
    lwz r28, 0x40(r3)
    cmplwi r28, 0x0
    beq L8005E80C
    b L8005E81C
    L8005E80C:
    lwz r3, 0x4(r3)
    L8005E810:
    cmplwi r3, 0x0
    bne L8005E7FC
    li r28, 0x0
    L8005E81C:
    li r27, 0x0
    mr r26, r27
    b L8005E844
    L8005E828:
    lwz r3, 0x60(r29)
    lwz r0, 0x60(r30)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_80201FF0
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L8005E844:
    lwz r0, 0x8(r28)
    cmpw r27, r0
    blt L8005E828
    lwz r0, 0x64(r29)
    cmplwi r0, 0x0
    beq L8005E898
    li r27, 0x0
    mr r26, r27
    b L8005E884
    L8005E868:
    lwz r3, 0x64(r29)
    lwz r0, 0x64(r30)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_80201FF0
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L8005E884:
    lwz r0, 0x8(r28)
    cmpw r27, r0
    blt L8005E868
    mr r3, r30
    bl fn_8006D378
    L8005E898:
    addi r3, r29, 0x10
    addi r4, r30, 0x10
    bl fn_80201FF0
    lwz r0, 0x54(r29)
    cmplwi r0, 0x0
    beq L8005E8BC
    mr r3, r29
    mr r4, r30
    bl fn_801505A8
    L8005E8BC:
    lfs f0, 0x58(r29)
    stfs f0, 0x58(r30)
    L8005E8C4:
    mr r4, r30
    L8005E8C8:
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    beq L8005E8E8
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L8005E8E8
    mr r4, r3
    b L8005E8C8
    L8005E8E8:
    cmplwi r4, 0x0
    beq L8005EA00
    mr r6, r30
    L8005E8F4:
    lwz r3, 0x4(r6)
    cmplwi r3, 0x0
    beq L8005E914
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L8005E914
    mr r6, r3
    b L8005E8F4
    L8005E914:
    li r5, 0x0
    L8005E918:
    lwz r6, 0x8c(r6)
    cmplwi r6, 0x0
    beq L8005E92C
    addi r5, r5, 0x1
    b L8005E918
    L8005E92C:
    mr r7, r30
    L8005E930:
    lwz r3, 0x4(r7)
    cmplwi r3, 0x0
    beq L8005E950
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L8005E950
    mr r7, r3
    b L8005E930
    L8005E950:
    li r6, 0x0
    L8005E954:
    cmplw r7, r30
    bne L8005E960
    b L8005E978
    L8005E960:
    lwz r7, 0x8c(r7)
    cmplwi r7, 0x0
    beq L8005E974
    addi r6, r6, 0x1
    b L8005E954
    L8005E974:
    li r6, 0x0
    L8005E978:
    lbz r7, 0xb(r4)
    lis r3, 0x8081
    lwz r0, 0x88(r4)
    addi r4, r5, 0x1
    mullw r5, r7, r6
    subi r6, r3, 0x7f7f
    stw r0, 0xc(r1)
    lbz r0, 0xf(r1)
    divw r3, r5, r4
    subf r3, r3, r7
    mullw r0, r3, r0
    mulhw r3, r6, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r3, r0, r3
    clrlwi r0, r3, 24
    stb r3, 0xf(r1)
    cmplwi r0, 0xff
    stb r3, 0xb(r30)
    beq L8005E9DC
    lwz r0, 0x0(r30)
    ori r0, r0, 0x20
    stw r0, 0x0(r30)
    b L8005E9E8
    L8005E9DC:
    lwz r0, 0x0(r30)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r30)
    L8005E9E8:
    lbz r0, 0xc(r1)
    lbz r3, 0xd(r1)
    stb r0, 0x8(r30)
    lbz r0, 0xe(r1)
    stb r3, 0x9(r30)
    stb r0, 0xa(r30)
    L8005EA00:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005EA14(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr. r31, r3
    beq L8005EB48
    lwz r30, 0x8c(r31)
    cmplwi r30, 0x0
    beq L8005EB34
    lwz r29, 0x8c(r30)
    cmplwi r29, 0x0
    beq L8005EB20
    lwz r28, 0x8c(r29)
    cmplwi r28, 0x0
    beq L8005EB0C
    lwz r27, 0x8c(r28)
    cmplwi r27, 0x0
    beq L8005EAF8
    lwz r26, 0x8c(r27)
    cmplwi r26, 0x0
    beq L8005EAE4
    lwz r25, 0x8c(r26)
    cmplwi r25, 0x0
    beq L8005EAD0
    lwz r24, 0x8c(r25)
    cmplwi r24, 0x0
    beq L8005EABC
    lwz r23, 0x8c(r24)
    cmplwi r23, 0x0
    beq L8005EAA8
    lwz r3, 0x8c(r23)
    bl fn_8005EA14
    lwz r0, 0x0(r23)
    rlwinm. r0, r0, 0, 8, 9
    beq L8005EAA8
    mr r3, r23
    bl fn_800616A0
    L8005EAA8:
    lwz r0, 0x0(r24)
    rlwinm. r0, r0, 0, 8, 9
    beq L8005EABC
    mr r3, r24
    bl fn_800616A0
    L8005EABC:
    lwz r0, 0x0(r25)
    rlwinm. r0, r0, 0, 8, 9
    beq L8005EAD0
    mr r3, r25
    bl fn_800616A0
    L8005EAD0:
    lwz r0, 0x0(r26)
    rlwinm. r0, r0, 0, 8, 9
    beq L8005EAE4
    mr r3, r26
    bl fn_800616A0
    L8005EAE4:
    lwz r0, 0x0(r27)
    rlwinm. r0, r0, 0, 8, 9
    beq L8005EAF8
    mr r3, r27
    bl fn_800616A0
    L8005EAF8:
    lwz r0, 0x0(r28)
    rlwinm. r0, r0, 0, 8, 9
    beq L8005EB0C
    mr r3, r28
    bl fn_800616A0
    L8005EB0C:
    lwz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 8, 9
    beq L8005EB20
    mr r3, r29
    bl fn_800616A0
    L8005EB20:
    lwz r0, 0x0(r30)
    rlwinm. r0, r0, 0, 8, 9
    beq L8005EB34
    mr r3, r30
    bl fn_800616A0
    L8005EB34:
    lwz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 8, 9
    beq L8005EB48
    mr r3, r31
    bl fn_800616A0
    L8005EB48:
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005EB5C(...) {
    nofralloc
    lbz r5, 0x0(r4)
    lbz r0, 0x1(r4)
    stb r5, 0x88(r3)
    lbz r5, 0x2(r4)
    stb r0, 0x89(r3)
    lbz r0, 0x3(r4)
    stb r5, 0x8a(r3)
    stb r0, 0x8b(r3)
    blr
}

asm void fn_8005EB80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L8005EBB4
    bl fn_8005EA14
    mr r3, r30
    mr r4, r31
    lis r5, 0x4080
    bl fn_8005EC18
    L8005EBB4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005EBCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L8005EC00
    bl fn_8005EA14
    mr r3, r30
    mr r4, r31
    lis r5, 0x4040
    bl fn_8005EC18
    L8005EC00:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005EC18(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r4
    subic. r0, r29, 0x1
    mr r30, r3
    mr r28, r5
    blt L8005F118
    lis r4, lbl_8026B590@ha
    li r3, 0xa0
    addi r4, r4, lbl_8026B590@l
    li r5, 0x0
    addi r4, r4, 0x27
    bl fn_800C4638
    mr. r31, r3
    bne L8005EC74
    lis r3, lbl_8026B590@ha
    li r4, 0x46
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0x31
    bl fn_8006DA64
    L8005EC74:
    mr r3, r31
    bl fn_800618E4
    lwz r0, 0x0(r31)
    mr r3, r31
    ori r0, r0, 0x4
    stw r0, 0x0(r31)
    lwz r0, 0x0(r30)
    lwz r4, 0x0(r31)
    or r0, r0, r28
    or r0, r4, r0
    stw r0, 0x0(r31)
    stw r30, 0x4(r31)
    lwz r0, 0x90(r30)
    stw r0, 0x90(r31)
    stw r31, 0x8c(r30)
    bl fn_8006140C
    lbz r0, 0x87(r30)
    cmplwi r30, 0x0
    stb r0, 0x87(r31)
    beq L8005ED9C
    cmplwi r31, 0x0
    beq L8005ED9C
    mr r3, r30
    b L8005ECE8
    L8005ECD4:
    lwz r25, 0x40(r3)
    cmplwi r25, 0x0
    beq L8005ECE4
    b L8005ECF4
    L8005ECE4:
    lwz r3, 0x4(r3)
    L8005ECE8:
    cmplwi r3, 0x0
    bne L8005ECD4
    li r25, 0x0
    L8005ECF4:
    li r27, 0x0
    mr r26, r27
    b L8005ED1C
    L8005ED00:
    lwz r3, 0x60(r30)
    lwz r0, 0x60(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_80201FF0
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L8005ED1C:
    lwz r0, 0x8(r25)
    cmpw r27, r0
    blt L8005ED00
    lwz r0, 0x64(r30)
    cmplwi r0, 0x0
    beq L8005ED70
    li r27, 0x0
    mr r26, r27
    b L8005ED5C
    L8005ED40:
    lwz r3, 0x64(r30)
    lwz r0, 0x64(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_80201FF0
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L8005ED5C:
    lwz r0, 0x8(r25)
    cmpw r27, r0
    blt L8005ED40
    mr r3, r31
    bl fn_8006D378
    L8005ED70:
    addi r3, r30, 0x10
    addi r4, r31, 0x10
    bl fn_80201FF0
    lwz r0, 0x54(r30)
    cmplwi r0, 0x0
    beq L8005ED94
    mr r3, r30
    mr r4, r31
    bl fn_801505A8
    L8005ED94:
    lfs f0, 0x58(r30)
    stfs f0, 0x58(r31)
    L8005ED9C:
    subi r30, r29, 0x1
    subic. r0, r30, 0x1
    blt L8005EFDC
    lis r4, lbl_8026B590@ha
    li r3, 0xa0
    addi r4, r4, lbl_8026B590@l
    li r5, 0x0
    addi r4, r4, 0x27
    bl fn_800C4638
    mr. r29, r3
    bne L8005EDE0
    lis r3, lbl_8026B590@ha
    li r4, 0x46
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0x31
    bl fn_8006DA64
    L8005EDE0:
    mr r3, r29
    bl fn_800618E4
    lwz r0, 0x0(r29)
    mr r3, r29
    ori r0, r0, 0x4
    stw r0, 0x0(r29)
    lwz r0, 0x0(r31)
    lwz r4, 0x0(r29)
    or r0, r0, r28
    or r0, r4, r0
    stw r0, 0x0(r29)
    stw r31, 0x4(r29)
    lwz r0, 0x90(r31)
    stw r0, 0x90(r29)
    stw r29, 0x8c(r31)
    bl fn_8006140C
    lbz r0, 0x87(r31)
    cmplwi r31, 0x0
    stb r0, 0x87(r29)
    beq L8005EEEC
    cmplwi r29, 0x0
    beq L8005EEEC
    mr r3, r31
    bl fn_80060690
    li r26, 0x0
    mr r27, r3
    mr r25, r26
    b L8005EE6C
    L8005EE50:
    lwz r3, 0x60(r31)
    lwz r0, 0x60(r29)
    add r3, r3, r25
    add r4, r0, r25
    bl fn_80201FF0
    addi r25, r25, 0x30
    addi r26, r26, 0x1
    L8005EE6C:
    lwz r0, 0x8(r27)
    cmpw r26, r0
    blt L8005EE50
    lwz r0, 0x64(r31)
    cmplwi r0, 0x0
    beq L8005EEC0
    li r26, 0x0
    mr r25, r26
    b L8005EEAC
    L8005EE90:
    lwz r3, 0x64(r31)
    lwz r0, 0x64(r29)
    add r3, r3, r25
    add r4, r0, r25
    bl fn_80201FF0
    addi r25, r25, 0x30
    addi r26, r26, 0x1
    L8005EEAC:
    lwz r0, 0x8(r27)
    cmpw r26, r0
    blt L8005EE90
    mr r3, r29
    bl fn_8006D378
    L8005EEC0:
    addi r3, r31, 0x10
    addi r4, r29, 0x10
    bl fn_80201FF0
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L8005EEE4
    mr r3, r31
    mr r4, r29
    bl fn_801505A8
    L8005EEE4:
    lfs f0, 0x58(r31)
    stfs f0, 0x58(r29)
    L8005EEEC:
    subi r27, r30, 0x1
    subic. r0, r27, 0x1
    blt L8005EF54
    bl fn_80061870
    lwz r0, 0x0(r29)
    mr r26, r3
    lwz r4, 0x0(r3)
    or r0, r0, r28
    or r0, r4, r0
    stw r0, 0x0(r3)
    stw r29, 0x4(r3)
    lwz r0, 0x90(r29)
    stw r0, 0x90(r3)
    stw r26, 0x8c(r29)
    bl fn_8006140C
    lbz r0, 0x87(r29)
    mr r3, r29
    mr r4, r26
    stb r0, 0x87(r26)
    bl fn_8005F12C
    mr r3, r26
    mr r5, r28
    subi r4, r27, 0x1
    bl fn_8005EC18
    mr r3, r26
    bl fn_8005F230
    L8005EF54:
    mr r3, r29
    bl fn_8005F410
    mr. r30, r3
    beq L8005EFDC
    mr r3, r29
    bl fn_8005F378
    mr r28, r3
    mr r3, r29
    bl fn_8005F3B8
    lbz r8, 0xb(r30)
    lis r4, 0x8081
    lwz r0, 0x88(r30)
    addi r5, r28, 0x1
    mullw r6, r8, r3
    subi r7, r4, 0x7f7f
    stw r0, 0x8(r1)
    mr r3, r29
    lbz r0, 0xb(r1)
    divw r4, r6, r5
    subf r4, r4, r8
    mullw r0, r4, r0
    mulhw r4, r7, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xb(r1)
    clrlwi r4, r0, 24
    bl fn_8005F7B0
    lbz r4, 0x8(r1)
    mr r3, r29
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005F7E0
    L8005EFDC:
    mr r4, r31
    L8005EFE0:
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    beq L8005F000
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L8005F000
    mr r4, r3
    b L8005EFE0
    L8005F000:
    cmplwi r4, 0x0
    beq L8005F118
    mr r6, r31
    L8005F00C:
    lwz r3, 0x4(r6)
    cmplwi r3, 0x0
    beq L8005F02C
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L8005F02C
    mr r6, r3
    b L8005F00C
    L8005F02C:
    li r5, 0x0
    L8005F030:
    lwz r6, 0x8c(r6)
    cmplwi r6, 0x0
    beq L8005F044
    addi r5, r5, 0x1
    b L8005F030
    L8005F044:
    mr r7, r31
    L8005F048:
    lwz r3, 0x4(r7)
    cmplwi r3, 0x0
    beq L8005F068
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L8005F068
    mr r7, r3
    b L8005F048
    L8005F068:
    li r6, 0x0
    L8005F06C:
    cmplw r7, r31
    bne L8005F078
    b L8005F090
    L8005F078:
    lwz r7, 0x8c(r7)
    cmplwi r7, 0x0
    beq L8005F08C
    addi r6, r6, 0x1
    b L8005F06C
    L8005F08C:
    li r6, 0x0
    L8005F090:
    lbz r7, 0xb(r4)
    lis r3, 0x8081
    lwz r0, 0x88(r4)
    addi r4, r5, 0x1
    mullw r5, r7, r6
    subi r6, r3, 0x7f7f
    stw r0, 0xc(r1)
    lbz r0, 0xf(r1)
    divw r3, r5, r4
    subf r3, r3, r7
    mullw r0, r3, r0
    mulhw r3, r6, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r3, r0, r3
    clrlwi r0, r3, 24
    stb r3, 0xf(r1)
    cmplwi r0, 0xff
    stb r3, 0xb(r31)
    beq L8005F0F4
    lwz r0, 0x0(r31)
    ori r0, r0, 0x20
    stw r0, 0x0(r31)
    b L8005F100
    L8005F0F4:
    lwz r0, 0x0(r31)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r31)
    L8005F100:
    lbz r0, 0xc(r1)
    lbz r3, 0xd(r1)
    stb r0, 0x8(r31)
    lbz r0, 0xe(r1)
    stb r3, 0x9(r31)
    stb r0, 0xa(r31)
    L8005F118:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005F12C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr. r27, r3
    mr r28, r4
    beq L8005F21C
    cmplwi r28, 0x0
    beq L8005F21C
    b L8005F168
    L8005F154:
    lwz r30, 0x40(r3)
    cmplwi r30, 0x0
    beq L8005F164
    b L8005F174
    L8005F164:
    lwz r3, 0x4(r3)
    L8005F168:
    cmplwi r3, 0x0
    bne L8005F154
    li r30, 0x0
    L8005F174:
    li r29, 0x0
    li r31, 0x0
    b L8005F19C
    L8005F180:
    lwz r3, 0x60(r27)
    lwz r0, 0x60(r28)
    add r3, r3, r31
    add r4, r0, r31
    bl fn_80201FF0
    addi r31, r31, 0x30
    addi r29, r29, 0x1
    L8005F19C:
    lwz r0, 0x8(r30)
    cmpw r29, r0
    blt L8005F180
    lwz r0, 0x64(r27)
    cmplwi r0, 0x0
    beq L8005F1F0
    li r29, 0x0
    mr r31, r29
    b L8005F1DC
    L8005F1C0:
    lwz r3, 0x64(r27)
    lwz r0, 0x64(r28)
    add r3, r3, r31
    add r4, r0, r31
    bl fn_80201FF0
    addi r31, r31, 0x30
    addi r29, r29, 0x1
    L8005F1DC:
    lwz r0, 0x8(r30)
    cmpw r29, r0
    blt L8005F1C0
    mr r3, r28
    bl fn_8006D378
    L8005F1F0:
    addi r3, r27, 0x10
    addi r4, r28, 0x10
    bl fn_80201FF0
    lwz r0, 0x54(r27)
    cmplwi r0, 0x0
    beq L8005F214
    mr r3, r27
    mr r4, r28
    bl fn_801505A8
    L8005F214:
    lfs f0, 0x58(r27)
    stfs f0, 0x58(r28)
    L8005F21C:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005F230(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mr r5, r3
    L8005F238:
    lwz r4, 0x4(r5)
    cmplwi r4, 0x0
    beq L8005F258
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L8005F258
    mr r5, r4
    b L8005F238
    L8005F258:
    cmplwi r5, 0x0
    beq L8005F370
    mr r7, r3
    L8005F264:
    lwz r4, 0x4(r7)
    cmplwi r4, 0x0
    beq L8005F284
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L8005F284
    mr r7, r4
    b L8005F264
    L8005F284:
    li r6, 0x0
    L8005F288:
    lwz r7, 0x8c(r7)
    cmplwi r7, 0x0
    beq L8005F29C
    addi r6, r6, 0x1
    b L8005F288
    L8005F29C:
    mr r8, r3
    L8005F2A0:
    lwz r4, 0x4(r8)
    cmplwi r4, 0x0
    beq L8005F2C0
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L8005F2C0
    mr r8, r4
    b L8005F2A0
    L8005F2C0:
    li r7, 0x0
    L8005F2C4:
    cmplw r8, r3
    bne L8005F2D0
    b L8005F2E8
    L8005F2D0:
    lwz r8, 0x8c(r8)
    cmplwi r8, 0x0
    beq L8005F2E4
    addi r7, r7, 0x1
    b L8005F2C4
    L8005F2E4:
    li r7, 0x0
    L8005F2E8:
    lbz r8, 0xb(r5)
    lis r4, 0x8081
    lwz r0, 0x88(r5)
    addi r5, r6, 0x1
    mullw r6, r8, r7
    subi r7, r4, 0x7f7f
    stw r0, 0x8(r1)
    lbz r0, 0xb(r1)
    divw r4, r6, r5
    subf r4, r4, r8
    mullw r0, r4, r0
    mulhw r4, r7, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r4, r0, r4
    clrlwi r0, r4, 24
    stb r4, 0xb(r1)
    cmplwi r0, 0xff
    stb r4, 0xb(r3)
    beq L8005F34C
    lwz r0, 0x0(r3)
    ori r0, r0, 0x20
    stw r0, 0x0(r3)
    b L8005F358
    L8005F34C:
    lwz r0, 0x0(r3)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r3)
    L8005F358:
    lbz r0, 0x8(r1)
    lbz r4, 0x9(r1)
    stb r0, 0x8(r3)
    lbz r0, 0xa(r1)
    stb r4, 0x9(r3)
    stb r0, 0xa(r3)
    L8005F370:
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F378(...) {
    nofralloc
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L8005F398
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L8005F398
    mr r3, r4
    b fn_8005F378
    L8005F398:
    li r4, 0x0
    L8005F39C:
    lwz r3, 0x8c(r3)
    cmplwi r3, 0x0
    beq L8005F3B0
    addi r4, r4, 0x1
    b L8005F39C
    L8005F3B0:
    mr r3, r4
    blr
}

asm void fn_8005F3B8(...) {
    nofralloc
    mr r4, r3
    L8005F3BC:
    lwz r5, 0x4(r4)
    cmplwi r5, 0x0
    beq L8005F3DC
    lwz r0, 0x8c(r5)
    cmplwi r0, 0x0
    beq L8005F3DC
    mr r4, r5
    b L8005F3BC
    L8005F3DC:
    li r5, 0x0
    L8005F3E0:
    cmplw r4, r3
    bne L8005F3F0
    mr r3, r5
    blr
    L8005F3F0:
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L8005F408
    mr r4, r0
    addi r5, r5, 0x1
    b L8005F3E0
    L8005F408:
    li r3, 0x0
    blr
}

asm void fn_8005F410(...) {
    nofralloc
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beqlr
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beqlr
    mr r3, r4
    b fn_8005F410
    blr
}

asm void fn_8005F434(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x4c(r3)
    mr r3, r4
    mr r4, r5
    bl fn_8006D910
    lwz r0, 0x4c(r30)
    cmplw r3, r0
    beq L8005F46C
    stw r3, 0x4c(r30)
    L8005F46C:
    cmplwi r31, 0x0
    beq L8005F47C
    mr r3, r31
    bl fn_8006D8E8
    L8005F47C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F494(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x4c(r3)
    mr r3, r4
    li r4, 0x0
    bl fn_8006D910
    lwz r0, 0x4c(r30)
    cmplw r3, r0
    beq L8005F4CC
    stw r3, 0x4c(r30)
    L8005F4CC:
    cmplwi r31, 0x0
    beq L8005F4DC
    mr r3, r31
    bl fn_8006D8E8
    L8005F4DC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F4F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x40(r3)
    mr r3, r4
    li r4, 0x0
    bl fn_80065E88
    lwz r0, 0x40(r30)
    cmplw r3, r0
    beq L8005F52C
    stw r3, 0x40(r30)
    L8005F52C:
    cmplwi r31, 0x0
    beq L8005F53C
    mr r3, r31
    bl fn_80065E68
    L8005F53C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F554(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x48(r3)
    mr r3, r4
    li r4, 0x0
    bl fn_8006CCBC
    lwz r0, 0x48(r30)
    cmplw r3, r0
    beq L8005F58C
    stw r3, 0x48(r30)
    L8005F58C:
    cmplwi r31, 0x0
    beq L8005F59C
    mr r3, r31
    bl fn_8006CC6C
    L8005F59C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F5B4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    lwz r31, 0x44(r3)
    mr r30, r3
    mr r3, r4
    li r4, 0x0
    bl fn_80063954
    lwz r0, 0x44(r30)
    cmplw r3, r0
    beq L8005F750
    stw r3, 0x44(r30)
    lis r0, 0x4330
    lfd f1, lbl_803691D0(r0)
    mr r4, r30
    lwz r3, 0x14(r3)
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    b L8005F630
    L8005F61C:
    lwz r3, 0x44(r4)
    cmplwi r3, 0x0
    beq L8005F62C
    b L8005F63C
    L8005F62C:
    lwz r4, 0x4(r4)
    L8005F630:
    cmplwi r4, 0x0
    bne L8005F61C
    li r3, 0x0
    L8005F63C:
    cmplwi r3, 0x0
    beq L8005F750
    lwz r0, 0x0(r30)
    lfs f0, lbl_803691C8(r0)
    rlwinm r0, r0, 0, 28, 26
    fcmpo cr0, f31, f0
    stw r0, 0x0(r30)
    blt L8005F684
    lwz r4, 0x18(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_803691D0(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f31, f0
    ble L8005F6B0
    L8005F684:
    lwz r5, 0x18(r3)
    lis r4, 0x4330
    lwz r0, 0x0(r30)
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    ori r0, r0, 0x10
    lfd f1, lbl_803691D0(r0)
    stw r5, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x0(r30)
    fsubs f31, f0, f1
    L8005F6B0:
    lwz r4, 0x14(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r4, r4, 0x8000
    lfd f1, lbl_803691D0(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L8005F6EC
    stw r4, 0x14(r1)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    L8005F6EC:
    lis r4, 0x1
    fctiwz f0, f31
    subi r0, r4, 0x1
    sth r0, 0x7c(r30)
    sth r0, 0x7e(r30)
    sth r0, 0x80(r30)
    stfd f0, 0x18(r1)
    sth r0, 0x82(r30)
    lwz r4, 0x1c(r1)
    bl fn_80065634
    cmplwi r3, 0x0
    beq L8005F74C
    mr r5, r3
    mr r6, r30
    li r4, 0x0
    b L8005F740
    L8005F72C:
    lhz r0, 0x4(r5)
    addi r5, r5, 0x2
    addi r4, r4, 0x1
    sth r0, 0x7c(r6)
    addi r6, r6, 0x2
    L8005F740:
    lhz r0, 0x2(r3)
    cmpw r4, r0
    blt L8005F72C
    L8005F74C:
    stfs f31, 0x58(r30)
    L8005F750:
    cmplwi r31, 0x0
    beq L8005F760
    mr r3, r31
    bl fn_80063934
    L8005F760:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
