/* game/monster_800B0AEC.s whole-unit conversion (wave-13 lane fied22-q46).
   .text 0x800B0AEC-0x800B16EC, 3 fns / 3,072B (fn_800B0AEC 0x770 /
   fn_800B125C 0x10C / fn_800B1368 0x384; sizes per symbols.txt). Every fn is
   a nofralloc register-asm function (ptmf.c row-199 recipe; rows
   2175/2176/2185/2186/2195 exemplars) transcribed verbatim from the DOL
   slice in written DOL order: prologue, body, epilogue, blr -- the scheduler
   never runs over asm-function bodies. 768 instructions (= 3072/4), 60
   branch labels, zero float ops, zero dance sites (census: no xoris 0x8000 /
   lis 0x4330 / lfd bias / fsubs / lfs / stfs / stfd / psq), 11 mtctr sites
   all driving counted bdnz loops (transcribe free, row 2236 precedent), zero
   bctrl/bctr, zero jumptables, zero li-immediate label sites, zero lwzu,
   zero crclr. The row-1944/1946 semantic-C walls on fn_800B125C/fn_800B1368/
   fn_800B0AEC (register-home rotation, b rematerialization) dissolve under
   verbatim transcription (lesson 8; rows 428/1693 precedent).

   The 2 sda21 sites (fn_800B125C at 0x800B12F0 lwz r4 / 0x800B1308 stw r3,
   lbl_80367818@sda21(r0)) go named-external as a scalar extern:
   lbl_80367818 is the undefined .sbss 4byte word (symbols.txt); the (r0)
   form needs a SCALAR extern (rows 2175/2176) and same-shape precedent
   btlanm_8004FE98.c (lane q40, landed) spells it exactly so (extern int +
   lbl(r0)). The 6 lis@ha/addi@l pairs on lbl_80317338 (.bss 4byte record
   table) spell the array extern verbatim (family spelling; fn_800B1C54.c et
   al. read the same table). The 5 fn-address lis@ha/addi@l pairs
   (fn_800B1368 / fn_800B1720 x2 / fn_800B16EC / fn_800B125C) read extern
   void decls; fn_800B125C and fn_800B1368 are defined in this TU
   (same-TU def+extern+@ha/@l pattern, monster_801181F8.c precedent).
   Branch labels drop the dot-underscore to the last-5-hex family form
   (btlanm_8003A1E0.c precedent). The TU emits no .sdata/.sdata2 of its own,
   shifts no pool, needs no home grant. */

extern void ARQPostRequest(...);
extern void DCFlushRange(...);
extern void DCInvalidateRange(...);
extern void fn_800B125C(...);
extern void fn_800B1368(...);
extern void fn_800B16EC(...);
extern void fn_800B1720(...);
extern void fn_800B49C8(...);
extern void fn_800B49E0(...);

extern unsigned char lbl_80317338[];
extern int lbl_80367818;

asm void fn_800B0AEC(...) {
    nofralloc
    clrlwi r0, r7, 24
    lis r8, lbl_80317338@ha
    addi r8, r8, lbl_80317338@l
    cmplwi r3, 0x0
    mulli r0, r0, 0x13c
    lwz r8, 0xf8(r8)
    add r9, r8, r0
    bne LB0b2c
    cmplwi r5, 0x0
    bne LB0b2c
    cmplwi r4, 0x0
    bne LB0b2c
    cmplwi r6, 0x0
    bne LB0b2c
    li r3, 0x0
    blr
    LB0b2c:
    li r0, 0x0
    stw r0, 0x28(r9)
    lhz r11, 0x0(r9)
    andi. r0, r11, 0x8006
    bne LB0b54
    lis r8, lbl_80317338@ha
    addi r8, r8, lbl_80317338@l
    lhz r0, 0x12c(r8)
    cmplwi r0, 0x0
    beq LB0dec
    LB0b54:
    rlwinm. r0, r11, 0, 23, 23
    bne LB0cec
    cmplwi r4, 0x0
    li r8, 0x0
    beq LB0c20
    srwi. r0, r4, 3
    mtctr r0
    beq LB0c04
    LB0b74:
    sth r8, 0x0(r3)
    lwz r7, 0x28(r9)
    addi r0, r7, 0x1
    stw r0, 0x28(r9)
    sth r8, 0x2(r3)
    lwz r7, 0x28(r9)
    addi r0, r7, 0x1
    stw r0, 0x28(r9)
    sth r8, 0x4(r3)
    lwz r7, 0x28(r9)
    addi r0, r7, 0x1
    stw r0, 0x28(r9)
    sth r8, 0x6(r3)
    lwz r7, 0x28(r9)
    addi r0, r7, 0x1
    stw r0, 0x28(r9)
    sth r8, 0x8(r3)
    lwz r7, 0x28(r9)
    addi r0, r7, 0x1
    stw r0, 0x28(r9)
    sth r8, 0xa(r3)
    lwz r7, 0x28(r9)
    addi r0, r7, 0x1
    stw r0, 0x28(r9)
    sth r8, 0xc(r3)
    lwz r7, 0x28(r9)
    addi r0, r7, 0x1
    stw r0, 0x28(r9)
    sth r8, 0xe(r3)
    addi r3, r3, 0x10
    lwz r7, 0x28(r9)
    addi r0, r7, 0x1
    stw r0, 0x28(r9)
    bdnz LB0b74
    andi. r4, r4, 0x7
    beq LB0c20
    LB0c04:
    mtctr r4
    LB0c08:
    sth r8, 0x0(r3)
    addi r3, r3, 0x2
    lwz r7, 0x28(r9)
    addi r0, r7, 0x1
    stw r0, 0x28(r9)
    bdnz LB0c08
    LB0c20:
    cmplwi r6, 0x0
    li r4, 0x0
    beq LB0ce4
    srwi. r0, r6, 3
    mtctr r0
    beq LB0cc8
    LB0c38:
    sth r4, 0x0(r5)
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    sth r4, 0x2(r5)
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    sth r4, 0x4(r5)
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    sth r4, 0x6(r5)
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    sth r4, 0x8(r5)
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    sth r4, 0xa(r5)
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    sth r4, 0xc(r5)
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    sth r4, 0xe(r5)
    addi r5, r5, 0x10
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    bdnz LB0c38
    andi. r6, r6, 0x7
    beq LB0ce4
    LB0cc8:
    mtctr r6
    LB0ccc:
    sth r4, 0x0(r5)
    addi r5, r5, 0x2
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    bdnz LB0ccc
    LB0ce4:
    lwz r3, 0x28(r9)
    blr
    LB0cec:
    lis r7, 0x2492
    li r8, 0x0
    addi r0, r7, 0x4925
    mulhwu r7, r0, r4
    subf r0, r7, r4
    srwi r0, r0, 1
    add r0, r0, r7
    clrrwi r7, r0, 3
    srwi r0, r0, 31
    add r0, r0, r7
    srawi. r7, r0, 1
    beq LB0d68
    srwi. r0, r7, 3
    mtctr r0
    beq LB0d58
    LB0d28:
    sth r8, 0x0(r3)
    sth r8, 0x2(r3)
    sth r8, 0x4(r3)
    sth r8, 0x6(r3)
    sth r8, 0x8(r3)
    sth r8, 0xa(r3)
    sth r8, 0xc(r3)
    sth r8, 0xe(r3)
    addi r3, r3, 0x10
    bdnz LB0d28
    andi. r7, r7, 0x7
    beq LB0d68
    LB0d58:
    mtctr r7
    LB0d5c:
    sth r8, 0x0(r3)
    addi r3, r3, 0x2
    bdnz LB0d5c
    LB0d68:
    lis r3, 0x2492
    li r7, 0x0
    addi r0, r3, 0x4925
    mulhwu r3, r0, r6
    subf r0, r3, r6
    srwi r0, r0, 1
    add r0, r0, r3
    clrrwi r3, r0, 3
    srwi r0, r0, 31
    add r0, r0, r3
    srawi. r3, r0, 1
    beq LB0de4
    srwi. r0, r3, 3
    mtctr r0
    beq LB0dd4
    LB0da4:
    sth r7, 0x0(r5)
    sth r7, 0x2(r5)
    sth r7, 0x4(r5)
    sth r7, 0x6(r5)
    sth r7, 0x8(r5)
    sth r7, 0xa(r5)
    sth r7, 0xc(r5)
    sth r7, 0xe(r5)
    addi r5, r5, 0x10
    bdnz LB0da4
    andi. r3, r3, 0x7
    beq LB0de4
    LB0dd4:
    mtctr r3
    LB0dd8:
    sth r7, 0x0(r5)
    addi r5, r5, 0x2
    bdnz LB0dd8
    LB0de4:
    add r3, r4, r6
    blr
    LB0dec:
    rlwinm. r0, r7, 0, 23, 23
    beq LB0dfc
    addi r10, r9, 0xb4
    b LB0e00
    LB0dfc:
    addi r10, r9, 0x2c
    LB0e00:
    rlwinm. r0, r11, 0, 23, 23
    beq LB1048
    lis r7, 0x2492
    lhz r11, 0x4c(r10)
    addi r0, r4, 0xd
    lwz r8, 0x44(r10)
    addi r7, r7, 0x4925
    slwi r11, r11, 2
    mulhwu r7, r7, r0
    add r11, r10, r11
    lwz r11, 0x2c(r11)
    add r11, r11, r8
    mr r8, r11
    subf r0, r7, r0
    srwi r0, r0, 1
    add r0, r0, r7
    clrrwi r7, r0, 3
    b LB0f28
    LB0e48:
    lbz r0, 0x0(r8)
    addi r8, r8, 0x1
    subi r7, r7, 0x1
    stb r0, 0x0(r3)
    addi r3, r3, 0x1
    lwz r11, 0x44(r10)
    addi r0, r11, 0x1
    stw r0, 0x44(r10)
    lwz r11, 0x38(r10)
    addi r0, r11, 0x1
    stw r0, 0x38(r10)
    lhz r0, 0x4c(r10)
    lwz r12, 0x44(r10)
    slwi r11, r0, 2
    addi r0, r11, 0x3c
    lwzx r0, r10, r0
    cmplw r12, r0
    blt LB0ef8
    lha r0, 0x54(r10)
    cmpwi r0, 0x0
    bne LB0ed0
    lhz r0, 0x0(r9)
    rlwinm. r0, r0, 0, 17, 17
    bne LB0ed0
    lwz r8, 0x38(r10)
    li r0, 0x0
    subf r8, r12, r8
    stw r8, 0x38(r10)
    stw r0, 0x44(r10)
    lhz r0, 0x4c(r10)
    slwi r8, r0, 2
    addi r0, r8, 0x2c
    lwzx r8, r10, r0
    b LB0f28
    LB0ed0:
    li r0, 0x0
    sth r0, 0x54(r10)
    stw r0, 0x44(r10)
    lhz r0, 0x4c(r10)
    subfic r0, r0, 0x1
    sth r0, 0x4c(r10)
    lhz r0, 0x4c(r10)
    slwi r8, r0, 2
    addi r0, r8, 0x2c
    lwzx r8, r10, r0
    LB0ef8:
    lwz r11, 0x38(r10)
    lwz r0, 0x20(r9)
    cmplw r11, r0
    blt LB0f28
    lwz r0, 0x24(r9)
    stw r0, 0x38(r10)
    lhz r11, 0x0(r9)
    rlwinm. r0, r11, 0, 22, 22
    bne LB0f28
    ori r0, r11, 0x4
    sth r0, 0x0(r9)
    b LB0f30
    LB0f28:
    cmplwi r7, 0x0
    bne LB0e48
    LB0f30:
    lis r3, 0x2492
    addi r0, r6, 0xd
    addi r3, r3, 0x4925
    mulhwu r3, r3, r0
    subf r0, r3, r0
    srwi r0, r0, 1
    add r0, r0, r3
    clrrwi r3, r0, 3
    b LB1034
    LB0f54:
    lbz r0, 0x0(r8)
    addi r8, r8, 0x1
    subi r3, r3, 0x1
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    lwz r7, 0x44(r10)
    addi r0, r7, 0x1
    stw r0, 0x44(r10)
    lwz r7, 0x38(r10)
    addi r0, r7, 0x1
    stw r0, 0x38(r10)
    lhz r0, 0x4c(r10)
    lwz r11, 0x44(r10)
    slwi r7, r0, 2
    addi r0, r7, 0x3c
    lwzx r0, r10, r0
    cmplw r11, r0
    blt LB1004
    lha r0, 0x54(r10)
    cmpwi r0, 0x0
    bne LB0fdc
    lhz r0, 0x0(r9)
    rlwinm. r0, r0, 0, 17, 17
    bne LB0fdc
    lwz r7, 0x38(r10)
    li r0, 0x0
    subf r7, r11, r7
    stw r7, 0x38(r10)
    stw r0, 0x44(r10)
    lhz r0, 0x4c(r10)
    slwi r7, r0, 2
    addi r0, r7, 0x2c
    lwzx r8, r10, r0
    b LB1034
    LB0fdc:
    li r0, 0x0
    sth r0, 0x54(r10)
    stw r0, 0x44(r10)
    lhz r0, 0x4c(r10)
    subfic r0, r0, 0x1
    sth r0, 0x4c(r10)
    lhz r0, 0x4c(r10)
    slwi r7, r0, 2
    addi r0, r7, 0x2c
    lwzx r8, r10, r0
    LB1004:
    lwz r7, 0x38(r10)
    lwz r0, 0x20(r9)
    cmplw r7, r0
    blt LB1034
    lwz r0, 0x24(r9)
    stw r0, 0x38(r10)
    lhz r7, 0x0(r9)
    rlwinm. r0, r7, 0, 22, 22
    bne LB1034
    ori r0, r7, 0x4
    sth r0, 0x0(r9)
    b LB103c
    LB1034:
    cmplwi r3, 0x0
    bne LB0f54
    LB103c:
    add r0, r4, r6
    stw r0, 0x28(r9)
    b LB1254
    LB1048:
    lhz r7, 0x4c(r10)
    lwz r0, 0x44(r10)
    slwi r7, r7, 2
    add r7, r10, r7
    clrrwi r0, r0, 1
    lwz r7, 0x2c(r7)
    add r7, r7, r0
    b LB1154
    LB1068:
    lha r0, 0x0(r7)
    addi r7, r7, 0x2
    subi r4, r4, 0x1
    sth r0, 0x0(r3)
    addi r3, r3, 0x2
    lwz r8, 0x28(r9)
    addi r0, r8, 0x1
    stw r0, 0x28(r9)
    lwz r8, 0x44(r10)
    addi r0, r8, 0x2
    stw r0, 0x44(r10)
    lwz r8, 0x38(r10)
    addi r0, r8, 0x2
    stw r0, 0x38(r10)
    lhz r0, 0x4c(r10)
    lwz r11, 0x44(r10)
    slwi r8, r0, 2
    addi r0, r8, 0x3c
    lwzx r0, r10, r0
    cmplw r11, r0
    blt LB1124
    lha r0, 0x54(r10)
    cmpwi r0, 0x0
    bne LB10fc
    lhz r0, 0x0(r9)
    rlwinm. r0, r0, 0, 17, 17
    bne LB10fc
    lwz r7, 0x38(r10)
    li r0, 0x0
    subf r7, r11, r7
    stw r7, 0x38(r10)
    stw r0, 0x44(r10)
    lhz r0, 0x4c(r10)
    slwi r7, r0, 2
    addi r0, r7, 0x2c
    lwzx r7, r10, r0
    b LB1154
    LB10fc:
    li r0, 0x0
    sth r0, 0x54(r10)
    stw r0, 0x44(r10)
    lhz r0, 0x4c(r10)
    subfic r0, r0, 0x1
    sth r0, 0x4c(r10)
    lhz r0, 0x4c(r10)
    slwi r7, r0, 2
    addi r0, r7, 0x2c
    lwzx r7, r10, r0
    LB1124:
    lwz r8, 0x38(r10)
    lwz r0, 0x20(r9)
    cmplw r8, r0
    blt LB1154
    lwz r0, 0x24(r9)
    stw r0, 0x38(r10)
    lhz r8, 0x0(r9)
    rlwinm. r0, r8, 0, 22, 22
    bne LB1154
    ori r0, r8, 0x4
    sth r0, 0x0(r9)
    b LB124c
    LB1154:
    cmplwi r4, 0x0
    bne LB1068
    b LB124c
    LB1160:
    lha r0, 0x0(r7)
    addi r7, r7, 0x2
    subi r6, r6, 0x1
    sth r0, 0x0(r5)
    addi r5, r5, 0x2
    lwz r3, 0x28(r9)
    addi r0, r3, 0x1
    stw r0, 0x28(r9)
    lwz r3, 0x44(r10)
    addi r0, r3, 0x2
    stw r0, 0x44(r10)
    lwz r3, 0x38(r10)
    addi r0, r3, 0x2
    stw r0, 0x38(r10)
    lhz r0, 0x4c(r10)
    lwz r4, 0x44(r10)
    slwi r3, r0, 2
    addi r0, r3, 0x3c
    lwzx r0, r10, r0
    cmplw r4, r0
    blt LB121c
    lha r0, 0x54(r10)
    cmpwi r0, 0x0
    bne LB11f4
    lhz r0, 0x0(r9)
    rlwinm. r0, r0, 0, 17, 17
    bne LB11f4
    lwz r3, 0x38(r10)
    li r0, 0x0
    subf r3, r4, r3
    stw r3, 0x38(r10)
    stw r0, 0x44(r10)
    lhz r0, 0x4c(r10)
    slwi r3, r0, 2
    addi r0, r3, 0x2c
    lwzx r7, r10, r0
    b LB124c
    LB11f4:
    li r0, 0x0
    sth r0, 0x54(r10)
    stw r0, 0x44(r10)
    lhz r0, 0x4c(r10)
    subfic r0, r0, 0x1
    sth r0, 0x4c(r10)
    lhz r0, 0x4c(r10)
    slwi r3, r0, 2
    addi r0, r3, 0x2c
    lwzx r7, r10, r0
    LB121c:
    lwz r3, 0x38(r10)
    lwz r0, 0x20(r9)
    cmplw r3, r0
    blt LB124c
    lwz r0, 0x24(r9)
    stw r0, 0x38(r10)
    lhz r3, 0x0(r9)
    rlwinm. r0, r3, 0, 22, 22
    bne LB124c
    ori r0, r3, 0x4
    sth r0, 0x0(r9)
    b LB1254
    LB124c:
    cmplwi r6, 0x0
    bne LB1160
    LB1254:
    lwz r3, 0x28(r9)
    blr
}

asm void fn_800B125C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80317338@ha
    stw r0, 0x24(r1)
    li r0, 0x3
    addi r5, r5, lbl_80317338@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    lwz r31, 0xf8(r5)
    mtctr r0
    LB128c:
    lhz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq LB1340
    lwz r5, 0x2c(r31)
    addi r0, r5, 0x40
    cmplw r0, r4
    bne LB1340
    cmpwi r3, 0x0
    blt LB134c
    lwz r6, 0x60(r31)
    lis r4, lbl_80317338@ha
    lwz r0, 0x74(r31)
    lis r3, 0x1
    addi r5, r4, lbl_80317338@l
    add r0, r6, r0
    addi r4, r3, -0x8000
    stw r0, 0x60(r31)
    lhz r0, 0x2(r31)
    lwz r6, 0x64(r31)
    slwi r0, r0, 2
    lwz r3, 0x58(r31)
    add r5, r5, r0
    lwz r0, 0x134(r5)
    add r29, r6, r0
    bl DCFlushRange
    lwz r4, lbl_80367818(r0)
    lis r3, fn_800B1368@ha
    addi r10, r3, fn_800B1368@l
    lis r5, 0x1
    addi r3, r4, 0x1
    slwi r0, r4, 16
    stw r3, lbl_80367818(r0)
    addi r9, r5, -0x8000
    mr r8, r29
    addi r3, r31, 0x30
    lwz r7, 0x58(r31)
    or r4, r0, r30
    li r5, 0x0
    li r6, 0x0
    bl ARQPostRequest
    lwz r3, 0x64(r31)
    lwz r0, 0x74(r31)
    add r0, r3, r0
    stw r0, 0x64(r31)
    b LB134c
    LB1340:
    addi r31, r31, 0x13c
    addi r30, r30, 0x1
    bdnz LB128c
    LB134c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B1368(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    lwz r0, 0x4(r3)
    lis r3, lbl_80317338@ha
    addi r3, r3, lbl_80317338@l
    clrlwi r0, r0, 24
    lwz r3, 0xf8(r3)
    mulli r0, r0, 0x13c
    add r28, r3, r0
    lwz r3, 0x2c(r28)
    bl fn_800B49C8
    lwz r0, 0x64(r28)
    cmplw r0, r3
    blt LB1690
    li r3, 0x0
    lis r4, 0x1
    stw r3, 0x60(r28)
    li r0, 0x1
    addi r31, r28, 0x2c
    addi r29, r4, -0x8000
    stw r3, 0x64(r28)
    stw r3, 0xe8(r28)
    stw r3, 0xec(r28)
    sth r0, 0x78(r28)
    lwz r6, 0x60(r28)
    lwz r7, 0x8c(r28)
    addis r3, r6, 0x1
    addi r0, r3, -0x8000
    cmplw r0, r7
    ble LB13f0
    subf r29, r6, r7
    b LB144c
    LB13f0:
    li r0, 0x4
    li r5, 0x2
    mtctr r0
    LB13fc:
    add r0, r6, r4
    cmplw r0, r7
    ble LB143c
    subi r0, r5, 0x1
    lis r3, 0x1
    slwi r0, r0, 15
    add r4, r6, r0
    addi r0, r3, -0x8000
    subf r3, r4, r7
    subf r0, r3, r0
    divwu r0, r0, r5
    subf r29, r0, r29
    clrlwi r0, r29, 27
    subfic r0, r0, 0x20
    add r29, r29, r0
    b LB144c
    LB143c:
    addis r4, r4, 0x1
    addi r5, r5, 0x1
    addi r4, r4, -0x8000
    bdnz LB13fc
    LB144c:
    lhz r0, 0x0(r28)
    addi r3, r29, 0x1f
    clrrwi r30, r3, 5
    rlwinm. r0, r0, 0, 21, 21
    bne LB1494
    lhz r4, 0x4c(r31)
    lis r3, fn_800B1720@ha
    lhz r0, 0x4(r28)
    addi r7, r3, fn_800B1720@l
    subfic r4, r4, 0x1
    lwz r3, 0x0(r31)
    slwi r4, r4, 2
    mr r5, r30
    add r4, r31, r4
    add r6, r0, r6
    lwz r4, 0x2c(r4)
    bl fn_800B49E0
    b LB1510
    LB1494:
    lhz r3, 0x2(r28)
    lis r5, lbl_80317338@ha
    lhz r0, 0x4c(r31)
    lis r4, 0x1
    addi r5, r5, lbl_80317338@l
    slwi r3, r3, 2
    add r3, r5, r3
    subfic r0, r0, 0x1
    slwi r0, r0, 2
    lwz r5, 0x134(r3)
    add r3, r31, r0
    lhz r0, 0x4(r28)
    add r27, r6, r5
    lwz r3, 0x2c(r3)
    add r27, r0, r27
    addi r4, r4, -0x8000
    bl DCInvalidateRange
    lhz r0, 0x4c(r31)
    lis r3, fn_800B16EC@ha
    addi r10, r3, fn_800B16EC@l
    mr r4, r31
    subfic r0, r0, 0x1
    mr r7, r27
    slwi r0, r0, 2
    mr r9, r30
    add r3, r31, r0
    li r5, 0x1
    lwz r8, 0x2c(r3)
    addi r3, r31, 0x4
    li r6, 0x0
    bl ARQPostRequest
    LB1510:
    stw r29, 0x48(r31)
    lhz r0, 0x1e(r28)
    cmplwi r0, 0x2
    bne LB16d8
    li r0, 0x1
    lis r5, 0x1
    sth r0, 0x100(r28)
    addi r31, r28, 0xb4
    addi r30, r5, -0x8000
    lwz r3, 0xe8(r28)
    lwz r7, 0x114(r28)
    addis r4, r3, 0x1
    addi r0, r4, -0x8000
    clrlwi r4, r7, 27
    cmplw r0, r7
    subfic r0, r4, 0x20
    add r0, r7, r0
    ble LB1560
    subf r30, r3, r7
    b LB15bc
    LB1560:
    li r4, 0x4
    li r6, 0x2
    mtctr r4
    LB156c:
    add r4, r3, r5
    cmplw r4, r7
    ble LB15ac
    subi r5, r6, 0x1
    lis r4, 0x1
    slwi r5, r5, 15
    add r5, r3, r5
    addi r4, r4, -0x8000
    subf r5, r5, r7
    subf r4, r5, r4
    divwu r4, r4, r6
    subf r30, r4, r30
    clrlwi r4, r30, 27
    subfic r4, r4, 0x20
    add r30, r30, r4
    b LB15bc
    LB15ac:
    addis r5, r5, 0x1
    addi r6, r6, 0x1
    addi r5, r5, -0x8000
    bdnz LB156c
    LB15bc:
    lhz r4, 0x0(r28)
    addi r5, r30, 0x1f
    clrrwi r29, r5, 5
    rlwinm. r4, r4, 0, 21, 21
    bne LB1608
    lhz r5, 0x4c(r31)
    lis r4, fn_800B1720@ha
    addi r7, r4, fn_800B1720@l
    add r6, r3, r0
    subfic r4, r5, 0x1
    lhz r8, 0x4(r28)
    slwi r0, r4, 2
    lwz r3, 0x0(r31)
    add r4, r31, r0
    mr r5, r29
    lwz r4, 0x2c(r4)
    add r6, r8, r6
    bl fn_800B49E0
    b LB1688
    LB1608:
    lhz r6, 0x2(r28)
    lis r7, lbl_80317338@ha
    lhz r5, 0x4c(r31)
    lis r4, 0x1
    addi r7, r7, lbl_80317338@l
    slwi r6, r6, 2
    add r6, r7, r6
    subfic r5, r5, 0x1
    slwi r5, r5, 2
    lwz r7, 0x134(r6)
    add r0, r3, r0
    lhz r6, 0x4(r28)
    add r3, r31, r5
    addi r4, r4, -0x8000
    add r27, r0, r7
    lwz r3, 0x2c(r3)
    add r27, r6, r27
    bl DCInvalidateRange
    lhz r0, 0x4c(r31)
    lis r3, fn_800B16EC@ha
    addi r10, r3, fn_800B16EC@l
    mr r4, r31
    subfic r0, r0, 0x1
    mr r7, r27
    slwi r0, r0, 2
    mr r9, r29
    add r3, r31, r0
    li r5, 0x1
    lwz r8, 0x2c(r3)
    addi r3, r31, 0x4
    li r6, 0x0
    bl ARQPostRequest
    LB1688:
    stw r30, 0x48(r31)
    b LB16d8
    LB1690:
    lwz r3, 0x2c(r28)
    bl fn_800B49C8
    lwz r6, 0x60(r28)
    lis r4, 0x1
    addi r29, r4, -0x8000
    addis r4, r6, 0x1
    addi r0, r4, -0x8000
    cmplw r0, r3
    blt LB16b8
    subf r29, r6, r3
    LB16b8:
    lis r3, fn_800B125C@ha
    addi r0, r29, 0x1f
    addi r7, r3, fn_800B125C@l
    lwz r3, 0x2c(r28)
    lwz r4, 0x58(r28)
    clrrwi r5, r0, 5
    bl fn_800B49E0
    stw r29, 0x74(r28)
    LB16d8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
