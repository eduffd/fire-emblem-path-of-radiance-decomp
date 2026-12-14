/* game/monster_800AA794.s whole-unit conversion (FIED-22 wave-9 lane fied22-q29).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Zero indirect sites
   (no bctrl/bctr, no jumptables): the 3 mtctr sites drive counted bdnz
   loops and transcribe free (row 2236 precedent). No dance sites in this
   unit (no xoris 0x8000 / lis 0x4330 / lfd reads / fsubs; the 2 fctiwz +
   stfd pairs in fn_800AA794 are plain float-to-int truncations). The 3
   sda21 accesses (lbl_80367240 lwz read in fn_800AB2A4; lbl_8036723A stb
   writes in fn_800AB5DC) spell lbl_XXXX(r0) plain through named-external
   width-typed scalars (row 2175/2176 (r0)-form rule + store-kind typing;
   lbl_80367240 int per symbols.txt 4byte - the identical read is
   committed in monster_800B82D8.c; lbl_8036723A char per symbols.txt
   byte, the stb form per btlanm_8004C148_band.c); neither needs an
   in-tree definition. The 8 far @ha/@l data labels (lbl_8028CE90/CEF8
   .data; lbl_802B14E4/lbl_802CA518/lbl_802EF4C8/lbl_80312ACC/
   lbl_8032BB58/lbl_80330708 .bss) read named-external unsigned char[]
   array externs (row 2185 rule) keeping their @ha/@l relocs verbatim
   (row 2198). The same-TU bl target fn_800AA89C (called from
   fn_800AACDC) carries the extern decl alongside the asm definition
   (monster_801EC7B8.c precedent). fn_800AA794 - the row-796 semantic-C
   wall (4 variants, colour-swap register order) - transcribes verbatim:
   the register-asm recipe is a mechanism outside every measured
   spelling (lesson 8 re-dispatch lever). This TU emits no
   .sdata/.sdata2/.data of its own, shifts no pool, needs no home grant.
*/

extern void fn_8000C070(...);
extern void fn_8000CAA0(...);
extern void fn_80019E24(...);
extern void fn_8001C4FC(...);
extern void fn_8001D580(...);
extern void fn_8001DDBC(...);
extern void fn_8001EF80(...);
extern void fn_8002011C(...);
extern void fn_800213D0(...);
extern void fn_80022748(...);
extern void fn_800227F8(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_800256A0(...);
extern void fn_80037BBC(...);
extern void fn_80037BD0(...);
extern void fn_80037CCC(...);
extern void fn_80037E00(...);
extern void fn_8003A398(...);
extern void fn_80091CD8(...);
extern void fn_800931B0(...);
extern void fn_800931E4(...);
extern void fn_8009339C(...);
extern void fn_800951D0(...);
extern void fn_800AA89C(...);
extern void fn_80105BC0(...);
extern void fn_8010FF88(...);
extern void fn_8018DBD8(...);

extern unsigned char lbl_8028CE90[];
extern unsigned char lbl_8028CEF8[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80312ACC[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];
extern char lbl_8036723A;
extern int lbl_80367240;

asm void fn_800AA794(...) {
    nofralloc
    lis r3, lbl_80330708@ha
    stwu r1, -0x20(r1)
    addi r3, r3, lbl_80330708@l
    lis r4, lbl_802CA518@ha
    lfs f1, 0x524(r3)
    addi r4, r4, lbl_802CA518@l
    lfs f0, 0x528(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r3, r3
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LAa800
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b LAa804
    LAa800:
    li r3, 0x0
    LAa804:
    addi r1, r1, 0x20
    blr
}

asm void fn_800AA80C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x43
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LAa888
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    li r5, -0x1
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x8
    addi r3, r3, lbl_802CA518@l
    li r5, 0x0
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802CA518@l
    li r6, 0x1
    li r7, 0x2
    bl fn_8002011C
    LAa888:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AA89C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r15, 0xc(r1)
    mr r27, r3
    lis r3, lbl_802CA518@ha
    li r30, 0x64
    addi r24, r3, lbl_802CA518@l
    li r29, 0x0
    addi r31, r24, 0xd
    li r28, 0x0
    lbz r0, 0x19f(r27)
    lbz r4, 0x19e(r27)
    extsb r3, r0
    li r0, 0x0
    extsb r4, r4
    slwi r3, r3, 6
    add r3, r4, r3
    lbzx r15, r31, r3
    stbx r0, r31, r3
    LAa8ec:
    mr r3, r27
    mr r4, r28
    bl fn_80037BBC
    mr r16, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LAaa48
    mr r3, r27
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LAaa3c
    lwz r3, 0x0(r16)
    cmplwi r3, 0x0
    beq LAa92c
    lbz r0, 0x1d(r3)
    b LAa930
    LAa92c:
    li r0, 0x0
    LAa930:
    cmplwi r3, 0x0
    clrlwi r16, r0, 24
    beq LAa948
    bl fn_8001DDBC
    clrlwi r0, r3, 24
    b LAa94c
    LAa948:
    li r0, 0x0
    LAa94c:
    extsb r4, r30
    clrlwi r3, r0, 24
    cmpw r4, r16
    bgt LAa968
    extsb r0, r29
    cmpw r3, r0
    ble LAaa3c
    LAa968:
    cmpw r16, r4
    bge LAa974
    extsb r30, r16
    LAa974:
    extsb r0, r29
    cmpw r0, r3
    bge LAa984
    extsb r29, r3
    LAa984:
    lis r4, lbl_802CA518@ha
    li r22, 0x0
    addi r25, r4, lbl_802CA518@l
    clrlwi r17, r3, 24
    clrlwi r16, r16, 24
    mr r19, r22
    mr r18, r25
    b LAaa2c
    LAa9a4:
    mr r21, r19
    mr r20, r18
    slwi r26, r19, 1
    li r23, 0x0
    b LAaa10
    LAa9b8:
    add r3, r25, r26
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt LAaa00
    addis r3, r20, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne LAaa00
    lbz r0, 0xd(r20)
    cmplwi r0, 0x0
    bne LAaa00
    lis r3, lbl_802CA518@ha
    mr r4, r23
    addi r3, r3, lbl_802CA518@l
    mr r5, r22
    mr r6, r16
    mr r7, r17
    bl fn_8002011C
    LAaa00:
    addi r21, r21, 0x1
    addi r26, r26, 0x2
    addi r20, r20, 0x1
    addi r23, r23, 0x1
    LAaa10:
    lwz r0, 0x0(r25)
    extsb r3, r23
    cmpw r3, r0
    blt LAa9b8
    addi r19, r19, 0x40
    addi r18, r18, 0x40
    addi r22, r22, 0x1
    LAaa2c:
    lwz r0, 0x4(r24)
    extsb r3, r22
    cmpw r3, r0
    blt LAa9a4
    LAaa3c:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt LAa8ec
    LAaa48:
    addi r3, r27, 0x1bc
    li r4, 0x43
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LAab0c
    lis r3, lbl_802CA518@ha
    li r18, 0x0
    addi r16, r3, lbl_802CA518@l
    mr r21, r18
    mr r22, r16
    b LAaafc
    LAaa74:
    mr r19, r21
    mr r20, r22
    slwi r23, r21, 1
    li r17, 0x0
    b LAaae0
    LAaa88:
    add r3, r16, r23
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt LAaad0
    addis r3, r20, 0x1
    lbz r0, -0x1e72(r3)
    extsb. r0, r0
    bne LAaad0
    lbz r0, 0xd(r20)
    cmplwi r0, 0x0
    bne LAaad0
    lis r3, lbl_802CA518@ha
    mr r4, r17
    addi r3, r3, lbl_802CA518@l
    mr r5, r18
    li r6, 0x1
    li r7, 0x2
    bl fn_8002011C
    LAaad0:
    addi r19, r19, 0x1
    addi r23, r23, 0x2
    addi r20, r20, 0x1
    addi r17, r17, 0x1
    LAaae0:
    lwz r0, 0x0(r16)
    extsb r3, r17
    cmpw r3, r0
    blt LAaa88
    addi r21, r21, 0x40
    addi r22, r22, 0x40
    addi r18, r18, 0x1
    LAaafc:
    lwz r0, 0x4(r24)
    extsb r3, r18
    cmpw r3, r0
    blt LAaa74
    LAab0c:
    lbz r0, 0x19f(r27)
    lbz r3, 0x19e(r27)
    extsb r0, r0
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    stbx r15, r31, r0
    lmw r15, 0xc(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800AAB3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    li r5, -0x1
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802CA518@l
    li r4, 0x5
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x8
    addi r3, r3, lbl_802CA518@l
    li r5, 0x0
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    li r29, 0x64
    li r28, 0x0
    li r27, 0x0
    LAab94:
    mr r3, r31
    mr r4, r27
    bl fn_80037BBC
    mr r30, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LAac50
    mr r3, r31
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LAac44
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq LAabd4
    lbz r0, 0x1d(r3)
    b LAabd8
    LAabd4:
    li r0, 0x0
    LAabd8:
    cmplwi r3, 0x0
    clrlwi r30, r0, 24
    beq LAabf0
    bl fn_8001DDBC
    clrlwi r0, r3, 24
    b LAabf4
    LAabf0:
    li r0, 0x0
    LAabf4:
    extsb r3, r29
    clrlwi r7, r0, 24
    cmpw r3, r30
    bgt LAac10
    extsb r0, r28
    cmpw r7, r0
    ble LAac44
    LAac10:
    cmpw r30, r3
    bge LAac1c
    extsb r29, r30
    LAac1c:
    extsb r0, r28
    cmpw r0, r7
    bge LAac2c
    extsb r28, r7
    LAac2c:
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802CA518@l
    mr r6, r30
    bl fn_8002011C
    LAac44:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt LAab94
    LAac50:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AAC64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802CA518@l
    li r4, 0x5
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r31)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802CA518@l
    li r6, 0x3e8
    li r7, 0x0
    li r8, 0x0
    bl fn_800213D0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AACDC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_802CA518@l
    li r4, 0x5
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x190(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lbz r28, 0x19f(r29)
    mr r3, r29
    lbz r30, 0x19e(r29)
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r6, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r28
    mr r4, r30
    li r7, 0x0
    li r8, 0x0
    bl fn_800213D0
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    li r4, 0x8
    addi r3, r3, lbl_802CA518@l
    li r5, 0x0
    bl fn_80022DAC
    addi r3, r29, 0x1bc
    li r4, 0x4f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LAae4c
    lis r3, lbl_8032BB58@ha
    li r31, 0x0
    addi r30, r3, lbl_8032BB58@l
    mr r28, r30
    b LAae3c
    LAad9c:
    lbz r0, 0x2(r30)
    cmplwi r0, 0x7
    bne LAae34
    lbz r4, 0x1(r30)
    lis r3, lbl_802CA518@ha
    lbz r5, 0x0(r30)
    addi r0, r3, lbl_802CA518@l
    extsb r3, r4
    extsb r4, r5
    slwi r3, r3, 6
    add r3, r4, r3
    slwi r3, r3, 1
    add r3, r0, r3
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt LAae34
    lbz r0, 0x5(r30)
    cmplwi r0, 0x0
    beq LAae34
    lbz r3, 0x4(r30)
    bl fn_80019E24
    lbz r27, 0x1d(r3)
    lbz r26, 0x1(r30)
    lbz r25, 0x0(r30)
    bl fn_8001DDBC
    lis r4, lbl_802CA518@ha
    mr r7, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r26
    mr r4, r25
    mr r6, r27
    bl fn_8002011C
    lis r3, lbl_802CA518@ha
    lbz r4, 0x0(r30)
    lbz r5, 0x1(r30)
    addi r3, r3, lbl_802CA518@l
    lbz r6, 0x3(r30)
    bl fn_8001EF80
    LAae34:
    addi r30, r30, 0x8
    addi r31, r31, 0x1
    LAae3c:
    mr r3, r28
    bl fn_8010FF88
    cmpw r31, r3
    blt LAad9c
    LAae4c:
    mr r3, r29
    bl fn_800AA89C
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800AAE78(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r7, lbl_8028CEF8@ha
    stw r0, 0x34(r1)
    mr r0, r3
    addi r3, r7, lbl_8028CEF8@l
    stmw r23, 0xc(r1)
    mr r23, r4
    mr r24, r5
    mr r25, r6
    mr r4, r0
    bl fn_8000CAA0
    lis r4, lbl_802EF4C8@ha
    li r0, -0x1
    addi r5, r4, lbl_802EF4C8@l
    li r30, 0x0
    lwz r6, 0x4(r5)
    lis r4, lbl_80312ACC@ha
    lwz r5, 0x0(r5)
    addi r27, r4, lbl_80312ACC@l
    mr r26, r3
    stw r5, 0x30(r3)
    mr r28, r27
    stw r6, 0x34(r3)
    sth r0, 0x3a(r3)
    sth r0, 0x38(r3)
    stb r30, 0x43(r3)
    stb r30, 0x41(r3)
    LAaee8:
    li r31, 0x0
    mr r29, r28
    LAaef0:
    clrlwi r0, r31, 30
    li r4, 0x1e
    mulli r3, r0, 0x1c
    sth r4, 0x0(r29)
    cmpwi r30, 0x0
    addi r0, r3, 0x71
    sth r0, 0x2(r29)
    beq LAaf1c
    lha r3, 0x0(r29)
    addi r0, r3, 0x118
    sth r0, 0x0(r29)
    LAaf1c:
    cmpwi r31, 0x4
    blt LAaf30
    lha r3, 0x2(r29)
    addi r0, r3, 0x88
    sth r0, 0x2(r29)
    LAaf30:
    cmpwi r30, 0x0
    beq LAaf54
    lwz r3, 0x34(r26)
    mr r4, r31
    bl fn_80037BD0
    mr r4, r3
    addi r3, r29, 0x4
    bl fn_8001C4FC
    b LAaf6c
    LAaf54:
    lwz r3, 0x30(r26)
    mr r4, r31
    bl fn_80037BD0
    mr r4, r3
    addi r3, r29, 0x4
    bl fn_8001C4FC
    LAaf6c:
    addi r31, r31, 0x1
    addi r29, r29, 0x10
    cmpwi r31, 0x8
    blt LAaef0
    addi r30, r30, 0x1
    addi r28, r28, 0x80
    cmpwi r30, 0x2
    blt LAaee8
    li r0, 0x0
    stb r0, 0x44(r26)
    lwz r3, 0x30(r26)
    bl fn_80091CD8
    lwz r3, 0x34(r26)
    bl fn_80091CD8
    li r6, 0x0
    mr r8, r27
    mr r4, r6
    LAafb0:
    li r0, 0x2
    mr r7, r8
    li r5, 0x0
    mtctr r0
    LAafc0:
    cmpwi r5, 0x4
    bge LAafdc
    lbz r0, 0x44(r26)
    cmplwi r0, 0x0
    beq LAafdc
    stb r4, 0xc(r7)
    b LAaff0
    LAafdc:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAaff0:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb014
    lbz r0, 0x44(r26)
    cmplwi r0, 0x0
    beq LAb014
    stb r4, 0xc(r7)
    b LAb028
    LAb014:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb028:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb04c
    lbz r0, 0x44(r26)
    cmplwi r0, 0x0
    beq LAb04c
    stb r4, 0xc(r7)
    b LAb060
    LAb04c:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb060:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb084
    lbz r0, 0x44(r26)
    cmplwi r0, 0x0
    beq LAb084
    stb r4, 0xc(r7)
    b LAb098
    LAb084:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb098:
    addi r7, r7, 0x10
    addi r5, r5, 0x1
    bdnz LAafc0
    addi r6, r6, 0x1
    addi r8, r8, 0x80
    cmpwi r6, 0x2
    blt LAafb0
    li r3, 0x0
    mr r4, r27
    stb r3, 0x3c(r26)
    LAb0c0:
    cmpwi r3, 0x8
    blt LAb0d0
    li r3, -0x1
    b LAb0e8
    LAb0d0:
    lbz r0, 0xc(r4)
    cmplwi r0, 0x0
    bne LAb0e8
    addi r4, r4, 0x10
    addi r3, r3, 0x1
    b LAb0c0
    LAb0e8:
    stb r3, 0x3d(r26)
    lbz r0, 0x3d(r26)
    extsb. r0, r0
    bge LAb134
    li r0, 0x1
    mr r4, r27
    stb r0, 0x3c(r26)
    li r3, 0x0
    LAb108:
    cmpwi r3, 0x8
    blt LAb118
    li r3, -0x1
    b LAb130
    LAb118:
    lbz r0, 0x8c(r4)
    cmplwi r0, 0x0
    bne LAb130
    addi r4, r4, 0x10
    addi r3, r3, 0x1
    b LAb108
    LAb130:
    stb r3, 0x3d(r26)
    LAb134:
    li r0, 0x0
    stb r0, 0x3e(r26)
    stb r0, 0x3f(r26)
    bl fn_8018DBD8
    lis r3, lbl_80330708@ha
    li r0, 0xf
    addi r4, r3, lbl_80330708@l
    li r3, 0x1
    stb r0, 0x51d(r4)
    extsb. r0, r24
    stb r3, 0x42(r26)
    stb r23, 0x45(r26)
    blt LAb290
    li r4, 0x0
    stb r4, 0x42(r26)
    mr r6, r4
    stb r4, 0x41(r26)
    LAb178:
    li r0, 0x2
    mr r7, r27
    li r5, 0x0
    mtctr r0
    LAb188:
    cmpwi r5, 0x4
    bge LAb1a4
    lbz r0, 0x44(r26)
    cmplwi r0, 0x0
    beq LAb1a4
    stb r4, 0xc(r7)
    b LAb1b8
    LAb1a4:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb1b8:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb1dc
    lbz r0, 0x44(r26)
    cmplwi r0, 0x0
    beq LAb1dc
    stb r4, 0xc(r7)
    b LAb1f0
    LAb1dc:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb1f0:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb214
    lbz r0, 0x44(r26)
    cmplwi r0, 0x0
    beq LAb214
    stb r4, 0xc(r7)
    b LAb228
    LAb214:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb228:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb24c
    lbz r0, 0x44(r26)
    cmplwi r0, 0x0
    beq LAb24c
    stb r4, 0xc(r7)
    b LAb260
    LAb24c:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb260:
    addi r7, r7, 0x10
    addi r5, r5, 0x1
    bdnz LAb188
    addi r6, r6, 0x1
    addi r27, r27, 0x80
    cmpwi r6, 0x2
    blt LAb178
    stb r24, 0x3c(r26)
    mr r3, r26
    li r4, 0x1
    stb r25, 0x3d(r26)
    bl fn_8000C070
    LAb290:
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800AB2A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8028CE90@ha
    mr r4, r3
    stw r0, 0x24(r1)
    addi r3, r5, lbl_8028CE90@l
    stmw r26, 0x8(r1)
    bl fn_8000CAA0
    lis r4, lbl_802EF4C8@ha
    li r0, -0x1
    addi r5, r4, lbl_802EF4C8@l
    li r31, 0x0
    lwz r6, 0x4(r5)
    lis r4, lbl_80312ACC@ha
    lwz r5, 0x0(r5)
    addi r29, r4, lbl_80312ACC@l
    mr r28, r3
    stw r5, 0x30(r3)
    mr r30, r29
    stw r6, 0x34(r3)
    sth r0, 0x3a(r3)
    sth r0, 0x38(r3)
    stb r31, 0x43(r3)
    stb r31, 0x41(r3)
    LAb304:
    li r27, 0x0
    mr r26, r30
    LAb30c:
    clrlwi r0, r27, 30
    li r4, 0x1e
    mulli r3, r0, 0x1c
    sth r4, 0x0(r26)
    cmpwi r31, 0x0
    addi r0, r3, 0x71
    sth r0, 0x2(r26)
    beq LAb338
    lha r3, 0x0(r26)
    addi r0, r3, 0x118
    sth r0, 0x0(r26)
    LAb338:
    cmpwi r27, 0x4
    blt LAb34c
    lha r3, 0x2(r26)
    addi r0, r3, 0x88
    sth r0, 0x2(r26)
    LAb34c:
    cmpwi r31, 0x0
    beq LAb370
    lwz r3, 0x34(r28)
    mr r4, r27
    bl fn_80037BD0
    mr r4, r3
    addi r3, r26, 0x4
    bl fn_8001C4FC
    b LAb388
    LAb370:
    lwz r3, 0x30(r28)
    mr r4, r27
    bl fn_80037BD0
    mr r4, r3
    addi r3, r26, 0x4
    bl fn_8001C4FC
    LAb388:
    addi r27, r27, 0x1
    addi r26, r26, 0x10
    cmpwi r27, 0x8
    blt LAb30c
    addi r31, r31, 0x1
    addi r30, r30, 0x80
    cmpwi r31, 0x2
    blt LAb304
    li r0, 0x0
    stb r0, 0x44(r28)
    lwz r3, 0x30(r28)
    bl fn_80091CD8
    lwz r3, 0x34(r28)
    bl fn_80091CD8
    li r6, 0x0
    mr r8, r29
    mr r4, r6
    LAb3cc:
    li r0, 0x2
    mr r7, r8
    li r5, 0x0
    mtctr r0
    LAb3dc:
    cmpwi r5, 0x4
    bge LAb3f8
    lbz r0, 0x44(r28)
    cmplwi r0, 0x0
    beq LAb3f8
    stb r4, 0xc(r7)
    b LAb40c
    LAb3f8:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb40c:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb430
    lbz r0, 0x44(r28)
    cmplwi r0, 0x0
    beq LAb430
    stb r4, 0xc(r7)
    b LAb444
    LAb430:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb444:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb468
    lbz r0, 0x44(r28)
    cmplwi r0, 0x0
    beq LAb468
    stb r4, 0xc(r7)
    b LAb47c
    LAb468:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb47c:
    addi r5, r5, 0x1
    addi r7, r7, 0x10
    cmpwi r5, 0x4
    bge LAb4a0
    lbz r0, 0x44(r28)
    cmplwi r0, 0x0
    beq LAb4a0
    stb r4, 0xc(r7)
    b LAb4b4
    LAb4a0:
    lwz r3, 0x4(r7)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0xc(r7)
    LAb4b4:
    addi r7, r7, 0x10
    addi r5, r5, 0x1
    bdnz LAb3dc
    addi r6, r6, 0x1
    addi r8, r8, 0x80
    cmpwi r6, 0x2
    blt LAb3cc
    li r3, 0x0
    mr r4, r29
    stb r3, 0x3c(r28)
    LAb4dc:
    cmpwi r3, 0x8
    blt LAb4ec
    li r3, -0x1
    b LAb504
    LAb4ec:
    lbz r0, 0xc(r4)
    cmplwi r0, 0x0
    bne LAb504
    addi r4, r4, 0x10
    addi r3, r3, 0x1
    b LAb4dc
    LAb504:
    stb r3, 0x3d(r28)
    lbz r0, 0x3d(r28)
    extsb. r0, r0
    bge LAb54c
    li r0, 0x1
    li r3, 0x0
    stb r0, 0x3c(r28)
    LAb520:
    cmpwi r3, 0x8
    blt LAb530
    li r3, -0x1
    b LAb548
    LAb530:
    lbz r0, 0x8c(r29)
    cmplwi r0, 0x0
    bne LAb548
    addi r29, r29, 0x10
    addi r3, r3, 0x1
    b LAb520
    LAb548:
    stb r3, 0x3d(r28)
    LAb54c:
    li r0, 0x0
    stb r0, 0x3e(r28)
    stb r0, 0x3f(r28)
    bl fn_8018DBD8
    lis r4, lbl_80330708@ha
    lis r3, lbl_802EF4C8@ha
    addi r4, r4, lbl_80330708@l
    li r0, 0xf
    stb r0, 0x51d(r4)
    li r5, 0x1
    li r4, 0x4
    li r0, 0x9a
    stb r5, 0x42(r28)
    addi r3, r3, lbl_802EF4C8@l
    sth r4, 0x28(r28)
    stb r0, 0x45(r28)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x28
    bne LAb5c8
    lwz r3, lbl_80367240(r0)
    li r4, 0x100
    bl fn_800256A0
    li r0, 0x0
    lis r3, lbl_802EF4C8@ha
    stb r0, 0x3c(r28)
    addi r5, r3, lbl_802EF4C8@l
    mr r3, r28
    li r4, 0x3
    lbz r0, 0xa(r5)
    stb r0, 0x3d(r28)
    bl fn_8000C070
    LAb5c8:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AB5DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    lbz r0, 0x43(r3)
    cmplwi r0, 0x0
    bne LAb618
    lis r3, lbl_802EF4C8@ha
    li r0, 0x9
    addi r3, r3, lbl_802EF4C8@l
    li r4, 0x23
    stb r4, 0x8(r3)
    stb r0, lbl_8036723A(r0)
    b LAb6d4
    LAb618:
    lis r3, lbl_80312ACC@ha
    li r29, 0x0
    addi r30, r3, lbl_80312ACC@l
    mr r28, r30
    LAb628:
    lwz r3, 0x30(r31)
    clrlwi r4, r29, 24
    addi r5, r28, 0x4
    bl fn_800931E4
    addi r0, r29, 0x4
    lwz r3, 0x30(r31)
    slwi r0, r0, 4
    clrlwi r4, r29, 24
    add r27, r30, r0
    addi r5, r27, 0x4
    bl fn_800931B0
    lwz r3, 0x34(r31)
    clrlwi r4, r29, 24
    addi r5, r28, 0x84
    bl fn_800931E4
    lwz r3, 0x34(r31)
    clrlwi r4, r29, 24
    addi r5, r27, 0x84
    bl fn_800931B0
    addi r29, r29, 0x1
    addi r28, r28, 0x10
    cmpwi r29, 0x4
    blt LAb628
    lwz r3, 0x30(r31)
    bl fn_80037E00
    extsb. r0, r3
    bge LAb6a0
    lwz r3, 0x30(r31)
    li r4, -0x1
    bl fn_800951D0
    LAb6a0:
    lwz r3, 0x30(r31)
    bl fn_80037CCC
    lwz r3, 0x34(r31)
    bl fn_80037E00
    extsb. r0, r3
    bge LAb6c4
    lwz r3, 0x34(r31)
    li r4, -0x1
    bl fn_800951D0
    LAb6c4:
    lwz r3, 0x34(r31)
    bl fn_80037CCC
    li r0, 0x5
    stb r0, lbl_8036723A(r0)
    LAb6d4:
    li r0, 0x2
    lis r3, lbl_80312ACC@ha
    stb r0, 0x42(r31)
    li r0, 0x4
    addi r29, r3, lbl_80312ACC@l
    li r27, 0x0
    sth r0, 0x28(r31)
    li r31, 0x0
    LAb6f4:
    li r30, 0x0
    mr r28, r29
    LAb6fc:
    addi r3, r28, 0x4
    bl fn_8001D580
    addi r30, r30, 0x1
    stb r31, 0xc(r28)
    cmpwi r30, 0x8
    addi r28, r28, 0x10
    blt LAb6fc
    addi r27, r27, 0x1
    addi r29, r29, 0x80
    cmpwi r27, 0x2
    blt LAb6f4
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
