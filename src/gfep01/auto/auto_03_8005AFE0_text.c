extern void fn_8005AFE0(...);
extern void fn_8005AFF0(...);
extern void fn_8005AFF8(...);
extern void fn_8005B000(...);
extern void fn_8005B008(...);
extern void fn_8005B010(...);
extern void fn_8005B018(...);
extern void fn_8005B020(...);
extern void fn_8005B028(...);
extern void fn_8005B038(...);
extern void fn_800056AC(...);
extern void fn_800056CC(...);
extern void fn_80005720(...);
extern void fn_800059B0(...);
extern void fn_80025AFC(...);
extern void fn_80025B10(...);
extern void fn_8005B2E8(...);
extern void fn_8005B304(...);
extern void fn_8020A94C(...);
extern void fn_8020E6A8(...);
extern void fn_8021A1D4(...);
extern void fn_8021A304(...);
extern void fn_8021A370(...);
extern void fn_8021A3EC(...);
extern void fn_8022A79C(...);
extern void fn_8023AC98(...);
extern unsigned char lbl_80273C48;
extern unsigned char lbl_80273C68;
extern unsigned char lbl_802FA878;
extern unsigned char lbl_80375578;
extern unsigned char lbl_803755D8;
extern unsigned char lbl_803755DC;
extern unsigned char lbl_803755E0;

asm void fn_8005AFE0(...) {
    nofralloc
    lis r3, lbl_80273C48@ha
    addi r3, r3, lbl_80273C48@l
    addi r3, r3, 0x9
    blr
}

asm void fn_8005AFF0(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_8005AFF8(...) {
    nofralloc
    li r3, 0x400
    blr
}

asm void fn_8005B000(...) {
    nofralloc
    li r3, 0x60
    blr
}

asm void fn_8005B008(...) {
    nofralloc
    li r3, 0x20
    blr
}

asm void fn_8005B010(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_8005B018(...) {
    nofralloc
    li r3, 0x20
    blr
}

asm void fn_8005B020(...) {
    nofralloc
    li r3, 0x20
    blr
}

asm void fn_8005B028(...) {
    nofralloc
    lis r3, lbl_80273C48@ha
    addi r3, r3, lbl_80273C48@l
    addi r3, r3, 0x9
    blr
}

asm void fn_8005B038(...) {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    stmw r23, 0x27c(r1)
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r28, r6
    bne cr1, L_8005B07C
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8005B07C:
    lis r11, lbl_80273C68@ha
    stw r3, 0x8(r1)
    addi r3, r11, lbl_80273C68@l
    stw r4, 0xc(r1)
    addi r3, r3, 0x212
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80273C68@ha
    addi r3, r3, lbl_80273C68@l
    addi r3, r3, 0x231
    crclr 6
    bl fn_800056CC
    li r29, 0x0
    bl fn_8020E6A8
    lis r4, lbl_802FA878@ha
    mr r30, r3
    addi r31, r4, lbl_802FA878@l
    b L_8005B198
    L_8005B0DC:
    lwz r0, lbl_80375578(r0)
    lwz r3, 0x4(r30)
    cmplwi r0, 0x0
    stw r3, 0x68(r1)
    bne L_8005B0F8
    li r4, 0x0
    b L_8005B144
    L_8005B0F8:
    lis r3, lbl_802FA878@ha
    lwz r23, 0x4(r31)
    addi r4, r3, lbl_802FA878@l
    addi r5, r1, 0x68
    lwz r0, 0x0(r4)
    lis r3, fn_8005B2E8@ha
    addi r6, r3, fn_8005B2E8@l
    slwi r0, r0, 3
    mr r3, r23
    add r24, r23, r0
    mr r4, r24
    bl fn_8005B304
    cmplw r3, r23
    beq L_8005B138
    cmplw r3, r24
    bne L_8005B140
    L_8005B138:
    li r4, 0x0
    b L_8005B144
    L_8005B140:
    subi r4, r3, 0x8
    L_8005B144:
    cmplwi r4, 0x0
    bne L_8005B16C
    lis r3, lbl_80273C68@ha
    lwz r5, 0x4(r30)
    addi r3, r3, lbl_80273C68@l
    mr r4, r30
    addi r3, r3, 0x247
    crclr 6
    bl fn_800056CC
    b L_8005B194
    L_8005B16C:
    lis r3, lbl_80273C68@ha
    lwz r5, 0x4(r30)
    lwz r0, 0x0(r4)
    addi r3, r3, lbl_80273C68@l
    lwz r6, 0x4(r4)
    mr r4, r30
    addi r3, r3, 0x257
    subf r7, r0, r5
    crclr 6
    bl fn_800056CC
    L_8005B194:
    lwz r30, 0x0(r30)
    L_8005B198:
    cmplwi r30, 0x0
    beq L_8005B1B8
    addis r0, r30, 0x1
    cmplwi r0, 0xffff
    beq L_8005B1B8
    cmplwi r29, 0x10
    addi r29, r29, 0x1
    blt L_8005B0DC
    L_8005B1B8:
    addi r6, r1, 0x2a8
    addi r0, r1, 0x8
    lis r3, 0x400
    stw r6, 0x70(r1)
    addi r5, r1, 0x6c
    mr r4, r28
    stw r3, 0x6c(r1)
    addi r3, r1, 0x78
    stw r0, 0x74(r1)
    bl fn_8023AC98
    lis r3, lbl_80273C68@ha
    addi r3, r3, lbl_80273C68@l
    addi r3, r3, 0x26e
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80273C68@ha
    addi r4, r1, 0x78
    addi r3, r3, lbl_80273C68@l
    addi r3, r3, 0x29b
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80273C68@ha
    mr r4, r25
    addi r3, r3, lbl_80273C68@l
    mr r5, r26
    mr r6, r27
    addi r3, r3, 0x2a1
    crclr 6
    bl fn_800056CC
    bl fn_800056AC
    L_8005B230:
    bl fn_8021A3EC
    mr r25, r3
    bl fn_80025B10
    li r3, 0x0
    bl fn_80025AFC
    lwz r0, 0x4(r3)
    li r3, 0x1
    clrlwi r26, r0, 16
    bl fn_80025AFC
    lwz r0, 0x4(r3)
    li r3, 0x2
    or r0, r26, r0
    clrlwi r26, r0, 16
    bl fn_80025AFC
    lwz r0, 0x4(r3)
    li r3, 0x3
    or r0, r26, r0
    clrlwi r26, r0, 16
    bl fn_80025AFC
    lwz r0, 0x4(r3)
    li r4, 0x0
    or r0, r26, r0
    clrlwi r26, r0, 16
    rlwinm r0, r26, 0, 28, 26
    clrlwi r3, r0, 16
    bl fn_80005720
    bl fn_800059B0
    lwz r3, lbl_803755E0(r0)
    li r4, 0x1
    bl fn_8022A79C
    lwz r3, lbl_803755E0(r0)
    bl fn_8021A304
    li r3, 0x0
    bl fn_8021A370
    bl fn_8021A1D4
    L_8005B2BC:
    bl fn_8021A3EC
    cmplw r25, r3
    beq L_8005B2BC
    lwz r0, lbl_803755E0(r0)
    lwz r3, lbl_803755D8(r0)
    cmplw r0, r3
    bne L_8005B2DC
    lwz r3, lbl_803755DC(r0)
    L_8005B2DC:
    stw r3, lbl_803755E0(r0)
    bl fn_8020A94C
    b L_8005B230
}
