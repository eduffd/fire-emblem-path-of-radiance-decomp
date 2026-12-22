extern void fn_80226D18(...);
extern void __save_fpr(...);
extern void __restore_fpr(...);
extern void __save_gpr(...);
extern void __restore_gpr(...);
extern void __div2u(...);
extern void fn_80226F90(...);
extern void __mod2u(...);
extern void fn_802271AC(...);
extern void fn_802272B8(...);
extern void fn_802272DC(...);
extern void fn_80227300(...);
extern void fn_80227328(...);
extern void fn_802273DC(...);
extern void GetR2__Fv_802274A8(...);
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
extern unsigned char lbl_8027D738;

asm void fn_80226D18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r4, lbl_8027D738@h
    ori r4, r4, lbl_8027D738@l
    li r3, 0x0
    lfd f0, 0x0(r4)
    lfd f3, 0x8(r4)
    lfd f4, 0x10(r4)
    fcmpu cr0, f1, f0
    fcmpu cr6, f1, f3
    blt L_80226D6C
    subi r3, r3, 0x1
    bge cr6, L_80226D6C
    fcmpu cr7, f1, f4
    fmr f2, f1
    blt cr7, L_80226D58
    fsub f2, f1, f4
    L_80226D58:
    fctiwz f2, f2
    stfd f2, 0x8(r1)
    lwz r3, 0xc(r1)
    blt cr7, L_80226D6C
    addis r3, r3, 0x8000
    L_80226D6C:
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
    bne L_80226EB8
    addi r0, r9, 0x20
    L_80226EB8:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_80226ECC
    addi r9, r10, 0x20
    L_80226ECC:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_80226F84
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_80226F04
    srw r8, r3, r7
    li r7, 0x0
    b L_80226F18
    L_80226F04:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
    L_80226F18:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_80226F30
    slw r3, r4, r9
    li r4, 0x0
    b L_80226F44
    L_80226F30:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
    L_80226F44:
    li r10, -0x1
    addic r7, r7, 0x0
    L_80226F4C:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_80226F74
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
    L_80226F74:
    bdnz L_80226F4C
    adde r4, r4, r4
    adde r3, r3, r3
    blr
    L_80226F84:
    li r4, 0x0
    li r3, 0x0
    blr
}

asm void fn_80226F90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    clrrwi. r9, r3, 31
    beq L_80226FA4
    subfic r4, r4, 0x0
    subfze r3, r3
    L_80226FA4:
    stw r9, 0x8(r1)
    clrrwi. r10, r5, 31
    beq L_80226FB8
    subfic r6, r6, 0x0
    subfze r5, r5
    L_80226FB8:
    stw r10, 0xc(r1)
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_80226FD0
    addi r0, r9, 0x20
    L_80226FD0:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_80226FE4
    addi r9, r10, 0x20
    L_80226FE4:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_802270B8
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_8022701C
    srw r8, r3, r7
    li r7, 0x0
    b L_80227030
    L_8022701C:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
    L_80227030:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_80227048
    slw r3, r4, r9
    li r4, 0x0
    b L_8022705C
    L_80227048:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
    L_8022705C:
    li r10, -0x1
    addic r7, r7, 0x0
    L_80227064:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_8022708C
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
    L_8022708C:
    bdnz L_80227064
    adde r4, r4, r4
    adde r3, r3, r3
    lwz r9, 0x8(r1)
    lwz r10, 0xc(r1)
    xor. r7, r9, r10
    beq L_802270C0
    cmpwi r9, 0x0
    subfic r4, r4, 0x0
    subfze r3, r3
    b L_802270C0
    L_802270B8:
    li r4, 0x0
    li r3, 0x0
    L_802270C0:
    addi r1, r1, 0x10
    blr
}

asm void __mod2u(...) {
    nofralloc
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_802270DC
    addi r0, r9, 0x20
    L_802270DC:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_802270F0
    addi r9, r10, 0x20
    L_802270F0:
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
    blt L_80227128
    srw r8, r3, r7
    li r7, 0x0
    b L_8022713C
    L_80227128:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
    L_8022713C:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_80227154
    slw r3, r4, r9
    li r4, 0x0
    b L_80227168
    L_80227154:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
    L_80227168:
    li r10, -0x1
    addic r7, r7, 0x0
    L_80227170:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_80227198
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
    L_80227198:
    bdnz L_80227170
    mr r4, r8
    mr r3, r7
    blr
    blr
}

asm void fn_802271AC(...) {
    nofralloc
    cmpwi cr7, r3, 0x0
    bge cr7, L_802271BC
    subfic r4, r4, 0x0
    subfze r3, r3
    L_802271BC:
    cmpwi r5, 0x0
    bge L_802271CC
    subfic r6, r6, 0x0
    subfze r5, r5
    L_802271CC:
    cmpwi r3, 0x0
    cntlzw r0, r3
    cntlzw r9, r4
    bne L_802271E0
    addi r0, r9, 0x20
    L_802271E0:
    cmpwi r5, 0x0
    cntlzw r9, r5
    cntlzw r10, r6
    bne L_802271F4
    addi r9, r10, 0x20
    L_802271F4:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt L_802272A8
    addi r9, r9, 0x1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    subi r7, r9, 0x20
    blt L_8022722C
    srw r8, r3, r7
    li r7, 0x0
    b L_80227240
    L_8022722C:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9
    L_80227240:
    cmpwi r0, 0x20
    subic r9, r0, 0x20
    blt L_80227258
    slw r3, r4, r9
    li r4, 0x0
    b L_8022726C
    L_80227258:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0
    L_8022726C:
    li r10, -0x1
    addic r7, r7, 0x0
    L_80227274:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt L_8022729C
    mr r8, r0
    mr r7, r9
    addic r0, r10, 0x1
    L_8022729C:
    bdnz L_80227274
    mr r4, r8
    mr r3, r7
    L_802272A8:
    bgelr cr7
    subfic r4, r4, 0x0
    subfze r3, r3
    blr
}

asm void fn_802272B8(...) {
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

asm void fn_802272DC(...) {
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

asm void fn_80227300(...) {
    nofralloc
    subfic r8, r5, 0x20
    subic. r9, r5, 0x20
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    sraw r10, r3, r9
    ble L_80227320
    or r4, r4, r10
    L_80227320:
    sraw r3, r3, r5
    blr
}

asm void fn_80227328(...) {
    nofralloc
    stwu r1, -0x10(r1)
    clrrwi. r5, r3, 31
    beq L_8022733C
    subfic r4, r4, 0x0
    subfze r3, r3
    L_8022733C:
    or. r7, r3, r4
    li r6, 0x0
    beq L_802273C4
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
    blt L_802273AC
    bgt L_802273A0
    rlwinm. r7, r4, 0, 20, 20
    beq L_802273AC
    L_802273A0:
    addic r4, r4, 0x800
    addze r3, r3
    addze r6, r6
    L_802273AC:
    rotrwi r4, r4, 11
    rlwimi r4, r3, 21, 0, 10
    extrwi r3, r3, 20, 1
    slwi r6, r6, 20
    or r3, r6, r3
    or r3, r5, r3
    L_802273C4:
    stw r3, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f1, 0x8(r1)
    frsp f1, f1
    addi r1, r1, 0x10
    blr
}

asm void fn_802273DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    stfd f1, 0x8(r1)
    lwz r3, 0x8(r1)
    lwz r4, 0xc(r1)
    extrwi r5, r3, 11, 1
    cmplwi r5, 0x3ff
    bge L_80227404
    li r3, 0x0
    li r4, 0x0
    b L_802274A0
    L_80227404:
    mr r6, r3
    clrlwi r3, r3, 12
    oris r3, r3, 0x10
    subi r5, r5, 0x433
    cmpwi r5, 0x0
    bge L_80227444
    neg r5, r5
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    srw r10, r3, r9
    or r4, r4, r10
    srw r3, r3, r5
    b L_80227490
    L_80227444:
    cmpwi r5, 0xa
    ble+ L_80227470
    clrrwi. r6, r6, 31
    beq L_80227460
    lis r3, 0x8000
    li r4, 0x0
    b L_802274A0
    L_80227460:
    lis r3, 0x7fff
    ori r3, r3, 0xffff
    li r4, -0x1
    b L_802274A0
    L_80227470:
    subfic r8, r5, 0x20
    subic r9, r5, 0x20
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5
    L_80227490:
    clrrwi. r6, r6, 31
    beq L_802274A0
    subfic r4, r4, 0x0
    subfze r3, r3
    L_802274A0:
    addi r1, r1, 0x10
    blr
}

asm void GetR2__Fv_802274A8(...) {
    nofralloc
    mr r3, r2
    blr
}
