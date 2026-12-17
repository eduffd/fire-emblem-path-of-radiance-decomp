/* game/monster_800EB288.s whole-unit conversion (lane FIED-22-Q251).
   .text 0x800EB288-0x800EB558, 5 fns / 720B (0x2D0), 180 insns. Every fn is a
   nofralloc register-asm function (ptmf.c row-199 recipe; monster_801181F8.c
   exemplar 83c9b199) transcribed verbatim from the DOL slice in written DOL
   order, prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies. Dance-free per census (0 fsubs, zero sda21 reads, no
   xoris 0x8000 / lis 0x4330 stack-pack / lfd bias-literal sites): every
   register/float site stays a register op, so this TU emits no .sdata2/.sdata
   of its own, shifts no pool, needs no home grant. The 12 lis@ha/addi@l pairs
   read ARRAY externs (lbl_80320C20 x8 .bss, lbl_802725D8 x1 .rodata;
   monster_8018DB10.c row-2175 rule); the fn_800EB80C x2 / fn_800EB7E4 x1
   fn-address pairs read extern void decls (Q244/Q246 precedent). Zero
   crclr/crset, zero mtctr/bctrl, zero stmw/lmw, zero lwzu/psq, zero scheduler
   fillers (default flags, no -opt level=0). Label census: only fn_/lbl_/.L_
   names; .L_ labels spell L+last-5-hex. */

extern void CARDCheckAsync(...);
extern void CARDMountAsync(...);
extern void CARDProbeEx(...);
extern void fn_8000C070(...);
extern void fn_800EB7E4(...);
extern void fn_800EB80C(...);
extern void strcmp(...);

extern unsigned char lbl_802725D8[];
extern unsigned char lbl_80320C20[];

asm void fn_800EB288(...) {
    nofralloc
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r3, r3, 0x1
    lwz r0, -0x5ffc(r3)
    cmpwi r0, -0x6
    beq LEB2C4
    bge LEB2B0
    cmpwi r0, -0xd
    beq LEB2C4
    blr
    LEB2B0:
    cmpwi r0, 0x0
    bnelr
    li r0, 0x1
    stb r0, -0x5fe8(r3)
    blr
    LEB2C4:
    lis r3, lbl_80320C20@ha
    li r0, 0x1
    addi r3, r3, lbl_80320C20@l
    addis r3, r3, 0x1
    stb r0, -0x5fe8(r3)
    blr
}

asm void fn_800EB2DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_80320C20@l
    addis r31, r3, 0x1
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    beq LEB31C
    bge LEB35C
    cmpwi r0, -0x6
    beq LEB31C
    b LEB35C
    LEB31C:
    lis r4, lbl_80320C20@ha
    li r0, 0x1
    addi r4, r4, lbl_80320C20@l
    lis r3, fn_800EB80C@ha
    addis r5, r4, 0x1
    stb r0, -0x5fe6(r5)
    addi r4, r3, fn_800EB80C@l
    lwz r3, -0x6000(r5)
    bl CARDCheckAsync
    stw r3, -0x5ffc(r31)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge LEB35C
    mr r3, r30
    li r4, 0x50
    bl fn_8000C070
    LEB35C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800EB374(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80320C20@l
    stw r31, 0xc(r1)
    addis r31, r4, 0x1
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bne LEB3B0
    lbz r0, -0x5fe6(r31)
    cmplwi r0, 0x0
    bne LEB3B0
    li r5, 0x1
    LEB3B0:
    clrlwi. r0, r5, 24
    bne LEB3C4
    li r4, 0x63
    bl fn_8000C070
    b LEB414
    LEB3C4:
    lis r4, lbl_80320C20@ha
    addi r4, r4, lbl_80320C20@l
    addis r7, r4, 0x1
    lwz r0, -0x5ff8(r7)
    cmpwi r0, 0x2000
    beq LEB3F0
    li r0, -0x41
    li r4, 0x63
    stw r0, -0x5ffc(r31)
    bl fn_8000C070
    b LEB414
    LEB3F0:
    li r0, 0x1
    lis r3, fn_800EB80C@ha
    stb r0, -0x5fe6(r7)
    lis r5, fn_800EB7E4@ha
    addi r6, r3, fn_800EB80C@l
    lwz r3, -0x6000(r7)
    addi r5, r5, fn_800EB7E4@l
    bl CARDMountAsync
    stw r3, -0x5ffc(r31)
    LEB414:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800EB428(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80320C20@l
    li r0, 0x0
    stw r31, 0xc(r1)
    addis r31, r4, 0x1
    mr r5, r31
    li r4, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    subi r5, r5, 0x5ff8
    stw r0, -0x6000(r31)
    stb r0, -0x5fe8(r31)
    stb r0, -0x5fe7(r31)
    stb r0, -0x5fe6(r31)
    lwz r3, -0x6000(r31)
    bl CARDProbeEx
    lis r5, lbl_80320C20@ha
    li r4, 0x0
    addi r5, r5, lbl_80320C20@l
    addis r5, r5, 0x1
    stw r3, -0x5ffc(r5)
    lwz r5, -0x5ffc(r5)
    cmpwi r5, -0x1
    beq LEB4A0
    lbz r0, -0x5fe6(r31)
    cmplwi r0, 0x0
    beq LEB4A4
    LEB4A0:
    li r4, 0x1
    LEB4A4:
    clrlwi. r0, r4, 24
    beq LEB4B4
    li r3, 0x1
    b LEB508
    LEB4B4:
    cmpwi r5, 0x0
    li r3, 0x0
    bne LEB4D0
    lbz r0, -0x5fe6(r31)
    cmplwi r0, 0x0
    bne LEB4D0
    li r3, 0x1
    LEB4D0:
    clrlwi. r0, r3, 24
    bne LEB4EC
    mr r3, r30
    li r4, 0x63
    bl fn_8000C070
    li r3, 0x1
    b LEB508
    LEB4EC:
    cmpwi r5, -0x1
    li r3, 0x0
    beq LEB504
    lbz r0, -0x5fe6(r31)
    cmplwi r0, 0x0
    beq LEB508
    LEB504:
    li r3, 0x1
    LEB508:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800EB520(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802725D8@ha
    addi r4, r4, lbl_802725D8@l
    stw r0, 0x14(r1)
    addi r4, r4, 0xe0
    bl strcmp
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}