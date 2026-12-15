/* game/monster_800AB75C.s whole-unit conversion (FIED-22 wave-26 lane Q90,
   COORDINATION row FIED-22-Q90).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 8 fns / 1,383 instructions /
   116 local labels (all defined in-unit), .text 0x800AB75C-0x800ACCF8
   (5,532B): fn_800AB75C 0x800AB75C-0x800ABA3C (736B), fn_800ABA3C
   0x800ABA3C-0x800ABE74 (1,080B), fn_800ABE74 0x800ABE74-0x800AC0C0
   (588B), fn_800AC0C0 0x800AC0C0-0x800AC400 (832B), fn_800AC400
   0x800AC400-0x800AC5DC (476B), fn_800AC5DC 0x800AC5DC-0x800AC810
   (564B), fn_800AC810 0x800AC810-0x800ACBD8 (968B), fn_800ACBD8
   0x800ACBD8-0x800ACCF8 (288B).
   The unit is dance-bearing (register-op-only class): four stack-pack
   sites (fn_800ABE74 at 0x800AC040-0x800AC088, fn_800AC0C0 at
   0x800AC394-0x800AC3D4, fn_800AC5DC at 0x800AC768-0x800AC7D4,
   fn_800AC810 at 0x800ACB54-0x800ACBBC) each with 1 lis 0x4330 + 2 xoris
   0x8000 + stw stack pack + 2 stack lfd reads + 1 lfd bias read
   lbl_80369C28@sda21 + 2 fsubs; 8 xoris 0x8000, 4 lis 0x4330, 8 fsubs,
   0 fctiwz total. Standing order 22 dissolves per the Q4/Q8/Q48-Q89
   precedent chain (monster_8011660C row 2398 newest): dance sites
   transcribe verbatim as register ops (lis 0x4330 numeric), no .s band
   carve. The bias read lbl_80369C28 spells a named-external double scalar
   from the tree-owned sdata2 word lbl_80369C28 (u8[8] in
   data_80369C28.c), strtold.c row 2287 recipe, so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 10 sda21 sites spell named-external width-typed scalars typed from
   symbols.txt: 4 lfd doubles lbl_80369C28 (sdata2 8B data:double,
   tree-owned data_80369C28.c); 4 lwz ints lbl_80367240 (sbss 8B
   data:4byte, scalar extern with no definition here per row 2176); 2 lwz
   ints lbl_80368DC4 (sdata2 4B data:4byte, tree-owned data_80368DB8.c).
   The 56 lis@ha / 56 addi@l pairs over lbl_80312ACC x70, lbl_80330D68 x26
   and lbl_8026E858 x16 keep their @ha/@l relocs verbatim on unsigned
   char[] externs (rows 2185/2198); lbl_8026E858 is defined in
   data_80267B60_rodata.s, lbl_80312ACC/lbl_80330D68 are tree-owned .bss
   words per symbols.txt (data:2byte / data:4byte).
   The 83 bl sites over 17 distinct targets (3 in-unit: fn_800ABA3C x1,
   fn_800AC0C0 x1, fn_800AC810 x1; 14 out-of-unit fn_ targets) go extern
   void decls; no libc targets, no lwzu, no bctrl/bctr indirect sites, no
   jumptables. The 3 mtctr sites drive counted bdnz loops and transcribe
   free (row 2236 precedent); the stmw/lmw r21 save-restore pair in
   fn_800ABA3C, the lone bnelr in fn_800AC400, the 2 lhax sites and the
   22 subi pseudo-ops transcribe verbatim. No 48 00 00 04 scheduler
   fillers (rows 2334/2338 wall not hit, extra_cflags not needed).
   All 116 .L_ labels are defined in-unit and spell L+last-5-hex
   (collision-free); label census scanned all symbol forms (only
   fn_/lbl_/.L_ present, no __files-form externs; Q5 lesson).
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000E0E4(...);
extern void fn_8001C4FC(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern void fn_8001CB64(...);
extern void fn_8001D580(...);
extern void fn_800ABA3C(...);
extern void fn_800AC0C0(...);
extern void fn_800AC810(...);
extern void fn_801475FC(...);
extern void fn_80166AE8(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_801673D0(...);
extern void fn_8016746C(...);

extern unsigned char lbl_8026E858[];
extern unsigned char lbl_80312ACC[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367240;
extern int lbl_80368DC4;
extern double lbl_80369C28;

asm void fn_800AB75C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x24(r1)
    li r0, 0x1
    stw r31, 0x1c(r1)
    mr r31, r3
    stb r0, 0x43(r3)
    lis r3, lbl_80312ACC@ha
    addi r5, r3, lbl_80312ACC@l
    lbz r4, 0x3c(r31)
    addi r3, r1, 0x8
    lbz r0, 0x3d(r31)
    extsb r4, r4
    slwi r4, r4, 7
    extsb r0, r0
    add r4, r5, r4
    slwi r0, r0, 4
    add r4, r4, r0
    lbz r0, 0x9(r4)
    rlwimi r0, r6, 7, 24, 24
    stb r0, 0x9(r4)
    lbz r4, 0x3e(r31)
    lbz r0, 0x3f(r31)
    extsb r4, r4
    slwi r4, r4, 7
    extsb r0, r0
    add r4, r5, r4
    slwi r0, r0, 4
    add r4, r4, r0
    lbz r0, 0x9(r4)
    rlwimi r0, r6, 7, 24, 24
    stb r0, 0x9(r4)
    bl fn_8001C76C
    lbz r5, 0x3c(r31)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3d(r31)
    addi r4, r3, lbl_80312ACC@l
    extsb r5, r5
    addi r3, r1, 0x8
    slwi r5, r5, 7
    extsb r0, r0
    add r4, r4, r5
    slwi r0, r0, 4
    add r4, r4, r0
    addi r4, r4, 0x4
    bl fn_8001C4FC
    lbz r0, 0x3c(r31)
    lis r4, lbl_80312ACC@ha
    lbz r3, 0x3e(r31)
    addi r6, r4, lbl_80312ACC@l
    lbz r4, 0x3d(r31)
    extsb r5, r0
    lbz r0, 0x3f(r31)
    extsb r3, r3
    slwi r5, r5, 7
    extsb r4, r4
    slwi r3, r3, 7
    extsb r0, r0
    add r5, r6, r5
    slwi r4, r4, 4
    add r5, r5, r4
    add r3, r6, r3
    slwi r0, r0, 4
    add r4, r3, r0
    addi r3, r5, 0x4
    addi r4, r4, 0x4
    bl fn_8001C4FC
    lbz r4, 0x3e(r31)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3f(r31)
    addi r3, r3, lbl_80312ACC@l
    extsb r5, r4
    addi r4, r1, 0x8
    slwi r5, r5, 7
    extsb r0, r0
    add r3, r3, r5
    slwi r0, r0, 4
    add r3, r3, r0
    addi r3, r3, 0x4
    bl fn_8001C4FC
    mr r3, r31
    bl fn_800ABA3C
    lis r3, lbl_80312ACC@ha
    li r6, 0x0
    addi r8, r3, lbl_80312ACC@l
    mr r4, r6
    LAb8b8:
    li r0, 0x2
    mr r7, r8
    li r5, 0x0
    mtctr r0
    LAb8c8:
    cmpwi r5, 0x4
    bge LAb8e4
    lbz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq LAb8e4
    stb r4, 0xc(r7)
    b LAb8f8
    LAb8e4:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb8f8:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb91c
    lbz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq LAb91c
    stb r4, 0xc(r7)
    b LAb930
    LAb91c:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb930:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb954
    lbz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq LAb954
    stb r4, 0xc(r7)
    b LAb968
    LAb954:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb968:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb98c
    lbz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq LAb98c
    stb r4, 0xc(r7)
    b LAb9a0
    LAb98c:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb9a0:
    addi r7, r7, 0x10
    addi r5, r5, 0x1
    bdnz LAb8c8
    addi r6, r6, 0x1
    addi r8, r8, 0x80
    cmpwi r6, 0x2
    blt LAb8b8
    lbz r5, 0x3e(r31)
    lis r3, lbl_80312ACC@ha
    lbz r4, 0x3f(r31)
    addi r0, r3, lbl_80312ACC@l
    extsb r3, r5
    extsb r4, r4
    slwi r3, r3, 7
    add r3, r0, r3
    slwi r0, r4, 4
    add r3, r3, r0
    LAb9e4:
    cmpwi r4, 0x0
    blt LAba04
    lbz r0, 0xc(r3)
    cmplwi r0, 0x0
    bne LAba04
    subi r3, r3, 0x10
    subi r4, r4, 0x1
    b LAb9e4
    LAba04:
    lbz r0, 0x40(r31)
    extsb r0, r0
    subf. r0, r0, r4
    blt LAba1c
    stb r5, 0x3c(r31)
    stb r4, 0x3d(r31)
    LAba1c:
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800ABA3C(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    addi r3, r1, 0x68
    stmw r21, 0x94(r1)
    bl fn_8001C76C
    addi r24, r1, 0x70
    mr r3, r24
    bl fn_8001C76C
    addi r25, r1, 0x78
    mr r3, r25
    bl fn_8001C76C
    addi r26, r1, 0x80
    mr r3, r26
    bl fn_8001C76C
    addi r27, r1, 0x68
    li r29, 0x0
    mr r30, r27
    LAba84:
    mr r3, r30
    bl fn_8001D580
    addi r29, r29, 0x1
    addi r30, r30, 0x8
    cmpwi r29, 0x4
    blt LAba84
    lis r3, lbl_80312ACC@ha
    li r22, 0x0
    addi r31, r3, lbl_80312ACC@l
    mr r29, r22
    mr r30, r22
    mr r28, r31
    LAbab4:
    lwz r0, 0x4(r28)
    cmplwi r0, 0x0
    beq LAbad8
    addi r3, r1, 0x68
    addi r4, r28, 0x4
    add r3, r3, r30
    addi r29, r29, 0x1
    addi r30, r30, 0x8
    bl fn_8001C4FC
    LAbad8:
    addi r3, r28, 0x4
    bl fn_8001D580
    addi r22, r22, 0x1
    addi r28, r28, 0x10
    cmpwi r22, 0x4
    blt LAbab4
    mr r28, r31
    li r22, 0x0
    b LAbb14
    LAbafc:
    mr r4, r27
    addi r3, r28, 0x4
    bl fn_8001C4FC
    addi r27, r27, 0x8
    addi r28, r28, 0x10
    addi r22, r22, 0x1
    LAbb14:
    cmpw r22, r29
    blt LAbafc
    mr r3, r26
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r25
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r24
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x48
    bl fn_8001C76C
    addi r22, r1, 0x50
    mr r3, r22
    bl fn_8001C76C
    addi r23, r1, 0x58
    mr r3, r23
    bl fn_8001C76C
    addi r26, r1, 0x60
    mr r3, r26
    bl fn_8001C76C
    addi r24, r1, 0x48
    li r29, 0x0
    mr r28, r24
    LAbb84:
    mr r3, r28
    bl fn_8001D580
    addi r29, r29, 0x1
    addi r28, r28, 0x8
    cmpwi r29, 0x4
    blt LAbb84
    lis r3, lbl_80312ACC@ha
    li r21, 0x0
    addi r3, r3, lbl_80312ACC@l
    mr r28, r31
    addi r25, r3, 0x40
    mr r29, r21
    mr r27, r25
    li r30, 0x0
    LAbbbc:
    lwz r0, 0x44(r28)
    cmplwi r0, 0x0
    beq LAbbe0
    addi r3, r1, 0x48
    addi r4, r27, 0x4
    add r3, r3, r30
    addi r29, r29, 0x1
    addi r30, r30, 0x8
    bl fn_8001C4FC
    LAbbe0:
    addi r3, r27, 0x4
    bl fn_8001D580
    addi r21, r21, 0x1
    addi r27, r27, 0x10
    cmpwi r21, 0x4
    addi r28, r28, 0x10
    blt LAbbbc
    li r27, 0x0
    b LAbc1c
    LAbc04:
    mr r4, r24
    addi r3, r25, 0x4
    bl fn_8001C4FC
    addi r24, r24, 0x8
    addi r25, r25, 0x10
    addi r27, r27, 0x1
    LAbc1c:
    cmpw r27, r29
    blt LAbc04
    mr r3, r26
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r23
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r22
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x28
    bl fn_8001C76C
    addi r26, r1, 0x30
    mr r3, r26
    bl fn_8001C76C
    addi r25, r1, 0x38
    mr r3, r25
    bl fn_8001C76C
    addi r24, r1, 0x40
    mr r3, r24
    bl fn_8001C76C
    addi r22, r1, 0x28
    li r29, 0x0
    mr r27, r22
    LAbc8c:
    mr r3, r27
    bl fn_8001D580
    addi r29, r29, 0x1
    addi r27, r27, 0x8
    cmpwi r29, 0x4
    blt LAbc8c
    lis r3, lbl_80312ACC@ha
    li r21, 0x0
    addi r3, r3, lbl_80312ACC@l
    mr r27, r31
    addi r23, r3, 0x80
    mr r29, r21
    mr r28, r23
    li r30, 0x0
    LAbcc4:
    lwz r0, 0x84(r27)
    cmplwi r0, 0x0
    beq LAbce8
    addi r3, r1, 0x28
    addi r4, r28, 0x4
    add r3, r3, r30
    addi r29, r29, 0x1
    addi r30, r30, 0x8
    bl fn_8001C4FC
    LAbce8:
    addi r3, r28, 0x4
    bl fn_8001D580
    addi r21, r21, 0x1
    addi r28, r28, 0x10
    cmpwi r21, 0x4
    addi r27, r27, 0x10
    blt LAbcc4
    li r21, 0x0
    b LAbd24
    LAbd0c:
    mr r4, r22
    addi r3, r23, 0x4
    bl fn_8001C4FC
    addi r22, r22, 0x8
    addi r23, r23, 0x10
    addi r21, r21, 0x1
    LAbd24:
    cmpw r21, r29
    blt LAbd0c
    mr r3, r24
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r25
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r26
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x28
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x8
    bl fn_8001C76C
    addi r26, r1, 0x10
    mr r3, r26
    bl fn_8001C76C
    addi r25, r1, 0x18
    mr r3, r25
    bl fn_8001C76C
    addi r24, r1, 0x20
    mr r3, r24
    bl fn_8001C76C
    addi r22, r1, 0x8
    li r29, 0x0
    mr r27, r22
    LAbd94:
    mr r3, r27
    bl fn_8001D580
    addi r29, r29, 0x1
    addi r27, r27, 0x8
    cmpwi r29, 0x4
    blt LAbd94
    lis r3, lbl_80312ACC@ha
    li r21, 0x0
    addi r3, r3, lbl_80312ACC@l
    li r30, 0x0
    addi r23, r3, 0xc0
    mr r29, r21
    mr r27, r23
    LAbdc8:
    lwz r0, 0xc4(r31)
    cmplwi r0, 0x0
    beq LAbdec
    addi r3, r1, 0x8
    addi r4, r27, 0x4
    add r3, r3, r30
    addi r29, r29, 0x1
    addi r30, r30, 0x8
    bl fn_8001C4FC
    LAbdec:
    addi r3, r27, 0x4
    bl fn_8001D580
    addi r21, r21, 0x1
    addi r27, r27, 0x10
    cmpwi r21, 0x4
    addi r31, r31, 0x10
    blt LAbdc8
    li r21, 0x0
    b LAbe28
    LAbe10:
    mr r4, r22
    addi r3, r23, 0x4
    bl fn_8001C4FC
    addi r22, r22, 0x8
    addi r23, r23, 0x10
    addi r21, r21, 0x1
    LAbe28:
    cmpw r21, r29
    blt LAbe10
    mr r3, r24
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r25
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r26
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    lmw r21, 0x94(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_800ABE74(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    bl fn_800AC0C0
    lwz r4, lbl_80367240(r0)
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r31, r5, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LAbed4
    andi. r0, r31, 0xa00
    beq LAc0a4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LAc0a4
    LAbed4:
    rlwinm. r0, r31, 0, 23, 23
    beq LAbfc4
    lbz r4, 0x3c(r30)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3d(r30)
    addi r3, r3, lbl_80312ACC@l
    extsb r4, r4
    li r31, 0x0
    slwi r4, r4, 7
    extsb r0, r0
    add r3, r3, r4
    slwi r0, r0, 4
    add r3, r3, r0
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    beq LAbf48
    addi r3, r3, 0x4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq LAbf48
    li r31, 0x1
    LAbf48:
    clrlwi. r0, r31, 24
    beq LAbfa4
    lbz r4, 0x3d(r30)
    lis r3, lbl_8026E858@ha
    lbz r0, 0x3c(r30)
    addi r3, r3, lbl_8026E858@l
    extsb r4, r4
    extsb r0, r0
    addi r3, r3, 0xe7
    slwi r31, r4, 4
    slwi r29, r0, 7
    bl fn_8000E0E4
    lis r4, lbl_80312ACC@ha
    mr r5, r3
    addi r0, r4, lbl_80312ACC@l
    mr r6, r30
    add r7, r0, r29
    add r4, r7, r31
    lhax r3, r7, r31
    lha r4, 0x2(r4)
    addi r4, r4, 0x28
    bl fn_80166AE8
    b LAc0a4
    LAbfa4:
    mr r3, r30
    bl fn_8000C188
    lis r3, lbl_8026E858@ha
    li r4, 0x64
    addi r3, r3, lbl_8026E858@l
    addi r3, r3, 0xef
    bl fn_801475FC
    b LAc0a4
    LAbfc4:
    rlwinm. r0, r31, 0, 22, 22
    beq LAc000
    lbz r0, 0x3e(r30)
    mr r3, r30
    li r4, 0x0
    stb r0, 0x3c(r30)
    lbz r0, 0x3f(r30)
    stb r0, 0x3d(r30)
    bl fn_8000C070
    lis r3, lbl_8026E858@ha
    li r4, 0x64
    addi r3, r3, lbl_8026E858@l
    addi r3, r3, 0xff
    bl fn_801475FC
    b LAc0a4
    LAc000:
    rlwinm. r0, r31, 0, 20, 20
    beq LAc0a4
    lbz r4, 0x3c(r30)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3d(r30)
    addi r3, r3, lbl_80312ACC@l
    extsb r4, r4
    slwi r4, r4, 7
    extsb r0, r0
    add r3, r3, r4
    slwi r0, r0, 4
    add r7, r3, r0
    lwz r0, 0x4(r7)
    cmplwi r0, 0x0
    beq LAc0a4
    lha r4, 0x0(r7)
    lis r6, 0x4330
    lha r3, 0x2(r7)
    lis r5, lbl_80330D68@ha
    xoris r4, r4, 0x8000
    stw r6, 0x8(r1)
    addi r0, r3, 0x28
    addi r3, r5, lbl_80330D68@l
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369C28(r0)
    mr r4, r30
    lfd f0, 0x8(r1)
    addi r5, r7, 0x4
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    LAc0a4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800AC0C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x100
    li r7, 0x0
    stw r0, 0x24(r1)
    addi r4, r4, 0x1
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r5, lbl_80367240(r0)
    lwz r0, 0xc(r5)
    lwz r6, 0x4(r5)
    lwz r5, 0x8(r5)
    and. r3, r0, r4
    xor r3, r5, r6
    and r3, r6, r3
    beq LAc15c
    lbz r4, 0x3c(r31)
    cmpwi r4, 0x1
    bne LAc15c
    lbz r6, 0x3d(r31)
    lis r4, lbl_80312ACC@ha
    addi r4, r4, lbl_80312ACC@l
    extsb r6, r6
    slwi r5, r6, 4
    add r5, r4, r5
    LAc124:
    cmpwi r6, 0x0
    blt LAc144
    lbz r4, 0xc(r5)
    cmplwi r4, 0x0
    bne LAc144
    subi r5, r5, 0x10
    subi r6, r6, 0x1
    b LAc124
    LAc144:
    cmpwi r6, 0x0
    blt LAc3ec
    li r4, 0x0
    li r7, 0x1
    stb r4, 0x3c(r31)
    stb r6, 0x3d(r31)
    LAc15c:
    lis r4, 0x200
    addi r4, r4, 0x2
    and. r4, r0, r4
    beq LAc1c8
    lbz r4, 0x3c(r31)
    extsb. r4, r4
    bne LAc1c8
    lbz r6, 0x3d(r31)
    lis r4, lbl_80312ACC@ha
    addi r4, r4, lbl_80312ACC@l
    extsb r6, r6
    slwi r5, r6, 4
    add r5, r4, r5
    LAc190:
    cmpwi r6, 0x0
    blt LAc1b0
    lbz r4, 0x8c(r5)
    cmplwi r4, 0x0
    bne LAc1b0
    subi r5, r5, 0x10
    subi r6, r6, 0x1
    b LAc190
    LAc1b0:
    cmpwi r6, 0x0
    blt LAc3ec
    li r4, 0x1
    li r7, 0x0
    stb r4, 0x3c(r31)
    stb r6, 0x3d(r31)
    LAc1c8:
    lis r4, 0x800
    addi r4, r4, 0x8
    and. r4, r0, r4
    beq LAc294
    lbz r5, 0x3d(r31)
    lis r4, lbl_80312ACC@ha
    lbz r8, 0x3c(r31)
    addi r4, r4, lbl_80312ACC@l
    extsb r5, r5
    extsb r8, r8
    subi r6, r5, 0x1
    slwi r5, r8, 7
    add r5, r4, r5
    slwi r4, r6, 4
    add r5, r5, r4
    LAc204:
    cmpwi r6, 0x0
    blt LAc224
    lbz r4, 0xc(r5)
    cmplwi r4, 0x0
    bne LAc224
    subi r5, r5, 0x10
    subi r6, r6, 0x1
    b LAc204
    LAc224:
    lbz r5, 0x40(r31)
    extsb r5, r5
    subf. r4, r5, r6
    blt LAc23c
    cmpwi r4, 0x3
    ble LAc28c
    LAc23c:
    lis r4, 0x800
    addi r4, r4, 0x8
    and. r4, r3, r4
    beq LAc3ec
    lis r4, lbl_80312ACC@ha
    addi r7, r5, 0x3
    slwi r6, r8, 7
    addi r5, r4, lbl_80312ACC@l
    slwi r4, r7, 4
    add r5, r5, r6
    add r5, r5, r4
    LAc268:
    cmpwi r7, 0x0
    blt LAc288
    lbz r4, 0xc(r5)
    cmplwi r4, 0x0
    bne LAc288
    subi r5, r5, 0x10
    subi r7, r7, 0x1
    b LAc268
    LAc288:
    mr r6, r7
    LAc28c:
    stb r6, 0x3d(r31)
    li r7, 0x1
    LAc294:
    lis r4, 0x400
    addi r4, r4, 0x4
    and. r0, r0, r4
    beq LAc32c
    lbz r5, 0x3d(r31)
    lis r4, lbl_80312ACC@ha
    lbz r6, 0x3c(r31)
    addi r0, r4, lbl_80312ACC@l
    extsb r4, r5
    extsb r6, r6
    addi r7, r4, 0x1
    slwi r4, r6, 7
    add r4, r0, r4
    slwi r0, r7, 4
    add r4, r4, r0
    LAc2d0:
    cmpwi r7, 0x8
    blt LAc2e0
    li r7, -0x1
    b LAc2f8
    LAc2e0:
    lbz r0, 0xc(r4)
    cmplwi r0, 0x0
    bne LAc2f8
    addi r4, r4, 0x10
    addi r7, r7, 0x1
    b LAc2d0
    LAc2f8:
    lbz r5, 0x40(r31)
    extsb r5, r5
    subf. r0, r5, r7
    blt LAc310
    cmpwi r0, 0x3
    ble LAc324
    LAc310:
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r3, r0
    beq LAc3ec
    mr r7, r5
    LAc324:
    stb r7, 0x3d(r31)
    li r7, 0x1
    LAc32c:
    clrlwi. r0, r7, 24
    beq LAc3ec
    lis r3, lbl_8026E858@ha
    li r4, 0x64
    addi r3, r3, lbl_8026E858@l
    addi r3, r3, 0x10f
    bl fn_801475FC
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LAc3ec
    lbz r4, 0x3c(r31)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3d(r31)
    addi r3, r3, lbl_80312ACC@l
    extsb r4, r4
    slwi r4, r4, 7
    extsb r0, r0
    add r3, r3, r4
    slwi r0, r0, 4
    add r7, r3, r0
    lwz r0, 0x4(r7)
    cmplwi r0, 0x0
    beq LAc3e0
    lha r4, 0x0(r7)
    lis r5, 0x4330
    lha r3, 0x2(r7)
    lis r6, lbl_80330D68@ha
    xoris r4, r4, 0x8000
    stw r5, 0x8(r1)
    addi r0, r3, 0x28
    lfd f2, lbl_80369C28(r0)
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330D68@l
    addi r4, r7, 0x4
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80166DD0
    b LAc3ec
    LAc3e0:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    LAc3ec:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AC400(...) {
    nofralloc
    li r5, 0x0
    lis r4, lbl_80312ACC@ha
    stb r5, 0x42(r3)
    li r0, 0x1
    addi r9, r4, lbl_80312ACC@l
    mr r7, r5
    stb r0, 0x41(r3)
    LAc41c:
    li r0, 0x2
    mr r8, r9
    li r6, 0x0
    mtctr r0
    LAc42c:
    cmpwi r6, 0x4
    bge LAc448
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LAc448
    stb r5, 0xc(r8)
    b LAc45c
    LAc448:
    lwz r4, 0x4(r8)
    neg r0, r4
    or r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0xc(r8)
    LAc45c:
    addi r6, r6, 0x1
    addi r8, r8, 0x10
    cmpwi r6, 0x4
    bge LAc480
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LAc480
    stb r5, 0xc(r8)
    b LAc494
    LAc480:
    lwz r4, 0x4(r8)
    neg r0, r4
    or r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0xc(r8)
    LAc494:
    addi r6, r6, 0x1
    addi r8, r8, 0x10
    cmpwi r6, 0x4
    bge LAc4b8
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LAc4b8
    stb r5, 0xc(r8)
    b LAc4cc
    LAc4b8:
    lwz r4, 0x4(r8)
    neg r0, r4
    or r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0xc(r8)
    LAc4cc:
    addi r6, r6, 0x1
    addi r8, r8, 0x10
    cmpwi r6, 0x4
    bge LAc4f0
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LAc4f0
    stb r5, 0xc(r8)
    b LAc504
    LAc4f0:
    lwz r4, 0x4(r8)
    neg r0, r4
    or r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0xc(r8)
    LAc504:
    addi r8, r8, 0x10
    addi r6, r6, 0x1
    bdnz LAc42c
    addi r7, r7, 0x1
    addi r9, r9, 0x80
    cmpwi r7, 0x2
    blt LAc41c
    lbz r0, 0x3c(r3)
    lis r4, lbl_80312ACC@ha
    addi r4, r4, lbl_80312ACC@l
    stb r0, 0x3e(r3)
    lbz r0, 0x3d(r3)
    stb r0, 0x3f(r3)
    lbz r0, 0x3c(r3)
    xori r0, r0, 0x1
    stb r0, 0x3c(r3)
    lbz r0, 0x3d(r3)
    rlwinm r0, r0, 0, 29, 29
    stb r0, 0x40(r3)
    lbz r0, 0x3c(r3)
    lbz r7, 0x40(r3)
    extsb r0, r0
    slwi r8, r0, 7
    extsb r7, r7
    add r5, r4, r8
    slwi r0, r7, 4
    add r4, r5, r0
    lbz r0, 0x3c(r4)
    cmplwi r0, 0x0
    bnelr
    addi r4, r7, 0x3
    slwi r0, r4, 4
    add r5, r5, r0
    LAc588:
    cmpwi r4, 0x0
    blt LAc5a8
    lbz r0, 0xc(r5)
    cmplwi r0, 0x0
    bne LAc5a8
    subi r5, r5, 0x10
    subi r4, r4, 0x1
    b LAc588
    LAc5a8:
    addi r6, r4, 0x1
    subf. r0, r7, r6
    bge LAc5b8
    mr r6, r7
    LAc5b8:
    lis r4, lbl_80312ACC@ha
    slwi r0, r6, 4
    addi r4, r4, lbl_80312ACC@l
    li r5, 0x1
    add r4, r4, r8
    add r4, r4, r0
    stb r5, 0xc(r4)
    stb r6, 0x3d(r3)
    blr
}

asm void fn_800AC5DC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    bl fn_800AC810
    lwz r4, lbl_80367240(r0)
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r31, r5, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LAc63c
    andi. r0, r31, 0xa00
    beq LAc7f4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LAc7f4
    LAc63c:
    rlwinm. r0, r31, 0, 23, 23
    beq LAc730
    lbz r4, 0x3c(r30)
    lis r3, lbl_80312ACC@ha
    lbz r0, 0x3d(r30)
    addi r3, r3, lbl_80312ACC@l
    extsb r4, r4
    li r31, 0x0
    slwi r4, r4, 7
    extsb r0, r0
    add r3, r3, r4
    slwi r0, r0, 4
    add r3, r3, r0
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    beq LAc6b0
    addi r3, r3, 0x4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq LAc6b0
    li r31, 0x1
    LAc6b0:
    clrlwi. r0, r31, 24
    beq LAc70c
    lbz r4, 0x3d(r30)
    lis r3, lbl_8026E858@ha
    lbz r0, 0x3c(r30)
    addi r3, r3, lbl_8026E858@l
    extsb r4, r4
    extsb r0, r0
    addi r3, r3, 0xe7
    slwi r31, r4, 4
    slwi r29, r0, 7
    bl fn_8000E0E4
    lis r4, lbl_80312ACC@ha
    mr r5, r3
    addi r0, r4, lbl_80312ACC@l
    mr r6, r30
    add r7, r0, r29
    add r4, r7, r31
    lhax r3, r7, r31
    lha r4, 0x2(r4)
    addi r4, r4, 0x28
    bl fn_80166AE8
    b LAc7f4
    LAc70c:
    mr r3, r30
    li r4, 0x1
    bl fn_8000C070
    lis r3, lbl_8026E858@ha
    li r4, 0x64
    addi r3, r3, lbl_8026E858@l
    addi r3, r3, 0xef
    bl fn_801475FC
    b LAc7f4
    LAc730:
    rlwinm. r0, r31, 0, 22, 22
    beq LAc75c
    mr r3, r30
    li r4, 0x2
    bl fn_8000C070
    lis r3, lbl_8026E858@ha
    li r4, 0x64
    addi r3, r3, lbl_8026E858@l
    addi r3, r3, 0xff
    bl fn_801475FC
    b LAc7f4
    LAc75c:
    rlwinm. r0, r31, 0, 20, 20
    beq LAc7f4
    lbz r3, 0x3c(r30)
    lis r6, 0x4330
    lbz r0, 0x3d(r30)
    lis r4, lbl_80312ACC@ha
    extsb r5, r3
    lis r3, lbl_80330D68@ha
    extsb r0, r0
    addi r4, r4, lbl_80312ACC@l
    slwi r5, r5, 7
    stw r6, 0x8(r1)
    add r4, r4, r5
    slwi r0, r0, 4
    add r8, r4, r0
    stw r6, 0x10(r1)
    lha r5, 0x2(r8)
    addi r3, r3, lbl_80330D68@l
    lha r7, 0x0(r8)
    mr r4, r30
    addi r0, r5, 0x28
    lfd f2, lbl_80369C28(r0)
    xoris r5, r7, 0x8000
    stw r5, 0xc(r1)
    xoris r0, r0, 0x8000
    addi r5, r8, 0x4
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    LAc7f4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800AC810(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x100
    li r8, 0x0
    stw r0, 0x24(r1)
    addi r4, r4, 0x1
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r5, lbl_80367240(r0)
    lwz r0, 0xc(r5)
    lwz r6, 0x4(r5)
    lwz r5, 0x8(r5)
    and. r3, r0, r4
    xor r3, r5, r6
    and r3, r6, r3
    beq LAc8f8
    lbz r4, 0x3c(r31)
    cmpwi r4, 0x1
    bne LAc8f8
    lbz r7, 0x3d(r31)
    lis r4, lbl_80312ACC@ha
    addi r4, r4, lbl_80312ACC@l
    extsb r7, r7
    slwi r5, r7, 4
    mr r6, r7
    add r5, r4, r5
    LAc878:
    cmpwi r6, 0x0
    blt LAc898
    lbz r4, 0xc(r5)
    cmplwi r4, 0x0
    bne LAc898
    subi r5, r5, 0x10
    subi r6, r6, 0x1
    b LAc878
    LAc898:
    cmpwi r6, 0x0
    mr r5, r6
    bge LAc8e0
    lis r4, lbl_80312ACC@ha
    slwi r5, r7, 4
    addi r4, r4, lbl_80312ACC@l
    add r5, r4, r5
    LAc8b4:
    cmpwi r7, 0x8
    blt LAc8c4
    li r7, -0x1
    b LAc8dc
    LAc8c4:
    lbz r4, 0xc(r5)
    cmplwi r4, 0x0
    bne LAc8dc
    addi r5, r5, 0x10
    addi r7, r7, 0x1
    b LAc8b4
    LAc8dc:
    mr r5, r7
    LAc8e0:
    cmpwi r5, 0x0
    blt LAcbc4
    li r4, 0x0
    li r8, 0x1
    stb r4, 0x3c(r31)
    stb r5, 0x3d(r31)
    LAc8f8:
    lis r4, 0x200
    addi r4, r4, 0x2
    and. r4, r0, r4
    beq LAc9ac
    lbz r4, 0x3c(r31)
    extsb. r4, r4
    bne LAc9ac
    lbz r6, 0x3d(r31)
    lis r4, lbl_80312ACC@ha
    addi r4, r4, lbl_80312ACC@l
    extsb r6, r6
    slwi r5, r6, 4
    mr r7, r6
    add r5, r4, r5
    LAc930:
    cmpwi r7, 0x0
    blt LAc950
    lbz r4, 0x8c(r5)
    cmplwi r4, 0x0
    bne LAc950
    subi r5, r5, 0x10
    subi r7, r7, 0x1
    b LAc930
    LAc950:
    cmpwi r7, 0x0
    bge LAc994
    lis r4, lbl_80312ACC@ha
    slwi r5, r6, 4
    addi r4, r4, lbl_80312ACC@l
    add r5, r4, r5
    LAc968:
    cmpwi r6, 0x8
    blt LAc978
    li r6, -0x1
    b LAc990
    LAc978:
    lbz r4, 0x8c(r5)
    cmplwi r4, 0x0
    bne LAc990
    addi r5, r5, 0x10
    addi r6, r6, 0x1
    b LAc968
    LAc990:
    mr r7, r6
    LAc994:
    cmpwi r7, 0x0
    blt LAcbc4
    li r4, 0x1
    li r8, 0x1
    stb r4, 0x3c(r31)
    stb r7, 0x3d(r31)
    LAc9ac:
    lis r4, 0x800
    addi r4, r4, 0x8
    and. r4, r0, r4
    beq LAca60
    lbz r5, 0x3d(r31)
    lis r4, lbl_80312ACC@ha
    lbz r6, 0x3c(r31)
    addi r4, r4, lbl_80312ACC@l
    extsb r5, r5
    extsb r6, r6
    subi r7, r5, 0x1
    slwi r5, r6, 7
    add r5, r4, r5
    slwi r4, r7, 4
    add r5, r5, r4
    LAc9e8:
    cmpwi r7, 0x0
    blt LAca08
    lbz r4, 0xc(r5)
    cmplwi r4, 0x0
    bne LAca08
    subi r5, r5, 0x10
    subi r7, r7, 0x1
    b LAc9e8
    LAca08:
    cmpwi r7, 0x0
    bge LAca58
    lis r4, 0x800
    addi r4, r4, 0x8
    and. r4, r3, r4
    beq LAcbc4
    lis r4, lbl_80312ACC@ha
    slwi r5, r6, 7
    addi r4, r4, lbl_80312ACC@l
    li r7, 0x7
    add r4, r4, r5
    addi r5, r4, 0x70
    LAca38:
    cmpwi r7, 0x0
    blt LAca58
    lbz r4, 0xc(r5)
    cmplwi r4, 0x0
    bne LAca58
    subi r5, r5, 0x10
    subi r7, r7, 0x1
    b LAca38
    LAca58:
    stb r7, 0x3d(r31)
    li r8, 0x1
    LAca60:
    lis r4, 0x400
    addi r4, r4, 0x4
    and. r0, r0, r4
    beq LAcb20
    lbz r5, 0x3d(r31)
    lis r4, lbl_80312ACC@ha
    lbz r6, 0x3c(r31)
    addi r0, r4, lbl_80312ACC@l
    extsb r4, r5
    extsb r6, r6
    addi r5, r4, 0x1
    slwi r4, r6, 7
    add r4, r0, r4
    slwi r0, r5, 4
    add r4, r4, r0
    LAca9c:
    cmpwi r5, 0x8
    blt LAcaac
    li r5, -0x1
    b LAcac4
    LAcaac:
    lbz r0, 0xc(r4)
    cmplwi r0, 0x0
    bne LAcac4
    addi r4, r4, 0x10
    addi r5, r5, 0x1
    b LAca9c
    LAcac4:
    cmpwi r5, 0x0
    bge LAcb18
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r3, r0
    beq LAcbc4
    lis r3, lbl_80312ACC@ha
    slwi r4, r6, 7
    addi r0, r3, lbl_80312ACC@l
    li r5, 0x0
    add r3, r0, r4
    LAcaf0:
    cmpwi r5, 0x8
    blt LAcb00
    li r5, -0x1
    b LAcb18
    LAcb00:
    lbz r0, 0xc(r3)
    cmplwi r0, 0x0
    bne LAcb18
    addi r3, r3, 0x10
    addi r5, r5, 0x1
    b LAcaf0
    LAcb18:
    stb r5, 0x3d(r31)
    li r8, 0x1
    LAcb20:
    clrlwi. r0, r8, 24
    beq LAcbc4
    lis r3, lbl_8026E858@ha
    li r4, 0x64
    addi r3, r3, lbl_8026E858@l
    addi r3, r3, 0x10f
    bl fn_801475FC
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LAcbc4
    lbz r3, 0x3c(r31)
    lis r6, 0x4330
    lbz r0, 0x3d(r31)
    lis r4, lbl_80312ACC@ha
    extsb r5, r3
    lis r3, lbl_80330D68@ha
    extsb r0, r0
    addi r4, r4, lbl_80312ACC@l
    slwi r5, r5, 7
    stw r6, 0x8(r1)
    add r4, r4, r5
    slwi r0, r0, 4
    add r4, r4, r0
    stw r6, 0x10(r1)
    lha r5, 0x2(r4)
    addi r3, r3, lbl_80330D68@l
    lha r7, 0x0(r4)
    addi r4, r4, 0x4
    addi r0, r5, 0x28
    lfd f2, lbl_80369C28(r0)
    xoris r5, r7, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    LAcbc4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800ACBD8(...) {
    nofralloc
    li r5, 0x0
    lis r4, lbl_80312ACC@ha
    stb r5, 0x42(r3)
    addi r9, r4, lbl_80312ACC@l
    mr r7, r5
    stb r5, 0x41(r3)
    LAcbf0:
    li r0, 0x2
    mr r8, r9
    li r6, 0x0
    mtctr r0
    LAcc00:
    cmpwi r6, 0x4
    bge LAcc1c
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LAcc1c
    stb r5, 0xc(r8)
    b LAcc30
    LAcc1c:
    lwz r4, 0x4(r8)
    neg r0, r4
    or r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0xc(r8)
    LAcc30:
    addi r6, r6, 0x1
    addi r8, r8, 0x10
    cmpwi r6, 0x4
    bge LAcc54
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LAcc54
    stb r5, 0xc(r8)
    b LAcc68
    LAcc54:
    lwz r4, 0x4(r8)
    neg r0, r4
    or r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0xc(r8)
    LAcc68:
    addi r6, r6, 0x1
    addi r8, r8, 0x10
    cmpwi r6, 0x4
    bge LAcc8c
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LAcc8c
    stb r5, 0xc(r8)
    b LAcca0
    LAcc8c:
    lwz r4, 0x4(r8)
    neg r0, r4
    or r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0xc(r8)
    LAcca0:
    addi r6, r6, 0x1
    addi r8, r8, 0x10
    cmpwi r6, 0x4
    bge LAccc4
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq LAccc4
    stb r5, 0xc(r8)
    b LAccd8
    LAccc4:
    lwz r4, 0x4(r8)
    neg r0, r4
    or r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0xc(r8)
    LAccd8:
    addi r8, r8, 0x10
    addi r6, r6, 0x1
    bdnz LAcc00
    addi r7, r7, 0x1
    addi r9, r9, 0x80
    cmpwi r7, 0x2
    blt LAcbf0
    blr
}
