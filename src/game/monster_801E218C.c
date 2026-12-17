/* game/monster_801E218C.s whole-unit conversion (FIED-22 wave-57 lane Q213).
   7 fns, .text 0x801E218C-0x801E2594 (1,032B / 258 insns), sliced from game/
   monster_801E0114.s. Every fn is a nofralloc register-asm function (ptmf.c
   row-199 recipe; rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Dance
   census clean: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfs/
   lfd; the 16 subis + 1 subi + 9 clrlwi. sites are mwcc pseudo-ops that
   transcribe verbatim (gutil_8006CA8C.c precedent; subis imm field is the
   negated operand, probe-verified byte-exact). The lone sda21 read
   lwz r0, lbl_803682F0@sda21(r0) spells lbl_803682F0(r0) named-external int
   (sbss word per symbols.txt), and the lone lis@ha/addi@l pair
   (lbl_80331FB8, bss 0x48 object) keeps its relocs verbatim on an unsigned
   char[] array extern feeding the stb 0x47 store. The 3 mtctr sites drive
   counted bdnz loops (fn_801E21EC / fn_801E2324 unroll 3 entry checks per
   pass at CTR 2, fn_801E2458 unrolls 2 at CTR 3 - each walks 6 table
   entries at 0x4000 stride from 0x2000); zero bctrl/bctr, zero jumptables,
   zero 48 00 00 04 scheduler fillers (rows 2334/2338 not hit, default
   flags). The 2 bl sites (fn_800EB788 / fn_800E9B80) go extern void decls;
   all 36 labels are local branch targets spelled L+low-5-hex. The TU emits
   no .sdata/.sdata2/.data of its own, shifts no pool, needs no home grant.
*/

extern void fn_800E9B80(...);
extern void fn_800EB788(...);

extern unsigned char lbl_80331FB8[];
extern int lbl_803682F0;

asm void fn_801E218C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800EB788
    clrlwi. r0, r3, 24
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E21B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r7, r3
    stw r0, 0x14(r1)
    lwz r6, 0x54(r3)
    lwz r0, lbl_803682F0(r0)
    lwz r4, 0x4c(r6)
    mr r3, r6
    subf r5, r0, r6
    mr r6, r5
    bl fn_800E9B80
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E21EC(...) {
    nofralloc
    li r0, 0x2
    li r6, 0x0
    li r8, 0x2000
    mtctr r0
    Le21fc:
    lwz r0, 0x0(r3)
    add r7, r0, r8
    lwz r5, 0x40(r7)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq Le221c
    li r0, 0x0
    b Le2238
    Le221c:
    lwz r5, 0x44(r7)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq Le2234
    li r0, 0x0
    b Le2238
    Le2234:
    li r0, 0x1
    Le2238:
    clrlwi. r0, r0, 24
    beq Le2250
    lbz r0, 0x62(r7)
    cmpw r4, r0
    bne Le2250
    b Le2310
    Le2250:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r7, r0, r8
    lwz r5, 0x40(r7)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq Le2274
    li r0, 0x0
    b Le2290
    Le2274:
    lwz r5, 0x44(r7)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq Le228c
    li r0, 0x0
    b Le2290
    Le228c:
    li r0, 0x1
    Le2290:
    clrlwi. r0, r0, 24
    beq Le22a8
    lbz r0, 0x62(r7)
    cmpw r4, r0
    bne Le22a8
    b Le2310
    Le22a8:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r7, r0, r8
    lwz r5, 0x40(r7)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq Le22cc
    li r0, 0x0
    b Le22e8
    Le22cc:
    lwz r5, 0x44(r7)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq Le22e4
    li r0, 0x0
    b Le22e8
    Le22e4:
    li r0, 0x1
    Le22e8:
    clrlwi. r0, r0, 24
    beq Le2300
    lbz r0, 0x62(r7)
    cmpw r4, r0
    bne Le2300
    b Le2310
    Le2300:
    addi r8, r8, 0x4000
    addi r6, r6, 0x2
    bdnz Le21fc
    li r7, 0x0
    Le2310:
    lis r5, lbl_80331FB8@ha
    stw r7, 0x4(r3)
    addi r3, r5, lbl_80331FB8@l
    stb r4, 0x47(r3)
    blr
}

asm void fn_801E2324(...) {
    nofralloc
    li r0, 0x2
    li r8, 0x0
    li r7, 0x2000
    mtctr r0
    Le2334:
    lwz r0, 0x0(r3)
    add r6, r0, r7
    lwz r5, 0x40(r6)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq Le2354
    li r0, 0x0
    b Le2370
    Le2354:
    lwz r5, 0x44(r6)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq Le236c
    li r0, 0x0
    b Le2370
    Le236c:
    li r0, 0x1
    Le2370:
    clrlwi. r0, r0, 24
    beq Le238c
    lbz r0, 0x62(r6)
    cmpw r4, r0
    bne Le238c
    mr r3, r6
    blr
    Le238c:
    lwz r0, 0x0(r3)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r5, 0x40(r6)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq Le23b0
    li r0, 0x0
    b Le23cc
    Le23b0:
    lwz r5, 0x44(r6)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq Le23c8
    li r0, 0x0
    b Le23cc
    Le23c8:
    li r0, 0x1
    Le23cc:
    clrlwi. r0, r0, 24
    beq Le23e8
    lbz r0, 0x62(r6)
    cmpw r4, r0
    bne Le23e8
    mr r3, r6
    blr
    Le23e8:
    lwz r0, 0x0(r3)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r5, 0x40(r6)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq Le240c
    li r0, 0x0
    b Le2428
    Le240c:
    lwz r5, 0x44(r6)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq Le2424
    li r0, 0x0
    b Le2428
    Le2424:
    li r0, 0x1
    Le2428:
    clrlwi. r0, r0, 24
    beq Le2444
    lbz r0, 0x62(r6)
    cmpw r4, r0
    bne Le2444
    mr r3, r6
    blr
    Le2444:
    addi r7, r7, 0x4000
    addi r8, r8, 0x2
    bdnz Le2334
    li r3, 0x0
    blr
}

asm void fn_801E2458(...) {
    nofralloc
    li r0, 0x3
    li r8, -0x1
    li r9, 0x0
    li r10, 0x0
    li r6, 0x2000
    mtctr r0
    Le2470:
    lwz r0, 0x0(r3)
    add r5, r0, r6
    lwz r4, 0x40(r5)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq Le2490
    li r0, 0x0
    b Le24ac
    Le2490:
    lwz r4, 0x44(r5)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq Le24a8
    li r0, 0x0
    b Le24ac
    Le24a8:
    li r0, 0x1
    Le24ac:
    clrlwi. r0, r0, 24
    bne Le24e0
    lwz r7, 0x48(r5)
    lis r4, 0x10
    subfc r0, r7, r4
    subfe r0, r0, r0
    andc r0, r7, r0
    cmplw r8, r0
    ble Le24e0
    subfc r0, r7, r4
    mr r9, r5
    subfe r0, r0, r0
    andc r8, r7, r0
    Le24e0:
    lwz r0, 0x0(r3)
    addi r6, r6, 0x4000
    add r5, r0, r6
    lwz r4, 0x40(r5)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq Le2504
    li r0, 0x0
    b Le2520
    Le2504:
    lwz r4, 0x44(r5)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq Le251c
    li r0, 0x0
    b Le2520
    Le251c:
    li r0, 0x1
    Le2520:
    clrlwi. r0, r0, 24
    bne Le2554
    lwz r7, 0x48(r5)
    lis r4, 0x10
    subfc r0, r7, r4
    subfe r0, r0, r0
    andc r0, r7, r0
    cmplw r8, r0
    ble Le2554
    subfc r0, r7, r4
    mr r9, r5
    subfe r0, r0, r0
    andc r8, r7, r0
    Le2554:
    addi r6, r6, 0x4000
    addi r10, r10, 0x1
    bdnz Le2470
    mr r3, r9
    blr
}

asm void fn_801E2568(...) {
    nofralloc
    mulli r4, r4, 0x6000
    lwz r3, 0x0(r3)
    addis r0, r4, 0x2
    add r3, r0, r3
    subi r3, r3, 0x6000
    blr
}

asm void fn_801E2580(...) {
    nofralloc
    lwz r3, 0x0(r3)
    slwi r0, r4, 14
    add r3, r0, r3
    addi r3, r3, 0x2000
    blr
}