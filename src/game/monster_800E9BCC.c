/* game/monster_800E9BCC.s whole-unit conversion (FIED-22 wave-44 lane Q161,
   COORDINATION row FIED-22-Q161; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars; monster_800E905C.c / debug_800A39F8.c precedents).
   3 fns, 531 instructions, 33 labels, .text 0x800E9BCC-0x800EA418 2,124B
   (residual of game/monster_800E99E4.s after the fn_800EA418/fn_800EA540
   tail-band slices; rows 1606/1607). Every fn is a nofralloc register-asm
   function transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-
   function bodies, so scheduling/register-allocation products match by
   construction.
   Dance-free census: 0 xoris 0x8000 (the 16 xoris/xori sites are the CRC
   polynomial constants 0xedb8/0x8320), 0 lis 0x4330, 0 fsubs, 0 lfd,
   0 psq, 0 lwzu, 0 filler branches (48 00 00 04), 0 b-to-next, 0 sda21 -
   standing order 22 does not fire; default flags. The lone crclr cr1eq
   spells crxor 6,6,6 (btlanm_8004FE98.c precedent). The 13 addis rX, rY,
   0x1 base-bank adds after the lbl_80320C20 lis@ha/addi@l pairs transcribe
   verbatim (reference bytes 3C 84 verified against the seal-matched
   item_8001BF3C.o). The 2 fn_800EB80C address lis@ha/addi@l pairs (CARD
   write/status callbacks) read extern void decls (recipe precedent); the
   13 lbl_80320C20 (.bss) and 4 lbl_802725D8 (.rodata) lis@ha/addi@l pairs
   keep their relocs verbatim on unsigned char[] array externs (rows
   2185/2198). All 31 bl sites (15 distinct targets: 9 game fn_ plus
   CARDClose/CARDUnmount/CARDWriteAsync/CARDGetStatus/CARDSetStatusAsync/
   OSGetTick) read unprototyped extern void decls. The 4 mtctr+bdnz loops
   (2x CRC32 table build, 2x CRC32 update) and the lis 0x8000 / lis 0x1062
   immediate pairs transcribe verbatim. All 33 .L_ labels are in-unit and
   spell L+last-5-hex (E9xxx/EAxxx form; collision-free - every address
   shares the 0x800E prefix, monster_800E905C.c convention). Label census
   scanned every operand identifier (Q5 lesson): vocabulary is only fn_/
   lbl_/.L_ names plus the 6 CARD and OSGetTick names, no __files-form
   externs. */

extern void CARDClose(...);
extern void CARDGetStatus(...);
extern void CARDSetStatusAsync(...);
extern void CARDUnmount(...);
extern void CARDWriteAsync(...);
extern void OSGetTick(...);
extern void fn_800056CC(...);
extern void fn_80006298(...);
extern void fn_800062CC(...);
extern void fn_8000C070(...);
extern void fn_8006EDA0(...);
extern void fn_8006EDD8(...);
extern void fn_8006EEFC(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);
extern void fn_800EB80C(...);

extern unsigned char lbl_802725D8[];
extern unsigned char lbl_80320C20[];

asm void fn_800E9BCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80320C20@l
    addis r4, r4, 0x1
    stw r31, 0xc(r1)
    lwz r0, -0x5ffc(r4)
    cmpwi r0, 0x0
    bge LE9C18
    li r4, 0x63
    bl fn_8000C070
    lis r3, lbl_80320C20@ha
    li r0, 0x0
    addi r3, r3, lbl_80320C20@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b LE9C1C
    LE9C18:
    li r4, 0x0
    LE9C1C:
    clrlwi. r0, r4, 24
    bne LE9CD0
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r31, r3, 0x1
    lbz r0, -0x5fe7(r31)
    cmplwi r0, 0x0
    beq LE9C50
    mr r3, r31
    subi r3, r3, 0x5fe4
    bl CARDClose
    li r0, 0x0
    stb r0, -0x5fe7(r31)
    LE9C50:
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r31, r3, 0x1
    lbz r0, -0x5fe8(r31)
    cmplwi r0, 0x0
    beq LE9C7C
    beq LE9C7C
    lwz r3, -0x6000(r31)
    bl CARDUnmount
    li r0, 0x0
    stb r0, -0x5fe8(r31)
    LE9C7C:
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r31, r3, 0x1
    bl OSGetTick
    lwz r0, -0x5fd0(r31)
    lis r4, 0x1062
    lis r6, lbl_802725D8@ha
    lis r5, 0x8000
    subf r0, r0, r3
    addi r4, r4, 0x4dd3
    stw r0, -0x5fd0(r31)
    addi r3, r6, lbl_802725D8@l
    addi r3, r3, 0x7d
    lwz r0, 0xf8(r5)
    lwz r5, -0x5fd0(r31)
    srwi r0, r0, 2
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    divwu r4, r5, r0
    crxor 6,6,6
    bl fn_800056CC
    LE9CD0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E9CE4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80320C20@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addis r30, r4, 0x1
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r0, -0x5ffc(r30)
    cmpwi r0, 0x0
    bge LE9D40
    li r4, 0x63
    bl fn_8000C070
    lis r3, lbl_80320C20@ha
    li r0, 0x0
    addi r3, r3, lbl_80320C20@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b LE9D44
    LE9D40:
    li r4, 0x0
    LE9D44:
    clrlwi. r0, r4, 24
    bne LEA25C
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r4, r3, 0x1
    lwz r3, -0x5ff0(r4)
    lwz r0, -0x5fcc(r4)
    subf r29, r3, r0
    lwz r3, 0x1c00(r29)
    lwz r0, 0x1c04(r29)
    cmplw r3, r0
    beq LE9D7C
    li r0, 0x0
    b LE9F4C
    LE9D7C:
    lis r4, lbl_802725D8@ha
    li r3, 0x400
    addi r4, r4, lbl_802725D8@l
    li r5, 0x0
    addi r4, r4, 0x97
    bl fn_800C4638
    li r0, 0x100
    li r5, 0x0
    mr r6, r3
    mtctr r0
    LE9DA4:
    clrlwi. r0, r5, 31
    srwi r4, r5, 1
    beq LE9DB8
    xoris r4, r4, 0xedb8
    xori r4, r4, 0x8320
    LE9DB8:
    clrlwi. r0, r4, 31
    srwi r4, r4, 1
    beq LE9DCC
    xoris r4, r4, 0xedb8
    xori r4, r4, 0x8320
    LE9DCC:
    clrlwi. r0, r4, 31
    srwi r4, r4, 1
    beq LE9DE0
    xoris r4, r4, 0xedb8
    xori r4, r4, 0x8320
    LE9DE0:
    clrlwi. r0, r4, 31
    srwi r4, r4, 1
    beq LE9DF4
    xoris r4, r4, 0xedb8
    xori r4, r4, 0x8320
    LE9DF4:
    clrlwi. r0, r4, 31
    srwi r4, r4, 1
    beq LE9E08
    xoris r4, r4, 0xedb8
    xori r4, r4, 0x8320
    LE9E08:
    clrlwi. r0, r4, 31
    srwi r4, r4, 1
    beq LE9E1C
    xoris r4, r4, 0xedb8
    xori r4, r4, 0x8320
    LE9E1C:
    clrlwi. r0, r4, 31
    srwi r4, r4, 1
    beq LE9E30
    xoris r4, r4, 0xedb8
    xori r4, r4, 0x8320
    LE9E30:
    clrlwi. r0, r4, 31
    srwi r4, r4, 1
    beq LE9E44
    xoris r4, r4, 0xedb8
    xori r4, r4, 0x8320
    LE9E44:
    stw r4, 0x0(r6)
    addi r6, r6, 0x4
    addi r5, r5, 0x1
    bdnz LE9DA4
    li r0, 0x380
    li r31, -0x1
    li r4, 0x0
    mtctr r0
    LE9E64:
    add r12, r29, r4
    srwi r6, r31, 8
    lbz r5, 0x0(r12)
    addi r4, r4, 0x8
    lbz r0, 0x1(r12)
    xor r5, r31, r5
    lbz r9, 0x2(r12)
    clrlslwi r5, r5, 24, 2
    lbz r8, 0x3(r12)
    lwzx r5, r3, r5
    lbz r7, 0x4(r12)
    xor r10, r6, r5
    lbz r6, 0x5(r12)
    xor r0, r10, r0
    lbz r5, 0x6(r12)
    clrlslwi r0, r0, 24, 2
    srwi r11, r10, 8
    lwzx r10, r3, r0
    lbz r0, 0x7(r12)
    xor r10, r11, r10
    xor r9, r10, r9
    clrlslwi r9, r9, 24, 2
    srwi r10, r10, 8
    lwzx r9, r3, r9
    xor r9, r10, r9
    xor r8, r9, r8
    clrlslwi r8, r8, 24, 2
    srwi r9, r9, 8
    lwzx r8, r3, r8
    xor r8, r9, r8
    xor r7, r8, r7
    clrlslwi r7, r7, 24, 2
    srwi r8, r8, 8
    lwzx r7, r3, r7
    xor r7, r8, r7
    xor r6, r7, r6
    clrlslwi r6, r6, 24, 2
    srwi r7, r7, 8
    lwzx r6, r3, r6
    xor r6, r7, r6
    xor r5, r6, r5
    clrlslwi r5, r5, 24, 2
    srwi r6, r6, 8
    lwzx r5, r3, r5
    xor r5, r6, r5
    xor r0, r5, r0
    clrlslwi r0, r0, 24, 2
    srwi r5, r5, 8
    lwzx r0, r3, r0
    xor r31, r5, r0
    bdnz LE9E64
    bl fn_800C4588
    li r0, -0x1
    lwz r3, 0x1c00(r29)
    xor r0, r31, r0
    subf r0, r3, r0
    cntlzw r0, r0
    srwi r0, r0, 5
    LE9F4C:
    clrlwi. r0, r0, 24
    bne LEA25C
    lis r4, lbl_802725D8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802725D8@l
    addi r4, r4, 0x98
    bl fn_8006EEFC
    lwz r3, 0x8(r1)
    li r4, 0x0
    bl fn_8006EDD8
    lwz r4, 0x0(r3)
    mr r3, r29
    li r5, 0xc00
    lwz r4, 0x8(r4)
    bl fn_800062CC
    lwz r3, 0x8(r1)
    li r4, 0x0
    bl fn_8006EDD8
    lwz r4, 0x4(r3)
    addi r3, r29, 0xc00
    li r5, 0x200
    lwz r4, 0x8(r4)
    bl fn_800062CC
    lwz r3, 0x8(r1)
    li r4, 0x1
    bl fn_8006EDD8
    lwz r4, 0x0(r3)
    addi r3, r29, 0xe00
    li r5, 0x400
    lwz r4, 0x8(r4)
    bl fn_800062CC
    lwz r3, 0x8(r1)
    li r4, 0x2
    bl fn_8006EDD8
    lwz r4, 0x0(r3)
    addi r3, r29, 0x1200
    li r5, 0x400
    lwz r4, 0x8(r4)
    bl fn_800062CC
    lwz r3, 0x8(r1)
    li r4, 0x3
    bl fn_8006EDD8
    lwz r4, 0x0(r3)
    addi r3, r29, 0x1600
    li r5, 0x400
    lwz r4, 0x8(r4)
    bl fn_800062CC
    lwz r3, 0x8(r1)
    li r4, 0x1
    bl fn_8006EDD8
    lwz r4, 0x4(r3)
    addi r3, r29, 0x1a00
    li r5, 0x200
    lwz r4, 0x8(r4)
    bl fn_800062CC
    addi r3, r1, 0x8
    bl fn_8006EDA0
    lis r4, lbl_802725D8@ha
    li r3, 0x400
    addi r4, r4, lbl_802725D8@l
    li r5, 0x0
    addi r4, r4, 0x97
    bl fn_800C4638
    mr r31, r3
    li r0, 0x100
    li r4, 0x0
    mr r5, r31
    mtctr r0
    LEA05C:
    clrlwi. r0, r4, 31
    srwi r3, r4, 1
    beq LEA070
    xoris r3, r3, 0xedb8
    xori r3, r3, 0x8320
    LEA070:
    clrlwi. r0, r3, 31
    srwi r3, r3, 1
    beq LEA084
    xoris r3, r3, 0xedb8
    xori r3, r3, 0x8320
    LEA084:
    clrlwi. r0, r3, 31
    srwi r3, r3, 1
    beq LEA098
    xoris r3, r3, 0xedb8
    xori r3, r3, 0x8320
    LEA098:
    clrlwi. r0, r3, 31
    srwi r3, r3, 1
    beq LEA0AC
    xoris r3, r3, 0xedb8
    xori r3, r3, 0x8320
    LEA0AC:
    clrlwi. r0, r3, 31
    srwi r3, r3, 1
    beq LEA0C0
    xoris r3, r3, 0xedb8
    xori r3, r3, 0x8320
    LEA0C0:
    clrlwi. r0, r3, 31
    srwi r3, r3, 1
    beq LEA0D4
    xoris r3, r3, 0xedb8
    xori r3, r3, 0x8320
    LEA0D4:
    clrlwi. r0, r3, 31
    srwi r3, r3, 1
    beq LEA0E8
    xoris r3, r3, 0xedb8
    xori r3, r3, 0x8320
    LEA0E8:
    clrlwi. r0, r3, 31
    srwi r3, r3, 1
    beq LEA0FC
    xoris r3, r3, 0xedb8
    xori r3, r3, 0x8320
    LEA0FC:
    stw r3, 0x0(r5)
    addi r5, r5, 0x4
    addi r4, r4, 0x1
    bdnz LEA05C
    li r0, 0x380
    li r6, -0x1
    li r3, 0x0
    mtctr r0
    LEA11C:
    add r11, r29, r3
    srwi r5, r6, 8
    lbz r4, 0x0(r11)
    addi r3, r3, 0x8
    lbz r0, 0x1(r11)
    xor r4, r6, r4
    lbz r8, 0x2(r11)
    clrlslwi r4, r4, 24, 2
    lbz r7, 0x3(r11)
    lwzx r4, r31, r4
    lbz r6, 0x4(r11)
    xor r9, r5, r4
    lbz r5, 0x5(r11)
    xor r0, r9, r0
    lbz r4, 0x6(r11)
    clrlslwi r0, r0, 24, 2
    srwi r10, r9, 8
    lwzx r9, r31, r0
    lbz r0, 0x7(r11)
    xor r9, r10, r9
    xor r8, r9, r8
    clrlslwi r8, r8, 24, 2
    srwi r9, r9, 8
    lwzx r8, r31, r8
    xor r8, r9, r8
    xor r7, r8, r7
    clrlslwi r7, r7, 24, 2
    srwi r8, r8, 8
    lwzx r7, r31, r7
    xor r7, r8, r7
    xor r6, r7, r6
    clrlslwi r6, r6, 24, 2
    srwi r7, r7, 8
    lwzx r6, r31, r6
    xor r6, r7, r6
    xor r5, r6, r5
    clrlslwi r5, r5, 24, 2
    srwi r6, r6, 8
    lwzx r5, r31, r5
    xor r5, r6, r5
    xor r4, r5, r4
    clrlslwi r4, r4, 24, 2
    srwi r5, r5, 8
    lwzx r4, r31, r4
    xor r4, r5, r4
    xor r0, r4, r0
    clrlslwi r0, r0, 24, 2
    srwi r4, r4, 8
    lwzx r0, r31, r0
    xor r6, r4, r0
    bdnz LEA11C
    li r0, -0x1
    addi r3, r29, 0x1c00
    xor r4, r6, r0
    li r5, 0x8
    bl fn_80006298
    mr r3, r31
    bl fn_800C4588
    lis r4, lbl_80320C20@ha
    lis r3, fn_800EB80C@ha
    addi r4, r4, lbl_80320C20@l
    li r0, 0x1
    addis r31, r4, 0x1
    addi r7, r3, fn_800EB80C@l
    mr r3, r31
    stb r0, -0x5fe6(r31)
    mr r4, r29
    li r5, 0x2000
    li r6, 0x0
    subi r3, r3, 0x5fe4
    bl CARDWriteAsync
    stw r3, -0x5ffc(r30)
    lwz r0, -0x5ffc(r30)
    cmpwi r0, 0x0
    bge LEA25C
    mr r3, r28
    li r4, 0x63
    bl fn_8000C070
    li r0, 0x0
    stb r0, -0x5fe6(r31)
    LEA25C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800EA27C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r4, lbl_80320C20@ha
    stw r0, 0x94(r1)
    addi r4, r4, lbl_80320C20@l
    stmw r27, 0x7c(r1)
    addis r30, r4, 0x1
    mr r28, r3
    lwz r0, -0x5ffc(r30)
    cmpwi r0, 0x0
    bge LEA2CC
    li r4, 0x63
    bl fn_8000C070
    lis r3, lbl_80320C20@ha
    li r0, 0x0
    addi r3, r3, lbl_80320C20@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b LEA2D0
    LEA2CC:
    li r4, 0x0
    LEA2D0:
    clrlwi. r0, r4, 24
    bne LEA404
    lis r3, lbl_80320C20@ha
    addi r3, r3, lbl_80320C20@l
    addis r31, r3, 0x1
    lwz r0, -0x5fec(r31)
    cmpwi r0, 0x0
    blt LEA404
    lwz r29, -0x5fe0(r31)
    addi r5, r1, 0x8
    lwz r3, -0x6000(r31)
    mr r4, r29
    bl CARDGetStatus
    lhz r5, 0x3c(r1)
    li r3, 0x2000
    lhz r4, 0x3e(r1)
    li r0, 0x0
    clrrwi r5, r5, 2
    lbz r7, 0x36(r1)
    clrrwi r4, r4, 2
    stw r3, 0x40(r1)
    ori r6, r4, 0x3
    ori r8, r5, 0x1
    clrrwi r9, r7, 2
    sth r8, 0x3c(r1)
    clrlwi r7, r8, 16
    clrlwi r5, r6, 16
    rlwinm r7, r7, 0, 30, 27
    sth r6, 0x3e(r1)
    ori r10, r9, 0x1
    rlwinm r5, r5, 0, 30, 27
    ori r8, r5, 0x8
    ori r7, r7, 0x4
    clrlwi r6, r8, 16
    sth r7, 0x3c(r1)
    clrlwi r5, r7, 16
    clrlwi r9, r10, 24
    rlwinm r7, r5, 0, 28, 25
    rlwinm r6, r6, 0, 28, 25
    ori r11, r7, 0x10
    rlwinm r5, r9, 0, 30, 28
    sth r8, 0x3e(r1)
    ori r7, r6, 0x30
    clrlwi r9, r11, 16
    ori r8, r5, 0x4
    stb r10, 0x36(r1)
    lis r4, lbl_80320C20@ha
    addi r5, r4, lbl_80320C20@l
    clrlwi r6, r7, 16
    sth r7, 0x3e(r1)
    rlwinm r10, r9, 0, 26, 23
    rlwinm r9, r6, 0, 26, 23
    addis r27, r5, 0x1
    sth r11, 0x3c(r1)
    lis r4, fn_800EB80C@ha
    addi r6, r4, fn_800EB80C@l
    li r7, 0x1
    stw r0, 0x38(r1)
    mr r4, r29
    addi r5, r1, 0x8
    sth r10, 0x3c(r1)
    sth r9, 0x3e(r1)
    stb r8, 0x36(r1)
    lwz r0, -0x5fec(r31)
    stw r0, 0x40(r1)
    stb r7, -0x5fe6(r27)
    lwz r3, -0x6000(r31)
    bl CARDSetStatusAsync
    stw r3, -0x5ffc(r30)
    lwz r0, -0x5ffc(r30)
    cmpwi r0, 0x0
    bge LEA404
    mr r3, r28
    li r4, 0x63
    bl fn_8000C070
    li r0, 0x0
    stb r0, -0x5fe6(r27)
    LEA404:
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
