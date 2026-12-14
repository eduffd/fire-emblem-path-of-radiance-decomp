/* game/monster_8017AAA0.s whole-unit conversion (wave-6 lane d50-w6b).
   .text 0x8017AAA0-0x8017DF4C, 41 fns / 13484B. Every fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; monster_8015BAA8.c /
   monster_80154C04.c row-2185/2195 precedents) transcribed verbatim from the
   DOL slice in written DOL order: prologue, body, epilogue, blr -- the
   scheduler never runs over asm-function bodies, so no scheduling or
   register-allocation product can drift.

   Small-data spellings (rows 2185/2189): every small-data label is declared
   a SCALAR extern (extern float/double/int lbl_XXXX;) so the (r0) operand
   form emits R_PPC_EMB_SDA21 -- an ARRAY extern emits R_PPC_ADDR16 instead
   and relinks wrong. The 25 sdata2 float/double constants are defined in
   game/data_8036A9A0.c; the two sbss words lbl_80367110/lbl_80367240 need no
   definitions. The ten lis/addi @ha/@l labels (rodata strings and vtable
   arrays in game/data_80267B60_rodata.s and game/data_8028F2D0.s, two bss
   words) keep verbatim lis@ha/addi@l spellings behind ARRAY externs.
   The 33 indirect sites are all mtctr/bctrl computed function-pointer
   (vtable) calls with no jumptable payload and transcribe as written
   (wave-3d row-2188 proof). */


extern void OSGetTick(...);
extern void cos(...);
extern void fn_800067BC(...);
extern void fn_80006B18(...);
extern void fn_80007220(...);
extern void fn_80007538(...);
extern void fn_80007588(...);
extern void fn_800075D8(...);
extern void fn_80007668(...);
extern void fn_800077B0(...);
extern void fn_800077D8(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_80037818(...);
extern void fn_8003863C(...);
extern void fn_800386B0(...);
extern void fn_8003D13C(...);
extern void fn_8005AC24(...);
extern void fn_8006D8E8(...);
extern void fn_8006D948(...);
extern void fn_8008AB7C(...);
extern void fn_8008B464(...);
extern void fn_8008BA80(...);
extern void fn_8008BF68(...);
extern void fn_800C428C(...);
extern void fn_8010586C(...);
extern void fn_80105A5C(...);
extern void fn_80105BC0(...);
extern void fn_80105C5C(...);
extern void fn_80105CEC(...);
extern void fn_80105D4C(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_801475FC(...);
extern void fn_801547E4(...);
extern void fn_80154C04(...);
extern void fn_80154F1C(...);
extern void fn_8015512C(...);
extern void fn_8018D900(...);

extern unsigned char lbl_80278780[];
extern unsigned char lbl_80278838[];
extern unsigned char lbl_802788A0[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80295404[];
extern unsigned char lbl_80295448[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_802F0350[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036AB90;
extern float lbl_8036AB94;
extern float lbl_8036AB98;
extern float lbl_8036AB9C;
extern float lbl_8036ABA0;
extern float lbl_8036ABA4;
extern float lbl_8036ABA8;
extern double lbl_8036ABB0;
extern float lbl_8036ABB8;
extern float lbl_8036ABBC;
extern float lbl_8036ABC0;
extern float lbl_8036ABC4;
extern float lbl_8036ABC8;
extern double lbl_8036ABD0;
extern float lbl_8036ABD8;
extern float lbl_8036ABDC;
extern float lbl_8036ABE0;
extern float lbl_8036ABE4;
extern float lbl_8036ABE8;
extern float lbl_8036ABEC;
extern float lbl_8036ABF0;
extern float lbl_8036ABF4;
extern double lbl_8036ABF8;
extern double lbl_8036AC00;
extern double lbl_8036AC08;


asm void fn_8017AAA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017AACC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r27, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L8017AAFC
    rlwinm. r0, r4, 0, 26, 26
    bne L8017AAFC
    li r3, 0x1
    L8017AAFC:
    clrlwi. r0, r3, 24
    bne L8017AC78
    lwz r3, lbl_80367240(r0)
    li r31, 0x0
    lha r28, 0x3e(r27)
    mr r25, r31
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    lwz r30, 0xc(r3)
    xor r0, r0, r4
    lwz r24, 0x4c(r27)
    and r29, r4, r0
    L8017AB2C:
    addi r3, r24, 0x1bc
    clrlwi r4, r25, 24
    bl fn_80105C5C
    mr. r26, r3
    beq L8017ABAC
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L8017ABAC
    beq L8017AB68
    lwz r3, 0x4c(r27)
    lbz r4, 0x18(r26)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017AB6C
    L8017AB68:
    li r3, 0x0
    L8017AB6C:
    clrlwi. r0, r3, 24
    bne L8017ABAC
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L8017AB9C
    li r3, 0x0
    beq L8017ABA0
    lbz r0, 0x1a(r26)
    cmplwi r0, 0x0
    bne L8017ABA0
    li r3, 0x1
    b L8017ABA0
    L8017AB9C:
    li r3, 0x0
    L8017ABA0:
    clrlwi. r0, r3, 24
    bne L8017ABAC
    addi r31, r31, 0x1
    L8017ABAC:
    addi r25, r25, 0x1
    cmpwi r25, 0x62
    blt L8017AB2C
    cmplwi r31, 0x0
    bne L8017ABCC
    li r0, -0x1
    sth r0, 0x3e(r27)
    b L8017AC78
    L8017ABCC:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq L8017AC14
    lha r3, 0x3e(r27)
    subi r0, r3, 0x1
    sth r0, 0x3e(r27)
    lha r0, 0x3e(r27)
    cmpwi r0, 0x0
    bge L8017AC58
    cmpw r30, r29
    bne L8017AC08
    subi r0, r31, 0x1
    sth r0, 0x3e(r27)
    b L8017AC58
    L8017AC08:
    li r0, 0x0
    sth r0, 0x3e(r27)
    b L8017AC58
    L8017AC14:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L8017AC58
    lha r3, 0x3e(r27)
    addi r0, r3, 0x1
    sth r0, 0x3e(r27)
    lha r0, 0x3e(r27)
    cmplw r0, r31
    blt L8017AC58
    cmpw r30, r29
    bne L8017AC50
    li r0, 0x0
    sth r0, 0x3e(r27)
    b L8017AC58
    L8017AC50:
    subi r0, r31, 0x1
    sth r0, 0x3e(r27)
    L8017AC58:
    lha r0, 0x3e(r27)
    cmpw r28, r0
    beq L8017AC78
    lis r3, lbl_80278780@ha
    li r4, 0x64
    addi r3, r3, lbl_80278780@l
    addi r3, r3, 0x6b
    bl fn_801475FC
    L8017AC78:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017AC8C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r3
    mr r30, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r0, 0x3e(r29)
    extsh. r25, r0
    blt L8017AF1C
    li r26, 0x0
    lwz r27, 0x4c(r29)
    mr r31, r26
    L8017ACCC:
    addi r3, r27, 0x1bc
    clrlwi r4, r31, 24
    bl fn_80105C5C
    mr. r28, r3
    beq L8017AD4C
    lbz r0, 0x19(r28)
    cmplwi r0, 0x0
    beq L8017AD4C
    beq L8017AD08
    lwz r3, 0x4c(r29)
    lbz r4, 0x18(r28)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017AD0C
    L8017AD08:
    li r3, 0x0
    L8017AD0C:
    clrlwi. r0, r3, 24
    bne L8017AD4C
    lbz r0, 0x19(r28)
    cmplwi r0, 0x0
    beq L8017AD3C
    li r3, 0x0
    beq L8017AD40
    lbz r0, 0x1a(r28)
    cmplwi r0, 0x0
    bne L8017AD40
    li r3, 0x1
    b L8017AD40
    L8017AD3C:
    li r3, 0x0
    L8017AD40:
    clrlwi. r0, r3, 24
    beq L8017AD4C
    addi r26, r26, 0x1
    L8017AD4C:
    addi r31, r31, 0x1
    cmpwi r31, 0x62
    blt L8017ACCC
    lha r4, 0x40(r29)
    add r0, r25, r26
    slwi r3, r0, 5
    extsh. r0, r4
    addi r0, r3, 0x46
    extsh r31, r0
    blt L8017AD80
    lha r0, 0x42(r29)
    cmpwi r0, 0x0
    bge L8017AD90
    L8017AD80:
    li r0, 0x8b
    sth r0, 0x40(r29)
    sth r31, 0x42(r29)
    b L8017ADB0
    L8017AD90:
    addi r3, r4, 0x8c
    addi r0, r31, 0x1
    srawi r3, r3, 1
    sth r3, 0x40(r29)
    lha r3, 0x42(r29)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x42(r29)
    L8017ADB0:
    lbz r0, 0x3c(r29)
    cmplwi r0, 0x0
    beq L8017AF1C
    li r25, 0x0
    lwz r27, 0x4c(r29)
    mr r26, r25
    L8017ADC8:
    addi r3, r27, 0x1bc
    clrlwi r4, r26, 24
    bl fn_80105C5C
    mr. r28, r3
    beq L8017AE48
    lbz r0, 0x19(r28)
    cmplwi r0, 0x0
    beq L8017AE48
    beq L8017AE04
    lwz r3, 0x4c(r29)
    lbz r4, 0x18(r28)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017AE08
    L8017AE04:
    li r3, 0x0
    L8017AE08:
    clrlwi. r0, r3, 24
    bne L8017AE48
    lbz r0, 0x19(r28)
    cmplwi r0, 0x0
    beq L8017AE38
    li r3, 0x0
    beq L8017AE3C
    lbz r0, 0x1a(r28)
    cmplwi r0, 0x0
    bne L8017AE3C
    li r3, 0x1
    b L8017AE3C
    L8017AE38:
    li r3, 0x0
    L8017AE3C:
    clrlwi. r0, r3, 24
    bne L8017AE48
    addi r25, r25, 0x1
    L8017AE48:
    addi r26, r26, 0x1
    cmpwi r26, 0x62
    blt L8017ADC8
    cmplwi r25, 0x0
    beq L8017AF1C
    lbz r0, 0x2d(r30)
    li r25, 0x0
    mr r3, r25
    cmplwi r0, 0x0
    bne L8017AE80
    lbz r0, 0x2e(r30)
    cmplwi r0, 0x0
    bne L8017AE80
    li r3, 0x1
    L8017AE80:
    clrlwi. r0, r3, 24
    beq L8017AEB0
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    beq L8017AEA0
    lwz r3, 0x38(r30)
    lwz r0, 0x8(r3)
    b L8017AEA4
    L8017AEA0:
    li r0, 0x0
    L8017AEA4:
    cmplw r0, r29
    bne L8017AEB0
    li r25, 0x1
    L8017AEB0:
    bl fn_8000A258
    lfs f1, lbl_8036AB90(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lfs f1, lbl_8036AB94(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r3, r3, 0x20
    lha r0, 0x42(r29)
    srawi r4, r3, 1
    lha r3, 0x40(r29)
    extsh r4, r4
    mr r5, r25
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036AB98(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r9, r25
    addi r4, r31, 0x10
    li r3, 0xd9
    li r5, 0x9c
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    bl fn_8008AB7C
    L8017AF1C:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017AF30(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r31, r3
    mr r24, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lha r4, 0xa(r31)
    lha r3, 0xe(r31)
    lbz r0, 0x54(r31)
    subf r3, r4, r3
    extsh r3, r3
    cmpwi r0, 0x2
    subi r3, r3, 0x108
    srawi r3, r3, 1
    extsh r4, r3
    beq L8017AFA0
    bge L8017AFB0
    cmpwi r0, 0x1
    bge L8017AF90
    b L8017AFB0
    L8017AF90:
    lwz r3, 0x4c(r31)
    li r5, -0x62
    bl fn_8008B464
    b L8017AFB0
    L8017AFA0:
    lwz r3, 0x4c(r31)
    li r5, -0x26
    li r6, 0x0
    bl fn_8008BA80
    L8017AFB0:
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x44
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x44(r31)
    subf r6, r7, r6
    sth r0, 0x46(r31)
    sth r6, 0x48(r31)
    sth r8, 0x4a(r31)
    bl fn_8013F748
    addi r4, r31, 0x48
    mr r3, r31
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lfs f1, lbl_8036AB9C(r0)
    bl fn_80009C0C
    lis r3, fn_8013F920@ha
    addi r4, r31, 0x44
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    lbz r0, 0x2d(r24)
    li r30, 0x0
    lwz r28, 0x4c(r31)
    mr r3, r30
    cmplwi r0, 0x0
    bne L8017B05C
    lbz r0, 0x2e(r24)
    cmplwi r0, 0x0
    bne L8017B05C
    li r3, 0x1
    L8017B05C:
    clrlwi. r0, r3, 24
    beq L8017B08C
    lwz r0, 0x34(r24)
    cmplwi r0, 0x0
    beq L8017B07C
    lwz r3, 0x38(r24)
    lwz r0, 0x8(r3)
    b L8017B080
    L8017B07C:
    li r0, 0x0
    L8017B080:
    cmplw r0, r31
    bne L8017B08C
    li r30, 0x1
    L8017B08C:
    li r25, 0x0
    li r24, 0x48
    L8017B094:
    lwz r3, 0x18c(r28)
    clrlwi r4, r25, 24
    addi r3, r3, 0x1c
    bl fn_80105C5C
    mr. r26, r3
    beq L8017B100
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L8017B100
    mr r3, r31
    mr r4, r26
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r4, r24
    lwz r12, 0x34(r12)
    mr r7, r26
    mr r8, r30
    li r5, 0x8
    li r6, 0xff
    mtctr r12
    bctrl
    addi r24, r24, 0x6d
    L8017B100:
    addi r25, r25, 0x1
    cmpwi r25, 0x62
    blt L8017B094
    li r29, 0x46
    li r27, 0x0
    L8017B114:
    addi r3, r28, 0x1bc
    clrlwi r4, r27, 24
    bl fn_80105C5C
    mr. r26, r3
    beq L8017B1D8
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L8017B1D8
    beq L8017B150
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r26)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017B154
    L8017B150:
    li r3, 0x0
    L8017B154:
    clrlwi. r0, r3, 24
    bne L8017B1D8
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L8017B184
    li r3, 0x0
    beq L8017B188
    lbz r0, 0x1a(r26)
    cmplwi r0, 0x0
    bne L8017B188
    li r3, 0x1
    b L8017B188
    L8017B184:
    li r3, 0x0
    L8017B188:
    clrlwi. r0, r3, 24
    beq L8017B1D8
    mr r3, r31
    mr r4, r26
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x38(r12)
    mr r7, r26
    mr r8, r30
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    addi r29, r29, 0x20
    L8017B1D8:
    addi r27, r27, 0x1
    cmpwi r27, 0x62
    blt L8017B114
    lwz r0, 0x58(r31)
    li r26, 0xff
    li r4, 0x0
    cmpwi r0, 0x2
    beq L8017B224
    bge L8017B240
    cmpwi r0, 0x1
    bge L8017B208
    b L8017B240
    L8017B208:
    lfs f1, lbl_8036ABA0(r0)
    lfs f0, 0x60(r31)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    b L8017B240
    L8017B224:
    lfs f1, lbl_8036ABA4(r0)
    li r4, 0x20
    lfs f0, 0x60(r31)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r26, 0xc(r1)
    L8017B240:
    extsh r3, r29
    clrlwi r0, r4, 24
    add r27, r3, r0
    li r25, 0x0
    L8017B250:
    addi r3, r28, 0x1bc
    clrlwi r4, r25, 24
    bl fn_80105C5C
    mr. r24, r3
    beq L8017B47C
    lbz r0, 0x19(r24)
    cmplwi r0, 0x0
    beq L8017B47C
    beq L8017B28C
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r24)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017B290
    L8017B28C:
    li r3, 0x0
    L8017B290:
    clrlwi. r0, r3, 24
    bne L8017B47C
    lbz r0, 0x19(r24)
    cmplwi r0, 0x0
    beq L8017B2C0
    li r3, 0x0
    beq L8017B2C4
    lbz r0, 0x1a(r24)
    cmplwi r0, 0x0
    bne L8017B2C4
    li r3, 0x1
    b L8017B2C4
    L8017B2C0:
    li r3, 0x0
    L8017B2C4:
    clrlwi. r0, r3, 24
    bne L8017B47C
    lwz r0, 0x58(r31)
    cmpwi r0, 0x2
    beq L8017B38C
    bge L8017B430
    cmpwi r0, 0x1
    bge L8017B2E8
    b L8017B430
    L8017B2E8:
    lwz r3, 0x5c(r31)
    lbz r0, 0x18(r24)
    lbz r3, 0x18(r3)
    cmplw r3, r0
    bge L8017B344
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r7, r24
    lwz r12, 0x3c(r12)
    mr r8, r30
    extsh r5, r27
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    b L8017B474
    L8017B344:
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x3c(r12)
    mr r7, r24
    mr r8, r30
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    b L8017B474
    L8017B38C:
    lwz r3, 0x5c(r31)
    lbz r0, 0x18(r24)
    lbz r3, 0x18(r3)
    cmplw r3, r0
    bne L8017B3E8
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x3c(r12)
    mr r6, r26
    mr r7, r24
    mr r8, r30
    li r4, 0x8b
    mtctr r12
    bctrl
    b L8017B474
    L8017B3E8:
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x3c(r12)
    mr r7, r24
    mr r8, r30
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    b L8017B474
    L8017B430:
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x3c(r12)
    mr r7, r24
    mr r8, r30
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    L8017B474:
    addi r27, r27, 0x20
    addi r29, r29, 0x20
    L8017B47C:
    addi r25, r25, 0x1
    cmpwi r25, 0x62
    blt L8017B250
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017B4A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r4
    lwz r29, 0x4c(r3)
    addi r3, r29, 0x1bc
    bl fn_80105A5C
    lwz r4, 0x18c(r29)
    mr r30, r3
    addi r3, r4, 0x1c
    bl fn_80105A5C
    subf r3, r3, r30
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_8036ABB0(r0)
    stw r3, 0xc(r1)
    lfs f2, 0x50(r31)
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    fcmpo cr0, f1, f2
    bge L8017B548
    lfs f0, lbl_8036ABA8(r0)
    fsubs f0, f2, f0
    stfs f0, 0x50(r31)
    lfs f0, 0x50(r31)
    fcmpo cr0, f0, f1
    bge L8017B530
    stfs f1, 0x50(r31)
    L8017B530:
    lis r3, lbl_80278780@ha
    li r4, 0x64
    addi r3, r3, lbl_80278780@l
    addi r3, r3, 0x87
    bl fn_801475FC
    b L8017B57C
    L8017B548:
    ble L8017B57C
    lfs f0, lbl_8036ABA8(r0)
    fadds f0, f2, f0
    stfs f0, 0x50(r31)
    lfs f0, 0x50(r31)
    fcmpo cr0, f0, f1
    ble L8017B568
    stfs f1, 0x50(r31)
    L8017B568:
    lis r3, lbl_80278780@ha
    li r4, 0x64
    addi r3, r3, lbl_80278780@l
    addi r3, r3, 0x9e
    bl fn_801475FC
    L8017B57C:
    mr r3, r31
    mr r4, r28
    lwz r12, 0x0(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lwz r6, 0x18c(r29)
    li r3, 0x0
    lha r10, 0xa(r31)
    li r4, 0x0
    lha r5, 0xe(r31)
    li r8, 0xcc
    lha r7, 0xc(r31)
    li r9, 0x10
    lha r0, 0x10(r31)
    subf r5, r10, r5
    lfs f1, 0x50(r31)
    extsh r5, r5
    subf r0, r7, r0
    lbz r7, 0x40(r6)
    extsh r6, r0
    bl fn_801547E4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017B5F4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    clrlwi r8, r9, 24
    stw r0, 0x34(r1)
    neg r0, r8
    or r0, r0, r8
    stmw r26, 0x18(r1)
    srwi r0, r0, 31
    mr r31, r3
    mr r30, r4
    mr r26, r5
    mr r29, r6
    mr r27, r7
    mr r28, r0
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    mr r3, r29
    bl fn_80009B8C
    bl fn_8000A248
    lfs f1, lbl_8036AB94(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x20
    mr r3, r27
    srawi r0, r0, 1
    extsh r31, r0
    bl fn_8010586C
    extsh r30, r30
    extsh r29, r26
    lis r4, lbl_80278780@ha
    mr r5, r28
    addi r6, r4, lbl_80278780@l
    add r31, r29, r31
    addi r0, r30, 0x20
    mr r7, r3
    extsh r3, r0
    extsh r4, r31
    addi r6, r6, 0xb3
    crxor 6,6,6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    mr r3, r28
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_8036ABB8(r0)
    li r3, 0x1
    bl fn_80007220
    lbz r7, 0x1a(r27)
    mr r4, r31
    addi r3, r30, 0x8c
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_802F0350@ha
    lbz r6, 0x19(r27)
    addi r3, r3, lbl_802F0350@l
    mr r4, r30
    mr r5, r29
    bl fn_8005AC24
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017B728(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi. r0, r9, 24
    stmw r26, 0x8(r1)
    mr r26, r3
    mr r29, r4
    mr r30, r5
    mr r28, r6
    mr r27, r7
    li r31, 0x0
    beq L8017B75C
    li r31, 0x12
    L8017B75C:
    bl fn_8000A258
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    mr r3, r28
    bl fn_80009B8C
    bl fn_8000A248
    lfs f1, lbl_8036AB94(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x20
    mr r3, r27
    srawi r0, r0, 1
    extsh r28, r0
    bl fn_8010586C
    extsh r29, r29
    extsh r30, r30
    lis r4, lbl_80278780@ha
    mr r7, r3
    addi r5, r29, 0x20
    add r0, r30, r28
    addi r6, r4, lbl_80278780@l
    extsh r3, r5
    extsh r4, r0
    clrlwi r5, r31, 24
    addi r6, r6, 0xb3
    crxor 6,6,6
    bl fn_8001019C
    lis r3, lbl_802F0350@ha
    lbz r6, 0x19(r27)
    addi r3, r3, lbl_802F0350@l
    mr r4, r29
    mr r5, r30
    bl fn_8005AC24
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017B810(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi. r0, r9, 24
    stmw r26, 0x8(r1)
    mr r26, r3
    mr r29, r4
    mr r30, r5
    mr r28, r6
    mr r27, r7
    li r31, 0x0
    beq L8017B844
    li r31, 0x11
    L8017B844:
    bl fn_8000A258
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    mr r3, r28
    bl fn_80009B8C
    bl fn_8000A248
    lfs f1, lbl_8036AB94(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x20
    mr r3, r27
    srawi r0, r0, 1
    extsh r28, r0
    bl fn_8010586C
    extsh r29, r29
    extsh r30, r30
    lis r4, lbl_80278780@ha
    mr r7, r3
    addi r5, r29, 0x20
    add r0, r30, r28
    addi r6, r4, lbl_80278780@l
    extsh r3, r5
    extsh r4, r0
    clrlwi r5, r31, 24
    addi r6, r6, 0xb3
    crxor 6,6,6
    bl fn_8001019C
    lis r3, lbl_802F0350@ha
    lbz r6, 0x19(r27)
    addi r3, r3, lbl_802F0350@l
    mr r4, r29
    mr r5, r30
    bl fn_8005AC24
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017B8F8(...) {
    nofralloc
    neg r0, r4
    or r0, r0, r4
    srwi r3, r0, 31
    blr
}

asm void fn_8017B908(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    li r27, 0x0
    mr r31, r3
    mr r29, r27
    lwz r28, 0x4c(r3)
    L8017B928:
    addi r3, r28, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80105C5C
    mr. r30, r3
    beq L8017B9A8
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L8017B9A8
    beq L8017B964
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r30)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017B968
    L8017B964:
    li r3, 0x0
    L8017B968:
    clrlwi. r0, r3, 24
    bne L8017B9A8
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L8017B998
    li r3, 0x0
    beq L8017B99C
    lbz r0, 0x1a(r30)
    cmplwi r0, 0x0
    bne L8017B99C
    li r3, 0x1
    b L8017B99C
    L8017B998:
    li r3, 0x0
    L8017B99C:
    clrlwi. r0, r3, 24
    bne L8017B9A8
    addi r27, r27, 0x1
    L8017B9A8:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt L8017B928
    cmplwi r27, 0x0
    beq L8017B9C8
    lha r0, 0x3e(r31)
    extsh. r0, r0
    bge L8017B9D0
    L8017B9C8:
    li r3, 0x0
    b L8017BA84
    L8017B9D0:
    lwz r27, 0x4c(r31)
    li r28, 0x0
    li r29, 0x0
    L8017B9DC:
    addi r3, r27, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80105C5C
    mr. r30, r3
    beq L8017BA74
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L8017BA74
    beq L8017BA18
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r30)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017BA1C
    L8017BA18:
    li r3, 0x0
    L8017BA1C:
    clrlwi. r0, r3, 24
    bne L8017BA74
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L8017BA4C
    li r3, 0x0
    beq L8017BA50
    lbz r0, 0x1a(r30)
    cmplwi r0, 0x0
    bne L8017BA50
    li r3, 0x1
    b L8017BA50
    L8017BA4C:
    li r3, 0x0
    L8017BA50:
    clrlwi. r0, r3, 24
    bne L8017BA74
    lha r0, 0x3e(r31)
    extsh r3, r28
    addi r28, r28, 0x1
    cmpw r3, r0
    bne L8017BA74
    mr r3, r30
    b L8017BA84
    L8017BA74:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt L8017B9DC
    li r3, 0x0
    L8017BA84:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017BA98(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    li r25, 0x0
    lha r28, 0x3e(r4)
    mr r31, r4
    lwz r26, 0x4c(r4)
    mr r30, r3
    mr r27, r25
    L8017BAC0:
    addi r3, r26, 0x1bc
    clrlwi r4, r27, 24
    bl fn_80105C5C
    mr. r29, r3
    beq L8017BB40
    lbz r0, 0x19(r29)
    cmplwi r0, 0x0
    beq L8017BB40
    beq L8017BAFC
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r29)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017BB00
    L8017BAFC:
    li r3, 0x0
    L8017BB00:
    clrlwi. r0, r3, 24
    bne L8017BB40
    lbz r0, 0x19(r29)
    cmplwi r0, 0x0
    beq L8017BB30
    li r3, 0x0
    beq L8017BB34
    lbz r0, 0x1a(r29)
    cmplwi r0, 0x0
    bne L8017BB34
    li r3, 0x1
    b L8017BB34
    L8017BB30:
    li r3, 0x0
    L8017BB34:
    clrlwi. r0, r3, 24
    beq L8017BB40
    addi r25, r25, 0x1
    L8017BB40:
    addi r27, r27, 0x1
    cmpwi r27, 0x62
    blt L8017BAC0
    extsh r0, r28
    li r3, 0x8b
    add r0, r0, r25
    sth r3, 0x8(r1)
    slwi r4, r0, 5
    mr r3, r31
    addi r0, r4, 0x46
    addi r5, r1, 0x8
    sth r0, 0xa(r1)
    addi r4, r1, 0xc
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017BB94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    li r27, 0x0
    mr r31, r3
    mr r29, r27
    lwz r28, 0x4c(r3)
    L8017BBB4:
    addi r3, r28, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80105C5C
    mr. r30, r3
    beq L8017BC34
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L8017BC34
    beq L8017BBF0
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r30)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017BBF4
    L8017BBF0:
    li r3, 0x0
    L8017BBF4:
    clrlwi. r0, r3, 24
    bne L8017BC34
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L8017BC24
    li r3, 0x0
    beq L8017BC28
    lbz r0, 0x1a(r30)
    cmplwi r0, 0x0
    bne L8017BC28
    li r3, 0x1
    b L8017BC28
    L8017BC24:
    li r3, 0x0
    L8017BC28:
    clrlwi. r0, r3, 24
    bne L8017BC34
    addi r27, r27, 0x1
    L8017BC34:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt L8017BBB4
    extsh. r4, r27
    bne L8017BC54
    li r0, -0x1
    sth r0, 0x3e(r31)
    b L8017BC80
    L8017BC54:
    lha r3, 0x3e(r31)
    subi r0, r4, 0x1
    cmpw r3, r4
    bge L8017BC68
    mr r0, r3
    L8017BC68:
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    cmpwi r0, 0x0
    bge L8017BC80
    li r0, 0x0
    sth r0, 0x3e(r31)
    L8017BC80:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017BC94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    lwz r30, 0x4c(r3)
    li r29, 0x0
    li r28, 0x0
    L8017BCB4:
    addi r3, r30, 0x1bc
    clrlwi r4, r28, 24
    bl fn_80105C5C
    mr. r31, r3
    beq L8017BD34
    lbz r0, 0x19(r31)
    cmplwi r0, 0x0
    beq L8017BD34
    beq L8017BCF0
    lwz r3, 0x4c(r27)
    lbz r4, 0x18(r31)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017BCF4
    L8017BCF0:
    li r3, 0x0
    L8017BCF4:
    clrlwi. r0, r3, 24
    bne L8017BD34
    lbz r0, 0x19(r31)
    cmplwi r0, 0x0
    beq L8017BD24
    li r3, 0x0
    beq L8017BD28
    lbz r0, 0x1a(r31)
    cmplwi r0, 0x0
    bne L8017BD28
    li r3, 0x1
    b L8017BD28
    L8017BD24:
    li r3, 0x0
    L8017BD28:
    clrlwi. r0, r3, 24
    bne L8017BD34
    addi r29, r29, 0x1
    L8017BD34:
    addi r28, r28, 0x1
    cmpwi r28, 0x62
    blt L8017BCB4
    mr r3, r29
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017BD58(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, 0x4c(r3)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    li r29, 0x0
    stw r28, 0x10(r1)
    mr r28, r3
    L8017BD84:
    addi r3, r31, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq L8017BDD0
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L8017BDD0
    beq L8017BDC0
    lwz r5, 0x4c(r28)
    lbz r4, 0x18(r3)
    lwz r3, 0x18c(r5)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017BDC4
    L8017BDC0:
    li r3, 0x0
    L8017BDC4:
    clrlwi. r0, r3, 24
    bne L8017BDD0
    addi r30, r30, 0x1
    L8017BDD0:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt L8017BD84
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017BE00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x30(r3)
    lwz r3, 0x38(r3)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_80105D4C
    lwz r3, 0x30(r31)
    li r0, 0x0
    stb r0, 0x3c(r3)
    lwz r3, 0x30(r31)
    stw r0, 0x58(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017BE54(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfs f0, lbl_8036ABBC(r0)
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    li r31, 0x0
    mr r30, r3
    stw r31, 0x34(r3)
    lwz r0, 0x38(r3)
    lwz r3, 0x30(r3)
    stw r0, 0x5c(r3)
    lwz r3, 0x30(r30)
    stfs f0, 0x60(r3)
    lwz r3, 0x30(r30)
    lwz r28, 0x4c(r3)
    L8017BE90:
    addi r3, r28, 0x1bc
    clrlwi r4, r31, 24
    bl fn_80105C5C
    mr. r29, r3
    beq L8017BF24
    lbz r0, 0x19(r29)
    cmplwi r0, 0x0
    beq L8017BF24
    lwz r27, 0x30(r30)
    bne L8017BEC0
    li r3, 0x0
    b L8017BF00
    L8017BEC0:
    beq L8017BEDC
    lwz r3, 0x4c(r27)
    lbz r4, 0x18(r29)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017BEE0
    L8017BEDC:
    li r3, 0x0
    L8017BEE0:
    clrlwi. r0, r3, 24
    beq L8017BEF0
    li r3, 0x0
    b L8017BF00
    L8017BEF0:
    lwz r3, 0x4c(r27)
    lbz r4, 0x18(r29)
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    L8017BF00:
    clrlwi. r0, r3, 24
    beq L8017BF24
    lwz r3, 0x38(r30)
    lbz r0, 0x18(r29)
    lbz r3, 0x18(r3)
    cmplw r3, r0
    bge L8017BF24
    li r0, 0x1
    b L8017BF34
    L8017BF24:
    addi r31, r31, 0x1
    cmpwi r31, 0x62
    blt L8017BE90
    li r0, 0x0
    L8017BF34:
    clrlwi. r0, r0, 24
    beq L8017BF4C
    lwz r3, 0x30(r30)
    li r0, 0x1
    stw r0, 0x58(r3)
    b L8017BF58
    L8017BF4C:
    lwz r3, 0x30(r30)
    li r0, 0x2
    stw r0, 0x58(r3)
    L8017BF58:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017BF6C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r3, 0x34(r3)
    addi r0, r3, 0x1
    cmpwi r0, 0x20
    stw r0, 0x34(r31)
    blt L8017BFD8
    li r3, 0x0
    li r0, 0x2
    stw r3, 0x34(r31)
    lfs f0, lbl_8036ABBC(r0)
    lwz r3, 0x30(r31)
    stw r0, 0x58(r3)
    lwz r3, 0x30(r31)
    stfs f0, 0x60(r3)
    lwz r4, 0x30(r31)
    lwz r3, 0x38(r31)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_80105D4C
    mr r3, r31
    bl fn_8000C188
    b L8017C014
    L8017BFD8:
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x5
    xoris r0, r4, 0x8000
    lfd f3, lbl_8036ABB0(r0)
    stw r0, 0xc(r1)
    lfs f1, lbl_8036ABBC(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036AB94(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036ABA0(r0)
    bl fn_800067BC
    lwz r3, 0x30(r31)
    stfs f1, 0x60(r3)
    L8017C014:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017C028(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x30(r3)
    lwz r3, 0x38(r3)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_80105D4C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017C05C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x34(r3)
    addi r0, r4, 0x1
    cmpwi r0, 0x20
    stw r0, 0x34(r3)
    blt L8017C09C
    li r0, 0x0
    stw r0, 0x34(r31)
    lwz r4, 0x30(r31)
    stw r0, 0x58(r4)
    bl fn_8000C188
    b L8017C0D8
    L8017C09C:
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x5
    xoris r0, r4, 0x8000
    lfd f3, lbl_8036ABB0(r0)
    stw r0, 0xc(r1)
    lfs f1, lbl_8036ABBC(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036AB94(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036ABA0(r0)
    bl fn_800067BC
    lwz r3, 0x30(r31)
    stfs f1, 0x60(r3)
    L8017C0D8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017C0EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x30(r3)
    lwz r3, 0x38(r3)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_80105CEC
    lwz r3, 0x30(r31)
    li r0, 0x0
    stb r0, 0x3c(r3)
    lwz r3, 0x30(r31)
    stw r0, 0x58(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017C140(...) {
    nofralloc
    li r4, 0x0
    li r0, 0x2
    stw r4, 0x34(r3)
    lfs f0, lbl_8036AB94(r0)
    lwz r4, 0x30(r3)
    stw r0, 0x58(r4)
    lwz r0, 0x38(r3)
    lwz r4, 0x30(r3)
    stw r0, 0x5c(r4)
    lwz r3, 0x30(r3)
    stfs f0, 0x60(r3)
    blr
}

asm void fn_8017C170(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r3, 0x34(r3)
    addi r0, r3, 0x1
    cmpwi r0, 0x20
    stw r0, 0x34(r31)
    blt L8017C1DC
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x34(r31)
    lfs f0, lbl_8036AB94(r0)
    lwz r3, 0x30(r31)
    stw r0, 0x58(r3)
    lwz r3, 0x30(r31)
    stfs f0, 0x60(r3)
    lwz r4, 0x30(r31)
    lwz r3, 0x38(r31)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_80105CEC
    mr r3, r31
    bl fn_8000C188
    b L8017C218
    L8017C1DC:
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x5
    xoris r0, r4, 0x8000
    lfd f3, lbl_8036ABB0(r0)
    stw r0, 0xc(r1)
    lfs f1, lbl_8036AB94(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036ABBC(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036ABA0(r0)
    bl fn_800067BC
    lwz r3, 0x30(r31)
    stfs f1, 0x60(r3)
    L8017C218:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017C22C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    li r31, 0x0
    lwz r3, 0x30(r3)
    lwz r27, 0x4c(r3)
    L8017C24C:
    addi r3, r27, 0x1bc
    clrlwi r4, r31, 24
    bl fn_80105C5C
    mr. r29, r3
    beq L8017C2E0
    lbz r0, 0x19(r29)
    cmplwi r0, 0x0
    beq L8017C2E0
    lwz r28, 0x30(r30)
    bne L8017C27C
    li r3, 0x0
    b L8017C2BC
    L8017C27C:
    beq L8017C298
    lwz r3, 0x4c(r28)
    lbz r4, 0x18(r29)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    b L8017C29C
    L8017C298:
    li r3, 0x0
    L8017C29C:
    clrlwi. r0, r3, 24
    beq L8017C2AC
    li r3, 0x0
    b L8017C2BC
    L8017C2AC:
    lwz r3, 0x4c(r28)
    lbz r4, 0x18(r29)
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    L8017C2BC:
    clrlwi. r0, r3, 24
    beq L8017C2E0
    lwz r3, 0x38(r30)
    lbz r0, 0x18(r29)
    lbz r3, 0x18(r3)
    cmplw r3, r0
    bge L8017C2E0
    li r3, 0x1
    b L8017C2F0
    L8017C2E0:
    addi r31, r31, 0x1
    cmpwi r31, 0x62
    blt L8017C24C
    li r3, 0x0
    L8017C2F0:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017C304(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x30(r3)
    lwz r3, 0x38(r3)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_80105CEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017C338(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x34(r3)
    addi r0, r4, 0x1
    cmpwi r0, 0x20
    stw r0, 0x34(r3)
    blt L8017C378
    li r0, 0x0
    stw r0, 0x34(r31)
    lwz r4, 0x30(r31)
    stw r0, 0x58(r4)
    bl fn_8000C188
    b L8017C3B4
    L8017C378:
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x5
    xoris r0, r4, 0x8000
    lfd f3, lbl_8036ABB0(r0)
    stw r0, 0xc(r1)
    lfs f1, lbl_8036AB94(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036ABBC(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036ABA0(r0)
    bl fn_800067BC
    lwz r3, 0x30(r31)
    stfs f1, 0x60(r3)
    L8017C3B4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017C3C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105A5C
    lwz r4, 0x18c(r31)
    mr r31, r3
    addi r3, r4, 0x1c
    bl fn_80105A5C
    lwz r0, 0x14(r1)
    subf r3, r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017C40C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L8017C460
    lis r3, lbl_80295404@ha
    addi r0, r3, lbl_80295404@l
    stw r0, 0x0(r31)
    beq L8017C450
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L8017C450
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    L8017C450:
    extsh. r0, r4
    ble L8017C460
    mr r3, r31
    bl fn_800C428C
    L8017C460:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017C478(...) {
    nofralloc
    lha r8, 0xc(r3)
    li r4, 0x3
    lha r7, 0x10(r3)
    li r0, 0x5
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x5
    sth r0, 0x14(r3)
    subi r4, r4, 0x3
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_8017C4BC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L8017C4EC
    rlwinm. r0, r4, 0, 26, 26
    bne L8017C4EC
    li r3, 0x1
    L8017C4EC:
    clrlwi. r0, r3, 24
    bne L8017CC3C
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x40(r31)
    lwz r28, 0x10(r4)
    bl fn_8003D13C
    lha r4, 0x3e(r31)
    clrlwi r0, r3, 24
    subf r3, r4, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r0, r0, 31
    beq L8017C5EC
    addi r0, r4, 0x1
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lwz r27, 0x40(r31)
    extsh. r0, r0
    lwz r29, 0x1c(r3)
    bne L8017C544
    li r30, 0x0
    b L8017C5D8
    L8017C544:
    mr r3, r27
    clrlwi r4, r0, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r27, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r30, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C5A0
    extsh r0, r30
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r30, r0
    L8017C5A0:
    addi r3, r27, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C5C8
    extsh r3, r30
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r30, r0
    L8017C5C8:
    extsh r0, r30
    cmpwi r0, 0x1
    bge L8017C5D8
    li r30, 0x1
    L8017C5D8:
    extsh r0, r30
    srawi r4, r29, 31
    srwi r3, r0, 31
    subfc r0, r0, r29
    adde r0, r4, r3
    L8017C5EC:
    clrlwi. r0, r0, 24
    beq L8017C6F4
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r28, r0
    beq L8017C6F4
    lha r4, 0x3e(r31)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r0, r4, 0x1
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    lwz r30, 0x1c(r3)
    extsh. r0, r0
    lwz r28, 0x40(r31)
    bne L8017C634
    li r29, 0x0
    b L8017C6C8
    L8017C634:
    mr r3, r28
    clrlwi r4, r0, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r28, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r29, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C690
    extsh r0, r29
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r29, r0
    L8017C690:
    addi r3, r28, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C6B8
    extsh r3, r29
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r29, r0
    L8017C6B8:
    extsh r0, r29
    cmpwi r0, 0x1
    bge L8017C6C8
    li r29, 0x1
    L8017C6C8:
    subf r0, r29, r30
    lis r3, lbl_80278838@ha
    addi r3, r3, lbl_80278838@l
    sth r0, 0x3c(r31)
    li r4, 0x64
    addi r3, r3, 0x1d
    bl fn_801475FC
    li r0, 0x1
    sth r0, 0x5a(r31)
    stb r0, 0x51(r31)
    b L8017CC3C
    L8017C6F4:
    lha r0, 0x3e(r31)
    extsh. r27, r0
    ble L8017C800
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r28, r0
    beq L8017C800
    lha r4, 0x3e(r31)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    subi r0, r4, 0x1
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    lwz r30, 0x1c(r3)
    extsh. r0, r0
    lwz r28, 0x40(r31)
    bne L8017C740
    li r29, 0x0
    b L8017C7D4
    L8017C740:
    mr r3, r28
    clrlwi r4, r0, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r28, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r29, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C79C
    extsh r0, r29
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r29, r0
    L8017C79C:
    addi r3, r28, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C7C4
    extsh r3, r29
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r29, r0
    L8017C7C4:
    extsh r0, r29
    cmpwi r0, 0x1
    bge L8017C7D4
    li r29, 0x1
    L8017C7D4:
    subf r0, r29, r30
    lis r3, lbl_80278838@ha
    addi r3, r3, lbl_80278838@l
    sth r0, 0x3c(r31)
    li r4, 0x64
    addi r3, r3, 0x1d
    bl fn_801475FC
    li r0, 0x1
    sth r0, 0x82(r31)
    stb r0, 0x79(r31)
    b L8017CC3C
    L8017C800:
    lwz r3, 0x40(r31)
    bl fn_8003D13C
    clrlwi r0, r3, 24
    subf r3, r27, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r0, r0, 31
    beq L8017C8F0
    lha r3, 0x3e(r31)
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lwz r30, 0x40(r31)
    addi r0, r3, 0x1
    lwz r29, 0x1c(r4)
    extsh. r0, r0
    bne L8017C848
    li r27, 0x0
    b L8017C8DC
    L8017C848:
    mr r3, r30
    clrlwi r4, r0, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r30, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r27, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C8A4
    extsh r0, r27
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r27, r0
    L8017C8A4:
    addi r3, r30, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C8CC
    extsh r3, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r27, r0
    L8017C8CC:
    extsh r0, r27
    cmpwi r0, 0x1
    bge L8017C8DC
    li r27, 0x1
    L8017C8DC:
    extsh r0, r27
    srawi r4, r29, 31
    srwi r3, r0, 31
    subfc r0, r0, r29
    adde r0, r4, r3
    L8017C8F0:
    clrlwi. r0, r0, 24
    beq L8017CB08
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r28, r0
    beq L8017CB08
    lis r3, lbl_80330708@ha
    addi r30, r3, lbl_80330708@l
    b L8017C9F4
    L8017C914:
    lha r3, 0x3e(r31)
    addi r0, r3, 0x1
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    lwz r29, 0x1c(r30)
    extsh. r0, r0
    lwz r28, 0x40(r31)
    bne L8017C93C
    li r27, 0x0
    b L8017C9D0
    L8017C93C:
    mr r3, r28
    clrlwi r4, r0, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r28, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r27, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C998
    extsh r0, r27
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r27, r0
    L8017C998:
    addi r3, r28, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017C9C0
    extsh r3, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r27, r0
    L8017C9C0:
    extsh r0, r27
    cmpwi r0, 0x1
    bge L8017C9D0
    li r27, 0x1
    L8017C9D0:
    subf r0, r27, r29
    sth r0, 0x3c(r31)
    lwz r3, 0x40(r31)
    bl fn_800386B0
    lha r0, 0x3e(r31)
    clrlwi r3, r3, 24
    add r0, r3, r0
    cmpwi r0, 0x64
    beq L8017CAE4
    L8017C9F4:
    lwz r3, 0x40(r31)
    bl fn_8003D13C
    lha r4, 0x3e(r31)
    clrlwi r0, r3, 24
    subf r3, r4, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r0, r0, 31
    beq L8017CADC
    addi r0, r4, 0x1
    lwz r29, 0x1c(r30)
    extsh. r0, r0
    lwz r27, 0x40(r31)
    bne L8017CA34
    li r28, 0x0
    b L8017CAC8
    L8017CA34:
    mr r3, r27
    clrlwi r4, r0, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r27, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017CA90
    extsh r0, r28
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r28, r0
    L8017CA90:
    addi r3, r27, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017CAB8
    extsh r3, r28
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r28, r0
    L8017CAB8:
    extsh r0, r28
    cmpwi r0, 0x1
    bge L8017CAC8
    li r28, 0x1
    L8017CAC8:
    extsh r0, r28
    srawi r4, r29, 31
    srwi r3, r0, 31
    subfc r0, r0, r29
    adde r0, r4, r3
    L8017CADC:
    clrlwi. r0, r0, 24
    bne L8017C914
    L8017CAE4:
    lis r3, lbl_80278838@ha
    li r4, 0x64
    addi r3, r3, lbl_80278838@l
    addi r3, r3, 0x1d
    bl fn_801475FC
    li r0, 0x1
    sth r0, 0x5a(r31)
    stb r0, 0x51(r31)
    b L8017CC3C
    L8017CB08:
    lha r0, 0x3e(r31)
    extsh. r0, r0
    ble L8017CC3C
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r28, r0
    beq L8017CC3C
    lis r3, lbl_80330708@ha
    addi r30, r3, lbl_80330708@l
    b L8017CC10
    L8017CB30:
    lha r3, 0x3e(r31)
    subi r0, r3, 0x1
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    lwz r29, 0x1c(r30)
    extsh. r0, r0
    lwz r27, 0x40(r31)
    bne L8017CB58
    li r28, 0x0
    b L8017CBEC
    L8017CB58:
    mr r3, r27
    clrlwi r4, r0, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r27, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017CBB4
    extsh r0, r28
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r28, r0
    L8017CBB4:
    addi r3, r27, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017CBDC
    extsh r3, r28
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r28, r0
    L8017CBDC:
    extsh r0, r28
    cmpwi r0, 0x1
    bge L8017CBEC
    li r28, 0x1
    L8017CBEC:
    subf r0, r28, r29
    sth r0, 0x3c(r31)
    lwz r3, 0x40(r31)
    bl fn_800386B0
    lha r0, 0x3e(r31)
    clrlwi r3, r3, 24
    add r0, r3, r0
    cmpwi r0, 0x64
    beq L8017CC1C
    L8017CC10:
    lha r0, 0x3e(r31)
    extsh. r0, r0
    bgt L8017CB30
    L8017CC1C:
    lis r3, lbl_80278838@ha
    li r4, 0x64
    addi r3, r3, lbl_80278838@l
    addi r3, r3, 0x1d
    bl fn_801475FC
    li r0, 0x1
    sth r0, 0x82(r31)
    stb r0, 0x79(r31)
    L8017CC3C:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017CC50(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    li r30, 0x0
    mr r29, r3
    mr r3, r30
    lbz r0, 0x2d(r4)
    cmplwi r0, 0x0
    bne L8017CC88
    lbz r0, 0x2e(r4)
    cmplwi r0, 0x0
    bne L8017CC88
    li r3, 0x1
    L8017CC88:
    clrlwi. r0, r3, 24
    beq L8017CCB8
    lwz r0, 0x34(r4)
    cmplwi r0, 0x0
    beq L8017CCA8
    lwz r3, 0x38(r4)
    lwz r0, 0x8(r3)
    b L8017CCAC
    L8017CCA8:
    li r0, 0x0
    L8017CCAC:
    cmplw r0, r29
    bne L8017CCB8
    li r30, 0x1
    L8017CCB8:
    clrlwi. r0, r30, 24
    mr r3, r30
    beq L8017CDB4
    lwz r3, 0x40(r29)
    bl fn_8003D13C
    lha r4, 0x3e(r29)
    clrlwi r0, r3, 24
    subf r3, r4, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r3, r0, 31
    beq L8017CDB4
    addi r0, r4, 0x1
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lwz r28, 0x40(r29)
    extsh. r0, r0
    lwz r31, 0x1c(r3)
    bne L8017CD0C
    li r27, 0x0
    b L8017CDA0
    L8017CD0C:
    mr r3, r28
    clrlwi r4, r0, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r28, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r27, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017CD68
    extsh r0, r27
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r27, r0
    L8017CD68:
    addi r3, r28, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017CD90
    extsh r3, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r27, r0
    L8017CD90:
    extsh r0, r27
    cmpwi r0, 0x1
    bge L8017CDA0
    li r27, 0x1
    L8017CDA0:
    extsh r0, r27
    srawi r4, r31, 31
    srwi r3, r0, 31
    subfc r0, r0, r31
    adde r3, r4, r3
    L8017CDB4:
    clrlwi. r0, r30, 24
    stb r3, 0x50(r29)
    li r3, 0x0
    beq L8017CDD4
    lha r0, 0x3e(r29)
    extsh. r0, r0
    ble L8017CDD4
    li r3, 0x1
    L8017CDD4:
    stb r3, 0x78(r29)
    addi r3, r29, 0x44
    lwz r12, 0x44(r29)
    lwz r4, 0x34(r29)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r29, 0x6c
    lwz r4, 0x34(r29)
    lwz r12, 0x6c(r29)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017CE1C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r25, 0x34(r1)
    mr r27, r3
    mr r28, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r27)
    li r3, 0x0
    lha r5, 0xe(r27)
    li r4, 0x0
    lha r6, 0xc(r27)
    li r7, 0xff
    lha r0, 0x10(r27)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80154C04
    bl fn_8000A258
    lfs f1, lbl_8036ABDC(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_80278838@ha
    addi r3, r3, lbl_80278838@l
    addi r3, r3, 0x36
    bl fn_8000E0E4
    lfs f1, lbl_8036ABE0(r0)
    mr r26, r3
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x20
    mr r6, r26
    srawi r4, r0, 1
    li r3, 0x2a
    addi r0, r4, 0x10
    li r5, 0x10
    extsh r4, r0
    crxor 6,6,6
    bl fn_8001019C
    lha r4, 0xa(r27)
    li r3, -0x1
    lha r0, 0xe(r27)
    lfs f1, lbl_8036ABE0(r0)
    subf r0, r4, r0
    extsh r4, r0
    subi r0, r4, 0x34
    extsh r26, r0
    bl fn_800102BC
    subfic r0, r3, 0x20
    li r3, 0x6
    srawi r4, r0, 1
    addi r0, r4, 0x10
    extsh r29, r0
    bl fn_80007898
    lha r7, 0x3c(r27)
    mr r3, r26
    mr r4, r29
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lis r4, lbl_80278838@ha
    mr r3, r26
    addi r5, r4, lbl_80278838@l
    mr r4, r29
    addi r6, r5, 0x49
    li r5, 0x10
    crxor 6,6,6
    bl fn_8001019C
    mr r3, r27
    mr r4, r28
    lwz r12, 0x0(r27)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036ABDC(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lha r5, 0x12(r27)
    li r3, -0x1
    lha r0, 0x16(r27)
    lha r4, 0x14(r27)
    subf r5, r5, r0
    lha r0, 0x18(r27)
    extsh r5, r5
    lfs f1, lbl_8036ABE0(r0)
    srawi r5, r5, 2
    subf r0, r4, r0
    extsh r30, r5
    extsh r26, r0
    bl fn_800102BC
    lha r4, 0x14(r27)
    lis r8, 0x4330
    lha r0, 0x18(r27)
    srawi r3, r3, 1
    xoris r6, r3, 0x8000
    xoris r5, r26, 0x8000
    subf r0, r4, r0
    lis r3, lbl_80278838@ha
    extsh r0, r0
    stw r6, 0xc(r1)
    xoris r7, r0, 0x8000
    subi r0, r30, 0x20
    stw r8, 0x8(r1)
    addi r4, r3, lbl_80278838@l
    lfd f5, lbl_8036ABD0(r0)
    extsh r3, r0
    lfd f0, 0x8(r1)
    addi r6, r4, 0x4b
    stw r5, 0x14(r1)
    li r5, 0x10
    fsubs f4, f0, f5
    lfs f3, lbl_8036ABC0(r0)
    stw r8, 0x10(r1)
    lfs f0, lbl_8036ABE4(r0)
    lfd f1, 0x10(r1)
    stw r7, 0x24(r1)
    fsubs f2, f1, f5
    stw r8, 0x20(r1)
    lfd f1, 0x20(r1)
    fmsubs f2, f3, f2, f4
    fsubs f1, f1, f5
    fctiwz f2, f2
    fmsubs f0, f3, f1, f0
    stfd f2, 0x18(r1)
    fctiwz f0, f0
    lwz r29, 0x1c(r1)
    mr r4, r29
    stfd f0, 0x28(r1)
    lwz r26, 0x2c(r1)
    crxor 6,6,6
    bl fn_8001019C
    addi r3, r30, 0x20
    addi r0, r26, 0x2
    lha r6, 0x3e(r27)
    li r5, 0x2
    extsh r3, r3
    extsh r4, r0
    li r7, 0x10
    bl fn_80154F1C
    lbz r0, 0x2d(r28)
    li r31, 0x0
    mr r3, r31
    cmplwi r0, 0x0
    bne L8017D0B0
    lbz r0, 0x2e(r28)
    cmplwi r0, 0x0
    bne L8017D0B0
    li r3, 0x1
    L8017D0B0:
    clrlwi. r0, r3, 24
    beq L8017D0E0
    lwz r0, 0x34(r28)
    cmplwi r0, 0x0
    beq L8017D0D0
    lwz r3, 0x38(r28)
    lwz r0, 0x8(r3)
    b L8017D0D4
    L8017D0D0:
    li r0, 0x0
    L8017D0D4:
    cmplw r0, r27
    bne L8017D0E0
    li r31, 0x1
    L8017D0E0:
    lha r3, 0x12(r27)
    lha r0, 0x16(r27)
    lwz r30, 0x40(r27)
    subf r0, r3, r0
    extsh r0, r0
    srawi r0, r0, 1
    extsh r28, r0
    bl fn_8000A258
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_80278838@ha
    addi r3, r3, lbl_80278838@l
    addi r3, r3, 0x4d
    bl fn_8000E0E4
    lfs f1, lbl_8036ABE0(r0)
    mr r25, r3
    li r4, -0x1
    bl fn_80010B78
    lfs f1, lbl_8036ABE0(r0)
    mr r26, r3
    lfs f2, lbl_8036ABE8(r0)
    mr r3, r28
    mr r4, r29
    mr r8, r25
    li r5, 0x10
    li r6, 0x1
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    add r4, r26, r28
    mr r3, r30
    addi r0, r4, 0x4
    extsh r28, r0
    bl fn_800386B0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L8017D2B8
    mr r3, r30
    bl fn_800386B0
    lha r0, 0x3e(r27)
    clrlwi r3, r3, 24
    add r0, r3, r0
    cmpwi r0, 0x64
    blt L8017D2B8
    lbz r3, 0x19a(r30)
    li r0, 0x1
    extsb r3, r3
    cmpwi r3, 0x14
    bge L8017D1B8
    addi r0, r3, 0x1
    L8017D1B8:
    lis r3, lbl_80278838@ha
    lfs f1, lbl_8036ABE0(r0)
    addi r5, r3, lbl_80278838@l
    lfs f2, lbl_8036ABE8(r0)
    addi r8, r5, 0x54
    clrlwi r9, r0, 24
    mr r3, r28
    mr r4, r29
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    bl OSGetTick
    lis r4, 0x8000
    lis r5, 0x1062
    lwz r6, 0xf8(r4)
    lis r4, 0x4330
    addi r7, r5, 0x4dd3
    stw r4, 0x28(r1)
    srwi r5, r6, 2
    clrlwi. r0, r31, 24
    mulhwu r4, r7, r5
    lfd f2, lbl_8036ABF8(r0)
    lfs f0, lbl_8036ABEC(r0)
    srwi r0, r4, 6
    divwu r3, r3, r0
    mulhwu r0, r7, r3
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x2c(r1)
    lfd f1, 0x28(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    beq L8017D26C
    lfs f0, lbl_8036ABF0(r0)
    fmuls f1, f0, f1
    bl cos
    frsp f1, f1
    lfs f0, lbl_8036ABF4(r0)
    fmuls f0, f0, f1
    fabs f0, f0
    frsp f2, f0
    b L8017D270
    L8017D26C:
    lfs f2, lbl_8036ABE8(r0)
    L8017D270:
    extsh r3, r29
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    addi r4, r28, 0x18
    stw r3, 0x2c(r1)
    extsh r3, r4
    lfd f1, lbl_8036ABD0(r0)
    li r5, 0x1
    stw r0, 0x28(r1)
    li r6, 0x10
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fsubs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8015512C
    b L8017D2F0
    L8017D2B8:
    lbz r9, 0x19a(r30)
    lis r3, lbl_80278838@ha
    addi r5, r3, lbl_80278838@l
    lfs f1, lbl_8036ABE0(r0)
    lfs f2, lbl_8036ABE8(r0)
    mr r3, r28
    mr r4, r29
    addi r8, r5, 0x54
    extsb r9, r9
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    L8017D2F0:
    addi r28, r28, 0x30
    bl fn_8000A258
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_80278838@ha
    addi r3, r3, lbl_80278838@l
    addi r3, r3, 0x58
    bl fn_8000E0E4
    lfs f1, lbl_8036ABE0(r0)
    mr r25, r3
    li r4, -0x1
    bl fn_80010B78
    lfs f1, lbl_8036ABE0(r0)
    mr r31, r3
    lfs f2, lbl_8036ABE8(r0)
    mr r3, r28
    mr r4, r29
    mr r8, r25
    li r5, 0x10
    li r6, 0x1
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    lha r0, 0x3e(r27)
    add r3, r31, r28
    addi r3, r3, 0x4
    extsh. r26, r0
    extsh r28, r3
    beq L8017D420
    mr r3, r30
    bl fn_800386B0
    add r0, r3, r26
    clrlwi r25, r0, 24
    cmplwi r25, 0x64
    blt L8017D3AC
    mr r3, r30
    bl fn_8003863C
    clrlwi r0, r3, 24
    cmplwi r0, 0x27
    bne L8017D3A8
    li r25, 0xff
    b L8017D3AC
    L8017D3A8:
    subi r25, r25, 0x64
    L8017D3AC:
    clrlwi r9, r25, 24
    cmplwi r9, 0xff
    beq L8017D3EC
    lis r3, lbl_80278838@ha
    lfs f1, lbl_8036ABE0(r0)
    addi r5, r3, lbl_80278838@l
    lfs f2, lbl_8036ABE8(r0)
    addi r8, r5, 0x54
    mr r3, r28
    mr r4, r29
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    b L8017D4A4
    L8017D3EC:
    lis r3, lbl_80278838@ha
    lfs f1, lbl_8036ABE0(r0)
    addi r5, r3, lbl_80278838@l
    lfs f2, lbl_8036ABE8(r0)
    mr r3, r28
    mr r4, r29
    addi r8, r5, 0x5f
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    b L8017D4A4
    L8017D420:
    mr r3, r30
    bl fn_800386B0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L8017D474
    mr r3, r30
    bl fn_800386B0
    lis r4, lbl_80278838@ha
    clrlwi r9, r3, 24
    addi r5, r4, lbl_80278838@l
    lfs f1, lbl_8036ABE0(r0)
    addi r8, r5, 0x54
    lfs f2, lbl_8036ABE8(r0)
    mr r3, r28
    mr r4, r29
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    b L8017D4A4
    L8017D474:
    lis r3, lbl_80278838@ha
    lfs f1, lbl_8036ABE0(r0)
    addi r5, r3, lbl_80278838@l
    lfs f2, lbl_8036ABE8(r0)
    mr r3, r28
    mr r4, r29
    addi r8, r5, 0x5f
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    L8017D4A4:
    lmw r25, 0x34(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8017D4B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r9, r4
    lha r8, 0xc(r4)
    lha r7, 0x10(r4)
    addi r4, r1, 0xc
    stw r0, 0x24(r1)
    addi r5, r1, 0x8
    subf r7, r8, r7
    lha r6, 0xa(r9)
    lha r0, 0xe(r9)
    extsh r7, r7
    stw r31, 0x1c(r1)
    srawi r7, r7, 1
    subf r0, r6, r0
    mr r31, r3
    extsh r0, r0
    sth r7, 0xa(r1)
    srawi r0, r0, 2
    mr r3, r9
    sth r0, 0x8(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017D52C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    extsh. r0, r4
    stw r31, 0x1c(r1)
    lwz r31, 0x40(r3)
    stw r30, 0x18(r1)
    bne L8017D554
    li r30, 0x0
    b L8017D5E8
    L8017D554:
    mr r3, r31
    clrlwi r4, r4, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r31, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r30, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017D5B0
    extsh r0, r30
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r30, r0
    L8017D5B0:
    addi r3, r31, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017D5D8
    extsh r3, r30
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r30, r0
    L8017D5D8:
    extsh r0, r30
    cmpwi r0, 0x1
    bge L8017D5E8
    li r30, 0x1
    L8017D5E8:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017D604(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    extsh. r0, r4
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bne L8017D62C
    li r3, 0x0
    b L8017D6C0
    L8017D62C:
    clrlwi r4, r4, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r30, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r31, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017D684
    extsh r0, r31
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r31, r0
    L8017D684:
    addi r3, r30, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017D6AC
    extsh r3, r31
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r31, r0
    L8017D6AC:
    extsh r0, r31
    cmpwi r0, 0x1
    bge L8017D6BC
    li r31, 0x1
    L8017D6BC:
    mr r3, r31
    L8017D6C0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017D6D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x40(r3)
    bl fn_8003D13C
    lha r4, 0x3e(r29)
    clrlwi r0, r3, 24
    subf r3, r4, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r3, r0, 31
    beq L8017D7E4
    addi r0, r4, 0x1
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lwz r30, 0x40(r29)
    extsh. r0, r0
    lwz r31, 0x1c(r3)
    bne L8017D73C
    li r29, 0x0
    b L8017D7D0
    L8017D73C:
    mr r3, r30
    clrlwi r4, r0, 24
    bl fn_80037818
    lfs f0, lbl_8036ABD8(r0)
    addi r3, r30, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r29, 0xc(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017D798
    extsh r0, r29
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r29, r0
    L8017D798:
    addi r3, r30, 0x1bc
    li r4, 0xb
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017D7C0
    extsh r3, r29
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r29, r0
    L8017D7C0:
    extsh r0, r29
    cmpwi r0, 0x1
    bge L8017D7D0
    li r29, 0x1
    L8017D7D0:
    extsh r0, r29
    srawi r4, r31, 31
    srwi r3, r0, 31
    subfc r0, r0, r31
    adde r3, r4, r3
    L8017D7E4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017D800(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L8017D8B0
    lis r3, lbl_80295448@ha
    addic. r0, r30, 0x6c
    addi r0, r3, lbl_80295448@l
    stw r0, 0x0(r30)
    beq L8017D854
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x6c
    addi r0, r4, lbl_80295478@l
    stw r0, 0x6c(r30)
    lwz r12, 0x6c(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L8017D854:
    addic. r0, r30, 0x44
    beq L8017D87C
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x44
    addi r0, r4, lbl_80295478@l
    stw r0, 0x44(r30)
    lwz r12, 0x44(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L8017D87C:
    cmplwi r30, 0x0
    beq L8017D8A0
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r30)
    beq L8017D8A0
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r30)
    L8017D8A0:
    extsh. r0, r31
    ble L8017D8B0
    mr r3, r30
    bl fn_800C428C
    L8017D8B0:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017D8CC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    lis r5, 0x4330
    li r4, 0x3
    li r0, 0x5
    lha r9, 0xc(r3)
    lha r8, 0x10(r3)
    lha r7, 0xa(r3)
    lha r6, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    stw r5, 0x8(r1)
    subf r6, r7, r6
    lfd f3, lbl_8036ABD0(r0)
    sth r4, 0x12(r3)
    extsh r4, r6
    subi r4, r4, 0x3
    subi r7, r8, 0x5
    sth r0, 0x14(r3)
    li r6, 0x0
    lfs f4, lbl_8036ABC0(r0)
    sth r4, 0x16(r3)
    lfs f1, lbl_8036ABC4(r0)
    sth r7, 0x18(r3)
    lfs f0, lbl_8036ABC8(r0)
    lha r7, 0xc(r3)
    lha r0, 0x10(r3)
    stw r5, 0x18(r1)
    subf r7, r7, r0
    lha r4, 0xa(r3)
    extsh r7, r7
    lha r0, 0xe(r3)
    xoris r5, r7, 0x8000
    stw r5, 0xc(r1)
    subf r0, r4, r0
    extsh r0, r0
    lfd f2, 0x8(r1)
    srawi r0, r0, 2
    sth r0, 0x52(r3)
    fsubs f2, f2, f3
    fmsubs f1, f4, f2, f1
    fctiwz f1, f1
    stfd f1, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x54(r3)
    sth r6, 0x56(r3)
    lha r5, 0xc(r3)
    lha r0, 0x10(r3)
    lha r4, 0xa(r3)
    subf r5, r5, r0
    lha r0, 0xe(r3)
    extsh r5, r5
    xoris r5, r5, 0x8000
    subf r0, r4, r0
    stw r5, 0x1c(r1)
    extsh r0, r0
    srawi r0, r0, 2
    lfd f1, 0x18(r1)
    sth r0, 0x7a(r3)
    fsubs f1, f1, f3
    fmadds f0, f4, f1, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x7c(r3)
    sth r6, 0x7e(r3)
    addi r1, r1, 0x30
    blr
}

asm void fn_8017D9D8(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stfd f28, 0x80(r1)
    psq_st f28, 0x88(r1), 0, 0
    stfd f27, 0x70(r1)
    psq_st f27, 0x78(r1), 0, 0
    stfd f26, 0x60(r1)
    psq_st f26, 0x68(r1), 0, 0
    stfd f25, 0x50(r1)
    psq_st f25, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    fmr f25, f1
    mr r31, r3
    fmr f26, f2
    mr r29, r4
    fmr f27, f3
    mr r30, r5
    bl fn_8000A258
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r4, r3
    ori r0, r29, 0x1
    lwz r3, 0x4(r31)
    clrlwi r5, r0, 16
    bl fn_80009F90
    lfs f1, 0x24(r31)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r31
    stw r4, 0x14(r1)
    lwz r12, 0x0(r31)
    stw r0, 0x10(r1)
    lfd f1, lbl_8036AC00(r0)
    lfd f0, 0x10(r1)
    lwz r12, 0x24(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r31
    stw r4, 0x1c(r1)
    lwz r12, 0x0(r31)
    stw r0, 0x18(r1)
    lfd f1, lbl_8036AC00(r0)
    lfd f0, 0x18(r1)
    lwz r12, 0x18(r12)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r31
    stw r4, 0x24(r1)
    lwz r12, 0x0(r31)
    stw r0, 0x20(r1)
    lfd f1, lbl_8036AC00(r0)
    lfd f0, 0x20(r1)
    lwz r12, 0x1c(r12)
    fsubs f29, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f1, lbl_8036AC00(r0)
    li r3, 0x2
    stw r4, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f28, f0, f1
    bl fn_80007898
    fmr f1, f27
    bl fn_80007870
    fmr f1, f25
    fmr f2, f26
    fmr f3, f31
    fmr f4, f30
    bl fn_800077D8
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    fmr f3, f29
    lfd f1, lbl_8036AC00(r0)
    fmr f4, f28
    stw r0, 0x30(r1)
    lfs f2, lbl_8036AC08(r0)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f1
    fmuls f1, f0, f29
    bl fn_800077B0
    bl fn_800075D8
    lwz r0, 0x20(r31)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lwz r0, 0x8(r31)
    cmpwi r0, 0x2
    beq L8017DBEC
    bge L8017DBD0
    cmpwi r0, 0x0
    beq L8017DBF0
    bge L8017DBE0
    b L8017DBF0
    L8017DBD0:
    cmpwi r0, 0x4
    bge L8017DBF0
    bl fn_80007588
    b L8017DBF0
    L8017DBE0:
    bl fn_80007538
    bl fn_80007538
    b L8017DBF0
    L8017DBEC:
    bl fn_80007538
    L8017DBF0:
    bl fn_80007884
    lfs f0, 0x24(r31)
    fneg f31, f0
    bl fn_8000A258
    fmr f1, f31
    bl fn_80009C0C
    bl fn_8000A248
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    psq_l f28, 0x88(r1), 0, 0
    lfd f28, 0x80(r1)
    psq_l f27, 0x78(r1), 0, 0
    lfd f27, 0x70(r1)
    psq_l f26, 0x68(r1), 0, 0
    lfd f26, 0x60(r1)
    psq_l f25, 0x58(r1), 0, 0
    lfd f25, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r0, 0xc4(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_8017DC60(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    mr r30, r4
    lha r3, 0x14(r3)
    addi r0, r3, 0x1
    sth r0, 0x14(r29)
    lha r0, 0x16(r29)
    cmpwi r0, 0x0
    beq L8017DCC8
    lha r3, 0x14(r29)
    addi r0, r3, 0x2
    sth r0, 0x14(r29)
    lha r3, 0x16(r29)
    addi r0, r3, 0x1
    sth r0, 0x16(r29)
    L8017DCC8:
    lha r0, 0x14(r29)
    srawi r0, r0, 2
    cmpwi r0, 0xc
    blt L8017DCE0
    li r0, 0x0
    sth r0, 0x14(r29)
    L8017DCE0:
    lha r0, 0x16(r29)
    srawi r0, r0, 2
    cmpwi r0, 0x6
    ble L8017DCF8
    li r0, 0x0
    sth r0, 0x16(r29)
    L8017DCF8:
    lha r6, 0xe(r29)
    lis r5, 0x4330
    lha r4, 0x10(r29)
    mr r3, r29
    lha r0, 0x12(r29)
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0xc(r1)
    xoris r0, r0, 0x8000
    lwz r12, 0x0(r29)
    stw r5, 0x8(r1)
    lha r6, 0x14(r29)
    stw r4, 0x14(r1)
    lfd f2, lbl_8036AC00(r0)
    srawi r31, r6, 2
    stw r5, 0x10(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f1, f2
    lwz r12, 0x20(r12)
    fsubs f30, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f29, f0, f2
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    srawi r4, r3, 1
    mr r3, r29
    xoris r4, r4, 0x8000
    lwz r12, 0x0(r29)
    stw r4, 0x24(r1)
    lfd f1, lbl_8036AC00(r0)
    stw r0, 0x20(r1)
    lwz r12, 0x24(r12)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f31, f31, f0
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    srawi r0, r0, 1
    lha r5, 0x16(r29)
    xoris r3, r0, 0x8000
    stw r4, 0x28(r1)
    lfd f1, lbl_8036AC00(r0)
    extsh. r0, r5
    stw r3, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fsubs f30, f30, f0
    ble L8017DE80
    lbz r0, 0xd(r29)
    cmplwi r0, 0x0
    beq L8017DE80
    lwz r0, 0x8(r29)
    srawi r3, r5, 2
    subfic r3, r3, 0x6
    cmpwi r0, 0x2
    beq L8017DE4C
    bge L8017DE08
    cmpwi r0, 0x0
    beq L8017DE14
    bge L8017DE30
    b L8017DE80
    L8017DE08:
    cmpwi r0, 0x4
    bge L8017DE80
    b L8017DE68
    L8017DE14:
    xoris r0, r3, 0x8000
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fsubs f31, f31, f0
    b L8017DE80
    L8017DE30:
    xoris r0, r3, 0x8000
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fadds f31, f31, f0
    b L8017DE80
    L8017DE4C:
    xoris r0, r3, 0x8000
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fsubs f30, f30, f0
    b L8017DE80
    L8017DE68:
    xoris r0, r3, 0x8000
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fadds f30, f30, f0
    L8017DE80:
    lbz r0, 0xc(r29)
    cmplwi r0, 0x0
    beq L8017DEB4
    mr r3, r29
    fmr f1, f31
    lwz r12, 0x0(r29)
    fmr f2, f30
    fmr f3, f29
    mr r4, r30
    lwz r12, 0x30(r12)
    mr r5, r31
    mtctr r12
    bctrl
    L8017DEB4:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r0, 0x74(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8017DEE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L8017DF04
    bl fn_8006D8E8
    L8017DF04:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017DF14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802788A0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802788A0@l
    bl fn_8006D948
    stw r3, 0x4(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
