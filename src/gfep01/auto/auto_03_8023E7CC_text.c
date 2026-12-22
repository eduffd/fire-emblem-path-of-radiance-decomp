extern void fn_8023E7CC(...);
extern void fn_8023E89C(...);
extern void fn_8023EAD8(...);
extern void fn_8023EE14(...);
extern void fn_8023F644(...);
extern void fn_8023F9E4(...);
extern void fn_8023FAD8(...);
extern void fn_8024092C(...);
extern void fn_802409CC(...);
extern void fn_80240BE0(...);
extern void _restfpr_25(...);
extern void _savefpr_25(...);
extern void fn_8020C604(...);
extern void fn_80234280(...);
extern void fn_80240EF4(...);
extern void fn_802410C8(...);
extern void fn_802417EC(...);
extern void fn_802436B4(...);
extern void fn_80243724(...);
extern unsigned char lbl_8028CBA8;
extern unsigned char lbl_8028CBB8;
extern unsigned char lbl_8028CBE8;
extern unsigned char lbl_8028CCF0;
extern unsigned char lbl_8028CD70;
extern unsigned char lbl_8028CD80;
extern unsigned char lbl_8028CDC0;
extern unsigned char lbl_8028CE28;
extern unsigned char lbl_80375308;
extern unsigned char lbl_80376AF0;
extern unsigned char lbl_80376AF8;
extern unsigned char lbl_8037A318;
extern unsigned char lbl_8037A320;
extern unsigned char lbl_8037A328;
extern unsigned char lbl_8037A330;
extern unsigned char lbl_8037A338;
extern unsigned char lbl_8037A340;
extern unsigned char lbl_8037A348;
extern unsigned char lbl_8037A350;
extern unsigned char lbl_8037A358;
extern unsigned char lbl_8037A360;
extern unsigned char lbl_8037A368;
extern unsigned char lbl_8037A370;
extern unsigned char lbl_8037A378;
extern unsigned char lbl_8037A380;
extern unsigned char lbl_8037A388;
extern unsigned char lbl_8037A390;
extern unsigned char lbl_8037A398;
extern unsigned char lbl_8037A3A0;
extern unsigned char lbl_8037A3A8;
extern unsigned char lbl_8037A3B0;
extern unsigned char lbl_8037A3B8;
extern unsigned char lbl_8037A3C0;
extern unsigned char lbl_8037A3C8;
extern unsigned char lbl_8037A3D0;
extern unsigned char lbl_8037A3D8;
extern unsigned char lbl_8037A3E0;
extern unsigned char lbl_8037A3E8;
extern unsigned char lbl_8037A3F0;
extern unsigned char lbl_8037A3F8;
extern unsigned char lbl_8037A400;
extern unsigned char lbl_8037A408;
extern unsigned char lbl_8037A410;
extern unsigned char lbl_8037A418;
extern unsigned char lbl_8037A420;
extern unsigned char lbl_8037A428;
extern unsigned char lbl_8037A430;
extern unsigned char lbl_8037A438;
extern unsigned char lbl_8037A440;
extern unsigned char lbl_8037A448;
extern unsigned char lbl_8037A450;
extern unsigned char lbl_8037A458;
extern unsigned char lbl_8037A460;
extern unsigned char lbl_8037A468;
extern unsigned char lbl_8037A470;
extern unsigned char lbl_8037A478;
extern unsigned char lbl_8037A480;
extern unsigned char lbl_8037A488;
extern unsigned char lbl_8037A490;
extern unsigned char lbl_8037A498;
extern unsigned char lbl_8037A4A0;
extern unsigned char lbl_8037A4A8;
extern unsigned char lbl_8037A4B0;
extern unsigned char lbl_8037A4B8;
extern unsigned char lbl_8037A4C0;
extern unsigned char lbl_8037A4C8;
extern unsigned char lbl_8037A4D0;
extern unsigned char lbl_8037A4D8;
extern unsigned char lbl_8037A4E0;
extern unsigned char lbl_8037A4E8;
extern unsigned char lbl_8037A4F0;
extern unsigned char lbl_8037A4F8;
extern unsigned char lbl_8037A500;
extern unsigned char lbl_8037A508;
extern unsigned char lbl_8037A510;
extern unsigned char lbl_8037A518;
extern unsigned char lbl_8037A520;
extern unsigned char lbl_8037A528;
extern unsigned char lbl_8037A530;
extern unsigned char lbl_8037A538;
extern unsigned char lbl_8037A540;
extern unsigned char lbl_8037A548;
extern unsigned char lbl_8037A550;
extern unsigned char lbl_8037A558;
extern unsigned char lbl_8037A560;
extern unsigned char lbl_8037A568;
extern unsigned char lbl_8037A570;
extern unsigned char lbl_8037A578;
extern unsigned char lbl_8037A580;
extern unsigned char lbl_8037A588;
extern unsigned char lbl_8037A590;
extern unsigned char lbl_8037A598;
extern unsigned char lbl_8037A5A0;
extern unsigned char lbl_8037A5A8;
extern unsigned char lbl_8037A5B0;
extern unsigned char lbl_8037A5B8;
extern unsigned char lbl_8037A5C0;
extern unsigned char lbl_8037A5C8;
extern unsigned char lbl_8037A5D0;
extern unsigned char lbl_8037A5D8;
extern unsigned char lbl_8037A5E0;
extern unsigned char lbl_8037A5E8;
extern unsigned char lbl_8037A5F0;
extern unsigned char lbl_8037A5F8;
extern unsigned char lbl_8037A600;
extern unsigned char lbl_8037A608;
extern unsigned char lbl_8037A610;
extern unsigned char lbl_8037A618;
extern unsigned char lbl_8037A620;

asm void fn_8023E7CC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8020C604
    rlwinm. r0, r3, 0, 2, 2
    bne L_8023E864
    lwz r0, lbl_80376AF8(r0)
    li r3, 0x0
    cmpwi r0, 0x0
    bne L_8023E830
    lis r3, 0x1
    subi r3, r3, 0x1f00
    bl fn_802436B4
    cmpwi r3, 0x0
    bne L_8023E830
    li r0, 0x1
    stw r0, lbl_80376AF8(r0)
    L_8023E830:
    cmpwi r3, 0x0
    beq L_8023E840
    li r3, 0x1
    b L_8023E87C
    L_8023E840:
    lwz r4, 0x0(r30)
    mr r3, r29
    bl fn_80243724
    cmpwi r3, 0x0
    beq L_8023E864
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x0(r30)
    b L_8023E87C
    L_8023E864:
    mr r3, r28
    mr r4, r29
    mr r5, r30
    mr r6, r31
    bl fn_80234280
    li r3, 0x0
    L_8023E87C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8023E89C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stfd f1, 0x8(r1)
    lis r0, 0x3ff0
    lwz r4, 0x8(r1)
    clrlwi r3, r4, 1
    cmpw r3, r0
    blt L_8023E8FC
    lwz r0, 0xc(r1)
    subis r3, r3, 0x3ff0
    or. r0, r3, r0
    bne L_8023E8F0
    cmpwi r4, 0x0
    ble L_8023E8E8
    lfd f1, lbl_8037A318(r0)
    b L_8023EAC0
    L_8023E8E8:
    lfd f1, lbl_8037A320(r0)
    b L_8023EAC0
    L_8023E8F0:
    lis r3, lbl_80375308@ha
    lfs f1, lbl_80375308@l(r3)
    b L_8023EAC0
    L_8023E8FC:
    lis r0, 0x3fe0
    cmpw r3, r0
    bge L_8023E990
    lis r0, 0x3c60
    cmpw r3, r0
    bgt L_8023E91C
    lfd f1, lbl_8037A328(r0)
    b L_8023EAC0
    L_8023E91C:
    fmul f10, f1, f1
    lfd f2, lbl_8037A360(r0)
    lfd f0, lbl_8037A358(r0)
    lfd f3, lbl_8037A350(r0)
    lfd f8, lbl_8037A348(r0)
    fmadd f4, f2, f10, f0
    lfd f2, lbl_8037A388(r0)
    lfd f0, lbl_8037A380(r0)
    lfd f7, lbl_8037A340(r0)
    fmadd f9, f10, f4, f3
    lfd f4, lbl_8037A378(r0)
    lfd f6, lbl_8037A338(r0)
    fmadd f5, f2, f10, f0
    lfd f3, lbl_8037A370(r0)
    lfd f2, lbl_8037A368(r0)
    fmadd f8, f10, f9, f8
    lfd f0, lbl_8037A330(r0)
    lfd f9, lbl_8037A328(r0)
    fmadd f4, f10, f5, f4
    fmadd f5, f10, f8, f7
    fmadd f3, f10, f4, f3
    fmadd f4, f10, f5, f6
    fmadd f2, f10, f3, f2
    fmul f3, f10, f4
    fdiv f2, f3, f2
    fnmsub f0, f1, f2, f0
    fsub f0, f1, f0
    fsub f1, f9, f0
    b L_8023EAC0
    L_8023E990:
    cmpwi r4, 0x0
    bge L_8023EA24
    lfd f0, lbl_8037A368(r0)
    lfd f2, lbl_8037A390(r0)
    fadd f0, f0, f1
    fmul f31, f2, f0
    fmr f1, f31
    bl fn_802417EC
    lfd f3, lbl_8037A360(r0)
    lfd f2, lbl_8037A358(r0)
    lfd f0, lbl_8037A350(r0)
    fmadd f4, f3, f31, f2
    lfd f5, lbl_8037A348(r0)
    lfd f3, lbl_8037A388(r0)
    lfd f2, lbl_8037A380(r0)
    lfd f7, lbl_8037A340(r0)
    fmadd f8, f31, f4, f0
    lfd f0, lbl_8037A378(r0)
    fmadd f2, f3, f31, f2
    lfd f6, lbl_8037A338(r0)
    lfd f4, lbl_8037A370(r0)
    fmadd f8, f31, f8, f5
    lfd f3, lbl_8037A368(r0)
    fmadd f5, f31, f2, f0
    lfd f2, lbl_8037A330(r0)
    fmadd f7, f31, f8, f7
    lfd f8, lbl_8037A398(r0)
    lfd f0, lbl_8037A320(r0)
    fmadd f4, f31, f5, f4
    fmadd f5, f31, f7, f6
    fmadd f3, f31, f4, f3
    fmul f4, f31, f5
    fdiv f3, f4, f3
    fmsub f2, f3, f1, f2
    fadd f1, f1, f2
    fnmsub f1, f8, f1, f0
    b L_8023EAC0
    L_8023EA24:
    lfd f0, lbl_8037A368(r0)
    lfd f2, lbl_8037A390(r0)
    fsub f0, f0, f1
    fmul f31, f2, f0
    fmr f1, f31
    bl fn_802417EC
    lfd f2, lbl_8037A360(r0)
    li r0, 0x0
    lfd f0, lbl_8037A358(r0)
    stfd f1, 0x10(r1)
    fmadd f3, f2, f31, f0
    lfd f0, lbl_8037A350(r0)
    stw r0, 0x14(r1)
    lfd f2, lbl_8037A348(r0)
    lfd f9, 0x10(r1)
    fmadd f5, f31, f3, f0
    lfd f4, lbl_8037A388(r0)
    lfd f0, lbl_8037A380(r0)
    fnmsub f3, f9, f9, f31
    lfd f7, lbl_8037A340(r0)
    fmadd f8, f31, f5, f2
    lfd f2, lbl_8037A378(r0)
    fmadd f5, f4, f31, f0
    lfd f6, lbl_8037A338(r0)
    lfd f0, lbl_8037A370(r0)
    fmadd f7, f31, f8, f7
    lfd f4, lbl_8037A368(r0)
    fmadd f5, f31, f5, f2
    lfd f2, lbl_8037A398(r0)
    fmadd f6, f31, f7, f6
    fmadd f5, f31, f5, f0
    fadd f0, f1, f9
    fmul f6, f31, f6
    fmadd f4, f31, f5, f4
    fdiv f0, f3, f0
    fdiv f3, f6, f4
    fmadd f0, f3, f1, f0
    fadd f0, f9, f0
    fmul f1, f2, f0
    L_8023EAC0:
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8023EAD8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    stfd f2, 0x10(r1)
    stfd f1, 0x8(r1)
    lwz r10, 0x10(r1)
    lwz r6, 0x8(r1)
    lwz r5, 0x14(r1)
    clrlwi r8, r10, 1
    clrrwi r0, r6, 31
    lwz r4, 0xc(r1)
    or. r3, r8, r5
    xor r7, r6, r0
    beq L_8023EB2C
    lis r6, 0x7ff0
    cmpw r7, r6
    bge L_8023EB2C
    neg r3, r5
    or r3, r5, r3
    srwi r3, r3, 31
    or r3, r8, r3
    cmplw r3, r6
    ble L_8023EB40
    L_8023EB2C:
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fmul f0, f1, f0
    fdiv f1, f0, f0
    b L_8023EE0C
    L_8023EB40:
    cmpw r7, r8
    bgt L_8023EB74
    blt L_8023EB54
    cmplw r4, r5
    bge L_8023EB5C
    L_8023EB54:
    lfd f1, 0x8(r1)
    b L_8023EE0C
    L_8023EB5C:
    bne L_8023EB74
    lis r3, lbl_8028CBA8@ha
    rlwinm r0, r0, 4, 28, 28
    addi r3, r3, lbl_8028CBA8@l
    lfdx f1, r3, r0
    b L_8023EE0C
    L_8023EB74:
    lis r3, 0x10
    cmpw r7, r3
    bge L_8023EBC8
    cmpwi r7, 0x0
    bne L_8023EBA8
    mr r3, r4
    li r11, -0x413
    b L_8023EB9C
    L_8023EB94:
    slwi r3, r3, 1
    subi r11, r11, 0x1
    L_8023EB9C:
    cmpwi r3, 0x0
    bgt L_8023EB94
    b L_8023EBD0
    L_8023EBA8:
    slwi r3, r7, 11
    li r11, -0x3fe
    b L_8023EBBC
    L_8023EBB4:
    slwi r3, r3, 1
    subi r11, r11, 0x1
    L_8023EBBC:
    cmpwi r3, 0x0
    bgt L_8023EBB4
    b L_8023EBD0
    L_8023EBC8:
    srawi r3, r7, 20
    subi r11, r3, 0x3ff
    L_8023EBD0:
    lis r3, 0x10
    cmpw r8, r3
    bge L_8023EC24
    cmpwi r8, 0x0
    bne L_8023EC04
    mr r6, r5
    li r3, -0x413
    b L_8023EBF8
    L_8023EBF0:
    slwi r6, r6, 1
    subi r3, r3, 0x1
    L_8023EBF8:
    cmpwi r6, 0x0
    bgt L_8023EBF0
    b L_8023EC2C
    L_8023EC04:
    slwi r6, r8, 11
    li r3, -0x3fe
    b L_8023EC18
    L_8023EC10:
    slwi r6, r6, 1
    subi r3, r3, 0x1
    L_8023EC18:
    cmpwi r6, 0x0
    bgt L_8023EC10
    b L_8023EC2C
    L_8023EC24:
    srawi r3, r8, 20
    subi r3, r3, 0x3ff
    L_8023EC2C:
    cmpwi r11, -0x3fe
    blt L_8023EC40
    clrlwi r6, r7, 12
    oris r9, r6, 0x10
    b L_8023EC70
    L_8023EC40:
    subfic r9, r11, -0x3fe
    cmpwi r9, 0x1f
    bgt L_8023EC64
    subfic r6, r9, 0x20
    slw r7, r7, r9
    srw r6, r4, r6
    slw r4, r4, r9
    or r9, r7, r6
    b L_8023EC70
    L_8023EC64:
    subi r6, r9, 0x20
    slw r9, r4, r6
    li r4, 0x0
    L_8023EC70:
    cmpwi r3, -0x3fe
    blt L_8023EC84
    clrlwi r6, r10, 12
    oris r7, r6, 0x10
    b L_8023ECB4
    L_8023EC84:
    subfic r10, r3, -0x3fe
    cmpwi r10, 0x1f
    bgt L_8023ECA8
    subfic r6, r10, 0x20
    slw r7, r8, r10
    srw r6, r5, r6
    slw r5, r5, r10
    or r7, r7, r6
    b L_8023ECB4
    L_8023ECA8:
    subi r6, r10, 0x20
    slw r7, r5, r6
    li r5, 0x0
    L_8023ECB4:
    subf. r6, r3, r11
    mtctr r6
    beq L_8023ED20
    L_8023ECC0:
    cmplw r4, r5
    subf r8, r7, r9
    subf r10, r5, r4
    bge L_8023ECD4
    subi r8, r8, 0x1
    L_8023ECD4:
    cmpwi r8, 0x0
    bge L_8023ECF0
    srwi r6, r4, 31
    add r4, r4, r4
    add r6, r9, r6
    add r9, r9, r6
    b L_8023ED1C
    L_8023ECF0:
    or. r4, r8, r10
    bne L_8023ED0C
    lis r3, lbl_8028CBA8@ha
    rlwinm r0, r0, 4, 28, 28
    addi r3, r3, lbl_8028CBA8@l
    lfdx f1, r3, r0
    b L_8023EE0C
    L_8023ED0C:
    srwi r6, r10, 31
    add r4, r10, r10
    add r9, r8, r6
    add r9, r8, r9
    L_8023ED1C:
    bdnz L_8023ECC0
    L_8023ED20:
    cmplw r4, r5
    subf r6, r7, r9
    subf r5, r5, r4
    bge L_8023ED34
    subi r6, r6, 0x1
    L_8023ED34:
    cmpwi r6, 0x0
    blt L_8023ED44
    mr r9, r6
    mr r4, r5
    L_8023ED44:
    or. r5, r9, r4
    bne L_8023ED60
    lis r3, lbl_8028CBA8@ha
    rlwinm r0, r0, 4, 28, 28
    addi r3, r3, lbl_8028CBA8@l
    lfdx f1, r3, r0
    b L_8023EE0C
    L_8023ED60:
    lis r5, 0x10
    b L_8023ED7C
    L_8023ED68:
    srwi r6, r4, 31
    add r4, r4, r4
    add r6, r9, r6
    subi r3, r3, 0x1
    add r9, r9, r6
    L_8023ED7C:
    cmpw r9, r5
    blt L_8023ED68
    cmpwi r3, -0x3fe
    blt L_8023EDAC
    addi r3, r3, 0x3ff
    subis r5, r9, 0x10
    slwi r3, r3, 20
    stw r4, 0xc(r1)
    or r3, r5, r3
    or r0, r3, r0
    stw r0, 0x8(r1)
    b L_8023EE08
    L_8023EDAC:
    subfic r6, r3, -0x3fe
    cmpwi r6, 0x14
    bgt L_8023EDD0
    subfic r3, r6, 0x20
    srw r4, r4, r6
    slw r3, r9, r3
    sraw r9, r9, r6
    or r3, r4, r3
    b L_8023EDFC
    L_8023EDD0:
    cmpwi r6, 0x1f
    bgt L_8023EDF0
    subfic r5, r6, 0x20
    srw r3, r4, r6
    slw r4, r9, r5
    mr r9, r0
    or r3, r4, r3
    b L_8023EDFC
    L_8023EDF0:
    subi r3, r6, 0x20
    sraw r3, r9, r3
    mr r9, r0
    L_8023EDFC:
    or r0, r9, r0
    stw r3, 0xc(r1)
    stw r0, 0x8(r1)
    L_8023EE08:
    lfd f1, 0x8(r1)
    L_8023EE0C:
    addi r1, r1, 0x20
    blr
}

asm void fn_8023EE14(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stfd f28, 0x70(r1)
    psq_st f28, 0x78(r1), 0, 0
    stfd f27, 0x60(r1)
    psq_st f27, 0x68(r1), 0, 0
    stfd f2, 0x10(r1)
    lis r3, lbl_8028CBB8@ha
    addi r3, r3, lbl_8028CBB8@l
    lwz r5, 0x10(r1)
    stfd f1, 0x8(r1)
    lwz r11, 0x14(r1)
    clrlwi r7, r5, 1
    lwz r0, 0x8(r1)
    or. r4, r7, r11
    lwz r10, 0xc(r1)
    clrlwi r6, r0, 1
    bne L_8023EE80
    lfd f1, lbl_8037A3A0(r0)
    b L_8023F60C
    L_8023EE80:
    lis r4, 0x7ff0
    cmpw r6, r4
    bgt L_8023EEC0
    subis r4, r6, 0x7ff0
    cmplwi r4, 0x0
    bne L_8023EEA0
    cmplwi r10, 0x0
    bne L_8023EEC0
    L_8023EEA0:
    lis r4, 0x7ff0
    cmpw r7, r4
    bgt L_8023EEC0
    subis r4, r7, 0x7ff0
    cmplwi r4, 0x0
    bne L_8023EED0
    cmplwi r11, 0x0
    beq L_8023EED0
    L_8023EEC0:
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fadd f1, f1, f0
    b L_8023F60C
    L_8023EED0:
    cmpwi r0, 0x0
    li r4, 0x0
    bge L_8023EF50
    lis r8, 0x4340
    cmpw r7, r8
    blt L_8023EEF0
    li r4, 0x2
    b L_8023EF50
    L_8023EEF0:
    lis r8, 0x3ff0
    cmpw r7, r8
    blt L_8023EF50
    srawi r8, r7, 20
    subi r8, r8, 0x3ff
    cmpwi r8, 0x14
    ble L_8023EF2C
    subfic r8, r8, 0x34
    srw r9, r11, r8
    slw r8, r9, r8
    cmplw r11, r8
    bne L_8023EF50
    clrlwi r4, r9, 31
    subfic r4, r4, 0x2
    b L_8023EF50
    L_8023EF2C:
    cmplwi r11, 0x0
    bne L_8023EF50
    subfic r8, r8, 0x14
    sraw r9, r7, r8
    slw r8, r9, r8
    cmpw r7, r8
    bne L_8023EF50
    clrlwi r4, r9, 31
    subfic r4, r4, 0x2
    L_8023EF50:
    cmplwi r11, 0x0
    bne L_8023F020
    subis r8, r7, 0x7ff0
    cmplwi r8, 0x0
    bne L_8023EFBC
    subis r0, r6, 0x3ff0
    or. r0, r0, r10
    bne L_8023EF7C
    lfd f0, 0x10(r1)
    fsub f1, f0, f0
    b L_8023F60C
    L_8023EF7C:
    lis r0, 0x3ff0
    cmpw r6, r0
    blt L_8023EFA0
    cmpwi r5, 0x0
    blt L_8023EF98
    lfd f1, 0x10(r1)
    b L_8023F60C
    L_8023EF98:
    lfd f1, lbl_8037A3A8(r0)
    b L_8023F60C
    L_8023EFA0:
    cmpwi r5, 0x0
    bge L_8023EFB4
    lfd f0, 0x10(r1)
    fneg f1, f0
    b L_8023F60C
    L_8023EFB4:
    lfd f1, lbl_8037A3A8(r0)
    b L_8023F60C
    L_8023EFBC:
    subis r8, r7, 0x3ff0
    cmplwi r8, 0x0
    bne L_8023EFE8
    cmpwi r5, 0x0
    bge L_8023EFE0
    lfd f1, lbl_8037A3A0(r0)
    lfd f0, 0x8(r1)
    fdiv f1, f1, f0
    b L_8023F60C
    L_8023EFE0:
    lfd f1, 0x8(r1)
    b L_8023F60C
    L_8023EFE8:
    subis r8, r5, 0x4000
    cmplwi r8, 0x0
    bne L_8023F000
    lfd f0, 0x8(r1)
    fmul f1, f0, f0
    b L_8023F60C
    L_8023F000:
    subis r8, r5, 0x3fe0
    cmplwi r8, 0x0
    bne L_8023F020
    cmpwi r0, 0x0
    blt L_8023F020
    lfd f1, 0x8(r1)
    bl fn_802417EC
    b L_8023F60C
    L_8023F020:
    lfd f0, 0x8(r1)
    cmplwi r10, 0x0
    fabs f1, f0
    stfd f1, 0x48(r1)
    bne L_8023F0B0
    subis r8, r6, 0x7ff0
    cmplwi r8, 0x0
    beq L_8023F054
    cmpwi r6, 0x0
    beq L_8023F054
    subis r8, r6, 0x3ff0
    cmplwi r8, 0x0
    bne L_8023F0B0
    L_8023F054:
    cmpwi r5, 0x0
    stfd f1, 0x50(r1)
    bge L_8023F06C
    lfd f0, lbl_8037A3A0(r0)
    fdiv f0, f0, f1
    stfd f0, 0x50(r1)
    L_8023F06C:
    cmpwi r0, 0x0
    bge L_8023F0A8
    subis r0, r6, 0x3ff0
    or. r0, r0, r4
    bne L_8023F094
    lfd f0, 0x50(r1)
    fsub f0, f0, f0
    fdiv f0, f0, f0
    stfd f0, 0x50(r1)
    b L_8023F0A8
    L_8023F094:
    cmpwi r4, 0x1
    bne L_8023F0A8
    lfd f0, 0x50(r1)
    fneg f0, f0
    stfd f0, 0x50(r1)
    L_8023F0A8:
    lfd f1, 0x50(r1)
    b L_8023F60C
    L_8023F0B0:
    srawi r8, r0, 31
    addi r0, r8, 0x1
    or. r8, r0, r4
    bne L_8023F0D4
    lis r3, lbl_80375308@ha
    li r0, 0x21
    stw r0, lbl_80376AF0(r0)
    lfs f1, lbl_80375308@l(r3)
    b L_8023F60C
    L_8023F0D4:
    lis r8, 0x41e0
    cmpw r7, r8
    ble L_8023F1E0
    lis r3, 0x43f0
    cmpw r7, r3
    ble L_8023F134
    lis r3, 0x3ff0
    subi r7, r3, 0x1
    cmpw r6, r7
    bgt L_8023F114
    cmpwi r5, 0x0
    bge L_8023F10C
    lfd f1, lbl_8037A3B0(r0)
    b L_8023F60C
    L_8023F10C:
    lfd f1, lbl_8037A3A8(r0)
    b L_8023F60C
    L_8023F114:
    cmpw r6, r3
    blt L_8023F134
    cmpwi r5, 0x0
    ble L_8023F12C
    lfd f1, lbl_8037A3B0(r0)
    b L_8023F60C
    L_8023F12C:
    lfd f1, lbl_8037A3A8(r0)
    b L_8023F60C
    L_8023F134:
    lis r3, 0x3ff0
    subi r7, r3, 0x1
    cmpw r6, r7
    bge L_8023F15C
    cmpwi r5, 0x0
    bge L_8023F154
    lfd f1, lbl_8037A3B0(r0)
    b L_8023F60C
    L_8023F154:
    lfd f1, lbl_8037A3A8(r0)
    b L_8023F60C
    L_8023F15C:
    cmpw r6, r3
    ble L_8023F17C
    cmpwi r5, 0x0
    ble L_8023F174
    lfd f1, lbl_8037A3B0(r0)
    b L_8023F60C
    L_8023F174:
    lfd f1, lbl_8037A3A8(r0)
    b L_8023F60C
    L_8023F17C:
    lfd f2, 0x8(r1)
    li r3, 0x0
    lfd f0, lbl_8037A3A0(r0)
    lfd f1, lbl_8037A3C8(r0)
    fsub f6, f2, f0
    lfd f0, lbl_8037A3C0(r0)
    lfd f2, lbl_8037A3D0(r0)
    lfd f3, lbl_8037A3B8(r0)
    fnmsub f4, f1, f6, f0
    lfd f0, lbl_8037A3E0(r0)
    lfd f1, lbl_8037A3D8(r0)
    fmul f5, f6, f6
    stfd f6, 0x28(r1)
    fnmsub f3, f6, f4, f3
    fmul f2, f2, f6
    fmul f3, f5, f3
    fmul f0, f0, f3
    fmsub f1, f1, f6, f0
    fadd f0, f2, f1
    stfd f0, 0x30(r1)
    stw r3, 0x34(r1)
    lfd f0, 0x30(r1)
    fsub f0, f0, f2
    fsub f0, f1, f0
    b L_8023F3C8
    L_8023F1E0:
    lis r5, 0x10
    li r10, 0x0
    cmpw r6, r5
    bge L_8023F208
    lfd f1, 0x48(r1)
    li r10, -0x35
    lfd f0, lbl_8037A3E8(r0)
    fmul f0, f1, f0
    stfd f0, 0x48(r1)
    lwz r6, 0x48(r1)
    L_8023F208:
    lis r5, 0x4
    clrlwi r8, r6, 12
    subi r5, r5, 0x6772
    srawi r6, r6, 20
    cmpw r8, r5
    oris r7, r8, 0x3ff0
    add r10, r6, r10
    subi r10, r10, 0x3ff
    bgt L_8023F234
    li r11, 0x0
    b L_8023F258
    L_8023F234:
    lis r5, 0xc
    subi r5, r5, 0x4986
    cmpw r8, r5
    bge L_8023F24C
    li r11, 0x1
    b L_8023F258
    L_8023F24C:
    subis r7, r7, 0x10
    li r11, 0x0
    addi r10, r10, 0x1
    L_8023F258:
    stw r7, 0x48(r1)
    srawi r5, r7, 1
    slwi r9, r11, 3
    addi r6, r3, 0x0
    lfd f30, 0x48(r1)
    oris r8, r5, 0x2000
    lfdx f5, r6, r9
    addi r7, r3, 0x20
    lfd f1, lbl_8037A3A8(r0)
    xoris r6, r10, 0x8000
    fadd f0, f30, f5
    lfd f2, lbl_8037A3A0(r0)
    lis r5, 0x4330
    addi r10, r3, 0x10
    fsub f31, f30, f5
    lfd f4, lbl_8037A418(r0)
    fdiv f28, f2, f0
    lfd f0, lbl_8037A410(r0)
    lfd f3, lbl_8037A408(r0)
    addis r8, r8, 0x8
    slwi r3, r11, 18
    stfd f1, 0x18(r1)
    fmul f1, f31, f28
    add r3, r8, r3
    stw r3, 0x18(r1)
    li r3, 0x0
    lfd f2, lbl_8037A400(r0)
    lfd f12, 0x18(r1)
    fmul f27, f1, f1
    stfd f1, 0x20(r1)
    lfd f11, lbl_8037A3F8(r0)
    stw r3, 0x24(r1)
    fsub f13, f12, f5
    lfd f9, lbl_8037A3F0(r0)
    fmadd f4, f4, f27, f0
    lfd f29, 0x20(r1)
    lfd f10, lbl_8037A420(r0)
    fmul f0, f29, f29
    lfd f5, lbl_8037A438(r0)
    lfd f6, lbl_8037A430(r0)
    fmadd f3, f27, f4, f3
    lfd f8, lbl_8037A428(r0)
    lfdx f7, r7, r9
    fnmsub f31, f29, f12, f31
    stw r6, 0x5c(r1)
    lfd f4, lbl_8037A4A8(r0)
    fmadd f12, f27, f3, f2
    stw r5, 0x58(r1)
    lfdx f2, r10, r9
    fsub f30, f30, f13
    lfd f3, 0x58(r1)
    fmul f13, f27, f27
    fmadd f11, f27, f12, f11
    fnmsub f12, f29, f30, f31
    fmadd f9, f27, f11, f9
    fmul f27, f28, f12
    fmul f12, f13, f9
    fadd f11, f29, f1
    fadd f9, f10, f0
    fsub f3, f3, f4
    fmadd f12, f27, f11, f12
    stfd f3, 0x28(r1)
    fadd f4, f9, f12
    stfd f4, 0x18(r1)
    stw r3, 0x1c(r1)
    lfd f9, 0x18(r1)
    fsub f4, f9, f10
    fmul f10, f29, f9
    fsub f0, f4, f0
    fsub f0, f12, f0
    fmul f0, f0, f1
    fmadd f4, f27, f9, f0
    fadd f0, f10, f4
    stfd f0, 0x40(r1)
    stw r3, 0x44(r1)
    lfd f1, 0x40(r1)
    fsub f0, f1, f10
    fmul f8, f8, f1
    fsub f0, f4, f0
    fmul f0, f5, f0
    fmadd f0, f6, f1, f0
    fadd f1, f7, f0
    fadd f0, f8, f1
    fadd f0, f0, f2
    fadd f0, f3, f0
    stfd f0, 0x30(r1)
    stw r3, 0x34(r1)
    lfd f0, 0x30(r1)
    fsub f0, f0, f3
    fsub f0, f0, f2
    fsub f0, f0, f8
    fsub f0, f1, f0
    L_8023F3C8:
    subi r3, r4, 0x1
    lfd f31, lbl_8037A3A0(r0)
    or. r0, r0, r3
    bne L_8023F3DC
    lfd f31, lbl_8037A440(r0)
    L_8023F3DC:
    lfd f1, 0x10(r1)
    li r3, 0x0
    lfd f3, 0x30(r1)
    lis r0, 0x4090
    stfd f1, 0x38(r1)
    fmul f0, f1, f0
    stw r3, 0x3c(r1)
    lfd f2, 0x38(r1)
    fsub f1, f1, f2
    fmul f2, f2, f3
    fmadd f12, f3, f1, f0
    stfd f2, 0x40(r1)
    fadd f0, f12, f2
    stfd f0, 0x50(r1)
    lwz r6, 0x50(r1)
    lwz r5, 0x54(r1)
    cmpw r6, r0
    blt L_8023F464
    subis r0, r6, 0x4090
    or. r0, r0, r5
    beq L_8023F440
    lfd f1, lbl_8037A448(r0)
    fmul f0, f1, f31
    fmul f1, f1, f0
    b L_8023F60C
    L_8023F440:
    lfd f1, lbl_8037A450(r0)
    fsub f0, f0, f2
    fadd f1, f1, f12
    fcmpo cr0, f1, f0
    ble L_8023F4B8
    lfd f1, lbl_8037A448(r0)
    fmul f0, f1, f31
    fmul f1, f1, f0
    b L_8023F60C
    L_8023F464:
    lis r3, 0x4091
    clrlwi r4, r6, 1
    subi r0, r3, 0x3400
    cmpw r4, r0
    blt L_8023F4B8
    addis r3, r6, 0x3f6f
    addi r0, r3, 0x3400
    or. r0, r0, r5
    beq L_8023F498
    lfd f1, lbl_8037A458(r0)
    fmul f0, f1, f31
    fmul f1, f1, f0
    b L_8023F60C
    L_8023F498:
    fsub f0, f0, f2
    fcmpo cr0, f12, f0
    cror eq, lt, eq
    bne L_8023F4B8
    lfd f1, lbl_8037A458(r0)
    fmul f0, f1, f31
    fmul f1, f1, f0
    b L_8023F60C
    L_8023F4B8:
    clrlwi r3, r6, 1
    lis r0, 0x3fe0
    cmpw r3, r0
    extrwi r4, r6, 11, 1
    li r3, 0x0
    ble L_8023F530
    lis r3, 0x10
    subi r0, r4, 0x3fe
    sraw r0, r3, r0
    lfd f0, lbl_8037A3A8(r0)
    add r7, r6, r0
    subi r3, r3, 0x1
    clrlwi r0, r7, 1
    stfd f0, 0x28(r1)
    srawi r4, r0, 20
    clrlwi r0, r7, 12
    subi r5, r4, 0x3ff
    cmpwi r6, 0x0
    sraw r4, r3, r5
    oris r3, r0, 0x10
    andc r4, r7, r4
    subfic r0, r5, 0x14
    stw r4, 0x28(r1)
    sraw r3, r3, r0
    bge L_8023F520
    neg r3, r3
    L_8023F520:
    lfd f1, 0x40(r1)
    lfd f0, 0x28(r1)
    fsub f0, f1, f0
    stfd f0, 0x40(r1)
    L_8023F530:
    lfd f2, 0x40(r1)
    li r0, 0x0
    lfd f1, lbl_8037A470(r0)
    slwi r4, r3, 20
    fadd f0, f12, f2
    lfd f10, lbl_8037A460(r0)
    lfd f9, lbl_8037A468(r0)
    lfd f6, lbl_8037A498(r0)
    stfd f0, 0x28(r1)
    lfd f5, lbl_8037A490(r0)
    stw r0, 0x2c(r1)
    lfd f0, lbl_8037A488(r0)
    lfd f11, 0x28(r1)
    lfd f4, lbl_8037A480(r0)
    fsub f8, f11, f2
    lfd f3, lbl_8037A478(r0)
    fmul f7, f1, f11
    lfd f2, lbl_8037A4A0(r0)
    lfd f1, lbl_8037A3A0(r0)
    fsub f8, f12, f8
    fmul f10, f10, f11
    fmadd f11, f9, f8, f7
    fadd f9, f10, f11
    fmul f7, f9, f9
    stfd f9, 0x50(r1)
    fsub f8, f9, f10
    fmadd f5, f6, f7, f5
    stfd f7, 0x28(r1)
    fsub f6, f11, f8
    fmadd f5, f7, f5, f0
    fmadd f0, f9, f6, f6
    fmadd f4, f7, f5, f4
    fmadd f3, f7, f4, f3
    fmul f3, f7, f3
    fsub f4, f9, f3
    fmul f3, f9, f4
    stfd f4, 0x30(r1)
    fsub f2, f4, f2
    fdiv f2, f3, f2
    fsub f0, f2, f0
    fsub f0, f0, f9
    fsub f1, f1, f0
    stfd f1, 0x50(r1)
    lwz r0, 0x50(r1)
    add r0, r0, r4
    srawi. r0, r0, 20
    bgt L_8023F5F8
    bl fn_802410C8
    stfd f1, 0x50(r1)
    b L_8023F604
    L_8023F5F8:
    lwz r0, 0x50(r1)
    add r0, r0, r4
    stw r0, 0x50(r1)
    L_8023F604:
    lfd f0, 0x50(r1)
    fmul f1, f31, f0
    L_8023F60C:
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    psq_l f28, 0x78(r1), 0, 0
    lfd f28, 0x70(r1)
    psq_l f27, 0x68(r1), 0, 0
    lwz r0, 0xb4(r1)
    lfd f27, 0x60(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8023F644(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, 0x3fe9
    stw r0, 0x64(r1)
    addi r0, r4, 0x21fb
    stw r31, 0x5c(r1)
    stfd f1, 0x8(r1)
    lwz r31, 0x8(r1)
    stw r30, 0x58(r1)
    mr r30, r3
    clrlwi r6, r31, 1
    cmpw r6, r0
    bgt L_8023F68C
    stfd f1, 0x0(r30)
    li r3, 0x0
    lfd f0, lbl_8037A4B0(r0)
    stfd f0, 0x8(r30)
    b L_8023F9CC
    L_8023F68C:
    lis r3, 0x4003
    subi r0, r3, 0x2684
    cmpw r6, r0
    bge L_8023F774
    cmpwi r31, 0x0
    ble L_8023F70C
    lfd f0, lbl_8037A4B8(r0)
    subis r0, r6, 0x3ff9
    cmplwi r0, 0x21fb
    fsub f2, f1, f0
    stfd f2, 0x10(r1)
    beq L_8023F6DC
    lfd f1, lbl_8037A4C0(r0)
    fsub f0, f2, f1
    stfd f0, 0x0(r30)
    lfd f0, 0x0(r30)
    fsub f0, f2, f0
    fsub f0, f0, f1
    stfd f0, 0x8(r30)
    b L_8023F704
    L_8023F6DC:
    lfd f0, lbl_8037A4C8(r0)
    lfd f1, lbl_8037A4D0(r0)
    fsub f2, f2, f0
    fsub f0, f2, f1
    stfd f2, 0x10(r1)
    stfd f0, 0x0(r30)
    lfd f0, 0x0(r30)
    fsub f0, f2, f0
    fsub f0, f0, f1
    stfd f0, 0x8(r30)
    L_8023F704:
    li r3, 0x1
    b L_8023F9CC
    L_8023F70C:
    lfd f0, lbl_8037A4B8(r0)
    subis r0, r6, 0x3ff9
    cmplwi r0, 0x21fb
    fadd f2, f0, f1
    stfd f2, 0x10(r1)
    beq L_8023F744
    lfd f1, lbl_8037A4C0(r0)
    fadd f0, f1, f2
    stfd f0, 0x0(r30)
    lfd f0, 0x0(r30)
    fsub f0, f2, f0
    fadd f0, f1, f0
    stfd f0, 0x8(r30)
    b L_8023F76C
    L_8023F744:
    lfd f0, lbl_8037A4C8(r0)
    lfd f1, lbl_8037A4D0(r0)
    fadd f2, f2, f0
    fadd f0, f1, f2
    stfd f2, 0x10(r1)
    stfd f0, 0x0(r30)
    lfd f0, 0x0(r30)
    fsub f0, f2, f0
    fadd f0, f1, f0
    stfd f0, 0x8(r30)
    L_8023F76C:
    li r3, -0x1
    b L_8023F9CC
    L_8023F774:
    lis r3, 0x4139
    addi r0, r3, 0x21fb
    cmpw r6, r0
    bgt L_8023F8BC
    fabs f4, f1
    lis r0, 0x4330
    lfd f1, lbl_8037A4E0(r0)
    lfd f0, lbl_8037A4D8(r0)
    stw r0, 0x38(r1)
    fmadd f2, f1, f4, f0
    lfd f3, lbl_8037A500(r0)
    lfd f1, lbl_8037A4B8(r0)
    lfd f0, lbl_8037A4C0(r0)
    fctiwz f2, f2
    stfd f2, 0x30(r1)
    lwz r3, 0x34(r1)
    xoris r0, r3, 0x8000
    cmpwi r3, 0x20
    stw r0, 0x3c(r1)
    lfd f2, 0x38(r1)
    fsub f5, f2, f3
    fnmsub f4, f1, f5, f4
    fmul f1, f0, f5
    bge L_8023F7FC
    lis r4, lbl_8028CCF0@ha
    slwi r0, r3, 2
    addi r4, r4, lbl_8028CCF0@l
    add r4, r4, r0
    lwz r0, -0x4(r4)
    cmpw r6, r0
    beq L_8023F7FC
    fsub f0, f4, f1
    stfd f0, 0x0(r30)
    b L_8023F880
    L_8023F7FC:
    fsub f0, f4, f1
    srawi r4, r6, 20
    stfd f0, 0x0(r30)
    lwz r0, 0x0(r30)
    extrwi r0, r0, 11, 1
    subf r0, r0, r4
    cmpwi r0, 0x10
    ble L_8023F880
    lfd f0, lbl_8037A4C8(r0)
    fmr f3, f4
    lfd f1, lbl_8037A4D0(r0)
    fmul f2, f0, f5
    fsub f4, f4, f2
    fsub f0, f3, f4
    fsub f0, f0, f2
    fmsub f1, f1, f5, f0
    fsub f0, f4, f1
    stfd f0, 0x0(r30)
    lwz r0, 0x0(r30)
    extrwi r0, r0, 11, 1
    subf r0, r0, r4
    cmpwi r0, 0x31
    ble L_8023F880
    lfd f0, lbl_8037A4E8(r0)
    fmr f2, f4
    lfd f1, lbl_8037A4F0(r0)
    fmul f3, f0, f5
    fsub f4, f4, f3
    fsub f0, f2, f4
    fsub f0, f0, f3
    fmsub f1, f1, f5, f0
    fsub f0, f4, f1
    stfd f0, 0x0(r30)
    L_8023F880:
    lfd f0, 0x0(r30)
    cmpwi r31, 0x0
    fsub f0, f4, f0
    fsub f0, f0, f1
    stfd f0, 0x8(r30)
    bge L_8023F9CC
    lfd f0, 0x0(r30)
    neg r3, r3
    fneg f0, f0
    stfd f0, 0x0(r30)
    lfd f0, 0x8(r30)
    fneg f0, f0
    stfd f0, 0x8(r30)
    b L_8023F9CC
    b L_8023F9CC
    L_8023F8BC:
    lis r0, 0x7ff0
    cmpw r6, r0
    blt L_8023F8DC
    fsub f0, f1, f1
    li r3, 0x0
    stfd f0, 0x8(r30)
    stfd f0, 0x0(r30)
    b L_8023F9CC
    L_8023F8DC:
    srawi r3, r6, 20
    lis r0, 0x4330
    subi r5, r3, 0x416
    lwz r4, 0xc(r1)
    slwi r3, r5, 20
    stw r0, 0x30(r1)
    subf r3, r3, r6
    lfd f5, lbl_8037A500(r0)
    stw r4, 0x14(r1)
    addi r4, r1, 0x30
    lfd f4, lbl_8037A4F8(r0)
    li r6, 0x3
    stw r3, 0x10(r1)
    lfd f1, lbl_8037A4B0(r0)
    lfd f3, 0x10(r1)
    stw r0, 0x48(r1)
    fctiwz f0, f3
    stfd f0, 0x38(r1)
    lwz r0, 0x3c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsub f2, f0, f5
    fsub f0, f3, f2
    stfd f2, 0x18(r1)
    fmul f3, f4, f0
    fctiwz f0, f3
    stfd f3, 0x10(r1)
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsub f2, f0, f5
    fsub f0, f3, f2
    stfd f2, 0x20(r1)
    fmul f0, f4, f0
    stfd f0, 0x10(r1)
    stfd f0, 0x28(r1)
    b L_8023F984
    L_8023F97C:
    subi r4, r4, 0x8
    subi r6, r6, 0x1
    L_8023F984:
    lfd f0, -0x8(r4)
    fcmpu cr0, f1, f0
    beq L_8023F97C
    lis r3, lbl_8028CBE8@ha
    mr r4, r30
    addi r8, r3, lbl_8028CBE8@l
    li r7, 0x2
    addi r3, r1, 0x18
    bl fn_8023FAD8
    cmpwi r31, 0x0
    bge L_8023F9CC
    lfd f0, 0x0(r30)
    neg r3, r3
    fneg f0, f0
    stfd f0, 0x0(r30)
    lfd f0, 0x8(r30)
    fneg f0, f0
    stfd f0, 0x8(r30)
    L_8023F9CC:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8023F9E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r0, 0x3e40
    stfd f1, 0x8(r1)
    lwz r3, 0x8(r1)
    clrlwi r4, r3, 1
    cmpw r4, r0
    bge L_8023FA1C
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    cmpwi r0, 0x0
    bne L_8023FA1C
    lfd f1, lbl_8037A508(r0)
    b L_8023FAD0
    L_8023FA1C:
    lfd f6, 0x8(r1)
    lis r3, 0x3fd3
    addi r0, r3, 0x3333
    lfd f5, lbl_8037A538(r0)
    fmul f7, f6, f6
    lfd f0, lbl_8037A530(r0)
    lfd f4, lbl_8037A528(r0)
    cmpw r4, r0
    lfd f3, lbl_8037A520(r0)
    lfd f1, lbl_8037A518(r0)
    fmadd f5, f5, f7, f0
    lfd f0, lbl_8037A510(r0)
    fmadd f4, f7, f5, f4
    fmadd f3, f7, f4, f3
    fmadd f1, f7, f3, f1
    fmadd f0, f7, f1, f0
    fmul f4, f7, f0
    bge L_8023FA80
    fmul f0, f6, f2
    lfd f1, lbl_8037A540(r0)
    lfd f2, lbl_8037A508(r0)
    fmsub f0, f7, f4, f0
    fmsub f0, f1, f7, f0
    fsub f1, f2, f0
    b L_8023FAD0
    L_8023FA80:
    lis r0, 0x3fe9
    cmpw r4, r0
    ble L_8023FA98
    lfd f0, lbl_8037A548(r0)
    stfd f0, 0x10(r1)
    b L_8023FAA8
    L_8023FA98:
    subis r3, r4, 0x20
    li r0, 0x0
    stw r3, 0x10(r1)
    stw r0, 0x14(r1)
    L_8023FAA8:
    lfd f0, 0x8(r1)
    lfd f3, 0x10(r1)
    fmul f0, f0, f2
    lfd f1, lbl_8037A540(r0)
    lfd f2, lbl_8037A508(r0)
    fmsub f1, f1, f7, f3
    fmsub f0, f7, f4, f0
    fsub f2, f2, f3
    fsub f0, f1, f0
    fsub f1, f2, f0
    L_8023FAD0:
    addi r1, r1, 0x20
    blr
}

asm void fn_8023FAD8(...) {
    nofralloc
    stwu r1, -0x2d0(r1)
    mflr r0
    stw r0, 0x2d4(r1)
    addi r11, r1, 0x2d0
    bl _savefpr_25
    stmw r16, 0x258(r1)
    lis r9, 0x2aab
    mr r23, r7
    subi r0, r5, 0x3
    lis r10, lbl_8028CD70@ha
    subi r7, r9, 0x5555
    slwi r9, r23, 2
    mulhw r0, r7, r0
    addi r7, r10, lbl_8028CD70@l
    lwzx r28, r7, r9
    mr r21, r3
    mr r22, r4
    mr r24, r8
    srawi r0, r0, 2
    subi r30, r6, 0x1
    srwi r3, r0, 31
    add. r29, r0, r3
    bge L_8023FB38
    li r29, 0x0
    L_8023FB38:
    addi r0, r29, 0x1
    add. r7, r30, r28
    mulli r4, r0, 0x18
    subf r6, r30, r29
    lfd f1, lbl_8037A588(r0)
    slwi r3, r6, 2
    subf r26, r4, r5
    addi r0, r7, 0x1
    add r4, r24, r3
    addi r5, r1, 0x198
    lis r3, 0x4330
    mtctr r0
    blt L_8023FBA8
    L_8023FB6C:
    cmpwi r6, 0x0
    bge L_8023FB7C
    lfd f0, lbl_8037A550(r0)
    b L_8023FB94
    L_8023FB7C:
    lwz r0, 0x0(r4)
    stw r3, 0x238(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x23c(r1)
    lfd f0, 0x238(r1)
    fsub f0, f0, f1
    L_8023FB94:
    stfd f0, 0x0(r5)
    addi r5, r5, 0x8
    addi r4, r4, 0x4
    addi r6, r6, 0x1
    bdnz L_8023FB6C
    L_8023FBA8:
    addi r5, r1, 0x58
    li r7, 0x0
    b L_8023FD0C
    L_8023FBB4:
    cmpwi r30, 0x0
    lfd f4, lbl_8037A550(r0)
    li r6, 0x0
    blt L_8023FD00
    addi r0, r30, 0x1
    subi r9, r30, 0x8
    cmpwi r0, 0x8
    ble L_8023FCBC
    addi r8, r9, 0x8
    mr r4, r21
    srwi r8, r8, 3
    add r0, r30, r7
    addi r3, r1, 0x198
    mtctr r8
    cmpwi r9, 0x0
    blt L_8023FCBC
    L_8023FBF4:
    subf r8, r6, r0
    addi r9, r6, 0x1
    slwi r10, r8, 3
    lfd f1, 0x0(r4)
    lfdx f0, r3, r10
    subf r9, r9, r0
    slwi r10, r9, 3
    addi r8, r6, 0x2
    fmadd f4, f1, f0, f4
    subf r9, r8, r0
    addi r8, r6, 0x3
    lfd f1, 0x8(r4)
    lfdx f0, r3, r10
    subf r8, r8, r0
    fmadd f4, f1, f0, f4
    slwi r9, r9, 3
    lfd f1, 0x10(r4)
    slwi r10, r8, 3
    lfdx f0, r3, r9
    addi r8, r6, 0x4
    fmadd f4, f1, f0, f4
    lfd f1, 0x18(r4)
    lfdx f0, r3, r10
    subf r9, r8, r0
    slwi r10, r9, 3
    addi r8, r6, 0x5
    fmadd f4, f1, f0, f4
    lfd f2, 0x20(r4)
    lfdx f0, r3, r10
    subf r8, r8, r0
    slwi r10, r8, 3
    addi r9, r6, 0x6
    fmadd f4, f2, f0, f4
    subf r9, r9, r0
    slwi r9, r9, 3
    lfd f1, 0x28(r4)
    lfdx f0, r3, r10
    addi r8, r6, 0x7
    fmadd f4, f1, f0, f4
    subf r8, r8, r0
    slwi r8, r8, 3
    lfd f3, 0x30(r4)
    lfdx f2, r3, r9
    addi r6, r6, 0x8
    lfd f1, 0x38(r4)
    fmadd f4, f3, f2, f4
    lfdx f0, r3, r8
    addi r4, r4, 0x40
    fmadd f4, f1, f0, f4
    bdnz L_8023FBF4
    L_8023FCBC:
    addi r0, r30, 0x1
    slwi r3, r6, 3
    subf r0, r6, r0
    add r8, r30, r7
    add r4, r21, r3
    addi r3, r1, 0x198
    mtctr r0
    cmpw r6, r30
    bgt L_8023FD00
    L_8023FCE0:
    subf r0, r6, r8
    lfd f1, 0x0(r4)
    slwi r0, r0, 3
    addi r4, r4, 0x8
    lfdx f0, r3, r0
    addi r6, r6, 0x1
    fmadd f4, f1, f0, f4
    bdnz L_8023FCE0
    L_8023FD00:
    stfd f4, 0x0(r5)
    addi r5, r5, 0x8
    addi r7, r7, 0x1
    L_8023FD0C:
    cmpw r7, r28
    ble L_8023FBB4
    subfic r18, r26, 0x18
    lfd f26, lbl_8037A558(r0)
    lfd f27, lbl_8037A588(r0)
    addi r16, r1, 0x8
    lfd f28, lbl_8037A560(r0)
    mr r31, r28
    lfd f29, lbl_8037A570(r0)
    subfic r17, r26, 0x17
    lfd f30, lbl_8037A568(r0)
    addi r20, r1, 0x198
    lfd f31, lbl_8037A550(r0)
    lis r19, 0x4330
    L_8023FD44:
    slwi r0, r31, 3
    addi r5, r1, 0x58
    add r5, r5, r0
    cmpwi r31, 0x0
    lfd f1, 0x0(r5)
    mr r4, r16
    mr r3, r31
    ble L_8023FE4C
    srwi. r0, r31, 1
    mtctr r0
    beq L_8023FE00
    L_8023FD70:
    fmul f3, f26, f1
    stw r19, 0x240(r1)
    lfd f0, -0x8(r5)
    fctiwz f2, f3
    stfd f2, 0x238(r1)
    lwz r0, 0x23c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x244(r1)
    lfd f2, 0x240(r1)
    fsub f3, f2, f27
    stw r19, 0x240(r1)
    fnmsub f2, f28, f3, f1
    fadd f1, f3, f0
    lfdu f0, -0x10(r5)
    fctiwz f2, f2
    fmul f3, f26, f1
    stfd f2, 0x248(r1)
    fctiwz f2, f3
    lwz r0, 0x24c(r1)
    stw r0, 0x0(r4)
    stfd f2, 0x238(r1)
    lwz r0, 0x23c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x244(r1)
    lfd f2, 0x240(r1)
    fsub f3, f2, f27
    fnmsub f2, f28, f3, f1
    fadd f1, f3, f0
    fctiwz f2, f2
    stfd f2, 0x248(r1)
    lwz r0, 0x24c(r1)
    stw r0, 0x4(r4)
    addi r4, r4, 0x8
    bdnz L_8023FD70
    andi. r3, r3, 0x1
    beq L_8023FE4C
    L_8023FE00:
    mtctr r3
    L_8023FE04:
    fmul f3, f26, f1
    stw r19, 0x240(r1)
    lfdu f0, -0x8(r5)
    fctiwz f2, f3
    stfd f2, 0x238(r1)
    lwz r0, 0x23c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x244(r1)
    lfd f2, 0x240(r1)
    fsub f3, f2, f27
    fnmsub f2, f28, f3, f1
    fadd f1, f3, f0
    fctiwz f2, f2
    stfd f2, 0x248(r1)
    lwz r0, 0x24c(r1)
    stw r0, 0x0(r4)
    addi r4, r4, 0x4
    bdnz L_8023FE04
    L_8023FE4C:
    mr r3, r26
    bl fn_802410C8
    fmr f25, f1
    fmul f1, f29, f25
    bl fn_80240EF4
    fnmsub f25, f30, f1, f25
    stw r19, 0x240(r1)
    cmpwi r26, 0x0
    li r25, 0x0
    fctiwz f0, f25
    stfd f0, 0x248(r1)
    lwz r27, 0x24c(r1)
    xoris r0, r27, 0x8000
    stw r0, 0x244(r1)
    lfd f0, 0x240(r1)
    fsub f0, f0, f27
    fsub f25, f25, f0
    ble L_8023FEC4
    slwi r3, r31, 2
    addi r4, r1, 0x8
    subi r5, r3, 0x4
    lwzx r3, r4, r5
    sraw r6, r3, r18
    slw r0, r6, r18
    subf r0, r0, r3
    add r27, r27, r6
    stwx r0, r4, r5
    lwzx r0, r4, r5
    sraw r25, r0, r17
    b L_8023FEF4
    L_8023FEC4:
    bne L_8023FEE0
    slwi r4, r31, 2
    addi r3, r1, 0x8
    subi r0, r4, 0x4
    lwzx r0, r3, r0
    srawi r25, r0, 23
    b L_8023FEF4
    L_8023FEE0:
    lfd f0, lbl_8037A578(r0)
    fcmpo cr0, f25, f0
    cror eq, gt, eq
    bne L_8023FEF4
    li r25, 0x2
    L_8023FEF4:
    cmpwi r25, 0x0
    ble L_8023FFC8
    lis r5, 0x100
    mr r6, r16
    li r0, 0x0
    subi r4, r5, 0x1
    mtctr r31
    cmpwi r31, 0x0
    addi r27, r27, 0x1
    ble L_8023FF50
    L_8023FF1C:
    cmpwi r0, 0x0
    lwz r3, 0x0(r6)
    bne L_8023FF40
    cmpwi r3, 0x0
    beq L_8023FF48
    subf r3, r3, r5
    li r0, 0x1
    stw r3, 0x0(r6)
    b L_8023FF48
    L_8023FF40:
    subf r3, r3, r4
    stw r3, 0x0(r6)
    L_8023FF48:
    addi r6, r6, 0x4
    bdnz L_8023FF1C
    L_8023FF50:
    cmpwi r26, 0x0
    ble L_8023FFA4
    cmpwi r26, 0x2
    beq L_8023FF8C
    bge L_8023FFA4
    cmpwi r26, 0x1
    bge L_8023FF70
    b L_8023FFA4
    L_8023FF70:
    slwi r3, r31, 2
    addi r5, r1, 0x8
    subi r4, r3, 0x4
    lwzx r3, r5, r4
    clrlwi r3, r3, 9
    stwx r3, r5, r4
    b L_8023FFA4
    L_8023FF8C:
    slwi r3, r31, 2
    addi r5, r1, 0x8
    subi r4, r3, 0x4
    lwzx r3, r5, r4
    clrlwi r3, r3, 10
    stwx r3, r5, r4
    L_8023FFA4:
    cmpwi r25, 0x2
    bne L_8023FFC8
    lfd f1, lbl_8037A580(r0)
    cmpwi r0, 0x0
    fsub f25, f1, f25
    beq L_8023FFC8
    mr r3, r26
    bl fn_802410C8
    fsub f25, f25, f1
    L_8023FFC8:
    fcmpu cr0, f31, f25
    bne L_80240230
    subi r3, r31, 0x1
    addi r4, r1, 0x8
    cmpw r3, r28
    li r5, 0x0
    slwi r0, r3, 2
    addi r3, r3, 0x1
    add r4, r4, r0
    subf r3, r28, r3
    blt L_80240064
    srwi. r0, r3, 3
    mtctr r0
    beq L_80240050
    L_80240000:
    lwz r0, 0x0(r4)
    or r5, r5, r0
    lwz r0, -0x4(r4)
    or r5, r5, r0
    lwz r0, -0x8(r4)
    or r5, r5, r0
    lwz r0, -0xc(r4)
    or r5, r5, r0
    lwz r0, -0x10(r4)
    or r5, r5, r0
    lwz r0, -0x14(r4)
    or r5, r5, r0
    lwz r0, -0x18(r4)
    or r5, r5, r0
    lwz r0, -0x1c(r4)
    subi r4, r4, 0x20
    or r5, r5, r0
    bdnz L_80240000
    andi. r3, r3, 0x7
    beq L_80240064
    L_80240050:
    mtctr r3
    L_80240054:
    lwz r0, 0x0(r4)
    subi r4, r4, 0x4
    or r5, r5, r0
    bdnz L_80240054
    L_80240064:
    cmpwi r5, 0x0
    bne L_80240230
    li r10, 0x1
    b L_80240078
    L_80240074:
    addi r10, r10, 0x1
    L_80240078:
    subf r0, r10, r28
    slwi r0, r0, 2
    lwzx r0, r16, r0
    cmpwi r0, 0x0
    beq L_80240074
    addi r9, r31, 0x1
    addi r5, r1, 0x58
    slwi r0, r9, 3
    add r6, r31, r10
    add r5, r5, r0
    b L_80240220
    L_802400A4:
    add r0, r29, r9
    add r7, r30, r9
    slwi r0, r0, 2
    stw r19, 0x248(r1)
    lwzx r3, r24, r0
    cmpwi r30, 0x0
    slwi r0, r7, 3
    lfd f4, lbl_8037A550(r0)
    xoris r3, r3, 0x8000
    li r8, 0x0
    stw r3, 0x24c(r1)
    lfd f0, 0x248(r1)
    fsub f0, f0, f27
    stfdx f0, r20, r0
    blt L_80240214
    addi r0, r30, 0x1
    subi r11, r30, 0x8
    cmpwi r0, 0x8
    ble L_802401D4
    addi r0, r11, 0x8
    mr r4, r21
    srwi r0, r0, 3
    addi r3, r1, 0x198
    mtctr r0
    cmpwi r11, 0x0
    blt L_802401D4
    L_8024010C:
    subf r11, r8, r7
    addi r0, r8, 0x1
    slwi r12, r11, 3
    lfd f1, 0x0(r4)
    lfdx f0, r3, r12
    subf r0, r0, r7
    addi r11, r8, 0x2
    lfd f2, 0x20(r4)
    fmadd f4, f1, f0, f4
    subf r12, r11, r7
    slwi r0, r0, 3
    addi r11, r8, 0x3
    lfdx f0, r3, r0
    slwi r25, r12, 3
    lfd f1, 0x8(r4)
    subf r11, r11, r7
    slwi r12, r11, 3
    addi r0, r8, 0x4
    fmadd f4, f1, f0, f4
    lfd f1, 0x10(r4)
    lfdx f0, r3, r25
    subf r11, r0, r7
    addi r0, r8, 0x5
    lfd f3, 0x30(r4)
    fmadd f4, f1, f0, f4
    lfdx f0, r3, r12
    lfd f1, 0x18(r4)
    slwi r12, r11, 3
    addi r11, r8, 0x6
    subf r0, r0, r7
    fmadd f4, f1, f0, f4
    lfdx f0, r3, r12
    slwi r12, r0, 3
    lfd f1, 0x28(r4)
    addi r0, r8, 0x7
    subf r11, r11, r7
    fmadd f4, f2, f0, f4
    lfdx f0, r3, r12
    slwi r11, r11, 3
    subf r0, r0, r7
    lfdx f2, r3, r11
    slwi r0, r0, 3
    fmadd f4, f1, f0, f4
    lfd f1, 0x38(r4)
    lfdx f0, r3, r0
    addi r4, r4, 0x40
    addi r8, r8, 0x8
    fmadd f4, f3, f2, f4
    fmadd f4, f1, f0, f4
    bdnz L_8024010C
    L_802401D4:
    addi r0, r30, 0x1
    slwi r4, r8, 3
    subf r0, r8, r0
    addi r3, r1, 0x198
    add r4, r21, r4
    mtctr r0
    cmpw r8, r30
    bgt L_80240214
    L_802401F4:
    subf r0, r8, r7
    lfd f1, 0x0(r4)
    slwi r0, r0, 3
    addi r4, r4, 0x8
    lfdx f0, r3, r0
    addi r8, r8, 0x1
    fmadd f4, f1, f0, f4
    bdnz L_802401F4
    L_80240214:
    stfd f4, 0x0(r5)
    addi r5, r5, 0x8
    addi r9, r9, 0x1
    L_80240220:
    cmpw r9, r6
    ble L_802400A4
    add r31, r31, r10
    b L_8023FD44
    L_80240230:
    lfd f0, lbl_8037A550(r0)
    fcmpu cr0, f0, f25
    bne L_80240270
    subi r31, r31, 0x1
    addi r3, r1, 0x8
    slwi r0, r31, 2
    subi r26, r26, 0x18
    add r3, r3, r0
    b L_80240260
    L_80240254:
    subi r3, r3, 0x4
    subi r31, r31, 0x1
    subi r26, r26, 0x18
    L_80240260:
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    beq L_80240254
    b L_80240310
    L_80240270:
    fmr f1, f25
    neg r3, r26
    bl fn_802410C8
    lfd f3, lbl_8037A560(r0)
    fcmpo cr0, f1, f3
    cror eq, gt, eq
    bne L_802402F8
    lfd f0, lbl_8037A558(r0)
    lis r0, 0x4330
    slwi r5, r31, 2
    stw r0, 0x240(r1)
    fmul f0, f0, f1
    addi r31, r31, 0x1
    lfd f2, lbl_8037A588(r0)
    addi r4, r1, 0x8
    slwi r0, r31, 2
    addi r26, r26, 0x18
    fctiwz f0, f0
    stfd f0, 0x248(r1)
    lwz r3, 0x24c(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x244(r1)
    lfd f0, 0x240(r1)
    fsub f0, f0, f2
    fnmsub f1, f3, f0, f1
    fctiwz f0, f0
    fctiwz f1, f1
    stfd f0, 0x250(r1)
    stfd f1, 0x238(r1)
    lwz r3, 0x254(r1)
    lwz r6, 0x23c(r1)
    stwx r6, r4, r5
    stwx r3, r4, r0
    b L_80240310
    L_802402F8:
    fctiwz f0, f1
    slwi r0, r31, 2
    addi r3, r1, 0x8
    stfd f0, 0x250(r1)
    lwz r4, 0x254(r1)
    stwx r4, r3, r0
    L_80240310:
    lfd f1, lbl_8037A580(r0)
    mr r3, r26
    bl fn_802410C8
    cmpwi r31, 0x0
    slwi r0, r31, 2
    addi r6, r1, 0x8
    slwi r8, r31, 3
    addi r7, r1, 0x58
    lfd f5, lbl_8037A588(r0)
    lfd f0, lbl_8037A558(r0)
    add r6, r6, r0
    add r7, r7, r8
    addi r3, r31, 0x1
    lis r4, 0x4330
    blt L_80240430
    srwi. r0, r3, 2
    mtctr r0
    beq L_802403FC
    L_80240358:
    lwz r5, 0x0(r6)
    stw r4, 0x250(r1)
    xoris r0, r5, 0x8000
    lwz r5, -0x4(r6)
    stw r0, 0x254(r1)
    xoris r0, r5, 0x8000
    lwz r5, -0x8(r6)
    lfd f4, 0x250(r1)
    stw r0, 0x254(r1)
    fsub f3, f4, f5
    xoris r0, r5, 0x8000
    lwz r5, -0xc(r6)
    stw r4, 0x250(r1)
    subi r6, r6, 0x10
    fmul f2, f1, f3
    lfd f4, 0x250(r1)
    fmul f1, f1, f0
    stw r0, 0x254(r1)
    xoris r0, r5, 0x8000
    fsub f3, f4, f5
    stw r4, 0x250(r1)
    lfd f4, 0x250(r1)
    stfd f2, 0x0(r7)
    fmul f2, f1, f3
    fmul f1, f1, f0
    stw r0, 0x254(r1)
    stw r4, 0x250(r1)
    fsub f3, f4, f5
    stfd f2, -0x8(r7)
    fmul f2, f1, f3
    lfd f4, 0x250(r1)
    fmul f1, f1, f0
    fsub f3, f4, f5
    stfd f2, -0x10(r7)
    fmul f2, f1, f3
    fmul f1, f1, f0
    stfd f2, -0x18(r7)
    subi r7, r7, 0x20
    bdnz L_80240358
    andi. r3, r3, 0x3
    beq L_80240430
    L_802403FC:
    mtctr r3
    L_80240400:
    lwz r5, 0x0(r6)
    subi r6, r6, 0x4
    stw r4, 0x250(r1)
    xoris r0, r5, 0x8000
    stw r0, 0x254(r1)
    lfd f4, 0x250(r1)
    fsub f3, f4, f5
    fmul f2, f1, f3
    fmul f1, f1, f0
    stfd f2, 0x0(r7)
    subi r7, r7, 0x8
    bdnz L_80240400
    L_80240430:
    lis r3, lbl_8028CD80@ha
    addi r0, r31, 0x1
    mr r9, r31
    addi r4, r1, 0x58
    addi r5, r3, lbl_8028CD80@l
    addi r3, r1, 0xf8
    mtctr r0
    cmpwi r31, 0x0
    blt L_802404A4
    L_80240454:
    lfd f2, lbl_8037A550(r0)
    mr r6, r5
    subf r7, r9, r31
    li r10, 0x0
    b L_80240484
    L_80240468:
    add r0, r9, r10
    lfd f1, 0x0(r6)
    slwi r0, r0, 3
    addi r6, r6, 0x8
    lfdx f0, r4, r0
    addi r10, r10, 0x1
    fmadd f2, f1, f0, f2
    L_80240484:
    cmpw r10, r28
    bgt L_80240494
    cmpw r10, r7
    ble L_80240468
    L_80240494:
    slwi r0, r7, 3
    subi r9, r9, 0x1
    stfdx f2, r3, r0
    bdnz L_80240454
    L_802404A4:
    cmpwi r23, 0x3
    beq L_802406CC
    bge L_8024090C
    cmpwi r23, 0x0
    beq L_802404C0
    bge L_80240560
    b L_8024090C
    L_802404C0:
    cmpwi r31, 0x0
    addi r4, r1, 0xf8
    lfd f1, lbl_8037A550(r0)
    add r4, r4, r8
    addi r3, r31, 0x1
    blt L_80240548
    srwi. r0, r3, 3
    mtctr r0
    beq L_80240534
    L_802404E4:
    lfd f0, 0x0(r4)
    fadd f1, f1, f0
    lfd f0, -0x8(r4)
    fadd f1, f1, f0
    lfd f0, -0x10(r4)
    fadd f1, f1, f0
    lfd f0, -0x18(r4)
    fadd f1, f1, f0
    lfd f0, -0x20(r4)
    fadd f1, f1, f0
    lfd f0, -0x28(r4)
    fadd f1, f1, f0
    lfd f0, -0x30(r4)
    fadd f1, f1, f0
    lfd f0, -0x38(r4)
    subi r4, r4, 0x40
    fadd f1, f1, f0
    bdnz L_802404E4
    andi. r3, r3, 0x7
    beq L_80240548
    L_80240534:
    mtctr r3
    L_80240538:
    lfd f0, 0x0(r4)
    subi r4, r4, 0x8
    fadd f1, f1, f0
    bdnz L_80240538
    L_80240548:
    cmpwi r25, 0x0
    bne L_80240554
    b L_80240558
    L_80240554:
    fneg f1, f1
    L_80240558:
    stfd f1, 0x0(r22)
    b L_8024090C
    L_80240560:
    cmpwi r31, 0x0
    addi r4, r1, 0xf8
    lfd f2, lbl_8037A550(r0)
    add r4, r4, r8
    addi r3, r31, 0x1
    blt L_802405E8
    srwi. r0, r3, 3
    mtctr r0
    beq L_802405D4
    L_80240584:
    lfd f0, 0x0(r4)
    fadd f2, f2, f0
    lfd f0, -0x8(r4)
    fadd f2, f2, f0
    lfd f0, -0x10(r4)
    fadd f2, f2, f0
    lfd f0, -0x18(r4)
    fadd f2, f2, f0
    lfd f0, -0x20(r4)
    fadd f2, f2, f0
    lfd f0, -0x28(r4)
    fadd f2, f2, f0
    lfd f0, -0x30(r4)
    fadd f2, f2, f0
    lfd f0, -0x38(r4)
    subi r4, r4, 0x40
    fadd f2, f2, f0
    bdnz L_80240584
    andi. r3, r3, 0x7
    beq L_802405E8
    L_802405D4:
    mtctr r3
    L_802405D8:
    lfd f0, 0x0(r4)
    subi r4, r4, 0x8
    fadd f2, f2, f0
    bdnz L_802405D8
    L_802405E8:
    cmpwi r25, 0x0
    bne L_802405F8
    fmr f1, f2
    b L_802405FC
    L_802405F8:
    fneg f1, f2
    L_802405FC:
    lfd f0, 0xf8(r1)
    cmpwi r31, 0x1
    stfd f1, 0x0(r22)
    li r5, 0x1
    fsub f6, f0, f2
    blt L_802406B4
    cmpwi r31, 0x8
    subi r3, r31, 0x8
    ble L_80240684
    addi r0, r3, 0x7
    addi r4, r1, 0x100
    srwi r0, r0, 3
    mtctr r0
    cmpwi r3, 0x1
    blt L_80240684
    L_80240638:
    lfd f1, 0x0(r4)
    addi r5, r5, 0x8
    lfd f0, 0x8(r4)
    fadd f6, f6, f1
    lfd f5, 0x10(r4)
    lfd f4, 0x18(r4)
    lfd f3, 0x20(r4)
    fadd f6, f6, f0
    lfd f2, 0x28(r4)
    lfd f1, 0x30(r4)
    lfd f0, 0x38(r4)
    addi r4, r4, 0x40
    fadd f6, f6, f5
    fadd f6, f6, f4
    fadd f6, f6, f3
    fadd f6, f6, f2
    fadd f6, f6, f1
    fadd f6, f6, f0
    bdnz L_80240638
    L_80240684:
    addi r0, r31, 0x1
    slwi r3, r5, 3
    addi r4, r1, 0xf8
    subf r0, r5, r0
    add r4, r4, r3
    mtctr r0
    cmpw r5, r31
    bgt L_802406B4
    L_802406A4:
    lfd f0, 0x0(r4)
    addi r4, r4, 0x8
    fadd f6, f6, f0
    bdnz L_802406A4
    L_802406B4:
    cmpwi r25, 0x0
    bne L_802406C0
    b L_802406C4
    L_802406C0:
    fneg f6, f6
    L_802406C4:
    stfd f6, 0x8(r22)
    b L_8024090C
    L_802406CC:
    addi r5, r1, 0xf8
    cmpwi r31, 0x0
    add r5, r5, r8
    mr r3, r31
    mr r4, r5
    ble L_80240790
    srwi. r0, r31, 2
    mtctr r0
    beq L_8024076C
    L_802406F0:
    lfd f0, -0x8(r4)
    lfd f1, 0x0(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, 0x0(r4)
    stfd f2, -0x8(r4)
    lfd f0, -0x10(r4)
    lfd f1, -0x8(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, -0x8(r4)
    stfd f2, -0x10(r4)
    lfd f0, -0x18(r4)
    lfd f1, -0x10(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, -0x10(r4)
    stfd f2, -0x18(r4)
    lfd f0, -0x20(r4)
    lfd f1, -0x18(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, -0x18(r4)
    stfdu f2, -0x20(r4)
    bdnz L_802406F0
    andi. r3, r3, 0x3
    beq L_80240790
    L_8024076C:
    mtctr r3
    L_80240770:
    lfd f0, -0x8(r4)
    lfd f1, 0x0(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, 0x0(r4)
    stfdu f2, -0x8(r4)
    bdnz L_80240770
    L_80240790:
    cmpwi r31, 0x1
    mr r4, r5
    subi r3, r31, 0x1
    ble L_8024084C
    srwi. r0, r3, 2
    mtctr r0
    beq L_80240828
    L_802407AC:
    lfd f0, -0x8(r4)
    lfd f1, 0x0(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, 0x0(r4)
    stfd f2, -0x8(r4)
    lfd f0, -0x10(r4)
    lfd f1, -0x8(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, -0x8(r4)
    stfd f2, -0x10(r4)
    lfd f0, -0x18(r4)
    lfd f1, -0x10(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, -0x10(r4)
    stfd f2, -0x18(r4)
    lfd f0, -0x20(r4)
    lfd f1, -0x18(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, -0x18(r4)
    stfdu f2, -0x20(r4)
    bdnz L_802407AC
    andi. r3, r3, 0x3
    beq L_8024084C
    L_80240828:
    mtctr r3
    L_8024082C:
    lfd f0, -0x8(r4)
    lfd f1, 0x0(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, 0x0(r4)
    stfdu f2, -0x8(r4)
    bdnz L_8024082C
    L_8024084C:
    cmpwi r31, 0x2
    lfd f3, lbl_8037A550(r0)
    subi r3, r31, 0x1
    blt L_802408CC
    srwi. r0, r3, 3
    mtctr r0
    beq L_802408B8
    L_80240868:
    lfd f0, 0x0(r5)
    fadd f3, f3, f0
    lfd f0, -0x8(r5)
    fadd f3, f3, f0
    lfd f0, -0x10(r5)
    fadd f3, f3, f0
    lfd f0, -0x18(r5)
    fadd f3, f3, f0
    lfd f0, -0x20(r5)
    fadd f3, f3, f0
    lfd f0, -0x28(r5)
    fadd f3, f3, f0
    lfd f0, -0x30(r5)
    fadd f3, f3, f0
    lfd f0, -0x38(r5)
    subi r5, r5, 0x40
    fadd f3, f3, f0
    bdnz L_80240868
    andi. r3, r3, 0x7
    beq L_802408CC
    L_802408B8:
    mtctr r3
    L_802408BC:
    lfd f0, 0x0(r5)
    subi r5, r5, 0x8
    fadd f3, f3, f0
    bdnz L_802408BC
    L_802408CC:
    cmpwi r25, 0x0
    bne L_802408EC
    lfd f1, 0xf8(r1)
    lfd f0, 0x100(r1)
    stfd f1, 0x0(r22)
    stfd f0, 0x8(r22)
    stfd f3, 0x10(r22)
    b L_8024090C
    L_802408EC:
    lfd f2, 0xf8(r1)
    fneg f0, f3
    lfd f1, 0x100(r1)
    fneg f2, f2
    fneg f1, f1
    stfd f2, 0x0(r22)
    stfd f1, 0x8(r22)
    stfd f0, 0x10(r22)
    L_8024090C:
    clrlwi r3, r27, 29
    addi r11, r1, 0x2d0
    bl _restfpr_25
    lmw r16, 0x258(r1)
    lwz r0, 0x2d4(r1)
    mtlr r0
    addi r1, r1, 0x2d0
    blr
}

asm void fn_8024092C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r0, 0x3e40
    stfd f1, 0x8(r1)
    lwz r4, 0x8(r1)
    clrlwi r4, r4, 1
    cmpw r4, r0
    bge L_80240960
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    bne L_80240960
    b L_802409C4
    L_80240960:
    lfd f6, 0x8(r1)
    cmpwi r3, 0x0
    lfd f5, lbl_8037A5B0(r0)
    fmul f7, f6, f6
    lfd f4, lbl_8037A5A8(r0)
    lfd f3, lbl_8037A5A0(r0)
    lfd f1, lbl_8037A598(r0)
    lfd f0, lbl_8037A590(r0)
    fmadd f4, f5, f7, f4
    fmul f5, f7, f6
    fmadd f3, f7, f4, f3
    fmadd f1, f7, f3, f1
    fmadd f1, f7, f1, f0
    bne L_802409A8
    lfd f0, lbl_8037A5B8(r0)
    fmadd f0, f7, f1, f0
    fmadd f1, f5, f0, f6
    b L_802409C4
    L_802409A8:
    fmul f0, f5, f1
    lfd f1, lbl_8037A5C0(r0)
    lfd f3, lbl_8037A5B8(r0)
    fmsub f0, f1, f2, f0
    fmsub f0, f7, f0, f2
    fnmsub f0, f3, f5, f0
    fsub f1, f6, f0
    L_802409C4:
    addi r1, r1, 0x20
    blr
}

asm void fn_802409CC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f1, 0x8(r1)
    lis r0, 0x3e30
    lwz r7, 0x8(r1)
    clrlwi r6, r7, 1
    cmpw r6, r0
    bge L_80240A40
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    cmpwi r0, 0x0
    bne L_80240A40
    lwz r0, 0xc(r1)
    addi r4, r3, 0x1
    or r0, r6, r0
    or. r0, r4, r0
    bne L_80240A28
    fabs f1, f1
    lfd f0, lbl_8037A5C8(r0)
    fdiv f1, f0, f1
    b L_80240BD0
    L_80240A28:
    cmpwi r3, 0x1
    bne L_80240A34
    b L_80240BD0
    L_80240A34:
    lfd f0, lbl_8037A5D0(r0)
    fdiv f1, f0, f1
    b L_80240BD0
    L_80240A40:
    lis r4, 0x3fe6
    subi r0, r4, 0x6bd8
    cmpw r6, r0
    blt L_80240A8C
    cmpwi r7, 0x0
    bge L_80240A68
    lfd f0, 0x8(r1)
    fneg f2, f2
    fneg f0, f0
    stfd f0, 0x8(r1)
    L_80240A68:
    lfd f0, lbl_8037A5E0(r0)
    lfd f3, lbl_8037A5D8(r0)
    lfd f1, 0x8(r1)
    fsub f0, f0, f2
    lfd f2, lbl_8037A5E8(r0)
    fsub f1, f3, f1
    fadd f0, f1, f0
    stfd f1, 0x18(r1)
    stfd f0, 0x8(r1)
    L_80240A8C:
    lfd f0, 0x8(r1)
    lis r4, lbl_8028CDC0@ha
    addi r5, r4, lbl_8028CDC0@l
    lis r4, 0x3fe6
    fmul f13, f0, f0
    subi r0, r4, 0x6bd8
    lfd f5, 0x60(r5)
    cmpw r6, r0
    lfd f4, 0x50(r5)
    lfd f9, 0x58(r5)
    fmul f31, f13, f13
    lfd f8, 0x48(r5)
    lfd f3, 0x40(r5)
    lfd f11, 0x38(r5)
    fmul f1, f13, f0
    lfd f6, 0x30(r5)
    fmadd f7, f31, f5, f4
    lfd f10, 0x28(r5)
    lfd f5, 0x20(r5)
    fmadd f12, f31, f9, f8
    lfd f9, 0x18(r5)
    lfd f4, 0x10(r5)
    fmadd f7, f31, f7, f3
    lfd f8, 0x8(r5)
    lfd f3, 0x0(r5)
    fmadd f11, f31, f12, f11
    stfd f13, 0x18(r1)
    fmadd f6, f31, f7, f6
    fmadd f7, f31, f11, f10
    fmadd f5, f31, f6, f5
    fmadd f6, f31, f7, f9
    fmadd f4, f31, f5, f4
    fmadd f5, f31, f6, f8
    fmul f4, f13, f4
    fadd f4, f5, f4
    fmadd f4, f1, f4, f2
    fmadd f6, f13, f4, f2
    fmadd f6, f3, f1, f6
    fadd f1, f0, f6
    blt L_80240B88
    lis r4, 0x4330
    xoris r0, r3, 0x8000
    stw r0, 0x24(r1)
    rlwinm r0, r7, 2, 30, 30
    subfic r0, r0, 0x1
    lfd f5, lbl_8037A5F8(r0)
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    fmul f2, f1, f1
    lfd f3, lbl_8037A5F0(r0)
    lfd f4, 0x20(r1)
    stw r0, 0x2c(r1)
    fsub f7, f4, f5
    stw r4, 0x28(r1)
    fadd f1, f1, f7
    lfd f4, 0x28(r1)
    fsub f4, f4, f5
    fdiv f1, f2, f1
    fsub f1, f1, f6
    fsub f0, f0, f1
    fnmsub f0, f3, f0, f7
    fmul f1, f4, f0
    b L_80240BD0
    L_80240B88:
    cmpwi r3, 0x1
    bne L_80240B94
    b L_80240BD0
    L_80240B94:
    lfd f2, lbl_8037A5D0(r0)
    li r0, 0x0
    stfd f1, 0x18(r1)
    fdiv f4, f2, f1
    lfd f1, lbl_8037A5C8(r0)
    stw r0, 0x1c(r1)
    lfd f2, 0x18(r1)
    stfd f4, 0x10(r1)
    fsub f0, f2, f0
    stw r0, 0x14(r1)
    fsub f0, f6, f0
    lfd f3, 0x10(r1)
    fmadd f1, f3, f2, f1
    fmadd f0, f3, f0, f1
    fmadd f1, f4, f0, f3
    L_80240BD0:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    addi r1, r1, 0x40
    blr
}

asm void fn_80240BE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r3, lbl_8028CE28@ha
    lis r0, 0x4410
    stfd f1, 0x8(r1)
    addi r5, r3, lbl_8028CE28@l
    lwz r6, 0x8(r1)
    clrlwi r4, r6, 1
    cmpw r4, r0
    blt L_80240C70
    lis r0, 0x7ff0
    cmpw r4, r0
    bgt L_80240C28
    subis r0, r4, 0x7ff0
    cmplwi r0, 0x0
    bne L_80240C34
    lwz r0, 0xc(r1)
    cmpwi r0, 0x0
    beq L_80240C34
    L_80240C28:
    lfd f0, 0x8(r1)
    fadd f1, f0, f0
    b L_80240DF0
    L_80240C34:
    cmpwi r6, 0x0
    ble L_80240C54
    addi r4, r5, 0x0
    addi r3, r5, 0x20
    lfd f1, 0x18(r4)
    lfd f0, 0x18(r3)
    fadd f1, f1, f0
    b L_80240DF0
    L_80240C54:
    addi r4, r5, 0x0
    addi r3, r5, 0x20
    lfd f1, 0x18(r4)
    lfd f0, 0x18(r3)
    fneg f1, f1
    fsub f1, f1, f0
    b L_80240DF0
    L_80240C70:
    lis r0, 0x3fdc
    cmpw r4, r0
    bge L_80240CA8
    lis r0, 0x3e20
    cmpw r4, r0
    bge L_80240CA0
    lfd f2, lbl_8037A600(r0)
    lfd f0, lbl_8037A608(r0)
    fadd f2, f2, f1
    fcmpo cr0, f2, f0
    ble L_80240CA0
    b L_80240DF0
    L_80240CA0:
    li r0, -0x1
    b L_80240D44
    L_80240CA8:
    fabs f3, f1
    lis r0, 0x3ff3
    cmpw r4, r0
    stfd f3, 0x8(r1)
    bge L_80240D04
    lis r0, 0x3fe6
    cmpw r4, r0
    bge L_80240CE8
    lfd f2, lbl_8037A610(r0)
    li r0, 0x0
    lfd f1, lbl_8037A608(r0)
    fadd f0, f2, f3
    fmsub f1, f2, f3, f1
    fdiv f0, f1, f0
    stfd f0, 0x8(r1)
    b L_80240D44
    L_80240CE8:
    lfd f0, lbl_8037A608(r0)
    li r0, 0x1
    fsub f1, f3, f0
    fadd f0, f0, f3
    fdiv f0, f1, f0
    stfd f0, 0x8(r1)
    b L_80240D44
    L_80240D04:
    lis r3, 0x4004
    addi r0, r3, -0x8000
    cmpw r4, r0
    bge L_80240D34
    lfd f2, lbl_8037A618(r0)
    li r0, 0x2
    lfd f0, lbl_8037A608(r0)
    fsub f1, f3, f2
    fmadd f0, f2, f3, f0
    fdiv f0, f1, f0
    stfd f0, 0x8(r1)
    b L_80240D44
    L_80240D34:
    lfd f0, lbl_8037A620(r0)
    li r0, 0x3
    fdiv f0, f0, f3
    stfd f0, 0x8(r1)
    L_80240D44:
    lfd f9, 0x8(r1)
    addi r3, r5, 0x40
    lfd f4, 0x50(r3)
    cmpwi r0, 0x0
    fmul f11, f9, f9
    lfd f1, 0x40(r3)
    lfd f7, 0x30(r3)
    lfd f3, 0x48(r3)
    lfd f0, 0x38(r3)
    fmul f10, f11, f11
    lfd f6, 0x20(r3)
    lfd f2, 0x28(r3)
    lfd f5, 0x10(r3)
    fmadd f8, f10, f4, f1
    lfd f1, 0x18(r3)
    lfd f4, 0x40(r5)
    fmadd f3, f10, f3, f0
    lfd f0, 0x8(r3)
    fmadd f7, f10, f8, f7
    fmadd f2, f10, f3, f2
    fmadd f3, f10, f7, f6
    fmadd f1, f10, f2, f1
    fmadd f2, f10, f3, f5
    fmadd f0, f10, f1, f0
    fmadd f1, f10, f2, f4
    fmul f2, f10, f0
    fmul f0, f11, f1
    bge L_80240DC0
    fadd f0, f0, f2
    fnmsub f1, f9, f0, f9
    b L_80240DF0
    L_80240DC0:
    slwi r0, r0, 3
    addi r3, r5, 0x20
    fadd f1, f0, f2
    lfdx f0, r3, r0
    addi r3, r5, 0x0
    cmpwi r6, 0x0
    lfdx f2, r3, r0
    fmsub f0, f9, f1, f0
    fsub f0, f0, f9
    fsub f1, f2, f0
    bge L_80240DF0
    fneg f1, f1
    L_80240DF0:
    addi r1, r1, 0x10
    blr
}
