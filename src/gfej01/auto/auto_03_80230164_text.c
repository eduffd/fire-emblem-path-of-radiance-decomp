extern void fn_80230164(...);
extern void fn_80230234(...);
extern void fn_80230470(...);
extern void fn_802307AC(...);
extern void fn_80230FDC(...);
extern void fn_8023137C(...);
extern void fn_80231470(...);
extern void fn_802322C4(...);
extern void fn_80232364(...);
extern void fn_80232578(...);
extern void _restfpr_25(...);
extern void _savefpr_25(...);
extern void fn_801FE404(...);
extern void fn_80225CE0(...);
extern void fn_8023288C(...);
extern void fn_80232A60(...);
extern void fn_80233184(...);
extern void fn_8023504C(...);
extern void fn_802350BC(...);
extern unsigned char lbl_8027D928;
extern unsigned char lbl_8027D938;
extern unsigned char lbl_8027D968;
extern unsigned char lbl_8027DA70;
extern unsigned char lbl_8027DAF0;
extern unsigned char lbl_8027DB00;
extern unsigned char lbl_8027DB40;
extern unsigned char lbl_8027DBA8;
extern unsigned char lbl_80364A68;
extern unsigned char lbl_803661D8;
extern unsigned char lbl_803661E0;
extern unsigned char lbl_80369910;
extern unsigned char lbl_80369918;
extern unsigned char lbl_80369920;
extern unsigned char lbl_80369928;
extern unsigned char lbl_80369930;
extern unsigned char lbl_80369938;
extern unsigned char lbl_80369940;
extern unsigned char lbl_80369948;
extern unsigned char lbl_80369950;
extern unsigned char lbl_80369958;
extern unsigned char lbl_80369960;
extern unsigned char lbl_80369968;
extern unsigned char lbl_80369970;
extern unsigned char lbl_80369978;
extern unsigned char lbl_80369980;
extern unsigned char lbl_80369988;
extern unsigned char lbl_80369990;
extern unsigned char lbl_80369998;
extern unsigned char lbl_803699A0;
extern unsigned char lbl_803699A8;
extern unsigned char lbl_803699B0;
extern unsigned char lbl_803699B8;
extern unsigned char lbl_803699C0;
extern unsigned char lbl_803699C8;
extern unsigned char lbl_803699D0;
extern unsigned char lbl_803699D8;
extern unsigned char lbl_803699E0;
extern unsigned char lbl_803699E8;
extern unsigned char lbl_803699F0;
extern unsigned char lbl_803699F8;
extern unsigned char lbl_80369A00;
extern unsigned char lbl_80369A08;
extern unsigned char lbl_80369A10;
extern unsigned char lbl_80369A18;
extern unsigned char lbl_80369A20;
extern unsigned char lbl_80369A28;
extern unsigned char lbl_80369A30;
extern unsigned char lbl_80369A38;
extern unsigned char lbl_80369A40;
extern unsigned char lbl_80369A48;
extern unsigned char lbl_80369A50;
extern unsigned char lbl_80369A58;
extern unsigned char lbl_80369A60;
extern unsigned char lbl_80369A68;
extern unsigned char lbl_80369A70;
extern unsigned char lbl_80369A78;
extern unsigned char lbl_80369A80;
extern unsigned char lbl_80369A88;
extern unsigned char lbl_80369A90;
extern unsigned char lbl_80369A98;
extern unsigned char lbl_80369AA0;
extern unsigned char lbl_80369AA8;
extern unsigned char lbl_80369AB0;
extern unsigned char lbl_80369AB8;
extern unsigned char lbl_80369AC0;
extern unsigned char lbl_80369AC8;
extern unsigned char lbl_80369AD0;
extern unsigned char lbl_80369AD8;
extern unsigned char lbl_80369AE0;
extern unsigned char lbl_80369AE8;
extern unsigned char lbl_80369AF0;
extern unsigned char lbl_80369AF8;
extern unsigned char lbl_80369B00;
extern unsigned char lbl_80369B08;
extern unsigned char lbl_80369B10;
extern unsigned char lbl_80369B18;
extern unsigned char lbl_80369B20;
extern unsigned char lbl_80369B28;
extern unsigned char lbl_80369B30;
extern unsigned char lbl_80369B38;
extern unsigned char lbl_80369B40;
extern unsigned char lbl_80369B48;
extern unsigned char lbl_80369B50;
extern unsigned char lbl_80369B58;
extern unsigned char lbl_80369B60;
extern unsigned char lbl_80369B68;
extern unsigned char lbl_80369B70;
extern unsigned char lbl_80369B78;
extern unsigned char lbl_80369B80;
extern unsigned char lbl_80369B88;
extern unsigned char lbl_80369B90;
extern unsigned char lbl_80369B98;
extern unsigned char lbl_80369BA0;
extern unsigned char lbl_80369BA8;
extern unsigned char lbl_80369BB0;
extern unsigned char lbl_80369BB8;
extern unsigned char lbl_80369BC0;
extern unsigned char lbl_80369BC8;
extern unsigned char lbl_80369BD0;
extern unsigned char lbl_80369BD8;
extern unsigned char lbl_80369BE0;
extern unsigned char lbl_80369BE8;
extern unsigned char lbl_80369BF0;
extern unsigned char lbl_80369BF8;
extern unsigned char lbl_80369C00;
extern unsigned char lbl_80369C08;
extern unsigned char lbl_80369C10;
extern unsigned char lbl_80369C18;

asm void fn_80230164(...) {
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
    bl fn_801FE404
    rlwinm. r0, r3, 0, 2, 2
    bne L_802301FC
    lwz r0, lbl_803661E0(r0)
    li r3, 0x0
    cmpwi r0, 0x0
    bne L_802301C8
    lis r3, 0x1
    subi r3, r3, 0x1f00
    bl fn_8023504C
    cmpwi r3, 0x0
    bne L_802301C8
    li r0, 0x1
    stw r0, lbl_803661E0(r0)
    L_802301C8:
    cmpwi r3, 0x0
    beq L_802301D8
    li r3, 0x1
    b L_80230214
    L_802301D8:
    lwz r4, 0x0(r30)
    mr r3, r29
    bl fn_802350BC
    cmpwi r3, 0x0
    beq L_802301FC
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x0(r30)
    b L_80230214
    L_802301FC:
    mr r3, r28
    mr r4, r29
    mr r5, r30
    mr r6, r31
    bl fn_80225CE0
    li r3, 0x0
    L_80230214:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80230234(...) {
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
    blt L_80230294
    lwz r0, 0xc(r1)
    subis r3, r3, 0x3ff0
    or. r0, r3, r0
    bne L_80230288
    cmpwi r4, 0x0
    ble L_80230280
    lfd f1, lbl_80369910(r0)
    b L_80230458
    L_80230280:
    lfd f1, lbl_80369918(r0)
    b L_80230458
    L_80230288:
    lis r3, lbl_80364A68@ha
    lfs f1, lbl_80364A68@l(r3)
    b L_80230458
    L_80230294:
    lis r0, 0x3fe0
    cmpw r3, r0
    bge L_80230328
    lis r0, 0x3c60
    cmpw r3, r0
    bgt L_802302B4
    lfd f1, lbl_80369920(r0)
    b L_80230458
    L_802302B4:
    fmul f10, f1, f1
    lfd f2, lbl_80369958(r0)
    lfd f0, lbl_80369950(r0)
    lfd f3, lbl_80369948(r0)
    lfd f8, lbl_80369940(r0)
    fmadd f4, f2, f10, f0
    lfd f2, lbl_80369980(r0)
    lfd f0, lbl_80369978(r0)
    lfd f7, lbl_80369938(r0)
    fmadd f9, f10, f4, f3
    lfd f4, lbl_80369970(r0)
    lfd f6, lbl_80369930(r0)
    fmadd f5, f2, f10, f0
    lfd f3, lbl_80369968(r0)
    lfd f2, lbl_80369960(r0)
    fmadd f8, f10, f9, f8
    lfd f0, lbl_80369928(r0)
    lfd f9, lbl_80369920(r0)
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
    b L_80230458
    L_80230328:
    cmpwi r4, 0x0
    bge L_802303BC
    lfd f0, lbl_80369960(r0)
    lfd f2, lbl_80369988(r0)
    fadd f0, f0, f1
    fmul f31, f2, f0
    fmr f1, f31
    bl fn_80233184
    lfd f3, lbl_80369958(r0)
    lfd f2, lbl_80369950(r0)
    lfd f0, lbl_80369948(r0)
    fmadd f4, f3, f31, f2
    lfd f5, lbl_80369940(r0)
    lfd f3, lbl_80369980(r0)
    lfd f2, lbl_80369978(r0)
    lfd f7, lbl_80369938(r0)
    fmadd f8, f31, f4, f0
    lfd f0, lbl_80369970(r0)
    fmadd f2, f3, f31, f2
    lfd f6, lbl_80369930(r0)
    lfd f4, lbl_80369968(r0)
    fmadd f8, f31, f8, f5
    lfd f3, lbl_80369960(r0)
    fmadd f5, f31, f2, f0
    lfd f2, lbl_80369928(r0)
    fmadd f7, f31, f8, f7
    lfd f8, lbl_80369990(r0)
    lfd f0, lbl_80369918(r0)
    fmadd f4, f31, f5, f4
    fmadd f5, f31, f7, f6
    fmadd f3, f31, f4, f3
    fmul f4, f31, f5
    fdiv f3, f4, f3
    fmsub f2, f3, f1, f2
    fadd f1, f1, f2
    fnmsub f1, f8, f1, f0
    b L_80230458
    L_802303BC:
    lfd f0, lbl_80369960(r0)
    lfd f2, lbl_80369988(r0)
    fsub f0, f0, f1
    fmul f31, f2, f0
    fmr f1, f31
    bl fn_80233184
    lfd f2, lbl_80369958(r0)
    li r0, 0x0
    lfd f0, lbl_80369950(r0)
    stfd f1, 0x10(r1)
    fmadd f3, f2, f31, f0
    lfd f0, lbl_80369948(r0)
    stw r0, 0x14(r1)
    lfd f2, lbl_80369940(r0)
    lfd f9, 0x10(r1)
    fmadd f5, f31, f3, f0
    lfd f4, lbl_80369980(r0)
    lfd f0, lbl_80369978(r0)
    fnmsub f3, f9, f9, f31
    lfd f7, lbl_80369938(r0)
    fmadd f8, f31, f5, f2
    lfd f2, lbl_80369970(r0)
    fmadd f5, f4, f31, f0
    lfd f6, lbl_80369930(r0)
    lfd f0, lbl_80369968(r0)
    fmadd f7, f31, f8, f7
    lfd f4, lbl_80369960(r0)
    fmadd f5, f31, f5, f2
    lfd f2, lbl_80369990(r0)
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
    L_80230458:
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80230470(...) {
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
    beq L_802304C4
    lis r6, 0x7ff0
    cmpw r7, r6
    bge L_802304C4
    neg r3, r5
    or r3, r5, r3
    srwi r3, r3, 31
    or r3, r8, r3
    cmplw r3, r6
    ble L_802304D8
    L_802304C4:
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fmul f0, f1, f0
    fdiv f1, f0, f0
    b L_802307A4
    L_802304D8:
    cmpw r7, r8
    bgt L_8023050C
    blt L_802304EC
    cmplw r4, r5
    bge L_802304F4
    L_802304EC:
    lfd f1, 0x8(r1)
    b L_802307A4
    L_802304F4:
    bne L_8023050C
    lis r3, lbl_8027D928@ha
    rlwinm r0, r0, 4, 28, 28
    addi r3, r3, lbl_8027D928@l
    lfdx f1, r3, r0
    b L_802307A4
    L_8023050C:
    lis r3, 0x10
    cmpw r7, r3
    bge L_80230560
    cmpwi r7, 0x0
    bne L_80230540
    mr r3, r4
    li r11, -0x413
    b L_80230534
    L_8023052C:
    slwi r3, r3, 1
    subi r11, r11, 0x1
    L_80230534:
    cmpwi r3, 0x0
    bgt L_8023052C
    b L_80230568
    L_80230540:
    slwi r3, r7, 11
    li r11, -0x3fe
    b L_80230554
    L_8023054C:
    slwi r3, r3, 1
    subi r11, r11, 0x1
    L_80230554:
    cmpwi r3, 0x0
    bgt L_8023054C
    b L_80230568
    L_80230560:
    srawi r3, r7, 20
    subi r11, r3, 0x3ff
    L_80230568:
    lis r3, 0x10
    cmpw r8, r3
    bge L_802305BC
    cmpwi r8, 0x0
    bne L_8023059C
    mr r6, r5
    li r3, -0x413
    b L_80230590
    L_80230588:
    slwi r6, r6, 1
    subi r3, r3, 0x1
    L_80230590:
    cmpwi r6, 0x0
    bgt L_80230588
    b L_802305C4
    L_8023059C:
    slwi r6, r8, 11
    li r3, -0x3fe
    b L_802305B0
    L_802305A8:
    slwi r6, r6, 1
    subi r3, r3, 0x1
    L_802305B0:
    cmpwi r6, 0x0
    bgt L_802305A8
    b L_802305C4
    L_802305BC:
    srawi r3, r8, 20
    subi r3, r3, 0x3ff
    L_802305C4:
    cmpwi r11, -0x3fe
    blt L_802305D8
    clrlwi r6, r7, 12
    oris r9, r6, 0x10
    b L_80230608
    L_802305D8:
    subfic r9, r11, -0x3fe
    cmpwi r9, 0x1f
    bgt L_802305FC
    subfic r6, r9, 0x20
    slw r7, r7, r9
    srw r6, r4, r6
    slw r4, r4, r9
    or r9, r7, r6
    b L_80230608
    L_802305FC:
    subi r6, r9, 0x20
    slw r9, r4, r6
    li r4, 0x0
    L_80230608:
    cmpwi r3, -0x3fe
    blt L_8023061C
    clrlwi r6, r10, 12
    oris r7, r6, 0x10
    b L_8023064C
    L_8023061C:
    subfic r10, r3, -0x3fe
    cmpwi r10, 0x1f
    bgt L_80230640
    subfic r6, r10, 0x20
    slw r7, r8, r10
    srw r6, r5, r6
    slw r5, r5, r10
    or r7, r7, r6
    b L_8023064C
    L_80230640:
    subi r6, r10, 0x20
    slw r7, r5, r6
    li r5, 0x0
    L_8023064C:
    subf. r6, r3, r11
    mtctr r6
    beq L_802306B8
    L_80230658:
    cmplw r4, r5
    subf r8, r7, r9
    subf r10, r5, r4
    bge L_8023066C
    subi r8, r8, 0x1
    L_8023066C:
    cmpwi r8, 0x0
    bge L_80230688
    srwi r6, r4, 31
    add r4, r4, r4
    add r6, r9, r6
    add r9, r9, r6
    b L_802306B4
    L_80230688:
    or. r4, r8, r10
    bne L_802306A4
    lis r3, lbl_8027D928@ha
    rlwinm r0, r0, 4, 28, 28
    addi r3, r3, lbl_8027D928@l
    lfdx f1, r3, r0
    b L_802307A4
    L_802306A4:
    srwi r6, r10, 31
    add r4, r10, r10
    add r9, r8, r6
    add r9, r8, r9
    L_802306B4:
    bdnz L_80230658
    L_802306B8:
    cmplw r4, r5
    subf r6, r7, r9
    subf r5, r5, r4
    bge L_802306CC
    subi r6, r6, 0x1
    L_802306CC:
    cmpwi r6, 0x0
    blt L_802306DC
    mr r9, r6
    mr r4, r5
    L_802306DC:
    or. r5, r9, r4
    bne L_802306F8
    lis r3, lbl_8027D928@ha
    rlwinm r0, r0, 4, 28, 28
    addi r3, r3, lbl_8027D928@l
    lfdx f1, r3, r0
    b L_802307A4
    L_802306F8:
    lis r5, 0x10
    b L_80230714
    L_80230700:
    srwi r6, r4, 31
    add r4, r4, r4
    add r6, r9, r6
    subi r3, r3, 0x1
    add r9, r9, r6
    L_80230714:
    cmpw r9, r5
    blt L_80230700
    cmpwi r3, -0x3fe
    blt L_80230744
    addi r3, r3, 0x3ff
    subis r5, r9, 0x10
    slwi r3, r3, 20
    stw r4, 0xc(r1)
    or r3, r5, r3
    or r0, r3, r0
    stw r0, 0x8(r1)
    b L_802307A0
    L_80230744:
    subfic r6, r3, -0x3fe
    cmpwi r6, 0x14
    bgt L_80230768
    subfic r3, r6, 0x20
    srw r4, r4, r6
    slw r3, r9, r3
    sraw r9, r9, r6
    or r3, r4, r3
    b L_80230794
    L_80230768:
    cmpwi r6, 0x1f
    bgt L_80230788
    subfic r5, r6, 0x20
    srw r3, r4, r6
    slw r4, r9, r5
    mr r9, r0
    or r3, r4, r3
    b L_80230794
    L_80230788:
    subi r3, r6, 0x20
    sraw r3, r9, r3
    mr r9, r0
    L_80230794:
    or r0, r9, r0
    stw r3, 0xc(r1)
    stw r0, 0x8(r1)
    L_802307A0:
    lfd f1, 0x8(r1)
    L_802307A4:
    addi r1, r1, 0x20
    blr
}

asm void fn_802307AC(...) {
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
    lis r3, lbl_8027D938@ha
    addi r3, r3, lbl_8027D938@l
    lwz r5, 0x10(r1)
    stfd f1, 0x8(r1)
    lwz r11, 0x14(r1)
    clrlwi r7, r5, 1
    lwz r0, 0x8(r1)
    or. r4, r7, r11
    lwz r10, 0xc(r1)
    clrlwi r6, r0, 1
    bne L_80230818
    lfd f1, lbl_80369998(r0)
    b L_80230FA4
    L_80230818:
    lis r4, 0x7ff0
    cmpw r6, r4
    bgt L_80230858
    subis r4, r6, 0x7ff0
    cmplwi r4, 0x0
    bne L_80230838
    cmplwi r10, 0x0
    bne L_80230858
    L_80230838:
    lis r4, 0x7ff0
    cmpw r7, r4
    bgt L_80230858
    subis r4, r7, 0x7ff0
    cmplwi r4, 0x0
    bne L_80230868
    cmplwi r11, 0x0
    beq L_80230868
    L_80230858:
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fadd f1, f1, f0
    b L_80230FA4
    L_80230868:
    cmpwi r0, 0x0
    li r4, 0x0
    bge L_802308E8
    lis r8, 0x4340
    cmpw r7, r8
    blt L_80230888
    li r4, 0x2
    b L_802308E8
    L_80230888:
    lis r8, 0x3ff0
    cmpw r7, r8
    blt L_802308E8
    srawi r8, r7, 20
    subi r8, r8, 0x3ff
    cmpwi r8, 0x14
    ble L_802308C4
    subfic r8, r8, 0x34
    srw r9, r11, r8
    slw r8, r9, r8
    cmplw r11, r8
    bne L_802308E8
    clrlwi r4, r9, 31
    subfic r4, r4, 0x2
    b L_802308E8
    L_802308C4:
    cmplwi r11, 0x0
    bne L_802308E8
    subfic r8, r8, 0x14
    sraw r9, r7, r8
    slw r8, r9, r8
    cmpw r7, r8
    bne L_802308E8
    clrlwi r4, r9, 31
    subfic r4, r4, 0x2
    L_802308E8:
    cmplwi r11, 0x0
    bne L_802309B8
    subis r8, r7, 0x7ff0
    cmplwi r8, 0x0
    bne L_80230954
    subis r0, r6, 0x3ff0
    or. r0, r0, r10
    bne L_80230914
    lfd f0, 0x10(r1)
    fsub f1, f0, f0
    b L_80230FA4
    L_80230914:
    lis r0, 0x3ff0
    cmpw r6, r0
    blt L_80230938
    cmpwi r5, 0x0
    blt L_80230930
    lfd f1, 0x10(r1)
    b L_80230FA4
    L_80230930:
    lfd f1, lbl_803699A0(r0)
    b L_80230FA4
    L_80230938:
    cmpwi r5, 0x0
    bge L_8023094C
    lfd f0, 0x10(r1)
    fneg f1, f0
    b L_80230FA4
    L_8023094C:
    lfd f1, lbl_803699A0(r0)
    b L_80230FA4
    L_80230954:
    subis r8, r7, 0x3ff0
    cmplwi r8, 0x0
    bne L_80230980
    cmpwi r5, 0x0
    bge L_80230978
    lfd f1, lbl_80369998(r0)
    lfd f0, 0x8(r1)
    fdiv f1, f1, f0
    b L_80230FA4
    L_80230978:
    lfd f1, 0x8(r1)
    b L_80230FA4
    L_80230980:
    subis r8, r5, 0x4000
    cmplwi r8, 0x0
    bne L_80230998
    lfd f0, 0x8(r1)
    fmul f1, f0, f0
    b L_80230FA4
    L_80230998:
    subis r8, r5, 0x3fe0
    cmplwi r8, 0x0
    bne L_802309B8
    cmpwi r0, 0x0
    blt L_802309B8
    lfd f1, 0x8(r1)
    bl fn_80233184
    b L_80230FA4
    L_802309B8:
    lfd f0, 0x8(r1)
    cmplwi r10, 0x0
    fabs f1, f0
    stfd f1, 0x48(r1)
    bne L_80230A48
    subis r8, r6, 0x7ff0
    cmplwi r8, 0x0
    beq L_802309EC
    cmpwi r6, 0x0
    beq L_802309EC
    subis r8, r6, 0x3ff0
    cmplwi r8, 0x0
    bne L_80230A48
    L_802309EC:
    cmpwi r5, 0x0
    stfd f1, 0x50(r1)
    bge L_80230A04
    lfd f0, lbl_80369998(r0)
    fdiv f0, f0, f1
    stfd f0, 0x50(r1)
    L_80230A04:
    cmpwi r0, 0x0
    bge L_80230A40
    subis r0, r6, 0x3ff0
    or. r0, r0, r4
    bne L_80230A2C
    lfd f0, 0x50(r1)
    fsub f0, f0, f0
    fdiv f0, f0, f0
    stfd f0, 0x50(r1)
    b L_80230A40
    L_80230A2C:
    cmpwi r4, 0x1
    bne L_80230A40
    lfd f0, 0x50(r1)
    fneg f0, f0
    stfd f0, 0x50(r1)
    L_80230A40:
    lfd f1, 0x50(r1)
    b L_80230FA4
    L_80230A48:
    srawi r8, r0, 31
    addi r0, r8, 0x1
    or. r8, r0, r4
    bne L_80230A6C
    lis r3, lbl_80364A68@ha
    li r0, 0x21
    stw r0, lbl_803661D8(r0)
    lfs f1, lbl_80364A68@l(r3)
    b L_80230FA4
    L_80230A6C:
    lis r8, 0x41e0
    cmpw r7, r8
    ble L_80230B78
    lis r3, 0x43f0
    cmpw r7, r3
    ble L_80230ACC
    lis r3, 0x3ff0
    subi r7, r3, 0x1
    cmpw r6, r7
    bgt L_80230AAC
    cmpwi r5, 0x0
    bge L_80230AA4
    lfd f1, lbl_803699A8(r0)
    b L_80230FA4
    L_80230AA4:
    lfd f1, lbl_803699A0(r0)
    b L_80230FA4
    L_80230AAC:
    cmpw r6, r3
    blt L_80230ACC
    cmpwi r5, 0x0
    ble L_80230AC4
    lfd f1, lbl_803699A8(r0)
    b L_80230FA4
    L_80230AC4:
    lfd f1, lbl_803699A0(r0)
    b L_80230FA4
    L_80230ACC:
    lis r3, 0x3ff0
    subi r7, r3, 0x1
    cmpw r6, r7
    bge L_80230AF4
    cmpwi r5, 0x0
    bge L_80230AEC
    lfd f1, lbl_803699A8(r0)
    b L_80230FA4
    L_80230AEC:
    lfd f1, lbl_803699A0(r0)
    b L_80230FA4
    L_80230AF4:
    cmpw r6, r3
    ble L_80230B14
    cmpwi r5, 0x0
    ble L_80230B0C
    lfd f1, lbl_803699A8(r0)
    b L_80230FA4
    L_80230B0C:
    lfd f1, lbl_803699A0(r0)
    b L_80230FA4
    L_80230B14:
    lfd f2, 0x8(r1)
    li r3, 0x0
    lfd f0, lbl_80369998(r0)
    lfd f1, lbl_803699C0(r0)
    fsub f6, f2, f0
    lfd f0, lbl_803699B8(r0)
    lfd f2, lbl_803699C8(r0)
    lfd f3, lbl_803699B0(r0)
    fnmsub f4, f1, f6, f0
    lfd f0, lbl_803699D8(r0)
    lfd f1, lbl_803699D0(r0)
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
    b L_80230D60
    L_80230B78:
    lis r5, 0x10
    li r10, 0x0
    cmpw r6, r5
    bge L_80230BA0
    lfd f1, 0x48(r1)
    li r10, -0x35
    lfd f0, lbl_803699E0(r0)
    fmul f0, f1, f0
    stfd f0, 0x48(r1)
    lwz r6, 0x48(r1)
    L_80230BA0:
    lis r5, 0x4
    clrlwi r8, r6, 12
    subi r5, r5, 0x6772
    srawi r6, r6, 20
    cmpw r8, r5
    oris r7, r8, 0x3ff0
    add r10, r6, r10
    subi r10, r10, 0x3ff
    bgt L_80230BCC
    li r11, 0x0
    b L_80230BF0
    L_80230BCC:
    lis r5, 0xc
    subi r5, r5, 0x4986
    cmpw r8, r5
    bge L_80230BE4
    li r11, 0x1
    b L_80230BF0
    L_80230BE4:
    subis r7, r7, 0x10
    li r11, 0x0
    addi r10, r10, 0x1
    L_80230BF0:
    stw r7, 0x48(r1)
    srawi r5, r7, 1
    slwi r9, r11, 3
    addi r6, r3, 0x0
    lfd f30, 0x48(r1)
    oris r8, r5, 0x2000
    lfdx f5, r6, r9
    addi r7, r3, 0x20
    lfd f1, lbl_803699A0(r0)
    xoris r6, r10, 0x8000
    fadd f0, f30, f5
    lfd f2, lbl_80369998(r0)
    lis r5, 0x4330
    addi r10, r3, 0x10
    fsub f31, f30, f5
    lfd f4, lbl_80369A10(r0)
    fdiv f28, f2, f0
    lfd f0, lbl_80369A08(r0)
    lfd f3, lbl_80369A00(r0)
    addis r8, r8, 0x8
    slwi r3, r11, 18
    stfd f1, 0x18(r1)
    fmul f1, f31, f28
    add r3, r8, r3
    stw r3, 0x18(r1)
    li r3, 0x0
    lfd f2, lbl_803699F8(r0)
    lfd f12, 0x18(r1)
    fmul f27, f1, f1
    stfd f1, 0x20(r1)
    lfd f11, lbl_803699F0(r0)
    stw r3, 0x24(r1)
    fsub f13, f12, f5
    lfd f9, lbl_803699E8(r0)
    fmadd f4, f4, f27, f0
    lfd f29, 0x20(r1)
    lfd f10, lbl_80369A18(r0)
    fmul f0, f29, f29
    lfd f5, lbl_80369A30(r0)
    lfd f6, lbl_80369A28(r0)
    fmadd f3, f27, f4, f3
    lfd f8, lbl_80369A20(r0)
    lfdx f7, r7, r9
    fnmsub f31, f29, f12, f31
    stw r6, 0x5c(r1)
    lfd f4, lbl_80369AA0(r0)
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
    L_80230D60:
    subi r3, r4, 0x1
    lfd f31, lbl_80369998(r0)
    or. r0, r0, r3
    bne L_80230D74
    lfd f31, lbl_80369A38(r0)
    L_80230D74:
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
    blt L_80230DFC
    subis r0, r6, 0x4090
    or. r0, r0, r5
    beq L_80230DD8
    lfd f1, lbl_80369A40(r0)
    fmul f0, f1, f31
    fmul f1, f1, f0
    b L_80230FA4
    L_80230DD8:
    lfd f1, lbl_80369A48(r0)
    fsub f0, f0, f2
    fadd f1, f1, f12
    fcmpo cr0, f1, f0
    ble L_80230E50
    lfd f1, lbl_80369A40(r0)
    fmul f0, f1, f31
    fmul f1, f1, f0
    b L_80230FA4
    L_80230DFC:
    lis r3, 0x4091
    clrlwi r4, r6, 1
    subi r0, r3, 0x3400
    cmpw r4, r0
    blt L_80230E50
    addis r3, r6, 0x3f6f
    addi r0, r3, 0x3400
    or. r0, r0, r5
    beq L_80230E30
    lfd f1, lbl_80369A50(r0)
    fmul f0, f1, f31
    fmul f1, f1, f0
    b L_80230FA4
    L_80230E30:
    fsub f0, f0, f2
    fcmpo cr0, f12, f0
    cror eq, lt, eq
    bne L_80230E50
    lfd f1, lbl_80369A50(r0)
    fmul f0, f1, f31
    fmul f1, f1, f0
    b L_80230FA4
    L_80230E50:
    clrlwi r3, r6, 1
    lis r0, 0x3fe0
    cmpw r3, r0
    extrwi r4, r6, 11, 1
    li r3, 0x0
    ble L_80230EC8
    lis r3, 0x10
    subi r0, r4, 0x3fe
    sraw r0, r3, r0
    lfd f0, lbl_803699A0(r0)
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
    bge L_80230EB8
    neg r3, r3
    L_80230EB8:
    lfd f1, 0x40(r1)
    lfd f0, 0x28(r1)
    fsub f0, f1, f0
    stfd f0, 0x40(r1)
    L_80230EC8:
    lfd f2, 0x40(r1)
    li r0, 0x0
    lfd f1, lbl_80369A68(r0)
    slwi r4, r3, 20
    fadd f0, f12, f2
    lfd f10, lbl_80369A58(r0)
    lfd f9, lbl_80369A60(r0)
    lfd f6, lbl_80369A90(r0)
    stfd f0, 0x28(r1)
    lfd f5, lbl_80369A88(r0)
    stw r0, 0x2c(r1)
    lfd f0, lbl_80369A80(r0)
    lfd f11, 0x28(r1)
    lfd f4, lbl_80369A78(r0)
    fsub f8, f11, f2
    lfd f3, lbl_80369A70(r0)
    fmul f7, f1, f11
    lfd f2, lbl_80369A98(r0)
    lfd f1, lbl_80369998(r0)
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
    bgt L_80230F90
    bl fn_80232A60
    stfd f1, 0x50(r1)
    b L_80230F9C
    L_80230F90:
    lwz r0, 0x50(r1)
    add r0, r0, r4
    stw r0, 0x50(r1)
    L_80230F9C:
    lfd f0, 0x50(r1)
    fmul f1, f31, f0
    L_80230FA4:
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

asm void fn_80230FDC(...) {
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
    bgt L_80231024
    stfd f1, 0x0(r30)
    li r3, 0x0
    lfd f0, lbl_80369AA8(r0)
    stfd f0, 0x8(r30)
    b L_80231364
    L_80231024:
    lis r3, 0x4003
    subi r0, r3, 0x2684
    cmpw r6, r0
    bge L_8023110C
    cmpwi r31, 0x0
    ble L_802310A4
    lfd f0, lbl_80369AB0(r0)
    subis r0, r6, 0x3ff9
    cmplwi r0, 0x21fb
    fsub f2, f1, f0
    stfd f2, 0x10(r1)
    beq L_80231074
    lfd f1, lbl_80369AB8(r0)
    fsub f0, f2, f1
    stfd f0, 0x0(r30)
    lfd f0, 0x0(r30)
    fsub f0, f2, f0
    fsub f0, f0, f1
    stfd f0, 0x8(r30)
    b L_8023109C
    L_80231074:
    lfd f0, lbl_80369AC0(r0)
    lfd f1, lbl_80369AC8(r0)
    fsub f2, f2, f0
    fsub f0, f2, f1
    stfd f2, 0x10(r1)
    stfd f0, 0x0(r30)
    lfd f0, 0x0(r30)
    fsub f0, f2, f0
    fsub f0, f0, f1
    stfd f0, 0x8(r30)
    L_8023109C:
    li r3, 0x1
    b L_80231364
    L_802310A4:
    lfd f0, lbl_80369AB0(r0)
    subis r0, r6, 0x3ff9
    cmplwi r0, 0x21fb
    fadd f2, f0, f1
    stfd f2, 0x10(r1)
    beq L_802310DC
    lfd f1, lbl_80369AB8(r0)
    fadd f0, f1, f2
    stfd f0, 0x0(r30)
    lfd f0, 0x0(r30)
    fsub f0, f2, f0
    fadd f0, f1, f0
    stfd f0, 0x8(r30)
    b L_80231104
    L_802310DC:
    lfd f0, lbl_80369AC0(r0)
    lfd f1, lbl_80369AC8(r0)
    fadd f2, f2, f0
    fadd f0, f1, f2
    stfd f2, 0x10(r1)
    stfd f0, 0x0(r30)
    lfd f0, 0x0(r30)
    fsub f0, f2, f0
    fadd f0, f1, f0
    stfd f0, 0x8(r30)
    L_80231104:
    li r3, -0x1
    b L_80231364
    L_8023110C:
    lis r3, 0x4139
    addi r0, r3, 0x21fb
    cmpw r6, r0
    bgt L_80231254
    fabs f4, f1
    lis r0, 0x4330
    lfd f1, lbl_80369AD8(r0)
    lfd f0, lbl_80369AD0(r0)
    stw r0, 0x38(r1)
    fmadd f2, f1, f4, f0
    lfd f3, lbl_80369AF8(r0)
    lfd f1, lbl_80369AB0(r0)
    lfd f0, lbl_80369AB8(r0)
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
    bge L_80231194
    lis r4, lbl_8027DA70@ha
    slwi r0, r3, 2
    addi r4, r4, lbl_8027DA70@l
    add r4, r4, r0
    lwz r0, -0x4(r4)
    cmpw r6, r0
    beq L_80231194
    fsub f0, f4, f1
    stfd f0, 0x0(r30)
    b L_80231218
    L_80231194:
    fsub f0, f4, f1
    srawi r4, r6, 20
    stfd f0, 0x0(r30)
    lwz r0, 0x0(r30)
    extrwi r0, r0, 11, 1
    subf r0, r0, r4
    cmpwi r0, 0x10
    ble L_80231218
    lfd f0, lbl_80369AC0(r0)
    fmr f3, f4
    lfd f1, lbl_80369AC8(r0)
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
    ble L_80231218
    lfd f0, lbl_80369AE0(r0)
    fmr f2, f4
    lfd f1, lbl_80369AE8(r0)
    fmul f3, f0, f5
    fsub f4, f4, f3
    fsub f0, f2, f4
    fsub f0, f0, f3
    fmsub f1, f1, f5, f0
    fsub f0, f4, f1
    stfd f0, 0x0(r30)
    L_80231218:
    lfd f0, 0x0(r30)
    cmpwi r31, 0x0
    fsub f0, f4, f0
    fsub f0, f0, f1
    stfd f0, 0x8(r30)
    bge L_80231364
    lfd f0, 0x0(r30)
    neg r3, r3
    fneg f0, f0
    stfd f0, 0x0(r30)
    lfd f0, 0x8(r30)
    fneg f0, f0
    stfd f0, 0x8(r30)
    b L_80231364
    b L_80231364
    L_80231254:
    lis r0, 0x7ff0
    cmpw r6, r0
    blt L_80231274
    fsub f0, f1, f1
    li r3, 0x0
    stfd f0, 0x8(r30)
    stfd f0, 0x0(r30)
    b L_80231364
    L_80231274:
    srawi r3, r6, 20
    lis r0, 0x4330
    subi r5, r3, 0x416
    lwz r4, 0xc(r1)
    slwi r3, r5, 20
    stw r0, 0x30(r1)
    subf r3, r3, r6
    lfd f5, lbl_80369AF8(r0)
    stw r4, 0x14(r1)
    addi r4, r1, 0x30
    lfd f4, lbl_80369AF0(r0)
    li r6, 0x3
    stw r3, 0x10(r1)
    lfd f1, lbl_80369AA8(r0)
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
    b L_8023131C
    L_80231314:
    subi r4, r4, 0x8
    subi r6, r6, 0x1
    L_8023131C:
    lfd f0, -0x8(r4)
    fcmpu cr0, f1, f0
    beq L_80231314
    lis r3, lbl_8027D968@ha
    mr r4, r30
    addi r8, r3, lbl_8027D968@l
    li r7, 0x2
    addi r3, r1, 0x18
    bl fn_80231470
    cmpwi r31, 0x0
    bge L_80231364
    lfd f0, 0x0(r30)
    neg r3, r3
    fneg f0, f0
    stfd f0, 0x0(r30)
    lfd f0, 0x8(r30)
    fneg f0, f0
    stfd f0, 0x8(r30)
    L_80231364:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8023137C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r0, 0x3e40
    stfd f1, 0x8(r1)
    lwz r3, 0x8(r1)
    clrlwi r4, r3, 1
    cmpw r4, r0
    bge L_802313B4
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    cmpwi r0, 0x0
    bne L_802313B4
    lfd f1, lbl_80369B00(r0)
    b L_80231468
    L_802313B4:
    lfd f6, 0x8(r1)
    lis r3, 0x3fd3
    addi r0, r3, 0x3333
    lfd f5, lbl_80369B30(r0)
    fmul f7, f6, f6
    lfd f0, lbl_80369B28(r0)
    lfd f4, lbl_80369B20(r0)
    cmpw r4, r0
    lfd f3, lbl_80369B18(r0)
    lfd f1, lbl_80369B10(r0)
    fmadd f5, f5, f7, f0
    lfd f0, lbl_80369B08(r0)
    fmadd f4, f7, f5, f4
    fmadd f3, f7, f4, f3
    fmadd f1, f7, f3, f1
    fmadd f0, f7, f1, f0
    fmul f4, f7, f0
    bge L_80231418
    fmul f0, f6, f2
    lfd f1, lbl_80369B38(r0)
    lfd f2, lbl_80369B00(r0)
    fmsub f0, f7, f4, f0
    fmsub f0, f1, f7, f0
    fsub f1, f2, f0
    b L_80231468
    L_80231418:
    lis r0, 0x3fe9
    cmpw r4, r0
    ble L_80231430
    lfd f0, lbl_80369B40(r0)
    stfd f0, 0x10(r1)
    b L_80231440
    L_80231430:
    subis r3, r4, 0x20
    li r0, 0x0
    stw r3, 0x10(r1)
    stw r0, 0x14(r1)
    L_80231440:
    lfd f0, 0x8(r1)
    lfd f3, 0x10(r1)
    fmul f0, f0, f2
    lfd f1, lbl_80369B38(r0)
    lfd f2, lbl_80369B00(r0)
    fmsub f1, f1, f7, f3
    fmsub f0, f7, f4, f0
    fsub f2, f2, f3
    fsub f0, f1, f0
    fsub f1, f2, f0
    L_80231468:
    addi r1, r1, 0x20
    blr
}

asm void fn_80231470(...) {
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
    lis r10, lbl_8027DAF0@ha
    subi r7, r9, 0x5555
    slwi r9, r23, 2
    mulhw r0, r7, r0
    addi r7, r10, lbl_8027DAF0@l
    lwzx r28, r7, r9
    mr r21, r3
    mr r22, r4
    mr r24, r8
    srawi r0, r0, 2
    subi r30, r6, 0x1
    srwi r3, r0, 31
    add. r29, r0, r3
    bge L_802314D0
    li r29, 0x0
    L_802314D0:
    addi r0, r29, 0x1
    add. r7, r30, r28
    mulli r4, r0, 0x18
    subf r6, r30, r29
    lfd f1, lbl_80369B80(r0)
    slwi r3, r6, 2
    subf r26, r4, r5
    addi r0, r7, 0x1
    add r4, r24, r3
    addi r5, r1, 0x198
    lis r3, 0x4330
    mtctr r0
    blt L_80231540
    L_80231504:
    cmpwi r6, 0x0
    bge L_80231514
    lfd f0, lbl_80369B48(r0)
    b L_8023152C
    L_80231514:
    lwz r0, 0x0(r4)
    stw r3, 0x238(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x23c(r1)
    lfd f0, 0x238(r1)
    fsub f0, f0, f1
    L_8023152C:
    stfd f0, 0x0(r5)
    addi r5, r5, 0x8
    addi r4, r4, 0x4
    addi r6, r6, 0x1
    bdnz L_80231504
    L_80231540:
    addi r5, r1, 0x58
    li r7, 0x0
    b L_802316A4
    L_8023154C:
    cmpwi r30, 0x0
    lfd f4, lbl_80369B48(r0)
    li r6, 0x0
    blt L_80231698
    addi r0, r30, 0x1
    subi r9, r30, 0x8
    cmpwi r0, 0x8
    ble L_80231654
    addi r8, r9, 0x8
    mr r4, r21
    srwi r8, r8, 3
    add r0, r30, r7
    addi r3, r1, 0x198
    mtctr r8
    cmpwi r9, 0x0
    blt L_80231654
    L_8023158C:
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
    bdnz L_8023158C
    L_80231654:
    addi r0, r30, 0x1
    slwi r3, r6, 3
    subf r0, r6, r0
    add r8, r30, r7
    add r4, r21, r3
    addi r3, r1, 0x198
    mtctr r0
    cmpw r6, r30
    bgt L_80231698
    L_80231678:
    subf r0, r6, r8
    lfd f1, 0x0(r4)
    slwi r0, r0, 3
    addi r4, r4, 0x8
    lfdx f0, r3, r0
    addi r6, r6, 0x1
    fmadd f4, f1, f0, f4
    bdnz L_80231678
    L_80231698:
    stfd f4, 0x0(r5)
    addi r5, r5, 0x8
    addi r7, r7, 0x1
    L_802316A4:
    cmpw r7, r28
    ble L_8023154C
    subfic r18, r26, 0x18
    lfd f26, lbl_80369B50(r0)
    lfd f27, lbl_80369B80(r0)
    addi r16, r1, 0x8
    lfd f28, lbl_80369B58(r0)
    mr r31, r28
    lfd f29, lbl_80369B68(r0)
    subfic r17, r26, 0x17
    lfd f30, lbl_80369B60(r0)
    addi r20, r1, 0x198
    lfd f31, lbl_80369B48(r0)
    lis r19, 0x4330
    L_802316DC:
    slwi r0, r31, 3
    addi r5, r1, 0x58
    add r5, r5, r0
    cmpwi r31, 0x0
    lfd f1, 0x0(r5)
    mr r4, r16
    mr r3, r31
    ble L_802317E4
    srwi. r0, r31, 1
    mtctr r0
    beq L_80231798
    L_80231708:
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
    bdnz L_80231708
    andi. r3, r3, 0x1
    beq L_802317E4
    L_80231798:
    mtctr r3
    L_8023179C:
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
    bdnz L_8023179C
    L_802317E4:
    mr r3, r26
    bl fn_80232A60
    fmr f25, f1
    fmul f1, f29, f25
    bl fn_8023288C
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
    ble L_8023185C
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
    b L_8023188C
    L_8023185C:
    bne L_80231878
    slwi r4, r31, 2
    addi r3, r1, 0x8
    subi r0, r4, 0x4
    lwzx r0, r3, r0
    srawi r25, r0, 23
    b L_8023188C
    L_80231878:
    lfd f0, lbl_80369B70(r0)
    fcmpo cr0, f25, f0
    cror eq, gt, eq
    bne L_8023188C
    li r25, 0x2
    L_8023188C:
    cmpwi r25, 0x0
    ble L_80231960
    lis r5, 0x100
    mr r6, r16
    li r0, 0x0
    subi r4, r5, 0x1
    mtctr r31
    cmpwi r31, 0x0
    addi r27, r27, 0x1
    ble L_802318E8
    L_802318B4:
    cmpwi r0, 0x0
    lwz r3, 0x0(r6)
    bne L_802318D8
    cmpwi r3, 0x0
    beq L_802318E0
    subf r3, r3, r5
    li r0, 0x1
    stw r3, 0x0(r6)
    b L_802318E0
    L_802318D8:
    subf r3, r3, r4
    stw r3, 0x0(r6)
    L_802318E0:
    addi r6, r6, 0x4
    bdnz L_802318B4
    L_802318E8:
    cmpwi r26, 0x0
    ble L_8023193C
    cmpwi r26, 0x2
    beq L_80231924
    bge L_8023193C
    cmpwi r26, 0x1
    bge L_80231908
    b L_8023193C
    L_80231908:
    slwi r3, r31, 2
    addi r5, r1, 0x8
    subi r4, r3, 0x4
    lwzx r3, r5, r4
    clrlwi r3, r3, 9
    stwx r3, r5, r4
    b L_8023193C
    L_80231924:
    slwi r3, r31, 2
    addi r5, r1, 0x8
    subi r4, r3, 0x4
    lwzx r3, r5, r4
    clrlwi r3, r3, 10
    stwx r3, r5, r4
    L_8023193C:
    cmpwi r25, 0x2
    bne L_80231960
    lfd f1, lbl_80369B78(r0)
    cmpwi r0, 0x0
    fsub f25, f1, f25
    beq L_80231960
    mr r3, r26
    bl fn_80232A60
    fsub f25, f25, f1
    L_80231960:
    fcmpu cr0, f31, f25
    bne L_80231BC8
    subi r3, r31, 0x1
    addi r4, r1, 0x8
    cmpw r3, r28
    li r5, 0x0
    slwi r0, r3, 2
    addi r3, r3, 0x1
    add r4, r4, r0
    subf r3, r28, r3
    blt L_802319FC
    srwi. r0, r3, 3
    mtctr r0
    beq L_802319E8
    L_80231998:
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
    bdnz L_80231998
    andi. r3, r3, 0x7
    beq L_802319FC
    L_802319E8:
    mtctr r3
    L_802319EC:
    lwz r0, 0x0(r4)
    subi r4, r4, 0x4
    or r5, r5, r0
    bdnz L_802319EC
    L_802319FC:
    cmpwi r5, 0x0
    bne L_80231BC8
    li r10, 0x1
    b L_80231A10
    L_80231A0C:
    addi r10, r10, 0x1
    L_80231A10:
    subf r0, r10, r28
    slwi r0, r0, 2
    lwzx r0, r16, r0
    cmpwi r0, 0x0
    beq L_80231A0C
    addi r9, r31, 0x1
    addi r5, r1, 0x58
    slwi r0, r9, 3
    add r6, r31, r10
    add r5, r5, r0
    b L_80231BB8
    L_80231A3C:
    add r0, r29, r9
    add r7, r30, r9
    slwi r0, r0, 2
    stw r19, 0x248(r1)
    lwzx r3, r24, r0
    cmpwi r30, 0x0
    slwi r0, r7, 3
    lfd f4, lbl_80369B48(r0)
    xoris r3, r3, 0x8000
    li r8, 0x0
    stw r3, 0x24c(r1)
    lfd f0, 0x248(r1)
    fsub f0, f0, f27
    stfdx f0, r20, r0
    blt L_80231BAC
    addi r0, r30, 0x1
    subi r11, r30, 0x8
    cmpwi r0, 0x8
    ble L_80231B6C
    addi r0, r11, 0x8
    mr r4, r21
    srwi r0, r0, 3
    addi r3, r1, 0x198
    mtctr r0
    cmpwi r11, 0x0
    blt L_80231B6C
    L_80231AA4:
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
    bdnz L_80231AA4
    L_80231B6C:
    addi r0, r30, 0x1
    slwi r4, r8, 3
    subf r0, r8, r0
    addi r3, r1, 0x198
    add r4, r21, r4
    mtctr r0
    cmpw r8, r30
    bgt L_80231BAC
    L_80231B8C:
    subf r0, r8, r7
    lfd f1, 0x0(r4)
    slwi r0, r0, 3
    addi r4, r4, 0x8
    lfdx f0, r3, r0
    addi r8, r8, 0x1
    fmadd f4, f1, f0, f4
    bdnz L_80231B8C
    L_80231BAC:
    stfd f4, 0x0(r5)
    addi r5, r5, 0x8
    addi r9, r9, 0x1
    L_80231BB8:
    cmpw r9, r6
    ble L_80231A3C
    add r31, r31, r10
    b L_802316DC
    L_80231BC8:
    lfd f0, lbl_80369B48(r0)
    fcmpu cr0, f0, f25
    bne L_80231C08
    subi r31, r31, 0x1
    addi r3, r1, 0x8
    slwi r0, r31, 2
    subi r26, r26, 0x18
    add r3, r3, r0
    b L_80231BF8
    L_80231BEC:
    subi r3, r3, 0x4
    subi r31, r31, 0x1
    subi r26, r26, 0x18
    L_80231BF8:
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    beq L_80231BEC
    b L_80231CA8
    L_80231C08:
    fmr f1, f25
    neg r3, r26
    bl fn_80232A60
    lfd f3, lbl_80369B58(r0)
    fcmpo cr0, f1, f3
    cror eq, gt, eq
    bne L_80231C90
    lfd f0, lbl_80369B50(r0)
    lis r0, 0x4330
    slwi r5, r31, 2
    stw r0, 0x240(r1)
    fmul f0, f0, f1
    addi r31, r31, 0x1
    lfd f2, lbl_80369B80(r0)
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
    b L_80231CA8
    L_80231C90:
    fctiwz f0, f1
    slwi r0, r31, 2
    addi r3, r1, 0x8
    stfd f0, 0x250(r1)
    lwz r4, 0x254(r1)
    stwx r4, r3, r0
    L_80231CA8:
    lfd f1, lbl_80369B78(r0)
    mr r3, r26
    bl fn_80232A60
    cmpwi r31, 0x0
    slwi r0, r31, 2
    addi r6, r1, 0x8
    slwi r8, r31, 3
    addi r7, r1, 0x58
    lfd f5, lbl_80369B80(r0)
    lfd f0, lbl_80369B50(r0)
    add r6, r6, r0
    add r7, r7, r8
    addi r3, r31, 0x1
    lis r4, 0x4330
    blt L_80231DC8
    srwi. r0, r3, 2
    mtctr r0
    beq L_80231D94
    L_80231CF0:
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
    bdnz L_80231CF0
    andi. r3, r3, 0x3
    beq L_80231DC8
    L_80231D94:
    mtctr r3
    L_80231D98:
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
    bdnz L_80231D98
    L_80231DC8:
    lis r3, lbl_8027DB00@ha
    addi r0, r31, 0x1
    mr r9, r31
    addi r4, r1, 0x58
    addi r5, r3, lbl_8027DB00@l
    addi r3, r1, 0xf8
    mtctr r0
    cmpwi r31, 0x0
    blt L_80231E3C
    L_80231DEC:
    lfd f2, lbl_80369B48(r0)
    mr r6, r5
    subf r7, r9, r31
    li r10, 0x0
    b L_80231E1C
    L_80231E00:
    add r0, r9, r10
    lfd f1, 0x0(r6)
    slwi r0, r0, 3
    addi r6, r6, 0x8
    lfdx f0, r4, r0
    addi r10, r10, 0x1
    fmadd f2, f1, f0, f2
    L_80231E1C:
    cmpw r10, r28
    bgt L_80231E2C
    cmpw r10, r7
    ble L_80231E00
    L_80231E2C:
    slwi r0, r7, 3
    subi r9, r9, 0x1
    stfdx f2, r3, r0
    bdnz L_80231DEC
    L_80231E3C:
    cmpwi r23, 0x3
    beq L_80232064
    bge L_802322A4
    cmpwi r23, 0x0
    beq L_80231E58
    bge L_80231EF8
    b L_802322A4
    L_80231E58:
    cmpwi r31, 0x0
    addi r4, r1, 0xf8
    lfd f1, lbl_80369B48(r0)
    add r4, r4, r8
    addi r3, r31, 0x1
    blt L_80231EE0
    srwi. r0, r3, 3
    mtctr r0
    beq L_80231ECC
    L_80231E7C:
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
    bdnz L_80231E7C
    andi. r3, r3, 0x7
    beq L_80231EE0
    L_80231ECC:
    mtctr r3
    L_80231ED0:
    lfd f0, 0x0(r4)
    subi r4, r4, 0x8
    fadd f1, f1, f0
    bdnz L_80231ED0
    L_80231EE0:
    cmpwi r25, 0x0
    bne L_80231EEC
    b L_80231EF0
    L_80231EEC:
    fneg f1, f1
    L_80231EF0:
    stfd f1, 0x0(r22)
    b L_802322A4
    L_80231EF8:
    cmpwi r31, 0x0
    addi r4, r1, 0xf8
    lfd f2, lbl_80369B48(r0)
    add r4, r4, r8
    addi r3, r31, 0x1
    blt L_80231F80
    srwi. r0, r3, 3
    mtctr r0
    beq L_80231F6C
    L_80231F1C:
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
    bdnz L_80231F1C
    andi. r3, r3, 0x7
    beq L_80231F80
    L_80231F6C:
    mtctr r3
    L_80231F70:
    lfd f0, 0x0(r4)
    subi r4, r4, 0x8
    fadd f2, f2, f0
    bdnz L_80231F70
    L_80231F80:
    cmpwi r25, 0x0
    bne L_80231F90
    fmr f1, f2
    b L_80231F94
    L_80231F90:
    fneg f1, f2
    L_80231F94:
    lfd f0, 0xf8(r1)
    cmpwi r31, 0x1
    stfd f1, 0x0(r22)
    li r5, 0x1
    fsub f6, f0, f2
    blt L_8023204C
    cmpwi r31, 0x8
    subi r3, r31, 0x8
    ble L_8023201C
    addi r0, r3, 0x7
    addi r4, r1, 0x100
    srwi r0, r0, 3
    mtctr r0
    cmpwi r3, 0x1
    blt L_8023201C
    L_80231FD0:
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
    bdnz L_80231FD0
    L_8023201C:
    addi r0, r31, 0x1
    slwi r3, r5, 3
    addi r4, r1, 0xf8
    subf r0, r5, r0
    add r4, r4, r3
    mtctr r0
    cmpw r5, r31
    bgt L_8023204C
    L_8023203C:
    lfd f0, 0x0(r4)
    addi r4, r4, 0x8
    fadd f6, f6, f0
    bdnz L_8023203C
    L_8023204C:
    cmpwi r25, 0x0
    bne L_80232058
    b L_8023205C
    L_80232058:
    fneg f6, f6
    L_8023205C:
    stfd f6, 0x8(r22)
    b L_802322A4
    L_80232064:
    addi r5, r1, 0xf8
    cmpwi r31, 0x0
    add r5, r5, r8
    mr r3, r31
    mr r4, r5
    ble L_80232128
    srwi. r0, r31, 2
    mtctr r0
    beq L_80232104
    L_80232088:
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
    bdnz L_80232088
    andi. r3, r3, 0x3
    beq L_80232128
    L_80232104:
    mtctr r3
    L_80232108:
    lfd f0, -0x8(r4)
    lfd f1, 0x0(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, 0x0(r4)
    stfdu f2, -0x8(r4)
    bdnz L_80232108
    L_80232128:
    cmpwi r31, 0x1
    mr r4, r5
    subi r3, r31, 0x1
    ble L_802321E4
    srwi. r0, r3, 2
    mtctr r0
    beq L_802321C0
    L_80232144:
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
    bdnz L_80232144
    andi. r3, r3, 0x3
    beq L_802321E4
    L_802321C0:
    mtctr r3
    L_802321C4:
    lfd f0, -0x8(r4)
    lfd f1, 0x0(r4)
    fadd f2, f0, f1
    fsub f0, f0, f2
    fadd f0, f1, f0
    stfd f0, 0x0(r4)
    stfdu f2, -0x8(r4)
    bdnz L_802321C4
    L_802321E4:
    cmpwi r31, 0x2
    lfd f3, lbl_80369B48(r0)
    subi r3, r31, 0x1
    blt L_80232264
    srwi. r0, r3, 3
    mtctr r0
    beq L_80232250
    L_80232200:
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
    bdnz L_80232200
    andi. r3, r3, 0x7
    beq L_80232264
    L_80232250:
    mtctr r3
    L_80232254:
    lfd f0, 0x0(r5)
    subi r5, r5, 0x8
    fadd f3, f3, f0
    bdnz L_80232254
    L_80232264:
    cmpwi r25, 0x0
    bne L_80232284
    lfd f1, 0xf8(r1)
    lfd f0, 0x100(r1)
    stfd f1, 0x0(r22)
    stfd f0, 0x8(r22)
    stfd f3, 0x10(r22)
    b L_802322A4
    L_80232284:
    lfd f2, 0xf8(r1)
    fneg f0, f3
    lfd f1, 0x100(r1)
    fneg f2, f2
    fneg f1, f1
    stfd f2, 0x0(r22)
    stfd f1, 0x8(r22)
    stfd f0, 0x10(r22)
    L_802322A4:
    clrlwi r3, r27, 29
    addi r11, r1, 0x2d0
    bl _restfpr_25
    lmw r16, 0x258(r1)
    lwz r0, 0x2d4(r1)
    mtlr r0
    addi r1, r1, 0x2d0
    blr
}

asm void fn_802322C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r0, 0x3e40
    stfd f1, 0x8(r1)
    lwz r4, 0x8(r1)
    clrlwi r4, r4, 1
    cmpw r4, r0
    bge L_802322F8
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    bne L_802322F8
    b L_8023235C
    L_802322F8:
    lfd f6, 0x8(r1)
    cmpwi r3, 0x0
    lfd f5, lbl_80369BA8(r0)
    fmul f7, f6, f6
    lfd f4, lbl_80369BA0(r0)
    lfd f3, lbl_80369B98(r0)
    lfd f1, lbl_80369B90(r0)
    lfd f0, lbl_80369B88(r0)
    fmadd f4, f5, f7, f4
    fmul f5, f7, f6
    fmadd f3, f7, f4, f3
    fmadd f1, f7, f3, f1
    fmadd f1, f7, f1, f0
    bne L_80232340
    lfd f0, lbl_80369BB0(r0)
    fmadd f0, f7, f1, f0
    fmadd f1, f5, f0, f6
    b L_8023235C
    L_80232340:
    fmul f0, f5, f1
    lfd f1, lbl_80369BB8(r0)
    lfd f3, lbl_80369BB0(r0)
    fmsub f0, f1, f2, f0
    fmsub f0, f7, f0, f2
    fnmsub f0, f3, f5, f0
    fsub f1, f6, f0
    L_8023235C:
    addi r1, r1, 0x20
    blr
}

asm void fn_80232364(...) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f1, 0x8(r1)
    lis r0, 0x3e30
    lwz r7, 0x8(r1)
    clrlwi r6, r7, 1
    cmpw r6, r0
    bge L_802323D8
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    cmpwi r0, 0x0
    bne L_802323D8
    lwz r0, 0xc(r1)
    addi r4, r3, 0x1
    or r0, r6, r0
    or. r0, r4, r0
    bne L_802323C0
    fabs f1, f1
    lfd f0, lbl_80369BC0(r0)
    fdiv f1, f0, f1
    b L_80232568
    L_802323C0:
    cmpwi r3, 0x1
    bne L_802323CC
    b L_80232568
    L_802323CC:
    lfd f0, lbl_80369BC8(r0)
    fdiv f1, f0, f1
    b L_80232568
    L_802323D8:
    lis r4, 0x3fe6
    subi r0, r4, 0x6bd8
    cmpw r6, r0
    blt L_80232424
    cmpwi r7, 0x0
    bge L_80232400
    lfd f0, 0x8(r1)
    fneg f2, f2
    fneg f0, f0
    stfd f0, 0x8(r1)
    L_80232400:
    lfd f0, lbl_80369BD8(r0)
    lfd f3, lbl_80369BD0(r0)
    lfd f1, 0x8(r1)
    fsub f0, f0, f2
    lfd f2, lbl_80369BE0(r0)
    fsub f1, f3, f1
    fadd f0, f1, f0
    stfd f1, 0x18(r1)
    stfd f0, 0x8(r1)
    L_80232424:
    lfd f0, 0x8(r1)
    lis r4, lbl_8027DB40@ha
    addi r5, r4, lbl_8027DB40@l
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
    blt L_80232520
    lis r4, 0x4330
    xoris r0, r3, 0x8000
    stw r0, 0x24(r1)
    rlwinm r0, r7, 2, 30, 30
    subfic r0, r0, 0x1
    lfd f5, lbl_80369BF0(r0)
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    fmul f2, f1, f1
    lfd f3, lbl_80369BE8(r0)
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
    b L_80232568
    L_80232520:
    cmpwi r3, 0x1
    bne L_8023252C
    b L_80232568
    L_8023252C:
    lfd f2, lbl_80369BC8(r0)
    li r0, 0x0
    stfd f1, 0x18(r1)
    fdiv f4, f2, f1
    lfd f1, lbl_80369BC0(r0)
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
    L_80232568:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    addi r1, r1, 0x40
    blr
}

asm void fn_80232578(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r3, lbl_8027DBA8@ha
    lis r0, 0x4410
    stfd f1, 0x8(r1)
    addi r5, r3, lbl_8027DBA8@l
    lwz r6, 0x8(r1)
    clrlwi r4, r6, 1
    cmpw r4, r0
    blt L_80232608
    lis r0, 0x7ff0
    cmpw r4, r0
    bgt L_802325C0
    subis r0, r4, 0x7ff0
    cmplwi r0, 0x0
    bne L_802325CC
    lwz r0, 0xc(r1)
    cmpwi r0, 0x0
    beq L_802325CC
    L_802325C0:
    lfd f0, 0x8(r1)
    fadd f1, f0, f0
    b L_80232788
    L_802325CC:
    cmpwi r6, 0x0
    ble L_802325EC
    addi r4, r5, 0x0
    addi r3, r5, 0x20
    lfd f1, 0x18(r4)
    lfd f0, 0x18(r3)
    fadd f1, f1, f0
    b L_80232788
    L_802325EC:
    addi r4, r5, 0x0
    addi r3, r5, 0x20
    lfd f1, 0x18(r4)
    lfd f0, 0x18(r3)
    fneg f1, f1
    fsub f1, f1, f0
    b L_80232788
    L_80232608:
    lis r0, 0x3fdc
    cmpw r4, r0
    bge L_80232640
    lis r0, 0x3e20
    cmpw r4, r0
    bge L_80232638
    lfd f2, lbl_80369BF8(r0)
    lfd f0, lbl_80369C00(r0)
    fadd f2, f2, f1
    fcmpo cr0, f2, f0
    ble L_80232638
    b L_80232788
    L_80232638:
    li r0, -0x1
    b L_802326DC
    L_80232640:
    fabs f3, f1
    lis r0, 0x3ff3
    cmpw r4, r0
    stfd f3, 0x8(r1)
    bge L_8023269C
    lis r0, 0x3fe6
    cmpw r4, r0
    bge L_80232680
    lfd f2, lbl_80369C08(r0)
    li r0, 0x0
    lfd f1, lbl_80369C00(r0)
    fadd f0, f2, f3
    fmsub f1, f2, f3, f1
    fdiv f0, f1, f0
    stfd f0, 0x8(r1)
    b L_802326DC
    L_80232680:
    lfd f0, lbl_80369C00(r0)
    li r0, 0x1
    fsub f1, f3, f0
    fadd f0, f0, f3
    fdiv f0, f1, f0
    stfd f0, 0x8(r1)
    b L_802326DC
    L_8023269C:
    lis r3, 0x4004
    addi r0, r3, -0x8000
    cmpw r4, r0
    bge L_802326CC
    lfd f2, lbl_80369C10(r0)
    li r0, 0x2
    lfd f0, lbl_80369C00(r0)
    fsub f1, f3, f2
    fmadd f0, f2, f3, f0
    fdiv f0, f1, f0
    stfd f0, 0x8(r1)
    b L_802326DC
    L_802326CC:
    lfd f0, lbl_80369C18(r0)
    li r0, 0x3
    fdiv f0, f0, f3
    stfd f0, 0x8(r1)
    L_802326DC:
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
    bge L_80232758
    fadd f0, f0, f2
    fnmsub f1, f9, f0, f9
    b L_80232788
    L_80232758:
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
    bge L_80232788
    fneg f1, f1
    L_80232788:
    addi r1, r1, 0x10
    blr
}
