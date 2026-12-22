extern void fn_80240E20(...);
extern void fn_80240EF4(...);
extern void fn_8024103C(...);
extern void fn_802410C8(...);
extern void fn_8023F644(...);
extern void fn_8023F9E4(...);
extern void fn_8024092C(...);
extern void fn_80240DF8(...);
extern unsigned char lbl_8037A628;
extern unsigned char lbl_8037A630;
extern unsigned char lbl_8037A638;
extern unsigned char lbl_8037A640;
extern unsigned char lbl_8037A648;
extern unsigned char lbl_8037A650;
extern unsigned char lbl_8037A658;
extern unsigned char lbl_8037A660;
extern unsigned char lbl_8037A668;

asm void fn_80240E20(...) {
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
    bgt L_80240E54
    lfd f2, lbl_8037A628(r0)
    bl fn_8023F9E4
    b L_80240EE4
    L_80240E54:
    lis r0, 0x7ff0
    cmpw r3, r0
    blt L_80240E68
    fsub f1, f1, f1
    b L_80240EE4
    L_80240E68:
    addi r3, r1, 0x10
    bl fn_8023F644
    clrlwi r0, r3, 30
    cmpwi r0, 0x1
    beq L_80240EA8
    bge L_80240E8C
    cmpwi r0, 0x0
    bge L_80240E98
    b L_80240ED4
    L_80240E8C:
    cmpwi r0, 0x3
    bge L_80240ED4
    b L_80240EC0
    L_80240E98:
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    bl fn_8023F9E4
    b L_80240EE4
    L_80240EA8:
    lfd f1, 0x10(r1)
    li r3, 0x1
    lfd f2, 0x18(r1)
    bl fn_8024092C
    fneg f1, f1
    b L_80240EE4
    L_80240EC0:
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    bl fn_8023F9E4
    fneg f1, f1
    b L_80240EE4
    L_80240ED4:
    lfd f1, 0x10(r1)
    li r3, 0x1
    lfd f2, 0x18(r1)
    bl fn_8024092C
    L_80240EE4:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80240EF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    stfd f1, 0x8(r1)
    lwz r5, 0x8(r1)
    lwz r6, 0xc(r1)
    extrwi r3, r5, 11, 1
    subi r7, r3, 0x3ff
    cmpwi r7, 0x14
    bge L_80240FA8
    cmpwi r7, 0x0
    bge L_80240F5C
    lfd f2, lbl_8037A630(r0)
    lfd f0, lbl_8037A638(r0)
    fadd f1, f2, f1
    fcmpo cr0, f1, f0
    ble L_80241028
    cmpwi r5, 0x0
    blt L_80240F44
    li r6, 0x0
    li r5, 0x0
    b L_80241028
    L_80240F44:
    clrlwi r0, r5, 1
    or. r0, r0, r6
    beq L_80241028
    lis r5, 0xbff0
    li r6, 0x0
    b L_80241028
    L_80240F5C:
    lis r3, 0x10
    subi r0, r3, 0x1
    sraw r4, r0, r7
    and r0, r5, r4
    or. r0, r6, r0
    bne L_80240F78
    b L_80241034
    L_80240F78:
    lfd f2, lbl_8037A630(r0)
    lfd f0, lbl_8037A638(r0)
    fadd f1, f2, f1
    fcmpo cr0, f1, f0
    ble L_80241028
    cmpwi r5, 0x0
    bge L_80240F9C
    sraw r0, r3, r7
    add r5, r5, r0
    L_80240F9C:
    andc r5, r5, r4
    li r6, 0x0
    b L_80241028
    L_80240FA8:
    cmpwi r7, 0x33
    ble L_80240FC0
    cmpwi r7, 0x400
    bne L_80241034
    fadd f1, f1, f1
    b L_80241034
    L_80240FC0:
    subi r0, r7, 0x14
    li r3, -0x1
    srw r4, r3, r0
    and. r0, r6, r4
    bne L_80240FD8
    b L_80241034
    L_80240FD8:
    lfd f2, lbl_8037A630(r0)
    lfd f0, lbl_8037A638(r0)
    fadd f1, f2, f1
    fcmpo cr0, f1, f0
    ble L_80241028
    cmpwi r5, 0x0
    bge L_80241024
    cmpwi r7, 0x14
    bne L_80241004
    addi r5, r5, 0x1
    b L_80241024
    L_80241004:
    subfic r0, r7, 0x34
    li r3, 0x1
    slw r0, r3, r0
    add r0, r6, r0
    cmplw r0, r6
    bge L_80241020
    addi r5, r5, 0x1
    L_80241020:
    mr r6, r0
    L_80241024:
    andc r6, r6, r4
    L_80241028:
    stw r5, 0x8(r1)
    stw r6, 0xc(r1)
    lfd f1, 0x8(r1)
    L_80241034:
    addi r1, r1, 0x10
    blr
}

asm void fn_8024103C(...) {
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
    bge L_8024106C
    or. r0, r4, r6
    bne L_80241074
    L_8024106C:
    lfd f1, 0x8(r1)
    b L_802410C0
    L_80241074:
    lis r0, 0x10
    cmpw r4, r0
    bge L_8024109C
    lfd f0, lbl_8037A640(r0)
    li r0, -0x36
    stw r0, 0x0(r3)
    fmul f0, f1, f0
    stfd f0, 0x8(r1)
    lwz r5, 0x8(r1)
    clrlwi r4, r5, 1
    L_8024109C:
    rlwinm r0, r5, 0, 12, 0
    lwz r5, 0x0(r3)
    srawi r4, r4, 20
    oris r0, r0, 0x3fe0
    stw r0, 0x8(r1)
    add r4, r4, r5
    subi r0, r4, 0x3fe
    stw r0, 0x0(r3)
    lfd f1, 0x8(r1)
    L_802410C0:
    addi r1, r1, 0x10
    blr
}

asm void fn_802410C8(...) {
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
    beq L_80241100
    bge L_80241148
    cmpwi r4, 0x0
    beq L_80241124
    b L_80241148
    L_80241100:
    clrlwi. r0, r5, 12
    bne L_80241114
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    beq L_8024111C
    L_80241114:
    li r0, 0x1
    b L_8024114C
    L_8024111C:
    li r0, 0x2
    b L_8024114C
    L_80241124:
    clrlwi. r0, r5, 12
    bne L_80241138
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    beq L_80241140
    L_80241138:
    li r0, 0x5
    b L_8024114C
    L_80241140:
    li r0, 0x3
    b L_8024114C
    L_80241148:
    li r0, 0x4
    L_8024114C:
    cmpwi r0, 0x2
    ble L_8024127C
    lfd f0, lbl_8037A648(r0)
    fcmpu cr0, f0, f1
    bne L_80241164
    b L_8024127C
    L_80241164:
    lwz r5, 0x8(r1)
    lwz r6, 0xc(r1)
    extrwi. r4, r5, 11, 1
    bne L_802411BC
    clrlwi r0, r5, 1
    or. r0, r6, r0
    bne L_80241184
    b L_8024127C
    L_80241184:
    lfd f1, 0x8(r1)
    lis r4, 0xffff
    lfd f0, lbl_8037A650(r0)
    addi r0, r4, 0x3cb0
    cmpw r3, r0
    fmul f1, f1, f0
    stfd f1, 0x8(r1)
    lwz r5, 0x8(r1)
    extrwi r4, r5, 11, 1
    subi r4, r4, 0x36
    bge L_802411BC
    lfd f0, lbl_8037A658(r0)
    fmul f1, f0, f1
    b L_8024127C
    L_802411BC:
    cmpwi r4, 0x7ff
    bne L_802411D0
    lfd f0, 0x8(r1)
    fadd f1, f0, f0
    b L_8024127C
    L_802411D0:
    add r4, r4, r3
    cmpwi r4, 0x7fe
    ble L_802411F4
    lfd f1, lbl_8037A660(r0)
    lfd f2, 0x8(r1)
    bl fn_80240DF8
    lfd f0, lbl_8037A660(r0)
    fmul f1, f0, f1
    b L_8024127C
    L_802411F4:
    cmpwi r4, 0x0
    ble L_80241214
    rlwinm r3, r5, 0, 12, 0
    slwi r0, r4, 20
    or r0, r3, r0
    stw r0, 0x8(r1)
    lfd f1, 0x8(r1)
    b L_8024127C
    L_80241214:
    cmpwi r4, -0x36
    bgt L_8024125C
    lis r4, 0x1
    subi r0, r4, 0x3cb0
    cmpw r3, r0
    ble L_80241244
    lfd f1, lbl_8037A660(r0)
    lfd f2, 0x8(r1)
    bl fn_80240DF8
    lfd f0, lbl_8037A660(r0)
    fmul f1, f0, f1
    b L_8024127C
    L_80241244:
    lfd f1, lbl_8037A658(r0)
    lfd f2, 0x8(r1)
    bl fn_80240DF8
    lfd f0, lbl_8037A658(r0)
    fmul f1, f0, f1
    b L_8024127C
    L_8024125C:
    addi r0, r4, 0x36
    rlwinm r3, r5, 0, 12, 0
    slwi r0, r0, 20
    lfd f1, lbl_8037A668(r0)
    or r0, r3, r0
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fmul f1, f1, f0
    L_8024127C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
