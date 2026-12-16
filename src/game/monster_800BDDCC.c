/* game/monster_800BDDCC.s whole-unit conversion (FIED-22 wave-46 lane Q167,
   COORDINATION row FIED-22-Q167; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars; row 2236 mtctr/bdnz precedent; sibling Q27 monster_801EC7B8).
   9 fns / 470 instructions / 35 labels, .text
   0x800BDB9C-0x800BE2F4 (1,880B). Every fn is a nofralloc register-asm
   function transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included. Dance census clean: 0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330, 0 lfd/lfs/stfs/stfd/fadds/fmuls/fctiwz/psq; zero
   sda21 reads, zero lwzu, zero nops, zero bctrl/bctr/jumptables, zero 48 00
   00 04 scheduler fillers (default flags). The 7 mtctr sites drive counted
   bdnz loops (7 sites) and transcribe free (row 2236). Label census
   scanned every operand identifier (Q5): registers, fn_/lbl_/.L_ names only,
   no __files-form externs. All 35 .L_ branch labels become last-5-hex local
   labels (collision-free verified). fn_800BDB9C/fn_800BDD08 return the 0/1 sign-bit
   extraction (neg/or/srwi r3, r0, 31; monster_8011ABC0.c fn_8011AC10
   precedent) and take asm int; the rest asm void. The two bl targets
   (fn_8000D598 defined in render_8000CD88.c, strcmp) read unprototyped
   extern void decls (Q27 exemplar form).
*/

extern void fn_8000D598(...);
extern void strcmp(...);

asm int fn_800BDB9C(...) {
    nofralloc
    srawi r5, r4, 3
    clrlwi r0, r4, 29
    add r4, r3, r5
    li r3, 0x1
    lbz r4, 0x300(r4)
    slw r0, r3, r0
    and r3, r4, r0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_800BDBC8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r3
    mr r3, r28
    bl fn_8000D598
    mr r31, r3
    mr r29, r27
    li r30, 0x0
    LBDBF4:
    lwz r0, 0x180(r29)
    cmplw r31, r0
    bne LBDC18
    lwz r3, 0x0(r29)
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne LBDC18
    b LBDC2C
    LBDC18:
    addi r30, r30, 0x1
    addi r29, r29, 0x4
    cmpwi r30, 0x60
    blt LBDBF4
    li r30, -0x1
    LBDC2C:
    cmpwi r30, 0x0
    blt LBDC54
    srawi r3, r30, 3
    clrlwi r0, r30, 29
    add r5, r27, r3
    li r3, 0x1
    lbz r4, 0x300(r5)
    slw r0, r3, r0
    andc r0, r4, r0
    stb r0, 0x300(r5)
    LBDC54:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BDC68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r3
    mr r3, r28
    bl fn_8000D598
    mr r31, r3
    mr r29, r27
    li r30, 0x0
    LBDC94:
    lwz r0, 0x180(r29)
    cmplw r31, r0
    bne LBDCB8
    lwz r3, 0x0(r29)
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne LBDCB8
    b LBDCCC
    LBDCB8:
    addi r30, r30, 0x1
    addi r29, r29, 0x4
    cmpwi r30, 0x60
    blt LBDC94
    li r30, -0x1
    LBDCCC:
    cmpwi r30, 0x0
    blt LBDCF4
    srawi r3, r30, 3
    clrlwi r0, r30, 29
    add r5, r27, r3
    li r3, 0x1
    lbz r4, 0x300(r5)
    slw r0, r3, r0
    or r0, r4, r0
    stb r0, 0x300(r5)
    LBDCF4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm int fn_800BDD08(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r3
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne LBDD34
    li r3, 0x0
    b LBDDB8
    LBDD34:
    mr r3, r28
    bl fn_8000D598
    mr r31, r3
    mr r29, r27
    li r30, 0x0
    LBDD48:
    lwz r0, 0x180(r29)
    cmplw r31, r0
    bne LBDD6C
    lwz r3, 0x0(r29)
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne LBDD6C
    b LBDD80
    LBDD6C:
    addi r30, r30, 0x1
    addi r29, r29, 0x4
    cmpwi r30, 0x60
    blt LBDD48
    li r30, -0x1
    LBDD80:
    cmpwi r30, 0x0
    bge LBDD90
    li r3, 0x0
    b LBDDB8
    LBDD90:
    srawi r3, r30, 3
    clrlwi r0, r30, 29
    add r4, r27, r3
    li r3, 0x1
    lbz r4, 0x300(r4)
    slw r0, r3, r0
    and r3, r4, r0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    LBDDB8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BDDCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x5f
    stw r0, 0x14(r1)
    li r0, 0x60
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0x17c
    mtctr r0
    LBDDF4:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne LBDE1C
    slwi r31, r5, 2
    mr r3, r4
    stwx r4, r30, r31
    bl fn_8000D598
    add r4, r30, r31
    stw r3, 0x180(r4)
    b LBDE28
    LBDE1C:
    subi r3, r3, 0x4
    subi r5, r5, 0x1
    bdnz LBDDF4
    LBDE28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BDE40(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x60
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    mtctr r0
    LBDE68:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne LBDEB0
    slwi r31, r30, 2
    mr r3, r4
    stwx r4, r29, r31
    bl fn_8000D598
    add r4, r29, r31
    srawi r0, r30, 3
    stw r3, 0x180(r4)
    add r5, r29, r0
    clrlwi r0, r30, 29
    li r3, 0x1
    lbz r4, 0x300(r5)
    slw r0, r3, r0
    andc r0, r4, r0
    stb r0, 0x300(r5)
    b LBDEBC
    LBDEB0:
    addi r3, r3, 0x4
    addi r30, r30, 0x1
    bdnz LBDE68
    LBDEBC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BDED8(...) {
    nofralloc
    li r0, 0xc
    addi r5, r3, 0x17c
    li r6, 0x5f
    li r4, 0x0
    mtctr r0
    LBDEEC:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    beq LBDF98
    stw r4, 0x0(r5)
    stw r4, 0x180(r5)
    lwz r0, -0x4(r5)
    cmplwi r0, 0x0
    beq LBDF98
    stw r4, -0x4(r5)
    stw r4, 0x17c(r5)
    lwz r0, -0x8(r5)
    cmplwi r0, 0x0
    beq LBDF98
    stw r4, -0x8(r5)
    stw r4, 0x178(r5)
    lwz r0, -0xc(r5)
    cmplwi r0, 0x0
    beq LBDF98
    stw r4, -0xc(r5)
    stw r4, 0x174(r5)
    lwz r0, -0x10(r5)
    cmplwi r0, 0x0
    beq LBDF98
    stw r4, -0x10(r5)
    stw r4, 0x170(r5)
    lwz r0, -0x14(r5)
    cmplwi r0, 0x0
    beq LBDF98
    stw r4, -0x14(r5)
    stw r4, 0x16c(r5)
    lwz r0, -0x18(r5)
    cmplwi r0, 0x0
    beq LBDF98
    stw r4, -0x18(r5)
    stw r4, 0x168(r5)
    lwz r0, -0x1c(r5)
    cmplwi r0, 0x0
    beq LBDF98
    stw r4, -0x1c(r5)
    subi r6, r6, 0x7
    stw r4, 0x164(r5)
    subi r5, r5, 0x20
    bdnz LBDEEC
    LBDF98:
    li r0, 0x18
    mr r7, r3
    li r8, 0x0
    li r4, 0x1
    mtctr r0
    LBDFAC:
    lwz r0, 0x0(r7)
    cmplwi r0, 0x0
    bne LBDFD4
    srawi r5, r8, 3
    clrlwi r0, r8, 29
    addi r6, r5, 0x300
    lbzx r5, r3, r6
    slw r0, r4, r0
    andc r0, r5, r0
    stbx r0, r3, r6
    LBDFD4:
    lwz r0, 0x4(r7)
    addi r8, r8, 0x1
    cmplwi r0, 0x0
    bne LBE000
    srawi r5, r8, 3
    clrlwi r0, r8, 29
    addi r6, r5, 0x300
    lbzx r5, r3, r6
    slw r0, r4, r0
    andc r0, r5, r0
    stbx r0, r3, r6
    LBE000:
    lwz r0, 0x8(r7)
    addi r8, r8, 0x1
    cmplwi r0, 0x0
    bne LBE02C
    srawi r5, r8, 3
    clrlwi r0, r8, 29
    addi r6, r5, 0x300
    lbzx r5, r3, r6
    slw r0, r4, r0
    andc r0, r5, r0
    stbx r0, r3, r6
    LBE02C:
    lwz r0, 0xc(r7)
    addi r8, r8, 0x1
    cmplwi r0, 0x0
    bne LBE058
    srawi r5, r8, 3
    clrlwi r0, r8, 29
    addi r6, r5, 0x300
    lbzx r5, r3, r6
    slw r0, r4, r0
    andc r0, r5, r0
    stbx r0, r3, r6
    LBE058:
    addi r7, r7, 0x10
    addi r8, r8, 0x1
    bdnz LBDFAC
    blr
}

asm void fn_800BE068(...) {
    nofralloc
    li r4, 0x0
    li r0, 0xc
    stb r4, 0x300(r3)
    addi r6, r3, 0x17c
    li r5, 0x5f
    stb r4, 0x301(r3)
    stb r4, 0x302(r3)
    stb r4, 0x303(r3)
    stb r4, 0x304(r3)
    stb r4, 0x305(r3)
    stb r4, 0x306(r3)
    stb r4, 0x307(r3)
    stb r4, 0x308(r3)
    stb r4, 0x309(r3)
    stb r4, 0x30a(r3)
    stb r4, 0x30b(r3)
    mtctr r0
    LBE0AC:
    lwz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq LBE158
    stw r4, 0x0(r6)
    stw r4, 0x180(r6)
    lwz r0, -0x4(r6)
    cmplwi r0, 0x0
    beq LBE158
    stw r4, -0x4(r6)
    stw r4, 0x17c(r6)
    lwz r0, -0x8(r6)
    cmplwi r0, 0x0
    beq LBE158
    stw r4, -0x8(r6)
    stw r4, 0x178(r6)
    lwz r0, -0xc(r6)
    cmplwi r0, 0x0
    beq LBE158
    stw r4, -0xc(r6)
    stw r4, 0x174(r6)
    lwz r0, -0x10(r6)
    cmplwi r0, 0x0
    beq LBE158
    stw r4, -0x10(r6)
    stw r4, 0x170(r6)
    lwz r0, -0x14(r6)
    cmplwi r0, 0x0
    beq LBE158
    stw r4, -0x14(r6)
    stw r4, 0x16c(r6)
    lwz r0, -0x18(r6)
    cmplwi r0, 0x0
    beq LBE158
    stw r4, -0x18(r6)
    stw r4, 0x168(r6)
    lwz r0, -0x1c(r6)
    cmplwi r0, 0x0
    beq LBE158
    stw r4, -0x1c(r6)
    subi r5, r5, 0x7
    stw r4, 0x164(r6)
    subi r6, r6, 0x20
    bdnz LBE0AC
    LBE158:
    li r0, 0x18
    mr r8, r3
    li r7, 0x0
    li r4, 0x1
    mtctr r0
    LBE16C:
    lwz r0, 0x0(r8)
    cmplwi r0, 0x0
    bne LBE194
    srawi r5, r7, 3
    clrlwi r0, r7, 29
    addi r6, r5, 0x300
    lbzx r5, r3, r6
    slw r0, r4, r0
    andc r0, r5, r0
    stbx r0, r3, r6
    LBE194:
    lwz r0, 0x4(r8)
    addi r7, r7, 0x1
    cmplwi r0, 0x0
    bne LBE1C0
    srawi r5, r7, 3
    clrlwi r0, r7, 29
    addi r6, r5, 0x300
    lbzx r5, r3, r6
    slw r0, r4, r0
    andc r0, r5, r0
    stbx r0, r3, r6
    LBE1C0:
    lwz r0, 0x8(r8)
    addi r7, r7, 0x1
    cmplwi r0, 0x0
    bne LBE1EC
    srawi r5, r7, 3
    clrlwi r0, r7, 29
    addi r6, r5, 0x300
    lbzx r5, r3, r6
    slw r0, r4, r0
    andc r0, r5, r0
    stbx r0, r3, r6
    LBE1EC:
    lwz r0, 0xc(r8)
    addi r7, r7, 0x1
    cmplwi r0, 0x0
    bne LBE218
    srawi r5, r7, 3
    clrlwi r0, r7, 29
    addi r6, r5, 0x300
    lbzx r5, r3, r6
    slw r0, r4, r0
    andc r0, r5, r0
    stbx r0, r3, r6
    LBE218:
    addi r8, r8, 0x10
    addi r7, r7, 0x1
    bdnz LBE16C
    blr
}

asm void fn_800BE228(...) {
    nofralloc
    li r0, 0x6
    mr r4, r3
    mtctr r0
    LBE234:
    li r0, 0x0
    stw r0, 0x0(r4)
    stw r0, 0x180(r4)
    stw r0, 0x4(r4)
    stw r0, 0x184(r4)
    stw r0, 0x8(r4)
    stw r0, 0x188(r4)
    stw r0, 0xc(r4)
    stw r0, 0x18c(r4)
    stw r0, 0x10(r4)
    stw r0, 0x190(r4)
    stw r0, 0x14(r4)
    stw r0, 0x194(r4)
    stw r0, 0x18(r4)
    stw r0, 0x198(r4)
    stw r0, 0x1c(r4)
    stw r0, 0x19c(r4)
    stw r0, 0x20(r4)
    stw r0, 0x1a0(r4)
    stw r0, 0x24(r4)
    stw r0, 0x1a4(r4)
    stw r0, 0x28(r4)
    stw r0, 0x1a8(r4)
    stw r0, 0x2c(r4)
    stw r0, 0x1ac(r4)
    stw r0, 0x30(r4)
    stw r0, 0x1b0(r4)
    stw r0, 0x34(r4)
    stw r0, 0x1b4(r4)
    stw r0, 0x38(r4)
    stw r0, 0x1b8(r4)
    stw r0, 0x3c(r4)
    stw r0, 0x1bc(r4)
    addi r4, r4, 0x40
    bdnz LBE234
    stb r0, 0x300(r3)
    stb r0, 0x301(r3)
    stb r0, 0x302(r3)
    stb r0, 0x303(r3)
    stb r0, 0x304(r3)
    stb r0, 0x305(r3)
    stb r0, 0x306(r3)
    stb r0, 0x307(r3)
    stb r0, 0x308(r3)
    stb r0, 0x309(r3)
    stb r0, 0x30a(r3)
    stb r0, 0x30b(r3)
    blr
}
