extern void fn_80232D20(...);
extern void fn_80232DF8(...);
extern void fn_80232E70(...);
extern void fn_80232E90(...);
extern void fn_80232EB0(...);
extern void fn_80232ED0(...);
extern void fn_802330F4(...);
extern void fn_80233118(...);
extern void fn_8023313C(...);
extern void fn_80233160(...);
extern void fn_80233184(...);
extern void fn_80230234(...);
extern void fn_80230470(...);
extern void fn_802307AC(...);
extern void fn_80230FDC(...);
extern void fn_8023137C(...);
extern void fn_802322C4(...);
extern void fn_80232364(...);
extern void fn_802327B8(...);
extern unsigned char lbl_80364A68;
extern unsigned char lbl_803661D8;
extern unsigned char lbl_80369C68;
extern unsigned char lbl_80369C70;
extern unsigned char lbl_80369C78;

asm void fn_80232D20(...) {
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
    bgt L_80232D58
    lfd f2, lbl_80369C68(r0)
    li r3, 0x0
    bl fn_802322C4
    b L_80232DE8
    L_80232D58:
    lis r0, 0x7ff0
    cmpw r3, r0
    blt L_80232D6C
    fsub f1, f1, f1
    b L_80232DE8
    L_80232D6C:
    addi r3, r1, 0x10
    bl fn_80230FDC
    clrlwi r0, r3, 30
    cmpwi r0, 0x1
    beq L_80232DB0
    bge L_80232D90
    cmpwi r0, 0x0
    bge L_80232D9C
    b L_80232DD8
    L_80232D90:
    cmpwi r0, 0x3
    bge L_80232DD8
    b L_80232DC0
    L_80232D9C:
    lfd f1, 0x10(r1)
    li r3, 0x1
    lfd f2, 0x18(r1)
    bl fn_802322C4
    b L_80232DE8
    L_80232DB0:
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    bl fn_8023137C
    b L_80232DE8
    L_80232DC0:
    lfd f1, 0x10(r1)
    li r3, 0x1
    lfd f2, 0x18(r1)
    bl fn_802322C4
    fneg f1, f1
    b L_80232DE8
    L_80232DD8:
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    bl fn_8023137C
    fneg f1, f1
    L_80232DE8:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80232DF8(...) {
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
    bgt L_80232E30
    lfd f2, lbl_80369C70(r0)
    li r3, 0x1
    bl fn_80232364
    b L_80232E60
    L_80232E30:
    lis r0, 0x7ff0
    cmpw r3, r0
    blt L_80232E44
    fsub f1, f1, f1
    b L_80232E60
    L_80232E44:
    addi r3, r1, 0x10
    bl fn_80230FDC
    clrlslwi r0, r3, 31, 1
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    subfic r3, r0, 0x1
    bl fn_80232364
    L_80232E60:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80232E70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80230234
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80232E90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80230470
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80232EB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_802307AC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80232ED0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    stfd f1, 0x8(r1)
    lwz r6, 0x8(r1)
    lwz r0, 0xc(r1)
    rlwinm r3, r6, 0, 1, 11
    subis r3, r3, 0x7ff0
    cmplwi r3, 0x0
    bne L_80232F00
    fmadd f1, f1, f1, f1
    li r0, 0x21
    stw r0, lbl_803661D8(r0)
    b L_802330EC
    L_80232F00:
    cmpwi r6, 0x0
    bgt L_80232F34
    clrlwi r3, r6, 1
    or. r3, r0, r3
    bne L_80232F18
    b L_802330EC
    L_80232F18:
    cmpwi r6, 0x0
    bge L_80232F34
    lis r3, lbl_80364A68@ha
    li r0, 0x21
    stw r0, lbl_803661D8(r0)
    lfs f1, lbl_80364A68@l(r3)
    b L_802330EC
    L_80232F34:
    srawi. r3, r6, 20
    bne L_80232F88
    b L_80232F50
    L_80232F40:
    srwi r4, r0, 11
    slwi r0, r0, 21
    or r6, r6, r4
    subi r3, r3, 0x15
    L_80232F50:
    cmpwi r6, 0x0
    beq L_80232F40
    li r7, 0x0
    b L_80232F68
    L_80232F60:
    slwi r6, r6, 1
    addi r7, r7, 0x1
    L_80232F68:
    rlwinm. r4, r6, 0, 11, 11
    beq L_80232F60
    subfic r4, r7, 0x20
    subi r5, r7, 0x1
    srw r4, r0, r4
    slw r0, r0, r7
    subf r3, r5, r3
    or r6, r6, r4
    L_80232F88:
    subi r4, r3, 0x3ff
    clrlwi r5, r6, 12
    clrlwi. r4, r4, 31
    oris r5, r5, 0x10
    beq L_80232FAC
    srwi r4, r0, 31
    add r0, r0, r0
    add r4, r4, r5
    add r5, r5, r4
    L_80232FAC:
    srwi r4, r0, 31
    add r0, r0, r0
    add r4, r4, r5
    li r9, 0x0
    add r5, r5, r4
    li r11, 0x0
    li r10, 0x0
    li r12, 0x0
    lis r6, 0x20
    b L_80233000
    L_80232FD4:
    add r4, r11, r6
    cmpw r4, r5
    bgt L_80232FEC
    add r11, r4, r6
    subf r5, r4, r5
    add r12, r12, r6
    L_80232FEC:
    srwi r4, r0, 31
    add r0, r0, r0
    add r4, r4, r5
    srwi r6, r6, 1
    add r5, r5, r4
    L_80233000:
    cmplwi r6, 0x0
    bne L_80232FD4
    lis r6, 0x8000
    b L_80233078
    L_80233010:
    cmpw r11, r5
    mr r7, r11
    add r8, r9, r6
    blt L_8023302C
    bne L_80233064
    cmplw r8, r0
    bgt L_80233064
    L_8023302C:
    clrrwi r4, r8, 31
    add r9, r8, r6
    addis r4, r4, 0x8000
    cmplwi r4, 0x0
    bne L_8023304C
    clrrwi. r4, r9, 31
    bne L_8023304C
    addi r11, r11, 0x1
    L_8023304C:
    cmplw r0, r8
    subf r5, r7, r5
    bge L_8023305C
    subi r5, r5, 0x1
    L_8023305C:
    subf r0, r8, r0
    add r10, r10, r6
    L_80233064:
    srwi r4, r0, 31
    add r0, r0, r0
    add r4, r4, r5
    srwi r6, r6, 1
    add r5, r5, r4
    L_80233078:
    cmplwi r6, 0x0
    bne L_80233010
    or. r0, r5, r0
    beq L_802330B4
    lfd f0, lbl_80369C78(r0)
    addis r0, r10, 0x1
    cmplwi r0, 0xffff
    stfd f0, 0x10(r1)
    stfd f0, 0x10(r1)
    bne L_802330AC
    li r10, 0x0
    addi r12, r12, 0x1
    b L_802330B4
    L_802330AC:
    clrlwi r0, r10, 31
    add r10, r10, r0
    L_802330B4:
    clrlwi r0, r12, 31
    srawi r4, r12, 1
    cmpwi r0, 0x1
    srwi r5, r10, 1
    addis r4, r4, 0x3fe0
    bne L_802330D0
    oris r5, r5, 0x8000
    L_802330D0:
    subi r0, r3, 0x3ff
    stw r5, 0x14(r1)
    srawi r0, r0, 1
    slwi r0, r0, 20
    add r4, r4, r0
    stw r4, 0x10(r1)
    lfd f1, 0x10(r1)
    L_802330EC:
    addi r1, r1, 0x20
    blr
}

asm void fn_802330F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80232DF8
    lwz r0, 0x14(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80233118(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80232D20
    lwz r0, 0x14(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8023313C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_802327B8
    lwz r0, 0x14(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80233160(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80232E70
    lwz r0, 0x14(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80233184(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80232ED0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
