/* DolphinSDK/THPMovieEngine/fn_80253F6C.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80253F6C; 997 instructions; 42 local label(s).
   claim: .text       start:0x80253F6C end:0x80254F00
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void _restgpr_25(...);
extern void _savegpr_25(...);
extern void fn_80249D6C(...);
extern void fn_80249E14(...);
extern void fn_802506A8(...);
extern void fn_80250B58(...);
extern void fn_80250E48(...);
extern void fn_80250F18(...);
extern void fn_8025106C(...);
extern void fn_802511F8(...);
extern void fn_802512D0(...);
extern void fn_802514D0(...);
extern void fn_8025164C(...);
extern void fn_802517EC(...);
extern void fn_80251A44(...);
extern void fn_80251B70(...);
extern void fn_80251DEC(...);
extern void fn_80251E88(...);
extern void fn_80251F24(...);
extern void fn_80252058(...);
extern void fn_80252188(...);
extern void fn_802522C4(...);
extern void fn_80252460(...);
extern void fn_80252564(...);
extern void fn_80252668(...);
extern void fn_8025276C(...);
extern void fn_80252870(...);
extern void fn_80252974(...);
extern void fn_80252A78(...);
extern void fn_80252B7C(...);
extern void fn_80252C80(...);
extern void fn_80252D84(...);
extern void fn_80252E88(...);
extern void fn_80252F8C(...);
extern void fn_80253090(...);
extern void fn_80253194(...);
extern void fn_80253298(...);
extern void fn_8025339C(...);
extern void fn_80253518(...);
extern void fn_80253694(...);
extern void fn_80253860(...);
extern void fn_80253A80(...);
extern void fn_80253BCC(...);
extern void fn_80253E10(...);
extern void fn_80253E90(...);
extern void fn_80255100(...);
extern void fn_80255B20(...);
extern void fn_80256054(...);
extern void fn_802567B0(...);
extern void fn_802575A0(...);
extern void fn_80257614(...);
extern void fn_8025FC64(...);
extern void fn_8025FF28(...);
extern void fn_80260174(...);
extern void fn_802601B0(...);
extern void fn_802607F4(...);
extern void fn_80260BE4(...);
extern void fn_80261014(...);
extern void fn_802611F8(...);
extern void fn_8026146C(...);
extern void fn_8026171C(...);
extern void fn_802618E4(...);
extern void fn_80261C40(...);
extern void fn_80261C6C(...);
extern void fn_802622F8(...);
extern void memset(...);
extern unsigned char jumptable_8029F430[];
extern unsigned char lbl_8034C110[];
extern unsigned char lbl_8034CB74[];
extern char lbl_80368A38;
extern int lbl_803689A8;
extern int lbl_80368A20;
extern int lbl_80368A28;
extern int lbl_80368A2C;
extern float lbl_8036C264;

asm void fn_80253F6C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    addi r11, r1, 0x30
    bl _savegpr_25
    lwz r7, 0x118(r3)
    li r0, 0x3
    lwz r6, 0x114(r3)
    li r5, 0x0
    and r0, r7, r0
    mr r31, r3
    and r4, r6, r5
    xor r3, r0, r5
    xor r0, r4, r5
    or. r0, r3, r0
    beq L541E0
    li r3, 0x1
    xor r0, r4, r5
    and r3, r7, r3
    xor r3, r3, r5
    or. r0, r3, r0
    beq L53FE8
    li r0, -0x2
    li r3, -0x1
    and r0, r7, r0
    stw r0, 0x118(r31)
    and r0, r6, r3
    stw r0, 0x114(r31)
    lwz r0, 0xf4(r31)
    clrlwi r3, r0, 24
    bl fn_802618E4
    L53FE8:
    lbz r0, 0x215(r31)
    li r4, 0x0
    mr r3, r31
    slwi r0, r0, 16
    stw r0, 0x184(r31)
    stw r0, 0x174(r31)
    stw r4, 0x188(r31)
    stw r4, 0x178(r31)
    lbz r0, 0x214(r31)
    slwi r0, r0, 16
    stw r0, 0x158(r31)
    stb r4, 0x196(r31)
    lwz r0, 0x158(r31)
    stw r0, 0x15c(r31)
    lbz r0, 0x216(r31)
    stb r0, 0x121(r31)
    lbz r0, 0x217(r31)
    stb r0, 0x122(r31)
    lbz r0, 0x218(r31)
    stb r0, 0x123(r31)
    lbz r0, 0x219(r31)
    stb r0, 0x120(r31)
    lbz r0, 0x21c(r31)
    stb r0, 0x197(r31)
    stb r4, 0x106(r31)
    sth r4, 0x154(r31)
    sth r4, 0x170(r31)
    bl fn_80260BE4
    lbz r3, 0x121(r31)
    lbz r4, 0x122(r31)
    bl fn_802601B0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L54078
    stb r3, 0x132(r31)
    b L54080
    L54078:
    lbz r0, 0x131(r31)
    stb r0, 0x132(r31)
    L54080:
    lbz r3, 0x121(r31)
    lbz r4, 0x122(r31)
    lbz r5, 0x131(r31)
    bl fn_80260174
    mr r3, r31
    bl fn_80257614
    lbz r4, 0x21a(r31)
    li r3, 0x0
    li r0, 0x6400
    stb r4, 0x11e(r31)
    lbz r4, 0x21b(r31)
    stb r4, 0x11f(r31)
    stw r3, 0x140(r31)
    stw r0, 0x138(r31)
    stb r3, 0x133(r31)
    lbz r4, 0x121(r31)
    cmplwi r4, 0xff
    beq L540DC
    lbz r5, 0x122(r31)
    li r3, 0x41
    bl fn_8025FC64
    sth r3, 0x134(r31)
    b L540E0
    L540DC:
    sth r3, 0x134(r31)
    L540E0:
    lbz r3, 0x121(r31)
    lbz r4, 0x122(r31)
    bl fn_8025FF28
    lbz r0, 0x0(r3)
    lis r4, 0x1
    subi r7, r4, 0x1
    li r11, 0x80
    stb r0, 0x1da(r31)
    li r10, 0x0
    li r9, 0x7fff
    li r8, -0x1
    lbz r5, 0x0(r3)
    li r6, 0x2000
    li r0, 0x8
    li r4, 0x0
    stb r5, 0x1db(r31)
    li r5, 0x40
    lwz r12, 0x1(r3)
    stw r12, 0x1e0(r31)
    lwz r12, 0x5(r3)
    addi r3, r31, 0xac
    stw r12, 0x1e4(r31)
    stb r11, 0x194(r31)
    stb r10, 0x195(r31)
    sth r10, 0xaa(r31)
    stb r10, 0x1bc(r31)
    stb r10, 0x1bd(r31)
    stw r10, 0x1a4(r31)
    stw r10, 0x1a8(r31)
    stw r10, 0x1c4(r31)
    sth r10, 0x1c8(r31)
    sth r9, 0x1ca(r31)
    stw r10, 0x1d0(r31)
    sth r10, 0x1d4(r31)
    sth r9, 0x1d6(r31)
    stw r10, 0x50(r31)
    stw r10, 0x54(r31)
    stw r10, 0x58(r31)
    stb r10, 0x68(r31)
    stw r8, 0x124(r31)
    stw r8, 0x128(r31)
    sth r7, 0x12c(r31)
    sth r6, 0x1dc(r31)
    sth r10, 0x454(r31)
    lwz r7, 0x118(r31)
    lwz r6, 0x114(r31)
    and r0, r7, r0
    stw r0, 0x118(r31)
    and r0, r6, r10
    stw r0, 0x114(r31)
    lwz r0, 0x114(r31)
    ori r0, r0, 0x3000
    stw r0, 0x114(r31)
    bl memset
    lwz r0, lbl_80368A28(r0)
    mr r3, r31
    lwz r4, lbl_80368A2C(r0)
    stw r4, 0xa4(r31)
    stw r0, 0xa0(r31)
    lwz r0, lbl_80368A28(r0)
    lwz r4, lbl_80368A2C(r0)
    stw r4, 0x94(r31)
    stw r0, 0x90(r31)
    bl fn_80249D6C
    L541E0:
    li r0, 0x0
    lis r3, lbl_8034C110@ha
    stb r0, lbl_80368A38(r0)
    addi r29, r3, lbl_8034C110@l
    la r28, lbl_80368A20
    L541F4:
    lbz r3, lbl_80368A38(r0)
    addi r3, r3, 0x1
    clrlwi r0, r3, 24
    stb r3, lbl_80368A38(r0)
    cmplwi r0, 0x20
    bgt L54EE8
    lwz r4, 0x38(r31)
    li r30, 0x0
    lwz r3, 0x0(r4)
    addi r0, r4, 0x8
    stw r3, lbl_80368A20(r0)
    lwz r3, 0x4(r4)
    stw r3, 0x4(r28)
    stw r0, 0x38(r31)
    lwz r26, lbl_80368A20(r0)
    clrlwi r0, r26, 25
    cmplwi r0, 0x71
    bgt L54EE0
    lis r3, jumptable_8029F430@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029F430@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    mr r3, r31
    bl fn_80255B20
    mr r3, r31
    bl fn_802567B0
    li r30, 0x1
    b L54EE0
    mr r3, r31
    bl fn_80255B20
    mr r3, r31
    bl fn_802567B0
    li r30, 0x1
    b L54EE0
    lhz r3, 0x12e(r31)
    extrwi r0, r26, 8, 16
    cmpw r3, r0
    blt L54EE0
    srwi r3, r26, 16
    bl fn_802506A8
    cmplwi r3, 0x0
    beq L54EE0
    stw r3, 0x34(r31)
    lwz r0, 0x4(r28)
    clrlslwi r0, r0, 16, 3
    add r0, r3, r0
    stw r0, 0x38(r31)
    b L54EE0
    lwz r3, 0x158(r31)
    extrwi r0, r26, 8, 16
    extrwi r3, r3, 8, 8
    cmplw r3, r0
    blt L54EE0
    srwi r3, r26, 16
    bl fn_802506A8
    cmplwi r3, 0x0
    beq L54EE0
    stw r3, 0x34(r31)
    lwz r0, 0x4(r28)
    clrlslwi r0, r0, 16, 3
    add r0, r3, r0
    stw r0, 0x38(r31)
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80250B58
    mr r30, r3
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80250F18
    b L54EE0
    srwi r3, r26, 16
    bl fn_802506A8
    cmplwi r3, 0x0
    beq L54348
    stw r3, 0x34(r31)
    li r4, 0x0
    lwz r0, 0x4(r28)
    clrlslwi r0, r0, 16, 3
    add r0, r3, r0
    stw r0, 0x38(r31)
    b L5435C
    L54348:
    mr r3, r31
    bl fn_80255B20
    mr r3, r31
    bl fn_802567B0
    li r4, 0x1
    L5435C:
    mr r30, r4
    b L54EE0
    li r0, 0x1
    mr r3, r31
    stb r0, 0x6(r28)
    la r4, lbl_80368A20
    bl fn_80250B58
    mr r30, r3
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_8025106C
    b L54EE0
    lbz r4, 0x131(r31)
    extrwi r3, r26, 8, 16
    li r27, 0x0
    clrrwi r0, r26, 16
    add r3, r4, r3
    slwi r26, r3, 8
    mr r25, r27
    or r26, r26, r0
    b L543FC
    L543B4:
    lwz r3, lbl_803689A8(r0)
    addi r0, r25, 0xf4
    or r4, r26, r27
    lwzx r0, r3, r0
    cmplw r0, r4
    bne L543F4
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    beq L543F4
    clrlwi r0, r4, 24
    mulli r0, r0, 0x458
    add r3, r3, r0
    lwz r0, 0xf4(r3)
    cmplw r4, r0
    bne L543F4
    bl fn_80255100
    L543F4:
    addi r25, r25, 0x458
    addi r27, r27, 0x1
    L543FC:
    lbz r0, 0x210(r29)
    cmplw r27, r0
    blt L543B4
    b L54EE0
    lbz r0, 0x121(r31)
    cmplwi r0, 0xff
    beq L54EE0
    mr r3, r31
    bl fn_802607F4
    lwz r4, lbl_80368A20(r0)
    extrwi r3, r3, 8, 17
    extrwi r0, r4, 8, 16
    cmplw r3, r0
    blt L54EE0
    srwi r3, r4, 16
    bl fn_802506A8
    cmplwi r3, 0x0
    beq L54EE0
    stw r3, 0x34(r31)
    lwz r0, 0x4(r28)
    clrlslwi r0, r0, 16, 3
    add r0, r3, r0
    stw r0, 0x38(r31)
    b L54EE0
    lhz r4, 0x12e(r31)
    extrwi r5, r26, 8, 8
    extrwi r3, r26, 8, 16
    rlwinm r0, r26, 24, 8, 15
    subf r4, r5, r4
    slwi r4, r4, 16
    extsb r3, r3
    mullw r3, r4, r3
    srawi r3, r3, 7
    add. r3, r3, r0
    bge L54490
    li r0, 0x0
    b L544A0
    L54490:
    lis r0, 0x7f
    cmpw r3, r0
    bgt L544A0
    mr r0, r3
    L544A0:
    stw r0, 0x184(r31)
    stw r0, 0x174(r31)
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_802517EC
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80251F24
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80251DEC
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252058
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_802512D0
    b L54EE0
    lwz r0, 0xf4(r31)
    clrlwi r3, r0, 24
    bl fn_802618E4
    b L54EE0
    lwz r0, 0x118(r31)
    mr r3, r31
    ori r0, r0, 0x80
    stw r0, 0x118(r31)
    bl fn_80249E14
    b L54EE0
    bl fn_802611F8
    lwz r4, lbl_80368A20(r0)
    clrlwi r3, r3, 24
    extrwi r0, r4, 8, 16
    cmplw r3, r0
    blt L54EE0
    srwi r3, r4, 16
    bl fn_802506A8
    cmplwi r3, 0x0
    beq L54EE0
    stw r3, 0x34(r31)
    lwz r0, 0x4(r28)
    clrlslwi r0, r0, 16, 3
    add r0, r3, r0
    stw r0, 0x38(r31)
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252188
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80251E88
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80251A44
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_802522C4
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_802511F8
    mr r30, r3
    b L54EE0
    extrwi r0, r26, 7, 17
    mr r3, r31
    sth r0, 0x12e(r31)
    lwz r0, lbl_80368A20(r0)
    srwi r0, r0, 16
    stb r0, 0x130(r31)
    bl fn_802575A0
    cmplwi r3, 0x0
    beq L545F0
    lhz r0, 0x12e(r31)
    lbz r3, 0x121(r31)
    lbz r4, 0x122(r31)
    clrlwi r5, r0, 24
    bl fn_80260174
    L545F0:
    li r0, 0x4
    mr r3, r31
    stw r0, lbl_80368A20(r0)
    la r4, lbl_80368A20
    bl fn_80250B58
    mr r30, r3
    b L54EE0
    extrwi r0, r26, 8, 16
    lbz r3, 0x132(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x12e(r31)
    lhz r3, 0x12e(r31)
    extsh. r0, r3
    bge L54634
    li r0, 0x0
    b L54644
    L54634:
    cmplwi r3, 0x7f
    li r0, 0x7f
    bgt L54644
    mr r0, r3
    L54644:
    sth r0, 0x12e(r31)
    lwz r0, lbl_80368A20(r0)
    srwi r0, r0, 16
    stb r0, 0x130(r31)
    lbz r3, 0x121(r31)
    cmplwi r3, 0xff
    beq L54670
    lhz r0, 0x12e(r31)
    lbz r4, 0x122(r31)
    clrlwi r5, r0, 24
    bl fn_80260174
    L54670:
    li r0, 0x4
    mr r3, r31
    stw r0, lbl_80368A20(r0)
    la r4, lbl_80368A20
    bl fn_80250B58
    mr r30, r3
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80253694
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_802514D0
    b L54EE0
    li r0, 0x0
    stw r0, 0x1a4(r31)
    lwz r0, lbl_80368A20(r0)
    extrwi r0, r0, 8, 16
    stb r0, 0x1bc(r31)
    lbz r0, 0x1bc(r31)
    slwi r0, r0, 16
    stw r0, 0x1b4(r31)
    lwz r0, lbl_80368A20(r0)
    srwi r0, r0, 16
    extsh. r3, r0
    blt L546E4
    bl fn_802622F8
    b L546F0
    L546E4:
    neg r3, r3
    bl fn_802622F8
    neg r3, r3
    L546F0:
    slwi r3, r3, 16
    li r0, 0x0
    stw r3, 0x1ac(r31)
    mr r3, r31
    la r4, lbl_80368A20
    stw r0, lbl_80368A20(r0)
    bl fn_80250B58
    mr r30, r3
    b L54EE0
    li r0, 0x0
    stw r0, 0x1a8(r31)
    lwz r0, lbl_80368A20(r0)
    extrwi r0, r0, 8, 16
    stb r0, 0x1bd(r31)
    lbz r0, 0x1bd(r31)
    slwi r0, r0, 16
    stw r0, 0x1b8(r31)
    lwz r0, lbl_80368A20(r0)
    srwi r0, r0, 16
    extsh. r3, r0
    blt L5474C
    bl fn_802622F8
    b L54758
    L5474C:
    neg r3, r3
    bl fn_802622F8
    neg r3, r3
    L54758:
    slwi r3, r3, 16
    li r0, 0x0
    stw r3, 0x1b0(r31)
    mr r3, r31
    la r4, lbl_80368A20
    stw r0, lbl_80368A20(r0)
    bl fn_80250B58
    mr r30, r3
    b L54EE0
    srwi r0, r26, 8
    stw r0, 0x128(r31)
    lwz r0, 0x4(r28)
    lwz r3, 0x128(r31)
    clrlwi r0, r0, 24
    or r0, r3, r0
    stw r0, 0x128(r31)
    lwz r3, 0x124(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L54EE0
    mr r3, r31
    bl fn_8025164C
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80251B70
    b L54EE0
    srwi. r0, r26, 24
    extrwi r3, r26, 16, 8
    bne L547E8
    lwz r0, 0x158(r31)
    srwi r0, r0, 5
    mullw r0, r0, r3
    srwi r0, r0, 7
    stw r0, 0x158(r31)
    b L547FC
    L547E8:
    lwz r0, 0x15c(r31)
    srwi r0, r0, 5
    mullw r0, r0, r3
    srwi r0, r0, 7
    stw r0, 0x158(r31)
    L547FC:
    lwz r3, 0x158(r31)
    lis r0, 0x7f
    cmplw r3, r0
    ble L54810
    stw r0, 0x158(r31)
    L54810:
    lwz r0, 0x114(r31)
    ori r0, r0, 0x1000
    stw r0, 0x114(r31)
    b L54EE0
    srwi r0, r26, 8
    extsb r0, r0
    slwi r0, r0, 8
    sth r0, 0x154(r31)
    lha r4, 0x154(r31)
    cmpwi r4, 0x0
    blt L54870
    lwz r0, lbl_80368A20(r0)
    lis r3, 0x51ec
    subi r3, r3, 0x7ae1
    srwi r0, r0, 16
    extsb r0, r0
    slwi r0, r0, 8
    mulhw r0, r3, r0
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r0, r0, r3
    add r0, r4, r0
    sth r0, 0x154(r31)
    b L54EE0
    L54870:
    lwz r0, lbl_80368A20(r0)
    lis r3, 0x51ec
    subi r3, r3, 0x7ae1
    srwi r0, r0, 16
    extsb r0, r0
    slwi r0, r0, 8
    mulhw r0, r3, r0
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r0, r0, r3
    subf r0, r0, r4
    sth r0, 0x154(r31)
    b L54EE0
    extrwi r0, r26, 16, 8
    lfs f0, lbl_8036C264(r0)
    sth r0, 0x170(r31)
    lwz r0, 0x4(r28)
    sth r0, 0x172(r31)
    stfs f0, 0x16c(r31)
    b L54EE0
    lbz r0, 0x8c(r31)
    cmplwi r0, 0x0
    beq L54EE0
    lbz r0, 0x8d(r31)
    slwi r3, r0, 3
    addi r0, r3, 0x6c
    lwzx r0, r31, r0
    stw r0, 0x34(r31)
    lbz r0, 0x8d(r31)
    slwi r3, r0, 3
    addi r0, r3, 0x70
    lwzx r0, r31, r0
    stw r0, 0x38(r31)
    lbz r3, 0x8d(r31)
    subi r0, r3, 0x1
    clrlwi r0, r0, 30
    stb r0, 0x8d(r31)
    lbz r3, 0x8c(r31)
    subi r0, r3, 0x1
    stb r0, 0x8c(r31)
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80250E48
    mr r30, r3
    b L54EE0
    srwi r3, r26, 16
    bl fn_802506A8
    cmplwi r3, 0x0
    beq L54EE0
    lwz r5, lbl_80368A20(r0)
    li r0, 0x1
    rlwinm r4, r5, 26, 22, 29
    extrwi. r5, r5, 8, 16
    add r6, r31, r4
    stw r3, 0x50(r6)
    lwz r4, 0x4(r28)
    clrlslwi r4, r4, 16, 3
    add r3, r3, r4
    stw r3, 0x5c(r6)
    stb r0, 0x68(r31)
    bne L54EE0
    lwz r4, 0x114(r31)
    li r6, 0x100
    lwz r5, 0x118(r31)
    li r7, 0x8
    and r0, r6, r4
    and r3, r7, r5
    xor r3, r7, r3
    xor r0, r6, r0
    or. r0, r3, r0
    bne L54EE0
    stw r5, 0x118(r31)
    ori r0, r4, 0x400
    stw r0, 0x114(r31)
    b L54EE0
    rlwinm r3, r26, 26, 22, 29
    li r4, 0x0
    addi r0, r3, 0x50
    stwx r4, r31, r0
    b L549CC
    L549B4:
    clrlslwi r3, r4, 24, 2
    addi r0, r3, 0x50
    lwzx r0, r31, r0
    cmplwi r0, 0x0
    bne L54EE0
    addi r4, r4, 0x1
    L549CC:
    clrlwi r0, r4, 24
    cmplwi r0, 0x3
    blt L549B4
    li r0, 0x0
    stb r0, 0x68(r31)
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80253BCC
    b L54EE0
    lbz r0, 0x440(r31)
    li r5, 0x0
    cmplwi r0, 0x0
    beq L54A2C
    lbz r4, 0x441(r31)
    clrlslwi r3, r4, 24, 2
    addi r0, r4, 0x1
    addi r3, r3, 0x444
    lwzx r5, r31, r3
    clrlwi r0, r0, 30
    stb r0, 0x441(r31)
    lbz r3, 0x440(r31)
    subi r0, r3, 0x1
    stb r0, 0x440(r31)
    L54A2C:
    lwz r0, lbl_80368A20(r0)
    extrwi r0, r0, 5, 19
    cmplwi r0, 0x10
    bge L54A4C
    clrlslwi r3, r0, 24, 2
    addi r0, r3, 0xac
    stwx r5, r31, r0
    b L54EE0
    L54A4C:
    lis r3, lbl_8034CB74@ha
    clrlslwi r4, r0, 24, 2
    addi r0, r3, lbl_8034CB74@l
    add r3, r0, r4
    stw r5, -0x40(r3)
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80253E10
    b L54EE0
    lwz r3, 0x110(r31)
    srwi r0, r26, 16
    extsh r0, r0
    srwi r3, r3, 15
    add. r4, r3, r0
    bge L54A98
    li r0, 0x0
    stw r0, 0x110(r31)
    b L54AC0
    L54A98:
    lis r3, 0x1
    subi r0, r3, 0x1
    cmpw r4, r0
    ble L54AB8
    lis r3, 0x8000
    addi r0, r3, -0x8000
    stw r0, 0x110(r31)
    b L54AC0
    L54AB8:
    slwi r0, r4, 15
    stw r0, 0x110(r31)
    L54AC0:
    lwz r0, 0x110(r31)
    lwz r3, 0xf4(r31)
    lbz r5, 0x10c(r31)
    srwi r4, r0, 15
    clrlwi r3, r3, 24
    rlwimi r4, r5, 24, 0, 7
    bl fn_8026171C
    b L54EE0
    rlwinm r0, r26, 31, 1, 16
    stw r0, 0x110(r31)
    lwz r0, 0x110(r31)
    lwz r3, 0xf4(r31)
    lbz r5, 0x10c(r31)
    srwi r4, r0, 15
    clrlwi r3, r3, 24
    rlwimi r4, r5, 24, 0, 7
    bl fn_8026171C
    b L54EE0
    lis r3, lbl_8034CB74@ha
    extrwi r4, r26, 8, 8
    rlwinm r0, r26, 26, 22, 29
    addi r3, r3, lbl_8034CB74@l
    stwx r4, r3, r0
    b L54EE0
    extrwi r0, r26, 8, 8
    stb r0, 0x1da(r31)
    lwz r0, lbl_80368A20(r0)
    extrwi r0, r0, 8, 16
    stb r0, 0x1db(r31)
    b L54EE0
    extrwi r0, r26, 8, 16
    stb r0, 0x194(r31)
    lwz r0, lbl_80368A20(r0)
    extrwi r0, r0, 8, 8
    stb r0, 0x195(r31)
    b L54EE0
    lwz r4, 0x118(r31)
    lis r0, 0x1
    or r0, r4, r0
    stw r0, 0x118(r31)
    b L54EE0
    mr r3, r31
    extrwi r4, r26, 8, 16
    bl fn_80256054
    b L54EE0
    srwi r0, r26, 16
    lbz r4, 0x10c(r31)
    extsh r0, r0
    mr r3, r31
    add r0, r4, r0
    extsh. r4, r0
    bge L54B98
    li r0, 0x0
    b L54BA8
    L54B98:
    cmpwi r4, 0xff
    li r0, 0xff
    bgt L54BA8
    mr r0, r4
    L54BA8:
    clrlwi r4, r0, 24
    bl fn_80256054
    b L54EE0
    lwz r3, 0x4(r28)
    cmplwi r3, 0x0
    beq L54BD4
    lwz r0, 0x110(r31)
    srwi r0, r0, 8
    divwu r0, r0, r3
    sth r0, 0x10e(r31)
    b L54EE0
    L54BD4:
    li r0, 0x0
    sth r0, 0x10e(r31)
    b L54EE0
    lwz r4, 0x158(r31)
    srwi r5, r26, 16
    lwz r3, 0x4(r28)
    lis r0, 0x7530
    extrwi r4, r4, 8, 8
    clrlwi r3, r3, 16
    mullw r3, r3, r4
    srawi r3, r3, 7
    add r3, r5, r3
    cmplwi r3, 0xea60
    bgt L54C10
    slwi r0, r3, 15
    L54C10:
    stw r0, 0x110(r31)
    lwz r0, 0x110(r31)
    lwz r3, 0xf4(r31)
    lbz r5, 0x10c(r31)
    srwi r4, r0, 15
    clrlwi r3, r3, 24
    rlwimi r4, r5, 24, 0, 7
    bl fn_8026171C
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252460
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252564
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252668
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_8025276C
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252870
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252974
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252A78
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252E88
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252F8C
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80253090
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252B7C
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252C80
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80252D84
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_8025339C
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80253518
    b L54EE0
    srwi r0, r26, 16
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8026146C
    extrwi r0, r26, 8, 16
    mulli r0, r0, 0xc
    add r25, r31, r0
    lwz r0, 0x1c4(r25)
    cmplwi r0, 0x0
    beq L54D68
    lwz r0, 0x4(r28)
    addi r3, r1, 0xc
    clrlwi r0, r0, 16
    stw r0, 0xc(r1)
    bl fn_8026146C
    lwz r0, 0xc(r1)
    stw r0, 0x1c0(r25)
    L54D68:
    lwz r0, 0x8(r1)
    stw r0, 0x1c4(r25)
    b L54EE0
    extrwi r3, r26, 8, 16
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0x196(r31)
    lwz r0, lbl_80368A20(r0)
    extrwi r0, r0, 8, 8
    cntlzw r0, r0
    extrwi r0, r0, 8, 19
    stb r0, 0x197(r31)
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80253E90
    b L54EE0
    lwz r0, 0xf4(r31)
    extrwi r4, r26, 8, 16
    clrlwi r3, r0, 24
    bl fn_80261C40
    lwz r0, lbl_80368A20(r0)
    lwz r3, 0xf4(r31)
    extrwi r4, r0, 8, 8
    clrlwi r3, r3, 24
    bl fn_80261C6C
    lwz r0, 0x114(r31)
    ori r0, r0, 0x800
    stw r0, 0x114(r31)
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80253194
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    bl fn_80253298
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    li r5, 0x0
    bl fn_80253860
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    li r5, 0x1
    bl fn_80253860
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    li r5, 0x2
    bl fn_80253860
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    li r5, 0x3
    bl fn_80253860
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    li r5, 0x4
    bl fn_80253860
    b L54EE0
    lwz r3, 0x4(r28)
    extrwi. r0, r26, 8, 16
    extrwi r4, r26, 8, 8
    extsh r5, r3
    beq L54E88
    mr r3, r31
    bl fn_80261014
    b L54EE0
    L54E88:
    clrlwi r0, r4, 27
    cmplwi r0, 0x10
    bge L54EA4
    clrlslwi r3, r0, 24, 2
    addi r0, r3, 0xac
    stwx r5, r31, r0
    b L54EE0
    L54EA4:
    lis r3, lbl_8034CB74@ha
    clrlslwi r4, r0, 24, 2
    addi r0, r3, lbl_8034CB74@l
    add r3, r0, r4
    stw r5, -0x40(r3)
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    li r5, 0x0
    bl fn_80253A80
    b L54EE0
    mr r3, r31
    la r4, lbl_80368A20
    li r5, 0x1
    bl fn_80253A80
    L54EE0:
    cmplwi r30, 0x0
    beq L541F4
    L54EE8:
    addi r11, r1, 0x30
    bl _restgpr_25
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
