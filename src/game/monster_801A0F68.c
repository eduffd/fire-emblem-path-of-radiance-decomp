/* game/monster_801A0F68.s whole-unit asm-to-C conversion (FIED-22 wave-66 lane Q248).
   1 fn fn_801A1198, 185 insns, .text 0x801A1198-0x801A147C (740B; residual of
   the monster_801A0D64 carve, sibling fn_801A0F68 landed row 1988), one nofralloc
   register-asm TU transcribed verbatim in DOL order (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). Dance-free census (0 fsubs, 0 lfd,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs): every instruction is a register
   op, transcribed verbatim. Row 2124's class-c 36-case switch wall dissolves:
   the payload jumptable_80297088 is a .data object owned by game/data_80295ED4.s,
   so the lis@ha/addi@l pair transcribes over extern char jumptable_80297088[]
   and the mtctr r0/bctr dispatch is free (Q240 monster_801CFDD4_mid precedent).
   The 1 sda21 lwz read of tree-owned .sbss word lbl_80367110 spells a
   named-external int scalar in plain (r0) form (Q240/Q244 precedent, typed by
   load width); the 5 array pairs (lbl_802B14E4 x1, lbl_80296F90 x5,
   lbl_8027AD98 x1, lbl_80296FA8 x2, lbl_802CA518 x1) transcribe verbatim over
   extern unsigned char[] (data:byte vocabulary). The stmw r26, 0x8(r1) /
   lmw r26, 0x8(r1) prologue/epilogue pair transcribes per autoproc precedent.
   The 25 local .L_ labels spell L+last-5-hex. The 16 bl sites over 12
   out-of-unit targets read extern void decls (recipe precedent). No scheduler
   fillers (48 00 00 04 absent; row-2334/2338 peephole wall not hit,
   -opt level=0 not needed). The TU emits no .sdata2 of its own, shifts no
   pool, needs no home grant. splits.txt + configure.py rename .s->.c, ranges
   untouched.
*/

extern void fn_8000C0C0(...);
extern void fn_8000CAF0(...);
extern void fn_8002297C(...);
extern void fn_8003816C(...);
extern void fn_8004FE98(...);
extern void fn_80050C90(...);
extern void fn_800C0658(...);
extern void fn_800C4588(...);
extern void fn_800C45B8(...);
extern void fn_80127C48(...);
extern void fn_80184264(...);
extern void fn_80184750(...);
extern char jumptable_80297088[];
extern unsigned char lbl_8027AD98[];
extern unsigned char lbl_80296F90[];
extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern int lbl_80367110;

asm void fn_801A1198(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r4
    beq La11cc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b La11d0
    La11cc:
    li r31, 0x0
    La11d0:
    cmplwi r31, 0x0
    beq La11e4
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne La11ec
    La11e4:
    li r3, 0x0
    b La1468
    La11ec:
    lis r3, lbl_80296F90@ha
    li r30, 0x80
    addi r3, r3, lbl_80296F90@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq La120c
    lbz r0, 0x30(r3)
    b La1210
    La120c:
    li r0, 0x1
    La1210:
    clrlwi. r0, r0, 24
    beq La1220
    ori r0, r30, 0x40
    clrlwi r30, r0, 16
    La1220:
    lis r3, lbl_80296F90@ha
    addi r3, r3, lbl_80296F90@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq La123c
    lbz r0, 0x31(r3)
    b La1240
    La123c:
    li r0, 0x0
    La1240:
    clrlwi. r0, r0, 24
    beq La1250
    ori r0, r30, 0x200
    clrlwi r30, r0, 16
    La1250:
    lis r3, lbl_80296F90@ha
    addi r3, r3, lbl_80296F90@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq La126c
    lbz r0, 0x32(r3)
    b La1270
    La126c:
    li r0, 0x0
    La1270:
    cmpwi r0, 0x2
    beq La1288
    bge La129c
    cmpwi r0, 0x1
    bge La1294
    b La129c
    La1288:
    ori r0, r30, 0x20
    clrlwi r30, r0, 16
    b La129c
    La1294:
    ori r0, r30, 0x10
    clrlwi r30, r0, 16
    La129c:
    lis r3, lbl_80296F90@ha
    addi r3, r3, lbl_80296F90@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq La12b8
    lhz r0, 0x34(r3)
    b La12bc
    La12b8:
    li r0, 0x0
    La12bc:
    lbz r29, 0x19e(r31)
    lis r3, lbl_8027AD98@ha
    lbz r28, 0x19f(r31)
    or r0, r30, r0
    addi r3, r3, lbl_8027AD98@l
    extsb r29, r29
    clrlwi r30, r0, 16
    extsb r28, r28
    addi r4, r3, 0x5c5
    li r3, -0x80
    li r5, 0x0
    bl fn_800C45B8
    mr r27, r3
    mr r4, r27
    b La13a4
    La12f8:
    lbz r0, 0x0(r26)
    addi r26, r26, 0x1
    extsb r3, r0
    subi r0, r3, 0x32
    cmplwi r0, 0x23
    bgt La13a4
    lis r3, jumptable_80297088@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80297088@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x8
    subi r28, r28, 0x1
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    b La13a4
    li r0, 0x4
    addi r28, r28, 0x1
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    b La13a4
    li r0, 0x1
    subi r29, r29, 0x1
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    b La13a4
    li r0, 0x2
    addi r29, r29, 0x1
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    b La13a4
    ori r0, r30, 0x8
    clrlwi r30, r0, 16
    b La13a4
    ori r0, r30, 0x4
    clrlwi r30, r0, 16
    b La13a4
    ori r0, r30, 0x1
    clrlwi r30, r0, 16
    b La13a4
    ori r0, r30, 0x2
    clrlwi r30, r0, 16
    La13a4:
    lbz r0, 0x0(r26)
    extsb. r0, r0
    bne La12f8
    li r0, 0x10
    mr r3, r31
    stb r0, 0x0(r4)
    extsb r4, r29
    extsb r5, r28
    bl fn_8003816C
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq La1400
    mr r3, r31
    li r4, 0x0
    bl fn_8004FE98
    mr r3, r31
    clrlwi r4, r30, 28
    li r5, 0x0
    li r6, 0x0
    bl fn_80184750
    mr r3, r31
    bl fn_80050C90
    b La1450
    La1400:
    lis r3, lbl_80296FA8@ha
    addi r3, r3, lbl_80296FA8@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq La141c
    mr r6, r3
    b La1440
    La141c:
    bl fn_80127C48
    cmplwi r3, 0x0
    bne La142c
    bl fn_800C0658
    La142c:
    lis r5, lbl_80296FA8@ha
    mr r4, r3
    addi r3, r5, lbl_80296FA8@l
    bl fn_8000CAF0
    mr r6, r3
    La1440:
    mr r3, r31
    mr r4, r27
    mr r5, r30
    bl fn_80184264
    La1450:
    mr r3, r27
    bl fn_800C4588
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    li r3, 0x1
    La1468:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}