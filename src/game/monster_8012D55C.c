/* game/monster_8012D55C.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_8012D6A4, fn_8012DC74, fn_8012DD94; 525 instructions; 37 local label(s).
   claim: .text       start:0x8012D6A4 end:0x8012DED8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000E0E4(...);
extern void fn_8004BE88(...);
extern void fn_80056AE0(...);
extern void fn_80057860(...);
extern void fn_80057E6C(...);
extern void fn_8005A028(...);
extern void fn_8011ABC0(...);
extern void fn_801475FC(...);
extern void fn_801EAA38(...);
extern unsigned char lbl_80275AC0[];
extern int lbl_80367240;
extern float lbl_8036A4EC;
extern double lbl_8036A4F0;
extern double lbl_8036A4F8;

asm void fn_8012D6A4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x4(r4)
    lwz r3, 0x8(r4)
    rlwinm. r0, r5, 0, 21, 21
    lwz r8, 0xc(r4)
    xor r0, r3, r5
    and r7, r5, r0
    beq L2D6EC
    li r0, 0x10
    stb r0, 0x6f(r31)
    lwz r3, lbl_80367240(r0)
    lwz r8, 0x10(r3)
    b L2D6F4
    L2D6EC:
    li r0, 0x8
    stb r0, 0x6f(r31)
    L2D6F4:
    rlwinm. r0, r7, 0, 19, 19
    beq L2D778
    lbz r0, 0x6c(r31)
    cmplwi r0, 0x1
    bne L2D73C
    mr r3, r31
    bl fn_8011ABC0
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x155
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    mr r3, r31
    li r4, 0x8
    bl fn_8000C070
    b L2DC60
    L2D73C:
    cmplwi r0, 0x2
    bne L2DC60
    mr r3, r31
    bl fn_801EAA38
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x155
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    mr r3, r31
    li r4, 0x8
    bl fn_8000C070
    b L2DC60
    L2D778:
    rlwinm. r0, r7, 0, 20, 20
    beq L2D790
    mr r3, r31
    li r4, 0x7
    bl fn_8000C070
    b L2DC60
    L2D790:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r8, r0
    beq L2D8F0
    lbz r0, 0x64(r31)
    cmplwi r0, 0x0
    bne L2D7FC
    lbz r3, 0x63(r31)
    cmplwi r3, 0x0
    bne L2D7C0
    li r0, 0x0
    b L2D8BC
    L2D7C0:
    subi r0, r3, 0x1
    stb r0, 0x63(r31)
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bge L2D7F4
    lbz r0, 0x63(r31)
    lwz r3, 0x38(r31)
    slwi r0, r0, 2
    lwzx r3, r3, r0
    lbz r3, 0x21(r3)
    subi r0, r3, 0x1
    stb r0, 0x65(r31)
    b L2D7FC
    L2D7F4:
    li r0, 0x0
    stb r0, 0x65(r31)
    L2D7FC:
    lbz r5, 0x64(r31)
    lis r4, 0x4330
    stw r4, 0x8(r1)
    li r3, 0x2
    addi r0, r5, 0x1
    lfd f5, lbl_8036A4F0(r0)
    stb r0, 0x64(r31)
    lfd f1, lbl_8036A4F8(r0)
    lbz r6, 0x63(r31)
    lbz r0, 0x64(r31)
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
    sth r0, 0x68(r31)
    lbz r0, 0x64(r31)
    cmplwi r0, 0x10
    bne L2D8B8
    li r0, 0x0
    stb r0, 0x64(r31)
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bge L2D8AC
    mr r3, r31
    li r4, 0x6
    bl fn_8000C070
    b L2D8B8
    L2D8AC:
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    L2D8B8:
    li r0, 0x1
    L2D8BC:
    clrlwi. r0, r0, 24
    beq L2DC60
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xfc
    bl fn_801475FC
    lwz r3, 0x44(r31)
    bl fn_80057E6C
    mr r3, r31
    li r4, 0x4
    bl fn_8000C070
    b L2DC60
    L2D8F0:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r8, r0
    beq L2DA2C
    lbz r0, 0x64(r31)
    cmplwi r0, 0x0
    bne L2D938
    lbz r3, 0x6d(r31)
    lbz r4, 0x63(r31)
    subi r0, r3, 0x1
    cmpw r4, r0
    bne L2D928
    li r0, 0x0
    b L2D9F8
    L2D928:
    addi r3, r4, 0x1
    li r0, 0x0
    stb r3, 0x63(r31)
    stb r0, 0x65(r31)
    L2D938:
    lbz r5, 0x64(r31)
    lis r4, 0x4330
    stw r4, 0x20(r1)
    li r3, 0x2
    addi r0, r5, 0x1
    lfd f5, lbl_8036A4F0(r0)
    stb r0, 0x64(r31)
    lfd f1, lbl_8036A4F8(r0)
    lbz r6, 0x63(r31)
    lbz r0, 0x64(r31)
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
    sth r0, 0x68(r31)
    lbz r0, 0x64(r31)
    cmplwi r0, 0x10
    bne L2D9F4
    li r0, 0x0
    stb r0, 0x64(r31)
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bge L2D9E8
    mr r3, r31
    li r4, 0x6
    bl fn_8000C070
    b L2D9F4
    L2D9E8:
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    L2D9F4:
    li r0, 0x1
    L2D9F8:
    clrlwi. r0, r0, 24
    beq L2DC60
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xfc
    bl fn_801475FC
    lwz r3, 0x48(r31)
    bl fn_80057E6C
    mr r3, r31
    li r4, 0x5
    bl fn_8000C070
    b L2DC60
    L2DA2C:
    lis r3, 0x800
    addi r4, r3, 0x8
    and. r0, r8, r4
    beq L2DADC
    lbz r3, 0x62(r31)
    extsb. r0, r3
    bne L2DA74
    and. r0, r7, r4
    beq L2DC60
    mr r3, r31
    li r4, 0x6
    bl fn_8000C070
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xdb
    bl fn_801475FC
    b L2DC60
    L2DA74:
    subi r0, r3, 0x1
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    stb r0, 0x62(r31)
    addi r3, r3, 0xdb
    li r4, 0x64
    bl fn_801475FC
    lbz r3, 0x62(r31)
    extsb. r0, r3
    beq L2DC60
    lha r4, 0x6a(r31)
    extsb r0, r3
    srawi r3, r4, 5
    addze r3, r3
    subf. r0, r3, r0
    bne L2DC60
    lbz r0, 0x6f(r31)
    subf r0, r0, r4
    sth r0, 0x6a(r31)
    lwz r3, 0x4c(r31)
    lha r4, 0x6a(r31)
    bl fn_80057860
    mr r3, r31
    li r4, 0x2
    bl fn_8000C070
    b L2DC60
    L2DADC:
    lis r3, 0x400
    addi r6, r3, 0x4
    and. r0, r8, r6
    beq L2DBB0
    lbz r5, 0x62(r31)
    lbz r3, 0x61(r31)
    extsb r4, r5
    subi r0, r3, 0x1
    cmpw r4, r0
    bne L2DB3C
    and. r0, r7, r6
    beq L2DC60
    li r0, 0x0
    stb r0, 0x62(r31)
    sth r0, 0x6a(r31)
    lwz r3, 0x4c(r31)
    lha r4, 0x6a(r31)
    bl fn_80057860
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xdb
    bl fn_801475FC
    b L2DC60
    L2DB3C:
    addi r0, r5, 0x1
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    stb r0, 0x62(r31)
    addi r3, r3, 0xdb
    li r4, 0x64
    bl fn_801475FC
    lbz r4, 0x62(r31)
    lbz r3, 0x61(r31)
    extsb r4, r4
    subi r0, r3, 0x1
    cmpw r4, r0
    beq L2DC60
    lha r3, 0x6a(r31)
    srawi r0, r3, 5
    addze r0, r0
    subf r0, r0, r4
    cmpwi r0, 0x8
    bne L2DC60
    lbz r0, 0x6f(r31)
    add r0, r3, r0
    sth r0, 0x6a(r31)
    lwz r3, 0x4c(r31)
    lha r4, 0x6a(r31)
    bl fn_80057860
    mr r3, r31
    li r4, 0x3
    bl fn_8000C070
    b L2DC60
    L2DBB0:
    rlwinm. r0, r7, 0, 22, 22
    beq L2DBDC
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x166
    bl fn_801475FC
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    b L2DC60
    L2DBDC:
    rlwinm. r0, r7, 0, 23, 23
    beq L2DC60
    lbz r0, 0x62(r31)
    lwz r12, 0x54(r31)
    extsb r0, r0
    lwz r3, 0x3c(r31)
    mulli r0, r0, 0x24
    cmplwi r12, 0x0
    lwzx r4, r3, r0
    beq L2DC48
    mr r3, r31
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L2DC30
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x176
    bl fn_801475FC
    b L2DC60
    L2DC30:
    lis r3, lbl_80275AC0@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x186
    bl fn_801475FC
    b L2DC60
    L2DC48:
    mr r3, r4
    li r4, 0x1
    bl fn_8004BE88
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    L2DC60:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8012DC74(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r0, 0x64(r3)
    cmplwi r0, 0x0
    bne L2DCC0
    lbz r3, 0x6d(r31)
    lbz r4, 0x63(r31)
    subi r0, r3, 0x1
    cmpw r4, r0
    bne L2DCB0
    li r3, 0x0
    b L2DD80
    L2DCB0:
    addi r3, r4, 0x1
    li r0, 0x0
    stb r3, 0x63(r31)
    stb r0, 0x65(r31)
    L2DCC0:
    lbz r5, 0x64(r31)
    lis r4, 0x4330
    stw r4, 0x8(r1)
    li r3, 0x2
    addi r0, r5, 0x1
    lfd f5, lbl_8036A4F0(r0)
    stb r0, 0x64(r31)
    lfd f1, lbl_8036A4F8(r0)
    lbz r6, 0x63(r31)
    lbz r0, 0x64(r31)
    subi r5, r6, 0x1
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
    sth r0, 0x68(r31)
    lbz r0, 0x64(r31)
    cmplwi r0, 0x10
    bne L2DD7C
    li r0, 0x0
    stb r0, 0x64(r31)
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bge L2DD70
    mr r3, r31
    li r4, 0x6
    bl fn_8000C070
    b L2DD7C
    L2DD70:
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    L2DD7C:
    li r3, 0x1
    L2DD80:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8012DD94(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r0, 0x64(r3)
    cmplwi r0, 0x0
    bne L2DE04
    lbz r3, 0x63(r31)
    cmplwi r3, 0x0
    bne L2DDC8
    li r3, 0x0
    b L2DEC4
    L2DDC8:
    subi r0, r3, 0x1
    stb r0, 0x63(r31)
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bge L2DDFC
    lbz r0, 0x63(r31)
    lwz r3, 0x38(r31)
    slwi r0, r0, 2
    lwzx r3, r3, r0
    lbz r3, 0x21(r3)
    subi r0, r3, 0x1
    stb r0, 0x65(r31)
    b L2DE04
    L2DDFC:
    li r0, 0x0
    stb r0, 0x65(r31)
    L2DE04:
    lbz r5, 0x64(r31)
    lis r4, 0x4330
    stw r4, 0x8(r1)
    li r3, 0x2
    addi r0, r5, 0x1
    lfd f5, lbl_8036A4F0(r0)
    stb r0, 0x64(r31)
    lfd f1, lbl_8036A4F8(r0)
    lbz r6, 0x63(r31)
    lbz r0, 0x64(r31)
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
    sth r0, 0x68(r31)
    lbz r0, 0x64(r31)
    cmplwi r0, 0x10
    bne L2DEC0
    li r0, 0x0
    stb r0, 0x64(r31)
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bge L2DEB4
    mr r3, r31
    li r4, 0x6
    bl fn_8000C070
    b L2DEC0
    L2DEB4:
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    L2DEC0:
    li r3, 0x1
    L2DEC4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
