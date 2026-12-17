/* game/monster_800C9400.s whole-unit asm-to-C conversion (FIED-22 wave-65 lane Q243).
   2 fns fn_800C9400 (248B) + fn_800C94F8 (512B), 190 insns, .text 0x800C9400-0x800C96F8
   (760B; residual middle fragment of the w27c carve, rows 1528/1530), one nofralloc
   register-asm TU transcribed verbatim in DOL order (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). Dance-free census (0 fsubs, 0 lfd, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs): every instruction is a register op, transcribed
   verbatim. The 2 sda21 sites (lbz lbl_80366E40/E41, homeless .sdata data:byte words
   no split range owns) dissolve to named-external char scalars in plain (r0) form,
   typed by load width (btlanm_80040844.c precedent `lbz r0, lbl_8036728E(r0)`;
   fn_800CA728.c externs the sibling lbl_80366E42 the same way and links), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 4
   crclr cr1eq sites spell crxor 6,6,6. The 17 local .L_ labels spell L+last-5-hex
   lowercased. The __files/lbl_80270350 lis@ha/addi@l pairs transcribe verbatim over
   extern char[] (fn_800C9874.c precedent, same fprintf(__files+0xa0,
   lbl_80270350+off) call family). No scheduler fillers (48 00 00 04 absent;
   row-2334/2338 peephole wall not hit, -opt level=0 not needed). splits.txt +
   configure.py rename .s->.c, ranges untouched.
*/

extern char __files[];
extern char lbl_80270350[];
extern char lbl_80366E40;
extern char lbl_80366E41;
extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_8022CF78(...);
extern void memcmp(...);
extern void memcpy(...);
extern void memmove(...);
extern void memset(...);

asm void fn_800C9400(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lwz r0, 0x0(r3)
    stw r31, 0x2c(r1)
    mr r31, r6
    stw r30, 0x28(r1)
    mr r30, r4
    cmplw r30, r0
    stw r29, 0x24(r1)
    mr r29, r3
    stw r5, 0x8(r1)
    stw r7, 0xc(r1)
    ble Lc945c
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x1d
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    Lc945c:
    lwz r4, 0x0(r29)
    addi r3, r1, 0x10
    lwz r0, 0x8(r1)
    subf r4, r30, r4
    cmplw r0, r4
    stw r4, 0x10(r1)
    bge Lc947c
    addi r3, r1, 0x8
    Lc947c:
    lwz r4, 0x0(r3)
    addi r3, r1, 0x14
    lwz r0, 0xc(r1)
    stw r4, 0x14(r1)
    cmplw r0, r4
    bge Lc9498
    addi r3, r1, 0xc
    Lc9498:
    lwz r0, 0x8(r29)
    mr r4, r31
    lwz r5, 0x0(r3)
    add r3, r0, r30
    bl memcmp
    cmpwi r3, 0x0
    bne Lc94dc
    lwz r4, 0x14(r1)
    lwz r0, 0xc(r1)
    cmplw r4, r0
    bge Lc94cc
    li r3, -0x1
    b Lc94dc
    Lc94cc:
    subf r3, r4, r0
    subf r0, r0, r4
    or r0, r3, r0
    srwi r3, r0, 31
    Lc94dc:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800C94F8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r26, r4
    mr r25, r3
    mr r27, r6
    mr r28, r7
    stw r5, 0x8(r1)
    lwz r0, 0x0(r3)
    cmplw r26, r0
    ble Lc954c
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x38
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    Lc954c:
    lwz r4, 0x0(r25)
    addi r3, r1, 0x8
    lwz r0, 0x8(r1)
    subf r4, r26, r4
    cmplw r4, r0
    stw r4, 0xc(r1)
    bge Lc956c
    addi r3, r1, 0xc
    Lc956c:
    li r0, -0x2
    lwz r30, 0x0(r3)
    cmplw r27, r0
    bgt Lc9590
    lwz r3, 0x0(r25)
    subfic r0, r27, -0x2
    subf r3, r30, r3
    cmplw r3, r0
    ble Lc95b4
    Lc9590:
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x60
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    Lc95b4:
    lwz r5, 0x0(r25)
    lwz r0, 0x4(r25)
    subf r3, r30, r5
    add r29, r27, r3
    cmplw r29, r0
    ble Lc9690
    clrlwi r3, r29, 30
    addi r0, r29, 0x3
    subf r31, r3, r0
    addi r3, r31, 0x1
    bl fn_800C42D8
    mr. r24, r3
    bne Lc960c
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x7c
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    Lc960c:
    lwz r4, 0x8(r25)
    cmplwi r4, 0x0
    beq Lc9624
    mr r3, r24
    mr r5, r26
    bl memcpy
    Lc9624:
    cmplwi r27, 0x0
    beq Lc963c
    clrlwi r4, r28, 24
    mr r5, r27
    add r3, r24, r26
    bl memset
    Lc963c:
    lwz r6, 0x8(r25)
    cmplwi r6, 0x0
    beq Lc9668
    add r4, r26, r30
    lwz r0, 0x0(r25)
    mr r5, r4
    add r3, r26, r27
    add r3, r24, r3
    add r4, r6, r4
    subf r5, r5, r0
    bl memcpy
    Lc9668:
    lbz r0, lbl_80366E40(r0)
    stbx r0, r24, r29
    lwz r3, 0x8(r25)
    cmplwi r3, 0x0
    beq Lc9680
    bl fn_800C428C
    Lc9680:
    stw r24, 0x8(r25)
    stw r31, 0x4(r25)
    stw r29, 0x0(r25)
    b Lc96e0
    Lc9690:
    lwz r0, 0x8(r25)
    cmplwi r0, 0x0
    beq Lc96e0
    add r4, r0, r26
    add r0, r26, r30
    add r3, r4, r27
    add r4, r4, r30
    subf r5, r0, r5
    bl memmove
    cmplwi r27, 0x0
    beq Lc96d0
    lwz r0, 0x8(r25)
    clrlwi r4, r28, 24
    mr r5, r27
    add r3, r0, r26
    bl memset
    Lc96d0:
    lbz r0, lbl_80366E41(r0)
    lwz r3, 0x8(r25)
    stbx r0, r3, r29
    stw r29, 0x0(r25)
    Lc96e0:
    mr r3, r25
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

