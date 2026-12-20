/* game/monster_801F3338.c whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_801F3338, fn_801F363C, fn_801F3890, fn_801F3A88, fn_801F3C1C; 606 instructions; 32 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000E0E4(...);
extern void fn_80019E8C(...);
extern void fn_80057A10(...);
extern void fn_80057E64(...);
extern void fn_8006EDA0(...);
extern void fn_8008A290(...);
extern void fn_8008A59C(...);
extern void fn_800C4588(...);
extern void fn_801475FC(...);
extern void fn_80161F7C(...);
extern void fn_801E3570(...);
extern void strcat(...);
extern void strcpy(...);
extern unsigned char lbl_8027F868[];
extern unsigned char lbl_8029A9E8[];
extern unsigned char lbl_8029AB60[];
extern unsigned char lbl_8029AD68[];
extern unsigned char lbl_8029AF18[];
extern unsigned char lbl_80331FB8[];
extern int lbl_80367240;
extern float lbl_8036B850;
extern float lbl_8036B854;
extern float lbl_8036B858;

asm void fn_801F3338(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r3
    lwz r4, lbl_80367240(r0)
    lwz r30, 0x30(r3)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r31, 0xc(r4)
    xor r0, r0, r3
    lha r29, 0xe(r30)
    and r27, r3, r0
    rlwinm. r0, r27, 0, 23, 23
    beq LF33EC
    bl fn_8008A59C
    clrlwi. r0, r3, 24
    bne LF33EC
    lbz r0, 0x11(r30)
    lis r3, lbl_8029A9E8@ha
    lha r4, 0xe(r30)
    addi r3, r3, lbl_8029A9E8@l
    cmplwi r0, 0x1
    slwi r0, r4, 3
    bne LF33BC
    lwzx r3, r3, r0
    bl fn_80019E8C
    lis r5, lbl_80331FB8@ha
    mr r4, r3
    addi r3, r5, lbl_80331FB8@l
    bl fn_801E3570
    clrlwi. r0, r3, 24
    beq LF3628
    LF33BC:
    lis r3, lbl_8027F868@ha
    li r4, 0x64
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x121c
    bl fn_801475FC
    mr r3, r28
    li r4, 0x2
    bl fn_8000C070
    li r3, 0x3
    li r4, 0xb4
    bl fn_8008A290
    b LF3628
    LF33EC:
    rlwinm. r0, r27, 0, 22, 22
    beq LF3430
    bl fn_8008A59C
    clrlwi. r0, r3, 24
    bne LF3430
    lis r3, lbl_8027F868@ha
    li r4, 0x64
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x11bd
    bl fn_801475FC
    mr r3, r28
    li r4, 0x0
    bl fn_8000C070
    li r3, 0x3
    li r4, 0xb4
    bl fn_8008A290
    b LF3628
    LF3430:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r31, r0
    beq LF3490
    lha r3, 0xe(r30)
    cmpwi r3, 0x3
    blt LF3490
    subi r0, r3, 0x3
    lis r3, 0x5555
    sth r0, 0xe(r30)
    addi r3, r3, 0x5556
    lha r0, 0xe(r30)
    lha r4, 0x2c(r30)
    mulhw r3, r3, r0
    srwi r0, r3, 31
    add r0, r3, r0
    subf. r0, r4, r0
    bgt LF3490
    extsh. r0, r4
    ble LF3490
    subi r0, r4, 0x1
    lfs f0, lbl_8036B850(r0)
    sth r0, 0x2c(r30)
    stfs f0, 0x30(r30)
    LF3490:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r31, r0
    beq LF3524
    lha r4, 0xe(r30)
    lbz r3, 0x29(r30)
    addi r4, r4, 0x3
    subi r0, r3, 0x1
    cmpw r4, r0
    bgt LF3524
    sth r4, 0xe(r30)
    lis r3, 0x5555
    addi r3, r3, 0x5556
    lha r0, 0xe(r30)
    lha r5, 0x2c(r30)
    mulhw r4, r3, r0
    srwi r0, r4, 31
    add r0, r4, r0
    subf r0, r5, r0
    cmpwi r0, 0x7
    blt LF3524
    lbz r4, 0x29(r30)
    mulhw r3, r3, r4
    srwi r0, r3, 31
    add r3, r3, r0
    mulli r0, r3, 0x3
    subf. r0, r0, r4
    ble LF3504
    addi r3, r3, 0x1
    LF3504:
    subi r0, r3, 0x8
    cmpw r5, r0
    bge LF3524
    lha r3, 0x2c(r30)
    lfs f0, lbl_8036B854(r0)
    addi r0, r3, 0x1
    sth r0, 0x2c(r30)
    stfs f0, 0x30(r30)
    LF3524:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r31, r0
    beq LF3560
    lis r3, 0x5555
    lha r4, 0xe(r30)
    addi r0, r3, 0x5556
    mulhw r3, r0, r4
    srwi r0, r3, 31
    add r0, r3, r0
    mulli r0, r0, 0x3
    subf. r0, r0, r4
    beq LF3560
    subi r0, r4, 0x1
    sth r0, 0xe(r30)
    LF3560:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq LF35B0
    lis r3, 0x5555
    lha r4, 0xe(r30)
    addi r0, r3, 0x5556
    mulhw r3, r0, r4
    srwi r0, r3, 31
    add r0, r3, r0
    mulli r0, r0, 0x3
    subf r0, r0, r4
    cmpwi r0, 0x2
    beq LF35B0
    lbz r3, 0x29(r30)
    addi r4, r4, 0x1
    subi r0, r3, 0x1
    cmpw r4, r0
    bgt LF35B0
    sth r4, 0xe(r30)
    LF35B0:
    lha r7, 0xe(r30)
    cmpw r29, r7
    beq LF3628
    lha r5, 0x2c(r30)
    li r0, 0x4
    lis r3, lbl_8027F868@ha
    lis r4, 0x5555
    mulli r5, r5, 0x3
    sth r0, 0x16(r30)
    addi r0, r4, 0x5556
    lha r6, 0x12(r30)
    addi r3, r3, lbl_8027F868@l
    subf r7, r5, r7
    mulhw r5, r0, r7
    sth r6, 0x18(r30)
    addi r3, r3, 0x122c
    lha r0, 0x14(r30)
    li r4, 0x64
    sth r0, 0x1a(r30)
    srwi r0, r5, 31
    add r6, r5, r0
    mulli r0, r6, 0x3
    subf r0, r0, r7
    mulli r5, r0, 0xa0
    addi r0, r5, 0x45
    mulli r5, r6, 0x1c
    sth r0, 0x1c(r30)
    addi r0, r5, 0x9c
    sth r0, 0x1e(r30)
    bl fn_801475FC
    LF3628:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F363C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x5
    stw r0, 0x14(r1)
    li r0, 0x1
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    li r3, 0x0
    stw r4, 0x8(r31)
    li r4, 0x0
    stb r3, 0x54(r31)
    stb r3, 0x20(r31)
    stb r0, 0x26(r31)
    stb r0, 0x28(r31)
    lwz r3, 0xdc(r31)
    bl fn_80057E64
    lwz r3, 0xe0(r31)
    li r4, 0x0
    bl fn_80057E64
    lis r4, lbl_8027F868@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027F868@l
    addi r4, r4, 0x1248
    bl strcpy
    lbz r0, 0x11(r31)
    stb r0, 0x27(r31)
    lbz r0, 0x11(r31)
    cmpwi r0, 0x3
    beq LF36F0
    bge LF36C4
    cmpwi r0, 0x1
    beq LF36D0
    bge LF36E0
    b LF370C
    LF36C4:
    cmpwi r0, 0x5
    bge LF370C
    b LF3700
    LF36D0:
    lis r3, lbl_8029A9E8@ha
    addi r0, r3, lbl_8029A9E8@l
    stw r0, 0x34(r31)
    b LF370C
    LF36E0:
    lis r3, lbl_8029AB60@ha
    addi r0, r3, lbl_8029AB60@l
    stw r0, 0x34(r31)
    b LF370C
    LF36F0:
    lis r3, lbl_8029AD68@ha
    addi r0, r3, lbl_8029AD68@l
    stw r0, 0x34(r31)
    b LF370C
    LF3700:
    lis r3, lbl_8029AF18@ha
    addi r0, r3, lbl_8029AF18@l
    stw r0, 0x34(r31)
    LF370C:
    lwz r4, 0x34(r31)
    li r0, 0x0
    stb r0, 0x29(r31)
    b LF372C
    LF371C:
    lbz r3, 0x29(r31)
    addi r4, r4, 0x8
    addi r0, r3, 0x1
    stb r0, 0x29(r31)
    LF372C:
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne LF371C
    lis r3, 0x5555
    lbz r4, 0x29(r31)
    addi r0, r3, 0x5556
    mulhw r3, r0, r4
    srwi r0, r3, 31
    add r3, r3, r0
    mulli r0, r3, 0x3
    subf. r0, r0, r4
    ble LF3760
    addi r3, r3, 0x1
    LF3760:
    mulli r3, r3, 0x1c
    addi r0, r3, 0x30
    sth r0, 0x2a(r31)
    lha r0, 0x2a(r31)
    cmpwi r0, 0x10c
    ble LF3780
    li r0, 0x10c
    sth r0, 0x2a(r31)
    LF3780:
    lha r0, 0x2c(r31)
    lis r3, lbl_8027F868@ha
    addi r4, r3, lbl_8027F868@l
    lha r6, 0xe(r31)
    mulli r7, r0, 0x3
    li r0, 0x0
    lis r5, 0x5555
    sth r0, 0x16(r31)
    addi r3, r31, 0x54
    addi r0, r5, 0x5556
    subf r7, r7, r6
    addi r4, r4, 0x1259
    mulhw r5, r0, r7
    srwi r0, r5, 31
    add r6, r5, r0
    mulli r0, r6, 0x3
    subf r0, r0, r7
    mulli r5, r0, 0xa0
    addi r0, r5, 0x45
    mulli r5, r6, 0x1c
    sth r0, 0x12(r31)
    addi r0, r5, 0x9c
    sth r0, 0x14(r31)
    bl strcpy
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x11ef
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x54
    bl strcat
    lis r4, lbl_8027F868@ha
    addi r3, r31, 0x54
    addi r4, r4, lbl_8027F868@l
    addi r4, r4, 0x125f
    bl strcat
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x1267
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x54
    bl strcat
    lis r4, lbl_8027F868@ha
    addi r3, r31, 0x54
    addi r4, r4, lbl_8027F868@l
    addi r4, r4, 0x1272
    bl strcat
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x1209
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x54
    bl strcat
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    beq LF387C
    beq LF387C
    addi r3, r31, 0x4
    bl fn_8006EDA0
    li r0, 0x0
    stw r0, 0x4(r31)
    LF387C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F3890(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r27, r3
    lwz r29, 0x30(r3)
    lwz r5, lbl_80367240(r0)
    lha r30, 0xc(r29)
    addi r28, r29, 0x20
    lbz r7, 0x11(r29)
    add r3, r28, r30
    lwz r6, 0x4(r5)
    lbz r0, 0x2(r3)
    lwz r4, 0x8(r5)
    cmplw r7, r0
    lwz r31, 0xc(r5)
    xor r3, r4, r6
    and r26, r6, r3
    beq LF3900
    stb r7, 0x10(r29)
    lha r0, 0xc(r29)
    add r3, r28, r0
    lbz r0, 0x2(r3)
    stb r0, 0x11(r29)
    lha r3, 0x38(r29)
    lha r0, 0x3a(r29)
    sth r0, 0x38(r29)
    sth r3, 0x3a(r29)
    LF3900:
    rlwinm. r0, r26, 0, 23, 23
    beq LF3958
    bl fn_8008A59C
    clrlwi. r0, r3, 24
    bne LF3958
    li r0, 0x0
    lis r3, lbl_8027F868@ha
    sth r0, 0xe(r29)
    addi r3, r3, lbl_8027F868@l
    lfs f0, lbl_8036B858(r0)
    addi r3, r3, 0x121c
    sth r0, 0x2c(r29)
    li r4, 0x64
    stfs f0, 0x30(r29)
    bl fn_801475FC
    mr r3, r27
    li r4, 0x1
    bl fn_8000C070
    li r3, 0x3
    li r4, 0xb4
    bl fn_8008A290
    b LF3A74
    LF3958:
    rlwinm. r0, r26, 0, 22, 22
    beq LF3990
    bl fn_8008A59C
    clrlwi. r0, r3, 24
    bne LF3990
    lis r3, lbl_8027F868@ha
    li r4, 0x64
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x11bd
    bl fn_801475FC
    mr r3, r27
    li r4, 0x4
    bl fn_8000C070
    b LF3A74
    LF3990:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r31, r0
    beq LF39F0
    lha r3, 0xc(r29)
    subi r0, r3, 0x1
    sth r0, 0xc(r29)
    lha r0, 0xc(r29)
    cmpwi r0, 0x0
    bge LF39C0
    li r0, 0x0
    sth r0, 0xc(r29)
    LF39C0:
    lha r4, 0xc(r29)
    li r3, 0x4
    li r0, 0x40
    sth r3, 0x16(r29)
    mulli r4, r4, 0x30
    lha r3, 0x12(r29)
    addi r4, r4, 0x78
    sth r3, 0x18(r29)
    lha r3, 0x14(r29)
    sth r3, 0x1a(r29)
    sth r0, 0x1c(r29)
    sth r4, 0x1e(r29)
    LF39F0:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r31, r0
    beq LF3A54
    lha r3, 0xc(r29)
    addi r0, r3, 0x1
    sth r0, 0xc(r29)
    lha r0, 0xc(r29)
    lbz r3, 0x1(r28)
    cmpw r0, r3
    blt LF3A24
    subi r0, r3, 0x1
    sth r0, 0xc(r29)
    LF3A24:
    lha r4, 0xc(r29)
    li r3, 0x4
    li r0, 0x40
    sth r3, 0x16(r29)
    mulli r4, r4, 0x30
    lha r3, 0x12(r29)
    addi r4, r4, 0x78
    sth r3, 0x18(r29)
    lha r3, 0x14(r29)
    sth r3, 0x1a(r29)
    sth r0, 0x1c(r29)
    sth r4, 0x1e(r29)
    LF3A54:
    lha r0, 0xc(r29)
    cmpw r30, r0
    beq LF3A74
    lis r3, lbl_8027F868@ha
    li r4, 0x64
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x122c
    bl fn_801475FC
    LF3A74:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F3A88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0xd
    stw r0, 0x14(r1)
    li r0, 0x1
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r31, 0x30(r3)
    li r3, 0x0
    stw r4, 0x8(r31)
    addi r30, r31, 0x20
    li r4, 0x0
    sth r3, 0xe(r31)
    stb r3, 0x54(r31)
    stb r0, 0x20(r31)
    stb r3, 0x26(r31)
    stb r3, 0x28(r31)
    lwz r3, 0xdc(r31)
    bl fn_80057E64
    lwz r3, 0xe0(r31)
    li r4, 0x0
    bl fn_80057E64
    lis r4, lbl_8027F868@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027F868@l
    addi r4, r4, 0x127a
    bl strcpy
    li r0, 0x1
    lis r3, lbl_80331FB8@ha
    stb r0, 0x2(r30)
    addi r3, r3, lbl_80331FB8@l
    li r4, 0x1
    lhz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq LF3B20
    li r0, 0x3
    li r4, 0x2
    stb r0, 0x3(r30)
    LF3B20:
    lhz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 26, 26
    beq LF3B3C
    add r3, r30, r4
    li r0, 0x4
    stb r0, 0x2(r3)
    addi r4, r4, 0x1
    LF3B3C:
    stb r4, 0x1(r30)
    lis r3, lbl_8027F868@ha
    addi r4, r3, lbl_8027F868@l
    li r5, 0x0
    lha r6, 0xc(r31)
    li r0, 0x40
    addi r3, r31, 0x54
    addi r4, r4, 0x11e9
    add r6, r30, r6
    lbz r6, 0x2(r6)
    stb r6, 0x11(r31)
    stb r6, 0x10(r31)
    sth r5, 0x16(r31)
    sth r0, 0x12(r31)
    lha r0, 0xc(r31)
    mulli r5, r0, 0x30
    addi r0, r5, 0x78
    sth r0, 0x14(r31)
    bl strcpy
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x11ef
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x54
    bl strcat
    lis r4, lbl_8027F868@ha
    addi r3, r31, 0x54
    addi r4, r4, lbl_8027F868@l
    addi r4, r4, 0x125f
    bl strcat
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x1267
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x54
    bl strcat
    lis r4, lbl_8027F868@ha
    addi r3, r31, 0x54
    addi r4, r4, lbl_8027F868@l
    addi r4, r4, 0x1272
    bl strcat
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x128b
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x54
    bl strcat
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F3C1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    beq LF3C50
    beq LF3C50
    addi r3, r31, 0x4
    bl fn_8006EDA0
    li r0, 0x0
    stw r0, 0x4(r31)
    LF3C50:
    mr r3, r31
    bl fn_8006EDA0
    bl fn_80161F7C
    lwz r3, 0xdc(r31)
    li r4, 0x1
    bl fn_80057A10
    lwz r3, 0xe0(r31)
    li r4, 0x1
    bl fn_80057A10
    lwz r3, 0xe4(r31)
    cmplwi r3, 0x0
    beq LF3C94
    lwz r12, 0x2c(r3)
    li r4, 0x1
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    LF3C94:
    mr r3, r31
    bl fn_800C4588
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
