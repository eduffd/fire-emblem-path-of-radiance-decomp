/* game/monster_801E9D68.s whole-unit conversion (wave-12 lane fied22-q43).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. No float dance in this unit
   (xoris 0x8000 / lis 0x4330 / lfd bias / fsubs census zero): standing
   order 22 does not apply, the whole 3,268B .text claim converts. Zero
   indirect sites (no bctrl/bctr, no jumptables): the 6 mtctr sites drive
   counted bdnz loops and transcribe free (row 2236 precedent). The 24 sda21
   sites spell named-external width-typed scalars: the 12 li
   lbl_803682FC-80368354@sda21 sites spell la rX, lbl_XXXXXXXX (row 2185;
   scalar extern emits the whole-word EMB_SDA21 the MW linker resolves to
   addi rX, r13) and the 12 sth lbl_803682FC-80368354@sda21(r0) stores drop
   the suffix on the same scalars (row 2175; all twelve are .sbss 0x8
   data:2byte, so short), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The four far-global lis@ha/addi@l
   pairs (lbl_8027EB78/lbl_80330708/lbl_802CA518/lbl_80332020) keep their
   @ha/@l relocs verbatim on array externs (rows 2185/2198); the fn-address
   pair (fn_801EAA2C, owned by game/fn_801EAA2C.c) reads an extern void decl
   (monster_8009A67C.c precedent). The .ctors 4B claim (0x80267B18-
   0x80267B1C) emits through the __declspec(section ".ctors") sinit line
   (monster_801B1C64.c precedent). fn_801E9D68 (the unit entry) is never
   bl'd in unit and carries no extern decl; the six in-unit callees and the
   six out-of-unit callees (fn_800138F4/fn_80013A90/fn_8002297C/
   fn_800C428C/fn_80182514/fn_8022C260) read extern void decls (in-unit fns
   defined later in this TU).
*/

extern void fn_800138F4(...);
extern void fn_80013A90(...);
extern void fn_8002297C(...);
extern void fn_800C428C(...);
extern void fn_80182514(...);
extern void fn_801E9E30(...);
extern void fn_801EA018(...);
extern void fn_801EA248(...);
extern void fn_801EA514(...);
extern void fn_801EA618(...);
extern void fn_801EA7BC(...);
extern void fn_801EAA2C(...);
extern void fn_8022C260(...);

extern unsigned char lbl_8027EB78[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80332020[];
extern short lbl_803682FC;
extern short lbl_80368304;
extern short lbl_8036830C;
extern short lbl_80368314;
extern short lbl_8036831C;
extern short lbl_80368324;
extern short lbl_8036832C;
extern short lbl_80368334;
extern short lbl_8036833C;
extern short lbl_80368344;
extern short lbl_8036834C;
extern short lbl_80368354;

asm void fn_801E9D68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027EB78@ha
    lis r4, lbl_80330708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x24c
    stmw r27, 0xc(r1)
    addi r31, r4, lbl_80330708@l
    lwz r27, 0x84(r31)
    lwz r28, 0x88(r31)
    lwz r29, 0x8c(r31)
    lwz r30, 0x90(r31)
    bl fn_80013A90
    bl fn_800138F4
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x253
    bl fn_80013A90
    bl fn_800138F4
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x25d
    bl fn_80013A90
    bl fn_800138F4
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x26c
    bl fn_80013A90
    bl fn_800138F4
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    lwz r0, 0x84(r31)
    lwz r4, 0x88(r31)
    lwz r3, 0x8c(r31)
    or r5, r0, r27
    lwz r0, 0x90(r31)
    or r4, r4, r28
    or r3, r3, r29
    stw r5, 0x84(r31)
    or r0, r0, r30
    stw r4, 0x88(r31)
    stw r3, 0x8c(r31)
    stw r0, 0x90(r31)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E9E30(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq LE9e6c
    bge LE9ec4
    cmpwi r0, 0x0
    bge LE9ffc
    b LE9ec4
    LE9e6c:
    lwz r5, 0x8(r29)
    lwz r6, 0x4(r5)
    lwz r3, 0x8(r5)
    lwz r4, 0x8(r6)
    lbz r0, 0x3(r3)
    lbz r3, 0x3(r4)
    extsb r0, r0
    extsb r3, r3
    cmpw r3, r0
    bge LE9ffc
    lwz r0, 0x0(r5)
    stw r6, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r3, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r0, 0x0(r6)
    stw r3, 0x4(r6)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b LE9ffc
    LE9ec4:
    srwi. r8, r0, 1
    lwz r7, 0x8(r29)
    mr r3, r8
    beq LE9f18
    srwi. r0, r8, 3
    mtctr r0
    beq LE9f0c
    LE9ee0:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz LE9ee0
    andi. r3, r3, 0x7
    beq LE9f18
    LE9f0c:
    mtctr r3
    LE9f10:
    lwz r7, 0x4(r7)
    bdnz LE9f10
    LE9f18:
    addi r31, r1, 0x18
    li r0, 0x0
    stw r0, 0x14(r1)
    mr r3, r29
    lbz r0, 0x0(r30)
    addi r4, r1, 0x10
    stw r31, 0x1c(r1)
    stw r31, 0x18(r1)
    lwz r9, 0x4(r29)
    lwz r5, 0x0(r7)
    lwz r6, 0x4(r9)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r9)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r7, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r7)
    stw r9, 0x18(r1)
    stw r31, 0x4(r9)
    lwz r5, 0x0(r29)
    subf r5, r8, r5
    stw r5, 0x14(r1)
    stw r8, 0x0(r29)
    stb r0, 0x10(r1)
    bl fn_801E9E30
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_801E9E30
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_801EA7BC
    lwz r29, 0x1c(r1)
    cmplw r29, r31
    beq LE9ffc
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b LE9ff4
    LE9fdc:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C428C
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    LE9ff4:
    cmplw r29, r31
    bne LE9fdc
    LE9ffc:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801EA018(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq LEa054
    bge LEa0f4
    cmpwi r0, 0x0
    bge LEa22c
    b LEa0f4
    LEa054:
    lwz r6, 0x8(r29)
    lwz r8, 0x4(r6)
    lwz r5, 0x8(r6)
    lwz r3, 0x8(r8)
    lbz r0, 0x1(r5)
    lbz r7, 0x1(r3)
    extsb r4, r0
    extsb r0, r7
    cmpw r0, r4
    bne LEa0a4
    lbz r3, 0x3(r3)
    lbz r0, 0x3(r5)
    extsb r3, r3
    extsb r4, r0
    xor r0, r4, r3
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    b LEa0b8
    LEa0a4:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    LEa0b8:
    clrlwi. r0, r0, 24
    beq LEa22c
    lwz r3, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r0, 0x0(r6)
    stw r3, 0x4(r6)
    lwz r3, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r0, 0x0(r8)
    stw r3, 0x4(r8)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b LEa22c
    LEa0f4:
    srwi. r8, r0, 1
    lwz r7, 0x8(r29)
    mr r3, r8
    beq LEa148
    srwi. r0, r8, 3
    mtctr r0
    beq LEa13c
    LEa110:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz LEa110
    andi. r3, r3, 0x7
    beq LEa148
    LEa13c:
    mtctr r3
    LEa140:
    lwz r7, 0x4(r7)
    bdnz LEa140
    LEa148:
    addi r31, r1, 0x18
    li r0, 0x0
    stw r0, 0x14(r1)
    mr r3, r29
    lbz r0, 0x0(r30)
    addi r4, r1, 0x10
    stw r31, 0x1c(r1)
    stw r31, 0x18(r1)
    lwz r9, 0x4(r29)
    lwz r5, 0x0(r7)
    lwz r6, 0x4(r9)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r9)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r7, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r7)
    stw r9, 0x18(r1)
    stw r31, 0x4(r9)
    lwz r5, 0x0(r29)
    subf r5, r8, r5
    stw r5, 0x14(r1)
    stw r8, 0x0(r29)
    stb r0, 0x10(r1)
    bl fn_801EA018
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_801EA018
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_801EA618
    lwz r29, 0x1c(r1)
    cmplw r29, r31
    beq LEa22c
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b LEa224
    LEa20c:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C428C
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    LEa224:
    cmplw r29, r31
    bne LEa20c
    LEa22c:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801EA248(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq LEa284
    bge LEa2dc
    cmpwi r0, 0x0
    bge LEa414
    b LEa2dc
    LEa284:
    lwz r5, 0x8(r29)
    lwz r6, 0x4(r5)
    lwz r3, 0x8(r5)
    lwz r4, 0x8(r6)
    lbz r0, 0x0(r3)
    lbz r3, 0x0(r4)
    extsb r0, r0
    extsb r3, r3
    cmpw r3, r0
    bge LEa414
    lwz r0, 0x0(r5)
    stw r6, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r3, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r0, 0x0(r6)
    stw r3, 0x4(r6)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b LEa414
    LEa2dc:
    srwi. r8, r0, 1
    lwz r7, 0x8(r29)
    mr r3, r8
    beq LEa330
    srwi. r0, r8, 3
    mtctr r0
    beq LEa324
    LEa2f8:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz LEa2f8
    andi. r3, r3, 0x7
    beq LEa330
    LEa324:
    mtctr r3
    LEa328:
    lwz r7, 0x4(r7)
    bdnz LEa328
    LEa330:
    addi r31, r1, 0x18
    li r0, 0x0
    stw r0, 0x14(r1)
    mr r3, r29
    lbz r0, 0x0(r30)
    addi r4, r1, 0x10
    stw r31, 0x1c(r1)
    stw r31, 0x18(r1)
    lwz r9, 0x4(r29)
    lwz r5, 0x0(r7)
    lwz r6, 0x4(r9)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r9)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r7, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r7)
    stw r9, 0x18(r1)
    stw r31, 0x4(r9)
    lwz r5, 0x0(r29)
    subf r5, r8, r5
    stw r5, 0x14(r1)
    stw r8, 0x0(r29)
    stb r0, 0x10(r1)
    bl fn_801EA248
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_801EA248
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_801EA514
    lwz r29, 0x1c(r1)
    cmplw r29, r31
    beq LEa414
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b LEa40c
    LEa3f4:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C428C
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    LEa40c:
    cmplw r29, r31
    bne LEa3f4
    LEa414:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801EA430(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r31, r29, 0x4
    stw r28, 0x10(r1)
    lwz r30, 0x8(r3)
    b LEa4ec
    LEa45c:
    lwz r3, 0x8(r30)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bge LEa4e8
    lwz r28, 0x4(r30)
    b LEa488
    LEa474:
    lwz r3, 0x8(r28)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bge LEa490
    lwz r28, 0x4(r28)
    LEa488:
    cmplw r28, r31
    bne LEa474
    LEa490:
    cmplw r30, r28
    bne LEa49c
    b LEa4dc
    LEa49c:
    lwz r4, 0x0(r28)
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r30)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b LEa4d4
    LEa4bc:
    mr r3, r30
    lwz r30, 0x4(r30)
    bl fn_800C428C
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    LEa4d4:
    cmplw r30, r28
    bne LEa4bc
    LEa4dc:
    cmplw r28, r31
    mr r30, r28
    beq LEa4f4
    LEa4e8:
    lwz r30, 0x4(r30)
    LEa4ec:
    cmplw r30, r31
    bne LEa45c
    LEa4f4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EA514(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x14(r1)
    beq LEa608
    lwz r7, 0x8(r3)
    addi r8, r3, 0x4
    lwz r9, 0x8(r4)
    addi r10, r4, 0x4
    b LEa5e0
    LEa53c:
    lwz r6, 0x8(r9)
    lwz r5, 0x8(r7)
    lbz r0, 0x0(r6)
    lbz r5, 0x0(r5)
    extsb r0, r0
    extsb r6, r5
    cmpw r0, r6
    bge LEa5dc
    lwz r11, 0x4(r9)
    li r12, 0x1
    b LEa584
    LEa568:
    lwz r5, 0x8(r11)
    lbz r0, 0x0(r5)
    extsb r0, r0
    cmpw r0, r6
    bge LEa58c
    lwz r11, 0x4(r11)
    addi r12, r12, 0x1
    LEa584:
    cmplw r11, r10
    bne LEa568
    LEa58c:
    lwz r6, 0x0(r11)
    lwz r5, 0x0(r9)
    lwz r0, 0x4(r6)
    stw r0, 0x4(r5)
    lwz r0, 0x0(r9)
    lwz r5, 0x4(r6)
    stw r0, 0x0(r5)
    lwz r5, 0x0(r7)
    stw r9, 0x4(r5)
    lwz r0, 0x0(r7)
    stw r0, 0x0(r9)
    mr r9, r11
    stw r6, 0x0(r7)
    stw r7, 0x4(r6)
    lwz r0, 0x0(r4)
    subf r0, r12, r0
    stw r0, 0x0(r4)
    lwz r0, 0x0(r3)
    add r0, r0, r12
    stw r0, 0x0(r3)
    LEa5dc:
    lwz r7, 0x4(r7)
    LEa5e0:
    cmplw r7, r8
    beq LEa5f0
    cmplw r9, r10
    bne LEa53c
    LEa5f0:
    cmplw r9, r10
    beq LEa608
    stw r7, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_80182514
    LEa608:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EA618(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    beq LEa7a4
    lwz r5, 0x8(r3)
    addi r0, r3, 0x4
    lwz r6, 0x8(r4)
    addi r7, r4, 0x4
    b LEa77c
    LEa648:
    lwz r9, 0x8(r5)
    lwz r10, 0x8(r6)
    lbz r8, 0x1(r9)
    lbz r12, 0x1(r10)
    extsb r11, r8
    extsb r8, r12
    cmpw r8, r11
    bne LEa690
    lbz r10, 0x3(r10)
    lbz r8, 0x3(r9)
    extsb r10, r10
    extsb r11, r8
    xor r8, r11, r10
    srawi r10, r8, 1
    and r8, r8, r11
    subf r8, r8, r10
    srwi r8, r8, 31
    b LEa6a4
    LEa690:
    xor r8, r11, r8
    srawi r10, r8, 1
    and r8, r8, r11
    subf r8, r8, r10
    srwi r8, r8, 31
    LEa6a4:
    clrlwi. r8, r8, 24
    beq LEa778
    lwz r8, 0x4(r6)
    li r10, 0x1
    b LEa720
    LEa6b8:
    lwz r12, 0x8(r8)
    lbz r11, 0x1(r9)
    lbz r30, 0x1(r12)
    extsb r31, r11
    extsb r11, r30
    cmpw r11, r31
    bne LEa6fc
    lbz r12, 0x3(r12)
    lbz r11, 0x3(r9)
    extsb r12, r12
    extsb r31, r11
    xor r11, r31, r12
    srawi r12, r11, 1
    and r11, r11, r31
    subf r11, r11, r12
    srwi r11, r11, 31
    b LEa710
    LEa6fc:
    xor r11, r31, r11
    srawi r12, r11, 1
    and r11, r11, r31
    subf r11, r11, r12
    srwi r11, r11, 31
    LEa710:
    clrlwi. r11, r11, 24
    beq LEa728
    lwz r8, 0x4(r8)
    addi r10, r10, 0x1
    LEa720:
    cmplw r8, r7
    bne LEa6b8
    LEa728:
    lwz r12, 0x0(r8)
    lwz r9, 0x0(r6)
    lwz r11, 0x4(r12)
    stw r11, 0x4(r9)
    lwz r11, 0x0(r6)
    lwz r9, 0x4(r12)
    stw r11, 0x0(r9)
    lwz r9, 0x0(r5)
    stw r6, 0x4(r9)
    lwz r9, 0x0(r5)
    stw r9, 0x0(r6)
    mr r6, r8
    stw r12, 0x0(r5)
    stw r5, 0x4(r12)
    lwz r8, 0x0(r4)
    subf r8, r10, r8
    stw r8, 0x0(r4)
    lwz r8, 0x0(r3)
    add r8, r8, r10
    stw r8, 0x0(r3)
    LEa778:
    lwz r5, 0x4(r5)
    LEa77c:
    cmplw r5, r0
    beq LEa78c
    cmplw r6, r7
    bne LEa648
    LEa78c:
    cmplw r6, r7
    beq LEa7a4
    stw r5, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_80182514
    LEa7a4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EA7BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x14(r1)
    beq LEa8b0
    lwz r7, 0x8(r3)
    addi r8, r3, 0x4
    lwz r9, 0x8(r4)
    addi r10, r4, 0x4
    b LEa888
    LEa7e4:
    lwz r6, 0x8(r9)
    lwz r5, 0x8(r7)
    lbz r0, 0x3(r6)
    lbz r5, 0x3(r5)
    extsb r0, r0
    extsb r6, r5
    cmpw r0, r6
    bge LEa884
    lwz r11, 0x4(r9)
    li r12, 0x1
    b LEa82c
    LEa810:
    lwz r5, 0x8(r11)
    lbz r0, 0x3(r5)
    extsb r0, r0
    cmpw r0, r6
    bge LEa834
    lwz r11, 0x4(r11)
    addi r12, r12, 0x1
    LEa82c:
    cmplw r11, r10
    bne LEa810
    LEa834:
    lwz r6, 0x0(r11)
    lwz r5, 0x0(r9)
    lwz r0, 0x4(r6)
    stw r0, 0x4(r5)
    lwz r0, 0x0(r9)
    lwz r5, 0x4(r6)
    stw r0, 0x0(r5)
    lwz r5, 0x0(r7)
    stw r9, 0x4(r5)
    lwz r0, 0x0(r7)
    stw r0, 0x0(r9)
    mr r9, r11
    stw r6, 0x0(r7)
    stw r7, 0x4(r6)
    lwz r0, 0x0(r4)
    subf r0, r12, r0
    stw r0, 0x0(r4)
    lwz r0, 0x0(r3)
    add r0, r0, r12
    stw r0, 0x0(r3)
    LEa884:
    lwz r7, 0x4(r7)
    LEa888:
    cmplw r7, r8
    beq LEa898
    cmplw r9, r10
    bne LEa7e4
    LEa898:
    cmplw r9, r10
    beq LEa8b0
    stw r7, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_80182514
    LEa8b0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EA8C0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_80332020@ha
    lis r4, fn_801EAA2C@ha
    stw r0, 0x54(r1)
    li r0, 0x0
    la r8, lbl_803682FC
    li r7, 0xd8
    stmw r14, 0x8(r1)
    li r14, 0x30
    la r15, lbl_80368304
    li r16, 0x220
    la r24, lbl_8036831C
    li r17, 0x1a
    la r18, lbl_8036830C
    li r19, 0x64
    li r20, 0x22
    la r21, lbl_80368314
    li r23, 0x20
    li r22, 0x60
    la r25, lbl_80368324
    li r26, 0x2
    la r28, lbl_8036832C
    li r27, 0x8
    la r29, lbl_80368334
    la r10, lbl_8036834C
    la r12, lbl_80368344
    la r9, lbl_80368354
    li r11, 0x10
    la r30, lbl_8036833C
    li r31, 0x38
    addi r3, r3, lbl_80332020@l
    addi r4, r4, fn_801EAA2C@l
    li r5, 0x0
    li r6, 0x18
    sth r7, 0x4(r8)
    li r7, 0x18
    sth r0, 0x2(r8)
    sth r14, 0x6(r8)
    li r8, 0x18
    sth r0, lbl_803682FC(r0)
    sth r0, lbl_80368304(r0)
    sth r0, 0x2(r15)
    sth r16, 0x4(r15)
    sth r17, 0x6(r15)
    sth r0, lbl_8036830C(r0)
    sth r0, 0x2(r18)
    sth r19, 0x4(r18)
    sth r20, 0x6(r18)
    sth r0, lbl_80368314(r0)
    sth r0, 0x2(r21)
    sth r22, 0x4(r21)
    sth r23, 0x6(r21)
    sth r0, lbl_8036831C(r0)
    sth r0, 0x2(r24)
    sth r16, 0x4(r24)
    sth r23, 0x6(r24)
    sth r0, lbl_80368324(r0)
    sth r0, 0x2(r25)
    sth r26, 0x4(r25)
    sth r27, 0x6(r25)
    sth r0, lbl_8036832C(r0)
    sth r0, 0x2(r28)
    sth r26, 0x4(r28)
    sth r27, 0x6(r28)
    sth r0, lbl_80368334(r0)
    sth r0, 0x2(r29)
    sth r26, 0x4(r29)
    sth r27, 0x6(r29)
    sth r0, lbl_8036833C(r0)
    sth r0, 0x2(r30)
    sth r31, 0x4(r30)
    sth r8, 0x6(r30)
    sth r0, lbl_80368344(r0)
    sth r0, 0x2(r12)
    sth r11, 0x4(r12)
    sth r27, 0x6(r12)
    sth r0, lbl_8036834C(r0)
    sth r0, 0x2(r10)
    sth r27, 0x4(r10)
    sth r27, 0x6(r10)
    sth r0, lbl_80368354(r0)
    sth r0, 0x2(r9)
    sth r11, 0x4(r9)
    sth r27, 0x6(r9)
    bl fn_8022C260
    lmw r14, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc sinit_fn_801EA8C0 = (TInitFunc)fn_801EA8C0;
