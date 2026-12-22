extern void fn_8022C550(...);
extern void fn_8022C630(...);
extern void vprintf(...);
extern void fn_8022C740(...);
extern void fn_8022C820(...);
extern void fn_8022C908(...);
extern void __FileWrite(...);
extern void __pformatter(...);
extern void float2str(...);
extern void fn_8022D85C(...);
extern void double2hex(...);
extern void longlong2str_8022DCC0(...);
extern void long2str_8022DFD4(...);
extern void parse_format_8022E22C(...);
extern void __begin_critical_region(...);
extern void __div2u(...);
extern void __end_critical_region(...);
extern unsigned char __files;
extern void __mod2u(...);
extern void __va_arg(...);
extern unsigned char at_1248_8029CDA0;
extern unsigned char at_stringBase0_8027D8C8;
extern unsigned char at_wstringBase0_80364A60;
extern void fn_80228E1C(...);
extern void fn_8022EB38(...);
extern void fwide(...);
extern void fwrite(...);
extern unsigned char jumptable_8029CE24;
extern unsigned char jumptable_8029CEA8;
extern unsigned char jumptable_8029CF88;
extern unsigned char lbl_8029CA68;
extern unsigned char lbl_803698F0;
extern void memchr(...);
extern void memcpy(...);
extern void strchr(...);
extern void strlen(...);
extern void wcstombs(...);

asm void fn_8022C550(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r25, 0x84(r1)
    mr r25, r3
    mr r26, r4
    bne cr1, L_8022C58C
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8022C58C:
    addi r29, r1, 0xa8
    addi r30, r1, 0x8
    lis r28, 0x200
    li r31, -0x1
    li r12, 0x0
    lis r11, fn_8022C908@ha
    stw r4, 0xc(r1)
    addi r27, r1, 0x74
    addi r0, r11, fn_8022C908@l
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
    beq L_8022C61C
    li r0, -0x1
    li r4, -0x2
    cmplw r3, r0
    bge L_8022C614
    mr r4, r3
    L_8022C614:
    li r0, 0x0
    stbx r0, r25, r4
    L_8022C61C:
    lmw r25, 0x84(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8022C630(...) {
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
    lis r3, fn_8022C908@ha
    stw r31, 0x8(r1)
    addi r3, r3, fn_8022C908@l
    stw r7, 0xc(r1)
    stw r0, 0x10(r1)
    bl __pformatter
    cmplwi r31, 0x0
    beq L_8022C694
    li r0, -0x1
    li r4, -0x2
    cmplw r3, r0
    bge L_8022C68C
    mr r4, r3
    L_8022C68C:
    li r0, 0x0
    stbx r0, r31, r4
    L_8022C694:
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
    blt L_8022C6F0
    li r3, -0x1
    b L_8022C724
    L_8022C6F0:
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
    L_8022C724:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022C740(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr r31, r4
    stw r30, 0x78(r1)
    mr r30, r3
    bne cr1, L_8022C780
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8022C780:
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
    blt L_8022C7BC
    li r3, -0x1
    b L_8022C808
    L_8022C7BC:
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
    L_8022C808:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8022C820(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr r30, r3
    bne cr1, L_8022C85C
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8022C85C:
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
    blt L_8022C8A4
    li r3, -0x1
    b L_8022C8F0
    L_8022C8A4:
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
    L_8022C8F0:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8022C908(...) {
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
    bgt L_8022C93C
    mr r31, r5
    L_8022C93C:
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
    bne L_8022C9B0
    mr r3, r30
    b L_8022C9B4
    L_8022C9B0:
    li r3, 0x0
    L_8022C9B4:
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
    b L_8022D11C
    L_8022CA04:
    mr r3, r26
    li r4, 0x25
    bl strchr
    mr. r25, r3
    bne L_8022CA50
    mr r3, r26
    bl strlen
    mr. r5, r3
    add r27, r27, r5
    beq L_8022D128
    mr r12, r31
    mr r3, r30
    mr r4, r26
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8022D128
    li r3, -0x1
    b L_8022D12C
    L_8022CA50:
    subf. r5, r26, r25
    add r27, r27, r5
    beq L_8022CA80
    mr r12, r31
    mr r3, r30
    mr r4, r26
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8022CA80
    li r3, -0x1
    b L_8022D12C
    L_8022CA80:
    mr r3, r25
    mr r4, r29
    addi r5, r1, 0x6c
    bl parse_format_8022E22C
    lbz r0, 0x71(r1)
    mr r26, r3
    cmpwi r0, 0x68
    beq L_8022CF9C
    bge L_8022CB00
    cmpwi r0, 0x58
    beq L_8022CC58
    bge L_8022CADC
    cmpwi r0, 0x41
    beq L_8022CDC0
    bge L_8022CAC8
    cmpwi r0, 0x25
    beq L_8022CF88
    b L_8022CF9C
    L_8022CAC8:
    cmpwi r0, 0x48
    bge L_8022CF9C
    cmpwi r0, 0x45
    bge L_8022CD54
    b L_8022CF9C
    L_8022CADC:
    cmpwi r0, 0x63
    beq L_8022CF68
    bge L_8022CAF4
    cmpwi r0, 0x61
    beq L_8022CDC0
    b L_8022CF9C
    L_8022CAF4:
    cmpwi r0, 0x65
    bge L_8022CD54
    b L_8022CB5C
    L_8022CB00:
    cmpwi r0, 0x74
    beq L_8022CF9C
    bge L_8022CB38
    cmpwi r0, 0x6f
    beq L_8022CC58
    bge L_8022CB2C
    cmpwi r0, 0x6e
    bge L_8022CF04
    cmpwi r0, 0x6a
    bge L_8022CF9C
    b L_8022CB5C
    L_8022CB2C:
    cmpwi r0, 0x73
    bge L_8022CE2C
    b L_8022CF9C
    L_8022CB38:
    cmpwi r0, 0x78
    beq L_8022CC58
    bge L_8022CB50
    cmpwi r0, 0x76
    bge L_8022CF9C
    b L_8022CC58
    L_8022CB50:
    cmpwi r0, 0xff
    beq L_8022CF9C
    b L_8022CF9C
    L_8022CB5C:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x3
    bne L_8022CB7C
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r28, 0x0(r3)
    b L_8022CBAC
    L_8022CB7C:
    cmplwi r0, 0x4
    bne L_8022CB9C
    mr r3, r29
    li r4, 0x2
    bl __va_arg
    lwz r22, 0x0(r3)
    lwz r23, 0x4(r3)
    b L_8022CBAC
    L_8022CB9C:
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r28, 0x0(r3)
    L_8022CBAC:
    lbz r3, 0x70(r1)
    cmplwi r3, 0x2
    bne L_8022CBC0
    extsh r0, r28
    mr r28, r0
    L_8022CBC0:
    cmplwi r3, 0x1
    bne L_8022CBD0
    extsb r0, r28
    mr r28, r0
    L_8022CBD0:
    cmplwi r3, 0x4
    bne L_8022CC18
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
    bl longlong2str_8022DCC0
    mr. r20, r3
    beq L_8022CF9C
    b L_8022CC50
    L_8022CC18:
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
    bl long2str_8022DFD4
    mr. r20, r3
    beq L_8022CF9C
    L_8022CC50:
    subf r25, r20, r21
    b L_8022CFDC
    L_8022CC58:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x3
    bne L_8022CC78
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r28, 0x0(r3)
    b L_8022CCA8
    L_8022CC78:
    cmplwi r0, 0x4
    bne L_8022CC98
    mr r3, r29
    li r4, 0x2
    bl __va_arg
    lwz r22, 0x0(r3)
    lwz r23, 0x4(r3)
    b L_8022CCA8
    L_8022CC98:
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r28, 0x0(r3)
    L_8022CCA8:
    lbz r3, 0x70(r1)
    cmplwi r3, 0x2
    bne L_8022CCBC
    clrlwi r0, r28, 16
    mr r28, r0
    L_8022CCBC:
    cmplwi r3, 0x1
    bne L_8022CCCC
    clrlwi r0, r28, 24
    mr r28, r0
    L_8022CCCC:
    cmplwi r3, 0x4
    bne L_8022CD14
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
    bl longlong2str_8022DCC0
    mr. r20, r3
    beq L_8022CF9C
    b L_8022CD4C
    L_8022CD14:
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
    bl long2str_8022DFD4
    mr. r20, r3
    beq L_8022CF9C
    L_8022CD4C:
    subf r25, r20, r21
    b L_8022CFDC
    L_8022CD54:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x5
    bne L_8022CD74
    mr r3, r29
    li r4, 0x3
    bl __va_arg
    lfd f1, 0x0(r3)
    b L_8022CD84
    L_8022CD74:
    mr r3, r29
    li r4, 0x3
    bl __va_arg
    lfd f1, 0x0(r3)
    L_8022CD84:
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
    beq L_8022CF9C
    subf r25, r20, r21
    b L_8022CFDC
    L_8022CDC0:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x5
    bne L_8022CDE0
    mr r3, r29
    li r4, 0x3
    bl __va_arg
    lfd f1, 0x0(r3)
    b L_8022CDF0
    L_8022CDE0:
    mr r3, r29
    li r4, 0x3
    bl __va_arg
    lfd f1, 0x0(r3)
    L_8022CDF0:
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
    beq L_8022CF9C
    subf r25, r20, r21
    b L_8022CFDC
    L_8022CE2C:
    lbz r0, 0x70(r1)
    cmplwi r0, 0x6
    bne L_8022CE70
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    bne L_8022CE54
    la r4, at_wstringBase0_80364A60
    L_8022CE54:
    addi r3, r1, 0x7c
    li r5, 0x200
    bl wcstombs
    cmpwi r3, 0x0
    blt L_8022CF9C
    addi r20, r1, 0x7c
    b L_8022CE80
    L_8022CE70:
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r20, 0x0(r3)
    L_8022CE80:
    cmplwi r20, 0x0
    bne L_8022CE90
    lis r3, at_stringBase0_8027D8C8@ha
    addi r20, r3, at_stringBase0_8027D8C8@l
    L_8022CE90:
    lbz r0, 0x6f(r1)
    cmplwi r0, 0x0
    beq L_8022CEC4
    lbz r0, 0x6e(r1)
    lbz r25, 0x0(r20)
    addi r20, r20, 0x1
    cmplwi r0, 0x0
    beq L_8022CFDC
    lwz r0, 0x78(r1)
    cmpw r25, r0
    ble L_8022CFDC
    mr r25, r0
    b L_8022CFDC
    L_8022CEC4:
    lbz r0, 0x6e(r1)
    cmplwi r0, 0x0
    beq L_8022CEF4
    lwz r25, 0x78(r1)
    mr r3, r20
    li r4, 0x0
    mr r5, r25
    bl memchr
    cmplwi r3, 0x0
    beq L_8022CFDC
    subf r25, r20, r3
    b L_8022CFDC
    L_8022CEF4:
    mr r3, r20
    bl strlen
    mr r25, r3
    b L_8022CFDC
    L_8022CF04:
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lbz r0, 0x70(r1)
    lwz r3, 0x0(r3)
    cmpwi r0, 0x2
    beq L_8022CF48
    bge L_8022CF30
    cmpwi r0, 0x0
    beq L_8022CF40
    b L_8022D11C
    L_8022CF30:
    cmpwi r0, 0x4
    beq L_8022CF58
    bge L_8022D11C
    b L_8022CF50
    L_8022CF40:
    stw r27, 0x0(r3)
    b L_8022D11C
    L_8022CF48:
    sth r27, 0x0(r3)
    b L_8022D11C
    L_8022CF50:
    stw r27, 0x0(r3)
    b L_8022D11C
    L_8022CF58:
    stw r27, 0x4(r3)
    srawi r0, r27, 31
    stw r0, 0x0(r3)
    b L_8022D11C
    L_8022CF68:
    mr r3, r29
    addi r20, r1, 0x7c
    li r4, 0x1
    bl __va_arg
    lwz r0, 0x0(r3)
    li r25, 0x1
    stb r0, 0x7c(r1)
    b L_8022CFDC
    L_8022CF88:
    li r0, 0x25
    addi r20, r1, 0x7c
    stb r0, 0x7c(r1)
    li r25, 0x1
    b L_8022CFDC
    L_8022CF9C:
    mr r3, r25
    bl strlen
    mr. r5, r3
    add r27, r27, r5
    beq L_8022CFD4
    mr r12, r31
    mr r3, r30
    mr r4, r25
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8022CFD4
    li r3, -0x1
    b L_8022D12C
    L_8022CFD4:
    mr r3, r27
    b L_8022D12C
    L_8022CFDC:
    lbz r0, 0x6c(r1)
    mr r19, r25
    cmplwi r0, 0x0
    beq L_8022D098
    cmplwi r0, 0x2
    li r0, 0x20
    bne L_8022CFFC
    li r0, 0x30
    L_8022CFFC:
    stb r0, 0x9(r1)
    lbz r0, 0x0(r20)
    extsb r0, r0
    cmpwi r0, 0x2b
    beq L_8022D020
    cmpwi r0, 0x2d
    beq L_8022D020
    cmpwi r0, 0x20
    bne L_8022D08C
    L_8022D020:
    lbz r0, 0x9(r1)
    cmpwi r0, 0x30
    bne L_8022D08C
    mr r12, r31
    mr r3, r30
    mr r4, r20
    li r5, 0x1
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8022D054
    li r3, -0x1
    b L_8022D12C
    L_8022D054:
    addi r20, r20, 0x1
    subi r25, r25, 0x1
    b L_8022D08C
    L_8022D060:
    mr r12, r31
    mr r3, r30
    addi r4, r1, 0x9
    li r5, 0x1
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8022D088
    li r3, -0x1
    b L_8022D12C
    L_8022D088:
    addi r19, r19, 0x1
    L_8022D08C:
    lwz r0, 0x74(r1)
    cmpw r19, r0
    blt L_8022D060
    L_8022D098:
    cmpwi r25, 0x0
    beq L_8022D0C8
    mr r12, r31
    mr r3, r30
    mr r4, r20
    mr r5, r25
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8022D0C8
    li r3, -0x1
    b L_8022D12C
    L_8022D0C8:
    lbz r0, 0x6c(r1)
    cmplwi r0, 0x0
    bne L_8022D118
    li r20, 0x20
    b L_8022D10C
    L_8022D0DC:
    mr r12, r31
    mr r3, r30
    stb r20, 0x8(r1)
    addi r4, r1, 0x8
    li r5, 0x1
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L_8022D108
    li r3, -0x1
    b L_8022D12C
    L_8022D108:
    addi r19, r19, 0x1
    L_8022D10C:
    lwz r0, 0x74(r1)
    cmpw r19, r0
    blt L_8022D0DC
    L_8022D118:
    add r27, r27, r19
    L_8022D11C:
    lbz r0, 0x0(r26)
    extsb. r0, r0
    bne L_8022CA04
    L_8022D128:
    mr r3, r27
    L_8022D12C:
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
    ble L_8022D180
    li r3, 0x0
    b L_8022D838
    L_8022D180:
    li r3, 0x0
    li r0, 0x20
    stb r3, 0x8(r1)
    addi r3, r1, 0x8
    addi r4, r1, 0xc
    sth r0, 0xa(r1)
    bl fn_80228E1C
    lbz r0, 0x10(r1)
    addi r31, r1, 0x11
    add r5, r31, r0
    b L_8022D1C4
    L_8022D1AC:
    lbz r4, 0x10(r1)
    lha r3, 0xe(r1)
    subi r4, r4, 0x1
    addi r0, r3, 0x1
    stb r4, 0x10(r1)
    sth r0, 0xe(r1)
    L_8022D1C4:
    lbz r0, 0x10(r1)
    cmplwi r0, 0x1
    ble L_8022D1DC
    lbzu r0, -0x1(r5)
    cmpwi r0, 0x30
    beq L_8022D1AC
    L_8022D1DC:
    lbz r0, 0x11(r1)
    cmpwi r0, 0x49
    beq L_8022D210
    bge L_8022D1F8
    cmpwi r0, 0x30
    beq L_8022D204
    b L_8022D360
    L_8022D1F8:
    cmpwi r0, 0x4e
    beq L_8022D2B8
    b L_8022D360
    L_8022D204:
    li r0, 0x0
    sth r0, 0xe(r1)
    b L_8022D360
    L_8022D210:
    lfd f0, lbl_803698F0(r0)
    fcmpo cr0, f31, f0
    bge L_8022D268
    lis r3, lbl_8029CA68@ha
    lbz r0, 0x5(r29)
    addi r3, r3, lbl_8029CA68@l
    subi r28, r28, 0x5
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 24, 24
    beq L_8022D250
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r28
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x1
    bl fn_8022EB38
    b L_8022D2B0
    L_8022D250:
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r28
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x6
    bl fn_8022EB38
    b L_8022D2B0
    L_8022D268:
    lis r3, lbl_8029CA68@ha
    lbz r0, 0x5(r29)
    addi r3, r3, lbl_8029CA68@l
    subi r28, r28, 0x4
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 24, 24
    beq L_8022D29C
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r28
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0xb
    bl fn_8022EB38
    b L_8022D2B0
    L_8022D29C:
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r28
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0xf
    bl fn_8022EB38
    L_8022D2B0:
    mr r3, r28
    b L_8022D838
    L_8022D2B8:
    lbz r0, 0xc(r1)
    extsb. r0, r0
    beq L_8022D310
    lis r3, lbl_8029CA68@ha
    lbz r0, 0x5(r29)
    addi r3, r3, lbl_8029CA68@l
    subi r28, r28, 0x5
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 24, 24
    beq L_8022D2F8
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r28
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x13
    bl fn_8022EB38
    b L_8022D358
    L_8022D2F8:
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r28
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x18
    bl fn_8022EB38
    b L_8022D358
    L_8022D310:
    lis r3, lbl_8029CA68@ha
    lbz r0, 0x5(r29)
    addi r3, r3, lbl_8029CA68@l
    subi r28, r28, 0x4
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 24, 24
    beq L_8022D344
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r28
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x1d
    bl fn_8022EB38
    b L_8022D358
    L_8022D344:
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r28
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x21
    bl fn_8022EB38
    L_8022D358:
    mr r3, r28
    b L_8022D838
    L_8022D360:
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
    beq L_8022D47C
    bge L_8022D3B4
    cmpwi r0, 0x46
    beq L_8022D5E0
    bge L_8022D3A8
    cmpwi r0, 0x45
    bge L_8022D47C
    b L_8022D834
    L_8022D3A8:
    cmpwi r0, 0x48
    bge L_8022D834
    b L_8022D3C4
    L_8022D3B4:
    cmpwi r0, 0x67
    beq L_8022D3C4
    bge L_8022D834
    b L_8022D5E0
    L_8022D3C4:
    lbz r0, 0x10(r1)
    lwz r4, 0xc(r29)
    cmpw r0, r4
    ble L_8022D3DC
    addi r3, r1, 0xc
    bl fn_8022D85C
    L_8022D3DC:
    lha r4, 0xe(r1)
    cmpwi r4, -0x4
    blt L_8022D3F4
    lwz r3, 0xc(r29)
    cmpw r4, r3
    blt L_8022D440
    L_8022D3F4:
    lbz r0, 0x3(r29)
    cmplwi r0, 0x0
    beq L_8022D410
    lwz r3, 0xc(r29)
    subi r0, r3, 0x1
    stw r0, 0xc(r29)
    b L_8022D41C
    L_8022D410:
    lbz r3, 0x10(r1)
    subi r0, r3, 0x1
    stw r0, 0xc(r29)
    L_8022D41C:
    lbz r0, 0x5(r29)
    cmplwi r0, 0x67
    bne L_8022D434
    li r0, 0x65
    stb r0, 0x5(r29)
    b L_8022D47C
    L_8022D434:
    li r0, 0x45
    stb r0, 0x5(r29)
    b L_8022D47C
    L_8022D440:
    lbz r0, 0x3(r29)
    cmplwi r0, 0x0
    beq L_8022D45C
    addi r0, r4, 0x1
    subf r0, r0, r3
    stw r0, 0xc(r29)
    b L_8022D5E0
    L_8022D45C:
    lbz r0, 0x10(r1)
    addi r3, r4, 0x1
    subf. r0, r3, r0
    stw r0, 0xc(r29)
    bge L_8022D5E0
    li r0, 0x0
    stw r0, 0xc(r29)
    b L_8022D5E0
    L_8022D47C:
    lwz r3, 0xc(r29)
    lbz r0, 0x10(r1)
    addi r4, r3, 0x1
    cmpw r0, r4
    ble L_8022D498
    addi r3, r1, 0xc
    bl fn_8022D85C
    L_8022D498:
    lha r6, 0xe(r1)
    li r8, 0x2b
    cmpwi r6, 0x0
    bge L_8022D4B0
    neg r6, r6
    li r8, 0x2d
    L_8022D4B0:
    lis r3, 0x6666
    li r7, 0x0
    addi r5, r3, 0x6667
    b L_8022D4F4
    L_8022D4C0:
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
    L_8022D4F4:
    cmpwi r6, 0x0
    bne L_8022D4C0
    cmpwi r7, 0x2
    blt L_8022D4C0
    lbz r0, 0x5(r29)
    stb r8, -0x1(r30)
    lwz r3, 0xc(r29)
    stbu r0, -0x2(r30)
    subf r0, r30, r28
    add r0, r3, r0
    cmpwi r0, 0x1fd
    ble L_8022D52C
    li r3, 0x0
    b L_8022D838
    L_8022D52C:
    lbz r4, 0x10(r1)
    addi r0, r3, 0x1
    cmpw r4, r0
    bge L_8022D558
    addi r3, r3, 0x2
    li r0, 0x30
    subf r3, r4, r3
    b L_8022D550
    L_8022D54C:
    stbu r0, -0x1(r30)
    L_8022D550:
    subic. r3, r3, 0x1
    bne L_8022D54C
    L_8022D558:
    lbz r3, 0x10(r1)
    add r4, r31, r3
    b L_8022D56C
    L_8022D564:
    lbzu r0, -0x1(r4)
    stbu r0, -0x1(r30)
    L_8022D56C:
    subic. r3, r3, 0x1
    bne L_8022D564
    lwz r0, 0xc(r29)
    cmpwi r0, 0x0
    bne L_8022D58C
    lbz r0, 0x3(r29)
    cmplwi r0, 0x0
    beq L_8022D594
    L_8022D58C:
    li r0, 0x2e
    stbu r0, -0x1(r30)
    L_8022D594:
    lbz r0, 0x11(r1)
    stbu r0, -0x1(r30)
    lbz r0, 0xc(r1)
    extsb. r0, r0
    beq L_8022D5B4
    li r0, 0x2d
    stbu r0, -0x1(r30)
    b L_8022D834
    L_8022D5B4:
    lbz r0, 0x1(r29)
    cmplwi r0, 0x1
    bne L_8022D5CC
    li r0, 0x2b
    stbu r0, -0x1(r30)
    b L_8022D834
    L_8022D5CC:
    cmplwi r0, 0x2
    bne L_8022D834
    li r0, 0x20
    stbu r0, -0x1(r30)
    b L_8022D834
    L_8022D5E0:
    lha r0, 0xe(r1)
    lbz r4, 0x10(r1)
    subf r3, r0, r4
    subic. r7, r3, 0x1
    bge L_8022D5F8
    li r7, 0x0
    L_8022D5F8:
    lwz r0, 0xc(r29)
    cmpw r7, r0
    ble L_8022D62C
    subf r0, r0, r7
    addi r3, r1, 0xc
    subf r4, r0, r4
    bl fn_8022D85C
    lha r3, 0xe(r1)
    lbz r0, 0x10(r1)
    subf r3, r3, r0
    subic. r7, r3, 0x1
    bge L_8022D62C
    li r7, 0x0
    L_8022D62C:
    lha r3, 0xe(r1)
    addic. r6, r3, 0x1
    bge L_8022D63C
    li r6, 0x0
    L_8022D63C:
    add r0, r6, r7
    cmpwi r0, 0x1fd
    ble L_8022D650
    li r3, 0x0
    b L_8022D838
    L_8022D650:
    lwz r0, 0xc(r29)
    li r4, 0x30
    lbz r5, 0x10(r1)
    subf. r3, r7, r0
    add r5, r31, r5
    ble L_8022D6AC
    srwi. r0, r3, 3
    mtctr r0
    beq L_8022D6A0
    L_8022D674:
    stb r4, -0x1(r30)
    stb r4, -0x2(r30)
    stb r4, -0x3(r30)
    stb r4, -0x4(r30)
    stb r4, -0x5(r30)
    stb r4, -0x6(r30)
    stb r4, -0x7(r30)
    stbu r4, -0x8(r30)
    bdnz L_8022D674
    andi. r3, r3, 0x7
    beq L_8022D6AC
    L_8022D6A0:
    mtctr r3
    L_8022D6A4:
    stbu r4, -0x1(r30)
    bdnz L_8022D6A4
    L_8022D6AC:
    li r3, 0x0
    b L_8022D6C0
    L_8022D6B4:
    lbzu r0, -0x1(r5)
    addi r3, r3, 0x1
    stbu r0, -0x1(r30)
    L_8022D6C0:
    cmpw r3, r7
    bge L_8022D6D4
    lbz r0, 0x10(r1)
    cmpw r3, r0
    blt L_8022D6B4
    L_8022D6D4:
    cmpw r3, r7
    subf r3, r3, r7
    li r4, 0x30
    bge L_8022D728
    srwi. r0, r3, 3
    mtctr r0
    beq L_8022D71C
    L_8022D6F0:
    stb r4, -0x1(r30)
    stb r4, -0x2(r30)
    stb r4, -0x3(r30)
    stb r4, -0x4(r30)
    stb r4, -0x5(r30)
    stb r4, -0x6(r30)
    stb r4, -0x7(r30)
    stbu r4, -0x8(r30)
    bdnz L_8022D6F0
    andi. r3, r3, 0x7
    beq L_8022D728
    L_8022D71C:
    mtctr r3
    L_8022D720:
    stbu r4, -0x1(r30)
    bdnz L_8022D720
    L_8022D728:
    lwz r0, 0xc(r29)
    cmpwi r0, 0x0
    bne L_8022D740
    lbz r0, 0x3(r29)
    cmplwi r0, 0x0
    beq L_8022D748
    L_8022D740:
    li r0, 0x2e
    stbu r0, -0x1(r30)
    L_8022D748:
    cmpwi r6, 0x0
    beq L_8022D7EC
    li r4, 0x0
    li r3, 0x30
    b L_8022D764
    L_8022D75C:
    stbu r3, -0x1(r30)
    addi r4, r4, 0x1
    L_8022D764:
    lbz r0, 0x10(r1)
    subf r0, r0, r6
    cmpw r4, r0
    blt L_8022D75C
    cmpw r4, r6
    subf r3, r4, r6
    bge L_8022D7F4
    srwi. r0, r3, 3
    mtctr r0
    beq L_8022D7D8
    L_8022D78C:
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
    bdnz L_8022D78C
    andi. r3, r3, 0x7
    beq L_8022D7F4
    L_8022D7D8:
    mtctr r3
    L_8022D7DC:
    lbzu r0, -0x1(r5)
    stbu r0, -0x1(r30)
    bdnz L_8022D7DC
    b L_8022D7F4
    L_8022D7EC:
    li r0, 0x30
    stbu r0, -0x1(r30)
    L_8022D7F4:
    lbz r0, 0xc(r1)
    extsb. r0, r0
    beq L_8022D80C
    li r0, 0x2d
    stbu r0, -0x1(r30)
    b L_8022D834
    L_8022D80C:
    lbz r0, 0x1(r29)
    cmplwi r0, 0x1
    bne L_8022D824
    li r0, 0x2b
    stbu r0, -0x1(r30)
    b L_8022D834
    L_8022D824:
    cmplwi r0, 0x2
    bne L_8022D834
    li r0, 0x20
    stbu r0, -0x1(r30)
    L_8022D834:
    mr r3, r30
    L_8022D838:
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

asm void fn_8022D85C(...) {
    nofralloc
    cmpwi r4, 0x0
    bge L_8022D880
    L_8022D864:
    li r0, 0x0
    li r4, 0x1
    sth r0, 0x2(r3)
    li r0, 0x30
    stb r4, 0x4(r3)
    stb r0, 0x5(r3)
    blr
    L_8022D880:
    lbz r7, 0x4(r3)
    cmpw r4, r7
    bgelr
    add r6, r3, r4
    lbz r5, 0x5(r6)
    addi r8, r6, 0x5
    subi r0, r5, 0x30
    extsb r6, r0
    cmpwi r6, 0x5
    bne L_8022D8E4
    add r5, r3, r7
    addi r5, r5, 0x5
    L_8022D8B0:
    subi r5, r5, 0x1
    cmplw r5, r8
    ble L_8022D8C8
    lbz r0, 0x0(r5)
    cmpwi r0, 0x30
    beq L_8022D8B0
    L_8022D8C8:
    cmplw r5, r8
    bne L_8022D8DC
    lbz r0, -0x1(r8)
    clrlwi r5, r0, 31
    b L_8022D944
    L_8022D8DC:
    li r5, 0x1
    b L_8022D944
    L_8022D8E4:
    li r0, 0x5
    xor r0, r6, r0
    srawi r5, r0, 1
    and r0, r0, r6
    subf r0, r0, r5
    srwi r5, r0, 31
    b L_8022D944
    L_8022D900:
    lbzu r0, -0x1(r8)
    add r5, r0, r5
    subi r0, r5, 0x30
    extsb r7, r0
    xor r0, r7, r6
    srawi r5, r0, 1
    and r0, r0, r7
    subf r0, r0, r5
    srwi. r5, r0, 31
    bne L_8022D930
    extsb. r0, r7
    bne L_8022D938
    L_8022D930:
    subi r4, r4, 0x1
    b L_8022D948
    L_8022D938:
    addi r0, r7, 0x30
    stb r0, 0x0(r8)
    b L_8022D950
    L_8022D944:
    li r6, 0x9
    L_8022D948:
    cmpwi r4, 0x0
    bne L_8022D900
    L_8022D950:
    cmpwi r5, 0x0
    beq L_8022D978
    lha r5, 0x2(r3)
    li r4, 0x1
    li r0, 0x31
    addi r5, r5, 0x1
    sth r5, 0x2(r3)
    stb r4, 0x4(r3)
    stb r0, 0x5(r3)
    blr
    L_8022D978:
    cmpwi r4, 0x0
    beq L_8022D864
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
    ble L_8022D9C0
    li r3, 0x0
    b L_8022DCA8
    L_8022D9C0:
    li r3, 0x0
    li r0, 0x20
    stb r3, 0x10(r1)
    addi r3, r1, 0x10
    addi r4, r1, 0x40
    sth r0, 0x12(r1)
    bl fn_80228E1C
    lbz r0, 0x45(r1)
    cmplwi r0, 0x49
    bne L_8022DA78
    lha r0, 0x18(r1)
    rlwinm. r0, r0, 0, 16, 16
    beq L_8022DA34
    lbz r0, 0x5(r31)
    subi r30, r30, 0x5
    cmplwi r0, 0x41
    bne L_8022DA1C
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r30
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x1
    bl fn_8022EB38
    b L_8022DA70
    L_8022DA1C:
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r30
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x6
    bl fn_8022EB38
    b L_8022DA70
    L_8022DA34:
    lbz r0, 0x5(r31)
    subi r30, r30, 0x4
    cmplwi r0, 0x41
    bne L_8022DA5C
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r30
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0xb
    bl fn_8022EB38
    b L_8022DA70
    L_8022DA5C:
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r30
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0xf
    bl fn_8022EB38
    L_8022DA70:
    mr r3, r30
    b L_8022DCA8
    L_8022DA78:
    cmplwi r0, 0x4e
    bne L_8022DB10
    lbz r0, 0x8(r1)
    rlwinm. r0, r0, 0, 24, 24
    beq L_8022DACC
    lbz r0, 0x5(r31)
    subi r30, r30, 0x5
    cmplwi r0, 0x41
    bne L_8022DAB4
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r30
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x13
    bl fn_8022EB38
    b L_8022DB08
    L_8022DAB4:
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r30
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x18
    bl fn_8022EB38
    b L_8022DB08
    L_8022DACC:
    lbz r0, 0x5(r31)
    subi r30, r30, 0x4
    cmplwi r0, 0x41
    bne L_8022DAF4
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r30
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x1d
    bl fn_8022EB38
    b L_8022DB08
    L_8022DAF4:
    lis r4, at_stringBase0_8027D8C8@ha
    mr r3, r30
    addi r4, r4, at_stringBase0_8027D8C8@l
    addi r4, r4, 0x21
    bl fn_8022EB38
    L_8022DB08:
    mr r3, r30
    b L_8022DCA8
    L_8022DB10:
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
    bl long2str_8022DFD4
    lbz r0, 0x5(r31)
    cmplwi r0, 0x61
    bne L_8022DB8C
    li r0, 0x70
    subi r4, r3, 0x1
    stb r0, -0x1(r3)
    b L_8022DB98
    L_8022DB8C:
    li r0, 0x50
    subi r4, r3, 0x1
    stb r0, -0x1(r3)
    L_8022DB98:
    lwz r8, 0xc(r31)
    addi r6, r1, 0x8
    mtctr r8
    cmpwi r8, 0x1
    blt L_8022DC14
    L_8022DBAC:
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
    beq L_8022DBDC
    clrlwi r3, r7, 28
    L_8022DBDC:
    extsb r0, r3
    cmpwi r0, 0xa
    bge L_8022DBF0
    addi r0, r3, 0x30
    b L_8022DC08
    L_8022DBF0:
    lbz r0, 0x5(r31)
    cmplwi r0, 0x61
    bne L_8022DC04
    addi r0, r3, 0x57
    b L_8022DC08
    L_8022DC04:
    addi r0, r3, 0x37
    L_8022DC08:
    stbu r0, -0x1(r4)
    subi r8, r8, 0x1
    bdnz L_8022DBAC
    L_8022DC14:
    lwz r0, 0xc(r31)
    cmpwi r0, 0x0
    bne L_8022DC2C
    lbz r0, 0x3(r31)
    cmplwi r0, 0x0
    beq L_8022DC34
    L_8022DC2C:
    li r0, 0x2e
    stbu r0, -0x1(r4)
    L_8022DC34:
    lbz r0, 0x5(r31)
    li r3, 0x31
    stb r3, -0x1(r4)
    cmplwi r0, 0x61
    bne L_8022DC54
    li r0, 0x78
    stbu r0, -0x2(r4)
    b L_8022DC5C
    L_8022DC54:
    li r0, 0x58
    stbu r0, -0x2(r4)
    L_8022DC5C:
    lha r0, 0x18(r1)
    li r3, 0x30
    stbu r3, -0x1(r4)
    rlwinm. r0, r0, 0, 16, 16
    beq L_8022DC7C
    li r0, 0x2d
    stbu r0, -0x1(r4)
    b L_8022DCA4
    L_8022DC7C:
    lbz r0, 0x1(r31)
    cmplwi r0, 0x1
    bne L_8022DC94
    li r0, 0x2b
    stbu r0, -0x1(r4)
    b L_8022DCA4
    L_8022DC94:
    cmplwi r0, 0x2
    bne L_8022DCA4
    li r0, 0x20
    stbu r0, -0x1(r4)
    L_8022DCA4:
    mr r3, r4
    L_8022DCA8:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void longlong2str_8022DCC0(...) {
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
    bne L_8022DD30
    lwz r0, 0xc(r24)
    cmpwi r0, 0x0
    bne L_8022DD30
    lbz r0, 0x3(r24)
    cmplwi r0, 0x0
    beq L_8022DD28
    lbz r0, 0x5(r24)
    cmplwi r0, 0x6f
    beq L_8022DD30
    L_8022DD28:
    mr r3, r27
    b L_8022DFC0
    L_8022DD30:
    lbz r5, 0x5(r24)
    subi r0, r5, 0x58
    cmplwi r0, 0x20
    bgt L_8022DDC8
    lis r5, at_1248_8029CDA0@ha
    slwi r0, r0, 2
    addi r5, r5, at_1248_8029CDA0@l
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
    beq L_8022DDC8
    subfic r30, r30, 0x0
    li r25, 0x1
    subfze r31, r31
    b L_8022DDC8
    li r0, 0x0
    li r28, 0x8
    stb r0, 0x1(r24)
    li r29, 0x0
    b L_8022DDC8
    li r0, 0x0
    li r28, 0xa
    stb r0, 0x1(r24)
    li r29, 0x0
    b L_8022DDC8
    li r0, 0x0
    li r28, 0x10
    stb r0, 0x1(r24)
    li r29, 0x0
    L_8022DDC8:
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
    bge L_8022DE0C
    addi r0, r22, 0x30
    b L_8022DE24
    L_8022DE0C:
    lbz r0, 0x5(r24)
    cmplwi r0, 0x78
    bne L_8022DE20
    addi r0, r22, 0x57
    b L_8022DE24
    L_8022DE20:
    addi r0, r22, 0x37
    L_8022DE24:
    li r4, 0x0
    stbu r0, -0x1(r27)
    xor r3, r30, r4
    addi r26, r26, 0x1
    xor r0, r31, r4
    or. r0, r3, r0
    bne L_8022DDC8
    li r3, 0x8
    xor r0, r29, r4
    xor r3, r28, r3
    or. r0, r3, r0
    bne L_8022DE78
    lbz r0, 0x3(r24)
    cmplwi r0, 0x0
    beq L_8022DE78
    lbz r0, 0x0(r27)
    cmpwi r0, 0x30
    beq L_8022DE78
    li r0, 0x30
    addi r26, r26, 0x1
    stbu r0, -0x1(r27)
    L_8022DE78:
    lbz r0, 0x0(r24)
    cmplwi r0, 0x2
    bne L_8022DEDC
    lwz r0, 0x8(r24)
    cmpwi r25, 0x0
    stw r0, 0xc(r24)
    bne L_8022DEA0
    lbz r0, 0x1(r24)
    cmplwi r0, 0x0
    beq L_8022DEAC
    L_8022DEA0:
    lwz r3, 0xc(r24)
    subi r0, r3, 0x1
    stw r0, 0xc(r24)
    L_8022DEAC:
    li r3, 0x10
    li r0, 0x0
    xor r3, r28, r3
    xor r0, r29, r0
    or. r0, r3, r0
    bne L_8022DEDC
    lbz r0, 0x3(r24)
    cmplwi r0, 0x0
    beq L_8022DEDC
    lwz r3, 0xc(r24)
    subi r0, r3, 0x2
    stw r0, 0xc(r24)
    L_8022DEDC:
    lwz r3, 0xc(r24)
    subf r0, r27, r23
    add r0, r3, r0
    cmpwi r0, 0x1fd
    ble L_8022DEF8
    li r3, 0x0
    b L_8022DFC0
    L_8022DEF8:
    cmpw r26, r3
    subf r3, r26, r3
    li r4, 0x30
    bge L_8022DF4C
    srwi. r0, r3, 3
    mtctr r0
    beq L_8022DF40
    L_8022DF14:
    stb r4, -0x1(r27)
    stb r4, -0x2(r27)
    stb r4, -0x3(r27)
    stb r4, -0x4(r27)
    stb r4, -0x5(r27)
    stb r4, -0x6(r27)
    stb r4, -0x7(r27)
    stbu r4, -0x8(r27)
    bdnz L_8022DF14
    andi. r3, r3, 0x7
    beq L_8022DF4C
    L_8022DF40:
    mtctr r3
    L_8022DF44:
    stbu r4, -0x1(r27)
    bdnz L_8022DF44
    L_8022DF4C:
    li r3, 0x10
    li r0, 0x0
    xor r3, r28, r3
    xor r0, r29, r0
    or. r0, r3, r0
    bne L_8022DF80
    lbz r0, 0x3(r24)
    cmplwi r0, 0x0
    beq L_8022DF80
    lbz r3, 0x5(r24)
    li r0, 0x30
    stb r3, -0x1(r27)
    stbu r0, -0x2(r27)
    L_8022DF80:
    cmpwi r25, 0x0
    beq L_8022DF94
    li r0, 0x2d
    stbu r0, -0x1(r27)
    b L_8022DFBC
    L_8022DF94:
    lbz r0, 0x1(r24)
    cmplwi r0, 0x1
    bne L_8022DFAC
    li r0, 0x2b
    stbu r0, -0x1(r27)
    b L_8022DFBC
    L_8022DFAC:
    cmplwi r0, 0x2
    bne L_8022DFBC
    li r0, 0x20
    stbu r0, -0x1(r27)
    L_8022DFBC:
    mr r3, r27
    L_8022DFC0:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void long2str_8022DFD4(...) {
    nofralloc
    li r6, 0x0
    cmpwi r3, 0x0
    stb r6, -0x1(r4)
    subi r6, r4, 0x1
    li r8, 0x0
    li r7, 0x0
    bne L_8022E01C
    lwz r9, 0xc(r5)
    cmpwi r9, 0x0
    bne L_8022E01C
    lbz r9, 0x3(r5)
    cmplwi r9, 0x0
    beq L_8022E014
    lbz r9, 0x5(r5)
    cmplwi r9, 0x6f
    beq L_8022E01C
    L_8022E014:
    mr r3, r6
    blr
    L_8022E01C:
    lbz r9, 0x5(r5)
    subi r10, r9, 0x58
    cmplwi r10, 0x20
    bgt L_8022E088
    lis r9, jumptable_8029CE24@ha
    slwi r10, r10, 2
    addi r9, r9, jumptable_8029CE24@l
    lwzx r9, r9, r10
    mtctr r9
    bctr
    cmpwi r3, 0x0
    li r0, 0xa
    bge L_8022E088
    neg r3, r3
    li r8, 0x1
    b L_8022E088
    li r9, 0x0
    li r0, 0x8
    stb r9, 0x1(r5)
    b L_8022E088
    li r9, 0x0
    li r0, 0xa
    stb r9, 0x1(r5)
    b L_8022E088
    li r9, 0x0
    li r0, 0x10
    stb r9, 0x1(r5)
    L_8022E088:
    lbz r9, 0x5(r5)
    L_8022E08C:
    divwu r10, r3, r0
    mullw r10, r10, r0
    subf r10, r10, r3
    divwu r3, r3, r0
    cmpwi r10, 0xa
    bge L_8022E0AC
    addi r10, r10, 0x30
    b L_8022E0C0
    L_8022E0AC:
    cmplwi r9, 0x78
    bne L_8022E0BC
    addi r10, r10, 0x57
    b L_8022E0C0
    L_8022E0BC:
    addi r10, r10, 0x37
    L_8022E0C0:
    cmplwi r3, 0x0
    stb r10, -0x1(r6)
    subi r6, r6, 0x1
    addi r7, r7, 0x1
    bne L_8022E08C
    cmplwi r0, 0x8
    bne L_8022E100
    lbz r3, 0x3(r5)
    cmplwi r3, 0x0
    beq L_8022E100
    lbz r3, 0x0(r6)
    cmpwi r3, 0x30
    beq L_8022E100
    li r3, 0x30
    addi r7, r7, 0x1
    stbu r3, -0x1(r6)
    L_8022E100:
    lbz r3, 0x0(r5)
    cmplwi r3, 0x2
    bne L_8022E154
    lwz r3, 0x8(r5)
    cmpwi r8, 0x0
    stw r3, 0xc(r5)
    bne L_8022E128
    lbz r3, 0x1(r5)
    cmplwi r3, 0x0
    beq L_8022E134
    L_8022E128:
    lwz r3, 0xc(r5)
    subi r3, r3, 0x1
    stw r3, 0xc(r5)
    L_8022E134:
    cmplwi r0, 0x10
    bne L_8022E154
    lbz r3, 0x3(r5)
    cmplwi r3, 0x0
    beq L_8022E154
    lwz r3, 0xc(r5)
    subi r3, r3, 0x2
    stw r3, 0xc(r5)
    L_8022E154:
    lwz r9, 0xc(r5)
    subf r3, r6, r4
    add r3, r9, r3
    cmpwi r3, 0x1fd
    ble L_8022E170
    li r3, 0x0
    blr
    L_8022E170:
    cmpw r7, r9
    subf r4, r7, r9
    li r7, 0x30
    bge L_8022E1C4
    srwi. r3, r4, 3
    mtctr r3
    beq L_8022E1B8
    L_8022E18C:
    stb r7, -0x1(r6)
    stb r7, -0x2(r6)
    stb r7, -0x3(r6)
    stb r7, -0x4(r6)
    stb r7, -0x5(r6)
    stb r7, -0x6(r6)
    stb r7, -0x7(r6)
    stbu r7, -0x8(r6)
    bdnz L_8022E18C
    andi. r4, r4, 0x7
    beq L_8022E1C4
    L_8022E1B8:
    mtctr r4
    L_8022E1BC:
    stbu r7, -0x1(r6)
    bdnz L_8022E1BC
    L_8022E1C4:
    cmplwi r0, 0x10
    bne L_8022E1E8
    lbz r0, 0x3(r5)
    cmplwi r0, 0x0
    beq L_8022E1E8
    lbz r3, 0x5(r5)
    li r0, 0x30
    stb r3, -0x1(r6)
    stbu r0, -0x2(r6)
    L_8022E1E8:
    cmpwi r8, 0x0
    beq L_8022E1FC
    li r0, 0x2d
    stbu r0, -0x1(r6)
    b L_8022E224
    L_8022E1FC:
    lbz r0, 0x1(r5)
    cmplwi r0, 0x1
    bne L_8022E214
    li r0, 0x2b
    stbu r0, -0x1(r6)
    b L_8022E224
    L_8022E214:
    cmplwi r0, 0x2
    bne L_8022E224
    li r0, 0x20
    stbu r0, -0x1(r6)
    L_8022E224:
    mr r3, r6
    blr
}

asm void parse_format_8022E22C(...) {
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
    bne L_8022E2A8
    stb r6, 0xd(r1)
    addi r3, r31, 0x1
    lwz r4, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r4, 0x0(r30)
    stw r0, 0x4(r30)
    stw r7, 0x8(r30)
    stw r7, 0xc(r30)
    b L_8022E714
    L_8022E2A8:
    subi r0, r6, 0x20
    li r4, 0x1
    cmplwi r0, 0x10
    bgt L_8022E324
    lis r3, jumptable_8029CF88@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029CF88@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    stb r0, 0x8(r1)
    b L_8022E328
    li r0, 0x1
    stb r0, 0x9(r1)
    b L_8022E328
    lbz r0, 0x9(r1)
    cmplwi r0, 0x1
    beq L_8022E328
    li r0, 0x2
    stb r0, 0x9(r1)
    b L_8022E328
    li r0, 0x1
    stb r0, 0xb(r1)
    b L_8022E328
    lbz r0, 0x8(r1)
    cmplwi r0, 0x0
    beq L_8022E328
    li r0, 0x2
    stb r0, 0x8(r1)
    b L_8022E328
    L_8022E324:
    li r4, 0x0
    L_8022E328:
    cmpwi r4, 0x0
    beq L_8022E33C
    lbzu r6, 0x1(r31)
    extsb r6, r6
    b L_8022E2A8
    L_8022E33C:
    cmpwi r6, 0x2a
    bne L_8022E37C
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    stw r0, 0x10(r1)
    bge L_8022E370
    neg r0, r0
    li r3, 0x0
    stb r3, 0x8(r1)
    stw r0, 0x10(r1)
    L_8022E370:
    lbzu r6, 0x1(r31)
    extsb r6, r6
    b L_8022E3B4
    L_8022E37C:
    lis r3, lbl_8029CA68@ha
    addi r3, r3, lbl_8029CA68@l
    b L_8022E3A4
    L_8022E388:
    lwz r0, 0x10(r1)
    mulli r0, r0, 0xa
    add r4, r6, r0
    lbzu r6, 0x1(r31)
    subi r0, r4, 0x30
    stw r0, 0x10(r1)
    extsb r6, r6
    L_8022E3A4:
    clrlwi r0, r6, 24
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L_8022E388
    L_8022E3B4:
    lwz r5, 0x10(r1)
    cmpwi r5, 0x1fd
    ble L_8022E3EC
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
    b L_8022E714
    L_8022E3EC:
    cmpwi r6, 0x2e
    bne L_8022E474
    lbzu r6, 0x1(r31)
    li r0, 0x1
    stb r0, 0xa(r1)
    extsb r6, r6
    cmpwi r6, 0x2a
    bne L_8022E43C
    mr r3, r29
    li r4, 0x1
    bl __va_arg
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    stw r0, 0x14(r1)
    bge L_8022E430
    li r0, 0x0
    stb r0, 0xa(r1)
    L_8022E430:
    lbzu r6, 0x1(r31)
    extsb r6, r6
    b L_8022E474
    L_8022E43C:
    lis r3, lbl_8029CA68@ha
    addi r3, r3, lbl_8029CA68@l
    b L_8022E464
    L_8022E448:
    lwz r0, 0x14(r1)
    mulli r0, r0, 0xa
    add r4, r6, r0
    lbzu r6, 0x1(r31)
    subi r0, r4, 0x30
    stw r0, 0x14(r1)
    extsb r6, r6
    L_8022E464:
    clrlwi r0, r6, 24
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L_8022E448
    L_8022E474:
    cmpwi r6, 0x68
    li r4, 0x1
    beq L_8022E49C
    bge L_8022E490
    cmpwi r6, 0x4c
    beq L_8022E4F0
    b L_8022E4FC
    L_8022E490:
    cmpwi r6, 0x6c
    beq L_8022E4C4
    b L_8022E4FC
    L_8022E49C:
    lbz r0, 0x1(r31)
    li r3, 0x2
    stb r3, 0xc(r1)
    extsb r0, r0
    cmpwi r0, 0x68
    bne L_8022E500
    stb r4, 0xc(r1)
    mr r6, r0
    addi r31, r31, 0x1
    b L_8022E500
    L_8022E4C4:
    lbz r0, 0x1(r31)
    li r3, 0x3
    stb r3, 0xc(r1)
    extsb r3, r0
    cmpwi r3, 0x6c
    bne L_8022E500
    li r0, 0x4
    mr r6, r3
    stb r0, 0xc(r1)
    addi r31, r31, 0x1
    b L_8022E500
    L_8022E4F0:
    li r0, 0x5
    stb r0, 0xc(r1)
    b L_8022E500
    L_8022E4FC:
    li r4, 0x0
    L_8022E500:
    cmpwi r4, 0x0
    beq L_8022E510
    lbzu r6, 0x1(r31)
    extsb r6, r6
    L_8022E510:
    subi r0, r6, 0x41
    stb r6, 0xd(r1)
    cmplwi r0, 0x37
    bgt L_8022E6E8
    lis r3, jumptable_8029CEA8@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029CEA8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r0, 0xc(r1)
    cmplwi r0, 0x5
    bne L_8022E550
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8022E6F0
    L_8022E550:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8022E568
    li r0, 0x1
    stw r0, 0x14(r1)
    b L_8022E6F0
    L_8022E568:
    lbz r0, 0x8(r1)
    cmplwi r0, 0x2
    bne L_8022E6F0
    li r0, 0x1
    stb r0, 0x8(r1)
    b L_8022E6F0
    lbz r0, 0xc(r1)
    cmplwi r0, 0x2
    beq L_8022E594
    cmplwi r0, 0x4
    bne L_8022E5A0
    L_8022E594:
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8022E6F0
    L_8022E5A0:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8022E6F0
    li r0, 0x6
    stw r0, 0x14(r1)
    b L_8022E6F0
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8022E5CC
    li r0, 0xd
    stw r0, 0x14(r1)
    L_8022E5CC:
    lbz r0, 0xc(r1)
    cmplwi r0, 0x2
    beq L_8022E5E8
    cmplwi r0, 0x4
    beq L_8022E5E8
    cmplwi r0, 0x1
    bne L_8022E6F0
    L_8022E5E8:
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8022E6F0
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    bne L_8022E608
    li r0, 0x1
    stw r0, 0x14(r1)
    L_8022E608:
    lbz r0, 0xc(r1)
    cmplwi r0, 0x2
    beq L_8022E624
    cmplwi r0, 0x4
    beq L_8022E624
    cmplwi r0, 0x1
    bne L_8022E630
    L_8022E624:
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8022E6F0
    L_8022E630:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8022E6F0
    li r0, 0x6
    stw r0, 0x14(r1)
    b L_8022E6F0
    li r5, 0x78
    li r4, 0x1
    li r3, 0x3
    li r0, 0x8
    stb r5, 0xd(r1)
    stb r4, 0xb(r1)
    stb r3, 0xc(r1)
    stw r0, 0x14(r1)
    b L_8022E6F0
    lbz r3, 0xc(r1)
    cmplwi r3, 0x3
    bne L_8022E684
    li r0, 0x6
    stb r0, 0xc(r1)
    b L_8022E6F0
    L_8022E684:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L_8022E698
    cmplwi r3, 0x0
    beq L_8022E6F0
    L_8022E698:
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8022E6F0
    lbz r0, 0xc(r1)
    cmplwi r0, 0x3
    bne L_8022E6BC
    li r0, 0x6
    stb r0, 0xc(r1)
    b L_8022E6F0
    L_8022E6BC:
    cmplwi r0, 0x0
    beq L_8022E6F0
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8022E6F0
    lbz r0, 0xc(r1)
    cmplwi r0, 0x5
    bne L_8022E6F0
    li r0, 0xff
    stb r0, 0xd(r1)
    b L_8022E6F0
    L_8022E6E8:
    li r0, 0xff
    stb r0, 0xd(r1)
    L_8022E6F0:
    lwz r4, 0x8(r1)
    addi r3, r31, 0x1
    lwz r0, 0xc(r1)
    stw r4, 0x0(r30)
    lwz r4, 0x10(r1)
    stw r0, 0x4(r30)
    lwz r0, 0x14(r1)
    stw r4, 0x8(r30)
    stw r0, 0xc(r30)
    L_8022E714:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
