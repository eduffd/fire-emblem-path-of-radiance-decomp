/* game/btlanm_80047B00.s whole-unit conversion (wave-18 lane fied22-q68,
   COORDINATION row FIED-22-Q68).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies. The unit is dance-bearing
   (1 lis 0x4330 + 2 xoris 0x8000 stack-pack, 2 fsubs, 1 lfd bias read,
   2 psq_st + 2 psq_l qr0 operands, 2 fctiwz) but every dance site is a
   register op, so standing order 22 dissolves per the Q4/Q8/Q48-Q65
   precedent chain (monster_80191CFC row 2348 newest): dance sites
   transcribe verbatim; the fsubs bias reads the 0x4330000080000000-class
   word through the lbl_80368EF0@sda21+8 anchor form, spelled
   `lbl_80368EF0+8(r0)` with the anchor declared float per symbols.txt
   (8007B1C4_band.c recipe) - one R_PPC_EMB_SDA21 with addend 8,
   byte-identical to the .s form.
   The 2 bctr dispatches (jumptable_802857E0/80285804, tree-owned payloads
   in game/data_802832E0_head2b.s) and the 1 mtctr-driven counted bdnz loop
   transcribe free (row 2236 precedent). The sda21 scalar reads across 26
   labels (14 sdata2 floats/ints owned by the data_80368Exx.c band, 12
   .sbss byte/word lbl_803672xx) spell named-external width-typed scalars
   from symbols.txt (strtold.c row 2287 recipe), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 16
   'li rX, lbl_803672xx@sda21' immediates spell 'la rX, lbl' (row 2185);
   the 4 far-global lis/addi @ha/@l labels (lbl_8026A600/8026A660/
   80285738/80330708) and the 2 jumptables keep their @ha/@l relocs
   verbatim on array externs (rows 2185/2198). All 57 local .L_ labels are
   defined in-unit and spell L + last-5-hex. No filler branches (48 00 00
   04), no lwzu, no cr sites; psq qr0 operands spell 0.
*/

extern void GXClearVtxDesc(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetAlphaCompare(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80018ADC(...);
extern void fn_80019384(...);
extern void fn_80051328(...);
extern void fn_80051538(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_8006049C(...);
extern void fn_80060638(...);
extern void fn_80066D00(...);
extern void fn_80067FD0(...);
extern void fn_80067FDC(...);
extern void fn_80069F2C(...);
extern void fn_8006DA64(...);
extern void fn_8006ECCC(...);
extern void fn_8017A5C4(...);
extern void fn_8017A5EC(...);
extern void fn_8017A9B0(...);
extern void fn_8017A9DC(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_802029C4(...);
extern void fn_80202C18(...);
extern void fn_8020310C(...);
extern void fn_802033AC(...);

extern unsigned char jumptable_802857E0[];
extern unsigned char jumptable_80285804[];
extern unsigned char lbl_8026A600[];
extern unsigned char lbl_8026A660[];
extern unsigned char lbl_80285738[];
extern unsigned char lbl_80330708[];
extern char lbl_80367288;
extern char lbl_80367289;
extern char lbl_8036728A;
extern char lbl_8036728C;
extern char lbl_8036728D;
extern char lbl_8036728E;
extern char lbl_80367290;
extern char lbl_80367294;
extern char lbl_80367295;
extern char lbl_80367298;
extern char lbl_8036729C;
extern int lbl_803672AC;
extern int lbl_80368EDC;
extern float lbl_80368EE4;
extern float lbl_80368EEC;
extern float lbl_80368EF0;
extern float lbl_80368F00;
extern float lbl_80368F10;
extern float lbl_80368F2C;
extern float lbl_80368F30;
extern float lbl_80368F50;
extern float lbl_80368F5C;
extern float lbl_80368F60;
extern float lbl_80368F64;
extern float lbl_80368F68;
extern float lbl_80368F6C;

asm void fn_80047B00(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    lis r6, 0x1
    stw r0, 0x1d4(r1)
    mulli r0, r4, 0xb4
    stmw r19, 0x19c(r1)
    mr r19, r5
    mr r20, r4
    addi r29, r1, 0x144
    addi r28, r1, 0x150
    addi r27, r1, 0x15c
    addi r26, r1, 0x168
    addi r25, r1, 0x174
    addi r24, r1, 0x180
    addi r23, r1, 0x18c
    addi r31, r6, 0x40
    lwz r3, 0x14(r3)
    add r21, r3, r0
    b L4845c
    L47b4c:
    addi r30, r21, 0x14
    mr r3, r30
    bl fn_80060638
    lbz r0, 0x2(r21)
    lwz r22, 0x10(r21)
    clrlwi r0, r0, 25
    stb r0, 0x2(r21)
    lwz r0, 0xbc(r22)
    and. r0, r0, r31
    bne L48454
    mr r3, r30
    bl fn_8006049C
    lwz r0, 0xc(r30)
    cmplwi r0, 0x8
    bgt L47de0
    lis r3, jumptable_802857E0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802857E0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L47df8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L47df8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L47df8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L47df8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L47df8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r30)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r30)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r30)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L47df8
    lfs f1, 0x28(r30)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r30)
    lfs f3, 0x30(r30)
    bl fn_802025C0
    lfs f1, 0x10(r30)
    addi r3, r1, 0x38
    lfs f2, 0x14(r30)
    lfs f3, 0x18(r30)
    bl fn_80202540
    addi r3, r30, 0x10
    addi r4, r1, 0x68
    bl fn_802033AC
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    b L47e60
    addi r3, r30, 0x10
    addi r4, r1, 0xf8
    bl fn_80201FF0
    b L47e60
    L47de0:
    lis r3, lbl_8026A660@ha
    li r4, 0xb8
    addi r5, r3, lbl_8026A660@l
    addi r3, r5, 0x2f7
    addi r5, r5, 0x2ff
    bl fn_8006DA64
    L47df8:
    lfs f1, 0x28(r30)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r30)
    lfs f3, 0x30(r30)
    bl fn_802025C0
    lfs f1, 0x10(r30)
    addi r3, r1, 0x38
    lfs f2, 0x14(r30)
    lfs f3, 0x18(r30)
    bl fn_80202540
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0xc8
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    L47e60:
    lfs f1, lbl_80368EE4(r0)
    lfs f0, lbl_80368F10(r0)
    stfs f1, 0x128(r1)
    stfs f1, 0x12c(r1)
    stfs f1, 0x130(r1)
    stfs f0, 0x134(r1)
    bl fn_80067FD0
    addi r4, r1, 0xf8
    mr r5, r4
    bl fn_80202C18
    lfs f0, 0xa4(r22)
    addi r4, r1, 0x138
    mr r5, r4
    addi r3, r1, 0xf8
    stfs f0, 0x138(r1)
    lfs f0, 0xa8(r22)
    stfs f0, 0x13c(r1)
    lfs f0, 0xac(r22)
    stfs f0, 0x140(r1)
    bl fn_8020310C
    lfs f1, 0x138(r1)
    lfs f0, lbl_80368F5C(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L47efc
    lfs f1, 0x13c(r1)
    lfs f0, lbl_80368F60(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L47efc
    lfs f1, 0x140(r1)
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f1, f0
    ble L47efc
    lfs f0, lbl_80368EE4(r0)
    fcmpo cr0, f1, f0
    bge L47efc
    li r0, 0x0
    b L47f00
    L47efc:
    li r0, 0x1
    L47f00:
    clrlwi. r0, r0, 24
    beq L48454
    lfs f0, 0xb0(r22)
    mr r4, r29
    mr r5, r29
    addi r3, r1, 0xf8
    stfs f0, 0x144(r1)
    lfs f0, 0xa8(r22)
    stfs f0, 0x148(r1)
    lfs f0, 0xac(r22)
    stfs f0, 0x14c(r1)
    bl fn_8020310C
    lfs f1, 0x144(r1)
    lfs f0, lbl_80368F5C(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L47f7c
    lfs f1, 0x148(r1)
    lfs f0, lbl_80368F60(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L47f7c
    lfs f1, 0x14c(r1)
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f1, f0
    ble L47f7c
    lfs f0, lbl_80368EE4(r0)
    fcmpo cr0, f1, f0
    bge L47f7c
    li r0, 0x0
    b L47f80
    L47f7c:
    li r0, 0x1
    L47f80:
    clrlwi. r0, r0, 24
    beq L48454
    lfs f0, 0xb0(r22)
    mr r4, r28
    mr r5, r28
    addi r3, r1, 0xf8
    stfs f0, 0x150(r1)
    lfs f0, 0xb4(r22)
    stfs f0, 0x154(r1)
    lfs f0, 0xac(r22)
    stfs f0, 0x158(r1)
    bl fn_8020310C
    lfs f1, 0x150(r1)
    lfs f0, lbl_80368F5C(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L47ffc
    lfs f1, 0x154(r1)
    lfs f0, lbl_80368F60(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L47ffc
    lfs f1, 0x158(r1)
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f1, f0
    ble L47ffc
    lfs f0, lbl_80368EE4(r0)
    fcmpo cr0, f1, f0
    bge L47ffc
    li r0, 0x0
    b L48000
    L47ffc:
    li r0, 0x1
    L48000:
    clrlwi. r0, r0, 24
    beq L48454
    lfs f0, 0xa4(r22)
    mr r4, r27
    mr r5, r27
    addi r3, r1, 0xf8
    stfs f0, 0x15c(r1)
    lfs f0, 0xb4(r22)
    stfs f0, 0x160(r1)
    lfs f0, 0xac(r22)
    stfs f0, 0x164(r1)
    bl fn_8020310C
    lfs f1, 0x15c(r1)
    lfs f0, lbl_80368F5C(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L4807c
    lfs f1, 0x160(r1)
    lfs f0, lbl_80368F60(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L4807c
    lfs f1, 0x164(r1)
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f1, f0
    ble L4807c
    lfs f0, lbl_80368EE4(r0)
    fcmpo cr0, f1, f0
    bge L4807c
    li r0, 0x0
    b L48080
    L4807c:
    li r0, 0x1
    L48080:
    clrlwi. r0, r0, 24
    beq L48454
    lfs f0, 0xa4(r22)
    mr r4, r26
    mr r5, r26
    addi r3, r1, 0xf8
    stfs f0, 0x168(r1)
    lfs f0, 0xa8(r22)
    stfs f0, 0x16c(r1)
    lfs f0, 0xb8(r22)
    stfs f0, 0x170(r1)
    bl fn_8020310C
    lfs f1, 0x168(r1)
    lfs f0, lbl_80368F5C(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L480fc
    lfs f1, 0x16c(r1)
    lfs f0, lbl_80368F60(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L480fc
    lfs f1, 0x170(r1)
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f1, f0
    ble L480fc
    lfs f0, lbl_80368EE4(r0)
    fcmpo cr0, f1, f0
    bge L480fc
    li r0, 0x0
    b L48100
    L480fc:
    li r0, 0x1
    L48100:
    clrlwi. r0, r0, 24
    beq L48454
    lfs f0, 0xb0(r22)
    mr r4, r25
    mr r5, r25
    addi r3, r1, 0xf8
    stfs f0, 0x174(r1)
    lfs f0, 0xa8(r22)
    stfs f0, 0x178(r1)
    lfs f0, 0xb8(r22)
    stfs f0, 0x17c(r1)
    bl fn_8020310C
    lfs f1, 0x174(r1)
    lfs f0, lbl_80368F5C(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L4817c
    lfs f1, 0x178(r1)
    lfs f0, lbl_80368F60(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L4817c
    lfs f1, 0x17c(r1)
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f1, f0
    ble L4817c
    lfs f0, lbl_80368EE4(r0)
    fcmpo cr0, f1, f0
    bge L4817c
    li r0, 0x0
    b L48180
    L4817c:
    li r0, 0x1
    L48180:
    clrlwi. r0, r0, 24
    beq L48454
    lfs f0, 0xb0(r22)
    mr r4, r24
    mr r5, r24
    addi r3, r1, 0xf8
    stfs f0, 0x180(r1)
    lfs f0, 0xb4(r22)
    stfs f0, 0x184(r1)
    lfs f0, 0xb8(r22)
    stfs f0, 0x188(r1)
    bl fn_8020310C
    lfs f1, 0x180(r1)
    lfs f0, lbl_80368F5C(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L481fc
    lfs f1, 0x184(r1)
    lfs f0, lbl_80368F60(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L481fc
    lfs f1, 0x188(r1)
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f1, f0
    ble L481fc
    lfs f0, lbl_80368EE4(r0)
    fcmpo cr0, f1, f0
    bge L481fc
    li r0, 0x0
    b L48200
    L481fc:
    li r0, 0x1
    L48200:
    clrlwi. r0, r0, 24
    beq L48454
    lfs f0, 0xa4(r22)
    mr r4, r23
    mr r5, r23
    addi r3, r1, 0xf8
    stfs f0, 0x18c(r1)
    lfs f0, 0xb4(r22)
    stfs f0, 0x190(r1)
    lfs f0, 0xb8(r22)
    stfs f0, 0x194(r1)
    bl fn_8020310C
    lfs f1, 0x18c(r1)
    lfs f0, lbl_80368F5C(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L4827c
    lfs f1, 0x190(r1)
    lfs f0, lbl_80368F60(r0)
    fmuls f1, f1, f1
    fcmpo cr0, f1, f0
    bge L4827c
    lfs f1, 0x194(r1)
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f1, f0
    ble L4827c
    lfs f0, lbl_80368EE4(r0)
    fcmpo cr0, f1, f0
    bge L4827c
    li r0, 0x0
    b L48280
    L4827c:
    li r0, 0x1
    L48280:
    clrlwi. r0, r0, 24
    beq L48454
    lwz r0, 0xbc(r22)
    rlwinm. r0, r0, 0, 28, 28
    beq L48448
    lfs f4, lbl_80368F64(r0)
    li r0, 0x4
    lfs f6, lbl_80368F68(r0)
    addi r3, r1, 0x138
    fmr f5, f4
    lfs f1, lbl_80368EE4(r0)
    fmr f7, f6
    lfs f0, lbl_80368F2C(r0)
    li r4, 0x0
    mtctr r0
    L482bc:
    lfs f2, 0x8(r3)
    lfs f3, 0x0(r3)
    fcmpo cr0, f2, f1
    lfs f2, 0x4(r3)
    ble L482d8
    fmuls f3, f3, f0
    fmuls f2, f2, f0
    L482d8:
    fcmpo cr0, f4, f3
    ble L482e4
    fmr f4, f3
    L482e4:
    fcmpo cr0, f5, f2
    ble L482f0
    fmr f5, f2
    L482f0:
    fcmpo cr0, f6, f3
    bge L482fc
    fmr f6, f3
    L482fc:
    fcmpo cr0, f7, f2
    bge L48308
    fmr f7, f2
    L48308:
    lfs f2, 0x14(r3)
    lfs f3, 0xc(r3)
    fcmpo cr0, f2, f1
    lfs f2, 0x10(r3)
    ble L48324
    fmuls f3, f3, f0
    fmuls f2, f2, f0
    L48324:
    fcmpo cr0, f4, f3
    ble L48330
    fmr f4, f3
    L48330:
    fcmpo cr0, f5, f2
    ble L4833c
    fmr f5, f2
    L4833c:
    fcmpo cr0, f6, f3
    bge L48348
    fmr f6, f3
    L48348:
    fcmpo cr0, f7, f2
    bge L48354
    fmr f7, f2
    L48354:
    addi r3, r3, 0x18
    addi r4, r4, 0x1
    bdnz L482bc
    lfs f1, lbl_80368F2C(r0)
    fcmpo cr0, f4, f1
    bge L48388
    lfs f0, lbl_80368F10(r0)
    fcmpo cr0, f6, f0
    ble L48388
    fcmpo cr0, f5, f1
    bge L48388
    fcmpo cr0, f7, f0
    bgt L48454
    L48388:
    fmuls f3, f4, f4
    lfs f1, lbl_80368F10(r0)
    fcmpo cr0, f3, f1
    bge L483a4
    fmuls f0, f5, f5
    fcmpo cr0, f0, f1
    blt L48454
    L483a4:
    fmuls f2, f6, f6
    lfs f1, lbl_80368F10(r0)
    fcmpo cr0, f2, f1
    bge L483c0
    fmuls f0, f5, f5
    fcmpo cr0, f0, f1
    blt L48454
    L483c0:
    lfs f1, lbl_80368F10(r0)
    fcmpo cr0, f2, f1
    bge L483d8
    fmuls f0, f7, f7
    fcmpo cr0, f0, f1
    blt L48454
    L483d8:
    lfs f1, lbl_80368F10(r0)
    fcmpo cr0, f3, f1
    bge L483f0
    fmuls f0, f7, f7
    fcmpo cr0, f0, f1
    blt L48454
    L483f0:
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f4, f0
    bge L48420
    lfs f1, lbl_80368F10(r0)
    fcmpo cr0, f6, f1
    ble L48420
    fmuls f0, f5, f5
    fcmpo cr0, f0, f1
    blt L48454
    fmuls f0, f7, f7
    fcmpo cr0, f0, f1
    blt L48454
    L48420:
    lfs f0, lbl_80368F2C(r0)
    fcmpo cr0, f5, f0
    bge L48448
    lfs f0, lbl_80368F10(r0)
    fcmpo cr0, f7, f0
    ble L48448
    fcmpo cr0, f3, f0
    blt L48454
    fcmpo cr0, f2, f0
    blt L48454
    L48448:
    lbz r0, 0x2(r21)
    ori r0, r0, 0x80
    stb r0, 0x2(r21)
    L48454:
    addi r20, r20, 0x1
    addi r21, r21, 0xb4
    L4845c:
    cmpw r20, r19
    blt L47b4c
    lmw r19, 0x19c(r1)
    lwz r0, 0x1d4(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

asm void fn_80048478(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    lwz r0, 0x64(r3)
    rlwinm. r0, r0, 0, 1, 1
    beq L48504
    lwz r30, 0x14(r26)
    li r31, 0x0
    b L484f8
    L484b0:
    lwz r3, 0x10(r30)
    lbz r4, 0x2(r30)
    lwz r3, 0xbc(r3)
    and. r0, r3, r29
    bne L484f0
    cmplwi r28, 0x0
    beq L484d4
    and. r0, r3, r28
    beq L484f0
    L484d4:
    clrlwi. r0, r4, 31
    bne L484f0
    rlwinm. r0, r4, 0, 24, 24
    bne L484f0
    mr r3, r27
    addi r4, r30, 0x14
    bl fn_80069F2C
    L484f0:
    addi r31, r31, 0x1
    addi r30, r30, 0xb4
    L484f8:
    lha r0, 0x6(r26)
    cmpw r31, r0
    blt L484b0
    L48504:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80048518(...) {
    nofralloc
    stwu r1, -0x1f0(r1)
    mflr r0
    stw r0, 0x1f4(r1)
    stfd f31, 0x1e0(r1)
    psq_st f31, 0x1e8(r1), 0, 0
    stfd f30, 0x1d0(r1)
    psq_st f30, 0x1d8(r1), 0, 0
    stw r31, 0x1cc(r1)
    lwz r6, lbl_803672AC(r0)
    mr r31, r3
    addi r4, r1, 0x1c
    li r5, 0x0
    lwz r3, 0x38(r6)
    bl fn_8006ECCC
    addi r3, r1, 0x1c
    li r4, 0x0
    bl GXLoadTexObj
    li r3, 0x2
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x1
    bl GXSetNumTexGens
    lfs f1, lbl_80368EE4(r0)
    addi r3, r1, 0x15c
    lfs f3, lbl_80368F50(r0)
    fmr f2, f1
    bl fn_80202540
    bl fn_80067FDC
    addi r4, r1, 0x15c
    addi r5, r1, 0x18c
    bl fn_80202024
    addi r3, r1, 0x18c
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    lwz r0, 0x20(r31)
    cmplwi r0, 0x8
    bgt L488e0
    lis r3, jumptable_80285804@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285804@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x9c
    lfs f0, 0x30(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xcc
    lfs f0, 0x34(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xfc
    lfs f0, 0x38(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L488f8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x9c
    lfs f0, 0x34(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xcc
    lfs f0, 0x38(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xfc
    lfs f0, 0x30(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L488f8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x9c
    lfs f0, 0x38(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xcc
    lfs f0, 0x30(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xfc
    lfs f0, 0x34(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L488f8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x9c
    lfs f0, 0x30(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xcc
    lfs f0, 0x38(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xfc
    lfs f0, 0x34(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L488f8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x9c
    lfs f0, 0x34(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xcc
    lfs f0, 0x30(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xfc
    lfs f0, 0x38(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L488f8
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0x9c
    lfs f0, 0x38(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xcc
    lfs f0, 0x34(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368EEC(r0)
    addi r3, r1, 0xfc
    lfs f0, 0x30(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L488f8
    lfs f1, 0x3c(r31)
    addi r3, r1, 0x3c
    lfs f2, 0x40(r31)
    lfs f3, 0x44(r31)
    bl fn_802025C0
    lfs f1, 0x24(r31)
    addi r3, r1, 0x6c
    lfs f2, 0x28(r31)
    lfs f3, 0x2c(r31)
    bl fn_80202540
    addi r3, r31, 0x24
    addi r4, r1, 0x9c
    bl fn_802033AC
    addi r3, r1, 0x9c
    addi r4, r1, 0x3c
    addi r5, r1, 0x12c
    bl fn_80202024
    addi r4, r1, 0x12c
    addi r3, r1, 0x9c
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x12c
    addi r3, r1, 0x6c
    mr r5, r4
    bl fn_80202024
    b L48960
    addi r3, r31, 0x24
    addi r4, r1, 0x12c
    bl fn_80201FF0
    b L48960
    L488e0:
    lis r3, lbl_8026A660@ha
    li r4, 0xb8
    addi r5, r3, lbl_8026A660@l
    addi r3, r5, 0x2f7
    addi r5, r5, 0x2ff
    bl fn_8006DA64
    L488f8:
    lfs f1, 0x3c(r31)
    addi r3, r1, 0x3c
    lfs f2, 0x40(r31)
    lfs f3, 0x44(r31)
    bl fn_802025C0
    lfs f1, 0x24(r31)
    addi r3, r1, 0x6c
    lfs f2, 0x28(r31)
    lfs f3, 0x2c(r31)
    bl fn_80202540
    addi r3, r1, 0x9c
    addi r4, r1, 0x3c
    addi r5, r1, 0x12c
    bl fn_80202024
    addi r4, r1, 0x12c
    addi r3, r1, 0xcc
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x12c
    addi r3, r1, 0xfc
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x12c
    addi r3, r1, 0x6c
    mr r5, r4
    bl fn_80202024
    L48960:
    lis r3, lbl_8026A600@ha
    addi r4, r1, 0x10
    addi r8, r3, lbl_8026A600@l
    addi r3, r1, 0x12c
    lwz r7, 0x0(r8)
    mr r5, r4
    lwz r6, 0x4(r8)
    lwz r0, 0x8(r8)
    stw r7, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    bl fn_802029C4
    lfs f1, 0x10(r1)
    addi r4, r1, 0x18c
    lfs f30, 0x14(r1)
    li r3, 0x0
    lfs f3, lbl_80368F00(r0)
    fmr f31, f1
    fmr f2, f30
    lbz r31, 0x1f(r31)
    fmr f4, f3
    lfs f5, lbl_80368EE4(r0)
    bl fn_80051328
    addi r3, r1, 0x18c
    li r4, 0x1e
    li r5, 0x0
    bl GXLoadTexMtxImm
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    lwz r0, lbl_80368EDC(r0)
    fmr f1, f31
    fmr f2, f30
    addi r3, r1, 0x8
    stw r0, 0xc(r1)
    li r4, 0x1
    stb r31, 0xf(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_80051538
    li r3, -0x1
    bl fn_80066D00
    psq_l f31, 0x1e8(r1), 0, 0
    lfd f31, 0x1e0(r1)
    psq_l f30, 0x1d8(r1), 0, 0
    lfd f30, 0x1d0(r1)
    lwz r0, 0x1f4(r1)
    lwz r31, 0x1cc(r1)
    mtlr r0
    addi r1, r1, 0x1f0
    blr
}

asm void fn_80048A3C(...) {
    nofralloc
    lbz r10, 0x0(r6)
    la r8, lbl_80367290
    lbz r9, 0x1(r6)
    lbz r7, 0x2(r6)
    lbz r0, 0x3(r6)
    stb r3, lbl_8036728C(r0)
    stb r4, lbl_8036728D(r0)
    stb r5, lbl_8036728E(r0)
    stb r10, lbl_80367290(r0)
    stb r9, 0x1(r8)
    stb r7, 0x2(r8)
    stb r0, 0x3(r8)
    blr
}

asm void fn_80048A70(...) {
    nofralloc
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmplwi r0, 0x1
    beq L48a88
    li r3, 0x0
    L48a88:
    stb r3, lbl_80367289(r0)
    blr
}

asm void fn_80048A90(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    bl fn_8017A9DC
    stb r3, lbl_80367288(r0)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_80367289(r0)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_8036728A(r0)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_8036728C(r0)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_8036728D(r0)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_8036728E(r0)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_80367290(r0)
    mr r3, r27
    bl fn_8017A9DC
    la r4, lbl_80367290
    stb r3, 0x1(r4)
    mr r3, r27
    bl fn_8017A9DC
    la r4, lbl_80367290
    stb r3, 0x2(r4)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_80367294(r0)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_80367295(r0)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_80367298(r0)
    mr r3, r27
    bl fn_8017A9DC
    la r4, lbl_80367298
    stb r3, 0x1(r4)
    mr r3, r27
    bl fn_8017A9DC
    la r4, lbl_80367298
    stb r3, 0x2(r4)
    mr r3, r27
    bl fn_8017A9DC
    stb r3, lbl_8036729C(r0)
    mr r3, r27
    bl fn_8017A9DC
    la r4, lbl_8036729C
    stb r3, 0x1(r4)
    mr r3, r27
    bl fn_8017A9DC
    la r4, lbl_8036729C
    stb r3, 0x2(r4)
    mr r3, r27
    bl fn_8017A9DC
    mr r30, r3
    mr r3, r27
    bl fn_8017A9B0
    extsh r29, r3
    mr r3, r27
    bl fn_8017A9B0
    extsh r28, r3
    bl fn_80018ADC
    mr. r31, r3
    beq L48c0c
    lbz r0, lbl_80367288(r0)
    cmplwi r0, 0x1
    bne L48c0c
    clrlwi r4, r30, 24
    bl fn_80019384
    lis r3, 0x4330
    xoris r0, r29, 0x8000
    stw r0, 0xc(r1)
    xoris r0, r28, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0x8(r1)
    lfs f2, lbl_80368F6C(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f3
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fmuls f1, f1, f2
    fsubs f0, f0, f3
    stfs f1, 0x4(r31)
    fmuls f0, f0, f2
    stfs f0, 0x8(r31)
    L48c0c:
    li r28, 0x16
    L48c10:
    mr r3, r27
    bl fn_8017A9DC
    addi r28, r28, 0x1
    cmpwi r28, 0x20
    blt L48c10
    li r0, 0x1
    li r6, 0xff
    la r5, lbl_80367298
    la r4, lbl_8036729C
    la r3, lbl_80367290
    stb r6, 0x3(r5)
    stb r6, 0x3(r4)
    stb r6, 0x3(r3)
    stb r0, lbl_80367288(r0)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80048C5C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    lbz r4, lbl_80367288(r0)
    bl fn_8017A5EC
    lbz r4, lbl_80367289(r0)
    mr r3, r28
    bl fn_8017A5EC
    lbz r4, lbl_8036728A(r0)
    mr r3, r28
    bl fn_8017A5EC
    lbz r4, lbl_8036728C(r0)
    mr r3, r28
    bl fn_8017A5EC
    lbz r4, lbl_8036728D(r0)
    mr r3, r28
    bl fn_8017A5EC
    lbz r4, lbl_8036728E(r0)
    mr r3, r28
    bl fn_8017A5EC
    lbz r4, lbl_80367290(r0)
    mr r3, r28
    bl fn_8017A5EC
    la r4, lbl_80367290
    mr r3, r28
    lbz r4, 0x1(r4)
    bl fn_8017A5EC
    la r4, lbl_80367290
    mr r3, r28
    lbz r4, 0x2(r4)
    bl fn_8017A5EC
    lbz r4, lbl_80367294(r0)
    mr r3, r28
    bl fn_8017A5EC
    lbz r4, lbl_80367295(r0)
    mr r3, r28
    bl fn_8017A5EC
    lbz r4, lbl_80367298(r0)
    mr r3, r28
    bl fn_8017A5EC
    la r4, lbl_80367298
    mr r3, r28
    lbz r4, 0x1(r4)
    bl fn_8017A5EC
    la r4, lbl_80367298
    mr r3, r28
    lbz r4, 0x2(r4)
    bl fn_8017A5EC
    lbz r4, lbl_8036729C(r0)
    mr r3, r28
    bl fn_8017A5EC
    la r4, lbl_8036729C
    mr r3, r28
    lbz r4, 0x1(r4)
    bl fn_8017A5EC
    la r4, lbl_8036729C
    mr r3, r28
    lbz r4, 0x2(r4)
    bl fn_8017A5EC
    li r31, 0x0
    li r30, 0x0
    li r29, 0x0
    bl fn_80018ADC
    cmplwi r3, 0x0
    beq L48da8
    lfs f2, lbl_80368F30(r0)
    lfs f1, 0x4(r3)
    lfs f0, 0x8(r3)
    fmuls f1, f2, f1
    lwz r0, 0x20(r3)
    fmuls f0, f2, f0
    clrlwi r31, r0, 24
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r30, 0xc(r1)
    lwz r29, 0x14(r1)
    L48da8:
    mr r3, r28
    mr r4, r31
    bl fn_8017A5EC
    mr r3, r28
    clrlwi r4, r30, 16
    bl fn_8017A5C4
    mr r3, r28
    clrlwi r4, r29, 16
    bl fn_8017A5C4
    li r29, 0x16
    L48dd0:
    mr r3, r28
    li r4, 0x0
    bl fn_8017A5EC
    addi r29, r29, 0x1
    cmpwi r29, 0x20
    blt L48dd0
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80048E08(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r3
    bne L48e60
    lwz r0, 0x0(r30)
    addi r31, r29, 0x14
    mr r3, r31
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005F7E0
    lbz r4, 0xb(r1)
    mr r3, r31
    bl fn_8005F7B0
    b L48eb0
    L48e60:
    cmplwi r4, 0x0
    beq L48e78
    lis r3, lbl_80285738@ha
    addi r3, r3, lbl_80285738@l
    bl fn_8000CAA0
    b L48e88
    L48e78:
    lis r3, lbl_80285738@ha
    li r4, 0x3
    addi r3, r3, lbl_80285738@l
    bl fn_8000CAF0
    L48e88:
    lbz r4, 0x0(r30)
    lbz r0, 0x1(r30)
    stb r4, 0x40(r3)
    lbz r4, 0x2(r30)
    stb r0, 0x41(r3)
    lbz r0, 0x3(r30)
    stb r4, 0x42(r3)
    stb r0, 0x43(r3)
    stw r31, 0x38(r3)
    stw r29, 0x30(r3)
    L48eb0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
