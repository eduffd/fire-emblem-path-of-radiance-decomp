/* game/btlanm_80045C68.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80045C68, fn_80045D50; 421 instructions; 21 local label(s).
   claim: .text       start:0x80045C68 end:0x800462FC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000D2BC(...);
extern void fn_8001B84C(...);
extern void fn_8004781C(...);
extern void fn_8005FEE8(...);
extern void fn_80060638(...);
extern void fn_80060664(...);
extern void fn_8006140C(...);
extern void fn_80061824(...);
extern void fn_80066F64(...);
extern void fn_8006720C(...);
extern void fn_800673E4(...);
extern void fn_80067440(...);
extern void fn_80067460(...);
extern void fn_80068CFC(...);
extern void fn_800C42AC(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern unsigned char lbl_8026A660[];
extern char lbl_80367294;
extern char lbl_80367295;
extern char lbl_80367298;
extern char lbl_8036729C;
extern float lbl_80368EE4;
extern float lbl_80368EE8;
extern float lbl_80368EEC;
extern float lbl_80368EF4;
extern double lbl_80368EF0;

asm void fn_80045C68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x0
    bl fn_80067460
    bl fn_80066F64
    li r3, 0x0
    bl fn_80067440
    lbz r4, lbl_80367294(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    la r5, lbl_8036729C
    extsb r4, r4
    lfd f1, lbl_80368EF0+8(r0)
    xoris r6, r4, 0x8000
    stw r0, 0x10(r1)
    la r4, lbl_80367298
    stw r6, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x24(r3)
    lbz r0, lbl_80367295(r0)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfs f0, 0x28(r3)
    lbz r0, lbl_8036729C(r0)
    stb r0, 0x0(r3)
    lbz r0, 0x1(r5)
    stb r0, 0x1(r3)
    lbz r0, 0x2(r5)
    stb r0, 0x2(r3)
    lbz r0, lbl_80367298(r0)
    stb r0, 0x4(r3)
    lbz r0, 0x1(r4)
    stb r0, 0x5(r3)
    lbz r0, 0x2(r4)
    stb r0, 0x6(r3)
    li r3, 0x2
    bl fn_80067440
    mr r31, r3
    li r3, 0x0
    bl fn_80067440
    mr r4, r31
    bl fn_800673E4
    addi r3, r30, 0x70
    bl fn_8006720C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80045D50(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stfd f30, 0x170(r1)
    psq_st f30, 0x178(r1), 0, 0
    stfd f29, 0x160(r1)
    psq_st f29, 0x168(r1), 0, 0
    stfd f28, 0x150(r1)
    psq_st f28, 0x158(r1), 0, 0
    stfd f27, 0x140(r1)
    psq_st f27, 0x148(r1), 0, 0
    stfd f26, 0x130(r1)
    psq_st f26, 0x138(r1), 0, 0
    stfd f25, 0x120(r1)
    psq_st f25, 0x128(r1), 0, 0
    stfd f24, 0x110(r1)
    psq_st f24, 0x118(r1), 0, 0
    stmw r25, 0xf4(r1)
    mr r25, r3
    mr r3, r4
    bl fn_8000D2BC
    stw r3, 0x8(r1)
    lha r0, 0x6(r25)
    mulli r3, r0, 0xb4
    bl fn_800C42AC
    stw r3, 0x14(r25)
    li r28, 0x0
    lfd f31, lbl_80368EF0+8(r0)
    lis r31, 0x4330
    lwz r27, 0x14(r25)
    lfs f28, lbl_80368EE4(r0)
    lfs f29, lbl_80368EEC(r0)
    lfs f30, lbl_80368EF4(r0)
    b L4616C
    L45DE0:
    addi r30, r27, 0x14
    mr r3, r30
    bl fn_80061824
    lwz r4, 0x8(r1)
    addi r3, r1, 0x8
    addi r0, r4, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r4)
    stb r0, 0x0(r27)
    lwz r4, 0x8(r1)
    addi r0, r4, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r4)
    stb r0, 0x1(r27)
    lwz r6, 0x8(r1)
    addi r5, r6, 0x1
    stw r5, 0x8(r1)
    addi r4, r5, 0x1
    addi r0, r4, 0x1
    lbz r26, 0x0(r6)
    stw r4, 0x8(r1)
    lbz r29, 0x1(r6)
    stw r0, 0x8(r1)
    lbz r0, 0x2(r6)
    stb r0, 0x4(r27)
    lwz r4, 0x8(r1)
    addi r0, r4, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r4)
    stb r0, 0x5(r27)
    lwz r4, 0x8(r1)
    addi r0, r4, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r4)
    stb r0, 0x6(r27)
    lwz r4, 0x8(r1)
    addi r0, r4, 0x1
    stw r0, 0x8(r1)
    lbz r0, 0x0(r4)
    stb r0, 0x7(r27)
    bl fn_8001B84C
    mulli r3, r26, 0x168
    stfs f1, 0xc(r27)
    li r0, 0x0
    stw r31, 0xd0(r1)
    srawi r3, r3, 8
    lwz r4, 0x10(r25)
    subfic r3, r3, 0x168
    stw r31, 0xd8(r1)
    xoris r3, r3, 0x8000
    stw r3, 0xd4(r1)
    mulli r29, r29, 0xc0
    lfd f0, 0xd0(r1)
    add r3, r4, r29
    stw r31, 0xe0(r1)
    fsubs f0, f0, f31
    stw r3, 0x10(r27)
    stfs f0, 0x8(r27)
    stb r0, 0x2(r27)
    lbz r3, 0x0(r27)
    lbz r0, 0x1(r27)
    extsb r3, r3
    lfs f1, 0xc(r27)
    extsb r0, r0
    lfs f0, 0x8(r27)
    xoris r4, r3, 0x8000
    fadds f1, f1, f28
    xoris r3, r0, 0x8000
    stw r4, 0xdc(r1)
    lbz r0, 0x68(r25)
    fadds f27, f0, f28
    stw r3, 0xe4(r1)
    lfd f2, 0xd8(r1)
    cmplwi r0, 0x1
    lfd f0, 0xe0(r1)
    fneg f25, f1
    fsubs f1, f2, f31
    fsubs f0, f0, f31
    fadds f24, f1, f28
    fadds f26, f0, f28
    bne L45F78
    lha r5, 0x0(r25)
    lis r4, 0x4330
    lha r3, 0x2(r25)
    srwi r0, r5, 31
    stw r4, 0xe0(r1)
    add r5, r0, r5
    srwi r0, r3, 31
    srawi r5, r5, 1
    stw r4, 0xd8(r1)
    add r0, r0, r3
    srawi r0, r0, 1
    xoris r3, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0xe4(r1)
    stw r0, 0xdc(r1)
    lfd f1, 0xe0(r1)
    lfd f0, 0xd8(r1)
    fsubs f1, f1, f31
    fsubs f0, f0, f31
    fsubs f24, f24, f1
    fsubs f26, f26, f0
    L45F78:
    lfs f1, lbl_80368EE8(r0)
    addi r3, r1, 0x9c
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    fmuls f1, f29, f27
    addi r3, r1, 0x6c
    li r4, 0x59
    bl fn_80202300
    addi r3, r1, 0x6c
    addi r4, r1, 0x9c
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80368EF0(r0)
    addi r3, r1, 0x9c
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    addi r3, r1, 0x9c
    addi r4, r1, 0x6c
    addi r5, r1, 0xc
    bl fn_80202024
    lfs f1, 0x6c(r25)
    addi r3, r1, 0x3c
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    addi r4, r1, 0xc
    addi r3, r1, 0x3c
    mr r5, r4
    bl fn_80202024
    lfs f0, 0x6c(r25)
    addi r3, r1, 0x9c
    fmuls f1, f24, f0
    fmuls f2, f25, f0
    fmuls f0, f26, f0
    fmuls f1, f30, f1
    fmuls f2, f30, f2
    fmuls f3, f30, f0
    bl fn_80202540
    addi r4, r1, 0xc
    addi r3, r1, 0x9c
    mr r5, r4
    bl fn_80202024
    addi r3, r25, 0x70
    addi r4, r1, 0xc
    addi r5, r27, 0x24
    bl fn_80202024
    lwz r4, 0x10(r25)
    addi r0, r29, 0x4
    mr r3, r30
    add r0, r4, r0
    stw r0, 0x4(r30)
    bl fn_8006140C
    lbz r0, 0x68(r25)
    lwz r3, 0x10(r27)
    cmplwi r0, 0x1
    lwz r26, 0xbc(r3)
    bne L4609C
    mr r3, r30
    bl fn_80060638
    lis r4, lbl_8026A660@ha
    addi r4, r4, lbl_8026A660@l
    addi r4, r4, 0x2f0
    bl fn_80068CFC
    clrlwi. r0, r3, 24
    beq L46090
    li r0, 0x0
    stb r0, 0x87(r30)
    b L460CC
    L46090:
    li r0, 0x3
    stb r0, 0x87(r30)
    b L460CC
    L4609C:
    rlwinm. r0, r26, 0, 18, 18
    beq L460B0
    lwz r0, 0x0(r30)
    oris r0, r0, 0x20
    stw r0, 0x0(r30)
    L460B0:
    andi. r0, r26, 0x2020
    beq L460C4
    li r0, 0x2
    stb r0, 0x87(r30)
    b L460CC
    L460C4:
    li r0, 0x1
    stb r0, 0x87(r30)
    L460CC:
    rlwinm. r0, r26, 0, 20, 20
    beq L460DC
    li r0, 0x2
    stb r0, 0x87(r30)
    L460DC:
    rlwinm. r0, r26, 0, 25, 25
    beq L460F4
    lwz r0, 0x0(r30)
    oris r0, r0, 0x4
    ori r0, r0, 0x400
    stw r0, 0x0(r30)
    L460F4:
    rlwinm. r0, r26, 0, 13, 13
    beq L46108
    lwz r0, 0x0(r30)
    ori r0, r0, 0x400
    stw r0, 0x0(r30)
    L46108:
    rlwinm. r0, r26, 0, 14, 14
    beq L4611C
    lbz r0, 0x2(r27)
    ori r0, r0, 0x1
    stb r0, 0x2(r27)
    L4611C:
    lbz r3, 0x4(r27)
    lbz r0, 0x6(r27)
    extsb r3, r3
    extsb r0, r0
    subf r0, r3, r0
    cmpwi r0, 0x2
    bge L46154
    lbz r3, 0x5(r27)
    lbz r0, 0x7(r27)
    extsb r3, r3
    extsb r0, r0
    subf r0, r3, r0
    cmpwi r0, 0x2
    blt L46164
    L46154:
    lwz r3, 0x10(r27)
    lwz r0, 0xbc(r3)
    ori r0, r0, 0x8
    stw r0, 0xbc(r3)
    L46164:
    addi r28, r28, 0x1
    addi r27, r27, 0xb4
    L4616C:
    lha r0, 0x6(r25)
    cmpw r28, r0
    blt L45DE0
    li r29, 0x0
    li r26, 0x0
    mr r30, r29
    li r27, 0x0
    b L4627C
    L4618C:
    lwz r6, 0x14(r25)
    add r7, r6, r30
    lwz r3, 0x10(r7)
    lwz r0, 0xbc(r3)
    rlwinm. r0, r0, 0, 21, 21
    beq L46274
    cmpwi r26, 0x0
    bne L4621C
    addi r8, r29, 0x1
    subf r0, r8, r5
    mulli r4, r8, 0xb4
    mtctr r0
    cmpw r8, r5
    bge L46218
    L461C4:
    add r5, r6, r4
    lwz r3, 0x10(r7)
    lwz r0, 0x10(r5)
    cmplw r3, r0
    bne L46218
    lbz r3, 0x0(r7)
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L46218
    lbz r3, 0x1(r7)
    lbz r0, 0x1(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L46218
    addi r26, r26, 0x1
    addi r4, r4, 0xb4
    addi r8, r8, 0x1
    bdnz L461C4
    L46218:
    li r27, 0x0
    L4621C:
    cmpwi r26, 0x0
    ble L46274
    addi r28, r7, 0x14
    mr r3, r28
    bl fn_80060664
    lwz r3, 0x18(r3)
    lis r0, 0x4330
    addi r4, r26, 0x1
    stw r0, 0xe0(r1)
    mullw r0, r27, r3
    lfd f1, lbl_80368EF0+8(r0)
    mr r3, r28
    divw r0, r0, r4
    xoris r0, r0, 0x8000
    stw r0, 0xe4(r1)
    lfd f0, 0xe0(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    addi r27, r27, 0x1
    cmpw r27, r26
    ble L46274
    li r26, 0x0
    L46274:
    addi r30, r30, 0xb4
    addi r29, r29, 0x1
    L4627C:
    lha r5, 0x6(r25)
    cmpw r29, r5
    blt L4618C
    lwz r0, 0x64(r25)
    rlwinm. r0, r0, 0, 2, 2
    bne L462A8
    mr r3, r25
    bl fn_8004781C
    lwz r0, 0x64(r25)
    oris r0, r0, 0x2000
    stw r0, 0x64(r25)
    L462A8:
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    psq_l f30, 0x178(r1), 0, 0
    lfd f30, 0x170(r1)
    psq_l f29, 0x168(r1), 0, 0
    lfd f29, 0x160(r1)
    psq_l f28, 0x158(r1), 0, 0
    lfd f28, 0x150(r1)
    psq_l f27, 0x148(r1), 0, 0
    lfd f27, 0x140(r1)
    psq_l f26, 0x138(r1), 0, 0
    lfd f26, 0x130(r1)
    psq_l f25, 0x128(r1), 0, 0
    lfd f25, 0x120(r1)
    psq_l f24, 0x118(r1), 0, 0
    lfd f24, 0x110(r1)
    lmw r25, 0xf4(r1)
    lwz r0, 0x194(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}
