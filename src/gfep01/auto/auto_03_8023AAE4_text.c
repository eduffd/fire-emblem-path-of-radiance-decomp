extern void fn_8023AAE4(...);
extern void fn_8023ABC4(...);
extern void fn_8023AC98(...);
extern void vprintf(...);
extern void fn_8023ADA8(...);
extern void fn_8023AE88(...);
extern void fn_8023AF70(...);
extern void __FileWrite(...);
extern void __pformatter(...);
extern void float2str(...);
extern void fn_8023BEC4(...);
extern void double2hex(...);
extern void longlong2str_8023C328(...);
extern void long2str_8023C63C(...);
extern void parse_format_8023C894(...);
extern void __begin_critical_region(...);
extern void __div2u(...);
extern void __end_critical_region(...);
extern unsigned char __files;
extern void __mod2u(...);
extern void __va_arg(...);
extern void fn_802373B0(...);
extern void fn_8023D1A0(...);
extern void fwide(...);
extern void fwrite(...);
extern unsigned char jumptable_802A9144;
extern unsigned char jumptable_802A91C8;
extern unsigned char jumptable_802A92A8;
extern unsigned char lbl_802A8D88;
extern unsigned char lbl_8037A2F8;
extern void memchr(...);
extern void memcpy(...);
extern void strchr(...);
extern void strlen(...);
extern void wcstombs(...);

asm void fn_8023AAE4(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r25, 0x84(r1)
    mr r25, r3
    mr r26, r4
    bne cr1, L_8023AB20
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8023AB20:
    addi r29, r1, 0xa8
    addi r30, r1, 0x8
    lis r28, 0x200
    li r31, -0x1
    li r12, 0x0
    lis r11, fn_8023AF70@ha
    stw r4, 0xc(r1)
    addi r27, r1, 0x74
    addi r0, r11, fn_8023AF70@l
    addi r4, r1, 0x68
    stw r3, 0x8(r1)
    mr r3, r0
    stw r5, 0x10(r1)
    mr r5, r26
    stw r6, 0x14(r1)
    mr r6, r27
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    stw r28, 0x74(r1)
    stw r29, 0x78(r1)
    stw r30, 0x7c(r1)
    stw r25, 0x68(r1)
    stw r31, 0x6c(r1)
    stw r12, 0x70(r1)
    bl __pformatter
    cmplwi r25, 0x0
    beq L_8023ABB0
    li r0, -0x1
    li r4, -0x2
    cmplw r3, r0
    bge L_8023ABA8
    mr r4, r3
    L_8023ABA8:
    li r0, 0x0
    stbx r0, r25, r4
    L_8023ABB0:
    lmw r25, 0x84(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8023ABC4(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r26, 0x88(r1)
    mr r26, r3
    mr r27, r4
    bne cr1, L_8023AC00
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8023AC00:
    addi r30, r1, 0xa8
    addi r31, r1, 0x8
    lis r29, 0x300
    li r12, 0x0
    lis r11, fn_8023AF70@ha
    stw r4, 0xc(r1)
    addi r28, r1, 0x74
    addi r4, r1, 0x68
    stw r6, 0x14(r1)
    addi r0, r11, fn_8023AF70@l
    mr r6, r28
    stw r3, 0x8(r1)
    mr r3, r0
    stw r5, 0x10(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    stw r29, 0x74(r1)
    stw r30, 0x78(r1)
    stw r31, 0x7c(r1)
    stw r26, 0x68(r1)
    stw r27, 0x6c(r1)
    stw r12, 0x70(r1)
    bl __pformatter
    cmplwi r26, 0x0
    beq L_8023AC84
    cmplw r3, r27
    subi r4, r27, 0x1
    bge L_8023AC7C
    mr r4, r3
    L_8023AC7C:
    li r0, 0x0
    stbx r0, r26, r4
    L_8023AC84:
    lmw r26, 0x88(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8023AC98(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r6, r5
    mr r5, r4
    stw r0, 0x24(r1)
    li r7, -0x1
    li r0, 0x0
    addi r4, r1, 0x8
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, fn_8023AF70@ha
    stw r31, 0x8(r1)
    addi r3, r3, fn_8023AF70@l
    stw r7, 0xc(r1)
    stw r0, 0x10(r1)
    bl __pformatter
    cmplwi r31, 0x0
    beq L_8023ACFC
    li r0, -0x1
    li r4, -0x2
    cmplw r3, r0
    bge L_8023ACF4
    mr r4, r3
    L_8023ACF4:
    li r0, 0x0
    stbx r0, r31, r4
    L_8023ACFC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void vprintf(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, __files@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    addi r4, r5, __files@l
    stw r29, 0x14(r1)
    addi r31, r4, 0x50
    mr r29, r3
    li r4, -0x1
    mr r3, r31
    bl fwide
    cmpwi r3, 0x0
    blt L_8023AD58
    li r3, -0x1
    b L_8023AD8C
    L_8023AD58:
    li r3, 0x2
    bl __begin_critical_region
    lis r3, __FileWrite@ha
    mr r4, r31
    addi r3, r3, __FileWrite@l
    mr r5, r29
    mr r6, r30
    bl __pformatter
    mr r0, r3
    li r3, 0x2
    mr r31, r0
    bl __end_critical_region
    mr r3, r31
    L_8023AD8C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8023ADA8(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr r31, r4
    stw r30, 0x78(r1)
    mr r30, r3
    bne cr1, L_8023ADE8
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8023ADE8:
    stw r3, 0x8(r1)
    mr r3, r30
    stw r4, 0xc(r1)
    li r4, -0x1
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    bl fwide
    cmpwi r3, 0x0
    blt L_8023AE24
    li r3, -0x1
    b L_8023AE70
    L_8023AE24:
    li r3, 0x2
    bl __begin_critical_region
    addi r5, r1, 0x88
    addi r0, r1, 0x8
    lis r4, 0x200
    lis r3, __FileWrite@ha
    stw r4, 0x68(r1)
    addi r6, r1, 0x68
    addi r3, r3, __FileWrite@l
    mr r4, r30
    stw r5, 0x6c(r1)
    mr r5, r31
    stw r0, 0x70(r1)
    bl __pformatter
    mr r0, r3
    li r3, 0x2
    mr r31, r0
    bl __end_critical_region
    mr r3, r31
    L_8023AE70:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8023AE88(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr r30, r3
    bne cr1, L_8023AEC4
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8023AEC4:
    lis r11, __files@ha
    stw r4, 0xc(r1)
    addi r11, r11, __files@l
    li r4, -0x1
    stw r3, 0x8(r1)
    addi r31, r11, 0x50
    mr r3, r31
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    bl fwide
    cmpwi r3, 0x0
    blt L_8023AF0C
    li r3, -0x1
    b L_8023AF58
    L_8023AF0C:
    li r3, 0x2
    bl __begin_critical_region
    addi r5, r1, 0x88
    addi r0, r1, 0x8
    lis r4, 0x100
    lis r3, __FileWrite@ha
    stw r4, 0x68(r1)
    addi r6, r1, 0x68
    addi r3, r3, __FileWrite@l
    mr r4, r31
    stw r5, 0x6c(r1)
    mr r5, r30
    stw r0, 0x70(r1)
    bl __pformatter
    mr r0, r3
    li r3, 0x2
    mr r31, r0
    bl __end_critical_region
    mr r3, r31
    L_8023AF58:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8023AF70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x8(r3)
    lwz r6, 0x4(r30)
    add r0, r3, r5
    cmplw r0, r6
    subf r31, r3, r6
    bgt L_8023AFA4
    mr r31, r5
    L_8023AFA4:
    lwz r0, 0x0(r30)
    mr r5, r31
    add r3, r0, r3
    bl memcpy
    lwz r0, 0x8(r30)
    li r3, 0x1
    add r0, r0, r31
    stw r0, 0x8(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void __FileWrite(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r4
    li r4, 0x1
    mr r6, r30
    bl fwrite
    cmplw r31, r3
    bne L_8023B018
    mr r3, r30
    b L_8023B01C
    L_8023B018:
    li r3, 0x0
    L_8023B01C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void __pformatter(...) {
    nofralloc
    stwu r1, -0x2c0(r1)
    mflr r0
    stw r0, 0x2c4(r1)
    li r0, 0x20
    stmw r19, 0x28c(r1)
    mr r31, r3
    mr r30, r4
    mr r29, r6
    mr r26, r5
    addi r24, r1, 0x27c
    addi r21, r1, 0x27b
    li r27, 0x0
    stb r0, 0x9(r1)
    b L_8023B784
    L_8023B06C:
    mr r3, r26
    li r4, 0x25
    bl strchr
    mr. r25, r3
    bne L_8023B0B8
    mr r3, r26
    bl strlen
    mr. r5, r3
    add r27, r27, r5
    beq L_8023B790
    mr r12, r31
    mr r3, r30
    mr r4, r26
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8023B790
    li r3, -0x1
    b L_8023B794
    L_8023B0B8:
    subf. r5, r26, r25
    add r27, r27, r5
    beq L_8023B0E8
    mr r12, r31
    mr r3, r30
    mr r4, r26
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8023B0E8
    li r3, -0x1
    b L_8023B794
    L_8023B0E8:
    mr r3, r25
    mr r4, r29
    addi r5, r1, 0x6c
    bl parse_format_8023C894
    lbz r0, 0x71(r1)
    mr r26, r3
    cmpwi r0, 0x68
    beq L_8023B604
    bge L_8023B168
    cmpwi r0, 0x58
    beq L_8023B2C0
    bge L_8023B144
    cmpwi r0, 0x41
    beq L_8023B428
    bge L_8023B130
    cmpwi r0, 0x25
    beq L_8023B5F0
    b L_8023B604
    L_8023B130:
    cmpwi r0, 0x48
    bge L_8023B604
    cmpwi r0, 0x45
    bge L_8023B3BC
    b L_8023B604
    L_8023B144:
    cmpwi r0, 0x63
    beq L_8023B5D0
    bge L_8023B15C
    cmpwi r0, 0x61
    beq L_8023B428
    b L_8023B604
    L_8023B15C:
    cmpwi r0, 0x65
    bge L_8023B3BC
    b L_8023B1C4
    L_8023B168:
    cmpwi r0, 0x74
    beq L_8023B604
    bge L_8023B1A0
    cmpwi r0, 0x6f
    beq L_8023B2C0
    bge L_8023B194
    cmpwi r0, 0x6e
    bge L_8023B56C
    cmpwi r0, 0x6a
    bge L_8023B604
    b L_8023B1C4
    L_8023B194:
    cmpwi r0, 0x73
    bge L_8023B494
    b L_8023B604
    L_8023B1A0:
    cmpwi r0, 0x78
    beq L_8023B2C0
    bge L_8023B1B8
    cmpwi r0, 0x76
    bge L_8023B604
    b L_8023B2C0
    L_8023B1B8:
    cmpwi r0, 0xff
    beq L_8023B604
    b L_8023B604
    L_8023B1C4:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x3
    bne L_8023B1E4
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r28, 0x0(r3)
    b L_8023B214
    L_8023B1E4:
    cmplwi r0, 0x4
    bne L_8023B204
    mr r3, r29
    li r4, 0x2
    bl __va_arg
    lwz r22, 0x0(r3)
    lwz r23, 0x4(r3)
    b L_8023B214
    L_8023B204:
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r28, 0x0(r3)
    L_8023B214:
    lbz r3, 0x70(r1)
    cmplwi r3, 0x2
    bne L_8023B228
    extsh r0, r28
    mr r28, r0
    L_8023B228:
    cmplwi r3, 0x1
    bne L_8023B238
    extsb r0, r28
    mr r28, r0
    L_8023B238:
    cmplwi r3, 0x4
    bne L_8023B280
    lwz r9, 0x6c(r1)
    mr r4, r23
    lwz r8, 0x70(r1)
    mr r3, r22
    lwz r7, 0x74(r1)
    mr r5, r24
    lwz r0, 0x78(r1)
    addi r6, r1, 0x5c
    stw r9, 0x5c(r1)
    stw r8, 0x60(r1)
    stw r7, 0x64(r1)
    stw r0, 0x68(r1)
    bl longlong2str_8023C328
    mr. r20, r3
    beq L_8023B604
    b L_8023B2B8
    L_8023B280:
    lwz r8, 0x6c(r1)
    mr r3, r28
    lwz r7, 0x70(r1)
    mr r4, r24
    lwz r6, 0x74(r1)
    addi r5, r1, 0x4c
    lwz r0, 0x78(r1)
    stw r8, 0x4c(r1)
    stw r7, 0x50(r1)
    stw r6, 0x54(r1)
    stw r0, 0x58(r1)
    bl long2str_8023C63C
    mr. r20, r3
    beq L_8023B604
    L_8023B2B8:
    subf r25, r20, r21
    b L_8023B644
    L_8023B2C0:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x3
    bne L_8023B2E0
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r28, 0x0(r3)
    b L_8023B310
    L_8023B2E0:
    cmplwi r0, 0x4
    bne L_8023B300
    mr r3, r29
    li r4, 0x2
    bl __va_arg
    lwz r22, 0x0(r3)
    lwz r23, 0x4(r3)
    b L_8023B310
    L_8023B300:
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r28, 0x0(r3)
    L_8023B310:
    lbz r3, 0x70(r1)
    cmplwi r3, 0x2
    bne L_8023B324
    clrlwi r0, r28, 16
    mr r28, r0
    L_8023B324:
    cmplwi r3, 0x1
    bne L_8023B334
    clrlwi r0, r28, 24
    mr r28, r0
    L_8023B334:
    cmplwi r3, 0x4
    bne L_8023B37C
    lwz r9, 0x6c(r1)
    mr r4, r23
    lwz r8, 0x70(r1)
    mr r3, r22
    lwz r7, 0x74(r1)
    mr r5, r24
    lwz r0, 0x78(r1)
    addi r6, r1, 0x3c
    stw r9, 0x3c(r1)
    stw r8, 0x40(r1)
    stw r7, 0x44(r1)
    stw r0, 0x48(r1)
    bl longlong2str_8023C328
    mr. r20, r3
    beq L_8023B604
    b L_8023B3B4
    L_8023B37C:
    lwz r8, 0x6c(r1)
    mr r3, r28
    lwz r7, 0x70(r1)
    mr r4, r24
    lwz r6, 0x74(r1)
    addi r5, r1, 0x2c
    lwz r0, 0x78(r1)
    stw r8, 0x2c(r1)
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r0, 0x38(r1)
    bl long2str_8023C63C
    mr. r20, r3
    beq L_8023B604
    L_8023B3B4:
    subf r25, r20, r21
    b L_8023B644
    L_8023B3BC:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x5
    bne L_8023B3DC
    mr r3, r29
    li r4, 0x3
    bl __va_arg
    lfd f1, 0x0(r3)
    b L_8023B3EC
    L_8023B3DC:
    mr r3, r29
    li r4, 0x3
    bl __va_arg
    lfd f1, 0x0(r3)
    L_8023B3EC:
    lwz r7, 0x6c(r1)
    mr r3, r24
    lwz r6, 0x70(r1)
    addi r4, r1, 0x1c
    lwz r5, 0x74(r1)
    lwz r0, 0x78(r1)
    stw r7, 0x1c(r1)
    stw r6, 0x20(r1)
    stw r5, 0x24(r1)
    stw r0, 0x28(r1)
    bl float2str
    mr. r20, r3
    beq L_8023B604
    subf r25, r20, r21
    b L_8023B644
    L_8023B428:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x5
    bne L_8023B448
    mr r3, r29
    li r4, 0x3
    bl __va_arg
    lfd f1, 0x0(r3)
    b L_8023B458
    L_8023B448:
    mr r3, r29
    li r4, 0x3
    bl __va_arg
    lfd f1, 0x0(r3)
    L_8023B458:
    lwz r7, 0x6c(r1)
    mr r3, r24
    lwz r6, 0x70(r1)
    addi r4, r1, 0xc
    lwz r5, 0x74(r1)
    lwz r0, 0x78(r1)
    stw r7, 0xc(r1)
    stw r6, 0x10(r1)
    stw r5, 0x14(r1)
    stw r0, 0x18(r1)
    bl double2hex
    mr. r20, r3
    beq L_8023B604
    subf r25, r20, r21
    b L_8023B644
    L_8023B494:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x6
    bne L_8023B4D8
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    bne L_8023B4BC
    addi r4, r13, -0x7d40
    L_8023B4BC:
    addi r3, r1, 0x7c
    li r5, 0x200
    bl wcstombs
    cmpwi r3, 0x0
    blt L_8023B604
    addi r20, r1, 0x7c
    b L_8023B4E8
    L_8023B4D8:
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r20, 0x0(r3)
    L_8023B4E8:
    cmplwi r20, 0x0
    bne L_8023B4F8
    lis r3, 0x8029
    addi r20, r3, -0x34b8
    L_8023B4F8:
    lbz r0, 0x6f(r1)
    cmplwi r0, 0x0
    beq L_8023B52C
    lbz r0, 0x6e(r1)
    lbz r25, 0x0(r20)
    addi r20, r20, 0x1
    cmplwi r0, 0x0
    beq L_8023B644
    lwz r0, 0x78(r1)
    cmpw r25, r0
    ble L_8023B644
    mr r25, r0
    b L_8023B644
    L_8023B52C:
    lbz r0, 0x6e(r1)
    cmplwi r0, 0x0
    beq L_8023B55C
    lwz r25, 0x78(r1)
    mr r3, r20
    li r4, 0x0
    mr r5, r25
    bl memchr
    cmplwi r3, 0x0
    beq L_8023B644
    subf r25, r20, r3
    b L_8023B644
    L_8023B55C:
    mr r3, r20
    bl strlen
    mr r25, r3
    b L_8023B644
    L_8023B56C:
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lbz r0, 0x70(r1)
    lwz r3, 0x0(r3)
    cmpwi r0, 0x2
    beq L_8023B5B0
    bge L_8023B598
    cmpwi r0, 0x0
    beq L_8023B5A8
    b L_8023B784
    L_8023B598:
    cmpwi r0, 0x4
    beq L_8023B5C0
    bge L_8023B784
    b L_8023B5B8
    L_8023B5A8:
    stw r27, 0x0(r3)
    b L_8023B784
    L_8023B5B0:
    sth r27, 0x0(r3)
    b L_8023B784
    L_8023B5B8:
    stw r27, 0x0(r3)
    b L_8023B784
    L_8023B5C0:
    stw r27, 0x4(r3)
    srawi r0, r27, 31
    stw r0, 0x0(r3)
    b L_8023B784
    L_8023B5D0:
    mr r3, r29
    addi r20, r1, 0x7c
    li r4, 0x1
    bl __va_arg
    lwz r0, 0x0(r3)
    li r25, 0x1
    stb r0, 0x7c(r1)
    b L_8023B644
    L_8023B5F0:
    li r0, 0x25
    addi r20, r1, 0x7c
    stb r0, 0x7c(r1)
    li r25, 0x1
    b L_8023B644
    L_8023B604:
    mr r3, r25
    bl strlen
    mr. r5, r3
    add r27, r27, r5
    beq L_8023B63C
    mr r12, r31
    mr r3, r30
    mr r4, r25
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8023B63C
    li r3, -0x1
    b L_8023B794
    L_8023B63C:
    mr r3, r27
    b L_8023B794
    L_8023B644:
    lbz r0, 0x6c(r1)
    mr r19, r25
    cmplwi r0, 0x0
    beq L_8023B700
    cmplwi r0, 0x2
    li r0, 0x20
    bne L_8023B664
    li r0, 0x30
    L_8023B664:
    stb r0, 0x9(r1)
    lbz r0, 0x0(r20)
    extsb r0, r0
    cmpwi r0, 0x2b
    beq L_8023B688
    cmpwi r0, 0x2d
    beq L_8023B688
    cmpwi r0, 0x20
    bne L_8023B6F4
    L_8023B688:
    lbz r0, 0x9(r1)
    cmpwi r0, 0x30
    bne L_8023B6F4
    mr r12, r31
    mr r3, r30
    mr r4, r20
    li r5, 0x1
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8023B6BC
    li r3, -0x1
    b L_8023B794
    L_8023B6BC:
    addi r20, r20, 0x1
    subi r25, r25, 0x1
    b L_8023B6F4
    L_8023B6C8:
    mr r12, r31
    mr r3, r30
    addi r4, r1, 0x9
    li r5, 0x1
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8023B6F0
    li r3, -0x1
    b L_8023B794
    L_8023B6F0:
    addi r19, r19, 0x1
    L_8023B6F4:
    lwz r0, 0x74(r1)
    cmpw r19, r0
    blt L_8023B6C8
    L_8023B700:
    cmpwi r25, 0x0
    beq L_8023B730
    mr r12, r31
    mr r3, r30
    mr r4, r20
    mr r5, r25
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8023B730
    li r3, -0x1
    b L_8023B794
    L_8023B730:
    lbz r0, 0x6c(r1)
    cmplwi r0, 0x0
    bne L_8023B780
    li r20, 0x20
    b L_8023B774
    L_8023B744:
    mr r12, r31
    mr r3, r30
    stb r20, 0x8(r1)
    addi r4, r1, 0x8
    li r5, 0x1
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8023B770
    li r3, -0x1
    b L_8023B794
    L_8023B770:
    addi r19, r19, 0x1
    L_8023B774:
    lwz r0, 0x74(r1)
    cmpw r19, r0
    blt L_8023B744
    L_8023B780:
    add r27, r27, r19
    L_8023B784:
    lbz r0, 0x0(r26)
    extsb. r0, r0
    bne L_8023B06C
    L_8023B790:
    mr r3, r27
    L_8023B794:
    lmw r19, 0x28c(r1)
    lwz r0, 0x2c4(r1)
    mtlr r0
    addi r1, r1, 0x2c0
    blr
}

asm void float2str(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    lwz r0, 0xc(r4)
    stfd f31, 0x48(r1)
    fmr f31, f1
    cmpwi r0, 0x1fd
    stw r31, 0x44(r1)
    stw r30, 0x40(r1)
    stw r29, 0x3c(r1)
    mr r29, r4
    stw r28, 0x38(r1)
    mr r28, r3
    ble L_8023B7E8
    li r3, 0x0
    b L_8023BEA0
    L_8023B7E8:
    li r3, 0x0
    li r0, 0x20
    stb r3, 0x8(r1)
    addi r3, r1, 0x8
    addi r4, r1, 0xc
    sth r0, 0xa(r1)
    bl fn_802373B0
    lbz r0, 0x10(r1)
    addi r31, r1, 0x11
    add r5, r31, r0
    b L_8023B82C
    L_8023B814:
    lbz r4, 0x10(r1)
    lha r3, 0xe(r1)
    subi r4, r4, 0x1
    addi r0, r3, 0x1
    stb r4, 0x10(r1)
    sth r0, 0xe(r1)
    L_8023B82C:
    lbz r0, 0x10(r1)
    cmplwi r0, 0x1
    ble L_8023B844
    lbzu r0, -0x1(r5)
    cmpwi r0, 0x30
    beq L_8023B814
    L_8023B844:
    lbz r0, 0x11(r1)
    cmpwi r0, 0x49
    beq L_8023B878
    bge L_8023B860
    cmpwi r0, 0x30
    beq L_8023B86C
    b L_8023B9C8
    L_8023B860:
    cmpwi r0, 0x4e
    beq L_8023B920
    b L_8023B9C8
    L_8023B86C:
    li r0, 0x0
    sth r0, 0xe(r1)
    b L_8023B9C8
    L_8023B878:
    lfd f0, lbl_8037A2F8(r0)
    fcmpo cr0, f31, f0
    bge L_8023B8D0
    lis r3, lbl_802A8D88@ha
    lbz r0, 0x5(r29)
    addi r3, r3, lbl_802A8D88@l
    subi r28, r28, 0x5
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 24, 24
    beq L_8023B8B8
    lis r4, 0x8029
    mr r3, r28
    addi r4, r4, -0x34b8
    addi r4, r4, 0x1
    bl fn_8023D1A0
    b L_8023B918
    L_8023B8B8:
    lis r4, 0x8029
    mr r3, r28
    addi r4, r4, -0x34b8
    addi r4, r4, 0x6
    bl fn_8023D1A0
    b L_8023B918
    L_8023B8D0:
    lis r3, lbl_802A8D88@ha
    lbz r0, 0x5(r29)
    addi r3, r3, lbl_802A8D88@l
    subi r28, r28, 0x4
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 24, 24
    beq L_8023B904
    lis r4, 0x8029
    mr r3, r28
    addi r4, r4, -0x34b8
    addi r4, r4, 0xb
    bl fn_8023D1A0
    b L_8023B918
    L_8023B904:
    lis r4, 0x8029
    mr r3, r28
    addi r4, r4, -0x34b8
    addi r4, r4, 0xf
    bl fn_8023D1A0
    L_8023B918:
    mr r3, r28
    b L_8023BEA0
    L_8023B920:
    lbz r0, 0xc(r1)
    extsb. r0, r0
    beq L_8023B978
    lis r3, lbl_802A8D88@ha
    lbz r0, 0x5(r29)
    addi r3, r3, lbl_802A8D88@l
    subi r28, r28, 0x5
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 24, 24
    beq L_8023B960
    lis r4, 0x8029
    mr r3, r28
    addi r4, r4, -0x34b8
    addi r4, r4, 0x13
    bl fn_8023D1A0
    b L_8023B9C0
    L_8023B960:
    lis r4, 0x8029
    mr r3, r28
    addi r4, r4, -0x34b8
    addi r4, r4, 0x18
    bl fn_8023D1A0
    b L_8023B9C0
    L_8023B978:
    lis r3, lbl_802A8D88@ha
    lbz r0, 0x5(r29)
    addi r3, r3, lbl_802A8D88@l
    subi r28, r28, 0x4
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 24, 24
    beq L_8023B9AC
    lis r4, 0x8029
    mr r3, r28
    addi r4, r4, -0x34b8
    addi r4, r4, 0x1d
    bl fn_8023D1A0
    b L_8023B9C0
    L_8023B9AC:
    lis r4, 0x8029
    mr r3, r28
    addi r4, r4, -0x34b8
    addi r4, r4, 0x21
    bl fn_8023D1A0
    L_8023B9C0:
    mr r3, r28
    b L_8023BEA0
    L_8023B9C8:
    lha r5, 0xe(r1)
    li r3, 0x0
    lbz r4, 0x10(r1)
    subi r30, r28, 0x1
    lbz r0, 0x5(r29)
    add r4, r4, r5
    subi r4, r4, 0x1
    cmpwi r0, 0x65
    sth r4, 0xe(r1)
    stb r3, -0x1(r28)
    beq L_8023BAE4
    bge L_8023BA1C
    cmpwi r0, 0x46
    beq L_8023BC48
    bge L_8023BA10
    cmpwi r0, 0x45
    bge L_8023BAE4
    b L_8023BE9C
    L_8023BA10:
    cmpwi r0, 0x48
    bge L_8023BE9C
    b L_8023BA2C
    L_8023BA1C:
    cmpwi r0, 0x67
    beq L_8023BA2C
    bge L_8023BE9C
    b L_8023BC48
    L_8023BA2C:
    lbz r0, 0x10(r1)
    lwz r4, 0xc(r29)
    cmpw r0, r4
    ble L_8023BA44
    addi r3, r1, 0xc
    bl fn_8023BEC4
    L_8023BA44:
    lha r4, 0xe(r1)
    cmpwi r4, -0x4
    blt L_8023BA5C
    lwz r3, 0xc(r29)
    cmpw r4, r3
    blt L_8023BAA8
    L_8023BA5C:
    lbz r0, 0x3(r29)
    cmplwi r0, 0x0
    beq L_8023BA78
    lwz r3, 0xc(r29)
    subi r0, r3, 0x1
    stw r0, 0xc(r29)
    b L_8023BA84
    L_8023BA78:
    lbz r3, 0x10(r1)
    subi r0, r3, 0x1
    stw r0, 0xc(r29)
    L_8023BA84:
    lbz r0, 0x5(r29)
    cmplwi r0, 0x67
    bne L_8023BA9C
    li r0, 0x65
    stb r0, 0x5(r29)
    b L_8023BAE4
    L_8023BA9C:
    li r0, 0x45
    stb r0, 0x5(r29)
    b L_8023BAE4
    L_8023BAA8:
    lbz r0, 0x3(r29)
    cmplwi r0, 0x0
    beq L_8023BAC4
    addi r0, r4, 0x1
    subf r0, r0, r3
    stw r0, 0xc(r29)
    b L_8023BC48
    L_8023BAC4:
    lbz r0, 0x10(r1)
    addi r3, r4, 0x1
    subf. r0, r3, r0
    stw r0, 0xc(r29)
    bge L_8023BC48
    li r0, 0x0
    stw r0, 0xc(r29)
    b L_8023BC48
    L_8023BAE4:
    lwz r3, 0xc(r29)
    lbz r0, 0x10(r1)
    addi r4, r3, 0x1
    cmpw r0, r4
    ble L_8023BB00
    addi r3, r1, 0xc
    bl fn_8023BEC4
    L_8023BB00:
    lha r6, 0xe(r1)
    li r8, 0x2b
    cmpwi r6, 0x0
    bge L_8023BB18
    neg r6, r6
    li r8, 0x2d
    L_8023BB18:
    lis r3, 0x6666
    li r7, 0x0
    addi r5, r3, 0x6667
    b L_8023BB5C
    L_8023BB28:
    mulhw r0, r5, r6
    addi r7, r7, 0x1
    srawi r3, r0, 2
    srwi r4, r3, 31
    srawi r0, r0, 2
    add r3, r3, r4
    mulli r4, r3, 0xa
    srwi r3, r0, 31
    subf r4, r4, r6
    add r6, r0, r3
    addi r0, r4, 0x30
    stb r0, -0x1(r30)
    subi r30, r30, 0x1
    L_8023BB5C:
    cmpwi r6, 0x0
    bne L_8023BB28
    cmpwi r7, 0x2
    blt L_8023BB28
    lbz r0, 0x5(r29)
    stb r8, -0x1(r30)
    lwz r3, 0xc(r29)
    stbu r0, -0x2(r30)
    subf r0, r30, r28
    add r0, r3, r0
    cmpwi r0, 0x1fd
    ble L_8023BB94
    li r3, 0x0
    b L_8023BEA0
    L_8023BB94:
    lbz r4, 0x10(r1)
    addi r0, r3, 0x1
    cmpw r4, r0
    bge L_8023BBC0
    addi r3, r3, 0x2
    li r0, 0x30
    subf r3, r4, r3
    b L_8023BBB8
    L_8023BBB4:
    stbu r0, -0x1(r30)
    L_8023BBB8:
    subic. r3, r3, 0x1
    bne L_8023BBB4
    L_8023BBC0:
    lbz r3, 0x10(r1)
    add r4, r31, r3
    b L_8023BBD4
    L_8023BBCC:
    lbzu r0, -0x1(r4)
    stbu r0, -0x1(r30)
    L_8023BBD4:
    subic. r3, r3, 0x1
    bne L_8023BBCC
    lwz r0, 0xc(r29)
    cmpwi r0, 0x0
    bne L_8023BBF4
    lbz r0, 0x3(r29)
    cmplwi r0, 0x0
    beq L_8023BBFC
    L_8023BBF4:
    li r0, 0x2e
    stbu r0, -0x1(r30)
    L_8023BBFC:
    lbz r0, 0x11(r1)
    stbu r0, -0x1(r30)
    lbz r0, 0xc(r1)
    extsb. r0, r0
    beq L_8023BC1C
    li r0, 0x2d
    stbu r0, -0x1(r30)
    b L_8023BE9C
    L_8023BC1C:
    lbz r0, 0x1(r29)
    cmplwi r0, 0x1
    bne L_8023BC34
    li r0, 0x2b
    stbu r0, -0x1(r30)
    b L_8023BE9C
    L_8023BC34:
    cmplwi r0, 0x2
    bne L_8023BE9C
    li r0, 0x20
    stbu r0, -0x1(r30)
    b L_8023BE9C
    L_8023BC48:
    lha r0, 0xe(r1)
    lbz r4, 0x10(r1)
    subf r3, r0, r4
    subic. r7, r3, 0x1
    bge L_8023BC60
    li r7, 0x0
    L_8023BC60:
    lwz r0, 0xc(r29)
    cmpw r7, r0
    ble L_8023BC94
    subf r0, r0, r7
    addi r3, r1, 0xc
    subf r4, r0, r4
    bl fn_8023BEC4
    lha r3, 0xe(r1)
    lbz r0, 0x10(r1)
    subf r3, r3, r0
    subic. r7, r3, 0x1
    bge L_8023BC94
    li r7, 0x0
    L_8023BC94:
    lha r3, 0xe(r1)
    addic. r6, r3, 0x1
    bge L_8023BCA4
    li r6, 0x0
    L_8023BCA4:
    add r0, r6, r7
    cmpwi r0, 0x1fd
    ble L_8023BCB8
    li r3, 0x0
    b L_8023BEA0
    L_8023BCB8:
    lwz r0, 0xc(r29)
    li r4, 0x30
    lbz r5, 0x10(r1)
    subf. r3, r7, r0
    add r5, r31, r5
    ble L_8023BD14
    srwi. r0, r3, 3
    mtctr r0
    beq L_8023BD08
    L_8023BCDC:
    stb r4, -0x1(r30)
    stb r4, -0x2(r30)
    stb r4, -0x3(r30)
    stb r4, -0x4(r30)
    stb r4, -0x5(r30)
    stb r4, -0x6(r30)
    stb r4, -0x7(r30)
    stbu r4, -0x8(r30)
    bdnz L_8023BCDC
    andi. r3, r3, 0x7
    beq L_8023BD14
    L_8023BD08:
    mtctr r3
    L_8023BD0C:
    stbu r4, -0x1(r30)
    bdnz L_8023BD0C
    L_8023BD14:
    li r3, 0x0
    b L_8023BD28
    L_8023BD1C:
    lbzu r0, -0x1(r5)
    addi r3, r3, 0x1
    stbu r0, -0x1(r30)
    L_8023BD28:
    cmpw r3, r7
    bge L_8023BD3C
    lbz r0, 0x10(r1)
    cmpw r3, r0
    blt L_8023BD1C
    L_8023BD3C:
    cmpw r3, r7
    subf r3, r3, r7
    li r4, 0x30
    bge L_8023BD90
    srwi. r0, r3, 3
    mtctr r0
    beq L_8023BD84
    L_8023BD58:
    stb r4, -0x1(r30)
    stb r4, -0x2(r30)
    stb r4, -0x3(r30)
    stb r4, -0x4(r30)
    stb r4, -0x5(r30)
    stb r4, -0x6(r30)
    stb r4, -0x7(r30)
    stbu r4, -0x8(r30)
    bdnz L_8023BD58
    andi. r3, r3, 0x7
    beq L_8023BD90
    L_8023BD84:
    mtctr r3
    L_8023BD88:
    stbu r4, -0x1(r30)
    bdnz L_8023BD88
    L_8023BD90:
    lwz r0, 0xc(r29)
    cmpwi r0, 0x0
    bne L_8023BDA8
    lbz r0, 0x3(r29)
    cmplwi r0, 0x0
    beq L_8023BDB0
    L_8023BDA8:
    li r0, 0x2e
    stbu r0, -0x1(r30)
    L_8023BDB0:
    cmpwi r6, 0x0
    beq L_8023BE54
    li r4, 0x0
    li r3, 0x30
    b L_8023BDCC
    L_8023BDC4:
    stbu r3, -0x1(r30)
    addi r4, r4, 0x1
    L_8023BDCC:
    lbz r0, 0x10(r1)
    subf r0, r0, r6
    cmpw r4, r0
    blt L_8023BDC4
    cmpw r4, r6
    subf r3, r4, r6
    bge L_8023BE5C
    srwi. r0, r3, 3
    mtctr r0
    beq L_8023BE40
    L_8023BDF4:
    lbz r0, -0x1(r5)
    stb r0, -0x1(r30)
    lbz r0, -0x2(r5)
    stb r0, -0x2(r30)
    lbz r0, -0x3(r5)
    stb r0, -0x3(r30)
    lbz r0, -0x4(r5)
    stb r0, -0x4(r30)
    lbz r0, -0x5(r5)
    stb r0, -0x5(r30)
    lbz r0, -0x6(r5)
    stb r0, -0x6(r30)
    lbz r0, -0x7(r5)
    stb r0, -0x7(r30)
    lbzu r0, -0x8(r5)
    stbu r0, -0x8(r30)
    bdnz L_8023BDF4
    andi. r3, r3, 0x7
    beq L_8023BE5C
    L_8023BE40:
    mtctr r3
    L_8023BE44:
    lbzu r0, -0x1(r5)
    stbu r0, -0x1(r30)
    bdnz L_8023BE44
    b L_8023BE5C
    L_8023BE54:
    li r0, 0x30
    stbu r0, -0x1(r30)
    L_8023BE5C:
    lbz r0, 0xc(r1)
    extsb. r0, r0
    beq L_8023BE74
    li r0, 0x2d
    stbu r0, -0x1(r30)
    b L_8023BE9C
    L_8023BE74:
    lbz r0, 0x1(r29)
    cmplwi r0, 0x1
    bne L_8023BE8C
    li r0, 0x2b
    stbu r0, -0x1(r30)
    b L_8023BE9C
    L_8023BE8C:
    cmplwi r0, 0x2
    bne L_8023BE9C
    li r0, 0x20
    stbu r0, -0x1(r30)
    L_8023BE9C:
    mr r3, r30
    L_8023BEA0:
    lwz r0, 0x54(r1)
    lfd f31, 0x48(r1)
    lwz r31, 0x44(r1)
    lwz r30, 0x40(r1)
    lwz r29, 0x3c(r1)
    lwz r28, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8023BEC4(...) {
    nofralloc
    cmpwi r4, 0x0
    bge L_8023BEE8
    L_8023BECC:
    li r0, 0x0
    li r4, 0x1
    sth r0, 0x2(r3)
    li r0, 0x30
    stb r4, 0x4(r3)
    stb r0, 0x5(r3)
    blr
    L_8023BEE8:
    lbz r7, 0x4(r3)
    cmpw r4, r7
    bgelr
    add r6, r3, r4
    lbz r5, 0x5(r6)
    addi r8, r6, 0x5
    subi r0, r5, 0x30
    extsb r6, r0
    cmpwi r6, 0x5
    bne L_8023BF4C
    add r5, r3, r7
    addi r5, r5, 0x5
    L_8023BF18:
    subi r5, r5, 0x1
    cmplw r5, r8
    ble L_8023BF30
    lbz r0, 0x0(r5)
    cmpwi r0, 0x30
    beq L_8023BF18
    L_8023BF30:
    cmplw r5, r8
    bne L_8023BF44
    lbz r0, -0x1(r8)
    clrlwi r5, r0, 31
    b L_8023BFAC
    L_8023BF44:
    li r5, 0x1
    b L_8023BFAC
    L_8023BF4C:
    li r0, 0x5
    xor r0, r6, r0
    srawi r5, r0, 1
    and r0, r0, r6
    subf r0, r0, r5
    srwi r5, r0, 31
    b L_8023BFAC
    L_8023BF68:
    lbzu r0, -0x1(r8)
    add r5, r0, r5
    subi r0, r5, 0x30
    extsb r7, r0
    xor r0, r7, r6
    srawi r5, r0, 1
    and r0, r0, r7
    subf r0, r0, r5
    srwi. r5, r0, 31
    bne L_8023BF98
    extsb. r0, r7
    bne L_8023BFA0
    L_8023BF98:
    subi r4, r4, 0x1
    b L_8023BFB0
    L_8023BFA0:
    addi r0, r7, 0x30
    stb r0, 0x0(r8)
    b L_8023BFB8
    L_8023BFAC:
    li r6, 0x9
    L_8023BFB0:
    cmpwi r4, 0x0
    bne L_8023BF68
    L_8023BFB8:
    cmpwi r5, 0x0
    beq L_8023BFE0
    lha r5, 0x2(r3)
    li r4, 0x1
    li r0, 0x31
    addi r5, r5, 0x1
    sth r5, 0x2(r3)
    stb r4, 0x4(r3)
    stb r0, 0x5(r3)
    blr
    L_8023BFE0:
    cmpwi r4, 0x0
    beq L_8023BECC
    stb r4, 0x4(r3)
    blr
}

asm void double2hex(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    lwz r0, 0xc(r4)
    stw r31, 0x7c(r1)
    mr r31, r4
    cmpwi r0, 0x1fd
    stw r30, 0x78(r1)
    mr r30, r3
    stfd f1, 0x8(r1)
    stfd f1, 0x18(r1)
    ble L_8023C028
    li r3, 0x0
    b L_8023C310
    L_8023C028:
    li r3, 0x0
    li r0, 0x20
    stb r3, 0x10(r1)
    addi r3, r1, 0x10
    addi r4, r1, 0x40
    sth r0, 0x12(r1)
    bl fn_802373B0
    lbz r0, 0x45(r1)
    cmplwi r0, 0x49
    bne L_8023C0E0
    lha r0, 0x18(r1)
    rlwinm. r0, r0, 0, 16, 16
    beq L_8023C09C
    lbz r0, 0x5(r31)
    subi r30, r30, 0x5
    cmplwi r0, 0x41
    bne L_8023C084
    lis r4, 0x8029
    mr r3, r30
    addi r4, r4, -0x34b8
    addi r4, r4, 0x1
    bl fn_8023D1A0
    b L_8023C0D8
    L_8023C084:
    lis r4, 0x8029
    mr r3, r30
    addi r4, r4, -0x34b8
    addi r4, r4, 0x6
    bl fn_8023D1A0
    b L_8023C0D8
    L_8023C09C:
    lbz r0, 0x5(r31)
    subi r30, r30, 0x4
    cmplwi r0, 0x41
    bne L_8023C0C4
    lis r4, 0x8029
    mr r3, r30
    addi r4, r4, -0x34b8
    addi r4, r4, 0xb
    bl fn_8023D1A0
    b L_8023C0D8
    L_8023C0C4:
    lis r4, 0x8029
    mr r3, r30
    addi r4, r4, -0x34b8
    addi r4, r4, 0xf
    bl fn_8023D1A0
    L_8023C0D8:
    mr r3, r30
    b L_8023C310
    L_8023C0E0:
    cmplwi r0, 0x4e
    bne L_8023C178
    lbz r0, 0x8(r1)
    rlwinm. r0, r0, 0, 24, 24
    beq L_8023C134
    lbz r0, 0x5(r31)
    subi r30, r30, 0x5
    cmplwi r0, 0x41
    bne L_8023C11C
    lis r4, 0x8029
    mr r3, r30
    addi r4, r4, -0x34b8
    addi r4, r4, 0x13
    bl fn_8023D1A0
    b L_8023C170
    L_8023C11C:
    lis r4, 0x8029
    mr r3, r30
    addi r4, r4, -0x34b8
    addi r4, r4, 0x18
    bl fn_8023D1A0
    b L_8023C170
    L_8023C134:
    lbz r0, 0x5(r31)
    subi r30, r30, 0x4
    cmplwi r0, 0x41
    bne L_8023C15C
    lis r4, 0x8029
    mr r3, r30
    addi r4, r4, -0x34b8
    addi r4, r4, 0x1d
    bl fn_8023D1A0
    b L_8023C170
    L_8023C15C:
    lis r4, 0x8029
    mr r3, r30
    addi r4, r4, -0x34b8
    addi r4, r4, 0x21
    bl fn_8023D1A0
    L_8023C170:
    mr r3, r30
    b L_8023C310
    L_8023C178:
    li r8, 0x0
    li r9, 0x1
    lha r0, 0x18(r1)
    li r7, 0x64
    stb r9, 0x30(r1)
    mr r4, r30
    extrwi r0, r0, 11, 17
    addi r5, r1, 0x20
    extsh r3, r0
    stb r9, 0x31(r1)
    subi r3, r3, 0x3ff
    stb r8, 0x32(r1)
    stb r8, 0x33(r1)
    lwz r6, 0x30(r1)
    stb r8, 0x34(r1)
    stb r7, 0x35(r1)
    lwz r0, 0x34(r1)
    stw r8, 0x38(r1)
    stw r9, 0x3c(r1)
    stw r6, 0x20(r1)
    stw r0, 0x24(r1)
    stw r8, 0x28(r1)
    stw r9, 0x2c(r1)
    bl long2str_8023C63C
    lbz r0, 0x5(r31)
    cmplwi r0, 0x61
    bne L_8023C1F4
    li r0, 0x70
    subi r4, r3, 0x1
    stb r0, -0x1(r3)
    b L_8023C200
    L_8023C1F4:
    li r0, 0x50
    subi r4, r3, 0x1
    stb r0, -0x1(r3)
    L_8023C200:
    lwz r8, 0xc(r31)
    addi r6, r1, 0x8
    mtctr r8
    cmpwi r8, 0x1
    blt L_8023C27C
    L_8023C214:
    srwi r5, r8, 31
    clrlwi r0, r8, 31
    add r3, r5, r8
    srawi r3, r3, 1
    xor r0, r0, r5
    addi r3, r3, 0x1
    lbzx r7, r6, r3
    subf. r0, r5, r0
    extrwi r0, r7, 4, 24
    extsb r3, r0
    beq L_8023C244
    clrlwi r3, r7, 28
    L_8023C244:
    extsb r0, r3
    cmpwi r0, 0xa
    bge L_8023C258
    addi r0, r3, 0x30
    b L_8023C270
    L_8023C258:
    lbz r0, 0x5(r31)
    cmplwi r0, 0x61
    bne L_8023C26C
    addi r0, r3, 0x57
    b L_8023C270
    L_8023C26C:
    addi r0, r3, 0x37
    L_8023C270:
    stbu r0, -0x1(r4)
    subi r8, r8, 0x1
    bdnz L_8023C214
    L_8023C27C:
    lwz r0, 0xc(r31)
    cmpwi r0, 0x0
    bne L_8023C294
    lbz r0, 0x3(r31)
    cmplwi r0, 0x0
    beq L_8023C29C
    L_8023C294:
    li r0, 0x2e
    stbu r0, -0x1(r4)
    L_8023C29C:
    lbz r0, 0x5(r31)
    li r3, 0x31
    stb r3, -0x1(r4)
    cmplwi r0, 0x61
    bne L_8023C2BC
    li r0, 0x78
    stbu r0, -0x2(r4)
    b L_8023C2C4
    L_8023C2BC:
    li r0, 0x58
    stbu r0, -0x2(r4)
    L_8023C2C4:
    lha r0, 0x18(r1)
    li r3, 0x30
    stbu r3, -0x1(r4)
    rlwinm. r0, r0, 0, 16, 16
    beq L_8023C2E4
    li r0, 0x2d
    stbu r0, -0x1(r4)
    b L_8023C30C
    L_8023C2E4:
    lbz r0, 0x1(r31)
    cmplwi r0, 0x1
    bne L_8023C2FC
    li r0, 0x2b
    stbu r0, -0x1(r4)
    b L_8023C30C
    L_8023C2FC:
    cmplwi r0, 0x2
    bne L_8023C30C
    li r0, 0x20
    stbu r0, -0x1(r4)
    L_8023C30C:
    mr r3, r4
    L_8023C310:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void longlong2str_8023C328(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x0
    stmw r22, 0x8(r1)
    mr r23, r5
    xor r5, r4, r0
    mr r24, r6
    mr r30, r4
    mr r31, r3
    subi r27, r23, 0x1
    li r25, 0x0
    li r26, 0x0
    stb r0, -0x1(r23)
    xor r0, r3, r0
    or. r0, r5, r0
    bne L_8023C398
    lwz r0, 0xc(r24)
    cmpwi r0, 0x0
    bne L_8023C398
    lbz r0, 0x3(r24)
    cmplwi r0, 0x0
    beq L_8023C390
    lbz r0, 0x5(r24)
    cmplwi r0, 0x6f
    beq L_8023C398
    L_8023C390:
    mr r3, r27
    b L_8023C628
    L_8023C398:
    lbz r5, 0x5(r24)
    subi r0, r5, 0x58
    cmplwi r0, 0x20
    bgt L_8023C430
    lis r5, 0x802b
    slwi r0, r0, 2
    addi r5, r5, -0x6f40
    lwzx r0, r5, r0
    mtctr r0
    bctr
    li r0, 0x0
    xoris r5, r3, 0x8000
    xoris r3, r0, 0x8000
    li r28, 0xa
    subfc r0, r0, r4
    li r29, 0x0
    subfe r3, r3, r5
    subfe r3, r5, r5
    neg. r3, r3
    beq L_8023C430
    subfic r30, r30, 0x0
    li r25, 0x1
    subfze r31, r31
    b L_8023C430
    li r0, 0x0
    li r28, 0x8
    stb r0, 0x1(r24)
    li r29, 0x0
    b L_8023C430
    li r0, 0x0
    li r28, 0xa
    stb r0, 0x1(r24)
    li r29, 0x0
    b L_8023C430
    li r0, 0x0
    li r28, 0x10
    stb r0, 0x1(r24)
    li r29, 0x0
    L_8023C430:
    mr r3, r31
    mr r4, r30
    mr r5, r29
    mr r6, r28
    bl __mod2u
    mr r22, r4
    mr r3, r31
    mr r4, r30
    mr r5, r29
    mr r6, r28
    bl __div2u
    cmpwi r22, 0xa
    mr r30, r4
    mr r31, r3
    bge L_8023C474
    addi r0, r22, 0x30
    b L_8023C48C
    L_8023C474:
    lbz r0, 0x5(r24)
    cmplwi r0, 0x78
    bne L_8023C488
    addi r0, r22, 0x57
    b L_8023C48C
    L_8023C488:
    addi r0, r22, 0x37
    L_8023C48C:
    li r4, 0x0
    stbu r0, -0x1(r27)
    xor r3, r30, r4
    addi r26, r26, 0x1
    xor r0, r31, r4
    or. r0, r3, r0
    bne L_8023C430
    li r3, 0x8
    xor r0, r29, r4
    xor r3, r28, r3
    or. r0, r3, r0
    bne L_8023C4E0
    lbz r0, 0x3(r24)
    cmplwi r0, 0x0
    beq L_8023C4E0
    lbz r0, 0x0(r27)
    cmpwi r0, 0x30
    beq L_8023C4E0
    li r0, 0x30
    addi r26, r26, 0x1
    stbu r0, -0x1(r27)
    L_8023C4E0:
    lbz r0, 0x0(r24)
    cmplwi r0, 0x2
    bne L_8023C544
    lwz r0, 0x8(r24)
    cmpwi r25, 0x0
    stw r0, 0xc(r24)
    bne L_8023C508
    lbz r0, 0x1(r24)
    cmplwi r0, 0x0
    beq L_8023C514
    L_8023C508:
    lwz r3, 0xc(r24)
    subi r0, r3, 0x1
    stw r0, 0xc(r24)
    L_8023C514:
    li r3, 0x10
    li r0, 0x0
    xor r3, r28, r3
    xor r0, r29, r0
    or. r0, r3, r0
    bne L_8023C544
    lbz r0, 0x3(r24)
    cmplwi r0, 0x0
    beq L_8023C544
    lwz r3, 0xc(r24)
    subi r0, r3, 0x2
    stw r0, 0xc(r24)
    L_8023C544:
    lwz r3, 0xc(r24)
    subf r0, r27, r23
    add r0, r3, r0
    cmpwi r0, 0x1fd
    ble L_8023C560
    li r3, 0x0
    b L_8023C628
    L_8023C560:
    cmpw r26, r3
    subf r3, r26, r3
    li r4, 0x30
    bge L_8023C5B4
    srwi. r0, r3, 3
    mtctr r0
    beq L_8023C5A8
    L_8023C57C:
    stb r4, -0x1(r27)
    stb r4, -0x2(r27)
    stb r4, -0x3(r27)
    stb r4, -0x4(r27)
    stb r4, -0x5(r27)
    stb r4, -0x6(r27)
    stb r4, -0x7(r27)
    stbu r4, -0x8(r27)
    bdnz L_8023C57C
    andi. r3, r3, 0x7
    beq L_8023C5B4
    L_8023C5A8:
    mtctr r3
    L_8023C5AC:
    stbu r4, -0x1(r27)
    bdnz L_8023C5AC
    L_8023C5B4:
    li r3, 0x10
    li r0, 0x0
    xor r3, r28, r3
    xor r0, r29, r0
    or. r0, r3, r0
    bne L_8023C5E8
    lbz r0, 0x3(r24)
    cmplwi r0, 0x0
    beq L_8023C5E8
    lbz r3, 0x5(r24)
    li r0, 0x30
    stb r3, -0x1(r27)
    stbu r0, -0x2(r27)
    L_8023C5E8:
    cmpwi r25, 0x0
    beq L_8023C5FC
    li r0, 0x2d
    stbu r0, -0x1(r27)
    b L_8023C624
    L_8023C5FC:
    lbz r0, 0x1(r24)
    cmplwi r0, 0x1
    bne L_8023C614
    li r0, 0x2b
    stbu r0, -0x1(r27)
    b L_8023C624
    L_8023C614:
    cmplwi r0, 0x2
    bne L_8023C624
    li r0, 0x20
    stbu r0, -0x1(r27)
    L_8023C624:
    mr r3, r27
    L_8023C628:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void long2str_8023C63C(...) {
    nofralloc
    li r6, 0x0
    cmpwi r3, 0x0
    stb r6, -0x1(r4)
    subi r6, r4, 0x1
    li r8, 0x0
    li r7, 0x0
    bne L_8023C684
    lwz r9, 0xc(r5)
    cmpwi r9, 0x0
    bne L_8023C684
    lbz r9, 0x3(r5)
    cmplwi r9, 0x0
    beq L_8023C67C
    lbz r9, 0x5(r5)
    cmplwi r9, 0x6f
    beq L_8023C684
    L_8023C67C:
    mr r3, r6
    blr
    L_8023C684:
    lbz r9, 0x5(r5)
    subi r10, r9, 0x58
    cmplwi r10, 0x20
    bgt L_8023C6F0
    lis r9, jumptable_802A9144@ha
    slwi r10, r10, 2
    addi r9, r9, jumptable_802A9144@l
    lwzx r9, r9, r10
    mtctr r9
    bctr
    cmpwi r3, 0x0
    li r0, 0xa
    bge L_8023C6F0
    neg r3, r3
    li r8, 0x1
    b L_8023C6F0
    li r9, 0x0
    li r0, 0x8
    stb r9, 0x1(r5)
    b L_8023C6F0
    li r9, 0x0
    li r0, 0xa
    stb r9, 0x1(r5)
    b L_8023C6F0
    li r9, 0x0
    li r0, 0x10
    stb r9, 0x1(r5)
    L_8023C6F0:
    lbz r9, 0x5(r5)
    L_8023C6F4:
    divwu r10, r3, r0
    mullw r10, r10, r0
    subf r10, r10, r3
    divwu r3, r3, r0
    cmpwi r10, 0xa
    bge L_8023C714
    addi r10, r10, 0x30
    b L_8023C728
    L_8023C714:
    cmplwi r9, 0x78
    bne L_8023C724
    addi r10, r10, 0x57
    b L_8023C728
    L_8023C724:
    addi r10, r10, 0x37
    L_8023C728:
    cmplwi r3, 0x0
    stb r10, -0x1(r6)
    subi r6, r6, 0x1
    addi r7, r7, 0x1
    bne L_8023C6F4
    cmplwi r0, 0x8
    bne L_8023C768
    lbz r3, 0x3(r5)
    cmplwi r3, 0x0
    beq L_8023C768
    lbz r3, 0x0(r6)
    cmpwi r3, 0x30
    beq L_8023C768
    li r3, 0x30
    addi r7, r7, 0x1
    stbu r3, -0x1(r6)
    L_8023C768:
    lbz r3, 0x0(r5)
    cmplwi r3, 0x2
    bne L_8023C7BC
    lwz r3, 0x8(r5)
    cmpwi r8, 0x0
    stw r3, 0xc(r5)
    bne L_8023C790
    lbz r3, 0x1(r5)
    cmplwi r3, 0x0
    beq L_8023C79C
    L_8023C790:
    lwz r3, 0xc(r5)
    subi r3, r3, 0x1
    stw r3, 0xc(r5)
    L_8023C79C:
    cmplwi r0, 0x10
    bne L_8023C7BC
    lbz r3, 0x3(r5)
    cmplwi r3, 0x0
    beq L_8023C7BC
    lwz r3, 0xc(r5)
    subi r3, r3, 0x2
    stw r3, 0xc(r5)
    L_8023C7BC:
    lwz r9, 0xc(r5)
    subf r3, r6, r4
    add r3, r9, r3
    cmpwi r3, 0x1fd
    ble L_8023C7D8
    li r3, 0x0
    blr
    L_8023C7D8:
    cmpw r7, r9
    subf r4, r7, r9
    li r7, 0x30
    bge L_8023C82C
    srwi. r3, r4, 3
    mtctr r3
    beq L_8023C820
    L_8023C7F4:
    stb r7, -0x1(r6)
    stb r7, -0x2(r6)
    stb r7, -0x3(r6)
    stb r7, -0x4(r6)
    stb r7, -0x5(r6)
    stb r7, -0x6(r6)
    stb r7, -0x7(r6)
    stbu r7, -0x8(r6)
    bdnz L_8023C7F4
    andi. r4, r4, 0x7
    beq L_8023C82C
    L_8023C820:
    mtctr r4
    L_8023C824:
    stbu r7, -0x1(r6)
    bdnz L_8023C824
    L_8023C82C:
    cmplwi r0, 0x10
    bne L_8023C850
    lbz r0, 0x3(r5)
    cmplwi r0, 0x0
    beq L_8023C850
    lbz r3, 0x5(r5)
    li r0, 0x30
    stb r3, -0x1(r6)
    stbu r0, -0x2(r6)
    L_8023C850:
    cmpwi r8, 0x0
    beq L_8023C864
    li r0, 0x2d
    stbu r0, -0x1(r6)
    b L_8023C88C
    L_8023C864:
    lbz r0, 0x1(r5)
    cmplwi r0, 0x1
    bne L_8023C87C
    li r0, 0x2b
    stbu r0, -0x1(r6)
    b L_8023C88C
    L_8023C87C:
    cmplwi r0, 0x2
    bne L_8023C88C
    li r0, 0x20
    stbu r0, -0x1(r6)
    L_8023C88C:
    mr r3, r6
    blr
}

asm void parse_format_8023C894(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r7, 0x0
    lbz r6, 0x1(r3)
    stw r0, 0x34(r1)
    li r0, 0x1
    extsb r6, r6
    stw r31, 0x2c(r1)
    cmpwi r6, 0x25
    addi r31, r3, 0x1
    stw r30, 0x28(r1)
    mr r30, r5
    stw r29, 0x24(r1)
    mr r29, r4
    stb r7, 0x9(r1)
    stb r0, 0x8(r1)
    stb r7, 0xa(r1)
    stb r7, 0xb(r1)
    stb r7, 0xc(r1)
    stw r7, 0x10(r1)
    stw r7, 0x14(r1)
    bne L_8023C910
    stb r6, 0xd(r1)
    addi r3, r31, 0x1
    lwz r4, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r4, 0x0(r30)
    stw r0, 0x4(r30)
    stw r7, 0x8(r30)
    stw r7, 0xc(r30)
    b L_8023CD7C
    L_8023C910:
    subi r0, r6, 0x20
    li r4, 0x1
    cmplwi r0, 0x10
    bgt L_8023C98C
    lis r3, jumptable_802A92A8@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A92A8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    stb r0, 0x8(r1)
    b L_8023C990
    li r0, 0x1
    stb r0, 0x9(r1)
    b L_8023C990
    lbz r0, 0x9(r1)
    cmplwi r0, 0x1
    beq L_8023C990
    li r0, 0x2
    stb r0, 0x9(r1)
    b L_8023C990
    li r0, 0x1
    stb r0, 0xb(r1)
    b L_8023C990
    lbz r0, 0x8(r1)
    cmplwi r0, 0x0
    beq L_8023C990
    li r0, 0x2
    stb r0, 0x8(r1)
    b L_8023C990
    L_8023C98C:
    li r4, 0x0
    L_8023C990:
    cmpwi r4, 0x0
    beq L_8023C9A4
    lbzu r6, 0x1(r31)
    extsb r6, r6
    b L_8023C910
    L_8023C9A4:
    cmpwi r6, 0x2a
    bne L_8023C9E4
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    stw r0, 0x10(r1)
    bge L_8023C9D8
    neg r0, r0
    li r3, 0x0
    stb r3, 0x8(r1)
    stw r0, 0x10(r1)
    L_8023C9D8:
    lbzu r6, 0x1(r31)
    extsb r6, r6
    b L_8023CA1C
    L_8023C9E4:
    lis r3, lbl_802A8D88@ha
    addi r3, r3, lbl_802A8D88@l
    b L_8023CA0C
    L_8023C9F0:
    lwz r0, 0x10(r1)
    mulli r0, r0, 0xa
    add r4, r6, r0
    lbzu r6, 0x1(r31)
    subi r0, r4, 0x30
    stw r0, 0x10(r1)
    extsb r6, r6
    L_8023CA0C:
    clrlwi r0, r6, 24
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L_8023C9F0
    L_8023CA1C:
    lwz r5, 0x10(r1)
    cmpwi r5, 0x1fd
    ble L_8023CA54
    li r0, 0xff
    lwz r4, 0x8(r1)
    stb r0, 0xd(r1)
    addi r3, r31, 0x1
    lwz r0, 0x14(r1)
    stw r4, 0x0(r30)
    lwz r4, 0xc(r1)
    stw r4, 0x4(r30)
    stw r5, 0x8(r30)
    stw r0, 0xc(r30)
    b L_8023CD7C
    L_8023CA54:
    cmpwi r6, 0x2e
    bne L_8023CADC
    lbzu r6, 0x1(r31)
    li r0, 0x1
    stb r0, 0xa(r1)
    extsb r6, r6
    cmpwi r6, 0x2a
    bne L_8023CAA4
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    stw r0, 0x14(r1)
    bge L_8023CA98
    li r0, 0x0
    stb r0, 0xa(r1)
    L_8023CA98:
    lbzu r6, 0x1(r31)
    extsb r6, r6
    b L_8023CADC
    L_8023CAA4:
    lis r3, lbl_802A8D88@ha
    addi r3, r3, lbl_802A8D88@l
    b L_8023CACC
    L_8023CAB0:
    lwz r0, 0x14(r1)
    mulli r0, r0, 0xa
    add r4, r6, r0
    lbzu r6, 0x1(r31)
    subi r0, r4, 0x30
    stw r0, 0x14(r1)
    extsb r6, r6
    L_8023CACC:
    clrlwi r0, r6, 24
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L_8023CAB0
    L_8023CADC:
    cmpwi r6, 0x68
    li r4, 0x1
    beq L_8023CB04
    bge L_8023CAF8
    cmpwi r6, 0x4c
    beq L_8023CB58
    b L_8023CB64
    L_8023CAF8:
    cmpwi r6, 0x6c
    beq L_8023CB2C
    b L_8023CB64
    L_8023CB04:
    lbz r0, 0x1(r31)
    li r3, 0x2
    stb r3, 0xc(r1)
    extsb r0, r0
    cmpwi r0, 0x68
    bne L_8023CB68
    stb r4, 0xc(r1)
    mr r6, r0
    addi r31, r31, 0x1
    b L_8023CB68
    L_8023CB2C:
    lbz r0, 0x1(r31)
    li r3, 0x3
    stb r3, 0xc(r1)
    extsb r3, r0
    cmpwi r3, 0x6c
    bne L_8023CB68
    li r0, 0x4
    mr r6, r3
    stb r0, 0xc(r1)
    addi r31, r31, 0x1
    b L_8023CB68
    L_8023CB58:
    li r0, 0x5
    stb r0, 0xc(r1)
    b L_8023CB68
    L_8023CB64:
    li r4, 0x0
    L_8023CB68:
    cmpwi r4, 0x0
    beq L_8023CB78
    lbzu r6, 0x1(r31)
    extsb r6, r6
    L_8023CB78:
    subi r0, r6, 0x41
    stb r6, 0xd(r1)
    cmplwi r0, 0x37
    bgt L_8023CD50
    lis r3, jumptable_802A91C8@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A91C8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r0, 0xc(r1)
    cmplwi r0, 0x5
    bne L_8023CBB8
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8023CD58
    L_8023CBB8:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8023CBD0
    li r0, 0x1
    stw r0, 0x14(r1)
    b L_8023CD58
    L_8023CBD0:
    lbz r0, 0x8(r1)
    cmplwi r0, 0x2
    bne L_8023CD58
    li r0, 0x1
    stb r0, 0x8(r1)
    b L_8023CD58
    lbz r0, 0xc(r1)
    cmplwi r0, 0x2
    beq L_8023CBFC
    cmplwi r0, 0x4
    bne L_8023CC08
    L_8023CBFC:
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8023CD58
    L_8023CC08:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8023CD58
    li r0, 0x6
    stw r0, 0x14(r1)
    b L_8023CD58
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8023CC34
    li r0, 0xd
    stw r0, 0x14(r1)
    L_8023CC34:
    lbz r0, 0xc(r1)
    cmplwi r0, 0x2
    beq L_8023CC50
    cmplwi r0, 0x4
    beq L_8023CC50
    cmplwi r0, 0x1
    bne L_8023CD58
    L_8023CC50:
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8023CD58
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    bne L_8023CC70
    li r0, 0x1
    stw r0, 0x14(r1)
    L_8023CC70:
    lbz r0, 0xc(r1)
    cmplwi r0, 0x2
    beq L_8023CC8C
    cmplwi r0, 0x4
    beq L_8023CC8C
    cmplwi r0, 0x1
    bne L_8023CC98
    L_8023CC8C:
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8023CD58
    L_8023CC98:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8023CD58
    li r0, 0x6
    stw r0, 0x14(r1)
    b L_8023CD58
    li r5, 0x78
    li r4, 0x1
    li r3, 0x3
    li r0, 0x8
    stb r5, 0xd(r1)
    stb r4, 0xb(r1)
    stb r3, 0xc(r1)
    stw r0, 0x14(r1)
    b L_8023CD58
    lbz r3, 0xc(r1)
    cmplwi r3, 0x3
    bne L_8023CCEC
    li r0, 0x6
    stb r0, 0xc(r1)
    b L_8023CD58
    L_8023CCEC:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8023CD00
    cmplwi r3, 0x0
    beq L_8023CD58
    L_8023CD00:
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8023CD58
    lbz r0, 0xc(r1)
    cmplwi r0, 0x3
    bne L_8023CD24
    li r0, 0x6
    stb r0, 0xc(r1)
    b L_8023CD58
    L_8023CD24:
    cmplwi r0, 0x0
    beq L_8023CD58
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8023CD58
    lbz r0, 0xc(r1)
    cmplwi r0, 0x5
    bne L_8023CD58
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8023CD58
    L_8023CD50:
    li r0, 0xff
    stb r0, 0xd(r1)
    L_8023CD58:
    lwz r4, 0x8(r1)
    addi r3, r31, 0x1
    lwz r0, 0xc(r1)
    stw r4, 0x0(r30)
    lwz r4, 0x10(r1)
    stw r0, 0x4(r30)
    lwz r0, 0x14(r1)
    stw r4, 0x8(r30)
    stw r0, 0xc(r30)
    L_8023CD7C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
