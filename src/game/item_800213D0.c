/* game/item_800213D0.s whole-unit conversion (FIED-22 lane Q20).
   Three fns (fn_800213D0 0x1378B, fn_80022748 0x88B, fn_800227D0 0x28B;
   5,160B total) become nofralloc register-asm functions (ptmf.c row-199
   recipe; rows 2175/2185/2195 exemplars) transcribed verbatim from the DOL
   slice in written order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so the products match by
   construction. Census-verified dance-free: zero xoris/lis 0x4330/fsubs/
   lfd/stfd/psq sites, so no bias literals and no pool shifts. Zero indirect
   sites (no bctrl/bctr/mtctr, no jumptables). The sixteen lis@ha/addi@l
   pairs address lbl_802B14E4 (.bss object 0x18D80B, 0x280 stride) and keep
   their relocs verbatim on an array extern (row 2185; monster_800F2E70.c
   externs the same symbol). The one bl (fn_80022DAC) reads an extern void
   decl. Every other memory site is a bare register+displacement op with no
   symbol and no reloc, transcribed as-is.
*/

extern void fn_80022DAC(...);

extern unsigned char lbl_802B14E4[];

asm void fn_800213D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r11, 0x0
    li r9, 0x20
    stw r0, 0x24(r1)
    li r0, 0x10
    stmw r27, 0xc(r1)
    mr r31, r3
    addis r10, r31, 0x2
    mr r27, r4
    mr r28, r5
    mr r29, r7
    addi r4, r10, 0x42d8
    addi r5, r10, 0x48d8
    mr r30, r8
    stb r11, 0x4ee0(r10)
    sth r6, 0x4ee2(r10)
    stw r4, 0x4ed8(r10)
    li r4, 0xb
    stw r5, 0x4edc(r10)
    li r5, -0x1
    lwz r6, 0x4edc(r10)
    stb r27, 0x0(r6)
    lwz r6, 0x4edc(r10)
    stb r28, 0x1(r6)
    lwz r6, 0x4edc(r10)
    stb r9, 0x2(r6)
    lwz r6, 0x4edc(r10)
    sth r11, 0x4(r6)
    lwz r6, 0x4edc(r10)
    addi r6, r6, 0x6
    stw r6, 0x4edc(r10)
    lwz r6, 0x4edc(r10)
    stb r0, 0x2(r6)
    bl fn_80022DAC
    li r5, 0x0
    extsb r0, r28
    stb r5, 0xc(r31)
    addis r4, r31, 0x1
    extsb r3, r27
    slwi r0, r0, 6
    add r3, r3, r0
    lwz r4, 0x4190(r4)
    slwi r3, r3, 1
    clrlwi. r0, r30, 24
    sthx r5, r4, r3
    beq L21494
    clrlwi. r0, r29, 24
    bne L214cc
    L21494:
    clrlwi. r0, r30, 24
    addis r3, r31, 0x2
    li r4, 0x0
    stb r4, 0x4ee8(r3)
    beq L214b4
    lbz r0, 0x4ee8(r3)
    ori r0, r0, 0x1
    stb r0, 0x4ee8(r3)
    L214b4:
    clrlwi. r0, r29, 24
    beq L214cc
    addis r3, r31, 0x2
    lbz r0, 0x4ee8(r3)
    ori r0, r0, 0x2
    stb r0, 0x4ee8(r3)
    L214cc:
    addis r3, r31, 0x2
    L214d0:
    lbz r4, 0x4ee0(r3)
    li r0, 0x0
    mulli r4, r4, 0x600
    addis r4, r4, 0x2
    addi r4, r4, 0x42d8
    add r4, r31, r4
    stw r4, 0x4edc(r3)
    lbz r4, 0x4ee0(r3)
    xori r4, r4, 0x1
    stb r4, 0x4ee0(r3)
    lbz r4, 0x4ee0(r3)
    mulli r4, r4, 0x600
    addis r4, r4, 0x2
    addi r4, r4, 0x42d8
    add r4, r31, r4
    stw r4, 0x4ed8(r3)
    stb r0, 0x4ee1(r3)
    lwz r4, 0x4ed8(r3)
    lbz r0, 0x2(r4)
    cmplwi r0, 0x10
    beq L22734
    b L22720
    L21528:
    lbz r8, 0x1(r4)
    lbz r5, 0x0(r4)
    extsb r4, r8
    lbz r0, 0x4eea(r3)
    extsb r6, r5
    slwi r4, r4, 6
    cmplwi r0, 0x0
    add r0, r6, r4
    slwi r6, r0, 1
    addi r0, r6, 0x408e
    lhzx r0, r31, r0
    mr r4, r0
    beq L21568
    xori r0, r0, 0xf0
    extrwi r0, r0, 12, 16
    mr r4, r0
    L21568:
    cmpwi r7, 0x4
    beq L21d44
    bge L2158c
    cmpwi r7, 0x2
    beq L223c8
    bge L22708
    cmpwi r7, 0x1
    bge L22084
    b L22708
    L2158c:
    cmpwi r7, 0x20
    beq L215a4
    bge L22708
    cmpwi r7, 0x8
    beq L21a04
    b L22708
    L215a4:
    rlwinm. r0, r4, 0, 28, 28
    clrlwi r7, r4, 16
    beq L216a8
    subi r4, r8, 0x1
    addis r8, r31, 0x1
    extsb r0, r4
    lwz r10, 0x4190(r8)
    extsb r12, r5
    slwi r11, r0, 6
    lhax r8, r10, r6
    add r6, r12, r11
    add r6, r31, r6
    lbz r0, 0x100d(r6)
    lbz r9, 0xd(r6)
    slwi r6, r0, 1
    addis r6, r6, 0x1
    cmplwi r9, 0x0
    addi r6, r6, 0x4214
    lhzx r0, r31, r6
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L21638
    beq L21618
    subi r8, r9, 0x1
    lis r6, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r6, r6, lbl_802B14E4@l
    add r6, r6, r8
    b L2161c
    L21618:
    li r6, 0x0
    L2161c:
    lwz r6, 0x190(r6)
    lbz r6, 0x8(r6)
    addis r6, r6, 0x2
    addi r6, r6, 0x4ee4
    lbzx r6, r31, r6
    cmplwi r6, 0x0
    bne L216a8
    L21638:
    add r6, r12, r11
    slwi r11, r6, 1
    lhax r6, r10, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L216a8
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L216a8
    lwz r9, 0x4edc(r10)
    li r8, 0x8
    addis r6, r31, 0x1
    stb r5, 0x0(r9)
    lwz r5, 0x4edc(r10)
    stb r4, 0x1(r5)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L216a8:
    rlwinm. r0, r7, 0, 29, 29
    beq L217c8
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r8, 0x1(r5)
    lbz r5, 0x0(r5)
    addi r4, r8, 0x1
    extsb r9, r8
    extsb r0, r4
    extsb r11, r5
    slwi r8, r0, 6
    slwi r0, r9, 6
    add r12, r11, r8
    add r12, r31, r12
    add r9, r11, r0
    lbz r0, 0x100d(r12)
    slwi r10, r9, 1
    lbz r12, 0xd(r12)
    slwi r9, r0, 1
    lhax r10, r6, r10
    addis r9, r9, 0x1
    cmplwi r12, 0x0
    addi r9, r9, 0x4214
    lhzx r0, r31, r9
    add r0, r0, r10
    clrlwi r0, r0, 16
    beq L21758
    beq L21738
    subi r10, r12, 0x1
    lis r9, lbl_802B14E4@ha
    mulli r10, r10, 0x280
    addi r9, r9, lbl_802B14E4@l
    add r9, r9, r10
    b L2173c
    L21738:
    li r9, 0x0
    L2173c:
    lwz r9, 0x190(r9)
    lbz r9, 0x8(r9)
    addis r9, r9, 0x2
    addi r9, r9, 0x4ee4
    lbzx r9, r31, r9
    cmplwi r9, 0x0
    bne L217c8
    L21758:
    add r8, r11, r8
    slwi r11, r8, 1
    lhax r6, r6, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L217c8
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L217c8
    lwz r9, 0x4edc(r10)
    li r8, 0x4
    addis r6, r31, 0x1
    stb r5, 0x0(r9)
    lwz r5, 0x4edc(r10)
    stb r4, 0x1(r5)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L217c8:
    clrlwi. r0, r7, 31
    beq L218e4
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r8, 0x0(r5)
    lbz r5, 0x1(r5)
    subi r4, r8, 0x1
    extsb r8, r8
    extsb r0, r5
    slwi r10, r0, 6
    extsb r12, r4
    add r11, r12, r10
    add r11, r31, r11
    add r8, r8, r10
    lbz r0, 0x100d(r11)
    slwi r9, r8, 1
    lbz r11, 0xd(r11)
    slwi r8, r0, 1
    lhax r9, r6, r9
    addis r8, r8, 0x1
    cmplwi r11, 0x0
    addi r8, r8, 0x4214
    lhzx r0, r31, r8
    add r0, r0, r9
    clrlwi r0, r0, 16
    beq L21874
    beq L21854
    subi r9, r11, 0x1
    lis r8, lbl_802B14E4@ha
    mulli r9, r9, 0x280
    addi r8, r8, lbl_802B14E4@l
    add r8, r8, r9
    b L21858
    L21854:
    li r8, 0x0
    L21858:
    lwz r8, 0x190(r8)
    lbz r8, 0x8(r8)
    addis r8, r8, 0x2
    addi r8, r8, 0x4ee4
    lbzx r8, r31, r8
    cmplwi r8, 0x0
    bne L218e4
    L21874:
    add r8, r12, r10
    slwi r11, r8, 1
    lhax r6, r6, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L218e4
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L218e4
    lwz r9, 0x4edc(r10)
    li r8, 0x1
    addis r6, r31, 0x1
    stb r4, 0x0(r9)
    lwz r4, 0x4edc(r10)
    stb r5, 0x1(r4)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L218e4:
    rlwinm. r0, r7, 0, 30, 30
    beq L22708
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r7, 0x0(r5)
    lbz r5, 0x1(r5)
    addi r4, r7, 0x1
    extsb r7, r7
    extsb r0, r5
    slwi r9, r0, 6
    extsb r11, r4
    add r10, r11, r9
    add r10, r31, r10
    add r7, r7, r9
    lbz r0, 0x100d(r10)
    slwi r8, r7, 1
    lbz r10, 0xd(r10)
    slwi r7, r0, 1
    lhax r8, r6, r8
    addis r7, r7, 0x1
    cmplwi r10, 0x0
    addi r7, r7, 0x4214
    lhzx r0, r31, r7
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L21990
    beq L21970
    subi r8, r10, 0x1
    lis r7, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r7, r7, lbl_802B14E4@l
    add r7, r7, r8
    b L21974
    L21970:
    li r7, 0x0
    L21974:
    lwz r7, 0x190(r7)
    lbz r7, 0x8(r7)
    addis r7, r7, 0x2
    addi r7, r7, 0x4ee4
    lbzx r7, r31, r7
    cmplwi r7, 0x0
    bne L22708
    L21990:
    add r7, r11, r9
    slwi r10, r7, 1
    lhax r6, r6, r10
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L22708
    addis r9, r31, 0x2
    lhz r6, 0x4ee2(r9)
    cmplw r0, r6
    bgt L22708
    lwz r8, 0x4edc(r9)
    li r7, 0x2
    addis r6, r31, 0x1
    stb r4, 0x0(r8)
    lwz r4, 0x4edc(r9)
    stb r5, 0x1(r4)
    lwz r4, 0x4edc(r9)
    stb r7, 0x2(r4)
    lwz r4, 0x4edc(r9)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r9)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r9)
    lbz r4, 0x4ee1(r9)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r9)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r10
    b L22708
    L21a04:
    rlwinm. r0, r4, 0, 28, 28
    clrlwi r7, r4, 16
    beq L21b08
    subi r4, r8, 0x1
    addis r8, r31, 0x1
    extsb r0, r4
    lwz r10, 0x4190(r8)
    extsb r12, r5
    slwi r11, r0, 6
    lhax r8, r10, r6
    add r6, r12, r11
    add r6, r31, r6
    lbz r0, 0x100d(r6)
    lbz r9, 0xd(r6)
    slwi r6, r0, 1
    addis r6, r6, 0x1
    cmplwi r9, 0x0
    addi r6, r6, 0x4214
    lhzx r0, r31, r6
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L21a98
    beq L21a78
    subi r8, r9, 0x1
    lis r6, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r6, r6, lbl_802B14E4@l
    add r6, r6, r8
    b L21a7c
    L21a78:
    li r6, 0x0
    L21a7c:
    lwz r6, 0x190(r6)
    lbz r6, 0x8(r6)
    addis r6, r6, 0x2
    addi r6, r6, 0x4ee4
    lbzx r6, r31, r6
    cmplwi r6, 0x0
    bne L21b08
    L21a98:
    add r6, r12, r11
    slwi r11, r6, 1
    lhax r6, r10, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L21b08
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L21b08
    lwz r9, 0x4edc(r10)
    li r8, 0x8
    addis r6, r31, 0x1
    stb r5, 0x0(r9)
    lwz r5, 0x4edc(r10)
    stb r4, 0x1(r5)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L21b08:
    clrlwi. r0, r7, 31
    beq L21c24
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r8, 0x0(r5)
    lbz r5, 0x1(r5)
    subi r4, r8, 0x1
    extsb r8, r8
    extsb r0, r5
    slwi r10, r0, 6
    extsb r12, r4
    add r11, r12, r10
    add r11, r31, r11
    add r8, r8, r10
    lbz r0, 0x100d(r11)
    slwi r9, r8, 1
    lbz r11, 0xd(r11)
    slwi r8, r0, 1
    lhax r9, r6, r9
    addis r8, r8, 0x1
    cmplwi r11, 0x0
    addi r8, r8, 0x4214
    lhzx r0, r31, r8
    add r0, r0, r9
    clrlwi r0, r0, 16
    beq L21bb4
    beq L21b94
    subi r9, r11, 0x1
    lis r8, lbl_802B14E4@ha
    mulli r9, r9, 0x280
    addi r8, r8, lbl_802B14E4@l
    add r8, r8, r9
    b L21b98
    L21b94:
    li r8, 0x0
    L21b98:
    lwz r8, 0x190(r8)
    lbz r8, 0x8(r8)
    addis r8, r8, 0x2
    addi r8, r8, 0x4ee4
    lbzx r8, r31, r8
    cmplwi r8, 0x0
    bne L21c24
    L21bb4:
    add r8, r12, r10
    slwi r11, r8, 1
    lhax r6, r6, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L21c24
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L21c24
    lwz r9, 0x4edc(r10)
    li r8, 0x1
    addis r6, r31, 0x1
    stb r4, 0x0(r9)
    lwz r4, 0x4edc(r10)
    stb r5, 0x1(r4)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L21c24:
    rlwinm. r0, r7, 0, 30, 30
    beq L22708
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r7, 0x0(r5)
    lbz r5, 0x1(r5)
    addi r4, r7, 0x1
    extsb r7, r7
    extsb r0, r5
    slwi r9, r0, 6
    extsb r11, r4
    add r10, r11, r9
    add r10, r31, r10
    add r7, r7, r9
    lbz r0, 0x100d(r10)
    slwi r8, r7, 1
    lbz r10, 0xd(r10)
    slwi r7, r0, 1
    lhax r8, r6, r8
    addis r7, r7, 0x1
    cmplwi r10, 0x0
    addi r7, r7, 0x4214
    lhzx r0, r31, r7
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L21cd0
    beq L21cb0
    subi r8, r10, 0x1
    lis r7, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r7, r7, lbl_802B14E4@l
    add r7, r7, r8
    b L21cb4
    L21cb0:
    li r7, 0x0
    L21cb4:
    lwz r7, 0x190(r7)
    lbz r7, 0x8(r7)
    addis r7, r7, 0x2
    addi r7, r7, 0x4ee4
    lbzx r7, r31, r7
    cmplwi r7, 0x0
    bne L22708
    L21cd0:
    add r7, r11, r9
    slwi r10, r7, 1
    lhax r6, r6, r10
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L22708
    addis r9, r31, 0x2
    lhz r6, 0x4ee2(r9)
    cmplw r0, r6
    bgt L22708
    lwz r8, 0x4edc(r9)
    li r7, 0x2
    addis r6, r31, 0x1
    stb r4, 0x0(r8)
    lwz r4, 0x4edc(r9)
    stb r5, 0x1(r4)
    lwz r4, 0x4edc(r9)
    stb r7, 0x2(r4)
    lwz r4, 0x4edc(r9)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r9)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r9)
    lbz r4, 0x4ee1(r9)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r9)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r10
    b L22708
    L21d44:
    rlwinm. r0, r4, 0, 29, 29
    clrlwi r7, r4, 16
    beq L21e48
    addi r4, r8, 0x1
    addis r8, r31, 0x1
    extsb r0, r4
    lwz r10, 0x4190(r8)
    extsb r12, r5
    slwi r11, r0, 6
    lhax r8, r10, r6
    add r6, r12, r11
    add r6, r31, r6
    lbz r0, 0x100d(r6)
    lbz r9, 0xd(r6)
    slwi r6, r0, 1
    addis r6, r6, 0x1
    cmplwi r9, 0x0
    addi r6, r6, 0x4214
    lhzx r0, r31, r6
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L21dd8
    beq L21db8
    subi r8, r9, 0x1
    lis r6, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r6, r6, lbl_802B14E4@l
    add r6, r6, r8
    b L21dbc
    L21db8:
    li r6, 0x0
    L21dbc:
    lwz r6, 0x190(r6)
    lbz r6, 0x8(r6)
    addis r6, r6, 0x2
    addi r6, r6, 0x4ee4
    lbzx r6, r31, r6
    cmplwi r6, 0x0
    bne L21e48
    L21dd8:
    add r6, r12, r11
    slwi r11, r6, 1
    lhax r6, r10, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L21e48
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L21e48
    lwz r9, 0x4edc(r10)
    li r8, 0x4
    addis r6, r31, 0x1
    stb r5, 0x0(r9)
    lwz r5, 0x4edc(r10)
    stb r4, 0x1(r5)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L21e48:
    clrlwi. r0, r7, 31
    beq L21f64
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r8, 0x0(r5)
    lbz r5, 0x1(r5)
    subi r4, r8, 0x1
    extsb r8, r8
    extsb r0, r5
    slwi r10, r0, 6
    extsb r12, r4
    add r11, r12, r10
    add r11, r31, r11
    add r8, r8, r10
    lbz r0, 0x100d(r11)
    slwi r9, r8, 1
    lbz r11, 0xd(r11)
    slwi r8, r0, 1
    lhax r9, r6, r9
    addis r8, r8, 0x1
    cmplwi r11, 0x0
    addi r8, r8, 0x4214
    lhzx r0, r31, r8
    add r0, r0, r9
    clrlwi r0, r0, 16
    beq L21ef4
    beq L21ed4
    subi r9, r11, 0x1
    lis r8, lbl_802B14E4@ha
    mulli r9, r9, 0x280
    addi r8, r8, lbl_802B14E4@l
    add r8, r8, r9
    b L21ed8
    L21ed4:
    li r8, 0x0
    L21ed8:
    lwz r8, 0x190(r8)
    lbz r8, 0x8(r8)
    addis r8, r8, 0x2
    addi r8, r8, 0x4ee4
    lbzx r8, r31, r8
    cmplwi r8, 0x0
    bne L21f64
    L21ef4:
    add r8, r12, r10
    slwi r11, r8, 1
    lhax r6, r6, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L21f64
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L21f64
    lwz r9, 0x4edc(r10)
    li r8, 0x1
    addis r6, r31, 0x1
    stb r4, 0x0(r9)
    lwz r4, 0x4edc(r10)
    stb r5, 0x1(r4)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L21f64:
    rlwinm. r0, r7, 0, 30, 30
    beq L22708
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r7, 0x0(r5)
    lbz r5, 0x1(r5)
    addi r4, r7, 0x1
    extsb r7, r7
    extsb r0, r5
    slwi r9, r0, 6
    extsb r11, r4
    add r10, r11, r9
    add r10, r31, r10
    add r7, r7, r9
    lbz r0, 0x100d(r10)
    slwi r8, r7, 1
    lbz r10, 0xd(r10)
    slwi r7, r0, 1
    lhax r8, r6, r8
    addis r7, r7, 0x1
    cmplwi r10, 0x0
    addi r7, r7, 0x4214
    lhzx r0, r31, r7
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L22010
    beq L21ff0
    subi r8, r10, 0x1
    lis r7, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r7, r7, lbl_802B14E4@l
    add r7, r7, r8
    b L21ff4
    L21ff0:
    li r7, 0x0
    L21ff4:
    lwz r7, 0x190(r7)
    lbz r7, 0x8(r7)
    addis r7, r7, 0x2
    addi r7, r7, 0x4ee4
    lbzx r7, r31, r7
    cmplwi r7, 0x0
    bne L22708
    L22010:
    add r7, r11, r9
    slwi r10, r7, 1
    lhax r6, r6, r10
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L22708
    addis r9, r31, 0x2
    lhz r6, 0x4ee2(r9)
    cmplw r0, r6
    bgt L22708
    lwz r8, 0x4edc(r9)
    li r7, 0x2
    addis r6, r31, 0x1
    stb r4, 0x0(r8)
    lwz r4, 0x4edc(r9)
    stb r5, 0x1(r4)
    lwz r4, 0x4edc(r9)
    stb r7, 0x2(r4)
    lwz r4, 0x4edc(r9)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r9)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r9)
    lbz r4, 0x4ee1(r9)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r9)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r10
    b L22708
    L22084:
    rlwinm. r0, r4, 0, 28, 28
    clrlwi r7, r4, 16
    beq L22188
    subi r4, r8, 0x1
    addis r8, r31, 0x1
    extsb r0, r4
    lwz r10, 0x4190(r8)
    extsb r12, r5
    slwi r11, r0, 6
    lhax r8, r10, r6
    add r6, r12, r11
    add r6, r31, r6
    lbz r0, 0x100d(r6)
    lbz r9, 0xd(r6)
    slwi r6, r0, 1
    addis r6, r6, 0x1
    cmplwi r9, 0x0
    addi r6, r6, 0x4214
    lhzx r0, r31, r6
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L22118
    beq L220f8
    subi r8, r9, 0x1
    lis r6, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r6, r6, lbl_802B14E4@l
    add r6, r6, r8
    b L220fc
    L220f8:
    li r6, 0x0
    L220fc:
    lwz r6, 0x190(r6)
    lbz r6, 0x8(r6)
    addis r6, r6, 0x2
    addi r6, r6, 0x4ee4
    lbzx r6, r31, r6
    cmplwi r6, 0x0
    bne L22188
    L22118:
    add r6, r12, r11
    slwi r11, r6, 1
    lhax r6, r10, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L22188
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L22188
    lwz r9, 0x4edc(r10)
    li r8, 0x8
    addis r6, r31, 0x1
    stb r5, 0x0(r9)
    lwz r5, 0x4edc(r10)
    stb r4, 0x1(r5)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L22188:
    rlwinm. r0, r7, 0, 29, 29
    beq L222a8
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r8, 0x1(r5)
    lbz r5, 0x0(r5)
    addi r4, r8, 0x1
    extsb r9, r8
    extsb r0, r4
    extsb r11, r5
    slwi r8, r0, 6
    slwi r0, r9, 6
    add r12, r11, r8
    add r12, r31, r12
    add r9, r11, r0
    lbz r0, 0x100d(r12)
    slwi r10, r9, 1
    lbz r12, 0xd(r12)
    slwi r9, r0, 1
    lhax r10, r6, r10
    addis r9, r9, 0x1
    cmplwi r12, 0x0
    addi r9, r9, 0x4214
    lhzx r0, r31, r9
    add r0, r0, r10
    clrlwi r0, r0, 16
    beq L22238
    beq L22218
    subi r10, r12, 0x1
    lis r9, lbl_802B14E4@ha
    mulli r10, r10, 0x280
    addi r9, r9, lbl_802B14E4@l
    add r9, r9, r10
    b L2221c
    L22218:
    li r9, 0x0
    L2221c:
    lwz r9, 0x190(r9)
    lbz r9, 0x8(r9)
    addis r9, r9, 0x2
    addi r9, r9, 0x4ee4
    lbzx r9, r31, r9
    cmplwi r9, 0x0
    bne L222a8
    L22238:
    add r8, r11, r8
    slwi r11, r8, 1
    lhax r6, r6, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L222a8
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L222a8
    lwz r9, 0x4edc(r10)
    li r8, 0x4
    addis r6, r31, 0x1
    stb r5, 0x0(r9)
    lwz r5, 0x4edc(r10)
    stb r4, 0x1(r5)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L222a8:
    clrlwi. r0, r7, 31
    beq L22708
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r7, 0x0(r5)
    lbz r5, 0x1(r5)
    subi r4, r7, 0x1
    extsb r7, r7
    extsb r0, r5
    slwi r9, r0, 6
    extsb r11, r4
    add r10, r11, r9
    add r10, r31, r10
    add r7, r7, r9
    lbz r0, 0x100d(r10)
    slwi r8, r7, 1
    lbz r10, 0xd(r10)
    slwi r7, r0, 1
    lhax r8, r6, r8
    addis r7, r7, 0x1
    cmplwi r10, 0x0
    addi r7, r7, 0x4214
    lhzx r0, r31, r7
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L22354
    beq L22334
    subi r8, r10, 0x1
    lis r7, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r7, r7, lbl_802B14E4@l
    add r7, r7, r8
    b L22338
    L22334:
    li r7, 0x0
    L22338:
    lwz r7, 0x190(r7)
    lbz r7, 0x8(r7)
    addis r7, r7, 0x2
    addi r7, r7, 0x4ee4
    lbzx r7, r31, r7
    cmplwi r7, 0x0
    bne L22708
    L22354:
    add r7, r11, r9
    slwi r10, r7, 1
    lhax r6, r6, r10
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L22708
    addis r9, r31, 0x2
    lhz r6, 0x4ee2(r9)
    cmplw r0, r6
    bgt L22708
    lwz r8, 0x4edc(r9)
    li r7, 0x1
    addis r6, r31, 0x1
    stb r4, 0x0(r8)
    lwz r4, 0x4edc(r9)
    stb r5, 0x1(r4)
    lwz r4, 0x4edc(r9)
    stb r7, 0x2(r4)
    lwz r4, 0x4edc(r9)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r9)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r9)
    lbz r4, 0x4ee1(r9)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r9)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r10
    b L22708
    L223c8:
    rlwinm. r0, r4, 0, 28, 28
    clrlwi r7, r4, 16
    beq L224cc
    subi r4, r8, 0x1
    addis r8, r31, 0x1
    extsb r0, r4
    lwz r10, 0x4190(r8)
    extsb r12, r5
    slwi r11, r0, 6
    lhax r8, r10, r6
    add r6, r12, r11
    add r6, r31, r6
    lbz r0, 0x100d(r6)
    lbz r9, 0xd(r6)
    slwi r6, r0, 1
    addis r6, r6, 0x1
    cmplwi r9, 0x0
    addi r6, r6, 0x4214
    lhzx r0, r31, r6
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L2245c
    beq L2243c
    subi r8, r9, 0x1
    lis r6, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r6, r6, lbl_802B14E4@l
    add r6, r6, r8
    b L22440
    L2243c:
    li r6, 0x0
    L22440:
    lwz r6, 0x190(r6)
    lbz r6, 0x8(r6)
    addis r6, r6, 0x2
    addi r6, r6, 0x4ee4
    lbzx r6, r31, r6
    cmplwi r6, 0x0
    bne L224cc
    L2245c:
    add r6, r12, r11
    slwi r11, r6, 1
    lhax r6, r10, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L224cc
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L224cc
    lwz r9, 0x4edc(r10)
    li r8, 0x8
    addis r6, r31, 0x1
    stb r5, 0x0(r9)
    lwz r5, 0x4edc(r10)
    stb r4, 0x1(r5)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L224cc:
    rlwinm. r0, r7, 0, 29, 29
    beq L225ec
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r8, 0x1(r5)
    lbz r5, 0x0(r5)
    addi r4, r8, 0x1
    extsb r9, r8
    extsb r0, r4
    extsb r11, r5
    slwi r8, r0, 6
    slwi r0, r9, 6
    add r12, r11, r8
    add r12, r31, r12
    add r9, r11, r0
    lbz r0, 0x100d(r12)
    slwi r10, r9, 1
    lbz r12, 0xd(r12)
    slwi r9, r0, 1
    lhax r10, r6, r10
    addis r9, r9, 0x1
    cmplwi r12, 0x0
    addi r9, r9, 0x4214
    lhzx r0, r31, r9
    add r0, r0, r10
    clrlwi r0, r0, 16
    beq L2257c
    beq L2255c
    subi r10, r12, 0x1
    lis r9, lbl_802B14E4@ha
    mulli r10, r10, 0x280
    addi r9, r9, lbl_802B14E4@l
    add r9, r9, r10
    b L22560
    L2255c:
    li r9, 0x0
    L22560:
    lwz r9, 0x190(r9)
    lbz r9, 0x8(r9)
    addis r9, r9, 0x2
    addi r9, r9, 0x4ee4
    lbzx r9, r31, r9
    cmplwi r9, 0x0
    bne L225ec
    L2257c:
    add r8, r11, r8
    slwi r11, r8, 1
    lhax r6, r6, r11
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L225ec
    addis r10, r31, 0x2
    lhz r6, 0x4ee2(r10)
    cmplw r0, r6
    bgt L225ec
    lwz r9, 0x4edc(r10)
    li r8, 0x4
    addis r6, r31, 0x1
    stb r5, 0x0(r9)
    lwz r5, 0x4edc(r10)
    stb r4, 0x1(r5)
    lwz r4, 0x4edc(r10)
    stb r8, 0x2(r4)
    lwz r4, 0x4edc(r10)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r10)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r10)
    lbz r4, 0x4ee1(r10)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r10)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r11
    L225ec:
    rlwinm. r0, r7, 0, 30, 30
    beq L22708
    addis r5, r31, 0x2
    addis r4, r31, 0x1
    lwz r5, 0x4ed8(r5)
    lwz r6, 0x4190(r4)
    lbz r7, 0x0(r5)
    lbz r5, 0x1(r5)
    addi r4, r7, 0x1
    extsb r7, r7
    extsb r0, r5
    slwi r9, r0, 6
    extsb r11, r4
    add r10, r11, r9
    add r10, r31, r10
    add r7, r7, r9
    lbz r0, 0x100d(r10)
    slwi r8, r7, 1
    lbz r10, 0xd(r10)
    slwi r7, r0, 1
    lhax r8, r6, r8
    addis r7, r7, 0x1
    cmplwi r10, 0x0
    addi r7, r7, 0x4214
    lhzx r0, r31, r7
    add r0, r0, r8
    clrlwi r0, r0, 16
    beq L22698
    beq L22678
    subi r8, r10, 0x1
    lis r7, lbl_802B14E4@ha
    mulli r8, r8, 0x280
    addi r7, r7, lbl_802B14E4@l
    add r7, r7, r8
    b L2267c
    L22678:
    li r7, 0x0
    L2267c:
    lwz r7, 0x190(r7)
    lbz r7, 0x8(r7)
    addis r7, r7, 0x2
    addi r7, r7, 0x4ee4
    lbzx r7, r31, r7
    cmplwi r7, 0x0
    bne L22708
    L22698:
    add r7, r11, r9
    slwi r10, r7, 1
    lhax r6, r6, r10
    clrlwi r6, r6, 16
    cmplw r0, r6
    bge L22708
    addis r9, r31, 0x2
    lhz r6, 0x4ee2(r9)
    cmplw r0, r6
    bgt L22708
    lwz r8, 0x4edc(r9)
    li r7, 0x2
    addis r6, r31, 0x1
    stb r4, 0x0(r8)
    lwz r4, 0x4edc(r9)
    stb r5, 0x1(r4)
    lwz r4, 0x4edc(r9)
    stb r7, 0x2(r4)
    lwz r4, 0x4edc(r9)
    sth r0, 0x4(r4)
    lwz r4, 0x4edc(r9)
    addi r4, r4, 0x6
    stw r4, 0x4edc(r9)
    lbz r4, 0x4ee1(r9)
    addi r4, r4, 0x1
    stb r4, 0x4ee1(r9)
    lwz r4, 0x4190(r6)
    sthx r0, r4, r10
    L22708:
    lwz r4, 0x4edc(r3)
    li r0, 0x10
    stb r0, 0x2(r4)
    lwz r4, 0x4ed8(r3)
    addi r0, r4, 0x6
    stw r0, 0x4ed8(r3)
    L22720:
    lwz r4, 0x4ed8(r3)
    lbz r7, 0x2(r4)
    cmplwi r7, 0x10
    bne L21528
    b L214d0
    L22734:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80022748(...) {
    nofralloc
    cmplwi r4, 0x0
    bne L2276c
    addis r3, r3, 0x2
    li r0, 0x0
    stb r0, 0x4ee4(r3)
    stb r0, 0x4ee5(r3)
    stb r0, 0x4ee6(r3)
    stb r0, 0x4ee7(r3)
    blr
    L2276c:
    lbz r0, 0x8(r4)
    cmpwi r0, 0x1
    beq L227b0
    bge L22788
    cmpwi r0, 0x0
    bge L22790
    blr
    L22788:
    cmpwi r0, 0x4
    bgelr
    L22790:
    addis r3, r3, 0x2
    li r4, 0x0
    stb r4, 0x4ee4(r3)
    li r0, 0x1
    stb r0, 0x4ee5(r3)
    stb r4, 0x4ee6(r3)
    stb r4, 0x4ee7(r3)
    blr
    L227b0:
    addis r3, r3, 0x2
    li r4, 0x1
    stb r4, 0x4ee4(r3)
    li r0, 0x0
    stb r0, 0x4ee5(r3)
    stb r4, 0x4ee6(r3)
    stb r4, 0x4ee7(r3)
    blr
}

asm void fn_800227D0(...) {
    nofralloc
    addis r6, r3, 0x1
    slwi r3, r4, 1
    extsb r4, r5
    extsb. r0, r5
    add r3, r6, r3
    sth r4, 0x4214(r3)
    bgelr
    li r0, 0x7ffe
    sth r0, 0x4214(r3)
    blr
}
