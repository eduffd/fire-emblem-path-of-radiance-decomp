/* game/monster_800EB884.s whole-unit conversion (FIED-22 wave-45 lane Q162,
   COORDINATION row FIED-22-Q162; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars). 4 fns / 520 instructions / 27 labels, .text
   0x800EB884-0x800EC0A4 (2,080B). Every fn is a nofralloc register-asm
   function transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included. Dance census clean: 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330, 0 lfd/lfs/stfs/stfd/fadds/fmuls/fctiwz/psq; zero sda21
   reads, zero lwzu, zero nops, zero 48 00 00 04 scheduler fillers (default
   flags). The 3 crclr cr1eq sites spell crxor 6, 6, 6 (row 2186). The 5
   bctrl sites transcribe verbatim after mtctr r12. The 4 lis@ha/addi@l
   data labels keep their relocs verbatim on unsigned char[] externs
   (rows 2185/2198). Label census scanned every operand identifier (Q5):
   fn_/lbl_/.L_ plus CARD and OS SDK names, no __files-form externs. All 27
   .L_ branch labels become last-5-hex local labels (collision-free verified).
   The bl targets take unprototyped extern void decls; fn_800EBF58 is both
   declared extern and defined later in this TU (monster_80106728 precedent).
*/

extern void CARDCheckAsync(...);
extern void CARDClose(...);
extern void CARDCreate(...);
extern void CARDDelete(...);
extern void CARDGetResultCode(...);
extern void CARDGetStatus(...);
extern void CARDInit(...);
extern void CARDMountAsync(...);
extern void CARDOpen(...);
extern void CARDProbeEx(...);
extern void CARDRead(...);
extern void CARDSetStatus(...);
extern void CARDUnmount(...);
extern void CARDWrite(...);
extern void OSGetTick(...);
extern void fn_800056CC(...);
extern void fn_800C42D8(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);
extern void fn_800EBF58(...);
extern void fn_8017A310(...);
extern void fn_8017A600(...);
extern void fn_8017A7D4(...);

extern unsigned char lbl_802725D8[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_80284C98[];
extern unsigned char lbl_80320C20[];

asm void fn_800EB884(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802725D8@ha
    lis r4, 0x8000
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802725D8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x26f(r3)
    stb r0, 0x0(r4)
    lbz r0, 0x270(r3)
    stb r0, 0x1(r4)
    lbz r0, 0x271(r3)
    stb r0, 0x2(r4)
    lbz r0, 0x272(r3)
    stb r0, 0x3(r4)
    lbz r0, 0x273(r3)
    stb r0, 0x4(r4)
    lbz r0, 0x274(r3)
    stb r0, 0x5(r4)
    bl fn_800EBF58
    lis r3, lbl_80320C20@ha
    lis r5, lbl_802725D8@ha
    addi r4, r3, lbl_80320C20@l
    li r3, 0x0
    addis r29, r4, 0x1
    addi r4, r5, lbl_802725D8@l
    subi r29, r29, 0x5fe4
    mr r5, r29
    addi r4, r4, 0x70
    bl CARDOpen
    lis r5, lbl_80320C20@ha
    li r4, 0x0
    addi r5, r5, lbl_80320C20@l
    addis r31, r5, 0x1
    stw r3, -0x5ffc(r31)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bne LEB938
    lbz r0, -0x5fe6(r31)
    cmplwi r0, 0x0
    bne LEB938
    li r4, 0x1
    LEB938:
    clrlwi. r0, r4, 24
    beq LEBAAC
    lis r3, lbl_802725D8@ha
    lis r6, 0x2
    addi r4, r3, lbl_802725D8@l
    li r5, 0x0
    addi r3, r6, 0x6000
    addi r4, r4, 0x97
    bl fn_800C4638
    lis r5, lbl_80320C20@ha
    lis r4, 0x2
    addi r5, r5, lbl_80320C20@l
    li r6, 0x0
    addis r30, r5, 0x1
    addi r5, r4, 0x6000
    stw r3, -0x5fcc(r30)
    mr r3, r29
    lwz r4, -0x5fcc(r30)
    bl CARDRead
    mr r3, r29
    bl CARDClose
    lis r4, lbl_80320C20@ha
    lis r3, lbl_802725D8@ha
    addi r4, r4, lbl_80320C20@l
    addis r28, r4, 0x1
    addi r4, r3, lbl_802725D8@l
    lwz r3, -0x6000(r28)
    addi r4, r4, 0x70
    bl CARDDelete
    lis r3, lbl_802725D8@ha
    lis r4, 0x8000
    addi r3, r3, lbl_802725D8@l
    lbz r0, 0x276(r3)
    stb r0, 0x0(r4)
    lbz r0, 0x277(r3)
    stb r0, 0x1(r4)
    lbz r0, 0x278(r3)
    stb r0, 0x2(r4)
    lbz r0, 0x279(r3)
    stb r0, 0x3(r4)
    lbz r0, 0x27a(r3)
    stb r0, 0x4(r4)
    lbz r0, 0x27b(r3)
    stb r0, 0x5(r4)
    bl fn_800EBF58
    lis r3, lbl_802725D8@ha
    lis r4, 0x2
    addi r7, r3, lbl_802725D8@l
    lwz r3, -0x6000(r28)
    mr r6, r29
    addi r5, r4, 0x6000
    addi r4, r7, 0x70
    bl CARDCreate
    stw r3, -0x5ffc(r31)
    li r4, 0x0
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bne LEBA3C
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r3, r3, 0x1
    lbz r0, -0x5fe6(r3)
    cmplwi r0, 0x0
    bne LEBA3C
    li r4, 0x1
    LEBA3C:
    clrlwi. r0, r4, 24
    beq LEBA9C
    lis r5, 0x2
    lwz r4, -0x5fcc(r30)
    mr r3, r29
    li r6, 0x0
    addi r5, r5, 0x6000
    bl CARDWrite
    stw r3, -0x5ffc(r31)
    li r4, 0x0
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bne LEBA8C
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r3, r3, 0x1
    lbz r0, -0x5fe6(r3)
    cmplwi r0, 0x0
    bne LEBA8C
    li r4, 0x1
    LEBA8C:
    clrlwi. r0, r4, 24
    beq LEBA9C
    mr r3, r29
    bl CARDClose
    LEBA9C:
    lwz r3, -0x5fcc(r30)
    bl fn_800C4588
    li r0, 0x0
    stw r0, -0x5fcc(r30)
    LEBAAC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800EBACC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r27, 0x7c(r1)
    mr. r27, r3
    mr r28, r4
    bne LEBAF4
    lis r3, lbl_802725D8@ha
    addi r3, r3, lbl_802725D8@l
    addi r27, r3, 0x27d
    LEBAF4:
    cmplwi r28, 0x0
    bne LEBB08
    lis r3, lbl_802725D8@ha
    addi r3, r3, lbl_802725D8@l
    addi r28, r3, 0x70
    LEBB08:
    li r3, 0x14
    bl fn_800C42D8
    mr. r31, r3
    beq LEBB24
    mr r4, r27
    bl fn_8017A7D4
    mr r31, r3
    LEBB24:
    mr r3, r31
    mr r4, r27
    bl fn_8017A600
    lis r4, lbl_802725D8@ha
    mr r27, r3
    addi r3, r4, lbl_802725D8@l
    mr r4, r27
    addi r3, r3, 0x288
    crxor 6, 6, 6
    bl fn_800056CC
    cmpwi r27, 0x0
    ble LEBD44
    bl fn_800EBF58
    lis r3, lbl_80320C20@ha
    mr r4, r28
    addi r3, r3, lbl_80320C20@l
    addis r30, r3, 0x1
    lwz r3, -0x6000(r30)
    bl CARDDelete
    lis r4, lbl_80320C20@ha
    lwz r3, -0x6000(r30)
    addi r5, r4, lbl_80320C20@l
    mr r4, r28
    addis r28, r5, 0x1
    mr r5, r27
    subi r28, r28, 0x5fe4
    mr r6, r28
    bl CARDCreate
    lis r5, lbl_80320C20@ha
    li r4, 0x0
    addi r5, r5, lbl_80320C20@l
    addis r29, r5, 0x1
    stw r3, -0x5ffc(r29)
    lwz r0, -0x5ffc(r29)
    cmpwi r0, 0x0
    bne LEBBC4
    lbz r0, -0x5fe6(r29)
    cmplwi r0, 0x0
    bne LEBBC4
    li r4, 0x1
    LEBBC4:
    clrlwi. r0, r4, 24
    beq LEBD44
    mr r3, r31
    lwz r12, 0x10(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    mr r4, r3
    mr r3, r28
    mr r5, r27
    li r6, 0x0
    bl CARDWrite
    stw r3, -0x5ffc(r29)
    li r4, 0x0
    lwz r0, -0x5ffc(r29)
    cmpwi r0, 0x0
    bne LEBC24
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r3, r3, 0x1
    lbz r0, -0x5fe6(r3)
    cmplwi r0, 0x0
    bne LEBC24
    li r4, 0x1
    LEBC24:
    clrlwi. r0, r4, 24
    beq LEBD44
    mr r3, r28
    bl CARDClose
    stw r3, -0x5ffc(r29)
    li r4, 0x0
    lwz r0, -0x5ffc(r29)
    cmpwi r0, 0x0
    bne LEBC64
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r3, r3, 0x1
    lbz r0, -0x5fe6(r3)
    cmplwi r0, 0x0
    bne LEBC64
    li r4, 0x1
    LEBC64:
    clrlwi. r0, r4, 24
    beq LEBD44
    lis r4, lbl_80320C20@ha
    lwz r3, -0x6000(r30)
    addi r4, r4, lbl_80320C20@l
    addi r5, r1, 0x8
    addis r4, r4, 0x1
    lwz r27, -0x5fe0(r4)
    mr r4, r27
    bl CARDGetStatus
    lhz r5, 0x3c(r1)
    li r3, 0x2000
    lhz r4, 0x3e(r1)
    li r0, 0x0
    clrrwi r5, r5, 2
    lbz r6, 0x36(r1)
    ori r7, r5, 0x1
    clrrwi r4, r4, 2
    ori r5, r4, 0x3
    clrrwi r8, r6, 2
    clrlwi r6, r7, 16
    sth r7, 0x3c(r1)
    clrlwi r4, r5, 16
    ori r9, r8, 0x1
    rlwinm r6, r6, 0, 30, 27
    sth r5, 0x3e(r1)
    ori r5, r6, 0x4
    rlwinm r4, r4, 0, 30, 27
    ori r6, r4, 0x8
    sth r5, 0x3c(r1)
    clrlwi r7, r5, 16
    clrlwi r4, r9, 24
    clrlwi r5, r6, 16
    sth r6, 0x3e(r1)
    rlwinm r7, r7, 0, 28, 25
    rlwinm r4, r4, 0, 30, 28
    ori r10, r7, 0x10
    rlwinm r5, r5, 0, 28, 25
    ori r8, r5, 0x30
    ori r6, r4, 0x4
    stb r9, 0x36(r1)
    clrlwi r7, r10, 16
    clrlwi r5, r8, 16
    mr r4, r27
    rlwinm r9, r7, 0, 26, 23
    sth r10, 0x3c(r1)
    rlwinm r7, r5, 0, 26, 23
    addi r5, r1, 0x8
    sth r8, 0x3e(r1)
    stw r3, 0x40(r1)
    stw r0, 0x38(r1)
    sth r9, 0x3c(r1)
    sth r7, 0x3e(r1)
    stb r6, 0x36(r1)
    lwz r3, -0x6000(r30)
    bl CARDSetStatus
    LEBD44:
    cmplwi r31, 0x0
    beq LEBD64
    mr r3, r31
    li r4, 0x1
    lwz r12, 0x10(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    LEBD64:
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800EBD78(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    mr r30, r4
    stw r29, 0x84(r1)
    stw r28, 0x80(r1)
    mr. r28, r3
    bne LEBDAC
    lis r3, lbl_802725D8@ha
    addi r3, r3, lbl_802725D8@l
    addi r28, r3, 0x70
    LEBDAC:
    cmplwi r30, 0x0
    bne LEBDC0
    lis r3, lbl_802725D8@ha
    addi r3, r3, lbl_802725D8@l
    addi r30, r3, 0x27d
    LEBDC0:
    bl fn_800EBF58
    lis r3, lbl_80320C20@ha
    mr r4, r28
    addi r5, r3, lbl_80320C20@l
    li r3, 0x0
    addis r31, r5, 0x1
    subi r31, r31, 0x5fe4
    mr r5, r31
    bl CARDOpen
    lis r5, lbl_80320C20@ha
    li r4, 0x0
    addi r5, r5, lbl_80320C20@l
    addis r5, r5, 0x1
    stw r3, -0x5ffc(r5)
    lwz r0, -0x5ffc(r5)
    cmpwi r0, 0x0
    bne LEBE14
    lbz r0, -0x5fe6(r5)
    cmplwi r0, 0x0
    bne LEBE14
    li r4, 0x1
    LEBE14:
    clrlwi. r0, r4, 24
    beq LEBF38
    lis r3, lbl_80320C20@ha
    addi r5, r1, 0x8
    addi r4, r3, lbl_80320C20@l
    li r3, 0x0
    addis r4, r4, 0x1
    lwz r4, -0x5fe0(r4)
    bl CARDGetStatus
    lwz r28, 0x28(r1)
    lis r3, lbl_802725D8@ha
    addi r3, r3, lbl_802725D8@l
    mr r4, r28
    addi r3, r3, 0x288
    crxor 6, 6, 6
    bl fn_800056CC
    li r3, 0x14
    bl fn_800C42D8
    mr. r29, r3
    beq LEBEC0
    lis r3, lbl_802842A4@ha
    li r6, 0x0
    addi r0, r3, lbl_802842A4@l
    lis r5, lbl_80284C98@ha
    stw r0, 0x10(r29)
    lis r3, lbl_802725D8@ha
    addi r4, r3, lbl_802725D8@l
    addi r0, r5, lbl_80284C98@l
    stw r6, 0x4(r29)
    mr r3, r28
    addi r4, r4, 0x97
    li r5, 0x0
    stw r6, 0x0(r29)
    stw r6, 0x8(r29)
    stb r6, 0xc(r29)
    stw r0, 0x10(r29)
    bl fn_800C4638
    stw r3, 0x0(r29)
    li r0, 0x1
    lwz r3, 0x0(r29)
    stw r3, 0x4(r29)
    stw r28, 0x8(r29)
    stb r0, 0xc(r29)
    LEBEC0:
    mr r3, r29
    lwz r12, 0x10(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    mr r4, r3
    mr r3, r31
    mr r5, r28
    li r6, 0x0
    bl CARDRead
    mr r3, r29
    lwz r12, 0x10(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    add r0, r3, r28
    mr r3, r31
    stw r0, 0x4(r29)
    bl CARDClose
    mr r3, r29
    mr r4, r30
    bl fn_8017A310
    cmplwi r29, 0x0
    beq LEBF38
    mr r3, r29
    li r4, 0x1
    lwz r12, 0x10(r29)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    LEBF38:
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    lwz r28, 0x80(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800EBF58(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    bl OSGetTick
    mr r31, r3
    li r30, 0x0
    bl CARDInit
    LEBF7C:
    addi r4, r1, 0xc
    addi r5, r1, 0x8
    li r3, 0x0
    bl CARDProbeEx
    cmpwi r3, -0x1
    beq LEBF7C
    cmpwi r3, 0x0
    blt LEC048
    lis r4, lbl_80320C20@ha
    li r3, 0x0
    addi r4, r4, lbl_80320C20@l
    li r5, 0x0
    li r6, 0x0
    bl CARDMountAsync
    cmpwi r3, 0x0
    blt LEC048
    LEBFBC:
    li r3, 0x0
    bl CARDGetResultCode
    cmpwi r3, -0x1
    beq LEBFBC
    cmpwi r3, 0x0
    beq LEBFE4
    bge LEC014
    cmpwi r3, -0x6
    beq LEBFE4
    b LEC014
    LEBFE4:
    li r3, 0x0
    li r4, 0x0
    bl CARDCheckAsync
    cmpwi r3, 0x0
    bge LEC004
    li r3, 0x0
    bl CARDUnmount
    b LEC048
    LEC004:
    li r3, 0x0
    bl CARDGetResultCode
    cmpwi r3, -0x1
    beq LEC004
    LEC014:
    cmpwi r3, -0x6
    beq LEC040
    bge LEC02C
    cmpwi r3, -0xd
    beq LEC040
    b LEC048
    LEC02C:
    cmpwi r3, 0x0
    beq LEC038
    b LEC048
    LEC038:
    li r30, 0x1
    b LEC048
    LEC040:
    li r3, 0x0
    bl CARDUnmount
    LEC048:
    bl OSGetTick
    lis r5, 0x8000
    lis r4, 0x1062
    lwz r0, 0xf8(r5)
    lis r5, lbl_802725D8@ha
    addi r4, r4, 0x4dd3
    subf r6, r31, r3
    srwi r0, r0, 2
    addi r3, r5, lbl_802725D8@l
    mulhwu r0, r4, r0
    clrlwi r5, r30, 24
    addi r3, r3, 0x293
    srwi r0, r0, 6
    divwu r4, r6, r0
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

