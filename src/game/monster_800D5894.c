/* game/monster_800D5894.s whole-unit conversion (FIED-22 wave-9 lane fied22-q32).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. Zero indirect sites (no bctrl/bctr, no
   jumptables): the 9 mtctr sites drive counted bdnz loops and transcribe
   free (row 2236 precedent). No dance sites in this unit (no xoris 0x8000 /
   lis 0x4330 / lfd / fsubs). No sda21 accesses: the unit's only lbl_ label,
   lbl_802704F8 (rodata per symbols.txt), reads through 8 lis@ha/addi@l pairs
   kept verbatim on an array extern (rows 2185/2198), and __files reads through
   4 lis@ha/addi@l pairs on extern char __files[] (monster_800C9BC4_nearmiss.c
   precedent), so this TU emits no .sdata/.sdata2 of its own and shifts no
   pool. The 6 lwzu/stwu r0 loop pairs are literal-displacement forms with no
   label reloc, so they transcribe literal (row 2198 applies only to lbl@l
   spellings). The 5 crclr cr1eq sites spell crxor 6, 6, 6 (btlanm_8004C148.c
   precedent). Same-TU bl targets (fn_800D5C88/fn_800D6374) carry the extern
   decl alongside the asm definition (monster_80123D1C.c precedent); the 19
   out-of-TU fn_ bl targets and the 3 libc targets (strlen, fprintf, memcmp)
   read unprototyped extern void decls (exemplar form).
*/

extern void fn_8005C7E8(...);
extern void fn_8005C82C(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C992C(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CA728(...);
extern void fn_800D5C88(...);
extern void fn_800D6374(...);
extern void fn_800D67E4(...);
extern void fn_800D67E8(...);
extern void fn_800D67EC(...);
extern void fn_800D6810(...);
extern void fn_800D6818(...);
extern void fn_800D6874(...);
extern void fn_800D6898(...);
extern void fn_800D6940(...);
extern void fn_800D697C(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void memcmp(...);
extern void strlen(...);

extern char __files[];

extern unsigned char lbl_802704F8[];

asm void fn_800D5894(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq LD58b0
    bl fn_8005C7E8
    LD58b0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800D58C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x1b0
    addi r5, r1, 0x8
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r1, 0xc
    bl fn_800C9ABC
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x66b
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0xc
    addi r4, r4, 0x66b
    bl fn_800C992C
    addi r3, r1, 0xc
    bl fn_800C93EC
    li r4, 0x8
    bl fn_8005C82C
    stw r3, 0x0(r31)
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800D5948(...) {
    nofralloc
    lwz r0, 0x0(r3)
    cmplw r5, r0
    ble LD595c
    li r3, -0x1
    blr
    LD595c:
    lwz r7, 0x8(r3)
    add r9, r4, r6
    subf r8, r5, r0
    add r10, r7, r5
    subf r0, r4, r9
    b LD59bc
    LD5974:
    mr r11, r10
    mr r12, r4
    mtctr r0
    cmplw r4, r9
    bge LD59ac
    LD5988:
    lbz r5, 0x0(r12)
    lbz r3, 0x0(r11)
    extsb r5, r5
    extsb r3, r3
    cmpw r5, r3
    bne LD59b4
    addi r12, r12, 0x1
    addi r11, r11, 0x1
    bdnz LD5988
    LD59ac:
    subf r3, r7, r10
    blr
    LD59b4:
    addi r10, r10, 0x1
    subi r8, r8, 0x1
    LD59bc:
    cmplw r8, r6
    bge LD5974
    li r3, -0x1
    blr
}

asm void fn_800D59CC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r5, __files@ha
    stw r0, 0x94(r1)
    stmw r23, 0x6c(r1)
    mr r28, r3
    lwz r27, 0x0(r4)
    mr r29, r4
    addi r31, r28, 0x4
    li r24, 0x0
    li r26, 0x1
    li r30, 0x1
    lwz r23, 0x4(r3)
    addi r3, r5, __files@l
    addi r25, r3, 0xa0
    b LD5adc
    LD5a0c:
    lwz r26, 0x14(r23)
    cmplwi r27, 0x0
    lwz r0, 0xc(r23)
    mr r31, r23
    stw r0, 0x30(r1)
    stw r27, 0x34(r1)
    bge LD5a44
    lis r4, lbl_802704F8@ha
    mr r3, r25
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x8cc
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LD5a44:
    lwz r0, 0x34(r1)
    addi r3, r1, 0x3c
    stw r27, 0x3c(r1)
    cmplw r0, r27
    bge LD5a5c
    addi r3, r1, 0x34
    LD5a5c:
    lwz r3, 0x0(r3)
    addi r5, r1, 0x38
    lwz r0, 0x30(r1)
    stw r3, 0x38(r1)
    cmplw r0, r3
    bge LD5a78
    addi r5, r1, 0x30
    LD5a78:
    lwz r3, 0x8(r29)
    mr r4, r26
    lwz r5, 0x0(r5)
    bl memcmp
    cmpwi r3, 0x0
    bne LD5ab8
    lwz r3, 0x38(r1)
    lwz r0, 0x30(r1)
    cmplw r3, r0
    bge LD5aa8
    li r3, -0x1
    b LD5ab8
    LD5aa8:
    bne LD5ab4
    li r3, 0x0
    b LD5ab8
    LD5ab4:
    li r3, 0x1
    LD5ab8:
    cmpwi r3, 0x0
    bge LD5acc
    lwz r23, 0x0(r23)
    li r26, 0x1
    b LD5adc
    LD5acc:
    mr r24, r23
    lwz r23, 0x4(r23)
    li r26, 0x0
    li r30, 0x0
    LD5adc:
    cmplwi r23, 0x0
    bne LD5a0c
    cmplwi r24, 0x0
    beq LD5ba8
    lwz r3, 0xc(r24)
    lwz r0, 0x0(r29)
    stw r3, 0x24(r1)
    lwz r23, 0x8(r29)
    stw r0, 0x20(r1)
    lwz r0, 0xc(r24)
    cmplwi r0, 0x0
    bge LD5b28
    lis r4, lbl_802704F8@ha
    mr r3, r25
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x8cc
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LD5b28:
    lwz r4, 0xc(r24)
    addi r3, r1, 0x2c
    lwz r0, 0x24(r1)
    stw r4, 0x2c(r1)
    cmplw r0, r4
    bge LD5b44
    addi r3, r1, 0x24
    LD5b44:
    lwz r3, 0x0(r3)
    addi r5, r1, 0x28
    lwz r0, 0x20(r1)
    stw r3, 0x28(r1)
    cmplw r0, r3
    bge LD5b60
    addi r5, r1, 0x20
    LD5b60:
    lwz r3, 0x14(r24)
    mr r4, r23
    lwz r5, 0x0(r5)
    bl memcmp
    cmpwi r3, 0x0
    bne LD5ba0
    lwz r3, 0x28(r1)
    lwz r0, 0x20(r1)
    cmplw r3, r0
    bge LD5b90
    li r3, -0x1
    b LD5ba0
    LD5b90:
    bne LD5b9c
    li r3, 0x0
    b LD5ba0
    LD5b9c:
    li r3, 0x1
    LD5ba0:
    cmpwi r3, 0x0
    bge LD5c70
    LD5ba8:
    li r9, 0x0
    lwz r8, 0x4(r29)
    stw r9, 0x44(r1)
    addi r23, r1, 0x4c
    lbz r0, 0x14(r1)
    mr r3, r23
    lwz r4, 0x8(r29)
    addi r6, r1, 0x1c
    lwz r5, 0x0(r29)
    addi r7, r1, 0x10
    stw r9, 0x40(r1)
    add r5, r4, r5
    stw r9, 0x48(r1)
    stw r9, 0x44(r1)
    stw r8, 0x50(r1)
    stb r0, 0x10(r1)
    bl fn_800CA728
    lwz r5, 0x44(r1)
    addi r3, r23, 0xc
    lbz r8, 0xc(r1)
    addi r6, r1, 0x18
    lwz r4, 0x48(r1)
    addi r7, r1, 0x8
    lwz r0, 0x40(r1)
    stw r5, 0x5c(r1)
    add r5, r4, r0
    stb r8, 0x8(r1)
    bl fn_800CA728
    mr r3, r28
    mr r4, r31
    mr r5, r26
    mr r6, r30
    mr r7, r23
    bl fn_800D697C
    lwz r0, 0x60(r1)
    addi r23, r3, 0xc
    cmplwi r0, 0x0
    beq LD5c48
    mr r3, r0
    bl fn_800C428C
    LD5c48:
    lwz r3, 0x54(r1)
    cmplwi r3, 0x0
    beq LD5c58
    bl fn_800C428C
    LD5c58:
    lwz r3, 0x48(r1)
    cmplwi r3, 0x0
    beq LD5c68
    bl fn_800C428C
    LD5c68:
    mr r3, r23
    b LD5c74
    LD5c70:
    addi r3, r24, 0xc
    LD5c74:
    lmw r23, 0x6c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800D5C88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LD5ce8
    addic. r0, r30, 0xc
    beq LD5cc0
    lwz r3, 0x14(r30)
    cmplwi r3, 0x0
    beq LD5cc0
    bl fn_800C428C
    LD5cc0:
    cmplwi r30, 0x0
    beq LD5cd8
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq LD5cd8
    bl fn_800C428C
    LD5cd8:
    extsh. r0, r31
    ble LD5ce8
    mr r3, r30
    bl fn_800C428C
    LD5ce8:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800D5D04(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lwz r0, 0x0(r4)
    stw r31, 0x2c(r1)
    mr r31, r5
    cmplw r31, r0
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    stw r6, 0x8(r1)
    ble LD5d5c
    lis r4, __files@ha
    lis r3, lbl_802704F8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802704F8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x8e7
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LD5d5c:
    lwz r4, 0x0(r30)
    addi r3, r1, 0x8
    lwz r0, 0x8(r1)
    subf r4, r31, r4
    cmplw r4, r0
    stw r4, 0x10(r1)
    bge LD5d7c
    addi r3, r1, 0x10
    LD5d7c:
    lwz r6, 0x0(r3)
    mr r3, r29
    mr r4, r30
    mr r5, r31
    addi r7, r1, 0xc
    bl fn_800D6898
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800D5DB0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr. r30, r5
    mr r28, r3
    mr r29, r4
    mr r31, r6
    beq LD6300
    lis r3, 0x2e9
    subi r0, r3, 0x45d2
    cmplw r30, r0
    bgt LD5df4
    lwz r3, 0x4(r28)
    subf r0, r30, r0
    cmplw r3, r0
    ble LD5e18
    LD5df4:
    lis r4, __files@ha
    lis r3, lbl_802704F8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802704F8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x97c
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LD5e18:
    lwz r3, 0x4(r28)
    lwz r0, 0x0(r28)
    add r4, r3, r30
    cmplw r4, r0
    bgt LD6124
    mulli r0, r3, 0x58
    lwz r4, 0x8(r28)
    lis r3, 0x2e8c
    mr r5, r31
    add r4, r4, r0
    subi r3, r3, 0x5d17
    subf r0, r29, r4
    mulhw r0, r3, r0
    srawi r0, r0, 4
    srwi r3, r0, 31
    add r10, r0, r3
    cmplw r30, r10
    ble LD5f04
    mr r9, r4
    li r6, 0xb
    b LD5ea8
    LD5e6c:
    cmplwi r9, 0x0
    beq LD5e94
    subi r8, r9, 0x4
    subi r7, r31, 0x4
    mtctr r6
    LD5e80:
    lwz r3, 0x4(r7)
    lwzu r0, 0x8(r7)
    stw r3, 0x4(r8)
    stwu r0, 0x8(r8)
    bdnz LD5e80
    LD5e94:
    lwz r3, 0x4(r28)
    addi r9, r9, 0x58
    subi r30, r30, 0x1
    addi r0, r3, 0x1
    stw r0, 0x4(r28)
    LD5ea8:
    cmplw r30, r10
    bgt LD5e6c
    mr r10, r29
    li r6, 0xb
    b LD5ef8
    LD5ebc:
    cmplwi r9, 0x0
    beq LD5ee4
    subi r8, r9, 0x4
    subi r7, r10, 0x4
    mtctr r6
    LD5ed0:
    lwz r3, 0x4(r7)
    lwzu r0, 0x8(r7)
    stw r3, 0x4(r8)
    stwu r0, 0x8(r8)
    bdnz LD5ed0
    LD5ee4:
    lwz r3, 0x4(r28)
    addi r10, r10, 0x58
    addi r9, r9, 0x58
    addi r0, r3, 0x1
    stw r0, 0x4(r28)
    LD5ef8:
    cmplw r10, r4
    blt LD5ebc
    b LD6058
    LD5f04:
    mulli r9, r30, 0x58
    mr r12, r4
    li r6, 0xb
    subf r11, r9, r4
    b LD5f54
    LD5f18:
    cmplwi r12, 0x0
    beq LD5f40
    subi r8, r12, 0x4
    subi r7, r11, 0x4
    mtctr r6
    LD5f2c:
    lwz r3, 0x4(r7)
    lwzu r0, 0x8(r7)
    stw r3, 0x4(r8)
    stwu r0, 0x8(r8)
    bdnz LD5f2c
    LD5f40:
    lwz r3, 0x4(r28)
    addi r11, r11, 0x58
    addi r12, r12, 0x58
    addi r0, r3, 0x1
    stw r0, 0x4(r28)
    LD5f54:
    cmplw r11, r4
    blt LD5f18
    subf r0, r30, r10
    mulli r3, r0, 0x58
    subf r0, r3, r4
    cmplw r0, r31
    bgt LD5f7c
    cmplw r31, r4
    bge LD5f7c
    add r5, r5, r9
    LD5f7c:
    add r3, r29, r3
    li r0, 0x58
    addi r6, r3, 0x57
    subf r6, r29, r6
    divwu r6, r6, r0
    mtctr r6
    cmplw r3, r29
    ble LD6058
    LD5f9c:
    lwz r0, -0x58(r3)
    stw r0, -0x58(r4)
    lwz r0, -0x54(r3)
    stw r0, -0x54(r4)
    lwz r0, -0x50(r3)
    stw r0, -0x50(r4)
    lwz r0, -0x4c(r3)
    stw r0, -0x4c(r4)
    lwz r0, -0x48(r3)
    stw r0, -0x48(r4)
    lbz r0, -0x44(r3)
    stb r0, -0x44(r4)
    lwz r0, -0x40(r3)
    stw r0, -0x40(r4)
    lwz r0, -0x3c(r3)
    stw r0, -0x3c(r4)
    lwz r0, -0x38(r3)
    stw r0, -0x38(r4)
    lwz r0, -0x34(r3)
    stw r0, -0x34(r4)
    lwz r0, -0x30(r3)
    stw r0, -0x30(r4)
    lwz r0, -0x2c(r3)
    stw r0, -0x2c(r4)
    lwz r6, -0x28(r3)
    lwz r0, -0x24(r3)
    stw r6, -0x28(r4)
    stw r0, -0x24(r4)
    lwz r6, -0x20(r3)
    lwz r0, -0x1c(r3)
    stw r6, -0x20(r4)
    stw r0, -0x1c(r4)
    lwz r6, -0x18(r3)
    lwz r0, -0x14(r3)
    stw r6, -0x18(r4)
    stw r0, -0x14(r4)
    lwz r6, -0x10(r3)
    lwz r0, -0xc(r3)
    stw r6, -0x10(r4)
    stw r0, -0xc(r4)
    lwz r0, -0x8(r3)
    stw r0, -0x8(r4)
    lwz r0, -0x4(r3)
    subi r3, r3, 0x58
    stw r0, -0x4(r4)
    subi r4, r4, 0x58
    bdnz LD5f9c
    LD6058:
    mr r4, r29
    mtctr r30
    cmplwi r30, 0x0
    beq LD6300
    LD6068:
    lwz r0, 0x0(r5)
    stw r0, 0x0(r4)
    lwz r0, 0x4(r5)
    stw r0, 0x4(r4)
    lwz r0, 0x8(r5)
    stw r0, 0x8(r4)
    lwz r0, 0xc(r5)
    stw r0, 0xc(r4)
    lwz r0, 0x10(r5)
    stw r0, 0x10(r4)
    lbz r0, 0x14(r5)
    stb r0, 0x14(r4)
    lwz r0, 0x18(r5)
    stw r0, 0x18(r4)
    lwz r0, 0x1c(r5)
    stw r0, 0x1c(r4)
    lwz r0, 0x20(r5)
    stw r0, 0x20(r4)
    lwz r0, 0x24(r5)
    stw r0, 0x24(r4)
    lwz r0, 0x28(r5)
    stw r0, 0x28(r4)
    lwz r0, 0x2c(r5)
    stw r0, 0x2c(r4)
    lwz r3, 0x30(r5)
    lwz r0, 0x34(r5)
    stw r3, 0x30(r4)
    stw r0, 0x34(r4)
    lwz r3, 0x38(r5)
    lwz r0, 0x3c(r5)
    stw r3, 0x38(r4)
    stw r0, 0x3c(r4)
    lwz r3, 0x40(r5)
    lwz r0, 0x44(r5)
    stw r3, 0x40(r4)
    stw r0, 0x44(r4)
    lwz r3, 0x48(r5)
    lwz r0, 0x4c(r5)
    stw r3, 0x48(r4)
    stw r0, 0x4c(r4)
    lwz r0, 0x50(r5)
    stw r0, 0x50(r4)
    lwz r0, 0x54(r5)
    stw r0, 0x54(r4)
    addi r4, r4, 0x58
    bdnz LD6068
    b LD6300
    LD6124:
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x8(r1)
    stw r3, 0xc(r1)
    stw r3, 0x10(r1)
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq LD6148
    mr r0, r3
    LD6148:
    lis r3, 0x174
    mr r26, r0
    addi r0, r3, 0x5d17
    lis r3, 0x2e9
    b LD6170
    LD615c:
    cmplw r26, r0
    bge LD616c
    slwi r26, r26, 1
    b LD6170
    LD616c:
    subi r26, r3, 0x45d2
    LD6170:
    cmplw r4, r26
    bgt LD615c
    mulli r3, r26, 0x58
    bl fn_800C42D8
    mr. r27, r3
    bne LD61ac
    lis r4, __files@ha
    lis r3, lbl_802704F8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802704F8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x999
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LD61ac:
    stw r27, 0x10(r1)
    mr r3, r27
    li r6, 0xb
    stw r26, 0x8(r1)
    lwz r0, 0x4(r28)
    lwz r4, 0x8(r28)
    mulli r0, r0, 0x58
    add r9, r4, r0
    b LD620c
    LD61d0:
    cmplwi r3, 0x0
    beq LD61f8
    subi r8, r3, 0x4
    subi r7, r4, 0x4
    mtctr r6
    LD61e4:
    lwz r5, 0x4(r7)
    lwzu r0, 0x8(r7)
    stw r5, 0x4(r8)
    stwu r0, 0x8(r8)
    bdnz LD61e4
    LD61f8:
    lwz r5, 0xc(r1)
    addi r4, r4, 0x58
    addi r3, r3, 0x58
    addi r0, r5, 0x1
    stw r0, 0xc(r1)
    LD620c:
    cmplw r4, r29
    blt LD61d0
    li r6, 0xb
    b LD6258
    LD621c:
    cmplwi r3, 0x0
    beq LD6244
    subi r8, r3, 0x4
    subi r7, r31, 0x4
    mtctr r6
    LD6230:
    lwz r5, 0x4(r7)
    lwzu r0, 0x8(r7)
    stw r5, 0x4(r8)
    stwu r0, 0x8(r8)
    bdnz LD6230
    LD6244:
    lwz r5, 0xc(r1)
    addi r3, r3, 0x58
    subi r30, r30, 0x1
    addi r0, r5, 0x1
    stw r0, 0xc(r1)
    LD6258:
    cmplwi r30, 0x0
    bne LD621c
    li r6, 0xb
    b LD62a4
    LD6268:
    cmplwi r3, 0x0
    beq LD6290
    subi r8, r3, 0x4
    subi r7, r4, 0x4
    mtctr r6
    LD627c:
    lwz r5, 0x4(r7)
    lwzu r0, 0x8(r7)
    stw r5, 0x4(r8)
    stwu r0, 0x8(r8)
    bdnz LD627c
    LD6290:
    lwz r5, 0xc(r1)
    addi r4, r4, 0x58
    addi r3, r3, 0x58
    addi r0, r5, 0x1
    stw r0, 0xc(r1)
    LD62a4:
    cmplw r4, r9
    blt LD6268
    addi r0, r1, 0x8
    cmplw r0, r28
    beq LD62e8
    lwz r3, 0x8(r1)
    lwz r0, 0x0(r28)
    stw r0, 0x8(r1)
    stw r3, 0x0(r28)
    lwz r3, 0x10(r1)
    lwz r0, 0x8(r28)
    stw r0, 0x10(r1)
    stw r3, 0x8(r28)
    lwz r3, 0xc(r1)
    lwz r0, 0x4(r28)
    stw r0, 0xc(r1)
    stw r3, 0x4(r28)
    LD62e8:
    addi r3, r1, 0x8
    bl fn_800D6940
    lwz r3, 0x10(r1)
    cmplwi r3, 0x0
    beq LD6300
    bl fn_800C428C
    LD6300:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800D6314(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LD6358
    bl fn_800D6940
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq LD6348
    bl fn_800C428C
    LD6348:
    extsh. r0, r31
    ble LD6358
    mr r3, r30
    bl fn_800C428C
    LD6358:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800D6374(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r3
    lwz r29, 0x0(r4)
    cmplwi r29, 0x0
    beq LD658c
    lwz r28, 0x0(r29)
    cmplwi r28, 0x0
    beq LD6474
    lwz r27, 0x0(r28)
    cmplwi r27, 0x0
    beq LD63f8
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq LD63c0
    bl fn_800D6374
    LD63c0:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq LD63d4
    mr r3, r31
    bl fn_800D6374
    LD63d4:
    mr r3, r31
    bl fn_800D6874
    addi r4, r27, 0xc
    bl fn_800D6818
    mr r3, r31
    bl fn_800D6810
    mr r4, r27
    li r5, 0x1
    bl fn_800D67EC
    LD63f8:
    lwz r27, 0x4(r28)
    cmplwi r27, 0x0
    beq LD6450
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq LD6418
    mr r3, r31
    bl fn_800D6374
    LD6418:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq LD642c
    mr r3, r31
    bl fn_800D6374
    LD642c:
    mr r3, r31
    bl fn_800D6874
    addi r4, r27, 0xc
    bl fn_800D6818
    mr r3, r31
    bl fn_800D6810
    mr r4, r27
    li r5, 0x1
    bl fn_800D67EC
    LD6450:
    mr r3, r31
    bl fn_800D6874
    addi r3, r28, 0xc
    li r4, -0x1
    bl fn_800D5C88
    mr r3, r31
    bl fn_800D6810
    mr r3, r28
    bl fn_800C428C
    LD6474:
    lwz r27, 0x4(r29)
    cmplwi r27, 0x0
    beq LD6554
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq LD64d8
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq LD64a0
    mr r3, r31
    bl fn_800D6374
    LD64a0:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq LD64b4
    mr r3, r31
    bl fn_800D6374
    LD64b4:
    mr r3, r31
    bl fn_800D6874
    addi r4, r28, 0xc
    bl fn_800D6818
    mr r3, r31
    bl fn_800D6810
    mr r4, r28
    li r5, 0x1
    bl fn_800D67EC
    LD64d8:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq LD6530
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq LD64f8
    mr r3, r31
    bl fn_800D6374
    LD64f8:
    lwz r4, 0x4(r28)
    cmplwi r4, 0x0
    beq LD650c
    mr r3, r31
    bl fn_800D6374
    LD650c:
    mr r3, r31
    bl fn_800D6874
    addi r4, r28, 0xc
    bl fn_800D6818
    mr r3, r31
    bl fn_800D6810
    mr r4, r28
    li r5, 0x1
    bl fn_800D67EC
    LD6530:
    mr r3, r31
    bl fn_800D6874
    addi r3, r27, 0xc
    li r4, -0x1
    bl fn_800D5C88
    mr r3, r31
    bl fn_800D6810
    mr r3, r27
    bl fn_800C428C
    LD6554:
    mr r3, r31
    bl fn_800D67E8
    addic. r0, r29, 0xc
    beq LD657c
    addi r3, r29, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r29, 0xc
    li r4, -0x1
    bl fn_800C9A60
    LD657c:
    addi r3, r31, 0x4
    bl fn_800D67E4
    mr r3, r29
    bl fn_800C428C
    LD658c:
    lwz r27, 0x4(r30)
    cmplwi r27, 0x0
    beq LD6790
    lwz r28, 0x0(r27)
    cmplwi r28, 0x0
    beq LD6678
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq LD65fc
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LD65c4
    mr r3, r31
    bl fn_800D6374
    LD65c4:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq LD65d8
    mr r3, r31
    bl fn_800D6374
    LD65d8:
    mr r3, r31
    bl fn_800D6874
    addi r4, r29, 0xc
    bl fn_800D6818
    mr r3, r31
    bl fn_800D6810
    mr r4, r29
    li r5, 0x1
    bl fn_800D67EC
    LD65fc:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq LD6654
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LD661c
    mr r3, r31
    bl fn_800D6374
    LD661c:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq LD6630
    mr r3, r31
    bl fn_800D6374
    LD6630:
    mr r3, r31
    bl fn_800D6874
    addi r4, r29, 0xc
    bl fn_800D6818
    mr r3, r31
    bl fn_800D6810
    mr r4, r29
    li r5, 0x1
    bl fn_800D67EC
    LD6654:
    mr r3, r31
    bl fn_800D6874
    addi r3, r28, 0xc
    li r4, -0x1
    bl fn_800D5C88
    mr r3, r31
    bl fn_800D6810
    mr r3, r28
    bl fn_800C428C
    LD6678:
    lwz r28, 0x4(r27)
    cmplwi r28, 0x0
    beq LD6758
    lwz r29, 0x0(r28)
    cmplwi r29, 0x0
    beq LD66dc
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LD66a4
    mr r3, r31
    bl fn_800D6374
    LD66a4:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq LD66b8
    mr r3, r31
    bl fn_800D6374
    LD66b8:
    mr r3, r31
    bl fn_800D6874
    addi r4, r29, 0xc
    bl fn_800D6818
    mr r3, r31
    bl fn_800D6810
    mr r4, r29
    li r5, 0x1
    bl fn_800D67EC
    LD66dc:
    lwz r29, 0x4(r28)
    cmplwi r29, 0x0
    beq LD6734
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LD66fc
    mr r3, r31
    bl fn_800D6374
    LD66fc:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq LD6710
    mr r3, r31
    bl fn_800D6374
    LD6710:
    mr r3, r31
    bl fn_800D6874
    addi r4, r29, 0xc
    bl fn_800D6818
    mr r3, r31
    bl fn_800D6810
    mr r4, r29
    li r5, 0x1
    bl fn_800D67EC
    LD6734:
    mr r3, r31
    bl fn_800D6874
    addi r3, r28, 0xc
    li r4, -0x1
    bl fn_800D5C88
    mr r3, r31
    bl fn_800D6810
    mr r3, r28
    bl fn_800C428C
    LD6758:
    mr r3, r31
    bl fn_800D67E8
    addic. r0, r27, 0xc
    beq LD6780
    addi r3, r27, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r27, 0xc
    li r4, -0x1
    bl fn_800C9A60
    LD6780:
    addi r3, r31, 0x4
    bl fn_800D67E4
    mr r3, r27
    bl fn_800C428C
    LD6790:
    addic. r0, r30, 0xc
    beq LD67c8
    addic. r0, r30, 0x18
    beq LD67b0
    lwz r3, 0x20(r30)
    cmplwi r3, 0x0
    beq LD67b0
    bl fn_800C428C
    LD67b0:
    addic. r0, r30, 0xc
    beq LD67c8
    lwz r3, 0x14(r30)
    cmplwi r3, 0x0
    beq LD67c8
    bl fn_800C428C
    LD67c8:
    mr r3, r30
    bl fn_800C428C
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
