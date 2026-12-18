/* game/monster_8014DA88.s whole-unit conversion (lane FIED-22-Q344).
   Single fn fn_8014DD10 (352B, .text 0x8014DD10-0x8014DE70, 88 insns),
   the residual head of the monster_8014D920 salvage (rows 393/400; the
   row-405 carve-attempt negative is bypassed by whole-unit register-asm
   transcription). Dance-free census (0 fsubs, no float ops): standing
   order 22 dissolves; every instruction transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included
   (recipe commit 83c9b199). The 1 lis@ha/addi@l pair reads
   lbl_80277060 (.rodata 0x101) as an extern unsigned char array (rows
   2185/2198). The 1 crclr cr1eq spells crxor 6, 6, 6 (row 2186;
   btlanm_80036248.c precedent). The 1 mtctr + bdnz loop site and the
   1 bl site (fn_800056CC) transcribe free; the bl reads an extern
   decl. Zero sda21 sites, zero stmw/lmw, zero bctrl, zero lwzu/psq,
   zero addic. reloc sites (Q283 wall clean), zero scheduler fillers:
   default flags. */

extern void fn_800056CC(...);
extern unsigned char lbl_80277060[];

asm void fn_8014DD10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r5, r3
    li r4, 0x0
    stw r0, 0x24(r1)
    li r0, 0x4
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mtctr r0
    LDD38:
    lhz r0, 0x2(r5)
    cmplwi r0, 0x0
    bne LDD48
    b LDE0C
    LDD48:
    lhz r0, 0xa(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDD5C
    b LDE0C
    LDD5C:
    lhz r0, 0x12(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDD70
    b LDE0C
    LDD70:
    lhz r0, 0x1a(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDD84
    b LDE0C
    LDD84:
    lhz r0, 0x22(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDD98
    b LDE0C
    LDD98:
    lhz r0, 0x2a(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDAC
    b LDE0C
    LDDAC:
    lhz r0, 0x32(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDC0
    b LDE0C
    LDDC0:
    lhz r0, 0x3a(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDD4
    b LDE0C
    LDDD4:
    lhz r0, 0x42(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDE8
    b LDE0C
    LDDE8:
    lhz r0, 0x4a(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDFC
    b LDE0C
    LDDFC:
    addi r5, r5, 0x50
    addi r4, r4, 0x1
    bdnz LDD38
    li r4, -0x1
    LDE0C:
    cmpwi r4, 0x0
    beq LDE54
    lis r4, lbl_80277060@ha
    mr r30, r3
    addi r31, r4, lbl_80277060@l
    li r29, 0x0
    LDE24:
    lhz r6, 0x2(r30)
    cmplwi r6, 0x0
    beq LDE54
    lbz r5, 0x0(r30)
    mr r4, r29
    addi r3, r31, 0x1b8
    crxor 6, 6, 6
    bl fn_800056CC
    addi r29, r29, 0x1
    addi r30, r30, 0x8
    cmpwi r29, 0x28
    blt LDE24
    LDE54:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}