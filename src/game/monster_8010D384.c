/* game/monster_8010D384.s whole-unit conversion (FIED-22 wave-18 lane Q66,
   COORDINATION row FIED-22-Q66).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 6 fns / 1772 instructions /
   151 local labels / 7,088 B. The unit is dance-bearing (1 lis 0x4330
   stack-pack, 2 xoris 0x8000, 1 fctiwz + 1 stfd, 2 fsubs, 1 fmuls,
   1 fdivs, 3 lfd = 1 sda21 bias + 2 stack, 1 lfs) and every dance site is
   a register op, so standing order 22 dissolves per the Q4/Q8/Q48-Q65
   precedent chain (monster_80191CFC row 2348 newest): dance sites
   transcribe verbatim. The 2 sda21 scalar reads spell named-external
   scalars typed from symbols.txt: lfd lbl_8036A178 (double, the
   0x4330000080000000 dance bias word owned by data_8036A178.c) and
   lfs lbl_8036A170 (float 100.0f owned by data_8036A170.c); this TU emits
   no .sdata2/.sdata of its own, shifts no pool, needs no home grant. The
   4 mtctr r12 / bctrl indirect call sites (r12 = arg2 callback) transcribe
   free; no jumptables. The 9 array labels keep their @ha/@l lis/addi
   relocs verbatim on unsigned char array externs (rows 2185/2198):
   lbl_8032B3C0, lbl_802CA518, lbl_802B14E4, lbl_80330EAC, lbl_80273B78,
   lbl_80273B88, lbl_80273B98, lbl_80273BA8, lbl_80273BB8. The in-unit
   call bl fn_8010E804 reads an extern void decl before its definition
   (monster_801181F8.c precedent); all 151 local .L_ labels are defined
   in-unit and spell L + last-5-hex.
*/

extern void fn_80015610(...);
extern void fn_8001CB64(...);
extern void fn_8001DD54(...);
extern void fn_8001F9C4(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_80037BBC(...);
extern void fn_80037E00(...);
extern void fn_8003863C(...);
extern void fn_8003A398(...);
extern void fn_8003AFA0(...);
extern void fn_8003B2D0(...);
extern void fn_8003CFF0(...);
extern void fn_800934CC(...);
extern void fn_800F7838(...);
extern void fn_800F7994(...);
extern void fn_800FB96C(...);
extern void fn_800FCF48(...);
extern void fn_800FDDBC(...);
extern void fn_800FE2A0(...);
extern void fn_800FE84C(...);
extern void fn_80100D18(...);
extern void fn_801044FC(...);
extern void fn_8010E804(...);
extern void fn_801A49AC(...);
extern void fn_801A7A68(...);

extern unsigned char lbl_80273B78[];
extern unsigned char lbl_80273B88[];
extern unsigned char lbl_80273B98[];
extern unsigned char lbl_80273BA8[];
extern unsigned char lbl_80273BB8[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032B3C0[];
extern unsigned char lbl_80330EAC[];
extern float lbl_8036A170;
extern double lbl_8036A178;

asm void fn_8010D384(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lis r6, lbl_8032B3C0@ha
    lis r7, lbl_802CA518@ha
    stw r0, 0xb4(r1)
    addi r0, r6, lbl_8032B3C0@l
    mr r6, r0
    stmw r14, 0x68(r1)
    mr r15, r3
    stw r0, 0x60(r1)
    stw r4, 0x10(r1)
    stw r5, 0x14(r1)
    lbz r0, 0x1(r6)
    addi r6, r7, lbl_802CA518@l
    stw r6, 0x58(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L0d3d4
    lwz r0, 0x254(r15)
    rlwinm. r0, r0, 0, 6, 7
    beq L0d424
    L0d3d4:
    lwz r3, 0x58(r1)
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    lwz r3, 0x58(r1)
    li r4, 0x5
    bl fn_80022FD8
    lwz r3, 0x58(r1)
    li r5, 0x0
    lbz r0, 0x19f(r15)
    addis r4, r3, 0x1
    lbz r3, 0x19e(r15)
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L0d430
    L0d424:
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L0d430:
    lwz r4, 0x10(r1)
    mr r3, r15
    bl fn_80037BBC
    mr r0, r3
    mr r3, r15
    stw r0, 0x54(r1)
    li r5, -0x1
    mr r4, r0
    bl fn_80100D18
    lwz r3, 0x54(r1)
    li r0, 0x0
    stb r0, 0x50(r1)
    li r0, 0x0
    lwz r3, 0x0(r3)
    lbz r14, 0x19e(r15)
    lbz r18, 0x19f(r15)
    cmplwi r3, 0x0
    stw r0, 0x48(r1)
    extsb r14, r14
    extsb r18, r18
    beq L0d494
    mr r4, r15
    bl fn_8001DD54
    clrlwi r19, r3, 24
    b L0d498
    L0d494:
    li r19, 0x0
    L0d498:
    mr r3, r15
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r3, r3
    addi r27, r4, lbl_802CA518@l
    clrlwi r0, r19, 24
    lbz r4, 0x8(r27)
    add r5, r3, r0
    subf r0, r5, r14
    extsb r3, r4
    stw r0, 0x44(r1)
    cmpw r0, r3
    bge L0d4d0
    stw r3, 0x44(r1)
    L0d4d0:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r18
    addi r0, r3, lbl_802CA518@l
    mr r3, r0
    stw r0, 0x64(r1)
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge L0d4f8
    mr r4, r0
    L0d4f8:
    lis r3, lbl_802CA518@ha
    add r0, r14, r5
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x40(r1)
    lbz r0, 0xa(r3)
    addi r19, r3, 0xa
    extsb r3, r0
    lwz r0, 0x40(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0d528
    stw r3, 0x40(r1)
    L0d528:
    lis r3, lbl_802CA518@ha
    add r0, r18, r5
    addi r28, r3, lbl_802CA518@l
    stw r0, 0x3c(r1)
    lbz r0, 0xb(r28)
    extsb r3, r0
    lwz r0, 0x3c(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0d554
    stw r3, 0x3c(r1)
    L0d554:
    stw r4, 0x38(r1)
    b L0d90c
    L0d55c:
    lwz r0, 0x38(r1)
    lwz r14, 0x44(r1)
    extsb r0, r0
    slwi r3, r0, 6
    lwz r0, 0x58(r1)
    add r0, r0, r3
    stw r0, 0x5c(r1)
    b L0d8f4
    L0d57c:
    extsb r3, r14
    addi r0, r3, 0xd
    lwz r3, 0x5c(r1)
    lbzx r3, r3, r0
    cmplwi r3, 0x0
    beq L0d8f0
    lbz r0, 0x198(r15)
    cmplw r3, r0
    beq L0d8f0
    cmplwi r3, 0x0
    beq L0d5c0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r23, r0, r4
    b L0d5c4
    L0d5c0:
    li r23, 0x0
    L0d5c4:
    lwz r3, 0x60(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L0d5f8
    lwz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L0d5f8
    mr r12, r0
    mr r3, r23
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0d8f0
    L0d5f8:
    addi r3, r23, 0x1a4
    bl fn_801044FC
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L0d8f0
    li r18, 0x0
    L0d610:
    mr r3, r23
    mr r4, r18
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L0d64c
    mr r3, r23
    bl fn_800934CC
    clrlwi. r0, r3, 24
    beq L0d640
    li r0, 0x1
    b L0d650
    L0d640:
    addi r18, r18, 0x1
    cmpwi r18, 0x4
    blt L0d610
    L0d64c:
    li r0, 0x0
    L0d650:
    clrlwi. r0, r0, 24
    beq L0d8f0
    lwz r3, 0x54(r1)
    lis r4, lbl_802CA518@ha
    addi r29, r4, lbl_802CA518@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0d680
    mr r4, r15
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b L0d684
    L0d680:
    li r0, 0x0
    L0d684:
    lwz r3, 0x54(r1)
    clrlwi r6, r0, 24
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0d6a0
    lbz r0, 0x1d(r3)
    b L0d6a4
    L0d6a0:
    li r0, 0x0
    L0d6a4:
    lbz r3, 0x19e(r23)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r23)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    lwz r3, 0x64(r1)
    lis r24, 0x8000
    lbz r25, 0x9(r3)
    lis r3, lbl_802CA518@ha
    addi r31, r3, lbl_802CA518@l
    extsb r25, r25
    b L0d7d8
    L0d6dc:
    extsb r0, r25
    lbz r26, 0x8(r27)
    slwi r22, r0, 6
    extsb r26, r26
    add r21, r31, r22
    add r20, r29, r22
    b L0d7c0
    L0d6f8:
    extsb r30, r26
    add r0, r30, r22
    slwi r18, r0, 1
    add r3, r31, r18
    lha r0, 0x610e(r3)
    extsh. r0, r0
    blt L0d7bc
    addis r3, r30, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r21, r3
    extsb. r0, r0
    bne L0d7bc
    mr r3, r30
    extsb r4, r25
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0d7bc
    addis r3, r18, 0x1
    subi r3, r3, 0x3e72
    lhzx r0, r29, r3
    cmplwi r0, 0x0
    beq L0d7bc
    addi r0, r30, 0xd
    lbzx r3, r20, r0
    cmplwi r3, 0x0
    beq L0d76c
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L0d7bc
    L0d76c:
    mr r3, r15
    mr r4, r26
    mr r5, r25
    bl fn_800F7994
    mr r18, r3
    mr r3, r15
    mr r4, r26
    mr r5, r25
    bl fn_800F7838
    add r18, r18, r3
    extsb r3, r26
    extsb r4, r25
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf r18, r0, r18
    cmpw r24, r18
    bge L0d7bc
    mr r24, r18
    extsh r17, r26
    extsh r16, r25
    L0d7bc:
    addi r26, r26, 0x1
    L0d7c0:
    lbz r0, 0x0(r19)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble L0d6f8
    addi r25, r25, 0x1
    L0d7d8:
    lbz r0, 0xb(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r25, r0
    ble L0d6dc
    addis r0, r24, 0x8000
    cmplwi r0, 0x0
    beq L0d8f0
    lis r4, lbl_80273BB8@ha
    mr r3, r23
    addi r6, r4, lbl_80273BB8@l
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r6)
    stw r0, 0x18(r1)
    lwz r4, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x1c(r1)
    stw r4, 0x20(r1)
    stw r0, 0x24(r1)
    stw r23, 0x18(r1)
    lbz r0, 0x19e(r23)
    stb r0, 0x1c(r1)
    lbz r0, 0x19f(r23)
    stb r0, 0x1d(r1)
    bl fn_80037E00
    lis r5, lbl_80273BA8@ha
    lis r4, lbl_80330EAC@ha
    addi r7, r5, lbl_80273BA8@l
    stb r3, 0x1e(r1)
    lwz r5, 0x0(r7)
    addi r3, r4, lbl_80330EAC@l
    lwz r0, 0x4(r7)
    addi r4, r1, 0x28
    stw r5, 0x28(r1)
    addi r5, r1, 0x18
    lwz r6, 0x8(r7)
    stw r0, 0x2c(r1)
    lwz r0, 0xc(r7)
    stw r6, 0x30(r1)
    stw r0, 0x34(r1)
    stw r15, 0x28(r1)
    stb r17, 0x2c(r1)
    stb r16, 0x2d(r1)
    bl fn_801A7A68
    lwz r0, 0x10(r1)
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    extsb r4, r0
    bl fn_801A49AC
    mr r3, r15
    mr r4, r23
    bl fn_8003CFF0
    extsb r18, r3
    cmpwi r18, 0x5
    blt L0d8f0
    mr r3, r23
    bl fn_8003863C
    clrlwi r3, r3, 24
    lbz r0, 0x50(r1)
    add r3, r18, r3
    cmpw r0, r3
    bgt L0d8f0
    mr r3, r23
    bl fn_8003863C
    add r0, r18, r3
    sth r17, 0x4e(r1)
    clrlwi r0, r0, 24
    sth r16, 0x4c(r1)
    stw r23, 0x48(r1)
    stb r0, 0x50(r1)
    L0d8f0:
    addi r14, r14, 0x1
    L0d8f4:
    lwz r0, 0x40(r1)
    cmpw r14, r0
    ble L0d57c
    lwz r3, 0x38(r1)
    addi r3, r3, 0x1
    stw r3, 0x38(r1)
    L0d90c:
    lwz r3, 0x38(r1)
    lwz r0, 0x3c(r1)
    cmpw r3, r0
    ble L0d55c
    lwz r0, 0x48(r1)
    cmplwi r0, 0x0
    beq L0d960
    li r0, 0x0
    lwz r6, 0x48(r1)
    stw r0, 0x8(r1)
    li r3, 0x10
    lha r0, 0x4e(r1)
    li r10, 0x0
    lbz r7, 0x19e(r6)
    extsb r4, r0
    lha r0, 0x4c(r1)
    lbz r8, 0x19f(r6)
    extsb r5, r0
    lwz r0, 0x10(r1)
    extsb r9, r0
    bl fn_800FB96C
    L0d960:
    lmw r14, 0x68(r1)
    lwz r0, 0x48(r1)
    neg r3, r0
    or r0, r3, r0
    srwi r3, r0, 31
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8010D984(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lis r6, lbl_8032B3C0@ha
    lis r7, lbl_802CA518@ha
    stw r0, 0xb4(r1)
    addi r0, r6, lbl_8032B3C0@l
    mr r6, r0
    stmw r14, 0x68(r1)
    mr r15, r3
    stw r0, 0x60(r1)
    stw r4, 0x10(r1)
    stw r5, 0x14(r1)
    lbz r0, 0x1(r6)
    addi r6, r7, lbl_802CA518@l
    stw r6, 0x58(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L0d9d4
    lwz r0, 0x254(r15)
    rlwinm. r0, r0, 0, 6, 7
    beq L0da24
    L0d9d4:
    lwz r3, 0x58(r1)
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    lwz r3, 0x58(r1)
    li r4, 0x5
    bl fn_80022FD8
    lwz r3, 0x58(r1)
    li r5, 0x0
    lbz r0, 0x19f(r15)
    addis r4, r3, 0x1
    lbz r3, 0x19e(r15)
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L0da30
    L0da24:
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L0da30:
    lwz r4, 0x10(r1)
    mr r3, r15
    bl fn_80037BBC
    mr r0, r3
    mr r3, r15
    stw r0, 0x54(r1)
    li r5, -0x1
    mr r4, r0
    bl fn_80100D18
    lwz r3, 0x54(r1)
    li r0, 0x0
    stb r0, 0x50(r1)
    li r0, 0x0
    lwz r3, 0x0(r3)
    lbz r14, 0x19e(r15)
    lbz r18, 0x19f(r15)
    cmplwi r3, 0x0
    stw r0, 0x48(r1)
    extsb r14, r14
    extsb r18, r18
    beq L0da94
    mr r4, r15
    bl fn_8001DD54
    clrlwi r19, r3, 24
    b L0da98
    L0da94:
    li r19, 0x0
    L0da98:
    mr r3, r15
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r3, r3
    addi r27, r4, lbl_802CA518@l
    clrlwi r0, r19, 24
    lbz r4, 0x8(r27)
    add r5, r3, r0
    subf r0, r5, r14
    extsb r3, r4
    stw r0, 0x44(r1)
    cmpw r0, r3
    bge L0dad0
    stw r3, 0x44(r1)
    L0dad0:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r18
    addi r0, r3, lbl_802CA518@l
    mr r3, r0
    stw r0, 0x64(r1)
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge L0daf8
    mr r4, r0
    L0daf8:
    lis r3, lbl_802CA518@ha
    add r0, r14, r5
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x40(r1)
    lbz r0, 0xa(r3)
    addi r19, r3, 0xa
    extsb r3, r0
    lwz r0, 0x40(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0db28
    stw r3, 0x40(r1)
    L0db28:
    lis r3, lbl_802CA518@ha
    add r0, r18, r5
    addi r28, r3, lbl_802CA518@l
    stw r0, 0x3c(r1)
    lbz r0, 0xb(r28)
    extsb r3, r0
    lwz r0, 0x3c(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0db54
    stw r3, 0x3c(r1)
    L0db54:
    stw r4, 0x38(r1)
    b L0df48
    L0db5c:
    lwz r0, 0x38(r1)
    lwz r14, 0x44(r1)
    extsb r0, r0
    slwi r3, r0, 6
    lwz r0, 0x58(r1)
    add r0, r0, r3
    stw r0, 0x5c(r1)
    b L0df30
    L0db7c:
    extsb r3, r14
    addi r0, r3, 0xd
    lwz r3, 0x5c(r1)
    lbzx r3, r3, r0
    cmplwi r3, 0x0
    beq L0df2c
    lbz r0, 0x198(r15)
    cmplw r3, r0
    beq L0df2c
    cmplwi r3, 0x0
    beq L0dbc0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r23, r0, r4
    b L0dbc4
    L0dbc0:
    li r23, 0x0
    L0dbc4:
    lwz r3, 0x60(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L0dbf8
    lwz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L0dbf8
    mr r12, r0
    mr r3, r23
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0df2c
    L0dbf8:
    lbz r0, 0x1a5(r23)
    extrwi. r0, r0, 3, 25
    bne L0df2c
    lwz r3, 0x18c(r23)
    lhz r0, 0x3a(r3)
    clrlwi. r0, r0, 31
    beq L0df2c
    li r20, 0x0
    L0dc18:
    mr r3, r23
    mr r4, r20
    bl fn_80037BBC
    mr r18, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L0dc88
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x6
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L0dc7c
    lwz r4, 0x0(r18)
    mr r3, r23
    bl fn_800934CC
    clrlwi. r0, r3, 24
    beq L0dc7c
    li r0, 0x1
    b L0dc8c
    L0dc7c:
    addi r20, r20, 0x1
    cmpwi r20, 0x4
    blt L0dc18
    L0dc88:
    li r0, 0x0
    L0dc8c:
    clrlwi. r0, r0, 24
    beq L0df2c
    lwz r3, 0x54(r1)
    lis r4, lbl_802CA518@ha
    addi r29, r4, lbl_802CA518@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0dcbc
    mr r4, r15
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b L0dcc0
    L0dcbc:
    li r0, 0x0
    L0dcc0:
    lwz r3, 0x54(r1)
    clrlwi r6, r0, 24
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0dcdc
    lbz r0, 0x1d(r3)
    b L0dce0
    L0dcdc:
    li r0, 0x0
    L0dce0:
    lbz r3, 0x19e(r23)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r23)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    lwz r3, 0x64(r1)
    lis r24, 0x8000
    lbz r25, 0x9(r3)
    lis r3, lbl_802CA518@ha
    addi r31, r3, lbl_802CA518@l
    extsb r25, r25
    b L0de14
    L0dd18:
    extsb r0, r25
    lbz r26, 0x8(r27)
    slwi r22, r0, 6
    extsb r26, r26
    add r21, r31, r22
    add r20, r29, r22
    b L0ddfc
    L0dd34:
    extsb r30, r26
    add r0, r30, r22
    slwi r18, r0, 1
    add r3, r31, r18
    lha r0, 0x610e(r3)
    extsh. r0, r0
    blt L0ddf8
    addis r3, r30, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r21, r3
    extsb. r0, r0
    bne L0ddf8
    mr r3, r30
    extsb r4, r25
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0ddf8
    addis r3, r18, 0x1
    subi r3, r3, 0x3e72
    lhzx r0, r29, r3
    cmplwi r0, 0x0
    beq L0ddf8
    addi r0, r30, 0xd
    lbzx r3, r20, r0
    cmplwi r3, 0x0
    beq L0dda8
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L0ddf8
    L0dda8:
    mr r3, r15
    mr r4, r26
    mr r5, r25
    bl fn_800F7994
    mr r18, r3
    mr r3, r15
    mr r4, r26
    mr r5, r25
    bl fn_800F7838
    add r18, r18, r3
    extsb r3, r26
    extsb r4, r25
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf r18, r0, r18
    cmpw r24, r18
    bge L0ddf8
    mr r24, r18
    extsh r17, r26
    extsh r16, r25
    L0ddf8:
    addi r26, r26, 0x1
    L0ddfc:
    lbz r0, 0x0(r19)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble L0dd34
    addi r25, r25, 0x1
    L0de14:
    lbz r0, 0xb(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r25, r0
    ble L0dd18
    addis r0, r24, 0x8000
    cmplwi r0, 0x0
    beq L0df2c
    lis r4, lbl_80273B98@ha
    mr r3, r23
    addi r6, r4, lbl_80273B98@l
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r6)
    stw r0, 0x18(r1)
    lwz r4, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x1c(r1)
    stw r4, 0x20(r1)
    stw r0, 0x24(r1)
    stw r23, 0x18(r1)
    lbz r0, 0x19e(r23)
    stb r0, 0x1c(r1)
    lbz r0, 0x19f(r23)
    stb r0, 0x1d(r1)
    bl fn_80037E00
    lis r5, lbl_80273B88@ha
    lis r4, lbl_80330EAC@ha
    addi r7, r5, lbl_80273B88@l
    stb r3, 0x1e(r1)
    lwz r5, 0x0(r7)
    addi r3, r4, lbl_80330EAC@l
    lwz r0, 0x4(r7)
    addi r4, r1, 0x28
    stw r5, 0x28(r1)
    addi r5, r1, 0x18
    lwz r6, 0x8(r7)
    stw r0, 0x2c(r1)
    lwz r0, 0xc(r7)
    stw r6, 0x30(r1)
    stw r0, 0x34(r1)
    stw r15, 0x28(r1)
    stb r17, 0x2c(r1)
    stb r16, 0x2d(r1)
    bl fn_801A7A68
    lwz r0, 0x10(r1)
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    extsb r4, r0
    bl fn_801A49AC
    mr r3, r15
    mr r4, r23
    bl fn_8003CFF0
    extsb r18, r3
    cmpwi r18, 0x5
    blt L0df2c
    mr r3, r23
    bl fn_8003AFA0
    extsb r3, r3
    lbz r0, 0x50(r1)
    add r3, r18, r3
    cmpw r0, r3
    bgt L0df2c
    mr r3, r23
    bl fn_8003AFA0
    add r0, r18, r3
    sth r17, 0x4e(r1)
    clrlwi r0, r0, 24
    sth r16, 0x4c(r1)
    stw r23, 0x48(r1)
    stb r0, 0x50(r1)
    L0df2c:
    addi r14, r14, 0x1
    L0df30:
    lwz r0, 0x40(r1)
    cmpw r14, r0
    ble L0db7c
    lwz r3, 0x38(r1)
    addi r3, r3, 0x1
    stw r3, 0x38(r1)
    L0df48:
    lwz r3, 0x38(r1)
    lwz r0, 0x3c(r1)
    cmpw r3, r0
    ble L0db5c
    lwz r0, 0x48(r1)
    cmplwi r0, 0x0
    beq L0df9c
    li r0, 0x0
    lwz r6, 0x48(r1)
    stw r0, 0x8(r1)
    li r3, 0x10
    lha r0, 0x4e(r1)
    li r10, 0x0
    lbz r7, 0x19e(r6)
    extsb r4, r0
    lha r0, 0x4c(r1)
    lbz r8, 0x19f(r6)
    extsb r5, r0
    lwz r0, 0x10(r1)
    extsb r9, r0
    bl fn_800FB96C
    L0df9c:
    lmw r14, 0x68(r1)
    lwz r0, 0x48(r1)
    neg r3, r0
    or r0, r3, r0
    srwi r3, r0, 31
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8010DFC0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r6, lbl_8032B3C0@ha
    lis r7, lbl_802CA518@ha
    stw r0, 0x84(r1)
    addi r0, r6, lbl_8032B3C0@l
    mr r6, r0
    stmw r14, 0x38(r1)
    mr r15, r3
    mr r16, r5
    stw r0, 0x30(r1)
    stw r4, 0x10(r1)
    lbz r0, 0x1(r6)
    addi r6, r7, lbl_802CA518@l
    stw r6, 0x2c(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L0e010
    lwz r0, 0x254(r15)
    rlwinm. r0, r0, 0, 6, 7
    beq L0e060
    L0e010:
    lwz r3, 0x2c(r1)
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    lwz r3, 0x2c(r1)
    li r4, 0x5
    bl fn_80022FD8
    lwz r3, 0x2c(r1)
    li r5, 0x0
    lbz r0, 0x19f(r15)
    addis r4, r3, 0x1
    lbz r3, 0x19e(r15)
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L0e06c
    L0e060:
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L0e06c:
    lwz r4, 0x10(r1)
    mr r3, r15
    bl fn_80037BBC
    mr r4, r3
    mr r3, r15
    li r5, -0x1
    bl fn_80100D18
    lbz r14, 0x19e(r15)
    li r0, 0x0
    lbz r17, 0x19f(r15)
    mr r3, r15
    lwz r4, 0x10(r1)
    extsb r14, r14
    stw r0, 0x24(r1)
    li r20, 0x0
    extsb r17, r17
    bl fn_80037BBC
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0e0cc
    mr r4, r15
    bl fn_8001DD54
    clrlwi r21, r3, 24
    b L0e0d0
    L0e0cc:
    li r21, 0x0
    L0e0d0:
    mr r3, r15
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    clrlwi r0, r21, 24
    lbz r3, 0x8(r3)
    add r4, r5, r0
    subf r0, r4, r14
    extsb r3, r3
    stw r0, 0x20(r1)
    cmpw r0, r3
    bge L0e108
    stw r3, 0x20(r1)
    L0e108:
    lis r3, lbl_802CA518@ha
    subf r5, r4, r17
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r5, r0
    bge L0e128
    mr r5, r0
    L0e128:
    lis r3, lbl_802CA518@ha
    add r0, r14, r4
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x1c(r1)
    lbz r0, 0xa(r3)
    extsb r3, r0
    lwz r0, 0x1c(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0e154
    stw r3, 0x1c(r1)
    L0e154:
    lis r3, lbl_802CA518@ha
    add r0, r17, r4
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x18(r1)
    lbz r0, 0xb(r3)
    extsb r3, r0
    lwz r0, 0x18(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble L0e180
    stw r3, 0x18(r1)
    L0e180:
    stw r5, 0x14(r1)
    b L0e378
    L0e188:
    lwz r0, 0x14(r1)
    lwz r17, 0x20(r1)
    extsb r0, r0
    slwi r3, r0, 6
    lwz r0, 0x14(r1)
    extsh r28, r0
    lwz r0, 0x2c(r1)
    add r14, r0, r3
    b L0e360
    L0e1ac:
    extsb r3, r17
    addi r0, r3, 0xd
    lbzx r3, r14, r0
    cmplwi r3, 0x0
    beq L0e35c
    lbz r0, 0x198(r15)
    cmplw r3, r0
    beq L0e35c
    cmplwi r3, 0x0
    beq L0e1ec
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r22, r0, r4
    b L0e1f0
    L0e1ec:
    li r22, 0x0
    L0e1f0:
    lwz r3, 0x30(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L0e220
    cmplwi r16, 0x0
    beq L0e220
    mr r12, r16
    mr r3, r22
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L0e35c
    L0e220:
    addi r3, r22, 0x1a4
    bl fn_801044FC
    clrlwi. r0, r3, 24
    beq L0e35c
    mr r3, r22
    bl fn_8003863C
    clrlwi r3, r3, 24
    clrlwi r0, r20, 24
    cmplw r0, r3
    bgt L0e35c
    lis r4, lbl_802CA518@ha
    lis r3, lbl_80273B78@ha
    addi r29, r4, lbl_802CA518@l
    li r26, 0x0
    addi r21, r3, lbl_80273B78@l
    extsh r30, r17
    mr r27, r26
    addis r31, r29, 0x1
    lis r25, 0x8000
    L0e26c:
    lha r0, 0x2(r21)
    lha r3, 0x0(r21)
    add r0, r28, r0
    lwz r4, 0x4190(r31)
    add r3, r30, r3
    extsh r24, r0
    extsh r23, r3
    extsb r0, r24
    extsb r3, r23
    slwi r0, r0, 6
    add r3, r3, r0
    slwi r0, r3, 1
    lhax r0, r4, r0
    extsh. r0, r0
    blt L0e324
    add r4, r29, r3
    addis r3, r4, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne L0e324
    lbz r3, 0xd(r4)
    cmplwi r3, 0x0
    beq L0e2d4
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L0e324
    L0e2d4:
    mr r3, r15
    mr r4, r23
    mr r5, r24
    bl fn_800F7994
    add r26, r26, r3
    mr r3, r15
    mr r4, r23
    mr r5, r24
    bl fn_800F7838
    add r26, r26, r3
    extsb r3, r23
    extsb r4, r24
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf r26, r0, r26
    cmpw r25, r26
    bge L0e324
    mr r19, r23
    mr r18, r24
    mr r25, r26
    L0e324:
    addi r27, r27, 0x1
    li r26, 0x0
    cmpwi r27, 0x4
    addi r21, r21, 0x4
    blt L0e26c
    addis r0, r25, 0x8000
    cmplwi r0, 0x0
    beq L0e35c
    mr r3, r22
    bl fn_8003863C
    sth r19, 0x2a(r1)
    mr r20, r3
    sth r18, 0x28(r1)
    stw r22, 0x24(r1)
    L0e35c:
    addi r17, r17, 0x1
    L0e360:
    lwz r0, 0x1c(r1)
    cmpw r17, r0
    ble L0e1ac
    lwz r3, 0x14(r1)
    addi r3, r3, 0x1
    stw r3, 0x14(r1)
    L0e378:
    lwz r3, 0x14(r1)
    lwz r0, 0x18(r1)
    cmpw r3, r0
    ble L0e188
    lwz r0, 0x24(r1)
    cmplwi r0, 0x0
    beq L0e3cc
    li r0, 0x0
    lwz r6, 0x24(r1)
    stw r0, 0x8(r1)
    li r3, 0x10
    lha r0, 0x2a(r1)
    li r10, 0x0
    lbz r7, 0x19e(r6)
    extsb r4, r0
    lha r0, 0x28(r1)
    lbz r8, 0x19f(r6)
    extsb r5, r0
    lwz r0, 0x10(r1)
    extsb r9, r0
    bl fn_800FB96C
    L0e3cc:
    lmw r14, 0x38(r1)
    lwz r0, 0x24(r1)
    neg r3, r0
    or r0, r3, r0
    srwi r3, r0, 31
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8010E3F0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_8032B3C0@ha
    lis r6, lbl_802CA518@ha
    stw r0, 0x64(r1)
    stmw r14, 0x18(r1)
    addi r14, r5, lbl_8032B3C0@l
    addi r15, r6, lbl_802CA518@l
    mr r24, r3
    stw r4, 0x10(r1)
    mr r31, r15
    lbz r0, 0x1(r14)
    rlwinm. r0, r0, 0, 29, 29
    beq L0e430
    li r3, 0x0
    b L0e7f0
    L0e430:
    lbz r17, 0x9(r15)
    li r18, 0x0
    extsb r17, r17
    b L0e4d0
    L0e440:
    extsb r0, r17
    lbz r16, 0x8(r15)
    slwi r0, r0, 6
    extsb r16, r16
    add r19, r15, r0
    b L0e4b8
    L0e458:
    extsb r3, r16
    addi r0, r3, 0xd
    lbzx r3, r19, r0
    cmplwi r3, 0x0
    beq L0e4b4
    beq L0e488
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r20, r0, r4
    b L0e48c
    L0e488:
    li r20, 0x0
    L0e48c:
    lwz r3, 0x190(r24)
    lwz r4, 0x190(r20)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L0e4b4
    lwz r0, 0x254(r20)
    clrlwi. r0, r0, 31
    beq L0e4b4
    addi r18, r18, 0x1
    L0e4b4:
    addi r16, r16, 0x1
    L0e4b8:
    lbz r0, 0xa(r15)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r16, r0
    ble L0e458
    addi r17, r17, 0x1
    L0e4d0:
    lbz r0, 0xb(r15)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r17, r0
    ble L0e440
    cmpwi r18, 0x3
    bge L0e4f4
    li r3, 0x0
    b L0e7f0
    L0e4f4:
    lbz r0, 0x1(r14)
    rlwinm. r0, r0, 0, 30, 30
    bne L0e50c
    lwz r0, 0x254(r24)
    rlwinm. r0, r0, 0, 6, 7
    beq L0e558
    L0e50c:
    mr r3, r31
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r31
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r24)
    addis r4, r31, 0x1
    lbz r3, 0x19e(r24)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L0e568
    L0e558:
    mr r3, r24
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L0e568:
    lwz r4, 0x10(r1)
    mr r3, r24
    li r30, -0x1
    li r29, -0x1
    bl fn_80037BBC
    lbz r16, 0x19e(r24)
    mr r21, r3
    lbz r14, 0x19f(r24)
    mr r3, r24
    extsb r16, r16
    extsb r14, r14
    bl fn_8003A398
    lbz r4, 0x8(r15)
    extsb r5, r3
    subf r0, r5, r16
    extsb r3, r4
    stw r0, 0x14(r1)
    cmpw r0, r3
    bge L0e5b8
    stw r3, 0x14(r1)
    L0e5b8:
    lbz r0, 0x9(r15)
    subf r4, r5, r14
    extsb r0, r0
    cmpw r4, r0
    bge L0e5d0
    mr r4, r0
    L0e5d0:
    lbz r0, 0xa(r15)
    add r27, r16, r5
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r27, r0
    ble L0e5ec
    mr r27, r0
    L0e5ec:
    lbz r0, 0xb(r15)
    add r14, r14, r5
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r14, r0
    ble L0e608
    mr r14, r0
    L0e608:
    lis r3, lbl_802CA518@ha
    mr r26, r4
    addi r22, r3, lbl_802CA518@l
    b L0e7a0
    L0e618:
    extsb r0, r26
    lwz r25, 0x14(r1)
    slwi r19, r0, 6
    extsh r16, r26
    add r18, r22, r19
    add r17, r31, r19
    b L0e794
    L0e634:
    extsb r15, r25
    add r0, r15, r19
    slwi r0, r0, 1
    add r3, r22, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt L0e790
    addis r3, r15, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r18, r3
    extsb. r0, r0
    bne L0e790
    mr r3, r15
    extsb r4, r26
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0e790
    addi r0, r15, 0xd
    lbzx r3, r17, r0
    cmplwi r3, 0x0
    beq L0e694
    lbz r0, 0x198(r24)
    cmplw r3, r0
    bne L0e790
    L0e694:
    lwz r3, 0x0(r21)
    cmplwi r3, 0x0
    beq L0e6b0
    mr r4, r24
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b L0e6b4
    L0e6b0:
    li r0, 0x0
    L0e6b4:
    clrlwi r7, r0, 24
    mr r3, r24
    extsh r4, r25
    extsh r5, r26
    li r6, 0x1
    bl fn_8010E804
    cmpwi r3, 0x0
    beq L0e6ec
    cmpw r3, r30
    ble L0e6ec
    mr r30, r3
    extsh r29, r25
    extsh r28, r26
    b L0e790
    L0e6ec:
    cmpw r3, r30
    bne L0e790
    extsh r15, r29
    extsh r20, r28
    mr r3, r24
    mr r4, r15
    mr r5, r20
    bl fn_800F7994
    mr r23, r3
    mr r3, r24
    mr r4, r15
    mr r5, r20
    bl fn_800F7838
    add r20, r23, r3
    extsb r3, r29
    extsb r4, r28
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    extsh r15, r25
    mr r3, r24
    mr r5, r16
    mr r4, r15
    subf r20, r0, r20
    bl fn_800F7994
    mr r23, r3
    mr r3, r24
    mr r4, r15
    mr r5, r16
    bl fn_800F7838
    mr r4, r15
    extsh r0, r26
    add r15, r23, r3
    extsb r3, r4
    extsb r4, r0
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf r15, r0, r15
    cmpw r20, r15
    bge L0e790
    extsh r29, r25
    extsh r28, r26
    L0e790:
    addi r25, r25, 0x1
    L0e794:
    cmpw r25, r27
    ble L0e634
    addi r26, r26, 0x1
    L0e7a0:
    cmpw r26, r14
    ble L0e618
    cmpwi r30, -0x1
    beq L0e7e0
    li r0, 0x0
    extsb r4, r29
    stw r0, 0x8(r1)
    extsb r5, r28
    lwz r0, 0x10(r1)
    mr r7, r4
    mr r8, r5
    li r3, 0x10
    extsb r9, r0
    li r6, 0x0
    li r10, 0x0
    bl fn_800FB96C
    L0e7e0:
    subfic r3, r30, -0x1
    addi r0, r30, 0x1
    or r0, r3, r0
    srwi r3, r0, 31
    L0e7f0:
    lmw r14, 0x18(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8010E804(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r8, lbl_802CA518@ha
    stw r0, 0x44(r1)
    addi r0, r8, lbl_802CA518@l
    stmw r21, 0x14(r1)
    mr r24, r4
    mr r22, r3
    mr r23, r5
    mr r25, r6
    mr r21, r7
    mr r3, r0
    li r28, 0x0
    li r4, 0x6
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    li r4, 0xb
    addi r3, r3, lbl_802CA518@l
    li r5, -0x1
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    extsb r4, r24
    addi r3, r3, lbl_802CA518@l
    extsb r5, r23
    extsb r6, r21
    li r7, 0x1
    bl fn_8001F9C4
    lis r3, lbl_802CA518@ha
    subi r0, r25, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r4, r24
    extsb r5, r23
    extsb r6, r0
    li r7, -0x1
    bl fn_8001F9C4
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    extsh r4, r21
    addi r3, r3, lbl_802CA518@l
    extsh r5, r24
    lbz r0, 0x8(r3)
    subf r27, r4, r5
    extsb r0, r0
    cmpw r27, r0
    bge L0e8c8
    mr r27, r0
    L0e8c8:
    lis r3, lbl_802CA518@ha
    extsh r6, r23
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    subf r7, r4, r6
    extsb r0, r0
    cmpw r7, r0
    bge L0e8ec
    mr r7, r0
    L0e8ec:
    lis r3, lbl_802CA518@ha
    add r26, r5, r4
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble L0e910
    mr r26, r0
    L0e910:
    lis r3, lbl_802CA518@ha
    add r25, r6, r4
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r25, r0
    ble L0e934
    mr r25, r0
    L0e934:
    lis r3, lbl_802CA518@ha
    mr r24, r7
    addi r31, r3, lbl_802CA518@l
    b L0ea00
    L0e944:
    extsb r0, r24
    mr r23, r27
    slwi r30, r0, 6
    add r29, r31, r30
    b L0e9f4
    L0e958:
    extsb r3, r23
    add r0, r3, r30
    slwi r0, r0, 1
    add r4, r31, r0
    addis r4, r4, 0x1
    lha r0, -0x7e72(r4)
    cmpwi r0, 0x0
    blt L0e9f0
    add r21, r29, r3
    addis r4, r21, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L0e9f0
    extsb r4, r24
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0e9f0
    lbz r3, 0xd(r21)
    cmplwi r3, 0x0
    beq L0e9f0
    beq L0e9c4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r21, r0, r4
    b L0e9c8
    L0e9c4:
    li r21, 0x0
    L0e9c8:
    lwz r3, 0x190(r22)
    lwz r4, 0x190(r21)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L0e9f0
    lwz r0, 0x254(r21)
    clrlwi. r0, r0, 31
    beq L0e9f0
    addi r28, r28, 0x1
    L0e9f0:
    addi r23, r23, 0x1
    L0e9f4:
    cmpw r23, r26
    ble L0e958
    addi r24, r24, 0x1
    L0ea00:
    cmpw r24, r25
    ble L0e944
    mr r3, r28
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8010EA20(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lis r6, lbl_8032B3C0@ha
    lis r7, lbl_802CA518@ha
    stw r0, 0xb4(r1)
    addi r0, r6, lbl_8032B3C0@l
    mr r6, r0
    stmw r14, 0x68(r1)
    mr r15, r3
    stw r0, 0x50(r1)
    stw r4, 0x10(r1)
    stw r5, 0x14(r1)
    lbz r0, 0x1(r6)
    addi r6, r7, lbl_802CA518@l
    mr r14, r6
    rlwinm. r0, r0, 0, 30, 30
    bne L0ea70
    lwz r0, 0x254(r15)
    rlwinm. r0, r0, 0, 6, 7
    beq L0eabc
    L0ea70:
    mr r3, r14
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r14
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r15)
    addis r4, r14, 0x1
    lbz r3, 0x19e(r15)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L0eac8
    L0eabc:
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L0eac8:
    li r0, 0x64
    lwz r4, 0x10(r1)
    stb r0, 0x48(r1)
    li r0, 0x0
    mr r3, r15
    stw r0, 0x40(r1)
    bl fn_80037BBC
    stw r3, 0x54(r1)
    lwz r3, 0x0(r3)
    lbz r14, 0x19e(r15)
    lbz r18, 0x19f(r15)
    cmplwi r3, 0x0
    extsb r14, r14
    extsb r18, r18
    beq L0eb14
    mr r4, r15
    bl fn_8001DD54
    clrlwi r19, r3, 24
    b L0eb18
    L0eb14:
    li r19, 0x0
    L0eb18:
    mr r3, r15
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r3, r3
    addi r27, r4, lbl_802CA518@l
    clrlwi r0, r19, 24
    lbz r4, 0x8(r27)
    add r5, r3, r0
    subf r0, r5, r14
    extsb r3, r4
    stw r0, 0x3c(r1)
    cmpw r0, r3
    bge L0eb50
    stw r3, 0x3c(r1)
    L0eb50:
    lis r3, lbl_802CA518@ha
    subf r0, r5, r18
    addi r3, r3, lbl_802CA518@l
    stw r3, 0x58(r1)
    lbz r3, 0x9(r3)
    extsb r3, r3
    cmpw r0, r3
    bge L0eb74
    mr r0, r3
    L0eb74:
    add r3, r14, r5
    lis r4, lbl_802CA518@ha
    stw r3, 0x38(r1)
    addi r3, r4, lbl_802CA518@l
    addi r19, r3, 0xa
    lbz r3, 0xa(r3)
    extsb r3, r3
    subi r4, r3, 0x1
    lwz r3, 0x38(r1)
    cmpw r3, r4
    ble L0eba4
    stw r4, 0x38(r1)
    L0eba4:
    lis r4, lbl_802CA518@ha
    add r3, r18, r5
    addi r28, r4, lbl_802CA518@l
    stw r3, 0x34(r1)
    lbz r3, 0xb(r28)
    extsb r3, r3
    subi r4, r3, 0x1
    lwz r3, 0x34(r1)
    cmpw r3, r4
    ble L0ebd0
    stw r4, 0x34(r1)
    L0ebd0:
    lis r3, lbl_802CA518@ha
    stw r0, 0x30(r1)
    addi r0, r3, lbl_802CA518@l
    stw r0, 0x5c(r1)
    b L0eebc
    L0ebe4:
    lwz r0, 0x30(r1)
    lwz r14, 0x3c(r1)
    extsb r0, r0
    slwi r3, r0, 6
    lwz r0, 0x5c(r1)
    add r0, r0, r3
    stw r0, 0x4c(r1)
    b L0eea4
    L0ec04:
    extsb r3, r14
    addi r0, r3, 0xd
    lwz r3, 0x4c(r1)
    lbzx r3, r3, r0
    cmplwi r3, 0x0
    beq L0eea0
    beq L0ec38
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r23, r0, r4
    b L0ec3c
    L0ec38:
    li r23, 0x0
    L0ec3c:
    cmplw r23, r15
    beq L0eea0
    lwz r3, 0x50(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L0ec78
    lwz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L0ec78
    mr r12, r0
    mr r3, r23
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L0eea0
    L0ec78:
    lwz r0, 0x254(r23)
    clrlwi. r0, r0, 31
    beq L0eea0
    lwz r3, 0x54(r1)
    lis r4, lbl_802CA518@ha
    addi r29, r4, lbl_802CA518@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0ecac
    mr r4, r15
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b L0ecb0
    L0ecac:
    li r0, 0x0
    L0ecb0:
    lwz r3, 0x54(r1)
    clrlwi r6, r0, 24
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L0eccc
    lbz r0, 0x1d(r3)
    b L0ecd0
    L0eccc:
    li r0, 0x0
    L0ecd0:
    lbz r3, 0x19e(r23)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r23)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    lwz r3, 0x58(r1)
    lis r24, 0x8000
    lbz r25, 0x9(r3)
    lis r3, lbl_802CA518@ha
    addi r31, r3, lbl_802CA518@l
    extsb r25, r25
    b L0ee04
    L0ed08:
    extsb r0, r25
    lbz r26, 0x8(r27)
    slwi r22, r0, 6
    extsb r26, r26
    add r21, r31, r22
    add r20, r29, r22
    b L0edec
    L0ed24:
    extsb r30, r26
    add r0, r30, r22
    slwi r18, r0, 1
    add r3, r31, r18
    lha r0, 0x610e(r3)
    extsh. r0, r0
    blt L0ede8
    addis r3, r30, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r21, r3
    extsb. r0, r0
    bne L0ede8
    mr r3, r30
    extsb r4, r25
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0ede8
    addis r3, r18, 0x1
    subi r3, r3, 0x3e72
    lhzx r0, r29, r3
    cmplwi r0, 0x0
    beq L0ede8
    addi r0, r30, 0xd
    lbzx r3, r20, r0
    cmplwi r3, 0x0
    beq L0ed98
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L0ede8
    L0ed98:
    mr r3, r15
    mr r4, r26
    mr r5, r25
    bl fn_800F7994
    mr r18, r3
    mr r3, r15
    mr r4, r26
    mr r5, r25
    bl fn_800F7838
    add r18, r18, r3
    extsb r3, r26
    extsb r4, r25
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf r18, r0, r18
    cmpw r24, r18
    bge L0ede8
    mr r24, r18
    extsh r17, r26
    extsh r16, r25
    L0ede8:
    addi r26, r26, 0x1
    L0edec:
    lbz r0, 0x0(r19)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble L0ed24
    addi r25, r25, 0x1
    L0ee04:
    lbz r0, 0xb(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r25, r0
    ble L0ed08
    addis r0, r24, 0x8000
    cmplwi r0, 0x0
    beq L0eea0
    mr r3, r23
    bl fn_8003B2D0
    lbz r5, 0x1a8(r23)
    lis r4, 0x4330
    extsb r0, r3
    stw r4, 0x18(r1)
    extsb r3, r5
    lfd f2, lbl_8036A178(r0)
    xoris r5, r3, 0x8000
    stw r4, 0x20(r1)
    xoris r3, r0, 0x8000
    lfs f3, lbl_8036A170(r0)
    stw r5, 0x1c(r1)
    lbz r0, 0x48(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f1, f0, f2
    lfd f0, 0x20(r1)
    fmuls f1, f3, f1
    fsubs f0, f0, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r4, 0x2c(r1)
    clrlwi r3, r4, 24
    cmplw r3, r0
    bgt L0eea0
    stb r4, 0x48(r1)
    sth r17, 0x46(r1)
    sth r16, 0x44(r1)
    stw r23, 0x40(r1)
    L0eea0:
    addi r14, r14, 0x1
    L0eea4:
    lwz r0, 0x38(r1)
    cmpw r14, r0
    ble L0ec04
    lwz r3, 0x30(r1)
    addi r3, r3, 0x1
    stw r3, 0x30(r1)
    L0eebc:
    lwz r3, 0x30(r1)
    lwz r0, 0x34(r1)
    cmpw r3, r0
    ble L0ebe4
    lwz r0, 0x40(r1)
    cmplwi r0, 0x0
    beq L0ef10
    li r0, 0x0
    lwz r6, 0x40(r1)
    stw r0, 0x8(r1)
    li r3, 0x10
    lha r0, 0x46(r1)
    li r10, 0x0
    lbz r7, 0x19e(r6)
    extsb r4, r0
    lha r0, 0x44(r1)
    lbz r8, 0x19f(r6)
    extsb r5, r0
    lwz r0, 0x10(r1)
    extsb r9, r0
    bl fn_800FB96C
    L0ef10:
    lmw r14, 0x68(r1)
    lwz r0, 0x40(r1)
    neg r3, r0
    or r0, r3, r0
    srwi r3, r0, 31
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}
