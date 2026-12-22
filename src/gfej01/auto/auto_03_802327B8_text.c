extern void fn_802327B8(...);
extern void fn_8023288C(...);
extern void fn_802329D4(...);
extern void fn_80232A60(...);
extern void fn_80230FDC(...);
extern void fn_8023137C(...);
extern void fn_802322C4(...);
extern void fn_80232790(...);
extern unsigned char lbl_80369C20;
extern unsigned char lbl_80369C28;
extern unsigned char lbl_80369C30;
extern unsigned char lbl_80369C38;
extern unsigned char lbl_80369C40;
extern unsigned char lbl_80369C48;
extern unsigned char lbl_80369C50;
extern unsigned char lbl_80369C58;
extern unsigned char lbl_80369C60;

asm void fn_802327B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, 0x3fe9
    stfd f1, 0x8(r1)
    stw r0, 0x24(r1)
    addi r0, r3, 0x21fb
    lwz r3, 0x8(r1)
    clrlwi r3, r3, 1
    cmpw r3, r0
    bgt L_802327EC
    lfd f2, lbl_80369C20(r0)
    bl fn_8023137C
    b L_8023287C
    L_802327EC:
    lis r0, 0x7ff0
    cmpw r3, r0
    blt L_80232800
    fsub f1, f1, f1
    b L_8023287C
    L_80232800:
    addi r3, r1, 0x10
    bl fn_80230FDC
    clrlwi r0, r3, 30
    cmpwi r0, 0x1
    beq L_80232840
    bge L_80232824
    cmpwi r0, 0x0
    bge L_80232830
    b L_8023286C
    L_80232824:
    cmpwi r0, 0x3
    bge L_8023286C
    b L_80232858
    L_80232830:
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    bl fn_8023137C
    b L_8023287C
    L_80232840:
    lfd f1, 0x10(r1)
    li r3, 0x1
    lfd f2, 0x18(r1)
    bl fn_802322C4
    fneg f1, f1
    b L_8023287C
    L_80232858:
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    bl fn_8023137C
    fneg f1, f1
    b L_8023287C
    L_8023286C:
    lfd f1, 0x10(r1)
    li r3, 0x1
    lfd f2, 0x18(r1)
    bl fn_802322C4
    L_8023287C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8023288C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    stfd f1, 0x8(r1)
    lwz r5, 0x8(r1)
    lwz r6, 0xc(r1)
    extrwi r3, r5, 11, 1
    subi r7, r3, 0x3ff
    cmpwi r7, 0x14
    bge L_80232940
    cmpwi r7, 0x0
    bge L_802328F4
    lfd f2, lbl_80369C28(r0)
    lfd f0, lbl_80369C30(r0)
    fadd f1, f2, f1
    fcmpo cr0, f1, f0
    ble L_802329C0
    cmpwi r5, 0x0
    blt L_802328DC
    li r6, 0x0
    li r5, 0x0
    b L_802329C0
    L_802328DC:
    clrlwi r0, r5, 1
    or. r0, r0, r6
    beq L_802329C0
    lis r5, 0xbff0
    li r6, 0x0
    b L_802329C0
    L_802328F4:
    lis r3, 0x10
    subi r0, r3, 0x1
    sraw r4, r0, r7
    and r0, r5, r4
    or. r0, r6, r0
    bne L_80232910
    b L_802329CC
    L_80232910:
    lfd f2, lbl_80369C28(r0)
    lfd f0, lbl_80369C30(r0)
    fadd f1, f2, f1
    fcmpo cr0, f1, f0
    ble L_802329C0
    cmpwi r5, 0x0
    bge L_80232934
    sraw r0, r3, r7
    add r5, r5, r0
    L_80232934:
    andc r5, r5, r4
    li r6, 0x0
    b L_802329C0
    L_80232940:
    cmpwi r7, 0x33
    ble L_80232958
    cmpwi r7, 0x400
    bne L_802329CC
    fadd f1, f1, f1
    b L_802329CC
    L_80232958:
    subi r0, r7, 0x14
    li r3, -0x1
    srw r4, r3, r0
    and. r0, r6, r4
    bne L_80232970
    b L_802329CC
    L_80232970:
    lfd f2, lbl_80369C28(r0)
    lfd f0, lbl_80369C30(r0)
    fadd f1, f2, f1
    fcmpo cr0, f1, f0
    ble L_802329C0
    cmpwi r5, 0x0
    bge L_802329BC
    cmpwi r7, 0x14
    bne L_8023299C
    addi r5, r5, 0x1
    b L_802329BC
    L_8023299C:
    subfic r0, r7, 0x34
    li r3, 0x1
    slw r0, r3, r0
    add r0, r6, r0
    cmplw r0, r6
    bge L_802329B8
    addi r5, r5, 0x1
    L_802329B8:
    mr r6, r0
    L_802329BC:
    andc r6, r6, r4
    L_802329C0:
    stw r5, 0x8(r1)
    stw r6, 0xc(r1)
    lfd f1, 0x8(r1)
    L_802329CC:
    addi r1, r1, 0x10
    blr
}

asm void fn_802329D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    li r4, 0x0
    lis r0, 0x7ff0
    stfd f1, 0x8(r1)
    lwz r5, 0x8(r1)
    stw r4, 0x0(r3)
    clrlwi r4, r5, 1
    lwz r6, 0xc(r1)
    cmpw r4, r0
    bge L_80232A04
    or. r0, r4, r6
    bne L_80232A0C
    L_80232A04:
    lfd f1, 0x8(r1)
    b L_80232A58
    L_80232A0C:
    lis r0, 0x10
    cmpw r4, r0
    bge L_80232A34
    lfd f0, lbl_80369C38(r0)
    li r0, -0x36
    stw r0, 0x0(r3)
    fmul f0, f1, f0
    stfd f0, 0x8(r1)
    lwz r5, 0x8(r1)
    clrlwi r4, r5, 1
    L_80232A34:
    rlwinm r0, r5, 0, 12, 0
    lwz r5, 0x0(r3)
    srawi r4, r4, 20
    oris r0, r0, 0x3fe0
    stw r0, 0x8(r1)
    add r4, r4, r5
    subi r0, r4, 0x3fe
    stw r0, 0x0(r3)
    lfd f1, 0x8(r1)
    L_80232A58:
    addi r1, r1, 0x10
    blr
}

asm void fn_80232A60(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stfd f1, 0x10(r1)
    lwz r5, 0x10(r1)
    stw r0, 0x24(r1)
    lis r0, 0x7ff0
    rlwinm r4, r5, 0, 1, 11
    cmpw r4, r0
    stfd f1, 0x8(r1)
    beq L_80232A98
    bge L_80232AE0
    cmpwi r4, 0x0
    beq L_80232ABC
    b L_80232AE0
    L_80232A98:
    clrlwi. r0, r5, 12
    bne L_80232AAC
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    beq L_80232AB4
    L_80232AAC:
    li r0, 0x1
    b L_80232AE4
    L_80232AB4:
    li r0, 0x2
    b L_80232AE4
    L_80232ABC:
    clrlwi. r0, r5, 12
    bne L_80232AD0
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    beq L_80232AD8
    L_80232AD0:
    li r0, 0x5
    b L_80232AE4
    L_80232AD8:
    li r0, 0x3
    b L_80232AE4
    L_80232AE0:
    li r0, 0x4
    L_80232AE4:
    cmpwi r0, 0x2
    ble L_80232C14
    lfd f0, lbl_80369C40(r0)
    fcmpu cr0, f0, f1
    bne L_80232AFC
    b L_80232C14
    L_80232AFC:
    lwz r5, 0x8(r1)
    lwz r6, 0xc(r1)
    extrwi. r4, r5, 11, 1
    bne L_80232B54
    clrlwi r0, r5, 1
    or. r0, r6, r0
    bne L_80232B1C
    b L_80232C14
    L_80232B1C:
    lfd f1, 0x8(r1)
    lis r4, 0xffff
    lfd f0, lbl_80369C48(r0)
    addi r0, r4, 0x3cb0
    cmpw r3, r0
    fmul f1, f1, f0
    stfd f1, 0x8(r1)
    lwz r5, 0x8(r1)
    extrwi r4, r5, 11, 1
    subi r4, r4, 0x36
    bge L_80232B54
    lfd f0, lbl_80369C50(r0)
    fmul f1, f0, f1
    b L_80232C14
    L_80232B54:
    cmpwi r4, 0x7ff
    bne L_80232B68
    lfd f0, 0x8(r1)
    fadd f1, f0, f0
    b L_80232C14
    L_80232B68:
    add r4, r4, r3
    cmpwi r4, 0x7fe
    ble L_80232B8C
    lfd f1, lbl_80369C58(r0)
    lfd f2, 0x8(r1)
    bl fn_80232790
    lfd f0, lbl_80369C58(r0)
    fmul f1, f0, f1
    b L_80232C14
    L_80232B8C:
    cmpwi r4, 0x0
    ble L_80232BAC
    rlwinm r3, r5, 0, 12, 0
    slwi r0, r4, 20
    or r0, r3, r0
    stw r0, 0x8(r1)
    lfd f1, 0x8(r1)
    b L_80232C14
    L_80232BAC:
    cmpwi r4, -0x36
    bgt L_80232BF4
    lis r4, 0x1
    subi r0, r4, 0x3cb0
    cmpw r3, r0
    ble L_80232BDC
    lfd f1, lbl_80369C58(r0)
    lfd f2, 0x8(r1)
    bl fn_80232790
    lfd f0, lbl_80369C58(r0)
    fmul f1, f0, f1
    b L_80232C14
    L_80232BDC:
    lfd f1, lbl_80369C50(r0)
    lfd f2, 0x8(r1)
    bl fn_80232790
    lfd f0, lbl_80369C50(r0)
    fmul f1, f0, f1
    b L_80232C14
    L_80232BF4:
    addi r0, r4, 0x36
    rlwinm r3, r5, 0, 12, 0
    slwi r0, r0, 20
    lfd f1, lbl_80369C60(r0)
    or r0, r3, r0
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fmul f1, f1, f0
    L_80232C14:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
