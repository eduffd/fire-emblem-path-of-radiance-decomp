/* game/monster_80185830.s whole-unit asm->C conversion (predicate campaign).
   6 fn(s): fn_80185830, fn_80185A64, fn_80185AF4, fn_80185B94, fn_80185BD4, fn_80185F40; 510 instructions; 35 local label(s).
   claim: .text       start:0x80185830 end:0x80186028
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800056A0(...);
extern void fn_8000A388(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000CA64(...);
extern void fn_8000CAF0(...);
extern void fn_8000D354(...);
extern void fn_8004C0F0(...);
extern void fn_8004F5EC(...);
extern void fn_8004FC70(...);
extern void fn_8004FE90(...);
extern void fn_8004FE98(...);
extern void fn_800504FC(...);
extern void fn_800506E0(...);
extern void fn_800508C4(...);
extern void fn_80052B30(...);
extern void fn_800558D8(...);
extern void fn_80059208(...);
extern void fn_80059F64(...);
extern void fn_8005F9B8(...);
extern void fn_8005FC74(...);
extern void fn_8005FEE8(...);
extern void fn_80060440(...);
extern void fn_800639B4(...);
extern void fn_80105BC0(...);
extern void fn_80185078(...);
extern void fn_80185AF4(...);
extern void strcmp(...);
extern unsigned char lbl_80278E24[];
extern unsigned char lbl_80295A00[];
extern unsigned char lbl_80295AE8[];
extern int lbl_80367240;
extern float lbl_8036ACEC;
extern float lbl_8036ACF0;
extern float lbl_8036ACF4;
extern double lbl_8036ACD8;

asm void fn_80185830(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    lis r4, lbl_80295A00@ha
    stw r0, 0xe4(r1)
    li r0, 0x1
    stw r31, 0xdc(r1)
    mr r31, r3
    stw r30, 0xd8(r1)
    addi r30, r4, lbl_80295A00@l
    stw r29, 0xd4(r1)
    stw r28, 0xd0(r1)
    stw r0, 0x34(r3)
    lbz r0, 0x3c(r3)
    cmplwi r0, 0x0
    beq L85A3C
    lwz r3, 0x30(r31)
    li r4, 0xa
    bl fn_800504FC
    clrlwi. r0, r3, 24
    beq L85A2C
    lwz r29, 0x30(r31)
    lis r3, fn_80185078@ha
    addi r4, r3, fn_80185078@l
    mr r28, r31
    stw r29, 0xa8(r1)
    addi r3, r30, 0x40
    addi r5, r1, 0x78
    bl fn_8000A388
    cmplwi r31, 0x0
    bne L858AC
    li r28, 0x3
    L858AC:
    mr r4, r28
    addi r3, r30, 0x40
    bl fn_8000CAF0
    stw r29, 0x30(r3)
    li r29, 0x10
    lwz r28, 0x30(r31)
    mr r3, r28
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L85A18
    lis r3, fn_80185078@ha
    stw r28, 0x70(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x40
    addi r3, r30, 0x0
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r28, 0x38(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x8
    addi r3, r30, 0x20
    bl fn_8000A388
    mr r3, r28
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L85984
    cmpwi r3, 0x28
    ble L85928
    slwi r29, r29, 1
    b L85984
    L85928:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0xb0(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0xb4(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0xb0(r1)
    lfs f2, lbl_8036ACF4(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0xbc(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0xc0(r1)
    lwz r29, 0xc4(r1)
    L85984:
    cmpwi r29, 0x0
    beq L8599C
    addi r3, r28, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L859AC
    L8599C:
    mr r3, r28
    li r4, 0xa
    bl fn_8004FE98
    b L85A18
    L859AC:
    addi r3, r30, 0x0
    li r4, 0x0
    bl fn_8000CA64
    mr r30, r3
    addi r5, r28, 0x1c
    stw r28, 0x30(r3)
    li r3, 0xa
    li r0, 0x0
    li r4, 0xa
    stw r5, 0x34(r30)
    stw r3, 0x38(r30)
    stw r29, 0x3c(r30)
    stw r0, 0x40(r30)
    lwz r3, 0x30(r30)
    bl fn_800506E0
    bl fn_800639B4
    mr r4, r3
    lwz r3, 0x34(r30)
    li r5, 0x1
    bl fn_8005FC74
    lwz r3, 0x34(r30)
    lfs f1, lbl_8036ACEC(r0)
    bl fn_8005FEE8
    lwz r0, 0x38(r30)
    lwz r3, 0x30(r30)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L85A18:
    lis r3, fn_80185AF4@ha
    mr r4, r31
    addi r3, r3, fn_80185AF4@l
    bl fn_80059208
    b L85A44
    L85A2C:
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    b L85A44
    L85A3C:
    li r4, 0x1
    bl fn_8000C070
    L85A44:
    lwz r0, 0xe4(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_80185A64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x3c(r3)
    cmplwi r0, 0x0
    beq L85AB4
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x1c1
    bl fn_800558D8
    lwz r3, 0x30(r31)
    li r4, 0xa
    bl fn_800504FC
    clrlwi. r0, r3, 24
    beq L85AB4
    lwz r3, 0x30(r31)
    li r4, 0xa
    bl fn_8004FC70
    L85AB4:
    lwz r3, 0x30(r31)
    li r4, 0x0
    lbz r0, 0x3(r3)
    ori r0, r0, 0x4
    stb r0, 0x3(r3)
    lwz r3, 0x30(r31)
    bl fn_8004F5EC
    lwz r3, 0x30(r31)
    lbz r0, 0x3(r3)
    rlwinm r0, r0, 0, 30, 28
    stb r0, 0x3(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80185AF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lbz r0, 0x3e(r3)
    cmplwi r0, 0x0
    beq L85B8C
    lwz r0, 0x34(r3)
    lwz r4, lbl_80367240(r0)
    cmpwi r0, 0x1
    lwz r0, 0x4(r4)
    bne L85B54
    rlwinm. r0, r0, 0, 23, 23
    beq L85B8C
    li r4, 0x2
    lis r0, 0x4330
    stw r4, 0x34(r3)
    lfd f1, lbl_8036ACD8+8(r0)
    lwz r4, 0x34(r3)
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r3, 0x30(r3)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x78(r3)
    b L85B8C
    L85B54:
    rlwinm. r0, r0, 0, 23, 23
    bne L85B8C
    li r4, 0x1
    lis r0, 0x4330
    stw r4, 0x34(r3)
    lfd f1, lbl_8036ACD8+8(r0)
    lwz r4, 0x34(r3)
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r3, 0x30(r3)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x78(r3)
    L85B8C:
    addi r1, r1, 0x10
    blr
}

asm void fn_80185B94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r0, 0x4330
    lfd f1, lbl_8036ACD8+8(r0)
    lwz r5, 0x30(r3)
    li r3, 0x0
    stw r0, 0x8(r1)
    lwz r4, 0x4c(r5)
    lwz r0, 0x34(r4)
    lwz r4, 0x5c(r5)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x5c(r4)
    addi r1, r1, 0x10
    blr
}

asm void fn_80185BD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r3, 0x18c(r3)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L85C04
    bl fn_8000D354
    mr r31, r3
    b L85C08
    L85C04:
    li r31, 0x0
    L85C08:
    cmplwi r31, 0x0
    bne L85C18
    li r3, 0x0
    b L85F28
    L85C18:
    lwz r30, 0x0(r31)
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    mr r4, r30
    addi r3, r3, 0x1df
    bl strcmp
    cmpwi r3, 0x0
    bne L85C48
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x1e8
    b L85F28
    L85C48:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x1fd
    bl strcmp
    cmpwi r3, 0x0
    bne L85C74
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x207
    b L85F28
    L85C74:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x21d
    bl strcmp
    cmpwi r3, 0x0
    bne L85CA0
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x225
    b L85F28
    L85CA0:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x239
    bl strcmp
    cmpwi r3, 0x0
    bne L85CCC
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x225
    b L85F28
    L85CCC:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x243
    bl strcmp
    cmpwi r3, 0x0
    bne L85CF8
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x253
    b L85F28
    L85CF8:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x26a
    bl strcmp
    cmpwi r3, 0x0
    bne L85D24
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x253
    b L85F28
    L85D24:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x27c
    bl strcmp
    cmpwi r3, 0x0
    bne L85D50
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x253
    b L85F28
    L85D50:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x28c
    bl strcmp
    cmpwi r3, 0x0
    bne L85D7C
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x253
    b L85F28
    L85D7C:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x29e
    bl strcmp
    cmpwi r3, 0x0
    bne L85DA8
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x253
    b L85F28
    L85DA8:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x2ac
    bl strcmp
    cmpwi r3, 0x0
    bne L85DD4
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x253
    b L85F28
    L85DD4:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x2bc
    bl strcmp
    cmpwi r3, 0x0
    bne L85E00
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x2c5
    b L85F28
    L85E00:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x2da
    bl strcmp
    cmpwi r3, 0x0
    bne L85E2C
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x2c5
    b L85F28
    L85E2C:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x2e7
    bl strcmp
    cmpwi r3, 0x0
    bne L85E58
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x2f0
    b L85F28
    L85E58:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x305
    bl strcmp
    cmpwi r3, 0x0
    bne L85E84
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x2f0
    b L85F28
    L85E84:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x312
    bl strcmp
    cmpwi r3, 0x0
    bne L85EB0
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x31c
    b L85F28
    L85EB0:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x332
    bl strcmp
    cmpwi r3, 0x0
    bne L85EDC
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x31c
    b L85F28
    L85EDC:
    lis r3, lbl_80278E24@ha
    mr r4, r30
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x33e
    bl strcmp
    cmpwi r3, 0x0
    bne L85F08
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x31c
    b L85F28
    L85F08:
    addi r3, r31, 0x1c
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L85F24
    li r3, 0x0
    bl fn_800056A0
    L85F24:
    li r3, 0x0
    L85F28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80185F40(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    lwz r3, 0x34(r3)
    lwz r3, 0x30(r3)
    lwz r3, 0x5c(r3)
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8600C
    lwz r30, 0x30(r29)
    lis r3, lbl_80295AE8@ha
    lis r4, fn_80185078@ha
    addi r5, r1, 0xc
    stw r30, 0x3c(r1)
    addi r3, r3, lbl_80295AE8@l
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lis r3, lbl_80295AE8@ha
    li r4, 0x0
    addi r3, r3, lbl_80295AE8@l
    bl fn_8000CA64
    mr r31, r3
    li r0, 0x10
    stw r30, 0x30(r3)
    li r3, 0x0
    stw r0, 0x3c(r31)
    bl fn_80052B30
    stw r3, 0x8(r1)
    mr r3, r29
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x38(r31)
    lbz r4, 0xa(r1)
    stb r0, 0x39(r31)
    lbz r0, 0xb(r1)
    stb r4, 0x3a(r31)
    stb r0, 0x3b(r31)
    lbz r0, 0x24(r30)
    stb r0, 0x34(r31)
    lbz r0, 0x25(r30)
    stb r0, 0x35(r31)
    lbz r0, 0x26(r30)
    stb r0, 0x36(r31)
    lbz r0, 0x27(r30)
    stb r0, 0x37(r31)
    bl fn_8000C188
    L8600C:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
