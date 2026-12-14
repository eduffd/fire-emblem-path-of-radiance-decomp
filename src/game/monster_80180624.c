/* game/monster_80180624.s whole-unit conversion (FIED-22 wave-3 lane fied22-q8).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196/2198/2244 exemplars) transcribed verbatim
   from the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The float-dance census (xoris
   0x8000 / lis 0x4330 stack-pack / lfd bias-literal / fsubs) lands entirely in
   fn_80180624: the dance shapes are register ops and transcribe verbatim (row
   2244 fied22-d whole-unit precedent), and the lone bias lfd reads
   lbl_8036ACA0 named-external addend 0 through the tree-owned u8[8] home in
   game/data_8036A9A0.c (.sdata2 0x8036A9A0-0x8036ACE0 covers the word, row
   2195 dance-magic precedent), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The 12 bctrl sites are computed
   function-pointer (vtable) calls fed by lwz r12 slot loads - register-held,
   no jumptable payload - and transcribe as written (rows 2188/2236 proof); the
   12 feeding mtctr sites cover those calls, and the 2 remaining mtctr sites
   (0x80181FF4 from a srwi. counter, 0x80182028 from andi. r3) drive the 2
   counted bdnz loops and transcribe free (row 2236 precedent). The 6 crclr cr1eq spell crxor 6, 6, 6 (row 2195). The
   sda21 reads (1 lfd double bias, 11 lfs floats lbl_8036ACA8/ACAC/ACB0, 4 lwz
   .sbss ints lbl_80367110/80367240 needing no definitions per row 2176) spell
   named-external scalars typed from symbols.txt; the 14 far-global @ha/@l
   labels (lbl_802789F0-802F0308) keep verbatim relocs on array externs (rows
   2185/2198), including the lone lwz lbl_802CA264@l(r3) (row 2198 @l-verbatim
   rule). The fn-address lis@ha/addi@l pairs (fn_80180E2C in-unit, fn_8013F920
   out-of-unit) read extern void decls (monster_8009A67C.c precedent); the 4
   in-unit bl targets (fn_80181D88/1DF0/212C/2514) and libc strlen read
   unprototyped externs. Zero psq/qr sites, zero li-immediate sda21 sites,
   zero store-to-lbl sites, zero bctr/jumptables. All 112 .L_ labels rename to
   L+last-5-hex (mwcc asm rejects a leading dot; no collisions in range).
*/

extern void fn_80009B80(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000E0E4(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_80016B7C(...);
extern void fn_80036A24(...);
extern void fn_80036B20(...);
extern void fn_80036DE0(...);
extern void fn_80036E48(...);
extern void fn_80036F5C(...);
extern void fn_80036FC4(...);
extern void fn_80036FD0(...);
extern void fn_80037004(...);
extern void fn_8003701C(...);
extern void fn_8003B938(...);
extern void fn_8003F670(...);
extern void fn_8003FCCC(...);
extern void fn_8005AC24(...);
extern void fn_8005BA10(...);
extern void fn_8005C8B4(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_800A8A88(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_80136F2C(...);
extern void fn_8013AC54(...);
extern void fn_8013B064(...);
extern void fn_8013F2A4(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_8013FCE0(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_80140304(...);
extern void fn_80142060(...);
extern void fn_801475FC(...);
extern void fn_80157700(...);
extern void fn_80157930(...);
extern void fn_801658DC(...);
extern void fn_8016915C(...);
extern void fn_801694AC(...);
extern void fn_801695BC(...);
extern void fn_80176888(...);
extern void fn_80180E2C(...);
extern void fn_80181D88(...);
extern void fn_80181DF0(...);
extern void fn_8018212C(...);
extern void fn_80182514(...);
extern void fn_8022C518(...);
extern void strlen(...);

extern unsigned char lbl_802789F0[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291A74[];
extern unsigned char lbl_80292208[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C00[];
extern unsigned char lbl_80293C2C[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_802955A8[];
extern unsigned char lbl_802956B8[];
extern unsigned char lbl_80295764[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802F0308[];
extern int lbl_80367110;
extern int lbl_80367240;
extern double lbl_8036ACA0;
extern float lbl_8036ACA8;
extern float lbl_8036ACAC;
extern float lbl_8036ACB0;

asm void fn_80180624(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x74(r1)
    stmw r25, 0x54(r1)
    mr r29, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r29
    mr r31, r0
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    mr r28, r3
    mr r3, r31
    bl fn_8013AC54
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_8013FDA0
    mr r3, r31
    bl fn_8013AC54
    cmplw r30, r3
    beq L8075c
    mr r3, r31
    bl fn_8013AC54
    lwz r0, 0x48(r28)
    mr r30, r3
    cmplw r0, r30
    beq L80748
    stw r30, 0x48(r28)
    addi r26, r28, 0x60
    addi r3, r1, 0x1c
    addi r4, r28, 0x5c
    stw r26, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    lwz r0, 0x64(r28)
    stw r0, 0x20(r1)
    bl fn_80136F2C
    li r27, 0x0
    b L80714
    L806d0:
    clrlwi r25, r27, 24
    mr r3, r30
    mr r4, r25
    bl fn_80037004
    cmplwi r3, 0x0
    beq L80710
    mr r3, r30
    mr r4, r25
    bl fn_80037004
    stw r3, 0x28(r1)
    addi r3, r1, 0x8
    addi r4, r28, 0x5c
    addi r5, r1, 0xc
    stw r26, 0xc(r1)
    addi r6, r1, 0x28
    bl fn_8013FCE0
    L80710:
    addi r27, r27, 0x1
    L80714:
    mr r3, r30
    bl fn_8003701C
    clrlwi r3, r3, 24
    clrlwi r0, r27, 24
    cmplw r0, r3
    blt L806d0
    stw r30, 0x2c(r1)
    addi r3, r28, 0x5c
    addi r4, r1, 0x10
    stw r30, 0x18(r1)
    stw r30, 0x14(r1)
    stw r30, 0x10(r1)
    bl fn_80181DF0
    L80748:
    li r3, 0x0
    li r0, -0x1
    sth r3, 0x4e(r28)
    sth r0, 0x50(r28)
    sth r0, 0x52(r28)
    L8075c:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L80778
    rlwinm. r0, r4, 0, 26, 26
    bne L80778
    li r3, 0x1
    L80778:
    clrlwi. r0, r3, 24
    bne L80914
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq L80890
    cmplwi r30, 0x0
    beq L80890
    mr r3, r31
    mr r4, r30
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L80834
    mr r4, r31
    addi r3, r1, 0x30
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x30(r1)
    lis r5, 0x4330
    lis r3, lbl_802789F0@ha
    stw r5, 0x40(r1)
    addi r3, r3, lbl_802789F0@l
    lfd f2, lbl_8036ACA0(r0)
    stw r0, 0x38(r1)
    mr r4, r29
    addi r3, r3, 0xcb
    lha r6, 0x38(r1)
    lha r0, 0x3a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x48(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x44(r1)
    stw r0, 0x4c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x48(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80176888
    b L80914
    L80834:
    mr r3, r29
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    lwz r0, 0x52(r31)
    lha r4, 0xa(r3)
    stw r0, 0x34(r1)
    lha r0, 0xa(r31)
    lha r5, 0x34(r1)
    subf r4, r4, r0
    lha r0, 0x36(r1)
    add r4, r5, r4
    sth r4, 0x50(r3)
    sth r0, 0x52(r3)
    mr r3, r29
    sth r4, 0x34(r1)
    bl fn_8000C188
    lis r3, lbl_802789F0@ha
    li r4, 0x64
    addi r3, r3, lbl_802789F0@l
    addi r3, r3, 0x84
    bl fn_801475FC
    b L80914
    L80890:
    rlwinm. r0, r3, 0, 20, 20
    beq L808c0
    cmplwi r30, 0x0
    beq L808c0
    mr r3, r30
    mr r4, r29
    lis r5, 0x100
    bl fn_801695BC
    mr r3, r29
    li r4, 0x8
    bl fn_8000C070
    b L80914
    L808c0:
    rlwinm. r0, r3, 0, 21, 21
    beq L808ec
    cmplwi r30, 0x0
    beq L808ec
    mr r3, r30
    mr r4, r29
    bl fn_801694AC
    mr r3, r29
    li r4, 0x9
    bl fn_8000C070
    b L80914
    L808ec:
    rlwinm. r0, r3, 0, 22, 22
    beq L80914
    mr r3, r29
    li r4, 0xa
    bl fn_8000C070
    lis r3, lbl_802789F0@ha
    li r4, 0x64
    addi r3, r3, lbl_802789F0@l
    addi r3, r3, 0x94
    bl fn_801475FC
    L80914:
    lmw r25, 0x54(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80180928(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x54(r1)
    stmw r25, 0x34(r1)
    mr r30, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r31, r0
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    li r0, 0x1
    mr r29, r3
    stb r0, 0x4c(r31)
    li r0, 0x0
    mr r3, r31
    stb r0, 0x4c(r29)
    bl fn_8013AC54
    lwz r0, 0x48(r29)
    mr r27, r3
    cmplw r0, r27
    beq L80a34
    stw r27, 0x48(r29)
    addi r26, r29, 0x60
    addi r3, r1, 0x1c
    addi r4, r29, 0x5c
    stw r26, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    lwz r0, 0x64(r29)
    stw r0, 0x20(r1)
    bl fn_80136F2C
    li r28, 0x0
    b L80a00
    L809bc:
    clrlwi r25, r28, 24
    mr r3, r27
    mr r4, r25
    bl fn_80037004
    cmplwi r3, 0x0
    beq L809fc
    mr r3, r27
    mr r4, r25
    bl fn_80037004
    stw r3, 0x28(r1)
    addi r3, r1, 0x8
    addi r4, r29, 0x5c
    addi r5, r1, 0xc
    stw r26, 0xc(r1)
    addi r6, r1, 0x28
    bl fn_8013FCE0
    L809fc:
    addi r28, r28, 0x1
    L80a00:
    mr r3, r27
    bl fn_8003701C
    clrlwi r3, r3, 24
    clrlwi r0, r28, 24
    cmplw r0, r3
    blt L809bc
    stw r27, 0x2c(r1)
    addi r3, r29, 0x5c
    addi r4, r1, 0x10
    stw r27, 0x18(r1)
    stw r27, 0x14(r1)
    stw r27, 0x10(r1)
    bl fn_80181DF0
    L80a34:
    li r3, 0x0
    li r0, -0x1
    sth r3, 0x4e(r29)
    mr r3, r30
    li r4, 0x80
    li r5, 0x0
    sth r0, 0x50(r29)
    sth r0, 0x52(r29)
    bl fn_8013FF94
    lis r4, lbl_802789F0@ha
    mr r29, r3
    addi r4, r4, lbl_802789F0@l
    addi r4, r4, 0xdd
    bl fn_801658DC
    li r0, 0x1
    mr r3, r30
    stw r0, 0x48(r29)
    mr r4, r31
    bl fn_8013FF00
    lis r3, lbl_802789F0@ha
    addi r3, r3, lbl_802789F0@l
    addi r3, r3, 0xf3
    bl fn_8000E0E4
    mr r27, r3
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L80ab4
    mr r4, r27
    bl fn_801658DC
    L80ab4:
    lmw r25, 0x34(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80180AC8(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r4, lbl_802955A8@ha
    stw r0, 0xa4(r1)
    stmw r25, 0x84(r1)
    mr r28, r3
    addi r31, r4, lbl_802955A8@l
    li r3, 0xd4
    bl fn_800C42D8
    mr. r29, r3
    beq L80b0c
    li r4, 0x20
    li r5, 0x6c
    li r6, 0x120
    li r7, 0x1f4
    bl fn_80181D88
    mr r29, r3
    L80b0c:
    li r0, 0x81
    lis r3, lbl_802CA264@ha
    sth r0, 0x8(r29)
    lwz r30, 0xf8(r31)
    lwz r27, 0xfc(r31)
    lwz r26, 0x100(r31)
    stw r30, 0x60(r1)
    lwz r25, lbl_802CA264@l(r3)
    stw r27, 0x64(r1)
    stw r26, 0x68(r1)
    stw r30, 0x6c(r1)
    stw r27, 0x70(r1)
    stw r26, 0x74(r1)
    b L80b78
    L80b44:
    stw r30, 0x3c(r1)
    mr r3, r25
    addi r12, r1, 0x3c
    stw r27, 0x40(r1)
    stw r26, 0x44(r1)
    bl fn_8022C518
    nop
    clrlwi. r0, r3, 24
    beq L80b74
    mr r3, r29
    mr r4, r25
    bl fn_8013B064
    L80b74:
    lwz r25, 0x184(r25)
    L80b78:
    cmplwi r25, 0x0
    bne L80b44
    lwz r26, 0x104(r31)
    lis r3, lbl_802CA264@ha
    lwz r27, 0x108(r31)
    addi r3, r3, lbl_802CA264@l
    lwz r30, 0x10c(r31)
    stw r26, 0x48(r1)
    lwz r25, 0x3c(r3)
    stw r27, 0x4c(r1)
    stw r30, 0x50(r1)
    stw r26, 0x54(r1)
    stw r27, 0x58(r1)
    stw r30, 0x5c(r1)
    b L80be8
    L80bb4:
    stw r26, 0x30(r1)
    mr r3, r25
    addi r12, r1, 0x30
    stw r27, 0x34(r1)
    stw r30, 0x38(r1)
    bl fn_8022C518
    nop
    clrlwi. r0, r3, 24
    beq L80be4
    mr r3, r29
    mr r4, r25
    bl fn_8013B064
    L80be4:
    lwz r25, 0x184(r25)
    L80be8:
    cmplwi r25, 0x0
    bne L80bb4
    lis r3, fn_80180E2C@ha
    li r0, 0x0
    addi r4, r3, fn_80180E2C@l
    mr r3, r28
    stw r4, 0x7c(r29)
    mr r4, r29
    stw r0, 0x80(r29)
    bl fn_801400F4
    li r3, 0x70
    bl fn_800C42D8
    mr. r30, r3
    beq L80d30
    lis r3, lbl_8028FDB0@ha
    lis r4, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    li r11, 0x0
    stw r0, 0x0(r30)
    addi r5, r4, lbl_80292230@l
    li r4, -0x1
    li r0, 0x140
    stw r11, 0x4(r30)
    li r10, 0x6c
    li r9, 0x218
    li r8, 0x176
    stw r5, 0x0(r30)
    li r7, 0xd8
    li r6, 0x10a
    li r5, 0xff
    sth r4, 0x8(r30)
    li r4, 0x1f4
    lfs f0, lbl_8036ACA8(r0)
    lis r3, lbl_80292208@ha
    sth r0, 0xa(r30)
    addi r0, r3, lbl_80292208@l
    mr r12, r30
    sth r10, 0xc(r30)
    addi r3, r12, 0x3c
    sth r9, 0xe(r30)
    sth r8, 0x10(r30)
    sth r11, 0x12(r30)
    sth r11, 0x14(r30)
    sth r7, 0x16(r30)
    sth r6, 0x18(r30)
    sth r11, 0x1a(r30)
    sth r11, 0x1c(r30)
    stb r5, 0x1e(r30)
    stb r5, 0x1f(r30)
    stb r5, 0x20(r30)
    stb r5, 0x21(r30)
    sth r4, 0x22(r30)
    sth r11, 0x24(r30)
    stfs f0, 0x28(r30)
    stfs f0, 0x2c(r30)
    stfs f0, 0x30(r30)
    stw r11, 0x34(r30)
    stw r11, 0x38(r30)
    stw r0, 0x0(r30)
    bl fn_80142060
    addi r0, r31, 0x110
    li r7, 0x0
    stw r0, 0x0(r30)
    li r6, 0x1
    li r5, -0x1
    li r4, 0x20
    stw r7, 0x48(r30)
    li r0, 0x10
    addi r3, r30, 0x5c
    stb r6, 0x4c(r30)
    sth r7, 0x4e(r30)
    sth r5, 0x50(r30)
    sth r5, 0x52(r30)
    sth r4, 0x54(r30)
    sth r0, 0x56(r30)
    sth r7, 0x58(r30)
    bl fn_80142060
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L80d30:
    li r3, 0x82
    li r0, 0x0
    sth r3, 0x8(r30)
    mr r3, r29
    stb r0, 0x4c(r30)
    bl fn_8013AC54
    lwz r0, 0x48(r30)
    mr r26, r3
    cmplw r0, r26
    beq L80e00
    stw r26, 0x48(r30)
    addi r27, r30, 0x60
    addi r3, r1, 0x1c
    addi r4, r30, 0x5c
    stw r27, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    lwz r0, 0x64(r30)
    stw r0, 0x20(r1)
    bl fn_80136F2C
    li r25, 0x0
    b L80dcc
    L80d88:
    clrlwi r29, r25, 24
    mr r3, r26
    mr r4, r29
    bl fn_80037004
    cmplwi r3, 0x0
    beq L80dc8
    mr r3, r26
    mr r4, r29
    bl fn_80037004
    stw r3, 0x28(r1)
    addi r3, r1, 0x8
    addi r4, r30, 0x5c
    addi r5, r1, 0xc
    stw r27, 0xc(r1)
    addi r6, r1, 0x28
    bl fn_8013FCE0
    L80dc8:
    addi r25, r25, 0x1
    L80dcc:
    mr r3, r26
    bl fn_8003701C
    clrlwi r3, r3, 24
    clrlwi r0, r25, 24
    cmplw r0, r3
    blt L80d88
    stw r26, 0x2c(r1)
    addi r3, r30, 0x5c
    addi r4, r1, 0x10
    stw r26, 0x18(r1)
    stw r26, 0x14(r1)
    stw r26, 0x10(r1)
    bl fn_80181DF0
    L80e00:
    lwz r0, 0x34(r30)
    mr r3, r28
    mr r4, r30
    ori r0, r0, 0x10
    stw r0, 0x34(r30)
    bl fn_801400F4
    lmw r25, 0x84(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80180E2C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8003701C
    clrlwi r31, r3, 24
    li r30, 0x0
    b L80eac
    L80e58:
    mr r3, r29
    mr r4, r30
    bl fn_80036FD0
    cmplwi r3, 0x0
    beq L80ea8
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x5
    beq L80e8c
    bge L80ea8
    cmpwi r0, 0x0
    beq L80e8c
    b L80ea8
    L80e8c:
    mr r3, r29
    mr r4, r30
    bl fn_80036B20
    clrlwi. r0, r3, 24
    beq L80ea8
    li r3, 0x1
    b L80eb8
    L80ea8:
    addi r30, r30, 0x1
    L80eac:
    cmpw r30, r31
    blt L80e58
    li r3, 0x0
    L80eb8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80180ED4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x44(r3)
    cmplwi r3, 0x0
    beq L80ef8
    bl fn_8003F670
    L80ef8:
    mr r3, r31
    li r4, -0x1
    lwz r12, 0x40(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80180F24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L80f68
    lis r5, lbl_80295764@ha
    li r4, 0x0
    addi r0, r5, lbl_80295764@l
    stw r0, 0x40(r30)
    bl fn_80140304
    extsh. r0, r31
    ble L80f68
    mr r3, r30
    bl fn_800C428C
    L80f68:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80180F84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x60
    stw r29, 0x14(r1)
    bl fn_800C42D8
    mr. r31, r3
    beq L810ac
    lis r3, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r5, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r29, 0x0
    lis r4, lbl_80293C2C@ha
    lis r3, lbl_80293C00@ha
    stw r29, 0x4(r31)
    addi r7, r6, lbl_80292230@l
    li r6, -0x1
    li r0, 0x28
    stw r7, 0x0(r31)
    li r12, 0x260
    li r11, 0x62
    li r10, 0x3a
    sth r6, 0x8(r31)
    li r9, 0xff
    li r8, 0x1fe
    lfs f0, lbl_8036ACA8(r0)
    sth r29, 0xa(r31)
    addi r7, r5, lbl_80293C84@l
    li r6, 0x1
    addi r5, r4, lbl_80293C2C@l
    sth r0, 0xc(r31)
    addi r4, r3, lbl_80293C00@l
    li r3, 0x3
    li r0, 0x10
    sth r12, 0xe(r31)
    sth r11, 0x10(r31)
    sth r29, 0x12(r31)
    sth r29, 0x14(r31)
    sth r12, 0x16(r31)
    sth r10, 0x18(r31)
    sth r29, 0x1a(r31)
    sth r29, 0x1c(r31)
    stb r9, 0x1e(r31)
    stb r9, 0x1f(r31)
    stb r9, 0x20(r31)
    stb r9, 0x21(r31)
    sth r8, 0x22(r31)
    sth r29, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r29, 0x34(r31)
    stw r29, 0x38(r31)
    stw r7, 0x0(r31)
    stw r29, 0x3c(r31)
    stw r29, 0x40(r31)
    stw r29, 0x44(r31)
    stw r29, 0x40(r31)
    stw r29, 0x48(r31)
    stb r6, 0x4c(r31)
    sth r29, 0x4e(r31)
    sth r29, 0x50(r31)
    sth r29, 0x52(r31)
    sth r29, 0x54(r31)
    stw r5, 0x0(r31)
    stw r4, 0x0(r31)
    stw r29, 0x58(r31)
    sth r3, 0x5c(r31)
    sth r0, 0x5e(r31)
    L810ac:
    li r0, 0x80
    lis r3, lbl_802789F0@ha
    sth r0, 0x8(r31)
    addi r4, r3, lbl_802789F0@l
    li r6, 0x1
    li r5, 0x60
    lwz r7, 0x34(r31)
    li r0, 0x2
    mr r3, r31
    addi r4, r4, 0x104
    ori r7, r7, 0x10
    stw r7, 0x34(r31)
    stw r6, 0x58(r31)
    sth r5, 0x4e(r31)
    sth r5, 0x52(r31)
    stb r0, 0x4c(r31)
    stw r6, 0x48(r31)
    bl fn_801658DC
    mr r3, r30
    mr r4, r31
    bl fn_801400F4
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq L811f8
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x64
    lfs f0, lbl_8036ACA8(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    L811f8:
    li r0, -0x1000
    lis r3, lbl_802789F0@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_802789F0@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x115
    bl strlen
    lis r4, lbl_802789F0@ha
    mr r5, r3
    addi r4, r4, lbl_802789F0@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x115
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    lis r3, lbl_802789F0@ha
    addi r3, r3, lbl_802789F0@l
    addi r3, r3, 0xf3
    bl fn_8000E0E4
    mr r29, r3
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L81284
    mr r4, r29
    bl fn_801658DC
    L81284:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801812A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802789F0@ha
    addi r3, r3, lbl_802789F0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x116
    bl fn_8005C8B4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801812CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802789F0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802789F0@l
    addi r3, r3, 0x116
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq L81314
    lis r3, lbl_802789F0@ha
    addi r3, r3, lbl_802789F0@l
    addi r3, r3, 0x116
    bl fn_8003FCCC
    stw r3, 0x44(r31)
    mr r3, r31
    bl fn_8000C188
    L81314:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181328(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181354(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    lwz r7, lbl_80367110(r0)
    lwz r6, 0x5c(r3)
    rlwinm. r0, r7, 0, 27, 27
    lha r5, 0x4e(r3)
    extsh r9, r6
    beq L81388
    rlwinm. r0, r7, 0, 26, 26
    bne L81388
    li r4, 0x1
    L81388:
    clrlwi. r0, r4, 24
    bne L81444
    lwz r7, lbl_80367240(r0)
    lis r4, 0x800
    addi r0, r4, 0x8
    lha r10, 0x4e(r3)
    lwz r6, 0xc(r7)
    lwz r8, 0x4(r7)
    lwz r4, 0x8(r7)
    and. r0, r6, r0
    xor r0, r4, r8
    and r7, r8, r0
    beq L813e8
    extsh. r0, r5
    bne L813dc
    cmpw r6, r7
    bne L81424
    add r4, r9, r10
    subi r0, r4, 0x1
    sth r0, 0x4e(r3)
    b L81424
    L813dc:
    subi r0, r10, 0x1
    sth r0, 0x4e(r3)
    b L81424
    L813e8:
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r6, r0
    beq L81424
    extsh r0, r5
    subi r4, r9, 0x1
    cmpw r0, r4
    bne L8141c
    cmpw r6, r7
    bne L81424
    subf r0, r4, r10
    sth r0, 0x4e(r3)
    b L81424
    L8141c:
    addi r0, r10, 0x1
    sth r0, 0x4e(r3)
    L81424:
    lha r0, 0x4e(r3)
    cmpw r10, r0
    beq L81444
    lis r3, lbl_802789F0@ha
    li r4, 0x64
    addi r3, r3, lbl_802789F0@l
    addi r3, r3, 0x122
    bl fn_801475FC
    L81444:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181454(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r3, 0x4e(r25)
    lha r31, 0x54(r25)
    lha r0, 0x52(r25)
    mullw r4, r31, r3
    lha r3, 0x58(r25)
    lha r5, 0x12(r25)
    cmpwi r0, 0x0
    lha r0, 0x16(r25)
    lha r30, 0x56(r25)
    subf r5, r5, r0
    add r0, r4, r3
    extsh r29, r5
    extsh r27, r0
    bge L814c0
    sth r30, 0x50(r25)
    sth r27, 0x52(r25)
    b L814ec
    L814c0:
    extsh r3, r30
    lha r4, 0x50(r25)
    addi r3, r3, 0x1
    addi r0, r27, 0x1
    add r3, r4, r3
    srawi r3, r3, 1
    sth r3, 0x50(r25)
    lha r3, 0x52(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x52(r25)
    L814ec:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L815e0
    lwz r0, 0x5c(r25)
    cmplwi r0, 0x0
    beq L815e0
    lbz r0, 0x2d(r26)
    li r28, 0x0
    mr r3, r28
    cmplwi r0, 0x0
    bne L81528
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L81528
    li r3, 0x1
    L81528:
    clrlwi. r0, r3, 24
    beq L81558
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L81548
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L8154c
    L81548:
    li r0, 0x0
    L8154c:
    cmplw r0, r25
    bne L81558
    li r28, 0x1
    L81558:
    bl fn_8000A258
    lfs f1, lbl_8036ACAC(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r26, 0x54(r25)
    li r3, -0x1
    lfs f1, lbl_8036ACA8(r0)
    bl fn_800102BC
    extsh r4, r26
    lha r0, 0x52(r25)
    subf r4, r3, r4
    lha r3, 0x50(r25)
    srawi r4, r4, 1
    mr r5, r28
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036ACB0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r4, 0x56(r25)
    srawi r6, r29, 1
    extsh r3, r30
    srawi r0, r31, 1
    subf r3, r4, r3
    mr r5, r29
    mr r9, r28
    add r4, r27, r0
    add r3, r6, r3
    li r6, 0x18
    li r7, 0x19
    li r8, 0x33
    bl fn_8008AB7C
    L815e0:
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80181608(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr r28, r3
    mr r23, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r28
    mr r4, r23
    lwz r12, 0x0(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r28)
    li r0, 0x0
    lha r5, 0x18(r28)
    addi r4, r28, 0x68
    lha r7, 0x12(r28)
    mr r3, r28
    lha r6, 0x16(r28)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x68(r28)
    subf r6, r7, r6
    sth r0, 0x6a(r28)
    sth r6, 0x6c(r28)
    sth r8, 0x6e(r28)
    bl fn_8013F748
    addi r4, r28, 0x6c
    mr r3, r28
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lis r3, fn_8013F920@ha
    addi r4, r28, 0x68
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    lha r3, 0x14(r28)
    li r29, 0x0
    lha r0, 0x18(r28)
    li r30, 0x0
    lha r4, 0x58(r28)
    subf r0, r3, r0
    lha r27, 0x54(r28)
    slwi r3, r4, 1
    lwz r31, 0x64(r28)
    extsh r0, r0
    subf r0, r3, r0
    divw r0, r0, r27
    extsh r26, r0
    b L81768
    L816e4:
    lwz r0, 0x5c(r28)
    extsh r3, r29
    lha r4, 0x58(r28)
    cmplw r3, r0
    lha r25, 0x56(r28)
    add r0, r30, r4
    extsh r24, r0
    bge L81774
    lwz r3, 0x8(r31)
    bl fn_80016B7C
    mr. r23, r3
    beq L81734
    mr r3, r28
    mr r4, r23
    lwz r12, 0x0(r28)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mr r8, r3
    b L81738
    L81734:
    li r8, 0x0
    L81738:
    lwz r12, 0x0(r28)
    mr r3, r28
    mr r4, r25
    mr r5, r24
    lwz r12, 0x34(r12)
    mr r7, r23
    li r6, -0x1
    mtctr r12
    bctrl
    lwz r31, 0x4(r31)
    add r30, r30, r27
    addi r29, r29, 0x1
    L81768:
    extsh r0, r29
    cmpw r0, r26
    blt L816e4
    L81774:
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8018179C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xe6
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80157930
    lha r4, 0xc(r31)
    lha r0, 0x10(r31)
    lwz r3, 0x48(r31)
    subf r0, r4, r0
    extsh r4, r0
    addi r0, r4, 0x2
    extsh r31, r0
    bl fn_80036A24
    subfic r0, r3, 0x5
    mr r4, r31
    clrlwi r5, r0, 24
    li r3, 0x0
    li r6, 0x10
    bl fn_80157700
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181840(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
    mr r24, r3
    clrlwi r3, r8, 24
    mr r21, r4
    neg r0, r3
    mr r22, r5
    or r0, r0, r3
    mr r23, r7
    srwi r0, r0, 31
    mr r28, r0
    lha r8, 0x12(r24)
    lha r6, 0x16(r24)
    lha r9, 0x56(r24)
    subf r3, r8, r6
    lwz r31, 0x48(r24)
    slwi r6, r9, 1
    lha r25, 0x54(r24)
    extsh r3, r3
    subf r3, r6, r3
    extsh r29, r3
    bl fn_8000A258
    lwz r0, 0x34(r24)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lfs f1, lbl_8036ACA8(r0)
    li r3, -0x1
    bl fn_800102BC
    extsh r0, r25
    cmplwi r23, 0x0
    subf r0, r3, r0
    srawi r0, r0, 1
    extsh r27, r0
    beq L81ac4
    lwz r3, 0x190(r23)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L81904
    cmplwi r0, 0x5
    beq L81904
    cmplwi r0, 0x6
    beq L81904
    cmplwi r0, 0x7
    bne L81ac4
    L81904:
    lis r3, lbl_802789F0@ha
    lfs f1, lbl_8036ACA8(r0)
    addi r3, r3, lbl_802789F0@l
    li r4, -0x1
    addi r3, r3, 0x13e
    bl fn_80010B78
    lis r4, lbl_802789F0@ha
    lfs f1, lbl_8036ACA8(r0)
    addi r4, r4, lbl_802789F0@l
    extsh r30, r3
    addi r3, r4, 0x141
    li r4, -0x1
    bl fn_80010B78
    lis r4, lbl_802789F0@ha
    lfs f1, lbl_8036ACA8(r0)
    addi r4, r4, lbl_802789F0@l
    extsh r26, r3
    addi r3, r4, 0x144
    li r4, -0x1
    bl fn_80010B78
    lis r4, lbl_802789F0@ha
    lfs f1, lbl_8036ACA8(r0)
    addi r4, r4, lbl_802789F0@l
    extsh r25, r3
    addi r3, r4, 0x147
    li r4, -0x1
    bl fn_80010B78
    extsh r24, r3
    mr r3, r31
    mr r4, r23
    bl fn_80036DE0
    subfic r4, r30, 0x14
    subi r30, r29, 0x14
    extsh r0, r21
    extsb r29, r3
    srawi r4, r4, 1
    mr r3, r31
    add r30, r0, r30
    add r0, r4, r30
    mr r4, r29
    extsh r20, r0
    bl fn_80036F5C
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bne L819e8
    lis r3, lbl_802789F0@ha
    add r0, r22, r27
    addi r5, r3, lbl_802789F0@l
    mr r3, r20
    extsh r4, r0
    li r28, 0x13
    addi r6, r5, 0x14a
    addi r7, r5, 0x13e
    li r5, 0x13
    crxor 6, 6, 6
    bl fn_8001019C
    b L81ac4
    L819e8:
    subfic r0, r26, 0x14
    mr r3, r31
    srawi r0, r0, 1
    mr r4, r29
    add r0, r0, r30
    extsh r26, r0
    bl fn_80036F5C
    clrlwi r0, r3, 24
    cmplwi r0, 0x2
    bne L81a3c
    lis r3, lbl_802789F0@ha
    add r0, r22, r27
    addi r7, r3, lbl_802789F0@l
    mr r3, r26
    mr r5, r28
    extsh r4, r0
    addi r6, r7, 0x14a
    addi r7, r7, 0x141
    crxor 6, 6, 6
    bl fn_8001019C
    b L81ac4
    L81a3c:
    subfic r0, r25, 0x14
    mr r3, r31
    srawi r0, r0, 1
    mr r4, r29
    add r0, r0, r30
    extsh r25, r0
    bl fn_80036F5C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L81a90
    lis r3, lbl_802789F0@ha
    add r0, r22, r27
    addi r7, r3, lbl_802789F0@l
    mr r3, r25
    mr r5, r28
    extsh r4, r0
    addi r6, r7, 0x14a
    addi r7, r7, 0x144
    crxor 6, 6, 6
    bl fn_8001019C
    b L81ac4
    L81a90:
    subfic r0, r24, 0x14
    lis r3, lbl_802789F0@ha
    srawi r4, r0, 1
    add r0, r22, r27
    addi r7, r3, lbl_802789F0@l
    mr r5, r28
    add r3, r4, r30
    extsh r4, r0
    extsh r3, r3
    addi r6, r7, 0x14a
    addi r7, r7, 0x147
    crxor 6, 6, 6
    bl fn_8001019C
    L81ac4:
    cmplwi r23, 0x0
    beq L81af4
    lwz r3, 0x190(r23)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L81b20
    cmplwi r0, 0x5
    beq L81b20
    cmplwi r0, 0x6
    beq L81b20
    cmplwi r0, 0x7
    beq L81b20
    L81af4:
    lis r3, lbl_802789F0@ha
    addi r4, r21, 0x18
    add r0, r22, r27
    li r5, 0x0
    addi r6, r3, lbl_802789F0@l
    extsh r3, r4
    extsh r4, r0
    addi r6, r6, 0x14f
    crxor 6, 6, 6
    bl fn_8001019C
    b L81b88
    L81b20:
    lwz r3, 0x188(r23)
    lbz r3, 0x54(r3)
    bl fn_8003B938
    mr r0, r3
    lwz r3, 0x188(r23)
    mr r20, r0
    bl fn_800A8A88
    extsh r23, r21
    extsh r0, r22
    lis r4, lbl_802789F0@ha
    mr r5, r28
    addi r6, r4, lbl_802789F0@l
    add r21, r0, r27
    addi r8, r23, 0x18
    mr r7, r3
    extsh r3, r8
    extsh r4, r21
    addi r6, r6, 0x14a
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_802F0308@ha
    mr r4, r23
    addi r3, r3, lbl_802F0308@l
    mr r5, r21
    mr r6, r20
    bl fn_8005AC24
    L81b88:
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80181B9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bne L81bbc
    li r3, 0x0
    b L81c2c
    L81bbc:
    lwz r5, 0x190(r4)
    li r6, 0x0
    lbz r0, 0x8(r5)
    cmpwi r0, 0x5
    beq L81be0
    bge L81c28
    cmpwi r0, 0x0
    beq L81be0
    b L81c28
    L81be0:
    lwz r5, 0x188(r4)
    lwz r31, 0x48(r3)
    lwz r0, 0x50(r5)
    cmplwi r0, 0x0
    bne L81bfc
    li r3, 0x0
    b L81c24
    L81bfc:
    mr r3, r31
    bl fn_80036DE0
    mr r4, r3
    extsb. r0, r4
    bge L81c18
    li r3, 0x0
    b L81c24
    L81c18:
    mr r3, r31
    extsb r4, r4
    bl fn_80036B20
    L81c24:
    mr r6, r3
    L81c28:
    mr r3, r6
    L81c2c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181C40(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lha r7, 0x4e(r4)
    mr r8, r4
    lha r6, 0x54(r4)
    addi r4, r1, 0xc
    stw r0, 0x24(r1)
    addi r5, r1, 0x8
    mullw r7, r6, r7
    lha r0, 0x56(r8)
    stw r31, 0x1c(r1)
    mr r31, r3
    lha r6, 0x58(r8)
    mr r3, r8
    sth r0, 0x8(r1)
    add r0, r7, r6
    sth r0, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80181CA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    beq L81d28
    lis r3, lbl_802956B8@ha
    addic. r0, r30, 0x5c
    addi r0, r3, lbl_802956B8@l
    stw r0, 0x0(r30)
    beq L81d0c
    addic. r0, r30, 0x5c
    beq L81d0c
    addic. r0, r30, 0x5c
    beq L81d0c
    addi r7, r30, 0x60
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x5c
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x64(r30)
    stw r0, 0xc(r1)
    bl fn_80136F2C
    L81d0c:
    mr r3, r30
    li r4, 0x0
    bl fn_8013F2A4
    extsh. r0, r31
    ble L81d28
    mr r3, r30
    bl fn_800C428C
    L81d28:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80181D44(...) {
    nofralloc
    lha r8, 0xc(r3)
    li r4, 0x3
    lha r7, 0x10(r3)
    li r0, 0x5
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x5
    sth r0, 0x14(r3)
    subi r4, r4, 0x3
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_80181D88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8016915C
    lis r4, lbl_80291A74@ha
    mr r3, r31
    addi r0, r4, lbl_80291A74@l
    stw r0, 0x0(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181DD8(...) {
    nofralloc
    lwz r3, 0x188(r3)
    lwz r3, 0x50(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_80181DF0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r25, 0x24(r1)
    mr r28, r3
    mr r29, r4
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L81e24
    bge L81fe0
    cmpwi r0, 0x0
    bge L82118
    b L81fe0
    L81e24:
    lwz r31, 0x8(r28)
    lwz r30, 0x4(r31)
    lwz r27, 0x8(r31)
    lwz r26, 0x8(r30)
    mr r3, r26
    bl fn_80016B7C
    mr r25, r3
    mr r3, r27
    bl fn_80016B7C
    cmplwi r25, 0x0
    beq L81e7c
    lwz r4, 0x190(r25)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L81e7c
    cmplwi r0, 0x5
    beq L81e7c
    cmplwi r0, 0x6
    beq L81e7c
    cmplwi r0, 0x7
    beq L81e7c
    li r25, 0x0
    L81e7c:
    cmplwi r3, 0x0
    beq L81eb0
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L81eb0
    cmplwi r0, 0x5
    beq L81eb0
    cmplwi r0, 0x6
    beq L81eb0
    cmplwi r0, 0x7
    beq L81eb0
    li r3, 0x0
    L81eb0:
    cmplwi r25, 0x0
    bne L81ec8
    cmplwi r3, 0x0
    bne L81ec8
    li r0, 0x1
    b L81fa4
    L81ec8:
    cmplwi r25, 0x0
    bne L81ed8
    li r0, 0x0
    b L81fa4
    L81ed8:
    cmplwi r3, 0x0
    bne L81ee8
    li r0, 0x1
    b L81fa4
    L81ee8:
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_80036E48
    mr r26, r3
    lwz r3, 0x0(r29)
    mr r4, r27
    bl fn_80036E48
    mr r0, r3
    lwz r3, 0x0(r29)
    extsb r25, r0
    mr r4, r25
    bl fn_80036F5C
    clrlwi r27, r3, 24
    extsb r26, r26
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_80036F5C
    clrlwi r0, r3, 24
    cmplw r0, r27
    beq L81f70
    lwz r3, 0x0(r29)
    mr r4, r25
    bl fn_80036F5C
    clrlwi r27, r3, 24
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_80036F5C
    clrlwi r3, r3, 24
    subf r0, r27, r3
    orc r3, r3, r27
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    b L81fa4
    L81f70:
    lwz r3, 0x0(r29)
    mr r4, r25
    bl fn_80036FC4
    clrlwi r27, r3, 24
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_80036FC4
    clrlwi r3, r3, 24
    subf r0, r27, r3
    orc r3, r3, r27
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    L81fa4:
    clrlwi. r0, r0, 24
    beq L82118
    lwz r3, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r0, 0x0(r31)
    stw r3, 0x4(r31)
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r30)
    stw r0, 0x0(r30)
    stw r3, 0x4(r30)
    lwz r3, 0x4(r28)
    lwz r0, 0x8(r28)
    stw r0, 0x4(r28)
    stw r3, 0x8(r28)
    b L82118
    L81fe0:
    srwi. r8, r0, 1
    lwz r7, 0x8(r28)
    mr r3, r8
    beq L82034
    srwi. r0, r8, 3
    mtctr r0
    beq L82028
    L81ffc:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz L81ffc
    andi. r3, r3, 0x7
    beq L82034
    L82028:
    mtctr r3
    L8202c:
    lwz r7, 0x4(r7)
    bdnz L8202c
    L82034:
    addi r31, r1, 0x18
    li r0, 0x0
    stw r0, 0x14(r1)
    mr r3, r28
    lwz r0, 0x0(r29)
    addi r4, r1, 0x10
    stw r31, 0x1c(r1)
    stw r31, 0x18(r1)
    lwz r9, 0x4(r28)
    lwz r5, 0x0(r7)
    lwz r6, 0x4(r9)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r9)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r7, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r7)
    stw r9, 0x18(r1)
    stw r31, 0x4(r9)
    lwz r5, 0x0(r28)
    subf r5, r8, r5
    stw r5, 0x14(r1)
    stw r8, 0x0(r28)
    stw r0, 0x10(r1)
    bl fn_80181DF0
    lwz r0, 0x0(r29)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80181DF0
    lwz r0, 0x0(r29)
    mr r3, r28
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8018212C
    lwz r25, 0x1c(r1)
    cmplw r25, r31
    beq L82118
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r25)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r25)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L82110
    L820f8:
    mr r3, r25
    lwz r25, 0x4(r25)
    bl fn_800C428C
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L82110:
    cmplw r25, r31
    bne L820f8
    L82118:
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8018212C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
    mr r23, r3
    mr r24, r4
    mr r25, r5
    cmplw r23, r24
    beq L82500
    lwz r31, 0x8(r23)
    addi r30, r23, 0x4
    lwz r29, 0x8(r24)
    addi r28, r24, 0x4
    b L824d4
    L82164:
    lwz r21, 0x8(r29)
    lwz r26, 0x8(r31)
    mr r3, r21
    bl fn_80016B7C
    mr r22, r3
    mr r3, r26
    bl fn_80016B7C
    cmplwi r22, 0x0
    beq L821b4
    lwz r4, 0x190(r22)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L821b4
    cmplwi r0, 0x5
    beq L821b4
    cmplwi r0, 0x6
    beq L821b4
    cmplwi r0, 0x7
    beq L821b4
    li r22, 0x0
    L821b4:
    cmplwi r3, 0x0
    beq L821e8
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L821e8
    cmplwi r0, 0x5
    beq L821e8
    cmplwi r0, 0x6
    beq L821e8
    cmplwi r0, 0x7
    beq L821e8
    li r3, 0x0
    L821e8:
    cmplwi r22, 0x0
    bne L82200
    cmplwi r3, 0x0
    bne L82200
    li r0, 0x1
    b L822dc
    L82200:
    cmplwi r22, 0x0
    bne L82210
    li r0, 0x0
    b L822dc
    L82210:
    cmplwi r3, 0x0
    bne L82220
    li r0, 0x1
    b L822dc
    L82220:
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_80036E48
    mr r22, r3
    lwz r3, 0x0(r25)
    mr r4, r26
    bl fn_80036E48
    mr r0, r3
    lwz r3, 0x0(r25)
    extsb r20, r0
    mr r4, r20
    bl fn_80036F5C
    clrlwi r21, r3, 24
    extsb r22, r22
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_80036F5C
    clrlwi r0, r3, 24
    cmplw r0, r21
    beq L822a8
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_80036F5C
    clrlwi r21, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_80036F5C
    clrlwi r3, r3, 24
    subf r0, r21, r3
    orc r3, r3, r21
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    b L822dc
    L822a8:
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_80036FC4
    clrlwi r21, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_80036FC4
    clrlwi r3, r3, 24
    subf r0, r21, r3
    orc r3, r3, r21
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    L822dc:
    clrlwi. r0, r0, 24
    beq L824d0
    lwz r27, 0x4(r29)
    li r26, 0x1
    b L82478
    L822f0:
    lwz r21, 0x8(r27)
    lwz r22, 0x8(r31)
    mr r3, r21
    bl fn_80016B7C
    mr r20, r3
    mr r3, r22
    bl fn_80016B7C
    cmplwi r20, 0x0
    beq L82340
    lwz r4, 0x190(r20)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L82340
    cmplwi r0, 0x5
    beq L82340
    cmplwi r0, 0x6
    beq L82340
    cmplwi r0, 0x7
    beq L82340
    li r20, 0x0
    L82340:
    cmplwi r3, 0x0
    beq L82374
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L82374
    cmplwi r0, 0x5
    beq L82374
    cmplwi r0, 0x6
    beq L82374
    cmplwi r0, 0x7
    beq L82374
    li r3, 0x0
    L82374:
    cmplwi r20, 0x0
    bne L8238c
    cmplwi r3, 0x0
    bne L8238c
    li r0, 0x1
    b L82468
    L8238c:
    cmplwi r20, 0x0
    bne L8239c
    li r0, 0x0
    b L82468
    L8239c:
    cmplwi r3, 0x0
    bne L823ac
    li r0, 0x1
    b L82468
    L823ac:
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_80036E48
    mr r21, r3
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_80036E48
    mr r0, r3
    lwz r3, 0x0(r25)
    extsb r20, r0
    mr r4, r20
    bl fn_80036F5C
    clrlwi r22, r3, 24
    extsb r21, r21
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_80036F5C
    clrlwi r0, r3, 24
    cmplw r0, r22
    beq L82434
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_80036F5C
    clrlwi r22, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_80036F5C
    clrlwi r3, r3, 24
    subf r0, r22, r3
    orc r3, r3, r22
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    b L82468
    L82434:
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_80036FC4
    clrlwi r22, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_80036FC4
    clrlwi r3, r3, 24
    subf r0, r22, r3
    orc r3, r3, r22
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    L82468:
    clrlwi. r0, r0, 24
    beq L82480
    lwz r27, 0x4(r27)
    addi r26, r26, 0x1
    L82478:
    cmplw r27, r28
    bne L822f0
    L82480:
    lwz r4, 0x0(r27)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    lwz r3, 0x0(r31)
    stw r29, 0x4(r3)
    lwz r0, 0x0(r31)
    stw r0, 0x0(r29)
    mr r29, r27
    stw r4, 0x0(r31)
    stw r31, 0x4(r4)
    lwz r0, 0x0(r24)
    subf r0, r26, r0
    stw r0, 0x0(r24)
    lwz r0, 0x0(r23)
    add r0, r0, r26
    stw r0, 0x0(r23)
    L824d0:
    lwz r31, 0x4(r31)
    L824d4:
    cmplw r31, r30
    beq L824e4
    cmplw r29, r28
    bne L82164
    L824e4:
    cmplw r29, r28
    beq L82500
    stw r31, 0x8(r1)
    mr r3, r23
    mr r5, r24
    addi r4, r1, 0x8
    bl fn_80182514
    L82500:
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80182514(...) {
    nofralloc
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    beqlr
    addi r7, r5, 0x4
    lwz r6, 0x0(r4)
    lwz r8, 0x8(r5)
    li r0, 0x0
    lwz r9, 0x4(r5)
    stw r7, 0x4(r7)
    stw r7, 0x0(r7)
    lwz r4, 0x0(r6)
    stw r8, 0x4(r4)
    lwz r4, 0x0(r6)
    stw r4, 0x0(r8)
    stw r9, 0x0(r6)
    stw r6, 0x4(r9)
    lwz r6, 0x0(r3)
    lwz r4, 0x0(r5)
    add r4, r6, r4
    stw r4, 0x0(r3)
    stw r0, 0x0(r5)
    blr
}
