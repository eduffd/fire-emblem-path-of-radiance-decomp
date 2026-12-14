/* game/monster_80146B10.s whole-unit conversion (wave-7 lane d50-w7c).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. The 30 fns dispatch through 54 bctrl sites
   (register-held vtable calls, no table payload) that transcribe as written
   (wave-3d proof); the lone mtctr r4 at 0x80146B98 drives a counted loop and
   transcribes free. The 142 sdata21 small-data reads are named-external
   scalars typed from symbols.txt: the 11 .sdata2 float/double labels
   (lbl_8036A778-B0, incl. the dance pair lbl_8036A780/A788) read through the
   tree definitions in data_803699F8.s / data_8036A780.c / data_8036A788.c /
   data_8036A790.c, the .sdata word lbl_80366E90 and the .sbss words
   (lbl_80367AE8-AF6, lbl_80367AF8, lbl_80367110) go scalar externs with no
   definitions (row 2176). The 16 far-global lis/addi @ha/@l pairs
   (lbl_80276BC8 rodata, lbl_8029260C-EC/8029275C data, lbl_8032FF08/C8/
   803301A8 bss) and the fn_800B4060 fn-address pair spell @ha/@l verbatim on
   array externs (rows 2185/2189; fn-address extern decl, w5d rule). The 2
   psq sites spell the quantizer numerically (row 2175). 589 .L_XXXX branch
   labels renamed LXXXX. 69 bl calls include the libc externs OSGetSoundMode
   and VISetPostRetraceCallback; same-TU calls keep fn_ extern decls with
   definitions following. This TU emits no .sdata2/.sdata/.data of its own,
   shifts no pool, needs no home grant.
*/

extern void OSGetSoundMode(...);
extern void VISetPostRetraceCallback(...);
extern void fn_800056A0(...);
extern void fn_800067BC(...);
extern void fn_8000D2BC(...);
extern void fn_8000D3EC(...);
extern void fn_8003FCCC(...);
extern void fn_80068548(...);
extern void fn_800B28FC(...);
extern void fn_800B2928(...);
extern void fn_800B3194(...);
extern void fn_800B3490(...);
extern void fn_800B34B0(...);
extern void fn_800B36D8(...);
extern void fn_800B4060(...);
extern void fn_800B4080(...);
extern void fn_800B412C(...);
extern void fn_800B503C(...);
extern void fn_800C44F4(...);
extern void fn_800C4664(...);
extern void fn_8011AC10(...);
extern void fn_80147578(...);
extern void fn_801475FC(...);
extern void fn_80147B9C(...);
extern void fn_8014832C(...);
extern void fn_80148A28(...);
extern void fn_80148D54(...);
extern void fn_801490C8(...);
extern void fn_8014953C(...);
extern void fn_801696E0(...);
extern void fn_802029C4(...);
extern void fn_802031A8(...);
extern void fn_8020322C(...);

extern unsigned char lbl_80276BC8[];
extern unsigned char lbl_8029260C[];
extern unsigned char lbl_8029267C[];
extern unsigned char lbl_802926EC[];
extern unsigned char lbl_8029275C[];
extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_8032FFC8[];
extern unsigned char lbl_803301A8[];
extern char lbl_80366E90;
extern int lbl_80367110;
extern char lbl_80367AE8;
extern char lbl_80367AE9;
extern char lbl_80367AEA;
extern char lbl_80367AEB;
extern char lbl_80367AEC;
extern char lbl_80367AED;
extern char lbl_80367AEE;
extern char lbl_80367AEF;
extern char lbl_80367AF0;
extern char lbl_80367AF1;
extern char lbl_80367AF2;
extern char lbl_80367AF3;
extern char lbl_80367AF4;
extern char lbl_80367AF5;
extern char lbl_80367AF6;
extern int lbl_80367AF8;
extern float lbl_8036A778;
extern double lbl_8036A780;
extern double lbl_8036A788;
extern float lbl_8036A790;
extern float lbl_8036A794;
extern float lbl_8036A7A0;
extern float lbl_8036A7A4;
extern float lbl_8036A7A8;
extern float lbl_8036A7AC;
extern double lbl_8036A7B0;

asm void fn_80146B10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80276BC8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_80276BC8@l
    addi r3, r3, 0x30b
    bl fn_8000D2BC
    lwz r4, 0x0(r3)
    addi r0, r3, 0x4
    mr r3, r0
    li r5, 0x0
    subi r6, r4, 0x1
    b L46b8c
    L46b50:
    subf r0, r5, r6
    srawi r0, r0, 1
    add r7, r5, r0
    slwi r0, r7, 3
    lwzx r8, r3, r0
    cmpw r8, r30
    bge L46b74
    addi r5, r7, 0x1
    b L46b8c
    L46b74:
    ble L46b80
    subi r6, r7, 0x1
    b L46b8c
    L46b80:
    add r3, r3, r0
    lwz r3, 0x4(r3)
    b L46bcc
    L46b8c:
    cmpw r5, r6
    ble L46b50
    li r31, 0x0
    mtctr r4
    cmpwi r4, 0x0
    ble L46bc0
    L46ba4:
    lwz r0, 0x0(r3)
    cmplw r0, r30
    bne L46bb8
    lwz r31, 0x4(r3)
    b L46bc0
    L46bb8:
    addi r3, r3, 0x8
    bdnz L46ba4
    L46bc0:
    li r3, 0x0
    bl fn_800056A0
    mr r3, r31
    L46bcc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80146BE4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_803301A8@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r30, r4, lbl_803301A8@l
    li r28, 0x0
    L46c04:
    clrlwi r0, r28, 24
    li r31, 0x0
    mulli r0, r0, 0x30
    add r29, r30, r0
    lbz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L46c40
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L46c40
    li r31, 0x1
    L46c40:
    clrlwi. r0, r31, 24
    beq L46c70
    mr r3, r27
    bl fn_8000D2BC
    lwz r4, 0x0(r29)
    mr r31, r3
    lwz r3, 0x0(r4)
    bl fn_8000D2BC
    cmplw r31, r3
    bne L46c70
    extsb r3, r28
    b L46c80
    L46c70:
    addi r28, r28, 0x1
    cmpwi r28, 0x1c
    blt L46c04
    li r3, -0x1
    L46c80:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80146C94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032FF08@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r30, r4, lbl_8032FF08@l
    li r28, 0x0
    L46cb4:
    clrlwi r0, r28, 24
    li r31, 0x0
    mulli r0, r0, 0x30
    add r29, r30, r0
    lbz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L46cf0
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L46cf0
    li r31, 0x1
    L46cf0:
    clrlwi. r0, r31, 24
    beq L46d20
    mr r3, r27
    bl fn_8000D2BC
    lwz r4, 0x0(r29)
    mr r31, r3
    lwz r3, 0x0(r4)
    bl fn_8000D2BC
    cmplw r31, r3
    bne L46d20
    extsb r3, r28
    b L46d30
    L46d20:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L46cb4
    li r3, -0x1
    L46d30:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80146D44(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032FF08@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_8032FF08@l
    stw r30, 0x18(r1)
    addi r30, r31, 0x0
    stw r29, 0x14(r1)
    li r29, 0x0
    L46d6c:
    mr r3, r30
    bl fn_801490C8
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0x4
    blt L46d6c
    li r29, 0x0
    addi r30, r31, 0xc0
    L46d8c:
    mr r3, r30
    bl fn_80148D54
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0xa
    blt L46d8c
    li r29, 0x0
    addi r30, r31, 0x2a0
    L46dac:
    mr r3, r30
    bl fn_80148A28
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0x1c
    blt L46dac
    lbz r6, lbl_80367AF0(r0)
    lbz r7, lbl_80367AF2(r0)
    lbz r5, lbl_80367AE8(r0)
    lbz r4, lbl_80367AEA(r0)
    cmplw r6, r7
    lbz r3, lbl_80367AEC(r0)
    lbz r0, lbl_80367AEE(r0)
    stb r5, lbl_80367AE9(r0)
    stb r4, lbl_80367AEB(r0)
    stb r3, lbl_80367AED(r0)
    stb r0, lbl_80367AEF(r0)
    ble L46e10
    subi r3, r6, 0x1
    stb r6, lbl_80367AF1(r0)
    clrlwi r0, r3, 24
    cmplw r0, r7
    stb r3, lbl_80367AF0(r0)
    bge L46e10
    stb r7, lbl_80367AF0(r0)
    L46e10:
    lbz r4, lbl_80367AF0(r0)
    cmplw r4, r7
    bge L46e38
    addi r3, r4, 0x1
    stb r4, lbl_80367AF1(r0)
    clrlwi r0, r3, 24
    cmplw r0, r7
    stb r3, lbl_80367AF0(r0)
    ble L46e38
    stb r7, lbl_80367AF0(r0)
    L46e38:
    lbz r4, lbl_80367AF3(r0)
    lbz r5, lbl_80367AF5(r0)
    cmplw r4, r5
    ble L46e64
    subi r3, r4, 0x1
    stb r4, lbl_80367AF4(r0)
    clrlwi r0, r3, 24
    cmplw r0, r5
    stb r3, lbl_80367AF3(r0)
    bge L46e64
    stb r5, lbl_80367AF0(r0)
    L46e64:
    lbz r4, lbl_80367AF3(r0)
    cmplw r4, r5
    bge L46e8c
    addi r3, r4, 0x1
    stb r4, lbl_80367AF4(r0)
    clrlwi r0, r3, 24
    cmplw r0, r5
    stb r3, lbl_80367AF3(r0)
    ble L46e8c
    stb r5, lbl_80367AF0(r0)
    L46e8c:
    lwz r0, lbl_80367AF8(r0)
    rlwinm. r0, r0, 0, 30, 30
    beq L46ee0
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L46ebc
    bl fn_801696E0
    clrlwi. r0, r3, 24
    bne L46ebc
    bl fn_8011AC10
    clrlwi. r0, r3, 24
    beq L46ecc
    L46ebc:
    li r0, 0x64
    stb r0, lbl_80367AF2(r0)
    stb r0, lbl_80367AF5(r0)
    b L46eec
    L46ecc:
    li r3, 0x37
    li r0, 0x87
    stb r3, lbl_80367AF2(r0)
    stb r0, lbl_80367AF5(r0)
    b L46eec
    L46ee0:
    li r0, 0x64
    stb r0, lbl_80367AF2(r0)
    stb r0, lbl_80367AF5(r0)
    L46eec:
    bl fn_800B4080
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80146F0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, -0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_800C44F4
    lis r4, lbl_80276BC8@ha
    lis r0, 0xf0
    addi r4, r4, lbl_80276BC8@l
    subf r31, r3, r0
    addi r3, r4, 0x326
    bl fn_800B36D8
    mr r3, r31
    bl fn_800C4664
    li r3, 0x0
    bl fn_800B34B0
    bl fn_800B3490
    neg r3, r31
    bl fn_800C4664
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x326
    bl fn_800B2928
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x314
    bl fn_8003FCCC
    mr r31, r3
    b L46fa4
    L46f80:
    lwz r3, 0x0(r31)
    mr r4, r31
    bl fn_8000D3EC
    lbz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne L46fa0
    li r31, 0x0
    b L46fa4
    L46fa0:
    add r31, r31, r0
    L46fa4:
    lbz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne L46fb8
    li r0, 0x0
    b L46fbc
    L46fb8:
    add r0, r31, r0
    L46fbc:
    cmplwi r0, 0x0
    bne L46f80
    li r3, 0x64
    li r0, 0x0
    stb r3, lbl_80367AE8(r0)
    stb r3, lbl_80367AEA(r0)
    stb r3, lbl_80367AEC(r0)
    stb r3, lbl_80367AEE(r0)
    stb r3, lbl_80367AF0(r0)
    stb r3, lbl_80367AF1(r0)
    stb r3, lbl_80367AF2(r0)
    stb r3, lbl_80367AF3(r0)
    stb r3, lbl_80367AF4(r0)
    stb r3, lbl_80367AF5(r0)
    stb r0, lbl_80367AF6(r0)
    bl OSGetSoundMode
    cmplwi r3, 0x1
    bne L47010
    li r3, 0x1
    bl fn_800B28FC
    b L47018
    L47010:
    li r3, 0x0
    bl fn_800B28FC
    L47018:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014702C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800B503C
    bl fn_800B412C
    lis r3, fn_800B4060@ha
    addi r3, r3, fn_800B4060@l
    bl VISetPostRetraceCallback
    clrlwi. r0, r31, 24
    beq L47158
    li r3, -0x1
    bl fn_800C44F4
    lis r4, lbl_80276BC8@ha
    lis r0, 0xf0
    addi r4, r4, lbl_80276BC8@l
    subf r31, r3, r0
    addi r3, r4, 0x326
    bl fn_800B36D8
    mr r3, r31
    bl fn_800C4664
    li r3, 0x0
    bl fn_800B34B0
    bl fn_800B3490
    neg r3, r31
    bl fn_800C4664
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x326
    bl fn_800B2928
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x314
    bl fn_8003FCCC
    mr r31, r3
    b L470e4
    L470c0:
    lwz r3, 0x0(r31)
    mr r4, r31
    bl fn_8000D3EC
    lbz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne L470e0
    li r31, 0x0
    b L470e4
    L470e0:
    add r31, r31, r0
    L470e4:
    lbz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne L470f8
    li r0, 0x0
    b L470fc
    L470f8:
    add r0, r31, r0
    L470fc:
    cmplwi r0, 0x0
    bne L470c0
    li r3, 0x64
    li r0, 0x0
    stb r3, lbl_80367AE8(r0)
    stb r3, lbl_80367AEA(r0)
    stb r3, lbl_80367AEC(r0)
    stb r3, lbl_80367AEE(r0)
    stb r3, lbl_80367AF0(r0)
    stb r3, lbl_80367AF1(r0)
    stb r3, lbl_80367AF2(r0)
    stb r3, lbl_80367AF3(r0)
    stb r3, lbl_80367AF4(r0)
    stb r3, lbl_80367AF5(r0)
    stb r0, lbl_80367AF6(r0)
    bl OSGetSoundMode
    cmplwi r3, 0x1
    bne L47150
    li r3, 0x1
    bl fn_800B28FC
    b L47158
    L47150:
    li r3, 0x0
    bl fn_800B28FC
    L47158:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014716C(...) {
    nofralloc
    clrlwi. r3, r3, 24
    lwz r0, lbl_80367AF8(r0)
    rlwinm r3, r0, 0, 31, 29
    beq L47180
    ori r3, r0, 0x2
    L47180:
    stw r3, lbl_80367AF8(r0)
    blr
}

asm void fn_80147188(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8032FF08@ha
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r29, r3
    addi r30, r4, lbl_8032FF08@l
    li r28, 0x0
    addi r27, r30, 0x0
    extsh r31, r29
    L471b0:
    lbz r3, 0xc(r27)
    clrlwi. r0, r3, 31
    beq L47244
    extsh. r0, r29
    bgt L471dc
    mr r3, r27
    lwz r12, 0x8(r27)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L47244
    L471dc:
    rlwinm. r0, r3, 0, 28, 28
    bne L47244
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f2, lbl_8036A788(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L47220
    li r4, 0x1
    L47220:
    lbz r3, 0x16(r27)
    li r0, 0x0
    stb r3, 0x28(r27)
    stb r0, 0x29(r27)
    sth r4, 0x2e(r27)
    sth r0, 0x2c(r27)
    lbz r0, 0xc(r27)
    ori r0, r0, 0x8
    stb r0, 0xc(r27)
    L47244:
    addi r28, r28, 0x1
    addi r27, r27, 0x30
    cmpwi r28, 0x4
    blt L471b0
    li r28, 0x0
    addi r27, r30, 0xc0
    L4725c:
    lbz r3, 0xc(r27)
    clrlwi. r0, r3, 31
    beq L472f0
    extsh. r0, r29
    bgt L47288
    mr r3, r27
    lwz r12, 0x8(r27)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L472f0
    L47288:
    rlwinm. r0, r3, 0, 28, 28
    bne L472f0
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f2, lbl_8036A788(r0)
    stw r0, 0x10(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh. r4, r0
    bgt L472cc
    li r4, 0x1
    L472cc:
    lbz r3, 0x16(r27)
    li r0, 0x0
    stb r3, 0x28(r27)
    stb r0, 0x29(r27)
    sth r4, 0x2e(r27)
    sth r0, 0x2c(r27)
    lbz r0, 0xc(r27)
    ori r0, r0, 0x8
    stb r0, 0xc(r27)
    L472f0:
    addi r28, r28, 0x1
    addi r27, r27, 0x30
    cmpwi r28, 0xa
    blt L4725c
    addi r28, r30, 0x2a0
    li r27, 0x0
    mr r26, r28
    L4730c:
    lbz r3, 0xc(r26)
    clrlwi. r0, r3, 31
    beq L473a0
    extsh. r0, r29
    bgt L47338
    mr r3, r26
    lwz r12, 0x8(r26)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L473a0
    L47338:
    rlwinm. r0, r3, 0, 28, 28
    bne L473a0
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f2, lbl_8036A788(r0)
    stw r0, 0x10(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh. r4, r0
    bgt L4737c
    li r4, 0x1
    L4737c:
    lbz r3, 0x16(r26)
    li r0, 0x0
    stb r3, 0x28(r26)
    stb r0, 0x29(r26)
    sth r4, 0x2e(r26)
    sth r0, 0x2c(r26)
    lbz r0, 0xc(r26)
    ori r0, r0, 0x8
    stb r0, 0xc(r26)
    L473a0:
    addi r27, r27, 0x1
    addi r26, r26, 0x30
    cmpwi r27, 0x1c
    blt L4730c
    lis r3, lbl_80276BC8@ha
    li r31, 0x0
    addi r3, r3, lbl_80276BC8@l
    addi r29, r3, 0x8a
    L473c0:
    lbz r0, 0xc(r28)
    clrlwi. r0, r0, 31
    beq L47444
    lwz r3, 0x0(r28)
    mr r4, r29
    lwz r5, 0x0(r3)
    b L47438
    L473dc:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L4741c
    extsb. r0, r31
    blt L47444
    mulli r0, r0, 0x30
    addi r3, r30, 0x2a0
    add r3, r3, r0
    lbz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    beq L47444
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L47444
    L4741c:
    lbz r0, 0x0(r5)
    extsb r3, r3
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    extsb r0, r0
    cmpw r3, r0
    bne L47444
    L47438:
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L473dc
    L47444:
    addi r31, r31, 0x1
    addi r28, r28, 0x30
    cmpwi r31, 0x1c
    blt L473c0
    bl fn_800B3194
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8014746C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    extsb. r0, r3
    blt L47538
    extsb r0, r3
    lis r3, lbl_803301A8@ha
    mulli r6, r0, 0x30
    addi r3, r3, lbl_803301A8@l
    add r7, r3, r6
    lbzu r5, 0xc(r7)
    clrlwi. r0, r5, 31
    beq L47538
    extsh. r0, r4
    bgt L474c0
    add r3, r3, r6
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L47538
    L474c0:
    rlwinm. r0, r5, 0, 28, 28
    bne L47538
    extsh r3, r4
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A788(r0)
    stw r3, 0xc(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L47508
    li r5, 0x1
    L47508:
    lis r3, lbl_803301A8@ha
    li r0, 0x0
    addi r3, r3, lbl_803301A8@l
    add r4, r3, r6
    lbz r3, 0x16(r4)
    stb r3, 0x28(r4)
    stb r0, 0x29(r4)
    sth r5, 0x2e(r4)
    sth r0, 0x2c(r4)
    lbz r0, 0x0(r7)
    ori r0, r0, 0x8
    stb r0, 0x0(r7)
    L47538:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80147548(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f1, 0x0(r4)
    stw r0, 0x14(r1)
    lfs f2, 0x4(r4)
    lfs f3, 0x8(r4)
    mr r4, r5
    bl fn_80147578
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80147578(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    fmr f31, f3
    stfd f30, 0x10(r1)
    fmr f30, f2
    stfd f29, 0x8(r1)
    fmr f29, f1
    bl fn_801475FC
    extsb r0, r3
    cmpwi r0, -0x1
    bne L475b4
    li r3, -0x1
    b L475e0
    L475b4:
    clrlwi r0, r3, 24
    lis r4, lbl_803301A8@ha
    mulli r5, r0, 0x30
    addi r0, r4, lbl_803301A8@l
    add r4, r0, r5
    stfs f29, 0x1c(r4)
    stfs f30, 0x20(r4)
    stfs f31, 0x24(r4)
    lbz r0, 0xc(r4)
    ori r0, r0, 0x2
    stb r0, 0xc(r4)
    L475e0:
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lfd f30, 0x10(r1)
    lfd f29, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801475FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_803301A8@ha
    stw r0, 0x24(r1)
    li r0, 0x4
    addi r5, r5, lbl_803301A8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    li r4, 0x0
    mtctr r0
    L4762c:
    lbz r0, 0xc(r5)
    clrlwi. r0, r0, 31
    bne L47640
    extsb r31, r4
    b L476f8
    L47640:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L4765c
    extsb r31, r4
    b L476f8
    L4765c:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L47678
    extsb r31, r4
    b L476f8
    L47678:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L47694
    extsb r31, r4
    b L476f8
    L47694:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L476b0
    extsb r31, r4
    b L476f8
    L476b0:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L476cc
    extsb r31, r4
    b L476f8
    L476cc:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L476e8
    extsb r31, r4
    b L476f8
    L476e8:
    addi r5, r5, 0x30
    addi r4, r4, 0x1
    bdnz L4762c
    li r31, -0x1
    L476f8:
    extsb r0, r31
    cmpwi r0, -0x1
    bne L4770c
    li r3, -0x1
    b L478b4
    L4770c:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L47720
    li r3, -0x1
    b L478b4
    L47720:
    clrlwi r0, r31, 24
    lis r4, lbl_803301A8@ha
    mulli r5, r0, 0x30
    addi r0, r4, lbl_803301A8@l
    add r30, r0, r5
    bl fn_8000D2BC
    lbz r0, 0x5(r3)
    clrlwi r0, r0, 30
    cmpwi r0, 0x1
    beq L4778c
    bge L47758
    cmpwi r0, 0x0
    bge L47764
    b L477d8
    L47758:
    cmpwi r0, 0x3
    bge L477d8
    b L477b4
    L47764:
    cmplwi r30, 0x0
    beq L477d8
    lis r5, lbl_8029275C@ha
    lis r4, lbl_802926EC@ha
    addi r0, r5, lbl_8029275C@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_802926EC@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    b L477d8
    L4778c:
    cmplwi r30, 0x0
    beq L477d8
    lis r5, lbl_8029275C@ha
    lis r4, lbl_8029267C@ha
    addi r0, r5, lbl_8029275C@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029267C@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    b L477d8
    L477b4:
    cmplwi r30, 0x0
    beq L477d8
    lis r5, lbl_8029275C@ha
    lis r4, lbl_8029260C@ha
    addi r0, r5, lbl_8029275C@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029260C@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    L477d8:
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xc(r30)
    lbz r0, 0x6(r3)
    stb r0, 0xd(r30)
    lbz r0, 0x7(r3)
    stb r0, 0xe(r30)
    stb r4, 0xf(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L47808
    b L4780c
    L47808:
    lbz r4, 0xc(r3)
    L4780c:
    stb r4, 0x10(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L47824
    li r0, 0x0
    b L47828
    L47824:
    lha r0, 0x10(r3)
    L47828:
    sth r0, 0x12(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L47840
    li r0, 0x3e8
    b L47844
    L47840:
    lhz r0, 0x12(r3)
    L47844:
    sth r0, 0x14(r30)
    li r0, 0x64
    li r4, 0x0
    stb r0, 0x16(r30)
    stb r4, 0x17(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L47868
    b L4786c
    L47868:
    lbz r4, 0xf(r3)
    L4786c:
    clrlwi r3, r4, 24
    addi r0, r3, 0x1
    cmpwi r0, 0xff
    ble L47880
    li r0, 0xff
    L47880:
    cmpwi r0, 0x0
    bne L4788c
    li r0, 0x1
    L4788c:
    stb r0, 0x11(r30)
    li r4, 0x1
    li r0, 0x0
    mr r3, r31
    stb r29, 0x16(r30)
    lbz r5, 0x16(r30)
    stb r5, 0x28(r30)
    stb r29, 0x29(r30)
    sth r4, 0x2e(r30)
    sth r0, 0x2c(r30)
    L478b4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801478D0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8032FFC8@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    extsh r30, r31
    stw r29, 0x24(r1)
    addi r29, r4, lbl_8032FFC8@l
    stw r28, 0x20(r1)
    li r28, 0x0
    L47900:
    lbz r3, 0xc(r29)
    clrlwi. r0, r3, 31
    beq L47994
    extsh. r0, r31
    bgt L4792c
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L47994
    L4792c:
    rlwinm. r0, r3, 0, 28, 28
    bne L47994
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f2, lbl_8036A788(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L47970
    li r4, 0x1
    L47970:
    lbz r3, 0x16(r29)
    li r0, 0x0
    stb r3, 0x28(r29)
    stb r0, 0x29(r29)
    sth r4, 0x2e(r29)
    sth r0, 0x2c(r29)
    lbz r0, 0xc(r29)
    ori r0, r0, 0x8
    stb r0, 0xc(r29)
    L47994:
    addi r28, r28, 0x1
    addi r29, r29, 0x30
    cmpwi r28, 0xa
    blt L47900
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801479C4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_8032FFC8@ha
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r31, r4
    li r28, 0x0
    addi r29, r5, lbl_8032FFC8@l
    L479e8:
    clrlwi r0, r28, 24
    li r30, 0x0
    mulli r0, r0, 0x30
    add r27, r29, r0
    lbz r0, 0xc(r27)
    clrlwi. r0, r0, 31
    beq L47a24
    mr r3, r27
    lwz r12, 0x8(r27)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L47a24
    li r30, 0x1
    L47a24:
    clrlwi. r0, r30, 24
    beq L47a54
    mr r3, r26
    bl fn_8000D2BC
    lwz r4, 0x0(r27)
    mr r30, r3
    lwz r3, 0x0(r4)
    bl fn_8000D2BC
    cmplw r30, r3
    bne L47a54
    extsb r3, r28
    b L47a64
    L47a54:
    addi r28, r28, 0x1
    cmpwi r28, 0xa
    blt L479e8
    li r3, -0x1
    L47a64:
    extsb r0, r3
    cmpwi r0, -0x1
    beq L47b10
    clrlwi r0, r3, 24
    lis r3, lbl_8032FFC8@ha
    mulli r4, r0, 0x30
    extsh. r0, r31
    addi r0, r3, lbl_8032FFC8@l
    add r3, r0, r4
    bgt L47aa0
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L47b10
    L47aa0:
    lbz r0, 0xc(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L47b10
    extsh r4, r31
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A788(r0)
    stw r4, 0xc(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L47aec
    li r5, 0x1
    L47aec:
    lbz r4, 0x16(r3)
    li r0, 0x0
    stb r4, 0x28(r3)
    stb r0, 0x29(r3)
    sth r5, 0x2e(r3)
    sth r0, 0x2c(r3)
    lbz r0, 0xc(r3)
    ori r0, r0, 0x8
    stb r0, 0xc(r3)
    L47b10:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80147B24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    fmr f31, f3
    stfd f30, 0x10(r1)
    fmr f30, f2
    stfd f29, 0x8(r1)
    fmr f29, f1
    bl fn_80147B9C
    extsb. r0, r3
    blt L47b80
    extsb r0, r3
    lis r4, lbl_8032FFC8@ha
    mulli r5, r0, 0x30
    addi r0, r4, lbl_8032FFC8@l
    add r4, r0, r5
    stfs f29, 0x1c(r4)
    stfs f30, 0x20(r4)
    stfs f31, 0x24(r4)
    lbz r0, 0xc(r4)
    ori r0, r0, 0x2
    stb r0, 0xc(r4)
    L47b80:
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lfd f30, 0x10(r1)
    lfd f29, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80147B9C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_8032FFC8@ha
    stw r0, 0x34(r1)
    addi r6, r6, lbl_8032FFC8@l
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r5
    stw r28, 0x20(r1)
    mr r28, r4
    lbz r0, 0xc(r6)
    clrlwi. r0, r0, 31
    bne L47bdc
    li r31, 0x0
    b L47cb4
    L47bdc:
    lbz r0, 0x3c(r6)
    addi r4, r6, 0x30
    clrlwi. r0, r0, 31
    bne L47bf4
    li r31, 0x1
    b L47cb4
    L47bf4:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L47c0c
    li r31, 0x2
    b L47cb4
    L47c0c:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L47c24
    li r31, 0x3
    b L47cb4
    L47c24:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L47c3c
    li r31, 0x4
    b L47cb4
    L47c3c:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L47c54
    li r31, 0x5
    b L47cb4
    L47c54:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L47c6c
    li r31, 0x6
    b L47cb4
    L47c6c:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L47c84
    li r31, 0x7
    b L47cb4
    L47c84:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L47c9c
    li r31, 0x8
    b L47cb4
    L47c9c:
    lbz r0, 0x3c(r4)
    clrlwi. r0, r0, 31
    bne L47cb0
    li r31, 0x9
    b L47cb4
    L47cb0:
    li r31, -0x1
    L47cb4:
    extsb. r0, r31
    blt L47e98
    clrlwi r0, r31, 24
    lis r4, lbl_8032FFC8@ha
    mulli r5, r0, 0x30
    addi r0, r4, lbl_8032FFC8@l
    add r30, r0, r5
    bl fn_8000D2BC
    lbz r0, 0x5(r3)
    clrlwi r0, r0, 30
    cmpwi r0, 0x1
    beq L47d28
    bge L47cf4
    cmpwi r0, 0x0
    bge L47d00
    b L47d74
    L47cf4:
    cmpwi r0, 0x3
    bge L47d74
    b L47d50
    L47d00:
    cmplwi r30, 0x0
    beq L47d74
    lis r5, lbl_8029275C@ha
    lis r4, lbl_802926EC@ha
    addi r0, r5, lbl_8029275C@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_802926EC@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    b L47d74
    L47d28:
    cmplwi r30, 0x0
    beq L47d74
    lis r5, lbl_8029275C@ha
    lis r4, lbl_8029267C@ha
    addi r0, r5, lbl_8029275C@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029267C@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    b L47d74
    L47d50:
    cmplwi r30, 0x0
    beq L47d74
    lis r5, lbl_8029275C@ha
    lis r4, lbl_8029260C@ha
    addi r0, r5, lbl_8029275C@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029260C@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    L47d74:
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xc(r30)
    lbz r0, 0x6(r3)
    stb r0, 0xd(r30)
    lbz r0, 0x7(r3)
    stb r0, 0xe(r30)
    stb r4, 0xf(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L47da4
    b L47da8
    L47da4:
    lbz r4, 0xc(r3)
    L47da8:
    stb r4, 0x10(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L47dc0
    li r0, 0x0
    b L47dc4
    L47dc0:
    lha r0, 0x10(r3)
    L47dc4:
    sth r0, 0x12(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L47ddc
    li r0, 0x3e8
    b L47de0
    L47ddc:
    lhz r0, 0x12(r3)
    L47de0:
    sth r0, 0x14(r30)
    li r0, 0x64
    li r4, 0x0
    stb r0, 0x16(r30)
    stb r4, 0x17(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L47e04
    b L47e08
    L47e04:
    lbz r4, 0xf(r3)
    L47e08:
    clrlwi r3, r4, 24
    addi r4, r3, 0x1
    cmpwi r4, 0xff
    ble L47e1c
    li r4, 0xff
    L47e1c:
    cmpwi r4, 0x0
    bne L47e28
    li r4, 0x1
    L47e28:
    extsh r3, r29
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A788(r0)
    li r0, 0x0
    stw r3, 0xc(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    stb r4, 0x11(r30)
    fsubs f1, f1, f2
    stb r0, 0x16(r30)
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L47e74
    li r5, 0x1
    L47e74:
    lbz r4, 0x16(r30)
    li r3, 0x0
    li r0, 0x40
    stb r4, 0x28(r30)
    stb r28, 0x29(r30)
    sth r5, 0x2e(r30)
    sth r3, 0x2c(r30)
    stb r0, 0xe(r30)
    stb r0, 0xf(r30)
    L47e98:
    lwz r0, 0x34(r1)
    mr r3, r31
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80147EBC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8032FF08@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    extsh r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    addi r29, r4, lbl_8032FF08@l
    stw r28, 0x20(r1)
    li r28, 0x0
    L47ee8:
    lbz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L47f78
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L47f78
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f2, lbl_8036A788(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r30, r0
    bgt L47f4c
    li r30, 0x1
    L47f4c:
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lbz r3, 0x2a(r29)
    li r0, 0x0
    stb r0, 0x28(r29)
    stb r3, 0x29(r29)
    sth r30, 0x2e(r29)
    sth r0, 0x2c(r29)
    L47f78:
    addi r28, r28, 0x1
    addi r29, r29, 0x30
    cmpwi r28, 0x4
    blt L47ee8
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80147FA8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8032FF08@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    addi r30, r4, lbl_8032FF08@l
    stw r29, 0x24(r1)
    li r29, 0x0
    stw r28, 0x20(r1)
    mr r28, r3
    extsh r31, r28
    L47fd8:
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq L480a8
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L480a8
    extsh. r0, r28
    bgt L48034
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    bne L4801c
    lbz r0, 0x16(r30)
    stb r0, 0x2a(r30)
    L4801c:
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    b L480a8
    L48034:
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    bne L480a8
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f2, lbl_8036A788(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L4807c
    li r4, 0x1
    L4807c:
    lbz r3, 0x16(r30)
    li r0, 0x0
    stb r3, 0x2a(r30)
    lbz r3, 0x16(r30)
    stb r3, 0x28(r30)
    stb r0, 0x29(r30)
    sth r4, 0x2e(r30)
    sth r0, 0x2c(r30)
    lbz r0, 0xc(r30)
    ori r0, r0, 0x4
    stb r0, 0xc(r30)
    L480a8:
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0x4
    blt L47fd8
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801480D8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8032FF08@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    extsh r30, r31
    stw r29, 0x24(r1)
    addi r29, r4, lbl_8032FF08@l
    stw r28, 0x20(r1)
    li r28, 0x0
    L48108:
    lbz r3, 0xc(r29)
    clrlwi. r0, r3, 31
    beq L4819c
    extsh. r0, r31
    bgt L48134
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L4819c
    L48134:
    rlwinm. r0, r3, 0, 28, 28
    bne L4819c
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f2, lbl_8036A788(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L48178
    li r4, 0x1
    L48178:
    lbz r3, 0x16(r29)
    li r0, 0x0
    stb r3, 0x28(r29)
    stb r0, 0x29(r29)
    sth r4, 0x2e(r29)
    sth r0, 0x2c(r29)
    lbz r0, 0xc(r29)
    ori r0, r0, 0x8
    stb r0, 0xc(r29)
    L4819c:
    addi r28, r28, 0x1
    addi r29, r29, 0x30
    cmpwi r28, 0x4
    blt L48108
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801481CC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_8032FF08@ha
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r31, r4
    li r28, 0x0
    addi r29, r5, lbl_8032FF08@l
    L481f0:
    clrlwi r0, r28, 24
    li r30, 0x0
    mulli r0, r0, 0x30
    add r27, r29, r0
    lbz r0, 0xc(r27)
    clrlwi. r0, r0, 31
    beq L4822c
    mr r3, r27
    lwz r12, 0x8(r27)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L4822c
    li r30, 0x1
    L4822c:
    clrlwi. r0, r30, 24
    beq L4825c
    mr r3, r26
    bl fn_8000D2BC
    lwz r4, 0x0(r27)
    mr r30, r3
    lwz r3, 0x0(r4)
    bl fn_8000D2BC
    cmplw r30, r3
    bne L4825c
    extsb r3, r28
    b L4826c
    L4825c:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L481f0
    li r3, -0x1
    L4826c:
    extsb r0, r3
    cmpwi r0, -0x1
    beq L48318
    clrlwi r0, r3, 24
    lis r3, lbl_8032FF08@ha
    mulli r4, r0, 0x30
    extsh. r0, r31
    addi r0, r3, lbl_8032FF08@l
    add r3, r0, r4
    bgt L482a8
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L48318
    L482a8:
    lbz r0, 0xc(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L48318
    extsh r4, r31
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A788(r0)
    stw r4, 0xc(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L482f4
    li r5, 0x1
    L482f4:
    lbz r4, 0x16(r3)
    li r0, 0x0
    stb r4, 0x28(r3)
    stb r0, 0x29(r3)
    sth r5, 0x2e(r3)
    sth r0, 0x2c(r3)
    lbz r0, 0xc(r3)
    ori r0, r0, 0x8
    stb r0, 0xc(r3)
    L48318:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8014832C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r27, r3
    clrlwi r0, r27, 24
    lis r3, lbl_8032FF08@ha
    mulli r0, r0, 0x30
    mr r28, r4
    addi r25, r3, lbl_8032FF08@l
    mr r29, r5
    mr r30, r6
    li r24, 0x0
    add r31, r25, r0
    L48364:
    clrlwi r0, r24, 24
    li r26, 0x0
    mulli r0, r0, 0x30
    add r23, r25, r0
    lbz r0, 0xc(r23)
    clrlwi. r0, r0, 31
    beq L483a0
    mr r3, r23
    lwz r12, 0x8(r23)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L483a0
    li r26, 0x1
    L483a0:
    clrlwi. r0, r26, 24
    beq L483d0
    mr r3, r28
    bl fn_8000D2BC
    lwz r4, 0x0(r23)
    mr r26, r3
    lwz r3, 0x0(r4)
    bl fn_8000D2BC
    cmplw r26, r3
    bne L483d0
    extsb r0, r24
    b L483e0
    L483d0:
    addi r24, r24, 0x1
    cmpwi r24, 0x4
    blt L48364
    li r0, -0x1
    L483e0:
    extsb r0, r0
    cmpwi r0, -0x1
    beq L483f4
    li r3, -0x1
    b L48604
    L483f4:
    lbz r0, 0xc(r31)
    li r26, 0x0
    clrlwi. r0, r0, 31
    beq L48424
    mr r3, r31
    lwz r12, 0x8(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L48424
    li r26, 0x1
    L48424:
    clrlwi. r0, r26, 24
    beq L48440
    mr r3, r31
    lwz r12, 0x8(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L48440:
    mr r3, r28
    bl fn_8000D2BC
    lbz r0, 0x5(r3)
    clrlwi r0, r0, 30
    cmpwi r0, 0x1
    beq L4849c
    bge L48468
    cmpwi r0, 0x0
    bge L48474
    b L484e8
    L48468:
    cmpwi r0, 0x3
    bge L484e8
    b L484c4
    L48474:
    cmplwi r31, 0x0
    beq L484e8
    lis r5, lbl_8029275C@ha
    lis r4, lbl_802926EC@ha
    addi r0, r5, lbl_8029275C@l
    stw r0, 0x8(r31)
    addi r0, r4, lbl_802926EC@l
    stw r3, 0x0(r31)
    stw r0, 0x8(r31)
    b L484e8
    L4849c:
    cmplwi r31, 0x0
    beq L484e8
    lis r5, lbl_8029275C@ha
    lis r4, lbl_8029267C@ha
    addi r0, r5, lbl_8029275C@l
    stw r0, 0x8(r31)
    addi r0, r4, lbl_8029267C@l
    stw r3, 0x0(r31)
    stw r0, 0x8(r31)
    b L484e8
    L484c4:
    cmplwi r31, 0x0
    beq L484e8
    lis r5, lbl_8029275C@ha
    lis r4, lbl_8029260C@ha
    addi r0, r5, lbl_8029275C@l
    stw r0, 0x8(r31)
    addi r0, r4, lbl_8029260C@l
    stw r3, 0x0(r31)
    stw r0, 0x8(r31)
    L484e8:
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xc(r31)
    lbz r0, 0x6(r3)
    stb r0, 0xd(r31)
    lbz r0, 0x7(r3)
    stb r0, 0xe(r31)
    stb r4, 0xf(r31)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L48518
    b L4851c
    L48518:
    lbz r4, 0xc(r3)
    L4851c:
    stb r4, 0x10(r31)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L48534
    li r0, 0x0
    b L48538
    L48534:
    lha r0, 0x10(r3)
    L48538:
    sth r0, 0x12(r31)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L48550
    li r0, 0x3e8
    b L48554
    L48550:
    lhz r0, 0x12(r3)
    L48554:
    sth r0, 0x14(r31)
    li r0, 0x64
    li r4, 0x0
    stb r0, 0x16(r31)
    stb r4, 0x17(r31)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L48578
    b L4857c
    L48578:
    lbz r4, 0xf(r3)
    L4857c:
    clrlwi r3, r4, 24
    addi r4, r3, 0x1
    cmpwi r4, 0xff
    ble L48590
    li r4, 0xff
    L48590:
    cmpwi r4, 0x0
    bne L4859c
    li r4, 0x1
    L4859c:
    extsh r3, r30
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A788(r0)
    li r0, 0x0
    stw r3, 0xc(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    stb r4, 0x11(r31)
    fsubs f1, f1, f2
    stb r0, 0x16(r31)
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L485e8
    li r5, 0x1
    L485e8:
    lbz r4, 0x16(r31)
    li r0, 0x0
    extsb r3, r27
    stb r4, 0x28(r31)
    stb r29, 0x29(r31)
    sth r5, 0x2e(r31)
    sth r0, 0x2c(r31)
    L48604:
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80148618(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8032FF08@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    li r27, 0x0
    addi r28, r5, lbl_8032FF08@l
    L4863c:
    clrlwi r0, r27, 24
    li r29, 0x0
    mulli r0, r0, 0x30
    add r26, r28, r0
    lbz r0, 0xc(r26)
    clrlwi. r0, r0, 31
    beq L48678
    mr r3, r26
    lwz r12, 0x8(r26)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L48678
    li r29, 0x1
    L48678:
    clrlwi. r0, r29, 24
    beq L486a8
    mr r3, r30
    bl fn_8000D2BC
    lwz r4, 0x0(r26)
    mr r29, r3
    lwz r3, 0x0(r4)
    bl fn_8000D2BC
    cmplw r29, r3
    bne L486a8
    extsb r0, r27
    b L486b8
    L486a8:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L4863c
    li r0, -0x1
    L486b8:
    extsb r0, r0
    cmpwi r0, -0x1
    beq L486cc
    li r3, -0x1
    b L48758
    L486cc:
    lis r3, lbl_8032FF08@ha
    addi r3, r3, lbl_8032FF08@l
    lbz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    bne L486e8
    li r3, 0x0
    b L48730
    L486e8:
    addi r3, r3, 0x30
    lbz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    bne L48700
    li r3, 0x1
    b L48730
    L48700:
    lbz r0, 0x3c(r3)
    addi r3, r3, 0x30
    clrlwi. r0, r0, 31
    bne L48718
    li r3, 0x2
    b L48730
    L48718:
    lbz r0, 0x3c(r3)
    clrlwi. r0, r0, 31
    bne L4872c
    li r3, 0x3
    b L48730
    L4872c:
    li r3, -0x1
    L48730:
    extsb r0, r3
    cmpwi r0, -0x1
    bne L48744
    li r3, -0x1
    b L48758
    L48744:
    mr r4, r30
    mr r6, r31
    clrlwi r3, r3, 24
    li r5, 0x64
    bl fn_8014832C
    L48758:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8014876C(...) {
    nofralloc
    extsh r5, r5
    stwu r1, -0x20(r1)
    lis r0, 0x4330
    lfd f2, lbl_8036A788(r0)
    xoris r5, r5, 0x8000
    stw r0, 0x8(r1)
    lfs f0, lbl_8036A7A0(r0)
    stw r5, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r6, r0
    bgt L487b0
    li r6, 0x1
    L487b0:
    lbz r5, 0x16(r3)
    li r0, 0x0
    stb r5, 0x28(r3)
    stb r4, 0x29(r3)
    sth r6, 0x2e(r3)
    sth r0, 0x2c(r3)
    addi r1, r1, 0x20
    blr
}

asm void fn_801487D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r12, 0x8(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L48870
    extsh r3, r31
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A788(r0)
    stw r3, 0xc(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r31, r0
    bgt L48844
    li r31, 0x1
    L48844:
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lbz r3, 0x2a(r30)
    li r0, 0x0
    stb r0, 0x28(r30)
    stb r3, 0x29(r30)
    sth r31, 0x2e(r30)
    sth r0, 0x2c(r30)
    L48870:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80148888(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    lwz r12, 0x8(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L48968
    extsh. r0, r30
    bgt L488f0
    lbz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L488d8
    lbz r0, 0x16(r31)
    stb r0, 0x2a(r31)
    L488d8:
    mr r3, r31
    lwz r12, 0x8(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    b L48968
    L488f0:
    lbz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L48968
    extsh r3, r30
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A788(r0)
    stw r3, 0xc(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L4893c
    li r4, 0x1
    L4893c:
    lbz r3, 0x16(r31)
    li r0, 0x0
    stb r3, 0x2a(r31)
    lbz r3, 0x16(r31)
    stb r3, 0x28(r31)
    stb r0, 0x29(r31)
    sth r4, 0x2e(r31)
    sth r0, 0x2c(r31)
    lbz r0, 0xc(r31)
    ori r0, r0, 0x4
    stb r0, 0xc(r31)
    L48968:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80148980(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    extsh. r0, r4
    bgt L489a8
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L48a18
    L489a8:
    lbz r0, 0xc(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L48a18
    extsh r4, r4
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A788(r0)
    stw r4, 0xc(r1)
    lfs f0, lbl_8036A7A0(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L489f4
    li r5, 0x1
    L489f4:
    lbz r4, 0x16(r3)
    li r0, 0x0
    stb r4, 0x28(r3)
    stb r0, 0x29(r3)
    sth r5, 0x2e(r3)
    sth r0, 0x2c(r3)
    lbz r0, 0xc(r3)
    ori r0, r0, 0x8
    stb r0, 0xc(r3)
    L48a18:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80148A28(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    li r31, 0x64
    stw r30, 0x38(r1)
    mr r30, r3
    lbz r5, 0xc(r3)
    clrlwi. r0, r5, 31
    beq L48d3c
    lbz r4, 0x11(r30)
    cmplwi r4, 0x0
    bne L48c74
    rlwinm. r0, r5, 0, 30, 30
    beq L48a6c
    bl fn_8014953C
    mr r31, r3
    L48a6c:
    lhz r4, 0x2c(r30)
    lhz r5, 0x2e(r30)
    cmplw r4, r5
    bgt L48b80
    lbz r6, 0x28(r30)
    lis r3, 0x4330
    lbz r0, 0x29(r30)
    stw r3, 0x18(r1)
    lfd f3, lbl_8036A780(r0)
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    fsubs f1, f0, f3
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x14(r1)
    fsubs f0, f0, f3
    stw r3, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r5, 0x2c(r1)
    fsubs f2, f2, f3
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f1, f2, f1
    stw r6, 0xc(r1)
    fsubs f0, f0, f3
    stw r3, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    stb r0, 0x16(r30)
    lhz r3, 0x2c(r30)
    addi r0, r3, 0x1
    sth r0, 0x2c(r30)
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L48b44
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    beq L48b44
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 30, 28
    stb r0, 0xc(r30)
    L48b44:
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L48b80
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    beq L48b80
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 29, 27
    stb r0, 0xc(r30)
    L48b80:
    lbz r3, 0x16(r30)
    lbz r0, 0x17(r30)
    cmplw r3, r0
    bne L48bac
    lbz r3, lbl_80367AEA(r0)
    lbz r0, lbl_80367AEB(r0)
    cmplw r3, r0
    bne L48bac
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L48c18
    L48bac:
    lbz r0, lbl_80367AEA(r0)
    lis r4, 0x51ec
    mr r3, r30
    mullw r0, r0, r31
    subi r4, r4, 0x7ae1
    lwz r12, 0x8(r30)
    lwz r12, 0x54(r12)
    mulhw r0, r4, r0
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x68dc
    mullw r0, r0, r4
    subi r3, r3, 0x7453
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 12
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    lbz r0, 0x16(r30)
    stb r0, 0x17(r30)
    L48c18:
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    li r31, 0x0
    clrlwi. r0, r0, 31
    beq L48c5c
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L48c5c
    li r31, 0x1
    L48c5c:
    clrlwi. r0, r31, 24
    bne L48d3c
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0xc(r30)
    b L48d3c
    L48c74:
    subi r0, r4, 0x1
    stb r0, 0x11(r30)
    lbz r0, 0x11(r30)
    cmplwi r0, 0x0
    bne L48d3c
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L48c9c
    bl fn_8014953C
    mr r31, r3
    L48c9c:
    lbz r0, lbl_80367AEA(r0)
    lis r4, 0x51ec
    mr r3, r30
    mullw r0, r0, r31
    subi r4, r4, 0x7ae1
    lwz r12, 0x8(r30)
    lwz r12, 0x54(r12)
    mulhw r0, r4, r0
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r5, r3, 24
    lis r4, 0x68dc
    mr r3, r30
    mullw r0, r0, r5
    subi r4, r4, 0x7453
    mullw r0, r31, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xd(r30)
    lwz r12, 0x18(r30)
    lha r0, 0x12(r30)
    lwz r12, 0x8(r12)
    clrlwi r7, r0, 16
    lbz r4, 0xd(r30)
    lbz r5, 0xe(r30)
    lbz r6, 0x10(r30)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L48d3c:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80148D54(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    li r31, 0x64
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    lbz r5, 0xc(r3)
    clrlwi. r0, r5, 31
    beq L490ac
    lbz r4, 0x11(r30)
    cmplwi r4, 0x0
    bne L48fd4
    rlwinm. r0, r5, 0, 30, 30
    beq L48d9c
    bl fn_8014953C
    mr r31, r3
    L48d9c:
    lhz r4, 0x2c(r30)
    lhz r5, 0x2e(r30)
    cmplw r4, r5
    bgt L48eb0
    lbz r6, 0x28(r30)
    lis r3, 0x4330
    lbz r0, 0x29(r30)
    stw r3, 0x18(r1)
    lfd f3, lbl_8036A780(r0)
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    fsubs f1, f0, f3
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x14(r1)
    fsubs f0, f0, f3
    stw r3, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r5, 0x2c(r1)
    fsubs f2, f2, f3
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f1, f2, f1
    stw r6, 0xc(r1)
    fsubs f0, f0, f3
    stw r3, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    stb r0, 0x16(r30)
    lhz r3, 0x2c(r30)
    addi r0, r3, 0x1
    sth r0, 0x2c(r30)
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L48e74
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    beq L48e74
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 30, 28
    stb r0, 0xc(r30)
    L48e74:
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L48eb0
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    beq L48eb0
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 29, 27
    stb r0, 0xc(r30)
    L48eb0:
    lbz r3, 0x16(r30)
    lbz r0, 0x17(r30)
    cmplw r3, r0
    bne L48efc
    lbz r3, lbl_80367AE8(r0)
    lbz r0, lbl_80367AE9(r0)
    cmplw r3, r0
    bne L48efc
    lbz r3, lbl_80367AEE(r0)
    lbz r0, lbl_80367AEF(r0)
    cmplw r3, r0
    bne L48efc
    lbz r3, lbl_80367AF0(r0)
    lbz r0, lbl_80367AF1(r0)
    cmplw r3, r0
    bne L48efc
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L48f78
    L48efc:
    lbz r0, lbl_80367AEE(r0)
    lis r4, 0x68dc
    mr r3, r30
    lbz r5, lbl_80367AF3(r0)
    mullw r0, r0, r31
    lwz r12, 0x8(r30)
    subi r4, r4, 0x7453
    lbz r31, lbl_80367AE8(r0)
    lwz r12, 0x54(r12)
    mullw r0, r5, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r29, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r31, r0
    mullw r0, r29, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    lbz r0, 0x16(r30)
    stb r0, 0x17(r30)
    L48f78:
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    li r31, 0x0
    clrlwi. r0, r0, 31
    beq L48fbc
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L48fbc
    li r31, 0x1
    L48fbc:
    clrlwi. r0, r31, 24
    bne L490ac
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0xc(r30)
    b L490ac
    L48fd4:
    subi r0, r4, 0x1
    stb r0, 0x11(r30)
    lbz r0, 0x11(r30)
    cmplwi r0, 0x0
    bne L490ac
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L48ffc
    bl fn_8014953C
    mr r31, r3
    L48ffc:
    lbz r0, lbl_80367AEE(r0)
    lis r4, 0x68dc
    mr r3, r30
    lbz r5, lbl_80367AF3(r0)
    mullw r0, r0, r31
    lwz r12, 0x8(r30)
    subi r4, r4, 0x7453
    lbz r29, lbl_80367AE8(r0)
    lwz r12, 0x54(r12)
    mullw r0, r5, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r5, r3, 24
    lis r4, 0x431c
    mr r3, r30
    mullw r0, r0, r5
    subi r4, r4, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r4, r0
    srawi r0, r0, 18
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xd(r30)
    lwz r12, 0x18(r30)
    lha r0, 0x12(r30)
    lwz r12, 0x8(r12)
    clrlwi r7, r0, 16
    lbz r4, 0xd(r30)
    lbz r5, 0xe(r30)
    lbz r6, 0x10(r30)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L490ac:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801490C8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    li r31, 0x64
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    lbz r5, 0xc(r3)
    clrlwi. r0, r5, 31
    beq L49520
    lbz r4, 0x11(r30)
    cmplwi r4, 0x0
    bne L493c8
    rlwinm. r0, r5, 0, 30, 30
    beq L49110
    bl fn_8014953C
    mr r31, r3
    L49110:
    lhz r4, 0x2c(r30)
    lhz r5, 0x2e(r30)
    cmplw r4, r5
    bgt L49224
    lbz r6, 0x28(r30)
    lis r3, 0x4330
    lbz r0, 0x29(r30)
    stw r3, 0x18(r1)
    lfd f3, lbl_8036A780(r0)
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    fsubs f1, f0, f3
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x14(r1)
    fsubs f0, f0, f3
    stw r3, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r5, 0x2c(r1)
    fsubs f2, f2, f3
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f1, f2, f1
    stw r6, 0xc(r1)
    fsubs f0, f0, f3
    stw r3, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    stb r0, 0x16(r30)
    lhz r3, 0x2c(r30)
    addi r0, r3, 0x1
    sth r0, 0x2c(r30)
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L491e8
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    beq L491e8
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 30, 28
    stb r0, 0xc(r30)
    L491e8:
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L49224
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    beq L49224
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 29, 27
    stb r0, 0xc(r30)
    L49224:
    lbz r3, 0x16(r30)
    lbz r0, 0x17(r30)
    cmplw r3, r0
    bne L49270
    lbz r3, lbl_80367AE8(r0)
    lbz r0, lbl_80367AE9(r0)
    cmplw r3, r0
    bne L49270
    lbz r3, lbl_80367AEC(r0)
    lbz r0, lbl_80367AED(r0)
    cmplw r3, r0
    bne L49270
    lbz r3, lbl_80367AF0(r0)
    lbz r0, lbl_80367AF1(r0)
    cmplw r3, r0
    bne L49270
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L4936c
    L49270:
    lis r3, lbl_8032FF08@ha
    addi r0, r3, lbl_8032FF08@l
    cmplw r0, r30
    bne L492f8
    lbz r5, lbl_80367AEC(r0)
    lis r4, 0x68dc
    lbz r0, lbl_80367AF0(r0)
    mr r3, r30
    lwz r12, 0x8(r30)
    subi r4, r4, 0x7453
    mullw r0, r5, r0
    lbz r29, lbl_80367AE8(r0)
    lwz r12, 0x54(r12)
    mullw r0, r31, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    b L49364
    L492f8:
    lbz r0, lbl_80367AEC(r0)
    lis r4, 0x51ec
    mr r3, r30
    lbz r29, lbl_80367AE8(r0)
    mullw r0, r0, r31
    subi r4, r4, 0x7ae1
    lwz r12, 0x8(r30)
    lwz r12, 0x54(r12)
    mulhw r0, r4, r0
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    L49364:
    lbz r0, 0x16(r30)
    stb r0, 0x17(r30)
    L4936c:
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    li r31, 0x0
    clrlwi. r0, r0, 31
    beq L493b0
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L493b0
    li r31, 0x1
    L493b0:
    clrlwi. r0, r31, 24
    bne L49520
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0xc(r30)
    b L49520
    L493c8:
    subi r0, r4, 0x1
    stb r0, 0x11(r30)
    lbz r0, 0x11(r30)
    cmplwi r0, 0x0
    bne L49520
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L493f0
    bl fn_8014953C
    mr r31, r3
    L493f0:
    lis r3, lbl_8032FF08@ha
    addi r0, r3, lbl_8032FF08@l
    cmplw r0, r30
    bne L49478
    lbz r5, lbl_80367AEC(r0)
    lis r4, 0x68dc
    lbz r0, lbl_80367AF0(r0)
    mr r3, r30
    lwz r12, 0x8(r30)
    subi r4, r4, 0x7453
    mullw r0, r5, r0
    lbz r29, lbl_80367AE8(r0)
    lwz r12, 0x54(r12)
    mullw r0, r31, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    b L494e4
    L49478:
    lbz r0, lbl_80367AEC(r0)
    lis r4, 0x51ec
    mr r3, r30
    lbz r29, lbl_80367AE8(r0)
    mullw r0, r0, r31
    subi r4, r4, 0x7ae1
    lwz r12, 0x8(r30)
    lwz r12, 0x54(r12)
    mulhw r0, r4, r0
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    L494e4:
    mr r3, r30
    lha r0, 0x12(r30)
    lwz r12, 0x18(r30)
    clrlwi r7, r0, 16
    lbz r4, 0xd(r30)
    lwz r12, 0x8(r12)
    lbz r5, 0xe(r30)
    lbz r6, 0x10(r30)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L49520:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8014953C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    bl fn_80068548
    lbz r4, lbl_80366E90(r0)
    lis r0, 0x4330
    stw r0, 0x30(r1)
    mr r31, r3
    lfd f2, lbl_8036A780(r0)
    stw r4, 0x34(r1)
    lfs f0, lbl_8036A778(r0)
    lfd f1, 0x30(r1)
    fsubs f31, f1, f2
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L49594
    lfs f31, lbl_8036A790(r0)
    L49594:
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    lbz r0, lbl_80367AF6(r0)
    addi r4, r30, 0x1c
    addi r5, r1, 0x14
    add r0, r0, r3
    addi r3, r31, 0xa4
    stb r0, 0x10(r30)
    bl fn_802029C4
    addi r3, r31, 0xa4
    addi r4, r31, 0xe0
    addi r5, r1, 0x8
    bl fn_802029C4
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    addi r5, r1, 0x20
    bl fn_802031A8
    addi r3, r1, 0x20
    bl fn_8020322C
    lfs f0, lbl_8036A778(r0)
    fcmpu cr0, f0, f1
    bne L49608
    li r0, 0x40
    stb r0, 0xe(r30)
    stb r0, 0xf(r30)
    b L49698
    L49608:
    lfs f1, lbl_8036A7A4(r0)
    lfs f2, lbl_8036A7A8(r0)
    lfs f0, 0x20(r1)
    fmuls f3, f1, f31
    lfs f1, lbl_8036A7AC(r0)
    fmuls f2, f2, f0
    lfs f0, 0x24(r1)
    fmuls f0, f1, f0
    fdivs f2, f2, f3
    fdivs f3, f0, f3
    fcmpo cr0, f2, f1
    bge L4963c
    fmr f2, f1
    L4963c:
    lfs f0, lbl_8036A7B0(r0)
    fcmpo cr0, f2, f0
    ble L4964c
    fmr f2, f0
    L4964c:
    lfs f0, lbl_8036A7AC(r0)
    fcmpo cr0, f3, f0
    bge L4965c
    fmr f3, f0
    L4965c:
    lfs f0, lbl_8036A7B0(r0)
    fcmpo cr0, f3, f0
    ble L4966c
    fmr f3, f0
    L4966c:
    lfs f0, lbl_8036A7A8(r0)
    fadds f1, f0, f2
    fadds f0, f0, f3
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x30(r1)
    stfd f0, 0x38(r1)
    lwz r3, 0x34(r1)
    lwz r0, 0x3c(r1)
    stb r3, 0xe(r30)
    stb r0, 0xf(r30)
    L49698:
    addi r3, r30, 0x1c
    addi r4, r31, 0xd4
    addi r5, r1, 0x20
    bl fn_802031A8
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    clrlwi r3, r3, 16
    lis r0, 0x4330
    stw r3, 0x3c(r1)
    addi r3, r1, 0x20
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f1
    fmuls f31, f31, f0
    bl fn_8020322C
    fcmpo cr0, f1, f31
    ble L496f0
    fmr f1, f31
    L496f0:
    fmr f3, f1
    lfs f1, lbl_8036A794(r0)
    fmr f4, f31
    lfs f2, lbl_8036A778(r0)
    li r3, 0x0
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    psq_l f31, 0x58(r1), 0, 0
    lwz r0, 0x64(r1)
    lfd f31, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
