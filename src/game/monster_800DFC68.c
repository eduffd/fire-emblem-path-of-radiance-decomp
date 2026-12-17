/* game/monster_800DFC68.s whole-unit conversion (lane fied22-q232).
   .text 0x800DFC68-0x800DFFB8, 5 fns / 848B (fn_800DFC68 0xFC /
   fn_800DFD64 0x90 / fn_800DFDF4 0x80 / fn_800DFE74 0x88 / fn_800DFEFC
   0xBC; sizes per the slice header and symbols.txt). Every fn is a
   nofralloc register-asm function (ptmf.c row-199 recipe; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order: prologue, body, epilogue, blr -- the
   scheduler never runs over asm-function bodies. 212 instructions
   (= 848/4), 19 .L_ branch labels dropping the dot-underscore (family
   form L800DFCC0, btlanm_8004FE98.c precedent), zero float ops (dance-
   free per census: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0
   lfd bias literals; standing order 22 dissolves per LANE-SPECIFIC
   CONTEXT). The 6 bctrl/7 mtctr vtable-call pairs, the 1 bdnz, stwu and
   the stmw/lmw register-block pairs transcribe free. The single
   lis@ha/addi@l pair (fn_800DFC68) reads the extern unsigned char[]
   lbl_80271B50 (.rodata per symbols.txt) with relocs verbatim; the 8 bl
   sites over 4 distinct out-of-unit targets (strcmp, fn_800DD87C,
   fn_800DF258, fn_800DF298) read extern void decls. The TU emits no
   .sdata/.sdata2 of its own, shifts no pool,
   needs no home grant. No scheduler fillers in source (rows 2334/2338
   wall not hit; default flags). */

extern void fn_800DD87C(...);
extern void fn_800DF258(...);
extern void fn_800DF298(...);
extern void strcmp(...);
extern unsigned char lbl_80271B50[];

asm void fn_800DFC68(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr r29, r4
    mr r28, r3
    mr r30, r5
    mr r3, r29
    mr r31, r6
    lwz r12, 0x10(r29)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    cmplwi r31, 0x0
    li r27, 0x0
    beq L800DFCC0
    lis r4, lbl_80271B50@ha
    mr r3, r31
    addi r4, r4, lbl_80271B50@l
    bl strcmp
    cmpwi r3, 0x0
    bne L800DFCC4
    L800DFCC0:
    li r27, 0x1
    L800DFCC4:
    clrlwi r3, r27, 24
    li r23, 0x0
    neg r0, r3
    li r24, 0x0
    or r0, r0, r3
    li r27, 0x0
    srwi r26, r0, 31
    b L800DFD40
    L800DFCE4:
    lwz r3, 0x8(r28)
    mr r4, r30
    lwzx r25, r3, r27
    mr r3, r25
    bl fn_800DF298
    clrlwi. r0, r3, 24
    beq L800DFD38
    cmplwi r26, 0x0
    bne L800DFD1C
    mr r3, r25
    mr r4, r31
    bl fn_800DF258
    clrlwi. r0, r3, 24
    beq L800DFD38
    L800DFD1C:
    mr r3, r29
    mr r4, r25
    lwz r12, 0x10(r29)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    addi r23, r23, 0x1
    L800DFD38:
    addi r24, r24, 0x1
    addi r27, r27, 0x4
    L800DFD40:
    lwz r0, 0x4(r28)
    cmpw r24, r0
    blt L800DFCE4
    mr r3, r23
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800DFD64(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x4(r3)
    subi r30, r3, 0x1
    slwi r31, r30, 2
    b L800DFDC8
    L800DFD90:
    lwz r3, 0x8(r29)
    lwzx r3, r3, r31
    lwz r0, 0x0(r3)
    cmplw r0, r29
    bne L800DFDC0
    cmplwi r3, 0x0
    beq L800DFDC0
    lwz r12, 0x40(r3)
    li r4, 0x1
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    L800DFDC0:
    subi r30, r30, 0x1
    subi r31, r31, 0x4
    L800DFDC8:
    cmpwi r30, 0x0
    bge L800DFD90
    li r0, 0x0
    stw r0, 0x4(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800DFDF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    li r4, 0x0
    lwz r0, 0x4(r3)
    mtctr r0
    cmpwi r0, 0x0
    ble L800DFE60
    L800DFE1C:
    lwz r5, 0x8(r3)
    lwzx r0, r5, r4
    cmplw r0, r31
    bne L800DFE58
    add r4, r5, r4
    bl fn_800DD87C
    cmplwi r31, 0x0
    beq L800DFE60
    mr r3, r31
    li r4, 0x1
    lwz r12, 0x40(r31)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    b L800DFE60
    L800DFE58:
    addi r4, r4, 0x4
    bdnz L800DFE1C
    L800DFE60:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DFE74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L800DFEE4
    cmpw r31, r0
    blt L800DFEA8
    b L800DFEE4
    L800DFEA8:
    lwz r3, 0x8(r30)
    slwi r0, r31, 2
    lwzx r3, r3, r0
    cmplwi r3, 0x0
    beq L800DFED0
    lwz r12, 0x40(r3)
    li r4, 0x1
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    L800DFED0:
    lwz r4, 0x8(r30)
    slwi r0, r31, 2
    mr r3, r30
    add r4, r4, r0
    bl fn_800DD87C
    L800DFEE4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DFEFC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    li r31, 0x0
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r30, r31
    li r29, 0x0
    b L800DFF98
    L800DFF28:
    lwz r3, 0x8(r26)
    mr r4, r27
    lwzx r3, r3, r31
    bl fn_800DF298
    clrlwi. r0, r3, 24
    beq L800DFF8C
    lwz r3, 0x8(r26)
    mr r4, r28
    lwzx r3, r3, r31
    bl fn_800DF258
    clrlwi. r0, r3, 24
    beq L800DFF8C
    lwz r3, 0x8(r26)
    lwzx r3, r3, r31
    cmplwi r3, 0x0
    beq L800DFF7C
    lwz r12, 0x40(r3)
    li r4, 0x1
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    L800DFF7C:
    lwz r0, 0x8(r26)
    mr r3, r26
    add r4, r0, r30
    bl fn_800DD87C
    L800DFF8C:
    addi r30, r30, 0x4
    addi r29, r29, 0x1
    addi r31, r31, 0x4
    L800DFF98:
    lwz r0, 0x4(r26)
    cmpw r29, r0
    blt L800DFF28
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
