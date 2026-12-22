extern void fn_802352B8(...);
extern void __save_fpr(...);
extern void __restore_fpr(...);
extern void __save_gpr(...);
extern void __restore_gpr(...);
extern void __div2u(...);
extern void fn_80235530(...);
extern void __mod2u(...);
extern void fn_8023574C(...);
extern void fn_80235858(...);
extern void fn_8023587C(...);
extern void fn_802358A0(...);
extern void fn_802358C8(...);
extern void fn_8023597C(...);
extern void _savefpr_14(...);
extern void _savefpr_15(...);
extern void _savefpr_16(...);
extern void _savefpr_17(...);
extern void _savefpr_18(...);
extern void _savefpr_19(...);
extern void _savefpr_20(...);
extern void _savefpr_21(...);
extern void _savefpr_22(...);
extern void _savefpr_23(...);
extern void _savefpr_24(...);
extern void _savefpr_25(...);
extern void _savefpr_26(...);
extern void _savefpr_27(...);
extern void _savefpr_28(...);
extern void _savefpr_29(...);
extern void _savefpr_30(...);
extern void _savefpr_31(...);
extern void _restfpr_14(...);
extern void _restfpr_15(...);
extern void _restfpr_16(...);
extern void _restfpr_17(...);
extern void _restfpr_18(...);
extern void _restfpr_19(...);
extern void _restfpr_20(...);
extern void _restfpr_21(...);
extern void _restfpr_22(...);
extern void _restfpr_23(...);
extern void _restfpr_24(...);
extern void _restfpr_25(...);
extern void _restfpr_26(...);
extern void _restfpr_27(...);
extern void _restfpr_28(...);
extern void _restfpr_29(...);
extern void _restfpr_30(...);
extern void _restfpr_31(...);
extern void _savegpr_14(...);
extern void _savegpr_15(...);
extern void _savegpr_16(...);
extern void _savegpr_17(...);
extern void _savegpr_18(...);
extern void _savegpr_19(...);
extern void _savegpr_20(...);
extern void _savegpr_21(...);
extern void _savegpr_22(...);
extern void _savegpr_23(...);
extern void _savegpr_24(...);
extern void _savegpr_25(...);
extern void _savegpr_26(...);
extern void _savegpr_27(...);
extern void _savegpr_28(...);
extern void _savegpr_29(...);
extern void _savegpr_30(...);
extern void _savegpr_31(...);
extern void _restgpr_14(...);
extern void _restgpr_15(...);
extern void _restgpr_16(...);
extern void _restgpr_17(...);
extern void _restgpr_18(...);
extern void _restgpr_19(...);
extern void _restgpr_20(...);
extern void _restgpr_21(...);
extern void _restgpr_22(...);
extern void _restgpr_23(...);
extern void _restgpr_24(...);
extern void _restgpr_25(...);
extern void _restgpr_26(...);
extern void _restgpr_27(...);
extern void _restgpr_28(...);
extern void _restgpr_29(...);
extern void _restgpr_30(...);
extern void _restgpr_31(...);
extern unsigned char lbl_8028C9B8;

asm void fn_802352B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r4, lbl_8028C9B8@h
    ori r4, r4, lbl_8028C9B8@l
    li r3, 0x0
    lfd f0, 0x0(r4)
    lfd f3, 0x8(r4)
    lfd f4, 0x10(r4)
    fcmpu cr0, f1, f0
    fcmpu cr6, f1, f3
    blt L_8023530C
    subi r3, r3, 0x1
    bge cr6, L_8023530C
    fcmpu cr7, f1, f4
    fmr f2, f1
    blt cr7, L_802352F8
    fsub f2, f1, f4
    L_802352F8:
    fctiwz f2, f2
    stfd f2, 0x8(r1)
    lwz r3, 0xc(r1)
    blt cr7, L_8023530C
    addis r3, r3, 0x8000
    L_8023530C:
    addi r1, r1, 0x10
    blr
}

asm void __save_fpr(...) {
    nofralloc
    entry _savefpr_14
    stfd f14, -0x90(r11)
    entry _savefpr_15
    stfd f15, -0x88(r11)
    entry _savefpr_16
    stfd f16, -0x80(r11)
    entry _savefpr_17
    stfd f17, -0x78(r11)
    entry _savefpr_18
    stfd f18, -0x70(r11)
    entry _savefpr_19
    stfd f19, -0x68(r11)
    entry _savefpr_20
    stfd f20, -0x60(r11)
    entry _savefpr_21
    stfd f21, -0x58(r11)
    entry _savefpr_22
    stfd f22, -0x50(r11)
    entry _savefpr_23
    stfd f23, -0x48(r11)
    entry _savefpr_24
    stfd f24, -0x40(r11)
    entry _savefpr_25
    stfd f25, -0x38(r11)
    entry _savefpr_26
    stfd f26, -0x30(r11)
    entry _savefpr_27
    stfd f27, -0x28(r11)
    entry _savefpr_28
    stfd f28, -0x20(r11)
    entry _savefpr_29
    stfd f29, -0x18(r11)
    entry _savefpr_30
    stfd f30, -0x10(r11)
    entry _savefpr_31
    stfd f31, -0x8(r11)
    blr
}

asm void __restore_fpr(...) {
    nofralloc
    entry _restfpr_14
    lfd f14, -0x90(r11)
    entry _restfpr_15
    lfd f15, -0x88(r11)
    entry _restfpr_16
    lfd f16, -0x80(r11)
    entry _restfpr_17
    lfd f17, -0x78(r11)
    entry _restfpr_18
    lfd f18, -0x70(r11)
    entry _restfpr_19
    lfd f19, -0x68(r11)
    entry _restfpr_20
    lfd f20, -0x60(r11)
    entry _restfpr_21
    lfd f21, -0x58(r11)
    entry _restfpr_22
    lfd f22, -0x50(r11)
    entry _restfpr_23
    lfd f23, -0x48(r11)
    entry _restfpr_24
    lfd f24, -0x40(r11)
    entry _restfpr_25
    lfd f25, -0x38(r11)
    entry _restfpr_26
    lfd f26, -0x30(r11)
    entry _restfpr_27
    lfd f27, -0x28(r11)
    entry _restfpr_28
    lfd f28, -0x20(r11)
    entry _restfpr_29
    lfd f29, -0x18(r11)
    entry _restfpr_30
    lfd f30, -0x10(r11)
    entry _restfpr_31
    lfd f31, -0x8(r11)
    blr
}

asm void __save_gpr(...) {
    nofralloc
    entry _savegpr_14
    stw r14, -0x48(r11)
    entry _savegpr_15
    stw r15, -0x44(r11)
    entry _savegpr_16
    stw r16, -0x40(r11)
    entry _savegpr_17
    stw r17, -0x3c(r11)
    entry _savegpr_18
    stw r18, -0x38(r11)
    entry _savegpr_19
    stw r19, -0x34(r11)
    entry _savegpr_20
    stw r20, -0x30(r11)
    entry _savegpr_21
    stw r21, -0x2c(r11)
    entry _savegpr_22
    stw r22, -0x28(r11)
    entry _savegpr_23
    stw r23, -0x24(r11)
    entry _savegpr_24
    stw r24, -0x20(r11)
    entry _savegpr_25
    stw r25, -0x1c(r11)
    entry _savegpr_26
    stw r26, -0x18(r11)
    entry _savegpr_27
    stw r27, -0x14(r11)
    entry _savegpr_28
    stw r28, -0x10(r11)
    entry _savegpr_29
    stw r29, -0xc(r11)
    entry _savegpr_30
    stw r30, -0x8(r11)
    entry _savegpr_31
    stw r31, -0x4(r11)
    blr
}

asm void __restore_gpr(...) {
    nofralloc
    entry _restgpr_14
    lwz r14, -0x48(r11)
    entry _restgpr_15
    lwz r15, -0x44(r11)
    entry _restgpr_16
    lwz r16, -0x40(r11)
    entry _restgpr_17
    lwz r17, -0x3c(r11)
    entry _restgpr_18
    lwz r18, -0x38(r11)
    entry _restgpr_19
    lwz r19, -0x34(r11)
    entry _restgpr_20
    lwz r20, -0x30(r11)
    entry _restgpr_21
    lwz r21, -0x2c(r11)
    entry _restgpr_22
    lwz r22, -0x28(r11)
    entry _restgpr_23
    lwz r23, -0x24(r11)
    entry _restgpr_24
    lwz r24, -0x20(r11)
    entry _restgpr_25
    lwz r25, -0x1c(r11)
    entry _restgpr_26
    lwz r26, -0x18(r11)
    entry _restgpr_27
    lwz r27, -0x14(r11)
    entry _restgpr_28
    lwz r28, -0x10(r11)
    entry _restgpr_29
    lwz r29, -0xc(r11)
    entry _restgpr_30
    lwz r30, -0x8(r11)
    entry _restgpr_31
    lwz r31, -0x4(r11)
    blr
}

asm void __div2u(...) {
    nofralloc
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_80235458
    addi r0, r9, 0x20
    L_80235458:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_8023546C
    addi r9, r10, 0x20
    L_8023546C:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_80235524
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_802354A4
    srw r8, r3, r7
    li r7, 0x0
    b L_802354B8
    L_802354A4:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
    L_802354B8:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_802354D0
    slw r3, r4, r9
    li r4, 0x0
    b L_802354E4
    L_802354D0:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
    L_802354E4:
    li r10, -0x1
    addic r7, r7, 0x0
    L_802354EC:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_80235514
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
    L_80235514:
    bdnz L_802354EC
    adde r4, r4, r4
    adde r3, r3, r3
    blr
    L_80235524:
    li r4, 0x0
    li r3, 0x0
    blr
}

asm void fn_80235530(...) {
    nofralloc
    stwu r1, -0x10(r1)
    clrrwi. r9, r3, 31
    beq L_80235544
    subfic r4, r4, 0x0
    subfze r3, r3
    L_80235544:
    stw r9, 0x8(r1)
    clrrwi. r10, r5, 31
    beq L_80235558
    subfic r6, r6, 0x0
    subfze r5, r5
    L_80235558:
    stw r10, 0xc(r1)
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_80235570
    addi r0, r9, 0x20
    L_80235570:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_80235584
    addi r9, r10, 0x20
    L_80235584:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_80235658
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_802355BC
    srw r8, r3, r7
    li r7, 0x0
    b L_802355D0
    L_802355BC:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
    L_802355D0:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_802355E8
    slw r3, r4, r9
    li r4, 0x0
    b L_802355FC
    L_802355E8:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
    L_802355FC:
    li r10, -0x1
    addic r7, r7, 0x0
    L_80235604:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_8023562C
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
    L_8023562C:
    bdnz L_80235604
    adde r4, r4, r4
    adde r3, r3, r3
    lwz r9, 0x8(r1)
    lwz r10, 0xc(r1)
    xor. r7, r9, r10
    beq L_80235660
    cmpwi r9, 0x0
    subfic r4, r4, 0x0
    subfze r3, r3
    b L_80235660
    L_80235658:
    li r4, 0x0
    li r3, 0x0
    L_80235660:
    addi r1, r1, 0x10
    blr
}

asm void __mod2u(...) {
    nofralloc
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_8023567C
    addi r0, r9, 0x20
    L_8023567C:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_80235690
    addi r9, r10, 0x20
    L_80235690:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgtlr
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_802356C8
    srw r8, r3, r7
    li r7, 0x0
    b L_802356DC
    L_802356C8:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
    L_802356DC:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_802356F4
    slw r3, r4, r9
    li r4, 0x0
    b L_80235708
    L_802356F4:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
    L_80235708:
    li r10, -0x1
    addic r7, r7, 0x0
    L_80235710:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_80235738
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
    L_80235738:
    bdnz L_80235710
    mr r4, r8
    mr r3, r7
    blr
    blr
}

asm void fn_8023574C(...) {
    nofralloc
    cmpwi cr7, r3, 0x0
    bge cr7, L_8023575C
    subfic r4, r4, 0x0
    subfze r3, r3
    L_8023575C:
    cmpwi r5, 0x0
    bge L_8023576C
    subfic r6, r6, 0x0
    subfze r5, r5
    L_8023576C:
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_80235780
    addi r0, r9, 0x20
    L_80235780:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_80235794
    addi r9, r10, 0x20
    L_80235794:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_80235848
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_802357CC
    srw r8, r3, r7
    li r7, 0x0
    b L_802357E0
    L_802357CC:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
    L_802357E0:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_802357F8
    slw r3, r4, r9
    li r4, 0x0
    b L_8023580C
    L_802357F8:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
    L_8023580C:
    li r10, -0x1
    addic r7, r7, 0x0
    L_80235814:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_8023583C
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
    L_8023583C:
    bdnz L_80235814
    mr r4, r8
    mr r3, r7
    L_80235848:
    bgelr cr7
    subfic r4, r4, 0x0
    subfze r3, r3
    blr
}

asm void fn_80235858(...) {
    nofralloc
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5
    blr
}

asm void fn_8023587C(...) {
    nofralloc
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    srw r10, r3, r9
    or r4, r4, r10
    srw r3, r3, r5
    blr
}

asm void fn_802358A0(...) {
    nofralloc
    subfic r8, r5, 0x20
    subic. r9, r5, 0x20
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    sraw r10, r3, r9
    ble L_802358C0
    or r4, r4, r10
    L_802358C0:
    sraw r3, r3, r5
    blr
}

asm void fn_802358C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    clrrwi. r5, r3, 31
    beq L_802358DC
    subfic r4, r4, 0x0
    subfze r3, r3
    L_802358DC:
    or. r7, r3, r4
    li r6, 0x0
    beq L_80235964
    cntlzw r7, r3
    cntlzw r8, r4
    extlwi r9, r7, 5, 26
    srawi r9, r9, 31
    and r9, r9, r8
    add r7, r7, r9
    subfic r8, r7, 0x20
    subic r9, r7, 0x20
    slw r3, r3, r7
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r7
    subf r6, r7, r6
    clrlwi r7, r4, 21
    cmpwi r7, 0x400
    addi r6, r6, 0x43e
    blt L_8023594C
    bgt L_80235940
    rlwinm. r7, r4, 0, 20, 20
    beq L_8023594C
    L_80235940:
    addic r4, r4, 0x800
    addze r3, r3
    addze r6, r6
    L_8023594C:
    rotrwi r4, r4, 11
    rlwimi r4, r3, 21, 0, 10
    extrwi r3, r3, 20, 1
    slwi r6, r6, 20
    or r3, r6, r3
    or r3, r5, r3
    L_80235964:
    stw r3, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f1, 0x8(r1)
    frsp f1, f1
    addi r1, r1, 0x10
    blr
}

asm void fn_8023597C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    stfd f1, 0x8(r1)
    lwz r3, 0x8(r1)
    lwz r4, 0xc(r1)
    extrwi r5, r3, 11, 1
    cmplwi r5, 0x3ff
    bge L_802359A4
    li r3, 0x0
    li r4, 0x0
    b L_80235A40
    L_802359A4:
    mr r6, r3
    clrlwi r3, r3, 12
    oris r3, r3, 0x10
    subi r5, r5, 0x433
    cmpwi r5, 0x0
    bge L_802359E4
    neg r5, r5
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    srw r10, r3, r9
    or r4, r4, r10
    srw r3, r3, r5
    b L_80235A30
    L_802359E4:
    cmpwi r5, 0xa
    ble+ L_80235A10
    clrrwi. r6, r6, 31
    beq L_80235A00
    lis r3, 0x8000
    li r4, 0x0
    b L_80235A40
    L_80235A00:
    lis r3, 0x7fff
    ori r3, r3, 0xffff
    li r4, -0x1
    b L_80235A40
    L_80235A10:
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5
    L_80235A30:
    clrrwi. r6, r6, 31
    beq L_80235A40
    subfic r4, r4, 0x0
    subfze r3, r3
    L_80235A40:
    addi r1, r1, 0x10
    blr
}
