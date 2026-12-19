/* game/monster_801D2118.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801D2118; 457 instructions; 30 local label(s).
   claim: .text       start:0x801D2118 end:0x801D283C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007340(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8004BD1C(...);
extern void fn_8004DDB8(...);
extern void fn_8005F780(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_80060060(...);
extern void fn_800609DC(...);
extern void fn_80069F04(...);
extern void fn_800BE890(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_801D2E9C(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202574(...);
extern void fn_802025E8(...);
extern void fn_8022C518(...);
extern unsigned char lbl_80299980[];
extern unsigned char lbl_80367098[];
extern float lbl_8036B5E0;
extern float lbl_8036B5E4;
extern float lbl_8036B5E8;
extern float lbl_8036B5F8;
extern float lbl_8036B5FC;
extern float lbl_8036B600;
extern float lbl_8036B604;
extern float lbl_8036B608;
extern float lbl_8036B60C;
extern float lbl_8036B610;
extern double lbl_8036B5D8;

asm void fn_801D2118(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stfd f31, 0xf0(r1)
    psq_st f31, 0xf8(r1), 0, 0
    stfd f30, 0xe0(r1)
    psq_st f30, 0xe8(r1), 0, 0
    stmw r20, 0xb0(r1)
    lwz r12, 0x0(r3)
    mr r29, r3
    mr r30, r4
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r29)
    li r0, 0x0
    lha r5, 0x18(r29)
    addi r4, r29, 0x64
    lha r7, 0x12(r29)
    mr r3, r29
    lha r6, 0x16(r29)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x64(r29)
    subf r6, r7, r6
    sth r0, 0x66(r29)
    sth r6, 0x68(r29)
    sth r8, 0x6a(r29)
    bl fn_8013F748
    addi r4, r29, 0x68
    mr r3, r29
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lfs f1, lbl_8036B5F8(r0)
    bl fn_80009C0C
    lis r3, fn_8013F920@ha
    addi r4, r29, 0x64
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r27, r3
    mr r3, r29
    lwz r12, 0x0(r29)
    lha r28, 0x54(r29)
    lwz r12, 0x30(r12)
    mr r22, r28
    mtctr r12
    bctrl
    lfs f1, 0x5c(r29)
    lfs f4, lbl_8036B5E4(r0)
    fctiwz f0, f1
    lha r0, 0x56(r29)
    fcmpo cr0, f1, f4
    stfd f0, 0x98(r1)
    lwz r3, 0x9c(r1)
    bge LD2278
    extsh r4, r0
    lis r5, 0x4330
    xoris r6, r4, 0x8000
    stw r5, 0x98(r1)
    lfd f3, lbl_8036B5D8(r0)
    lis r4, lbl_80367098@ha
    stw r6, 0x9c(r1)
    lfs f1, lbl_8036B5E8(r0)
    lfd f2, 0x98(r1)
    lfs f0, 0x5c(r29)
    fsubs f2, f2, f3
    fmadds f1, f2, f1, f0
    stfs f1, 0x5c(r29)
    lfs f0, lbl_80367098@l(r4)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne LD22C4
    stfs f4, 0x5c(r29)
    b LD22C4
    LD2278:
    ble LD22C4
    extsh r4, r0
    lis r5, 0x4330
    xoris r6, r4, 0x8000
    stw r5, 0x98(r1)
    lfd f3, lbl_8036B5D8(r0)
    lis r4, lbl_80367098@ha
    stw r6, 0x9c(r1)
    lfs f1, lbl_8036B5E8(r0)
    lfd f2, 0x98(r1)
    lfs f0, 0x5c(r29)
    fsubs f2, f2, f3
    fnmsubs f1, f2, f1, f0
    stfs f1, 0x5c(r29)
    lfs f0, lbl_80367098@l(r4)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne LD22C4
    stfs f4, 0x5c(r29)
    LD22C4:
    extsh. r4, r3
    bge LD22D4
    li r4, -0x1
    b LD22E4
    LD22D4:
    extsh r5, r3
    neg r4, r5
    andc r4, r4, r5
    srwi r4, r4, 31
    LD22E4:
    extsh. r31, r4
    ble LD22F8
    extsh. r4, r28
    blt LD22F8
    subi r22, r22, 0x1
    LD22F8:
    extsh. r4, r22
    lwz r26, 0x74(r29)
    mr r5, r22
    blt LD232C
    b LD2314
    LD230C:
    lwz r26, 0x4(r26)
    subi r5, r5, 0x1
    LD2314:
    extsh. r4, r5
    bgt LD230C
    b LD2334
    b LD232C
    LD2324:
    lwz r26, 0x0(r26)
    addi r5, r5, 0x1
    LD232C:
    extsh. r4, r5
    blt LD2324
    LD2334:
    neg r4, r31
    lha r28, 0x60(r29)
    andc r5, r4, r31
    extsh. r4, r31
    srawi r4, r5, 31
    extsh r21, r4
    extsh r4, r27
    bge LD2358
    addi r4, r4, 0x1
    LD2358:
    extsh r24, r0
    extsh r20, r4
    mullw r25, r21, r24
    extsh r23, r3
    b LD23B8
    LD236C:
    lwz r0, 0x6c(r29)
    extsh r3, r22
    cmplw r3, r0
    bge LD23C4
    mr r3, r29
    lha r0, 0x62(r29)
    lwz r12, 0x0(r29)
    mr r4, r28
    add r0, r25, r0
    addi r6, r26, 0x8
    lwz r12, 0x3c(r12)
    add r0, r23, r0
    extsh r5, r0
    mtctr r12
    bctrl
    lwz r26, 0x4(r26)
    add r25, r25, r24
    addi r21, r21, 0x1
    addi r22, r22, 0x1
    LD23B8:
    extsh r0, r21
    cmpw r0, r20
    blt LD236C
    LD23C4:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    extsh. r0, r31
    lha r22, 0x54(r29)
    ble LD2400
    extsh. r0, r22
    blt LD2400
    subi r22, r22, 0x1
    LD2400:
    extsh. r0, r22
    lwz r26, 0x74(r29)
    mr r3, r22
    blt LD2434
    b LD241C
    LD2414:
    lwz r26, 0x4(r26)
    subi r3, r3, 0x1
    LD241C:
    extsh. r0, r3
    bgt LD2414
    b LD243C
    b LD2434
    LD242C:
    lwz r26, 0x0(r26)
    addi r3, r3, 0x1
    LD2434:
    extsh. r0, r3
    blt LD242C
    LD243C:
    lha r5, 0x60(r29)
    addi r3, r1, 0x34
    lfs f1, lbl_8036B5FC(r0)
    li r4, 0x79
    subi r0, r5, 0x10
    extsh r20, r0
    bl fn_80202300
    lfs f1, lbl_8036B600(r0)
    addi r3, r1, 0x64
    li r4, 0x78
    bl fn_80202300
    addi r3, r1, 0x64
    addi r4, r1, 0x34
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036B604(r0)
    addi r3, r1, 0x64
    mr r4, r3
    fmr f2, f1
    fmr f3, f1
    bl fn_802025E8
    bl fn_8000A258
    lha r3, 0x22(r29)
    lis r0, 0x4330
    lfs f1, lbl_8036B5E4(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x98(r1)
    lfd f3, lbl_8036B5D8(r0)
    fmr f2, f1
    stw r3, 0x9c(r1)
    lfs f5, lbl_8036B608(r0)
    lfd f0, 0x98(r1)
    lfs f4, lbl_8036B5E0(r0)
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    lfs f0, 0x5c(r29)
    fctiwz f0, f0
    stfd f0, 0xa0(r1)
    lwz r0, 0xa4(r1)
    extsh. r0, r0
    beq LD2508
    lis r3, fn_8013F920@ha
    addi r4, r29, 0x64
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    LD2508:
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_801D2E9C@ha
    li r4, 0x0
    addi r3, r3, fn_801D2E9C@l
    bl fn_80007340
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B60C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    neg r3, r31
    extsh. r0, r31
    andc r0, r3, r31
    extsh r3, r27
    srawi r0, r0, 31
    extsh r21, r0
    bge LD2558
    addi r3, r3, 0x1
    LD2558:
    mullw r25, r21, r24
    extsh r31, r3
    b LD26C0
    LD2564:
    lwz r0, 0x6c(r29)
    extsh r3, r22
    cmplw r3, r0
    bge LD26CC
    lha r3, 0x62(r29)
    lwz r28, 0xc(r26)
    lha r0, 0x56(r29)
    add r3, r25, r3
    cmplwi r28, 0x0
    add r0, r3, r0
    add r0, r23, r0
    extsh r6, r0
    beq LD26B0
    lha r5, 0xa(r29)
    lis r3, 0x4330
    lha r0, 0xc(r29)
    addi r4, r1, 0x28
    add r5, r20, r5
    stw r3, 0xa0(r1)
    add r0, r6, r0
    lfd f3, lbl_8036B5D8(r0)
    xoris r5, r5, 0x8000
    stw r3, 0x98(r1)
    xoris r0, r0, 0x8000
    lwz r3, 0x10(r26)
    stw r5, 0xa4(r1)
    lfs f1, lbl_8036B604(r0)
    stw r0, 0x9c(r1)
    lfd f2, 0xa0(r1)
    lfd f0, 0x98(r1)
    fsubs f31, f2, f3
    fsubs f30, f0, f3
    bl fn_8004BD1C
    lha r4, 0x22(r29)
    lis r0, 0x4330
    lfs f1, 0x28(r1)
    addi r3, r1, 0x64
    xoris r4, r4, 0x8000
    lfs f0, 0x2c(r1)
    stw r4, 0xac(r1)
    fadds f31, f31, f1
    fadds f30, f30, f0
    lfd f3, lbl_8036B5D8(r0)
    stw r0, 0xa8(r1)
    addi r4, r28, 0x10
    fmr f1, f31
    lfd f0, 0xa8(r1)
    fmr f2, f30
    fsubs f3, f0, f3
    bl fn_80202574
    lwz r3, 0x8(r26)
    bl fn_800BE890
    clrlwi. r0, r3, 24
    beq LD264C
    lwz r0, 0x0(r28)
    rlwinm r0, r0, 0, 15, 13
    stw r0, 0x0(r28)
    b LD2658
    LD264C:
    lwz r0, 0x0(r28)
    oris r0, r0, 0x2
    stw r0, 0x0(r28)
    LD2658:
    mr r3, r28
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005F7E0
    mr r3, r28
    li r4, 0xff
    bl fn_8005F7B0
    mr r3, r28
    li r4, 0xff
    bl fn_8005F780
    mr r3, r28
    bl fn_80060060
    mr r3, r28
    bl fn_800609DC
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_80069F04@ha
    mr r4, r28
    addi r3, r3, fn_80069F04@l
    bl fn_80007340
    bl fn_80007884
    LD26B0:
    lwz r26, 0x4(r26)
    add r25, r25, r24
    addi r21, r21, 0x1
    addi r22, r22, 0x1
    LD26C0:
    extsh r0, r21
    cmpw r0, r31
    blt LD2564
    LD26CC:
    lha r3, 0x22(r29)
    subi r3, r3, 0x1
    bl fn_8004DDB8
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036B610(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r4, 0x54(r29)
    mr r3, r29
    lwz r5, 0x6c(r29)
    neg r0, r4
    andc r0, r0, r4
    extsh r21, r5
    srwi r0, r0, 31
    stb r0, 0x84(r29)
    lwz r12, 0x0(r29)
    lha r20, 0x54(r29)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    extsh r0, r20
    subf r6, r3, r21
    addi r3, r29, 0x78
    xor r0, r6, r0
    li r4, 0x10
    srawi r5, r0, 1
    and r0, r0, r6
    subf r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xac(r29)
    lwz r12, 0x78(r29)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r29, 0xa0
    li r4, 0x10
    lwz r12, 0xa0(r29)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mullw r4, r21, r24
    lis r3, lbl_80299980@ha
    lha r6, 0x54(r29)
    addi r21, r29, 0x40
    lwz r7, 0x48(r29)
    addi r5, r3, lbl_80299980@l
    mullw r0, r27, r24
    sth r4, 0x3c(r7)
    stw r30, 0x24(r1)
    mullw r3, r24, r6
    sth r0, 0x3e(r7)
    subf r0, r23, r3
    sth r0, 0x40(r7)
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r30, 0x14(r1)
    stw r4, 0x18(r1)
    lwz r20, 0x44(r29)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    b LD2810
    LD27F8:
    lwz r3, 0x8(r20)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_8022C518
    nop
    lwz r20, 0x4(r20)
    LD2810:
    cmplw r20, r21
    bne LD27F8
    psq_l f31, 0xf8(r1), 0, 0
    lfd f31, 0xf0(r1)
    psq_l f30, 0xe8(r1), 0, 0
    lfd f30, 0xe0(r1)
    lmw r20, 0xb0(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}
