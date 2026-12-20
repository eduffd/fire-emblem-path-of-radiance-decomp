/* game/monster_8012C9FC.s whole-unit asm->C conversion (predicate campaign).
   7 fn(s): fn_8012C9FC, fn_8012CA40, fn_8012CA6C, fn_8012CC0C, fn_8012CCA4, fn_8012CE34, fn_8012CF7C; 726 instructions; 57 local label(s).
   claim: .text       start:0x8012C9FC end:0x8012D554
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CAA0(...);
extern void fn_8000E0E4(...);
extern void fn_8003F670(...);
extern void fn_80056A04(...);
extern void fn_80056AE0(...);
extern void fn_80057860(...);
extern void fn_80057A10(...);
extern void fn_80057E6C(...);
extern void fn_80059208(...);
extern void fn_8005A028(...);
extern void fn_8005C7C8(...);
extern void fn_800616A0(...);
extern void fn_8006D8E8(...);
extern void fn_8007D064(...);
extern void fn_800C426C(...);
extern void fn_800C428C(...);
extern void fn_80109020(...);
extern void fn_80109180(...);
extern void fn_8012F360(...);
extern void fn_801305F8(...);
extern void fn_801475FC(...);
extern void fn_80166D8C(...);
extern void fn_80167190(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern unsigned char lbl_80275AC0[];
extern unsigned char lbl_80290E88[];
extern unsigned char lbl_80290EB0[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367240;
extern int lbl_80368DC4;
extern float lbl_8036A4E8;
extern float lbl_8036A4EC;
extern double lbl_8036A4F0;
extern double lbl_8036A4F8;

asm void fn_8012C9FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80290EB0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80290EB0@l
    bl fn_8000CAA0
    stb r31, 0x60(r3)
    li r0, 0x0
    stw r0, 0x54(r3)
    stb r0, 0x6c(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012CA40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80290E88@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80290E88@l
    bl fn_8000CAA0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012CA6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x18(r3)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x61(r31)
    lwz r5, 0xac(r3)
    lwz r3, 0x3c(r31)
    mtctr r0
    cmpwi r0, 0x0
    ble L2CAC4
    L2CAA4:
    lwz r0, 0x0(r3)
    cmplw r0, r5
    bne L2CAB8
    stb r4, 0x62(r31)
    b L2CAC4
    L2CAB8:
    addi r4, r4, 0x1
    addi r3, r3, 0x24
    bdnz L2CAA4
    L2CAC4:
    lha r0, 0x6a(r31)
    lbz r4, 0x62(r31)
    srawi r0, r0, 5
    addze r0, r0
    extsb r4, r4
    subf r3, r0, r4
    cmpwi r3, 0x1
    blt L2CAEC
    cmpwi r3, 0x8
    blt L2CB44
    L2CAEC:
    cmpwi r4, 0x0
    bne L2CB00
    li r0, 0x0
    sth r0, 0x6a(r31)
    b L2CB44
    L2CB00:
    lbz r5, 0x61(r31)
    subi r0, r5, 0x1
    cmpw r4, r0
    bne L2CB20
    subi r0, r5, 0x9
    slwi r0, r0, 5
    sth r0, 0x6a(r31)
    b L2CB44
    L2CB20:
    cmpwi r3, 0x0
    bgt L2CB38
    subi r0, r4, 0x1
    slwi r0, r0, 5
    sth r0, 0x6a(r31)
    b L2CB44
    L2CB38:
    subi r0, r4, 0x7
    slwi r0, r0, 5
    sth r0, 0x6a(r31)
    L2CB44:
    lwz r3, 0x4c(r31)
    lha r4, 0x6a(r31)
    bl fn_80057860
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bge L2CB9C
    lbz r5, 0x63(r31)
    li r3, 0x42
    lbz r4, 0x65(r31)
    li r0, 0x0
    lwz r6, 0x38(r31)
    slwi r5, r5, 2
    extsb r4, r4
    lwzx r5, r6, r5
    slwi r4, r4, 1
    add r4, r5, r4
    lha r4, 0x38(r4)
    sth r4, 0x58(r31)
    sth r3, 0x5a(r31)
    sth r0, 0x5c(r31)
    sth r0, 0x5e(r31)
    b L2CBD0
    L2CB9C:
    li r0, 0x28
    li r3, 0x1b8
    sth r0, 0x58(r31)
    li r0, 0x16
    lbz r4, 0x62(r31)
    lha r5, 0x6a(r31)
    extsb r4, r4
    slwi r4, r4, 5
    addi r4, r4, 0x60
    subf r4, r5, r4
    sth r4, 0x5a(r31)
    sth r3, 0x5c(r31)
    sth r0, 0x5e(r31)
    L2CBD0:
    lis r3, lbl_80275AC0@ha
    mr r4, r31
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xba
    bl fn_80109180
    lis r3, fn_8012F360@ha
    mr r4, r31
    addi r3, r3, fn_8012F360@l
    bl fn_80059208
    stw r3, 0x34(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012CC0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x18(r3)
    lwz r3, 0x34(r31)
    bl fn_8000C60C
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xba
    bl fn_80109020
    li r0, 0x0
    stw r0, 0x34(r31)
    lbz r3, 0x62(r31)
    lbz r0, 0x6c(r31)
    extsb r3, r3
    lwz r4, 0x3c(r31)
    mulli r3, r3, 0x24
    cmpwi r0, 0x4
    lwzx r3, r4, r3
    beq L2CC74
    bge L2CC90
    cmpwi r0, 0x0
    beq L2CC74
    bge L2CC84
    b L2CC90
    L2CC74:
    mr r4, r31
    li r5, 0x0
    bl fn_8007D064
    b L2CC90
    L2CC84:
    mr r4, r31
    lis r5, 0x100
    bl fn_8007D064
    L2CC90:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012CCA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lbz r3, 0x62(r3)
    extsb. r0, r3
    bge L2CCE0
    lis r3, lbl_80330708@ha
    li r0, 0x0
    addi r3, r3, lbl_80330708@l
    stw r0, 0xb0(r3)
    b L2CCFC
    L2CCE0:
    extsb r0, r3
    lis r3, lbl_80330708@ha
    mulli r0, r0, 0x24
    lwz r4, 0x3c(r31)
    addi r3, r3, lbl_80330708@l
    lwzx r0, r4, r0
    stw r0, 0xb0(r3)
    L2CCFC:
    lis r3, lbl_80330708@ha
    lbz r0, 0x63(r31)
    addi r3, r3, lbl_80330708@l
    stb r0, 0xa9(r3)
    lbz r0, 0x67(r31)
    lbz r4, 0x66(r31)
    extsb. r0, r0
    bge L2CD20
    ori r4, r4, 0x80
    L2CD20:
    stb r4, 0xaa(r3)
    li r29, 0x0
    li r30, 0x0
    b L2CD44
    L2CD30:
    lwz r3, 0x38(r31)
    lwzx r3, r3, r30
    bl fn_800C428C
    addi r30, r30, 0x4
    addi r29, r29, 0x1
    L2CD44:
    lbz r0, 0x6d(r31)
    cmpw r29, r0
    blt L2CD30
    lwz r3, 0x38(r31)
    bl fn_800C426C
    lbz r0, 0x61(r31)
    cmplwi r0, 0x0
    beq L2CD9C
    li r29, 0x0
    li r30, 0x0
    b L2CD88
    L2CD70:
    lwz r3, 0x3c(r31)
    addi r0, r30, 0x4
    lwzx r3, r3, r0
    bl fn_800616A0
    addi r30, r30, 0x24
    addi r29, r29, 0x1
    L2CD88:
    lbz r0, 0x61(r31)
    cmpw r29, r0
    blt L2CD70
    lwz r3, 0x3c(r31)
    bl fn_800C426C
    L2CD9C:
    lwz r3, 0x50(r31)
    li r4, 0x1
    bl fn_80056A04
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq L2CDC8
    lwz r12, 0x2c(r3)
    li r4, 0x1
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    L2CDC8:
    lwz r3, 0x44(r31)
    li r4, 0x1
    bl fn_80057A10
    lwz r3, 0x48(r31)
    li r4, 0x1
    bl fn_80057A10
    lwz r3, 0x34(r31)
    bl fn_8000C60C
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xba
    bl fn_80109020
    lwz r3, 0x30(r31)
    bl fn_8003F670
    lwz r3, 0x40(r31)
    bl fn_8006D8E8
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xc7
    bl fn_8005C7C8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012CE34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stb r0, 0x62(r3)
    lbz r0, 0x62(r3)
    extsb. r0, r0
    bge L2CEE4
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x3
    beq L2CEC4
    bge L2CE78
    cmpwi r0, 0x1
    bge L2CE84
    b L2CEC4
    L2CE78:
    cmpwi r0, 0x5
    bge L2CEC4
    b L2CEA4
    L2CE84:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x5a
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2CF68
    L2CEA4:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x6b
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2CF68
    L2CEC4:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x7b
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2CF68
    L2CEE4:
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x3
    beq L2CF4C
    bge L2CF00
    cmpwi r0, 0x1
    bge L2CF0C
    b L2CF4C
    L2CF00:
    cmpwi r0, 0x5
    bge L2CF4C
    b L2CF2C
    L2CF0C:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x8a
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2CF68
    L2CF2C:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x9b
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2CF68
    L2CF4C:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xab
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    L2CF68:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012CF7C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r30, 0xc(r4)
    xor r0, r0, r3
    and r31, r3, r0
    rlwinm. r0, r31, 0, 20, 20
    beq L2D060
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L2D054
    lbz r0, 0x63(r29)
    lwz r3, 0x38(r29)
    slwi r0, r0, 2
    lbz r4, 0x65(r29)
    lwzx r3, r3, r0
    extsb r4, r4
    lwz r12, 0x4c(r3)
    slwi r0, r4, 1
    add r5, r3, r0
    lwz r12, 0x10(r12)
    lha r28, 0x38(r5)
    mtctr r12
    bctrl
    xoris r4, r28, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lis r4, lbl_80330D68@ha
    mr r5, r3
    lfd f1, lbl_8036A4F0(r0)
    stw r0, 0x8(r1)
    addi r3, r4, lbl_80330D68@l
    lfs f2, lbl_8036A4E8(r0)
    mr r4, r29
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L2D060
    L2D054:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L2D060:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L2D09C
    mr r3, r29
    bl fn_8000C188
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xdb
    bl fn_801475FC
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L2D534
    L2D09C:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L2D2A0
    lbz r3, 0x65(r29)
    extsb. r0, r3
    bne L2D208
    lbz r0, 0x64(r29)
    cmplwi r0, 0x0
    bne L2D114
    lbz r3, 0x63(r29)
    cmplwi r3, 0x0
    bne L2D0D8
    li r0, 0x0
    b L2D1D4
    L2D0D8:
    subi r0, r3, 0x1
    stb r0, 0x63(r29)
    lbz r0, 0x62(r29)
    extsb. r0, r0
    bge L2D10C
    lbz r0, 0x63(r29)
    lwz r3, 0x38(r29)
    slwi r0, r0, 2
    lwzx r3, r3, r0
    lbz r3, 0x21(r3)
    subi r0, r3, 0x1
    stb r0, 0x65(r29)
    b L2D114
    L2D10C:
    li r0, 0x0
    stb r0, 0x65(r29)
    L2D114:
    lbz r5, 0x64(r29)
    lis r4, 0x4330
    stw r4, 0x8(r1)
    li r3, 0x2
    addi r0, r5, 0x1
    lfd f5, lbl_8036A4F0(r0)
    stb r0, 0x64(r29)
    lfd f1, lbl_8036A4F8(r0)
    lbz r6, 0x63(r29)
    lbz r0, 0x64(r29)
    addi r5, r6, 0x1
    stw r4, 0x10(r1)
    mulli r5, r5, 0x120
    lfs f3, lbl_8036A4EC(r0)
    stw r0, 0x1c(r1)
    mulli r0, r6, 0x120
    stw r4, 0x18(r1)
    xoris r4, r5, 0x8000
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    lfd f2, 0x8(r1)
    fsubs f4, f0, f1
    lfd f0, 0x10(r1)
    fsubs f1, f2, f5
    fsubs f2, f0, f5
    bl fn_8005A028
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x68(r29)
    lbz r0, 0x64(r29)
    cmplwi r0, 0x10
    bne L2D1D0
    li r0, 0x0
    stb r0, 0x64(r29)
    lbz r0, 0x62(r29)
    extsb. r0, r0
    bge L2D1C4
    mr r3, r29
    li r4, 0x6
    bl fn_8000C070
    b L2D1D0
    L2D1C4:
    mr r3, r29
    li r4, 0x1
    bl fn_8000C070
    L2D1D0:
    li r0, 0x1
    L2D1D4:
    clrlwi. r0, r0, 24
    beq L2D224
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xfc
    bl fn_801475FC
    lwz r3, 0x44(r29)
    bl fn_80057E6C
    mr r3, r29
    li r4, 0x4
    bl fn_8000C070
    b L2D224
    L2D208:
    subi r0, r3, 0x1
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    stb r0, 0x65(r29)
    addi r3, r3, 0x118
    li r4, 0x64
    bl fn_801475FC
    L2D224:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L2D534
    lbz r0, 0x63(r29)
    lwz r3, 0x38(r29)
    slwi r0, r0, 2
    lbz r4, 0x65(r29)
    lwzx r3, r3, r0
    extsb r4, r4
    lwz r12, 0x4c(r3)
    slwi r0, r4, 1
    add r5, r3, r0
    lwz r12, 0x10(r12)
    lha r28, 0x38(r5)
    mtctr r12
    bctrl
    xoris r4, r28, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    lis r5, lbl_80330D68@ha
    mr r4, r3
    lfd f1, lbl_8036A4F0(r0)
    stw r0, 0x20(r1)
    addi r3, r5, lbl_80330D68@l
    lfs f2, lbl_8036A4E8(r0)
    lfd f0, 0x20(r1)
    fsubs f1, f0, f1
    bl fn_80167190
    b L2D534
    L2D2A0:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L2D498
    lbz r6, 0x63(r29)
    lwz r3, 0x38(r29)
    clrlslwi r0, r6, 24, 2
    lbz r4, 0x65(r29)
    lwzx r5, r3, r0
    extsb r3, r4
    lbz r5, 0x21(r5)
    subi r0, r5, 0x1
    cmpw r3, r0
    bne L2D400
    lbz r0, 0x64(r29)
    cmplwi r0, 0x0
    bne L2D30C
    lbz r3, 0x6d(r29)
    subi r0, r3, 0x1
    cmpw r6, r0
    bne L2D2FC
    li r0, 0x0
    b L2D3CC
    L2D2FC:
    addi r3, r6, 0x1
    li r0, 0x0
    stb r3, 0x63(r29)
    stb r0, 0x65(r29)
    L2D30C:
    lbz r5, 0x64(r29)
    lis r4, 0x4330
    stw r4, 0x20(r1)
    li r3, 0x2
    addi r0, r5, 0x1
    lfd f5, lbl_8036A4F0(r0)
    stb r0, 0x64(r29)
    lfd f1, lbl_8036A4F8(r0)
    lbz r6, 0x63(r29)
    lbz r0, 0x64(r29)
    subi r5, r6, 0x1
    stw r4, 0x18(r1)
    mulli r5, r5, 0x120
    lfs f3, lbl_8036A4EC(r0)
    stw r0, 0x14(r1)
    mulli r0, r6, 0x120
    stw r4, 0x10(r1)
    xoris r4, r5, 0x8000
    stw r4, 0x24(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    lfd f2, 0x20(r1)
    fsubs f4, f0, f1
    lfd f0, 0x18(r1)
    fsubs f1, f2, f5
    fsubs f2, f0, f5
    bl fn_8005A028
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    sth r0, 0x68(r29)
    lbz r0, 0x64(r29)
    cmplwi r0, 0x10
    bne L2D3C8
    li r0, 0x0
    stb r0, 0x64(r29)
    lbz r0, 0x62(r29)
    extsb. r0, r0
    bge L2D3BC
    mr r3, r29
    li r4, 0x6
    bl fn_8000C070
    b L2D3C8
    L2D3BC:
    mr r3, r29
    li r4, 0x1
    bl fn_8000C070
    L2D3C8:
    li r0, 0x1
    L2D3CC:
    clrlwi. r0, r0, 24
    beq L2D41C
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xfc
    bl fn_801475FC
    lwz r3, 0x48(r29)
    bl fn_80057E6C
    mr r3, r29
    li r4, 0x5
    bl fn_8000C070
    b L2D41C
    L2D400:
    addi r0, r4, 0x1
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    stb r0, 0x65(r29)
    addi r3, r3, 0x118
    li r4, 0x64
    bl fn_801475FC
    L2D41C:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L2D534
    lbz r0, 0x63(r29)
    lwz r3, 0x38(r29)
    slwi r0, r0, 2
    lbz r4, 0x65(r29)
    lwzx r3, r3, r0
    extsb r4, r4
    lwz r12, 0x4c(r3)
    slwi r0, r4, 1
    add r5, r3, r0
    lwz r12, 0x10(r12)
    lha r28, 0x38(r5)
    mtctr r12
    bctrl
    xoris r4, r28, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    lis r5, lbl_80330D68@ha
    mr r4, r3
    lfd f1, lbl_8036A4F0(r0)
    stw r0, 0x20(r1)
    addi r3, r5, lbl_80330D68@l
    lfs f2, lbl_8036A4E8(r0)
    lfd f0, 0x20(r1)
    fsubs f1, f0, f1
    bl fn_80167190
    b L2D534
    L2D498:
    rlwinm. r0, r31, 0, 23, 23
    beq L2D4FC
    lbz r0, 0x63(r29)
    lbz r4, 0x65(r29)
    mulli r3, r0, 0xa
    lbz r0, 0x66(r29)
    extsb r4, r4
    add r3, r4, r3
    cmpw r0, r3
    bne L2D4D0
    lbz r0, 0x67(r29)
    mulli r0, r0, -0x1
    stb r0, 0x67(r29)
    b L2D4DC
    L2D4D0:
    stb r3, 0x66(r29)
    li r0, 0x1
    stb r0, 0x67(r29)
    L2D4DC:
    mr r3, r29
    bl fn_801305F8
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x134
    bl fn_801475FC
    b L2D534
    L2D4FC:
    rlwinm. r0, r31, 0, 22, 22
    beq L2D534
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L2D528
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L2D534
    L2D528:
    mr r3, r29
    li r4, 0x0
    bl fn_8000C070
    L2D534:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
