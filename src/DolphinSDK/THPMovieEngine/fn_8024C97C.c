/* DolphinSDK/THPMovieEngine/fn_8024C97C.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8024C97C; 296 instructions; 25 local label(s).
   claim: .text       start:0x8024C97C end:0x8024CE1C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void _restgpr_15(...);
extern void _savegpr_15(...);
extern void fn_8024CE1C(...);
extern void fn_8024E100(...);
extern void fn_80261C98(...);
extern void fn_80262290(...);
extern void fn_802636F4(...);
extern void fn_8026372C(...);
extern unsigned char lbl_8034D4B8[];
extern char lbl_803689C4;
extern int lbl_803689A4;
extern int lbl_803689C0;

asm void fn_8024C97C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savegpr_15
    lbz r26, 0x5b(r1)
    mr r18, r3
    lbz r27, 0x5f(r1)
    mr r19, r4
    lwz r28, 0x60(r1)
    mr r20, r5
    lwz r29, 0x64(r1)
    mr r21, r6
    lwz r30, 0x68(r1)
    mr r22, r7
    lwz r31, 0x6c(r1)
    mr r23, r8
    mr r24, r9
    mr r25, r10
    bl fn_8026372C
    lis r3, lbl_8034D4B8@ha
    li r0, 0x8
    addi r6, r3, lbl_8034D4B8@l
    li r7, 0x0
    mr r3, r6
    mtctr r0
    L4C9E4:
    lbz r0, 0xc(r3)
    cmplwi r0, 0x0
    beq L4CA88
    lbz r0, 0x74(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x68
    cmplwi r0, 0x0
    beq L4CA88
    lbz r0, 0x74(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x68
    cmplwi r0, 0x0
    beq L4CA88
    lbz r0, 0x74(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x68
    cmplwi r0, 0x0
    beq L4CA88
    lbz r0, 0x74(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x68
    cmplwi r0, 0x0
    beq L4CA88
    lbz r0, 0x74(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x68
    cmplwi r0, 0x0
    beq L4CA88
    lbz r0, 0x74(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x68
    cmplwi r0, 0x0
    beq L4CA88
    lbz r0, 0x74(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x68
    cmplwi r0, 0x0
    beq L4CA88
    addi r3, r3, 0x68
    addi r7, r7, 0x1
    bdnz L4C9E4
    L4CA88:
    cmplwi r7, 0x40
    beq L4CDF8
    lwz r4, lbl_803689C0(r0)
    L4CA94:
    addis r0, r4, 0x1
    mr r17, r4
    cmplwi r0, 0xffff
    addi r4, r4, 0x1
    bne L4CAB0
    mr r17, r4
    addi r4, r4, 0x1
    L4CAB0:
    li r0, 0x8
    mr r5, r6
    li r3, 0x0
    mtctr r0
    L4CAC0:
    lbz r0, 0xc(r5)
    cmplwi r0, 0x0
    beq L4CAD8
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L4CBC4
    L4CAD8:
    lbz r0, 0x74(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x68
    cmplwi r0, 0x0
    beq L4CAF8
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L4CBC4
    L4CAF8:
    lbz r0, 0x74(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x68
    cmplwi r0, 0x0
    beq L4CB18
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L4CBC4
    L4CB18:
    lbz r0, 0x74(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x68
    cmplwi r0, 0x0
    beq L4CB38
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L4CBC4
    L4CB38:
    lbz r0, 0x74(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x68
    cmplwi r0, 0x0
    beq L4CB58
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L4CBC4
    L4CB58:
    lbz r0, 0x74(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x68
    cmplwi r0, 0x0
    beq L4CB78
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L4CBC4
    L4CB78:
    lbz r0, 0x74(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x68
    cmplwi r0, 0x0
    beq L4CB98
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L4CBC4
    L4CB98:
    lbz r0, 0x74(r5)
    addi r3, r3, 0x1
    addi r5, r5, 0x68
    cmplwi r0, 0x0
    beq L4CBB8
    lwz r0, 0x4(r5)
    cmplw r17, r0
    beq L4CBC4
    L4CBB8:
    addi r5, r5, 0x68
    addi r3, r3, 0x1
    bdnz L4CAC0
    L4CBC4:
    cmplwi r3, 0x40
    bne L4CA94
    mulli r16, r7, 0x68
    lis r3, lbl_8034D4B8@ha
    stw r4, lbl_803689C0(r0)
    mr r4, r28
    addi r0, r3, lbl_8034D4B8@l
    add r5, r0, r16
    stw r17, 0x4(r5)
    mr r3, r20
    stw r28, 0x8(r5)
    bl fn_8024CE1C
    lis r4, lbl_8034D4B8@ha
    clrlwi. r0, r28, 31
    addi r4, r4, lbl_8034D4B8@l
    mr r15, r3
    add r4, r4, r16
    li r0, -0x1
    stw r19, 0x14(r4)
    stw r20, 0x18(r4)
    stw r15, 0x1c(r4)
    stw r29, 0x10(r4)
    stw r0, 0x4c(r4)
    beq L4CCCC
    cmplwi r31, 0x0
    beq L4CCB4
    lha r3, 0x0(r31)
    li r0, 0x8
    sth r3, 0x2c(r4)
    lha r3, 0x2(r31)
    sth r3, 0x2e(r4)
    lha r3, 0x4(r31)
    sth r3, 0x30(r4)
    lha r3, 0x6(r31)
    sth r3, 0x32(r4)
    lha r3, 0x8(r31)
    sth r3, 0x34(r4)
    lha r3, 0xa(r31)
    sth r3, 0x36(r4)
    lha r3, 0xc(r31)
    sth r3, 0x38(r4)
    lha r3, 0xe(r31)
    sth r3, 0x3a(r4)
    lha r3, 0x10(r31)
    sth r3, 0x3c(r4)
    lha r3, 0x12(r31)
    sth r3, 0x3e(r4)
    lha r3, 0x14(r31)
    sth r3, 0x40(r4)
    lha r3, 0x16(r31)
    sth r3, 0x42(r4)
    lha r3, 0x18(r31)
    sth r3, 0x44(r4)
    lha r3, 0x1a(r31)
    sth r3, 0x46(r4)
    lha r3, 0x1c(r31)
    sth r3, 0x48(r4)
    lha r3, 0x1e(r31)
    sth r3, 0x4a(r4)
    sth r0, 0x24(r4)
    L4CCB4:
    lis r3, lbl_8034D4B8@ha
    li r4, 0x1
    addi r0, r3, lbl_8034D4B8@l
    add r3, r0, r16
    stb r4, 0xd(r3)
    b L4CCD4
    L4CCCC:
    li r0, 0x0
    stb r0, 0xd(r4)
    L4CCD4:
    lis r3, lbl_8034D4B8@ha
    lwz r5, lbl_803689A4(r0)
    addi r0, r3, lbl_8034D4B8@l
    mr r6, r24
    add r3, r0, r16
    mr r4, r23
    stw r21, 0x54(r3)
    clrlwi. r0, r5, 31
    stb r27, 0x60(r3)
    stb r18, 0x58(r3)
    stb r22, 0x59(r3)
    stb r25, 0x5c(r3)
    stb r26, 0x5d(r3)
    stb r23, 0x5e(r3)
    stb r24, 0x5f(r3)
    beq L4CD20
    li r4, 0x40
    li r6, 0x0
    b L4CD2C
    L4CD20:
    rlwinm. r0, r5, 0, 30, 30
    bne L4CD2C
    li r6, 0x0
    L4CD2C:
    lis r3, lbl_8034D4B8@ha
    lbz r0, lbl_803689C4(r0)
    addi r3, r3, lbl_8034D4B8@l
    add r5, r3, r16
    cmplwi r0, 0x0
    stb r4, 0x5a(r5)
    stb r6, 0x5b(r5)
    stb r0, 0x61(r5)
    beq L4CD68
    la r3, lbl_803689C4
    addi r4, r5, 0x62
    lwz r3, 0x4(r3)
    addi r5, r5, 0x64
    bl fn_80261C98
    b L4CD74
    L4CD68:
    li r0, 0x0
    sth r0, 0x64(r5)
    sth r0, 0x62(r5)
    L4CD74:
    lis r3, lbl_8034D4B8@ha
    li r4, -0x1
    addi r6, r3, lbl_8034D4B8@l
    li r0, 0x3
    add r5, r6, r16
    mr r3, r15
    stw r30, 0x50(r5)
    addi r15, r5, 0xc
    stwx r4, r6, r16
    stb r0, 0xc(r5)
    bl fn_80262290
    lis r4, lbl_8034D4B8@ha
    clrlwi r0, r3, 24
    addi r4, r4, lbl_8034D4B8@l
    add r4, r4, r16
    cmplwi r0, 0xff
    stb r3, 0xe(r4)
    beq L4CDDC
    rlwinm. r0, r28, 0, 15, 15
    bne L4CDE0
    mr r3, r17
    bl fn_8024E100
    cmplwi r3, 0x0
    bne L4CDE0
    li r17, -0x1
    b L4CDE0
    L4CDDC:
    li r17, -0x1
    L4CDE0:
    addis r0, r17, 0x1
    cmplwi r0, 0xffff
    bne L4CDFC
    li r0, 0x0
    stb r0, 0x0(r15)
    b L4CDFC
    L4CDF8:
    li r17, -0x1
    L4CDFC:
    bl fn_802636F4
    mr r3, r17
    addi r11, r1, 0x50
    bl _restgpr_15
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
