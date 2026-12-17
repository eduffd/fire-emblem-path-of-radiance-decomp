/* game/monster_800C79FC.s whole-unit conversion (FIED-22-Q189 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 3 fns
   (fn_800C79FC 0x108 / fn_800C7B04 0x238 / fn_800C7D3C 0x1BC), 319
   instructions, 41 .L_ labels, .text 0x800C79FC-0x800C7EF8 1,276B. The
   unit is dance-free (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 lfd bias literals); standing order 22 dissolved per the lane context
   (Q4/Q8/Q48-Q76 precedent chain), not engaged. The 13 sda21 sites
   (lbl_803682A4 x12: 6 lwz / 6 stw; lbl_80367240 x1 lwz) are all (r0)
   form, spelled int per symbols.txt data:4byte and read named-external
   (dtk auto bands own the definitions, row 2175 recipe), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 3 lis@ha/addi@l pairs keep their relocs verbatim:
   fn_800C7EF8 x1 (fn address, extern void decl - recipe/
   monster_8009A67C.c precedent) and lbl_80270350 x2 (unsigned char[]
   array extern, the monster_800C7F10.c decl for the same label). The 23
   bl sites over 15 distinct externs (10 fn_ + 4 OS/VI SDK + strcpy +
   strlen) go extern void decls; fn_800C7B04 is same-TU and takes the
   extern decl per gutil_8005C7C8.c/monster_800C15A8.c precedent. The
   stmw/lmw pairs (r25/r22), extsb x5, stbx x2, subfic, cntlzw and
   extrwi. transcribe verbatim as register ops. Zero lwzu, zero
   li-to-label sites, zero 48 00 00 04 scheduler fillers (rows
   2334/2338 did not fire; default flags, no -opt level=0). All 41 .L_
   branch labels spell L + last-5-hex (Lc7a30..Lc7e88, collision-free:
   single 0x800C____ window). */

extern void OSGetProgressiveMode(...);
extern void OSGetResetCode(...);
extern void OSSetProgressiveMode(...);
extern void VIGetDTVStatus(...);
extern void fn_800C42AC(...);
extern void fn_800C7B04(...);
extern void fn_800C7EF8(...);
extern void fn_800C7F10(...);
extern void fn_800C8328(...);
extern void fn_800C9400(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_8022C414(...);
extern void strcpy(...);
extern void strlen(...);

extern unsigned char lbl_80270350[];
extern int lbl_80367240;
extern int lbl_803682A4;

asm void fn_800C79FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_803682A4(r0)
    rlwinm. r0, r3, 0, 13, 14
    beq Lc7a50
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq Lc7a30
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 26, 26
    beq Lc7a40
    Lc7a30:
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 27, 25
    stw r0, lbl_803682A4(r0)
    b Lc7af0
    Lc7a40:
    lwz r0, lbl_803682A4(r0)
    ori r0, r0, 0x20
    stw r0, lbl_803682A4(r0)
    b Lc7af0
    Lc7a50:
    rlwinm. r0, r3, 0, 15, 15
    beq Lc7ae0
    li r31, 0x0
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq Lc7a74
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq Lc7ab8
    Lc7a74:
    bl VIGetDTVStatus
    cmplwi r3, 0x0
    beq Lc7aa4
    bl OSGetProgressiveMode
    cmplwi r3, 0x1
    beq Lc7a9c
    lwz r3, lbl_80367240(r0)
    lwz r0, 0x4(r3)
    rlwinm. r0, r0, 0, 22, 22
    beq Lc7ab8
    Lc7a9c:
    li r31, 0x1
    b Lc7ab8
    Lc7aa4:
    li r3, 0x0
    bl OSSetProgressiveMode
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_803682A4(r0)
    Lc7ab8:
    clrlwi. r0, r31, 24
    bne Lc7ad0
    lwz r0, lbl_803682A4(r0)
    ori r0, r0, 0x20
    stw r0, lbl_803682A4(r0)
    b Lc7af0
    Lc7ad0:
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 27, 25
    stw r0, lbl_803682A4(r0)
    b Lc7af0
    Lc7ae0:
    rlwinm. r0, r3, 0, 12, 12
    beq Lc7af0
    ori r0, r3, 0x20
    stw r0, lbl_803682A4(r0)
    Lc7af0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C7B04(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    li r9, 0x0
    lwz r3, 0x8(r4)
    stw r0, 0x134(r1)
    lwz r8, 0x0(r4)
    stmw r25, 0x114(r1)
    mr r27, r7
    mr r26, r4
    mr r30, r6
    mr r7, r9
    li r28, 0x0
    b Lc7b40
    Lc7b38:
    addi r7, r7, 0x1
    addi r3, r3, 0x1
    Lc7b40:
    cmpw r7, r8
    bgt Lc7b68
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x20
    beq Lc7b38
    cmpwi r0, 0x9
    beq Lc7b38
    cmpwi r0, 0x2c
    beq Lc7b38
    Lc7b68:
    lwz r0, 0x8(r26)
    addi r4, r1, 0x8
    add r3, r0, r7
    b Lc7b8c
    Lc7b78:
    stb r6, 0x0(r4)
    addi r7, r7, 0x1
    addi r3, r3, 0x1
    addi r9, r9, 0x1
    addi r4, r4, 0x1
    Lc7b8c:
    cmpw r7, r8
    bgt Lc7bbc
    cmpwi r9, 0x100
    bge Lc7bbc
    lbz r6, 0x0(r3)
    extsb r0, r6
    cmpwi r0, 0x20
    beq Lc7bbc
    cmpwi r0, 0x9
    beq Lc7bbc
    cmpwi r0, 0x2c
    bne Lc7b78
    Lc7bbc:
    cmpwi r9, 0x0
    addi r3, r1, 0x8
    li r0, 0x0
    stbx r0, r3, r9
    bne Lc7bd4
    mr r7, r0
    Lc7bd4:
    cmpwi r7, 0x0
    mr r29, r7
    bne Lc7be8
    li r3, 0x0
    b Lc7d28
    Lc7be8:
    lbz r0, 0x8(r1)
    extsb r3, r0
    subfic r0, r3, 0x23
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    bne Lc7c24
    cmpwi r3, 0x7b
    beq Lc7c10
    cmpwi r3, 0x7d
    bne Lc7c18
    Lc7c10:
    li r0, 0x1
    b Lc7c1c
    Lc7c18:
    li r0, 0x0
    Lc7c1c:
    clrlwi. r0, r0, 24
    beq Lc7c2c
    Lc7c24:
    li r3, 0x0
    b Lc7d28
    Lc7c2c:
    mr r3, r5
    addi r4, r1, 0x8
    bl strcpy
    lwz r31, 0x8(r26)
    lwz r25, 0x0(r26)
    addi r26, r1, 0x8
    b Lc7c5c
    Lc7c48:
    mr r3, r30
    addi r4, r1, 0x8
    bl strcpy
    addi r30, r30, 0x20
    addi r28, r28, 0x1
    Lc7c5c:
    mr r6, r29
    add r3, r31, r29
    li r7, 0x0
    b Lc7c74
    Lc7c6c:
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    Lc7c74:
    cmpw r6, r25
    bgt Lc7c9c
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x20
    beq Lc7c6c
    cmpwi r0, 0x9
    beq Lc7c6c
    cmpwi r0, 0x2c
    beq Lc7c6c
    Lc7c9c:
    addi r4, r1, 0x8
    add r3, r31, r6
    b Lc7cbc
    Lc7ca8:
    stb r5, 0x0(r4)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    addi r7, r7, 0x1
    addi r4, r4, 0x1
    Lc7cbc:
    cmpw r6, r25
    bgt Lc7cec
    cmpwi r7, 0x100
    bge Lc7cec
    lbz r5, 0x0(r3)
    extsb r0, r5
    cmpwi r0, 0x20
    beq Lc7cec
    cmpwi r0, 0x9
    beq Lc7cec
    cmpwi r0, 0x2c
    bne Lc7ca8
    Lc7cec:
    li r0, 0x0
    cmpwi r7, 0x0
    stbx r0, r26, r7
    bne Lc7d00
    mr r6, r0
    Lc7d00:
    cmpwi r6, 0x0
    mr r29, r6
    beq Lc7d18
    lbz r0, 0x8(r1)
    cmpwi r0, 0x23
    bne Lc7c48
    Lc7d18:
    cmplwi r27, 0x0
    beq Lc7d24
    stw r28, 0x0(r27)
    Lc7d24:
    li r3, 0x1
    Lc7d28:
    lmw r25, 0x114(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_800C7D3C(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    li r0, 0x0
    stmw r22, 0x148(r1)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    mr r31, r6
    stw r0, 0x20(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x24(r1)
    stw r0, 0x20(r1)
    bl fn_800C7F10
    stw r3, 0x0(r31)
    lwz r26, 0x0(r31)
    mulli r3, r26, 0x38
    addi r3, r3, 0x10
    bl fn_800C42AC
    lis r4, fn_800C7EF8@ha
    mr r7, r26
    addi r4, r4, fn_800C7EF8@l
    li r5, 0x0
    li r6, 0x38
    bl fn_8022C414
    mulli r27, r30, 0xc
    lis r4, lbl_80270350@ha
    stw r3, 0x4(r31)
    addi r26, r4, lbl_80270350@l
    b Lc7dbc
    Lc7db4:
    addi r30, r30, 0x1
    addi r27, r27, 0xc
    Lc7dbc:
    lwz r0, 0x8(r29)
    mr r3, r26
    add r25, r0, r27
    bl strlen
    lwz r5, 0x0(r25)
    mr r7, r3
    mr r3, r25
    mr r6, r26
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne Lc7db4
    mulli r27, r30, 0xc
    lis r3, lbl_80270350@ha
    li r24, 0x0
    addi r26, r3, lbl_80270350@l
    b Lc7e88
    Lc7e00:
    lwz r0, 0x4(r31)
    mr r3, r28
    addi r4, r1, 0x1c
    addi r5, r1, 0x28
    add r23, r0, r24
    addi r6, r1, 0x40
    addi r7, r1, 0xc
    bl fn_800C7B04
    clrlwi. r0, r3, 24
    beq Lc7e88
    mr r3, r23
    addi r4, r1, 0x28
    bl strcpy
    addi r25, r1, 0x40
    li r22, 0x0
    b Lc7e78
    Lc7e40:
    mr r4, r25
    addi r3, r1, 0x10
    addi r5, r1, 0x8
    bl fn_800C9ABC
    mr r3, r28
    mr r4, r23
    mr r5, r22
    addi r6, r1, 0x10
    bl fn_800C8328
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C9A60
    addi r25, r25, 0x20
    addi r22, r22, 0x1
    Lc7e78:
    lwz r0, 0xc(r1)
    cmpw r22, r0
    blt Lc7e40
    addi r24, r24, 0x38
    Lc7e88:
    lwz r0, 0x8(r29)
    addi r3, r1, 0x1c
    li r5, 0x0
    li r6, -0x1
    add r4, r0, r27
    addi r30, r30, 0x1
    addi r27, r27, 0xc
    bl fn_800C9758
    mr r25, r3
    addi r3, r26, 0x2
    bl strlen
    lwz r5, 0x0(r25)
    mr r7, r3
    mr r3, r25
    addi r6, r26, 0x2
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne Lc7e00
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r30
    lmw r22, 0x148(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}
