/* game/monster_800C7F10.s whole-unit conversion (FIED-22 lane Q35).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance-free census: zero xoris
   0x8000 / lis 0x4330 / lfd / fsubs sites; the only fp instructions are
   frsp f0,f1 + stfsx/stfs stores (register ops, transcribe verbatim), so
   standing order 22 does not bind. Zero @sda21 sites, zero li-immediate
   label sites, zero crclr/psq sites, zero bctr/bctrl: the 2 mtctr sites drive
   counted bdnz loops and transcribe free (row 2236 precedent). The single
   data label lbl_80270350 (.rodata 0x1A8, the monster name table) reads
   through 3 lis@ha/addi@l pairs verbatim on an array extern (row 2185 rule),
   resolved via dtk's .rodata auto band (sibling precedent: extern char[] in
   game/monster_800C9BC4_nearmiss.c); the TU emits no .sdata/.sdata2/.data of
   its own, shifts no pool, needs no home grant. The 18 bl targets (4 libc
   names + 14 fn_) read extern void decls. Rows 1890-1893 parked the semantic-C
   spellings on these fns (best 288 vs 284 on fn_800C7F10); this verbatim
   transcription is a mechanism outside every measured spelling (lesson 8).
*/

extern void atof(...);
extern void atoi(...);
extern void fn_800C42D8(...);
extern void fn_800C7B04(...);
extern void fn_800C7D3C(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C94F8(...);
extern void fn_800C9758(...);
extern void fn_800C9874(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9BC4(...);
extern void fn_800CA018(...);
extern void fn_800CA18C(...);
extern void fn_800CA6C8(...);
extern void strlen(...);
extern void strncpy(...);

extern unsigned char lbl_80270350[];

asm void fn_800C7F10(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    li r0, 0x0
    stmw r26, 0x138(r1)
    mr r26, r5
    lis r5, lbl_80270350@ha
    mr r30, r3
    mulli r29, r26, 0xc
    mr r31, r4
    addi r28, r5, lbl_80270350@l
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    b LC7f58
    LC7f50:
    addi r26, r26, 0x1
    addi r29, r29, 0xc
    LC7f58:
    lwz r0, 0x8(r31)
    mr r3, r28
    add r27, r0, r29
    bl strlen
    lwz r5, 0x0(r27)
    mr r7, r3
    mr r3, r27
    mr r6, r28
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LC7f50
    mulli r29, r26, 0xc
    lis r3, lbl_80270350@ha
    li r26, 0x0
    addi r28, r3, lbl_80270350@l
    b LC7fc0
    LC7f9c:
    mr r3, r30
    addi r4, r1, 0x8
    addi r5, r1, 0x14
    addi r6, r1, 0x2c
    li r7, 0x0
    bl fn_800C7B04
    clrlwi. r0, r3, 24
    beq LC7fc0
    addi r26, r26, 0x1
    LC7fc0:
    lwz r0, 0x8(r31)
    addi r3, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    add r4, r0, r29
    addi r29, r29, 0xc
    bl fn_800C9758
    mr r27, r3
    addi r3, r28, 0x2
    bl strlen
    lwz r5, 0x0(r27)
    mr r7, r3
    mr r3, r27
    addi r6, r28, 0x2
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LC7f9c
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r26
    lmw r26, 0x138(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

asm void fn_800C802C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r24, 0x80(r1)
    mr r28, r3
    li r29, 0x1
    lbz r0, 0x28(r3)
    extsb. r0, r0
    bne LC809c
    lwz r0, 0x18(r28)
    cmpw r4, r0
    bge LC8080
    bge LC8070
    lwz r3, 0x14(r28)
    slwi r0, r4, 2
    lwzx r0, r3, r0
    b LC8074
    LC8070:
    li r0, 0x0
    LC8074:
    stw r0, 0x1c(r28)
    stw r4, 0x20(r28)
    b LC8094
    LC8080:
    li r3, 0x0
    li r0, -0x1
    stw r3, 0x1c(r28)
    li r29, 0x0
    stw r0, 0x20(r28)
    LC8094:
    mr r3, r29
    b LC8314
    LC809c:
    mr r30, r4
    slwi r27, r4, 2
    b LC82e4
    LC80a8:
    cmpw r30, r0
    bge LC80bc
    lwz r3, 0x14(r28)
    lwzx r31, r3, r27
    b LC80c0
    LC80bc:
    li r31, 0x0
    LC80c0:
    addi r3, r1, 0xc
    addi r4, r28, 0x28
    addi r5, r1, 0x8
    bl fn_800C9ABC
    cmplwi r31, 0x0
    beq LC8188
    li r26, 0x0
    mr r24, r26
    b LC817c
    LC80e4:
    cmplwi r31, 0x0
    beq LC8100
    cmpw r26, r0
    bge LC8100
    lwz r0, 0x4(r31)
    add r25, r0, r24
    b LC8104
    LC8100:
    li r25, 0x0
    LC8104:
    mr r3, r25
    bl strlen
    lwz r5, 0xc(r1)
    mr r7, r3
    mr r6, r25
    addi r3, r1, 0xc
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LC8174
    stw r26, 0x24(r28)
    lwz r9, 0x18(r25)
    lwz r8, 0x1c(r25)
    lwz r7, 0x20(r25)
    lwz r6, 0x24(r25)
    lwz r5, 0x28(r25)
    lwz r4, 0x2c(r25)
    lwz r3, 0x30(r25)
    lwz r0, 0x34(r25)
    stw r9, 0x38(r1)
    stw r8, 0x3c(r1)
    stw r7, 0x40(r1)
    stw r6, 0x44(r1)
    stw r5, 0x48(r1)
    stw r4, 0x4c(r1)
    stw r3, 0x50(r1)
    stw r0, 0x54(r1)
    b LC81cc
    LC8174:
    addi r24, r24, 0x38
    addi r26, r26, 0x1
    LC817c:
    lwz r0, 0x0(r31)
    cmpw r26, r0
    blt LC80e4
    LC8188:
    lwz r5, 0x28(r1)
    li r6, 0x0
    lwz r4, 0x2c(r1)
    lwz r3, 0x30(r1)
    lwz r0, 0x34(r1)
    stw r6, 0x18(r1)
    stw r6, 0x1c(r1)
    stw r6, 0x20(r1)
    stw r6, 0x24(r1)
    stw r6, 0x38(r1)
    stw r6, 0x3c(r1)
    stw r6, 0x40(r1)
    stw r6, 0x44(r1)
    stw r5, 0x48(r1)
    stw r4, 0x4c(r1)
    stw r3, 0x50(r1)
    stw r0, 0x54(r1)
    LC81cc:
    lwz r11, 0x38(r1)
    addi r3, r1, 0xc
    lwz r10, 0x3c(r1)
    li r4, -0x1
    lwz r9, 0x40(r1)
    lwz r8, 0x44(r1)
    lwz r7, 0x48(r1)
    lwz r6, 0x4c(r1)
    lwz r5, 0x50(r1)
    lwz r0, 0x54(r1)
    stw r11, 0x58(r1)
    stw r10, 0x5c(r1)
    stw r9, 0x60(r1)
    stw r8, 0x64(r1)
    stw r7, 0x68(r1)
    stw r6, 0x6c(r1)
    stw r5, 0x70(r1)
    stw r0, 0x74(r1)
    bl fn_800C9A60
    li r0, 0x8
    addi r6, r1, 0x58
    li r5, 0x1
    li r4, 0x0
    mtctr r0
    LC822c:
    addi r0, r4, 0x40
    lbz r3, 0x0(r6)
    lbzx r0, r28, r0
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq LC8250
    li r5, 0x0
    b LC82c8
    LC8250:
    addi r0, r4, 0x41
    lbz r3, 0x1(r6)
    lbzx r0, r28, r0
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq LC8274
    li r5, 0x0
    b LC82c8
    LC8274:
    addi r0, r4, 0x42
    lbz r3, 0x2(r6)
    lbzx r0, r28, r0
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq LC8298
    li r5, 0x0
    b LC82c8
    LC8298:
    addi r0, r4, 0x43
    lbz r3, 0x3(r6)
    lbzx r0, r28, r0
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq LC82bc
    li r5, 0x0
    b LC82c8
    LC82bc:
    addi r6, r6, 0x4
    addi r4, r4, 0x4
    bdnz LC822c
    LC82c8:
    clrlwi. r0, r5, 24
    beq LC82dc
    stw r31, 0x1c(r28)
    stw r30, 0x20(r28)
    b LC82f0
    LC82dc:
    addi r30, r30, 0x1
    addi r27, r27, 0x4
    LC82e4:
    lwz r0, 0x18(r28)
    cmpw r30, r0
    blt LC80a8
    LC82f0:
    lwz r0, 0x18(r28)
    cmpw r30, r0
    blt LC8310
    li r3, 0x0
    li r0, -0x1
    stw r3, 0x1c(r28)
    li r29, 0x0
    stw r0, 0x20(r28)
    LC8310:
    mr r3, r29
    LC8314:
    lmw r24, 0x80(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_800C8328(...) {
    nofralloc
    stwu r1, -0x300(r1)
    mflr r0
    lwz r3, 0x8(r6)
    stw r0, 0x304(r1)
    lwz r0, 0x0(r6)
    stmw r23, 0x2dc(r1)
    mr r30, r4
    mr r31, r5
    li r4, -0x1
    mtctr r0
    cmpwi r0, 0x0
    ble LC83a4
    LC8358:
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x30
    blt LC8370
    cmpwi r0, 0x39
    ble LC8398
    LC8370:
    cmpwi r0, 0x2d
    beq LC8388
    cmpwi r0, 0x2e
    beq LC8388
    li r4, 0x0
    b LC83a4
    LC8388:
    cmpwi r0, 0x2e
    bne LC839c
    li r4, 0x2
    b LC83a4
    LC8398:
    li r4, 0x1
    LC839c:
    addi r3, r3, 0x1
    bdnz LC8358
    LC83a4:
    cmpwi r4, 0x1
    beq LC8458
    bge LC83bc
    cmpwi r4, 0x0
    bge LC83c8
    b LC8a88
    LC83bc:
    cmpwi r4, 0x3
    bge LC8a88
    b LC8944
    LC83c8:
    mr r3, r6
    bl fn_800C93EC
    li r0, 0x0
    mr r4, r3
    stw r0, 0x124(r1)
    addi r3, r1, 0x118
    li r5, 0x20
    stw r0, 0x120(r1)
    stw r0, 0x11c(r1)
    stw r0, 0x118(r1)
    bl strncpy
    lwz r9, 0x118(r1)
    lwz r8, 0x11c(r1)
    lwz r7, 0x120(r1)
    lwz r6, 0x124(r1)
    lwz r5, 0x128(r1)
    lwz r4, 0x12c(r1)
    lwz r3, 0x130(r1)
    lwz r0, 0x134(r1)
    stw r9, 0x2b8(r1)
    stw r9, 0x18(r30)
    stw r8, 0x1c(r30)
    stw r7, 0x20(r30)
    stw r6, 0x24(r30)
    stw r5, 0x28(r30)
    stw r4, 0x2c(r30)
    stw r3, 0x30(r30)
    stw r8, 0x2bc(r1)
    stw r7, 0x2c0(r1)
    stw r6, 0x2c4(r1)
    stw r5, 0x2c8(r1)
    stw r4, 0x2cc(r1)
    stw r3, 0x2d0(r1)
    stw r0, 0x2d4(r1)
    stw r0, 0x34(r30)
    b LC8a88
    LC8458:
    cmpwi r31, 0x4
    bne LC874c
    lwz r3, 0x18(r30)
    lwz r28, 0x1c(r30)
    stw r3, 0x278(r1)
    lwz r4, 0x20(r30)
    sth r3, 0x278(r1)
    lwz r0, 0x24(r30)
    lwz r27, 0x28(r30)
    lwz r26, 0x2c(r30)
    lwz r25, 0x30(r30)
    lwz r24, 0x34(r30)
    lwz r23, 0x278(r1)
    stw r3, 0x8(r1)
    stw r23, 0x18(r30)
    stw r28, 0x1c(r30)
    stw r4, 0x20(r30)
    stw r0, 0x24(r30)
    stw r27, 0x28(r30)
    stw r26, 0x2c(r30)
    stw r25, 0x30(r30)
    stw r24, 0x34(r30)
    lwz r3, 0x18(r30)
    lwz r12, 0x1c(r30)
    lwz r11, 0x20(r30)
    lwz r10, 0x24(r30)
    lwz r9, 0x28(r30)
    lwz r8, 0x2c(r30)
    lwz r7, 0x30(r30)
    lwz r5, 0x34(r30)
    stw r3, 0x78(r1)
    sth r28, 0x7a(r1)
    lwz r3, 0x78(r1)
    stw r28, 0xc(r1)
    stw r3, 0x18(r30)
    stw r12, 0x1c(r30)
    stw r11, 0x20(r30)
    stw r10, 0x24(r30)
    stw r9, 0x28(r30)
    stw r8, 0x2c(r30)
    stw r7, 0x30(r30)
    stw r4, 0x10(r1)
    stw r0, 0x14(r1)
    stw r28, 0x27c(r1)
    stw r4, 0x280(r1)
    stw r0, 0x284(r1)
    stw r27, 0x288(r1)
    stw r26, 0x28c(r1)
    stw r25, 0x290(r1)
    stw r24, 0x294(r1)
    stw r23, 0x298(r1)
    stw r28, 0x29c(r1)
    stw r4, 0x2a0(r1)
    stw r0, 0x2a4(r1)
    stw r27, 0x2a8(r1)
    stw r26, 0x2ac(r1)
    stw r25, 0x2b0(r1)
    stw r24, 0x2b4(r1)
    stw r12, 0x7c(r1)
    stw r11, 0x80(r1)
    stw r10, 0x84(r1)
    stw r9, 0x88(r1)
    stw r8, 0x8c(r1)
    stw r7, 0x90(r1)
    stw r5, 0x94(r1)
    stw r3, 0x18(r1)
    stw r12, 0x1c(r1)
    stw r11, 0x20(r1)
    stw r10, 0x24(r1)
    stw r9, 0x28(r1)
    stw r8, 0x2c(r1)
    stw r7, 0x30(r1)
    stw r5, 0x34(r1)
    stw r5, 0x34(r30)
    lwz r5, 0x1c(r30)
    mr r3, r6
    lwz r23, 0x18(r30)
    stw r5, 0x9c(r1)
    lwz r24, 0x20(r30)
    lwz r25, 0x24(r30)
    lwz r26, 0x28(r30)
    lwz r27, 0x2c(r30)
    lwz r28, 0x30(r30)
    lwz r29, 0x34(r30)
    sth r4, 0x9c(r1)
    lwz r12, 0x9c(r1)
    stw r23, 0x18(r30)
    stw r12, 0x1c(r30)
    stw r24, 0x20(r30)
    stw r25, 0x24(r30)
    stw r26, 0x28(r30)
    stw r27, 0x2c(r30)
    stw r28, 0x30(r30)
    stw r29, 0x34(r30)
    lwz r11, 0x18(r30)
    lwz r9, 0x20(r30)
    lwz r8, 0x24(r30)
    lwz r7, 0x28(r30)
    lwz r6, 0x2c(r30)
    lwz r5, 0x30(r30)
    lwz r4, 0x34(r30)
    lwz r10, 0x1c(r30)
    stw r23, 0x98(r1)
    stw r10, 0xbc(r1)
    sth r0, 0xbe(r1)
    lwz r0, 0xbc(r1)
    stw r11, 0x18(r30)
    stw r0, 0x1c(r30)
    stw r9, 0x20(r30)
    stw r8, 0x24(r30)
    stw r7, 0x28(r30)
    stw r6, 0x2c(r30)
    stw r5, 0x30(r30)
    stw r24, 0xa0(r1)
    stw r25, 0xa4(r1)
    stw r26, 0xa8(r1)
    stw r27, 0xac(r1)
    stw r28, 0xb0(r1)
    stw r29, 0xb4(r1)
    stw r23, 0x38(r1)
    stw r12, 0x3c(r1)
    stw r24, 0x40(r1)
    stw r25, 0x44(r1)
    stw r26, 0x48(r1)
    stw r27, 0x4c(r1)
    stw r28, 0x50(r1)
    stw r29, 0x54(r1)
    stw r11, 0xb8(r1)
    stw r9, 0xc0(r1)
    stw r8, 0xc4(r1)
    stw r7, 0xc8(r1)
    stw r6, 0xcc(r1)
    stw r5, 0xd0(r1)
    stw r4, 0xd4(r1)
    stw r11, 0x58(r1)
    stw r0, 0x5c(r1)
    stw r9, 0x60(r1)
    stw r8, 0x64(r1)
    stw r7, 0x68(r1)
    stw r6, 0x6c(r1)
    stw r5, 0x70(r1)
    stw r4, 0x74(r1)
    stw r4, 0x34(r30)
    bl fn_800C93EC
    bl atoi
    lwz r12, 0x18(r30)
    slwi r0, r31, 1
    lwz r11, 0x1c(r30)
    addi r4, r1, 0x238
    lwz r10, 0x20(r30)
    lwz r9, 0x24(r30)
    lwz r8, 0x28(r30)
    lwz r7, 0x2c(r30)
    lwz r6, 0x30(r30)
    lwz r5, 0x34(r30)
    stw r12, 0x238(r1)
    stw r11, 0x23c(r1)
    stw r10, 0x240(r1)
    stw r9, 0x244(r1)
    stw r8, 0x248(r1)
    stw r7, 0x24c(r1)
    stw r6, 0x250(r1)
    stw r5, 0x254(r1)
    sthx r3, r4, r0
    lwz r9, 0x238(r1)
    lwz r8, 0x23c(r1)
    stw r9, 0x18(r30)
    lwz r7, 0x240(r1)
    stw r8, 0x1c(r30)
    lwz r6, 0x244(r1)
    stw r7, 0x20(r30)
    lwz r5, 0x248(r1)
    stw r6, 0x24(r30)
    lwz r4, 0x24c(r1)
    stw r5, 0x28(r30)
    lwz r3, 0x250(r1)
    stw r4, 0x2c(r30)
    lwz r0, 0x254(r1)
    stw r3, 0x30(r30)
    stw r9, 0x258(r1)
    stw r8, 0x25c(r1)
    stw r7, 0x260(r1)
    stw r6, 0x264(r1)
    stw r5, 0x268(r1)
    stw r4, 0x26c(r1)
    stw r3, 0x270(r1)
    stw r0, 0x274(r1)
    stw r0, 0x34(r30)
    b LC8a88
    LC874c:
    ble LC880c
    mr r3, r6
    bl fn_800C93EC
    bl atoi
    lwz r12, 0x18(r30)
    slwi r0, r31, 1
    lwz r11, 0x1c(r30)
    addi r4, r1, 0x1f8
    lwz r10, 0x20(r30)
    lwz r9, 0x24(r30)
    lwz r8, 0x28(r30)
    lwz r7, 0x2c(r30)
    lwz r6, 0x30(r30)
    lwz r5, 0x34(r30)
    stw r12, 0x1f8(r1)
    stw r11, 0x1fc(r1)
    stw r10, 0x200(r1)
    stw r9, 0x204(r1)
    stw r8, 0x208(r1)
    stw r7, 0x20c(r1)
    stw r6, 0x210(r1)
    stw r5, 0x214(r1)
    sthx r3, r4, r0
    lwz r9, 0x1f8(r1)
    lwz r8, 0x1fc(r1)
    stw r9, 0x18(r30)
    lwz r7, 0x200(r1)
    stw r8, 0x1c(r30)
    lwz r6, 0x204(r1)
    stw r7, 0x20(r30)
    lwz r5, 0x208(r1)
    stw r6, 0x24(r30)
    lwz r4, 0x20c(r1)
    stw r5, 0x28(r30)
    lwz r3, 0x210(r1)
    stw r4, 0x2c(r30)
    lwz r0, 0x214(r1)
    stw r3, 0x30(r30)
    stw r9, 0x218(r1)
    stw r8, 0x21c(r1)
    stw r7, 0x220(r1)
    stw r6, 0x224(r1)
    stw r5, 0x228(r1)
    stw r4, 0x22c(r1)
    stw r3, 0x230(r1)
    stw r0, 0x234(r1)
    stw r0, 0x34(r30)
    b LC8a88
    LC880c:
    cmpwi r31, 0x0
    beq LC88d0
    mr r3, r6
    bl fn_800C93EC
    bl atoi
    lwz r12, 0x18(r30)
    slwi r0, r31, 2
    lwz r11, 0x1c(r30)
    addi r4, r1, 0x1b8
    lwz r10, 0x20(r30)
    lwz r9, 0x24(r30)
    lwz r8, 0x28(r30)
    lwz r7, 0x2c(r30)
    lwz r6, 0x30(r30)
    lwz r5, 0x34(r30)
    stw r12, 0x1b8(r1)
    stw r11, 0x1bc(r1)
    stw r10, 0x1c0(r1)
    stw r9, 0x1c4(r1)
    stw r8, 0x1c8(r1)
    stw r7, 0x1cc(r1)
    stw r6, 0x1d0(r1)
    stw r5, 0x1d4(r1)
    stwx r3, r4, r0
    lwz r9, 0x1b8(r1)
    lwz r8, 0x1bc(r1)
    stw r9, 0x18(r30)
    lwz r7, 0x1c0(r1)
    stw r8, 0x1c(r30)
    lwz r6, 0x1c4(r1)
    stw r7, 0x20(r30)
    lwz r5, 0x1c8(r1)
    stw r6, 0x24(r30)
    lwz r4, 0x1cc(r1)
    stw r5, 0x28(r30)
    lwz r3, 0x1d0(r1)
    stw r4, 0x2c(r30)
    lwz r0, 0x1d4(r1)
    stw r3, 0x30(r30)
    stw r9, 0x1d8(r1)
    stw r8, 0x1dc(r1)
    stw r7, 0x1e0(r1)
    stw r6, 0x1e4(r1)
    stw r5, 0x1e8(r1)
    stw r4, 0x1ec(r1)
    stw r3, 0x1f0(r1)
    stw r0, 0x1f4(r1)
    stw r0, 0x34(r30)
    b LC8a88
    LC88d0:
    mr r3, r6
    bl fn_800C93EC
    bl atoi
    stw r3, 0x18(r30)
    li r7, 0x0
    lwz r6, 0x108(r1)
    stw r7, 0x1c(r30)
    lwz r5, 0x10c(r1)
    stw r7, 0x20(r30)
    lwz r4, 0x110(r1)
    stw r7, 0x24(r30)
    lwz r0, 0x114(r1)
    stw r6, 0x28(r30)
    stw r5, 0x2c(r30)
    stw r4, 0x30(r30)
    stw r3, 0xf8(r1)
    stw r7, 0xfc(r1)
    stw r7, 0x100(r1)
    stw r7, 0x104(r1)
    stw r3, 0x198(r1)
    stw r7, 0x19c(r1)
    stw r7, 0x1a0(r1)
    stw r7, 0x1a4(r1)
    stw r6, 0x1a8(r1)
    stw r5, 0x1ac(r1)
    stw r4, 0x1b0(r1)
    stw r0, 0x1b4(r1)
    stw r0, 0x34(r30)
    b LC8a88
    LC8944:
    cmpwi r31, 0x0
    beq LC8a0c
    mr r3, r6
    bl fn_800C93EC
    bl atof
    lwz r11, 0x18(r30)
    frsp f0, f1
    lwz r10, 0x1c(r30)
    slwi r0, r31, 2
    lwz r9, 0x20(r30)
    addi r3, r1, 0x158
    lwz r8, 0x24(r30)
    lwz r7, 0x28(r30)
    lwz r6, 0x2c(r30)
    lwz r5, 0x30(r30)
    lwz r4, 0x34(r30)
    stw r11, 0x158(r1)
    stw r10, 0x15c(r1)
    stw r9, 0x160(r1)
    stw r8, 0x164(r1)
    stw r7, 0x168(r1)
    stw r6, 0x16c(r1)
    stw r5, 0x170(r1)
    stw r4, 0x174(r1)
    stfsx f0, r3, r0
    lwz r9, 0x158(r1)
    lwz r8, 0x15c(r1)
    stw r9, 0x18(r30)
    lwz r7, 0x160(r1)
    stw r8, 0x1c(r30)
    lwz r6, 0x164(r1)
    stw r7, 0x20(r30)
    lwz r5, 0x168(r1)
    stw r6, 0x24(r30)
    lwz r4, 0x16c(r1)
    stw r5, 0x28(r30)
    lwz r3, 0x170(r1)
    stw r4, 0x2c(r30)
    lwz r0, 0x174(r1)
    stw r3, 0x30(r30)
    stw r9, 0x178(r1)
    stw r8, 0x17c(r1)
    stw r7, 0x180(r1)
    stw r6, 0x184(r1)
    stw r5, 0x188(r1)
    stw r4, 0x18c(r1)
    stw r3, 0x190(r1)
    stw r0, 0x194(r1)
    stw r0, 0x34(r30)
    b LC8a88
    LC8a0c:
    mr r3, r6
    bl fn_800C93EC
    bl atof
    li r7, 0x0
    frsp f0, f1
    stw r7, 0xd8(r1)
    lwz r5, 0xe8(r1)
    stfs f0, 0xd8(r1)
    lwz r4, 0xec(r1)
    lwz r6, 0xd8(r1)
    lwz r3, 0xf0(r1)
    stw r6, 0x18(r30)
    lwz r0, 0xf4(r1)
    stw r7, 0x1c(r30)
    stw r7, 0x20(r30)
    stw r7, 0x24(r30)
    stw r5, 0x28(r30)
    stw r4, 0x2c(r30)
    stw r3, 0x30(r30)
    stw r7, 0xe4(r1)
    stw r7, 0xe0(r1)
    stw r7, 0xdc(r1)
    stw r6, 0x138(r1)
    stw r7, 0x13c(r1)
    stw r7, 0x140(r1)
    stw r7, 0x144(r1)
    stw r5, 0x148(r1)
    stw r4, 0x14c(r1)
    stw r3, 0x150(r1)
    stw r0, 0x154(r1)
    stw r0, 0x34(r30)
    LC8a88:
    lmw r23, 0x2dc(r1)
    lwz r0, 0x304(r1)
    mtlr r0
    addi r1, r1, 0x300
    blr
}

asm void fn_800C8A9C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    li r0, 0x0
    stmw r26, 0x38(r1)
    mr r27, r4
    mr r30, r3
    li r26, 0x0
    mr r29, r27
    stw r0, 0x1c(r1)
    stw r0, 0x24(r1)
    stw r0, 0x28(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x18(r1)
    stw r0, 0x20(r1)
    stw r0, 0x1c(r1)
    b LC8b78
    LC8ae0:
    addi r3, r1, 0x18
    li r4, 0x0
    li r5, -0x1
    li r6, 0x0
    li r7, 0x0
    bl fn_800C94F8
    add r31, r27, r26
    b LC8b18
    LC8b00:
    addi r3, r1, 0x18
    li r4, 0x1
    bl fn_800C9874
    addi r26, r26, 0x1
    addi r29, r29, 0x1
    addi r31, r31, 0x1
    LC8b18:
    lbz r5, 0x0(r31)
    extsb r0, r5
    cmpwi r0, 0xd
    beq LC8b30
    cmpwi r0, 0xa
    bne LC8b00
    LC8b30:
    add r3, r27, r26
    b LC8b44
    LC8b38:
    addi r26, r26, 0x1
    addi r29, r29, 0x1
    addi r3, r3, 0x1
    LC8b44:
    lbz r0, 0x0(r3)
    cmpwi r0, 0xd
    beq LC8b38
    lwz r0, 0x28(r1)
    addi r3, r1, 0x24
    lwz r4, 0x2c(r1)
    addi r6, r1, 0x18
    mulli r0, r0, 0xc
    li r5, 0x1
    addi r26, r26, 0x1
    addi r29, r29, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    LC8b78:
    lbz r0, 0x0(r29)
    cmpwi r0, 0x5c
    bne LC8ae0
    li r31, 0x0
    lis r3, lbl_80270350@ha
    stw r31, 0x10(r1)
    addi r28, r3, lbl_80270350@l
    lwz r27, 0x28(r1)
    mr r26, r31
    stw r31, 0xc(r1)
    li r29, 0x0
    stw r31, 0x14(r1)
    stw r31, 0x10(r1)
    b LC8bfc
    LC8bb0:
    lwz r0, 0x2c(r1)
    addi r3, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    add r4, r0, r29
    bl fn_800C9758
    mr r3, r28
    bl strlen
    lwz r5, 0xc(r1)
    mr r7, r3
    mr r6, r28
    addi r3, r1, 0xc
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LC8bf4
    addi r31, r31, 0x1
    LC8bf4:
    addi r26, r26, 0x1
    addi r29, r29, 0xc
    LC8bfc:
    cmpw r26, r27
    blt LC8bb0
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r30, 0xc
    bl fn_800CA018
    li r27, 0x0
    li r26, 0x0
    b LC8c7c
    LC8c28:
    li r3, 0x8
    bl fn_800C42D8
    mr r6, r3
    mr r3, r30
    stw r6, 0x8(r1)
    mr r5, r27
    addi r4, r1, 0x24
    bl fn_800C7D3C
    lwz r0, 0x10(r30)
    mr r27, r3
    lwz r4, 0x14(r30)
    addi r3, r30, 0xc
    slwi r0, r0, 2
    addi r6, r1, 0x8
    add r4, r4, r0
    li r5, 0x1
    bl fn_800C9BC4
    lwz r3, 0x18(r30)
    addi r26, r26, 0x1
    addi r0, r3, 0x1
    stw r0, 0x18(r30)
    LC8c7c:
    cmpw r26, r31
    blt LC8c28
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x24
    li r4, 0x0
    bl fn_800CA6C8
    lmw r26, 0x38(r1)
    li r3, 0x1
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
