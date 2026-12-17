/* game/monster_800C7414.s whole-unit conversion (FIED-22 wave 60 lane Q224).
   2 fns fn_800C7414 (328B) + fn_800C755C (604B), .text 0x800C7414-0x800C77B8
   (932B, 233 insns, 21 local labels, sliced from game/monster_800C6008.s) --
   whole-unit nofralloc register-asm transcription verbatim in written DOL
   order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals -- no dance sites at all.
   The 6 sda21 sites strip @sda21 and spell named-external scalars typed from
   symbols.txt: lbl_803682A4 x4 (3 lwz reads + 1 stw write; the same .sbss
   word debug_800A5D1C.c reads named-external) and lbl_8036C4CC/lbl_8036C4C8
   (1 lwz read each, tree-owned .sbss2 words), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 17
   lis@ha/addi@l pairs (lbl_80320BC8 x6, lbl_8028D788, lbl_8028D91C/D958/
   D994/D9D0 x2 each, lbl_8028DA0C, lbl_802702A8) keep their relocs verbatim
   on unsigned char[] array externs (rows 2185/2198). The 1 crclr cr1eq site
   spells crxor 6, 6, 6 (row 2186/2195). The 2 extsb reads and the 1 stb
   store op transcribe verbatim. The 64 bl sites over 23 distinct out-of-unit
   targets read extern void decls. Zero indirect sites (no bctrl/bctr/mtctr,
   no jumptables), zero li-immediate sda21 sites, zero lwzu, zero psq, zero
   48 00 00 04 scheduler fillers (rows 2334/2338 wall not hit; default
   flags, no -opt level=0). All 21 local .L_ branch labels spell L+full-
   address (Q215 autoproc_80055C74.c / Q212 precedent); label census scanned
   all symbol forms (only fn_/lbl_/.L_ present, no __files-form externs;
   Q5 lesson). */

extern void fn_8005BA08(...);
extern void fn_8006DA98(...);
extern void fn_8006E650(...);
extern void fn_8006E658(...);
extern void fn_8006EDE8(...);
extern void fn_801C9704(...);
extern void fn_801C970C(...);
extern void GXCopyDisp(...);
extern void GXDrawDone(...);
extern void GXSetCopyClear(...);
extern void GXSetPixelFmt(...);
extern void GXSetScissorBoxOffset(...);
extern void memcpy(...);
extern void OSDisableInterrupts(...);
extern void OSDisableScheduler(...);
extern void OSEnableScheduler(...);
extern void OSGetResetCode(...);
extern void OSRestoreInterrupts(...);
extern void OSPanic(...);
extern void VISetBlack(...);
extern void VIFlush(...);
extern void VIGetTvFormat(...);
extern void VIWaitForRetrace(...);

extern unsigned char lbl_802702A8[];
extern unsigned char lbl_8028D788[];
extern unsigned char lbl_8028D91C[];
extern unsigned char lbl_8028D958[];
extern unsigned char lbl_8028D994[];
extern unsigned char lbl_8028D9D0[];
extern unsigned char lbl_8028DA0C[];
extern unsigned char lbl_80320BC8[];
extern int lbl_803682A4;
extern int lbl_8036C4C8;
extern int lbl_8036C4CC;

asm void fn_800C7414(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    bl VISetBlack
    lwz r3, lbl_803682A4(r0)
    rlwinm. r0, r3, 0, 13, 14
    bne L800C7480
    rlwinm. r0, r3, 0, 26, 26
    bne L800C74C4
    rlwinm. r0, r3, 0, 25, 25
    beq L800C7464
    bl fn_801C9704
    lis r5, lbl_80320BC8@ha
    mr r4, r3
    addi r3, r5, lbl_80320BC8@l
    li r5, 0x3c
    bl memcpy
    b L800C74C4
    L800C7464:
    bl fn_801C970C
    lis r5, lbl_80320BC8@ha
    mr r4, r3
    addi r3, r5, lbl_80320BC8@l
    li r5, 0x3c
    bl memcpy
    b L800C74C4
    L800C7480:
    rlwinm. r0, r3, 0, 26, 26
    bne L800C74C4
    rlwinm. r0, r3, 0, 23, 23
    beq L800C74AC
    bl fn_801C9704
    lis r5, lbl_80320BC8@ha
    mr r4, r3
    addi r3, r5, lbl_80320BC8@l
    li r5, 0x3c
    bl memcpy
    b L800C74C4
    L800C74AC:
    bl fn_801C970C
    lis r5, lbl_80320BC8@ha
    mr r4, r3
    addi r3, r5, lbl_80320BC8@l
    li r5, 0x3c
    bl memcpy
    L800C74C4:
    bl GXDrawDone
    bl VIFlush
    bl VIWaitForRetrace
    lis r3, lbl_80320BC8@ha
    addi r3, r3, lbl_80320BC8@l
    bl fn_8006DA98
    lwz r0, lbl_803682A4(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq L800C74FC
    li r31, 0x0
    L800C74EC:
    bl VIWaitForRetrace
    addi r31, r31, 0x1
    cmpwi r31, 0x64
    blt L800C74EC
    L800C74FC:
    li r3, 0x0
    li r4, 0x0
    bl GXSetScissorBoxOffset
    lwz r0, lbl_8036C4CC(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl GXSetCopyClear
    bl fn_8006E650
    li r4, 0x1
    bl GXCopyDisp
    li r3, 0x0
    bl VISetBlack
    bl VIFlush
    bl VIWaitForRetrace
    lwz r0, lbl_803682A4(r0)
    ori r0, r0, 0x10
    stw r0, lbl_803682A4(r0)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C755C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl OSDisableInterrupts
    mr r31, r3
    bl OSDisableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x44(r30)
    extsb r3, r0
    bl fn_8005BA08
    li r0, 0x0
    lis r3, lbl_8028D788@ha
    stw r0, 0x30(r30)
    addi r4, r3, lbl_8028D788@l
    addi r3, r30, 0x30
    li r5, 0x4
    lwz r4, 0x4(r4)
    bl fn_8006EDE8
    lwz r0, 0x40(r30)
    extsb r3, r0
    bl fn_8005BA08
    bl OSDisableInterrupts
    mr r31, r3
    bl OSEnableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x34(r30)
    stb r0, 0x38(r30)
    stw r0, 0x3c(r30)
    bl VISetBlack
    bl fn_8006E658
    lis r5, lbl_80320BC8@ha
    mr r4, r3
    addi r3, r5, lbl_80320BC8@l
    li r5, 0x3c
    bl memcpy
    bl GXDrawDone
    bl VIFlush
    bl VIWaitForRetrace
    bl VIGetTvFormat
    cmpwi r3, 0x2
    beq L800C7690
    bge L800C7630
    cmpwi r3, 0x0
    beq L800C763C
    bge L800C76E4
    b L800C7738
    L800C7630:
    cmpwi r3, 0x5
    beq L800C76E4
    b L800C7738
    L800C763C:
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L800C7654
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq L800C7664
    L800C7654:
    lis r3, lbl_8028D91C@ha
    addi r3, r3, lbl_8028D91C@l
    bl fn_8006DA98
    b L800C7754
    L800C7664:
    bl OSGetResetCode
    clrlwi. r0, r3, 31
    bne L800C7680
    lis r3, lbl_8028D91C@ha
    addi r3, r3, lbl_8028D91C@l
    bl fn_8006DA98
    b L800C7754
    L800C7680:
    lis r3, lbl_8028D958@ha
    addi r3, r3, lbl_8028D958@l
    bl fn_8006DA98
    b L800C7754
    L800C7690:
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L800C76A8
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq L800C76B8
    L800C76A8:
    lis r3, lbl_8028D994@ha
    addi r3, r3, lbl_8028D994@l
    bl fn_8006DA98
    b L800C7754
    L800C76B8:
    bl OSGetResetCode
    clrlwi. r0, r3, 31
    bne L800C76D4
    lis r3, lbl_8028D994@ha
    addi r3, r3, lbl_8028D994@l
    bl fn_8006DA98
    b L800C7754
    L800C76D4:
    lis r3, lbl_8028D958@ha
    addi r3, r3, lbl_8028D958@l
    bl fn_8006DA98
    b L800C7754
    L800C76E4:
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L800C76FC
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 26, 26
    beq L800C770C
    L800C76FC:
    lis r3, lbl_8028D9D0@ha
    addi r3, r3, lbl_8028D9D0@l
    bl fn_8006DA98
    b L800C7754
    L800C770C:
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 27, 27
    bne L800C7728
    lis r3, lbl_8028D9D0@ha
    addi r3, r3, lbl_8028D9D0@l
    bl fn_8006DA98
    b L800C7754
    L800C7728:
    lis r3, lbl_8028DA0C@ha
    addi r3, r3, lbl_8028DA0C@l
    bl fn_8006DA98
    b L800C7754
    L800C7738:
    lis r3, lbl_802702A8@ha
    li r4, 0x567
    addi r5, r3, lbl_802702A8@l
    addi r3, r5, 0x76
    addi r5, r5, 0x87
    crxor 6, 6, 6
    bl OSPanic
    L800C7754:
    li r3, 0x0
    li r4, 0x0
    bl GXSetPixelFmt
    li r3, 0x0
    li r4, 0x0
    bl GXSetScissorBoxOffset
    lwz r0, lbl_8036C4C8(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl GXSetCopyClear
    bl fn_8006E650
    li r4, 0x1
    bl GXCopyDisp
    li r3, 0x0
    bl VISetBlack
    bl VIFlush
    bl VIWaitForRetrace
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}