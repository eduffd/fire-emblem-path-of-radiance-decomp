/* game/monster_8011DCDC.s whole-unit conversion (lane FIED-22-B).
   .text 0x8011DDCC-0x80120304, 7 fns. Every fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; rows 2175/2176/2185
   exemplars; landed recipe 83c9b199) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included: the scheduler
   never runs over asm-function bodies, so scheduling and register-allocation
   products match by construction, and the parked C-shape walls of the head
   band (DECISIONS rows 1722/1777: dead-RMW DSE on lbl_80367A58, loop
   register allocation) are bypassed by a mechanism outside every measured
   spelling (lesson 8). sda21 reads spell named-external (lbl_80367A58,
   lbl_80367A5C, lbl_80367110 are .sbss scalars: extern decls, no
   definitions, row 2176 rule); the li-immediate sites spell la rX, SYM
   (row 2185 btlanm recipe). The two bctr jumptables (jumptable_8028FF00,
   jumptable_8028FFF0, defined global in data_8028F2D0.s) read
   named-external; their entries reference fn_8011E4B8+addend and resolve
   against this TU's own fn symbol (row 2186 monster_801D8E18 precedent).
   No dance-bearing shapes in the unit (no xoris 0x8000 / 0x43300000 stack
   pack / bias lfd / fsubs); the four fctiwz sites are plain (int)double
   casts transcribed verbatim. This TU emits no .sdata/.sdata2 of its own,
   shifts no pool, needs no home grant. */
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000C5B8(...);
extern void fn_8000C60C(...);
extern void fn_8000CAA0(...);
extern void fn_80010710(...);
extern void fn_80016BDC(...);
extern void fn_8003A064(...);
extern void fn_8003A114(...);
extern void fn_80049DA4(...);
extern void fn_8005C144(...);
extern void fn_800790D4(...);
extern void fn_80079198(...);
extern void fn_800791F0(...);
extern void fn_80079300(...);
extern void fn_8007AD08(...);
extern void fn_8007AD6C(...);
extern void fn_8007BC3C(...);
extern void fn_8007C3BC(...);
extern void fn_80089650(...);
extern void fn_8008A290(...);
extern void fn_800AA208(...);
extern void fn_80108BD0(...);
extern void fn_80109020(...);
extern void fn_801090C0(...);
extern void fn_80109180(...);
extern void fn_80109B24(...);
extern void fn_80109BB4(...);
extern void fn_80109C1C(...);
extern void fn_80109C80(...);
extern void fn_801208BC(...);
extern void fn_80120DD4(...);
extern void fn_80120F0C(...);
extern void fn_80120F94(...);
extern void fn_80120FE8(...);
extern void fn_80121D60(...);
extern void fn_80122000(...);
extern void fn_801220B8(...);
extern void fn_80122114(...);
extern void fn_80122170(...);
extern void fn_80122238(...);
extern void fn_801222A4(...);
extern void fn_80122450(...);
extern void fn_801225D4(...);
extern void fn_801226D0(...);
extern void fn_801229C4(...);
extern void fn_801229F8(...);
extern void fn_80122A2C(...);
extern void fn_80122C84(...);
extern void fn_80122DD0(...);
extern void fn_80122E28(...);
extern void fn_8014D8FC(...);
extern void strcat(...);
extern void strcmp(...);
extern void strcpy(...);
extern void strncpy(...);

extern char jumptable_8028FF00[];
extern char jumptable_8028FFF0[];
extern char lbl_80274BB0[0x1D];
extern char lbl_8028FED0[0x1C];
extern unsigned char lbl_802EF4C8[0x18];
extern unsigned char lbl_80312060[0x40];
extern unsigned char lbl_8032BDE8[0x401C];
extern unsigned char lbl_8032FE24[0x24];
extern unsigned char lbl_80330708[0x578];
extern void fn_8011DDCC(...);
extern void fn_8011DED8(...);
extern void fn_8011E12C(...);
extern void fn_8011E4B8(...);
extern void fn_8011F184(...);
extern void fn_8011FB58(...);
extern void fn_8011FFE0(...);
typedef int s32;

extern s32 lbl_80367110;
extern unsigned short lbl_80367A58;
extern void* lbl_80367A5C;

asm void fn_8011DDCC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    mr r31, r30
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    mr r29, r28
    L8011DDF8:
    lwz r3, 0x34(r29)
    cmplwi r3, 0x0
    beq L8011DE0C
    bl fn_80122C84
    stw r31, 0x34(r29)
    L8011DE0C:
    addi r30, r30, 0x1
    addi r29, r29, 0x4
    cmpwi r30, 0x4
    blt L8011DDF8
    li r30, 0x0
    mr r29, r28
    mr r31, r30
    L8011DE28:
    lwz r3, 0x48(r29)
    cmplwi r3, 0x0
    beq L8011DE3C
    bl fn_8007AD6C
    stw r31, 0x48(r29)
    L8011DE3C:
    addi r30, r30, 0x1
    addi r29, r29, 0x4
    cmpwi r30, 0x4
    blt L8011DE28
    li r0, 0x0
    stw r0, 0x30(r28)
    lwz r3, lbl_80367A5C(r0)
    cmplwi r3, 0x0
    beq L8011DE6C
    bl fn_80109020
    li r0, 0x0
    stw r0, lbl_80367A5C(r0)
    L8011DE6C:
    lwz r3, 0x58(r28)
    cmplwi r3, 0x0
    beq L8011DE84
    bl fn_8000C60C
    li r0, 0x0
    stw r0, 0x58(r28)
    L8011DE84:
    bl fn_80120F0C
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 24, 24
    beq L8011DEA4
    bl fn_800AA208
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 25, 23
    sth r0, lbl_80367A58(r0)
    L8011DEA4:
    lwz r3, lbl_80367110(r0)
    li r0, 0x0
    sth r0, lbl_80367A58(r0)
    rlwinm r0, r3, 0, 31, 29
    stw r0, lbl_80367110(r0)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8011DED8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    b L8011DF04
    L8011DEFC:
    mr r3, r31
    bl fn_8011E12C
    L8011DF04:
    lhz r3, lbl_80367A58(r0)
    rlwinm. r0, r3, 0, 26, 26
    beq L8011DEFC
    rlwinm. r0, r3, 0, 27, 27
    beq L8011DF28
    mr r3, r31
    li r4, 0x2
    bl fn_8000C070
    b L8011E10C
    L8011DF28:
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    bl fn_80122000
    lwz r3, lbl_80367110(r0)
    rlwinm. r0, r3, 0, 30, 30
    beq L8011DF60
    lbz r0, 0x63(r31)
    cmplwi r0, 0x0
    beq L8011DF60
    clrlwi. r0, r3, 31
    bne L8011DF60
    li r3, 0x2
    li r4, 0x85
    bl fn_80089650
    L8011DF60:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L8011E048
    li r29, 0x0
    mr r28, r31
    mr r30, r29
    L8011DF78:
    lwz r3, 0x34(r28)
    cmplwi r3, 0x0
    beq L8011DF8C
    bl fn_80122C84
    stw r30, 0x34(r28)
    L8011DF8C:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L8011DF78
    li r29, 0x0
    mr r28, r31
    mr r30, r29
    L8011DFA8:
    lwz r3, 0x48(r28)
    cmplwi r3, 0x0
    beq L8011DFBC
    bl fn_8007AD6C
    stw r30, 0x48(r28)
    L8011DFBC:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L8011DFA8
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r3, lbl_80367A5C(r0)
    cmplwi r3, 0x0
    beq L8011DFEC
    bl fn_80109020
    li r0, 0x0
    stw r0, lbl_80367A5C(r0)
    L8011DFEC:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L8011E004
    bl fn_8000C60C
    li r0, 0x0
    stw r0, 0x58(r31)
    L8011E004:
    bl fn_80120F0C
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 24, 24
    beq L8011E024
    bl fn_800AA208
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 25, 23
    sth r0, lbl_80367A58(r0)
    L8011E024:
    lwz r4, lbl_80367110(r0)
    li r0, 0x0
    sth r0, lbl_80367A58(r0)
    mr r3, r31
    rlwinm r0, r4, 0, 31, 29
    li r4, 0x4
    stw r0, lbl_80367110(r0)
    bl fn_8000C070
    b L8011E10C
    L8011E048:
    lbz r0, 0x63(r31)
    cmplwi r0, 0x0
    beq L8011E064
    mr r3, r31
    li r4, 0x3
    bl fn_8000C070
    b L8011E10C
    L8011E064:
    bl fn_80120F94
    li r29, 0x0
    mr r28, r31
    L8011E070:
    lwz r3, 0x34(r28)
    cmplwi r3, 0x0
    beq L8011E084
    mr r4, r31
    bl fn_80122238
    L8011E084:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L8011E070
    li r29, 0x0
    mr r28, r31
    L8011E09C:
    lwz r3, 0x48(r28)
    cmplwi r3, 0x0
    beq L8011E0C4
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L8011E0BC
    bl fn_8007AD6C
    b L8011E0C4
    L8011E0BC:
    mr r4, r31
    bl fn_800790D4
    L8011E0C4:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L8011E09C
    lwz r3, lbl_80367A5C(r0)
    cmplwi r3, 0x0
    beq L8011E10C
    bl fn_801090C0
    lha r0, 0x68(r31)
    lis r4, 0x1062
    addi r4, r4, 0x4dd3
    mulli r0, r0, 0x3c
    mulhw r0, r4, r0
    srawi r0, r0, 6
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r4, r0, 24
    bl fn_80109BB4
    L8011E10C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8011E12C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    la r30, lbl_80367A58
    stw r29, 0x24(r1)
    L8011E14C:
    lhz r5, 0x2(r30)
    mr r3, r31
    addi r4, r31, 0x30
    addi r0, r5, 0x1
    sth r0, 0x2(r30)
    bl fn_8011E4B8
    clrlwi r0, r3, 24
    cmpwi r0, 0x2
    beq L8011E198
    bge L8011E1A0
    cmpwi r0, 0x0
    beq L8011E188
    bge L8011E14C
    b L8011E1A0
    b L8011E1A0
    L8011E188:
    mr r3, r31
    bl fn_8000C188
    li r3, 0x0
    b L8011E49C
    L8011E198:
    li r3, 0x2
    b L8011E49C
    L8011E1A0:
    lwz r3, 0x44(r31)
    bl fn_801229C4
    clrlwi. r0, r3, 24
    beq L8011E1C4
    lwz r3, 0x44(r31)
    mr r4, r31
    bl fn_801226D0
    li r3, 0x2
    b L8011E49C
    L8011E1C4:
    lwz r3, 0x44(r31)
    lbz r0, 0x68(r3)
    cmplwi r0, 0x0
    bne L8011E1E4
    mr r4, r31
    bl fn_801222A4
    li r3, 0x2
    b L8011E49C
    L8011E1E4:
    lbz r3, 0x5e(r31)
    extsb. r3, r3
    bge L8011E1F8
    li r3, -0x1
    b L8011E28C
    L8011E1F8:
    lwz r4, 0x48(r31)
    cmplwi r4, 0x0
    beq L8011E21C
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E21C
    li r3, 0x0
    b L8011E28C
    L8011E21C:
    lwz r4, 0x4c(r31)
    cmplwi r4, 0x0
    beq L8011E240
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E240
    li r3, 0x1
    b L8011E28C
    L8011E240:
    lwz r4, 0x50(r31)
    cmplwi r4, 0x0
    beq L8011E264
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E264
    li r3, 0x2
    b L8011E28C
    L8011E264:
    lwz r4, 0x54(r31)
    cmplwi r4, 0x0
    beq L8011E288
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E288
    li r3, 0x3
    b L8011E28C
    L8011E288:
    li r3, -0x1
    L8011E28C:
    extsb. r0, r3
    bge L8011E29C
    li r30, 0x0
    b L8011E2AC
    L8011E29C:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r31, r0
    lwz r30, 0x48(r3)
    L8011E2AC:
    cmplwi r30, 0x0
    beq L8011E3FC
    lwz r4, 0x34(r30)
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    lwz r4, 0x0(r4)
    bl fn_80121D60
    lbz r0, 0x67(r31)
    cmplwi r0, 0x0
    bne L8011E3FC
    li r0, 0x1
    mr r6, r31
    stb r0, 0x67(r31)
    lfs f1, 0x38(r30)
    lfs f0, 0x3c(r30)
    fctiwz f1, f1
    lwz r3, 0x34(r30)
    fctiwz f0, f0
    lwz r3, 0x0(r3)
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_80120FE8
    lbz r0, 0x65(r31)
    lbz r4, 0x5e(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L8011E3FC
    stb r4, 0x65(r31)
    mr r29, r31
    li r30, 0x0
    L8011E330:
    lwz r3, 0x48(r29)
    cmplwi r3, 0x0
    beq L8011E3EC
    lbz r3, 0x43(r3)
    lbz r0, 0x5e(r31)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8011E3A0
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L8011E390
    bl fn_80109B24
    clrlwi. r0, r3, 24
    beq L8011E390
    lwz r3, 0x58(r31)
    bl fn_80109B24
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L8011E390
    lwz r3, 0x58(r31)
    bl fn_80109B24
    mr r4, r3
    b L8011E394
    L8011E390:
    li r4, 0xff
    L8011E394:
    lwz r3, 0x48(r29)
    bl fn_80120DD4
    b L8011E3EC
    L8011E3A0:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L8011E3D8
    bl fn_80109B24
    clrlwi. r0, r3, 24
    beq L8011E3D8
    lwz r3, 0x58(r31)
    bl fn_80109B24
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L8011E3D8
    lwz r3, 0x58(r31)
    bl fn_80109B24
    b L8011E3DC
    L8011E3D8:
    li r3, 0xff
    L8011E3DC:
    subi r0, r3, 0x4d
    lwz r3, 0x48(r29)
    clrlwi r4, r0, 24
    bl fn_80120DD4
    L8011E3EC:
    addi r30, r30, 0x1
    addi r29, r29, 0x4
    cmpwi r30, 0x4
    blt L8011E330
    L8011E3FC:
    lwz r3, 0x30(r31)
    lbz r4, 0x0(r3)
    extsb r0, r4
    cmpwi r0, 0x20
    blt L8011E440
    cmpwi r0, 0x7f
    bge L8011E440
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    bl fn_80122114
    lwz r4, 0x30(r31)
    lwz r3, 0x44(r31)
    addi r0, r4, 0x1
    stw r0, 0x30(r31)
    lbz r4, 0x0(r4)
    bl fn_80122A2C
    b L8011E490
    L8011E440:
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    bl fn_80122114
    lwz r4, 0x30(r31)
    lwz r3, 0x44(r31)
    addi r0, r4, 0x1
    stw r0, 0x30(r31)
    lbz r4, 0x0(r4)
    bl fn_80122A2C
    lwz r4, 0x30(r31)
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    lbz r4, 0x0(r4)
    bl fn_80122114
    lwz r4, 0x30(r31)
    lwz r3, 0x44(r31)
    addi r0, r4, 0x1
    stw r0, 0x30(r31)
    lbz r4, 0x0(r4)
    bl fn_80122A2C
    L8011E490:
    lbz r0, 0x62(r31)
    li r3, 0x3
    stb r0, 0x60(r31)
    L8011E49C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8011E4B8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r30, r4
    mr r31, r3
    lwz r5, 0x0(r4)
    lbz r6, 0x0(r5)
    extsb. r0, r6
    bne L8011E4F4
    lhz r0, lbl_80367A58(r0)
    li r3, 0x0
    ori r0, r0, 0x20
    sth r0, lbl_80367A58(r0)
    b L8011F170
    L8011E4F4:
    extsb r0, r6
    cmpwi r0, 0xa
    bne L8011E528
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    bl fn_801220B8
    lwz r3, 0x44(r31)
    bl fn_801229F8
    lwz r4, 0x0(r30)
    li r3, 0x1
    addi r0, r4, 0x1
    stw r0, 0x0(r30)
    b L8011F170
    L8011E528:
    cmpwi r0, 0x23
    bne L8011E7A0
    lbz r3, 0x5e(r31)
    extsb. r3, r3
    bge L8011E544
    li r3, -0x1
    b L8011E5D8
    L8011E544:
    lwz r4, 0x48(r31)
    cmplwi r4, 0x0
    beq L8011E568
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E568
    li r3, 0x0
    b L8011E5D8
    L8011E568:
    lwz r4, 0x4c(r31)
    cmplwi r4, 0x0
    beq L8011E58C
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E58C
    li r3, 0x1
    b L8011E5D8
    L8011E58C:
    lwz r4, 0x50(r31)
    cmplwi r4, 0x0
    beq L8011E5B0
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E5B0
    li r3, 0x2
    b L8011E5D8
    L8011E5B0:
    lwz r4, 0x54(r31)
    cmplwi r4, 0x0
    beq L8011E5D4
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E5D4
    li r3, 0x3
    b L8011E5D8
    L8011E5D4:
    li r3, -0x1
    L8011E5D8:
    extsb. r0, r3
    bge L8011E5E8
    li r28, 0x0
    b L8011E5F8
    L8011E5E8:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r31, r0
    lwz r28, 0x48(r3)
    L8011E5F8:
    cmplwi r28, 0x0
    beq L8011E748
    lwz r4, 0x34(r28)
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    lwz r4, 0x0(r4)
    bl fn_80121D60
    lbz r0, 0x67(r31)
    cmplwi r0, 0x0
    bne L8011E748
    li r0, 0x1
    mr r6, r31
    stb r0, 0x67(r31)
    lfs f1, 0x38(r28)
    lfs f0, 0x3c(r28)
    fctiwz f1, f1
    lwz r3, 0x34(r28)
    fctiwz f0, f0
    lwz r3, 0x0(r3)
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_80120FE8
    lbz r0, 0x65(r31)
    lbz r4, 0x5e(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L8011E748
    stb r4, 0x65(r31)
    mr r28, r31
    li r29, 0x0
    L8011E67C:
    lwz r3, 0x48(r28)
    cmplwi r3, 0x0
    beq L8011E738
    lbz r3, 0x43(r3)
    lbz r0, 0x5e(r31)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8011E6EC
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L8011E6DC
    bl fn_80109B24
    clrlwi. r0, r3, 24
    beq L8011E6DC
    lwz r3, 0x58(r31)
    bl fn_80109B24
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L8011E6DC
    lwz r3, 0x58(r31)
    bl fn_80109B24
    mr r4, r3
    b L8011E6E0
    L8011E6DC:
    li r4, 0xff
    L8011E6E0:
    lwz r3, 0x48(r28)
    bl fn_80120DD4
    b L8011E738
    L8011E6EC:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L8011E724
    bl fn_80109B24
    clrlwi. r0, r3, 24
    beq L8011E724
    lwz r3, 0x58(r31)
    bl fn_80109B24
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L8011E724
    lwz r3, 0x58(r31)
    bl fn_80109B24
    b L8011E728
    L8011E724:
    li r3, 0xff
    L8011E728:
    subi r0, r3, 0x4d
    lwz r3, 0x48(r28)
    clrlwi r4, r0, 24
    bl fn_80120DD4
    L8011E738:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L8011E67C
    L8011E748:
    lwz r3, 0x0(r30)
    bl fn_80010710
    lis r4, lbl_8032BDE8@ha
    mr r29, r3
    addi r28, r4, lbl_8032BDE8@l
    li r27, 0x0
    b L8011E790
    L8011E764:
    lwz r4, 0x0(r30)
    mr r3, r28
    lbz r4, 0x0(r4)
    bl fn_80122114
    lwz r4, 0x0(r30)
    lwz r3, 0x44(r31)
    addi r0, r4, 0x1
    stw r0, 0x0(r30)
    lbz r4, 0x0(r4)
    bl fn_80122A2C
    addi r27, r27, 0x1
    L8011E790:
    cmpw r27, r29
    blt L8011E764
    li r3, 0x1
    b L8011F170
    L8011E7A0:
    cmpwi r0, 0x24
    beq L8011E7B0
    li r3, 0x3
    b L8011F170
    L8011E7B0:
    addi r0, r5, 0x1
    stw r0, 0x0(r30)
    lwz r5, 0x0(r30)
    addi r0, r5, 0x1
    stw r0, 0x0(r30)
    lbz r0, 0x0(r5)
    extsb r5, r0
    subi r0, r5, 0x3c
    cmplwi r0, 0x3b
    bgt L8011F16C
    lis r5, jumptable_8028FF00@ha
    slwi r0, r0, 2
    addi r5, r5, jumptable_8028FF00@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    li r0, 0x0
    mr r4, r31
    stb r0, 0x60(r31)
    lwz r5, 0x0(r30)
    lwz r3, 0x44(r31)
    lbz r0, 0x1(r5)
    extsb r0, r0
    subfic r0, r0, 0x50
    cntlzw r0, r0
    extrwi r5, r0, 8, 19
    bl fn_80122450
    li r3, 0x2
    b L8011F170
    L8011E824:
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    bl fn_801220B8
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L8011E844
    mr r4, r31
    bl fn_801225D4
    L8011E844:
    li r3, 0x2
    b L8011F170
    lwz r4, 0x0(r30)
    addi r0, r4, 0x1
    stw r0, 0x0(r30)
    lbz r5, 0x0(r4)
    lwz r4, 0x0(r30)
    subi r5, r5, 0x30
    subi r0, r4, 0x3
    clrlwi r27, r5, 24
    stw r0, 0x0(r30)
    mr r4, r27
    bl fn_8011FFE0
    lwz r3, 0x0(r30)
    addi r0, r3, 0x3
    stw r0, 0x0(r30)
    lbz r3, 0x5e(r31)
    extsb r0, r3
    cmpw r0, r27
    beq L8011E8A0
    stb r3, 0x65(r31)
    stb r27, 0x5e(r31)
    bl fn_80120F94
    L8011E8A0:
    lis r3, lbl_8032FE24@ha
    addi r5, r3, lbl_8032FE24@l
    b L8011E8C4
    L8011E8AC:
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lbz r0, 0x0(r3)
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    L8011E8C4:
    lwz r3, 0x0(r30)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x7c
    bne L8011E8AC
    li r0, 0x0
    lis r4, lbl_80274BB0@ha
    stb r0, 0x0(r5)
    lis r3, lbl_8032FE24@ha
    addi r6, r4, lbl_80274BB0@l
    li r5, 0x0
    lwz r7, 0x0(r30)
    addi r4, r3, lbl_8032FE24@l
    addi r3, r6, 0x6f
    addi r0, r7, 0x1
    stw r0, 0x0(r30)
    bl fn_80049DA4
    mr r4, r3
    mr r3, r31
    bl fn_8011FB58
    li r3, 0x2
    b L8011F170
    lwz r4, 0x0(r30)
    addi r0, r4, 0x1
    stw r0, 0x0(r30)
    lbz r5, 0x0(r4)
    lwz r4, 0x0(r30)
    subi r5, r5, 0x30
    subi r0, r4, 0x3
    clrlwi r28, r5, 24
    stw r0, 0x0(r30)
    mr r4, r28
    bl fn_8011FFE0
    lwz r3, 0x0(r30)
    addi r0, r3, 0x3
    stw r0, 0x0(r30)
    lbz r3, 0x5e(r31)
    extsb r0, r3
    cmpw r0, r28
    bne L8011E968
    li r0, 0x0
    b L8011E978
    L8011E968:
    stb r3, 0x65(r31)
    stb r28, 0x5e(r31)
    bl fn_80120F94
    li r0, 0x1
    L8011E978:
    clrlwi. r0, r0, 24
    bne L8011E984
    bl fn_80120F94
    L8011E984:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L8011E99C
    lwz r3, 0x44(r31)
    mr r4, r31
    bl fn_80122238
    L8011E99C:
    lbz r3, 0x5e(r31)
    extsb. r3, r3
    bge L8011E9B0
    li r28, -0x1
    b L8011EA44
    L8011E9B0:
    lwz r4, 0x48(r31)
    cmplwi r4, 0x0
    beq L8011E9D4
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E9D4
    li r28, 0x0
    b L8011EA44
    L8011E9D4:
    lwz r4, 0x4c(r31)
    cmplwi r4, 0x0
    beq L8011E9F8
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011E9F8
    li r28, 0x1
    b L8011EA44
    L8011E9F8:
    lwz r4, 0x50(r31)
    cmplwi r4, 0x0
    beq L8011EA1C
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011EA1C
    li r28, 0x2
    b L8011EA44
    L8011EA1C:
    lwz r4, 0x54(r31)
    cmplwi r4, 0x0
    beq L8011EA40
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011EA40
    li r28, 0x3
    b L8011EA44
    L8011EA40:
    li r28, -0x1
    L8011EA44:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L8011EA68
    extsb r0, r28
    slwi r0, r0, 2
    add r3, r31, r0
    lwz r3, 0x48(r3)
    bl fn_8007AD6C
    b L8011EA80
    L8011EA68:
    extsb r0, r28
    mr r4, r31
    slwi r0, r0, 2
    add r3, r31, r0
    lwz r3, 0x48(r3)
    bl fn_800790D4
    L8011EA80:
    extsb r0, r28
    li r5, 0x0
    slwi r3, r0, 2
    li r0, -0x1
    add r4, r31, r3
    li r3, 0x2
    stw r5, 0x48(r4)
    stb r0, 0x5e(r31)
    b L8011F170
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lbz r3, 0x0(r3)
    lbz r4, 0x5e(r31)
    subi r0, r3, 0x30
    clrlwi r28, r0, 24
    extsb r0, r4
    cmpw r0, r28
    beq L8011EAD8
    stb r4, 0x65(r31)
    stb r28, 0x5e(r31)
    bl fn_80120F94
    L8011EAD8:
    slwi r0, r28, 2
    add r3, r31, r0
    lwz r3, 0x34(r3)
    cmplwi r3, 0x0
    beq L8011EB20
    lbz r0, 0x68(r3)
    cmplwi r0, 0x0
    beq L8011EB20
    lwz r5, 0x0(r30)
    mr r3, r31
    mr r4, r28
    subi r0, r5, 0x3
    stw r0, 0x0(r30)
    bl fn_8011FFE0
    lwz r3, 0x0(r30)
    addi r0, r3, 0x3
    stw r0, 0x0(r30)
    b L8011E824
    L8011EB20:
    li r3, 0x1
    b L8011F170
    lwz r3, 0x0(r30)
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x2d
    beq L8011EB84
    bge L8011EB4C
    cmpwi r0, 0x2b
    beq L8011EC10
    b L8011EC9C
    L8011EB4C:
    cmpwi r0, 0x44
    beq L8011EB58
    b L8011EC9C
    L8011EB58:
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L8011EB7C
    lwz r3, 0x44(r31)
    mr r4, r31
    bl fn_80122238
    bl fn_80120F94
    L8011EB7C:
    li r3, 0x2
    b L8011F170
    L8011EB84:
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L8011EC08
    lwz r3, lbl_80367A5C(r0)
    cmplwi r3, 0x0
    beq L8011EBB0
    bl fn_801090C0
    li r4, 0x8
    bl fn_80109C1C
    L8011EBB0:
    li r27, 0x0
    mr r28, r31
    L8011EBB8:
    lwz r3, 0x34(r28)
    cmplwi r3, 0x0
    beq L8011EBCC
    mr r4, r31
    bl fn_80122238
    L8011EBCC:
    addi r27, r27, 0x1
    addi r28, r28, 0x4
    cmpwi r27, 0x4
    blt L8011EBB8
    li r27, 0x0
    mr r28, r31
    L8011EBE4:
    lwz r3, 0x48(r28)
    cmplwi r3, 0x0
    beq L8011EBF8
    mr r4, r31
    bl fn_80079198
    L8011EBF8:
    addi r27, r27, 0x1
    addi r28, r28, 0x4
    cmpwi r27, 0x4
    blt L8011EBE4
    L8011EC08:
    li r3, 0x2
    b L8011F170
    L8011EC10:
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L8011EC94
    lwz r3, lbl_80367A5C(r0)
    cmplwi r3, 0x0
    beq L8011EC3C
    bl fn_801090C0
    li r4, 0x8
    bl fn_80109C80
    L8011EC3C:
    li r27, 0x0
    mr r28, r31
    L8011EC44:
    lwz r3, 0x34(r28)
    cmplwi r3, 0x0
    beq L8011EC58
    mr r4, r31
    bl fn_801222A4
    L8011EC58:
    addi r27, r27, 0x1
    addi r28, r28, 0x4
    cmpwi r27, 0x4
    blt L8011EC44
    li r27, 0x0
    mr r28, r31
    L8011EC70:
    lwz r3, 0x48(r28)
    cmplwi r3, 0x0
    beq L8011EC84
    mr r4, r31
    bl fn_800791F0
    L8011EC84:
    addi r27, r27, 0x1
    addi r28, r28, 0x4
    cmpwi r27, 0x4
    blt L8011EC70
    L8011EC94:
    li r3, 0x2
    b L8011F170
    L8011EC9C:
    lwz r4, 0x0(r30)
    mr r3, r31
    addi r0, r4, 0x1
    stw r0, 0x0(r30)
    lbz r4, 0x0(r4)
    subi r0, r4, 0x30
    clrlwi r4, r0, 24
    bl fn_8011FFE0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    addi r3, r3, 0x1
    b L8011F170
    li r0, 0x0
    li r6, 0x1
    stb r0, 0x60(r31)
    mr r4, r31
    lwz r5, 0x0(r30)
    lwz r3, 0x44(r31)
    addi r0, r5, 0x1
    stw r0, 0x0(r30)
    lbz r0, 0x0(r5)
    extsb r5, r0
    subi r0, r5, 0x30
    slw r5, r6, r0
    bl fn_80122170
    lhz r0, lbl_80367A58(r0)
    rlwinm r3, r0, 0, 22, 22
    neg r0, r3
    or r0, r0, r3
    srawi r3, r0, 31
    addi r3, r3, 0x2
    b L8011F170
    li r3, 0x2
    b L8011F170
    bl fn_8011F184
    b L8011F170
    lis r3, lbl_8032FE24@ha
    addi r5, r3, lbl_8032FE24@l
    b L8011ED58
    L8011ED40:
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lbz r0, 0x0(r3)
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    L8011ED58:
    lwz r3, 0x0(r30)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x7c
    bne L8011ED40
    li r0, 0x0
    lis r4, lbl_80274BB0@ha
    stb r0, 0x0(r5)
    lis r3, lbl_8032FE24@ha
    addi r6, r4, lbl_80274BB0@l
    li r5, 0x0
    lwz r7, 0x0(r30)
    addi r4, r3, lbl_8032FE24@l
    addi r3, r6, 0x74
    addi r0, r7, 0x1
    stw r0, 0x0(r30)
    bl fn_80049DA4
    mr r4, r31
    bl fn_80109180
    lbz r0, 0x63(r31)
    cmplwi r0, 0x0
    beq L8011EDCC
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L8011EDCC
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    li r3, 0x2
    b L8011F170
    L8011EDCC:
    li r3, 0x1
    b L8011F170
    lbz r3, 0x64(r31)
    lha r4, 0x68(r31)
    bl fn_8008A290
    li r3, 0x1
    b L8011F170
    lha r4, 0x68(r31)
    li r3, 0x3
    bl fn_8008A290
    li r3, 0x1
    b L8011F170
    lis r3, lbl_8032FE24@ha
    addi r4, r3, lbl_8032FE24@l
    b L8011EE20
    L8011EE08:
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lbz r0, 0x0(r3)
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L8011EE20:
    lwz r3, 0x0(r30)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x7c
    bne L8011EE08
    li r0, 0x0
    lis r3, lbl_8032FE24@ha
    stb r0, 0x0(r4)
    lis r4, lbl_80274BB0@ha
    addi r3, r3, lbl_8032FE24@l
    lwz r5, 0x0(r30)
    addi r4, r4, lbl_80274BB0@l
    mr r27, r3
    addi r0, r5, 0x1
    addi r4, r4, 0x79
    stw r0, 0x0(r30)
    bl strcmp
    cmpwi r3, 0x0
    bne L8011EE90
    lis r4, lbl_80274BB0@ha
    lis r3, lbl_80330708@ha
    addi r4, r4, lbl_80274BB0@l
    addi r3, r3, lbl_80330708@l
    addi r27, r4, 0x82
    bl fn_8014D8FC
    cmplwi r3, 0x0
    beq L8011EE90
    lwz r3, 0x50(r3)
    addi r27, r3, 0x4
    L8011EE90:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L8011EEC0
    lis r3, lbl_80274BB0@ha
    mr r4, r27
    addi r3, r3, lbl_80274BB0@l
    li r5, 0x0
    addi r3, r3, 0x74
    bl fn_80049DA4
    mr r4, r31
    bl fn_80109180
    stw r3, 0x58(r31)
    L8011EEC0:
    li r3, 0x1
    b L8011F170
    lwz r0, 0x18(r31)
    cmplwi r0, 0x0
    bne L8011EEE8
    lwz r4, 0x0(r30)
    li r3, 0x1
    addi r0, r4, 0x1
    stw r0, 0x0(r30)
    b L8011F170
    L8011EEE8:
    lwz r3, 0x0(r30)
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x62
    beq L8011EF0C
    bge L8011F16C
    cmpwi r0, 0x42
    beq L8011EF18
    b L8011F16C
    L8011EF0C:
    lhz r0, lbl_80367A58(r0)
    ori r0, r0, 0x100
    sth r0, lbl_80367A58(r0)
    L8011EF18:
    lwz r4, 0x0(r30)
    mr r3, r31
    addi r0, r4, 0x1
    stw r0, 0x0(r30)
    bl fn_8000C5B8
    li r3, 0x1
    b L8011F170
    li r0, 0x0
    li r3, 0x2
    stb r0, 0x60(r31)
    lwz r4, 0x0(r30)
    subi r0, r4, 0x2
    stw r0, 0x0(r30)
    lhz r0, lbl_80367A58(r0)
    ori r0, r0, 0x30
    sth r0, lbl_80367A58(r0)
    b L8011F170
    lwz r3, 0x0(r30)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x43
    bne L8011F16C
    addi r0, r3, 0x1
    li r3, 0x1
    stw r0, 0x0(r30)
    lhz r0, lbl_80367A58(r0)
    ori r0, r0, 0x8
    sth r0, lbl_80367A58(r0)
    b L8011F170
    lwz r3, 0x0(r30)
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x44
    bne L8011EFB8
    addi r0, r3, 0x1
    li r3, 0x1
    stw r0, 0x0(r30)
    lhz r0, lbl_80367A58(r0)
    ori r0, r0, 0x8
    sth r0, lbl_80367A58(r0)
    b L8011F170
    L8011EFB8:
    cmpwi r0, 0x45
    bne L8011EFDC
    addi r0, r3, 0x1
    li r3, 0x1
    stw r0, 0x0(r30)
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 29, 27
    sth r0, lbl_80367A58(r0)
    b L8011F170
    L8011EFDC:
    lwz r3, 0x0(r30)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x44
    bne L8011F008
    addi r0, r3, 0x1
    li r3, 0x1
    stw r0, 0x0(r30)
    lhz r0, lbl_80367A58(r0)
    xori r0, r0, 0x40
    sth r0, lbl_80367A58(r0)
    b L8011F170
    L8011F008:
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    bl fn_801220B8
    lwz r3, 0x44(r31)
    bl fn_801229F8
    li r3, 0x1
    b L8011F170
    lwz r3, 0x0(r30)
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x44
    beq L8011F060
    bge L8011F074
    cmpwi r0, 0x43
    bge L8011F048
    b L8011F074
    L8011F048:
    li r0, 0x0
    stb r0, 0x62(r31)
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    b L8011F074
    L8011F060:
    li r0, 0x1
    stb r0, 0x62(r31)
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    L8011F074:
    li r3, 0x1
    b L8011F170
    lwz r4, 0x0(r30)
    li r3, 0x1
    addi r0, r4, 0x1
    stw r0, 0x0(r30)
    lbz r4, 0x0(r4)
    subi r0, r4, 0x30
    stb r0, 0x66(r31)
    b L8011F170
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lbz r0, 0x0(r3)
    extsb r3, r0
    subi r0, r3, 0x30
    mulli r0, r0, 0x3e8
    sth r0, 0x68(r31)
    lwz r3, 0x0(r30)
    lha r4, 0x68(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lbz r0, 0x0(r3)
    extsb r3, r0
    subi r0, r3, 0x30
    mulli r0, r0, 0x64
    add r0, r4, r0
    sth r0, 0x68(r31)
    lwz r3, 0x0(r30)
    lha r4, 0x68(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lbz r0, 0x0(r3)
    extsb r3, r0
    subi r0, r3, 0x30
    mulli r0, r0, 0xa
    add r0, r4, r0
    sth r0, 0x68(r31)
    lwz r3, 0x0(r30)
    lha r4, 0x68(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    lbz r0, 0x0(r3)
    extsb r0, r0
    add r3, r0, r4
    subi r0, r3, 0x30
    sth r0, 0x68(r31)
    lha r0, 0x68(r31)
    cmpwi r0, 0x270f
    bne L8011F144
    li r0, 0x10b
    sth r0, 0x68(r31)
    L8011F144:
    li r3, 0x1
    b L8011F170
    lis r4, lbl_80274BB0@ha
    lis r3, lbl_8032BDE8@ha
    addi r4, r4, lbl_80274BB0@l
    addi r3, r3, lbl_8032BDE8@l
    addi r4, r4, 0x8e
    bl fn_80121D60
    li r3, 0x1
    b L8011F170
    L8011F16C:
    li r3, 0x3
    L8011F170:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8011F184(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r6, 0x5e(r3)
    extsb. r5, r6
    bge L8011F1B4
    li r3, -0x1
    b L8011F248
    L8011F1B4:
    lwz r3, 0x48(r30)
    cmplwi r3, 0x0
    beq L8011F1D8
    lbz r0, 0x43(r3)
    extsb r0, r0
    cmpw r0, r5
    bne L8011F1D8
    li r3, 0x0
    b L8011F248
    L8011F1D8:
    lwz r3, 0x4c(r30)
    cmplwi r3, 0x0
    beq L8011F1FC
    lbz r0, 0x43(r3)
    extsb r0, r0
    cmpw r0, r5
    bne L8011F1FC
    li r3, 0x1
    b L8011F248
    L8011F1FC:
    lwz r3, 0x50(r30)
    cmplwi r3, 0x0
    beq L8011F220
    lbz r0, 0x43(r3)
    extsb r0, r0
    cmpw r0, r5
    bne L8011F220
    li r3, 0x2
    b L8011F248
    L8011F220:
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq L8011F244
    lbz r0, 0x43(r3)
    extsb r0, r0
    cmpw r0, r5
    bne L8011F244
    li r3, 0x3
    b L8011F248
    L8011F244:
    li r3, -0x1
    L8011F248:
    extsb. r0, r3
    bge L8011F258
    li r4, 0x0
    b L8011F268
    L8011F258:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r4, 0x48(r3)
    L8011F268:
    lwz r3, 0x0(r31)
    lbz r0, 0x0(r3)
    extsb r3, r0
    cmpwi r3, 0x30
    blt L8011F2B0
    cmpwi r3, 0x39
    bgt L8011F2B0
    subi r0, r3, 0x30
    cmpw r5, r0
    beq L8011F29C
    stb r6, 0x65(r30)
    stb r0, 0x5e(r30)
    bl fn_80120F94
    L8011F29C:
    lwz r4, 0x0(r31)
    li r3, 0x1
    addi r0, r4, 0x1
    stw r0, 0x0(r31)
    b L8011FB40
    L8011F2B0:
    lwz r3, 0x0(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r31)
    lbz r0, 0x0(r3)
    extsb r3, r0
    subi r0, r3, 0x41
    cmplwi r0, 0x32
    bgt L8011FB3C
    lis r3, jumptable_8028FFF0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028FFF0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r3, 0x5e(r30)
    extsb. r3, r3
    bge L8011F2FC
    li r3, -0x1
    b L8011F390
    L8011F2FC:
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L8011F320
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F320
    li r3, 0x0
    b L8011F390
    L8011F320:
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L8011F344
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F344
    li r3, 0x1
    b L8011F390
    L8011F344:
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L8011F368
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F368
    li r3, 0x2
    b L8011F390
    L8011F368:
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq L8011F38C
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F38C
    li r3, 0x3
    b L8011F390
    L8011F38C:
    li r3, -0x1
    L8011F390:
    extsb. r0, r3
    bge L8011F3A0
    li r0, 0x0
    b L8011F3B0
    L8011F3A0:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r0, 0x48(r3)
    L8011F3B0:
    cmplwi r0, 0x0
    beq L8011F3C8
    lwz r3, 0x0(r31)
    subi r0, r3, 0x2
    stw r0, 0x0(r31)
    b L8011F440
    L8011F3C8:
    lis r3, lbl_8032FE24@ha
    addi r5, r3, lbl_8032FE24@l
    b L8011F3EC
    L8011F3D4:
    lwz r3, 0x0(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r31)
    lbz r0, 0x0(r3)
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    L8011F3EC:
    lwz r3, 0x0(r31)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x7c
    bne L8011F3D4
    li r0, 0x0
    lis r4, lbl_80274BB0@ha
    stb r0, 0x0(r5)
    lis r3, lbl_8032FE24@ha
    addi r6, r4, lbl_80274BB0@l
    li r5, 0x0
    lwz r7, 0x0(r31)
    addi r4, r3, lbl_8032FE24@l
    addi r3, r6, 0x6f
    addi r0, r7, 0x1
    stw r0, 0x0(r31)
    bl fn_80049DA4
    mr r4, r3
    mr r3, r30
    bl fn_8011FB58
    li r3, 0x2
    b L8011FB40
    L8011F440:
    lbz r3, 0x5e(r30)
    extsb. r3, r3
    bge L8011F454
    li r31, -0x1
    b L8011F4E8
    L8011F454:
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L8011F478
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F478
    li r31, 0x0
    b L8011F4E8
    L8011F478:
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L8011F49C
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F49C
    li r31, 0x1
    b L8011F4E8
    L8011F49C:
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L8011F4C0
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F4C0
    li r31, 0x2
    b L8011F4E8
    L8011F4C0:
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq L8011F4E4
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F4E4
    li r31, 0x3
    b L8011F4E8
    L8011F4E4:
    li r31, -0x1
    L8011F4E8:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L8011F514
    extsb r0, r31
    mr r4, r30
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x48(r3)
    bl fn_800790D4
    bl fn_80120F94
    b L8011F528
    L8011F514:
    extsb r0, r31
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x48(r3)
    bl fn_8007AD6C
    L8011F528:
    extsb r0, r31
    li r5, 0x0
    slwi r3, r0, 2
    li r0, -0x1
    add r4, r30, r3
    li r3, 0x2
    stw r5, 0x48(r4)
    stb r0, 0x5e(r30)
    b L8011FB40
    cmplwi r4, 0x0
    beq L8011F568
    lhz r3, 0x46(r4)
    li r0, -0x203
    and r0, r3, r0
    sth r0, 0x46(r4)
    b L8011F578
    L8011F568:
    lhz r3, 0x5c(r30)
    li r0, -0x203
    and r0, r3, r0
    sth r0, 0x5c(r30)
    L8011F578:
    li r3, 0x1
    b L8011FB40
    cmplwi r4, 0x0
    beq L8011F5A8
    lhz r3, 0x46(r4)
    li r0, -0x203
    and r0, r3, r0
    sth r0, 0x46(r4)
    lhz r0, 0x46(r4)
    ori r0, r0, 0x2
    sth r0, 0x46(r4)
    b L8011F5C4
    L8011F5A8:
    lhz r3, 0x5c(r30)
    li r0, -0x203
    and r0, r3, r0
    sth r0, 0x5c(r30)
    lhz r0, 0x5c(r30)
    ori r0, r0, 0x2
    sth r0, 0x5c(r30)
    L8011F5C4:
    li r3, 0x1
    b L8011FB40
    lbz r3, 0x5e(r30)
    extsb. r3, r3
    bge L8011F5E0
    li r3, -0x1
    b L8011F674
    L8011F5E0:
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L8011F604
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F604
    li r3, 0x0
    b L8011F674
    L8011F604:
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L8011F628
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F628
    li r3, 0x1
    b L8011F674
    L8011F628:
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L8011F64C
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F64C
    li r3, 0x2
    b L8011F674
    L8011F64C:
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq L8011F670
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F670
    li r3, 0x3
    b L8011F674
    L8011F670:
    li r3, -0x1
    L8011F674:
    extsb. r0, r3
    bge L8011F684
    li r3, 0x0
    b L8011F694
    L8011F684:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x48(r3)
    L8011F694:
    li r4, 0x2
    li r5, -0x1
    bl fn_8007AD08
    li r3, 0x1
    b L8011FB40
    lbz r3, 0x5e(r30)
    extsb. r3, r3
    bge L8011F6BC
    li r3, -0x1
    b L8011F750
    L8011F6BC:
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L8011F6E0
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F6E0
    li r3, 0x0
    b L8011F750
    L8011F6E0:
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L8011F704
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F704
    li r3, 0x1
    b L8011F750
    L8011F704:
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L8011F728
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F728
    li r3, 0x2
    b L8011F750
    L8011F728:
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq L8011F74C
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F74C
    li r3, 0x3
    b L8011F750
    L8011F74C:
    li r3, -0x1
    L8011F750:
    extsb. r0, r3
    bge L8011F760
    li r3, 0x0
    b L8011F770
    L8011F760:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x48(r3)
    L8011F770:
    li r4, 0x1
    li r5, -0x1
    bl fn_8007AD08
    li r3, 0x1
    b L8011FB40
    lbz r3, 0x5e(r30)
    extsb. r3, r3
    bge L8011F798
    li r3, -0x1
    b L8011F82C
    L8011F798:
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L8011F7BC
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F7BC
    li r3, 0x0
    b L8011F82C
    L8011F7BC:
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L8011F7E0
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F7E0
    li r3, 0x1
    b L8011F82C
    L8011F7E0:
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L8011F804
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F804
    li r3, 0x2
    b L8011F82C
    L8011F804:
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq L8011F828
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F828
    li r3, 0x3
    b L8011F82C
    L8011F828:
    li r3, -0x1
    L8011F82C:
    extsb. r0, r3
    bge L8011F83C
    li r3, 0x0
    b L8011F84C
    L8011F83C:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x48(r3)
    L8011F84C:
    li r4, 0x1
    li r5, 0x1
    bl fn_8007AD08
    li r3, 0x1
    b L8011FB40
    cmplwi r4, 0x0
    beq L8011F940
    lbz r3, 0x5e(r30)
    extsb. r3, r3
    bge L8011F87C
    li r3, -0x1
    b L8011F910
    L8011F87C:
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L8011F8A0
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F8A0
    li r3, 0x0
    b L8011F910
    L8011F8A0:
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L8011F8C4
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F8C4
    li r3, 0x1
    b L8011F910
    L8011F8C4:
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L8011F8E8
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F8E8
    li r3, 0x2
    b L8011F910
    L8011F8E8:
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq L8011F90C
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F90C
    li r3, 0x3
    b L8011F910
    L8011F90C:
    li r3, -0x1
    L8011F910:
    extsb. r0, r3
    bge L8011F920
    li r3, 0x0
    b L8011F930
    L8011F920:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x48(r3)
    L8011F930:
    li r4, -0x1
    li r5, 0x3
    bl fn_8007AD08
    b L8011F94C
    L8011F940:
    lhz r0, 0x5c(r30)
    ori r0, r0, 0x4
    sth r0, 0x5c(r30)
    L8011F94C:
    li r3, 0x1
    b L8011FB40
    cmplwi r4, 0x0
    beq L8011FA34
    lbz r3, 0x5e(r30)
    extsb. r3, r3
    bge L8011F970
    li r3, -0x1
    b L8011FA04
    L8011F970:
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L8011F994
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F994
    li r3, 0x0
    b L8011FA04
    L8011F994:
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L8011F9B8
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F9B8
    li r3, 0x1
    b L8011FA04
    L8011F9B8:
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L8011F9DC
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011F9DC
    li r3, 0x2
    b L8011FA04
    L8011F9DC:
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq L8011FA00
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011FA00
    li r3, 0x3
    b L8011FA04
    L8011FA00:
    li r3, -0x1
    L8011FA04:
    extsb. r0, r3
    bge L8011FA14
    li r3, 0x0
    b L8011FA24
    L8011FA14:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x48(r3)
    L8011FA24:
    li r4, -0x1
    li r5, 0x4
    bl fn_8007AD08
    b L8011FA40
    L8011FA34:
    lhz r0, 0x5c(r30)
    ori r0, r0, 0x8
    sth r0, 0x5c(r30)
    L8011FA40:
    li r3, 0x1
    b L8011FB40
    cmplwi r4, 0x0
    beq L8011FB28
    lbz r3, 0x5e(r30)
    extsb. r3, r3
    bge L8011FA64
    li r3, -0x1
    b L8011FAF8
    L8011FA64:
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L8011FA88
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011FA88
    li r3, 0x0
    b L8011FAF8
    L8011FA88:
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L8011FAAC
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011FAAC
    li r3, 0x1
    b L8011FAF8
    L8011FAAC:
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L8011FAD0
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011FAD0
    li r3, 0x2
    b L8011FAF8
    L8011FAD0:
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq L8011FAF4
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8011FAF4
    li r3, 0x3
    b L8011FAF8
    L8011FAF4:
    li r3, -0x1
    L8011FAF8:
    extsb. r0, r3
    bge L8011FB08
    li r3, 0x0
    b L8011FB18
    L8011FB08:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x48(r3)
    L8011FB18:
    li r4, 0x5
    li r5, 0x5
    bl fn_8007AD08
    b L8011FB34
    L8011FB28:
    lhz r0, 0x5c(r30)
    ori r0, r0, 0xc
    sth r0, 0x5c(r30)
    L8011FB34:
    li r3, 0x1
    b L8011FB40
    L8011FB3C:
    li r3, 0x2
    L8011FB40:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011FB58(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_80274BB0@ha
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r4
    addi r4, r5, lbl_80274BB0@l
    stw r30, 0x58(r1)
    mr r30, r3
    mr r3, r31
    addi r4, r4, 0x90
    stw r29, 0x54(r1)
    bl strcmp
    cmpwi r3, 0x0
    bne L8011FBAC
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8003A114
    mr r31, r3
    b L8011FCD8
    L8011FBAC:
    lis r4, lbl_80274BB0@ha
    mr r3, r31
    addi r4, r4, lbl_80274BB0@l
    addi r4, r4, 0x97
    bl strcmp
    cmpwi r3, 0x0
    bne L8011FBE0
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8003A064
    mr r31, r3
    b L8011FCD8
    L8011FBE0:
    lis r4, lbl_80274BB0@ha
    mr r3, r31
    addi r4, r4, lbl_80274BB0@l
    addi r4, r4, 0x9f
    bl strcmp
    cmpwi r3, 0x0
    bne L8011FC1C
    lis r3, lbl_80274BB0@ha
    addi r3, r3, lbl_80274BB0@l
    addi r3, r3, 0xa7
    bl fn_80016BDC
    cmplwi r3, 0x0
    beq L8011FC1C
    bl fn_8003A114
    b L8011FCD4
    L8011FC1C:
    lis r4, lbl_80274BB0@ha
    mr r3, r31
    addi r4, r4, lbl_80274BB0@l
    addi r4, r4, 0xaf
    bl strcmp
    cmpwi r3, 0x0
    bne L8011FC58
    lis r3, lbl_80274BB0@ha
    addi r3, r3, lbl_80274BB0@l
    addi r3, r3, 0xa7
    bl fn_80016BDC
    cmplwi r3, 0x0
    beq L8011FC58
    bl fn_8003A064
    b L8011FCD4
    L8011FC58:
    lis r4, lbl_80274BB0@ha
    mr r3, r31
    addi r4, r4, lbl_80274BB0@l
    addi r4, r4, 0xb9
    bl strcmp
    cmpwi r3, 0x0
    bne L8011FC94
    lis r3, lbl_80274BB0@ha
    addi r3, r3, lbl_80274BB0@l
    addi r3, r3, 0xc2
    bl fn_80016BDC
    cmplwi r3, 0x0
    beq L8011FC94
    bl fn_8003A114
    b L8011FCD4
    L8011FC94:
    lis r4, lbl_80274BB0@ha
    mr r3, r31
    addi r4, r4, lbl_80274BB0@l
    addi r4, r4, 0xcb
    bl strcmp
    cmpwi r3, 0x0
    bne L8011FCD0
    lis r3, lbl_80274BB0@ha
    addi r3, r3, lbl_80274BB0@l
    addi r3, r3, 0xc2
    bl fn_80016BDC
    cmplwi r3, 0x0
    beq L8011FCD0
    bl fn_8003A064
    b L8011FCD4
    L8011FCD0:
    mr r3, r31
    L8011FCD4:
    mr r31, r3
    L8011FCD8:
    lwz r0, lbl_80367110(r0)
    clrlwi. r4, r0, 30
    beq L8011FE24
    li r0, 0x4
    mr r3, r30
    li r29, 0x0
    mtctr r0
    L8011FCF4:
    lwz r0, 0x48(r3)
    cmplwi r0, 0x0
    bne L8011FE14
    cmplwi r4, 0x0
    beq L8011FD10
    li r0, 0x180
    sth r0, 0x5c(r30)
    L8011FD10:
    mr r3, r31
    bl fn_8007C3BC
    lwz r5, 0x0(r3)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8011FD48
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L8011FD48
    li r4, 0x1
    L8011FD48:
    clrlwi. r0, r4, 24
    bne L8011FD5C
    lhz r0, 0x5c(r30)
    ori r0, r0, 0x4000
    sth r0, 0x5c(r30)
    L8011FD5C:
    lhz r6, 0x5c(r30)
    mr r3, r31
    mr r7, r30
    li r4, 0x0
    li r5, 0x0
    bl fn_8007BC3C
    slwi r4, r29, 2
    li r0, 0x82
    add r29, r30, r4
    stw r3, 0x48(r29)
    sth r0, 0x5c(r30)
    lwz r3, 0x58(r30)
    cmplwi r3, 0x0
    beq L8011FDC0
    bl fn_80109B24
    clrlwi. r0, r3, 24
    beq L8011FDC0
    lwz r3, 0x58(r30)
    bl fn_80109B24
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L8011FDC0
    lwz r3, 0x58(r30)
    bl fn_80109B24
    b L8011FDC4
    L8011FDC0:
    li r3, 0xff
    L8011FDC4:
    lwz r4, 0x48(r29)
    subi r0, r3, 0x4d
    stb r0, 0x41(r4)
    lwz r3, 0x48(r29)
    lbz r4, 0x5e(r30)
    bl fn_80079300
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L8011FDF4
    lwz r3, 0x48(r29)
    mr r4, r30
    bl fn_800791F0
    L8011FDF4:
    lbz r3, 0x5e(r30)
    extsb r0, r3
    cmpw r0, r0
    beq L8011FFC4
    stb r3, 0x65(r30)
    stb r0, 0x5e(r30)
    bl fn_80120F94
    b L8011FFC4
    L8011FE14:
    addi r3, r3, 0x4
    addi r29, r29, 0x1
    bdnz L8011FCF4
    b L8011FFC4
    L8011FE24:
    lis r4, lbl_80274BB0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80274BB0@l
    addi r4, r4, 0x2f
    bl strcpy
    mr r3, r31
    bl fn_8007C3BC
    mr r4, r3
    addi r3, r1, 0x8
    lwz r4, 0x8(r4)
    bl strcat
    addi r3, r1, 0x8
    bl fn_8005C144
    rlwinm. r0, r3, 0, 18, 18
    beq L8011FFA4
    li r0, 0x4
    mr r3, r30
    li r29, 0x0
    mtctr r0
    L8011FE70:
    lwz r0, 0x48(r3)
    cmplwi r0, 0x0
    bne L8011FF94
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L8011FE90
    li r0, 0x180
    sth r0, 0x5c(r30)
    L8011FE90:
    mr r3, r31
    bl fn_8007C3BC
    lwz r5, 0x0(r3)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L8011FEC8
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L8011FEC8
    li r4, 0x1
    L8011FEC8:
    clrlwi. r0, r4, 24
    bne L8011FEDC
    lhz r0, 0x5c(r30)
    ori r0, r0, 0x4000
    sth r0, 0x5c(r30)
    L8011FEDC:
    lhz r6, 0x5c(r30)
    mr r3, r31
    mr r7, r30
    li r4, 0x0
    li r5, 0x0
    bl fn_8007BC3C
    slwi r4, r29, 2
    li r0, 0x82
    add r29, r30, r4
    stw r3, 0x48(r29)
    sth r0, 0x5c(r30)
    lwz r3, 0x58(r30)
    cmplwi r3, 0x0
    beq L8011FF40
    bl fn_80109B24
    clrlwi. r0, r3, 24
    beq L8011FF40
    lwz r3, 0x58(r30)
    bl fn_80109B24
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L8011FF40
    lwz r3, 0x58(r30)
    bl fn_80109B24
    b L8011FF44
    L8011FF40:
    li r3, 0xff
    L8011FF44:
    lwz r4, 0x48(r29)
    subi r0, r3, 0x4d
    stb r0, 0x41(r4)
    lwz r3, 0x48(r29)
    lbz r4, 0x5e(r30)
    bl fn_80079300
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L8011FF74
    lwz r3, 0x48(r29)
    mr r4, r30
    bl fn_800791F0
    L8011FF74:
    lbz r3, 0x5e(r30)
    extsb r0, r3
    cmpw r0, r0
    beq L8011FFC4
    stb r3, 0x65(r30)
    stb r0, 0x5e(r30)
    bl fn_80120F94
    b L8011FFC4
    L8011FF94:
    addi r3, r3, 0x4
    addi r29, r29, 0x1
    bdnz L8011FE70
    b L8011FFC4
    L8011FFA4:
    lis r3, lbl_8028FED0@ha
    mr r4, r30
    addi r3, r3, lbl_8028FED0@l
    bl fn_8000CAA0
    mr r4, r31
    li r5, 0x3a
    addi r3, r3, 0x30
    bl strncpy
    L8011FFC4:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8011FFE0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlslwi r0, r4, 24, 2
    stw r31, 0x1c(r1)
    mr r31, r3
    add r3, r31, r0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    clrlwi r29, r4, 24
    lwz r0, 0x34(r3)
    stw r0, 0x44(r31)
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L801202E4
    lbz r0, 0x68(r3)
    cmplwi r0, 0x0
    bne L801202E4
    lwz r3, 0x30(r31)
    mr r4, r29
    bl fn_801208BC
    cmpwi r29, 0x2
    addi r4, r3, 0xe0
    beq L80120154
    bge L80120054
    cmpwi r29, 0x0
    beq L80120060
    bge L801200D0
    b L801202D0
    L80120054:
    cmpwi r29, 0x4
    bge L801202D0
    b L80120210
    L80120060:
    lwz r3, 0x34(r31)
    mr r30, r4
    cmplwi r3, 0x0
    beq L801202D0
    lbz r0, 0x6b(r3)
    cmplwi r0, 0x0
    beq L801202D0
    cmpwi r4, 0x170
    bge L80120088
    li r30, 0x170
    L80120088:
    cmpwi r30, 0x230
    ble L80120094
    li r30, 0x230
    L80120094:
    lis r3, lbl_80274BB0@ha
    mr r6, r30
    addi r3, r3, lbl_80274BB0@l
    li r4, 0x18
    addi r3, r3, 0xd6
    li r5, 0x14
    bl fn_80108BD0
    lwz r3, 0x34(r31)
    cmplwi r3, 0x0
    beq L801202D0
    subi r0, r30, 0x40
    li r5, 0x7c
    extsh r4, r0
    bl fn_80122DD0
    b L801202D0
    L801200D0:
    lwz r3, 0x38(r31)
    mr r30, r4
    cmplwi r3, 0x0
    beq L801202D0
    lbz r0, 0x6b(r3)
    cmplwi r0, 0x0
    beq L801202D0
    cmpwi r4, 0x170
    bge L801200F8
    li r30, 0x170
    L801200F8:
    cmpwi r30, 0x230
    ble L80120104
    li r30, 0x230
    L80120104:
    lis r3, lbl_80274BB0@ha
    mr r6, r30
    addi r3, r3, lbl_80274BB0@l
    subfic r4, r30, 0x248
    addi r3, r3, 0xdf
    li r5, 0x13c
    bl fn_80108BD0
    subfic r0, r30, 0x278
    lwz r3, 0x38(r31)
    extsh r4, r0
    li r5, 0x14c
    bl fn_80122E28
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    beq L801202D0
    subfic r0, r30, 0x288
    li r5, 0x1a4
    extsh r4, r0
    bl fn_80122DD0
    b L801202D0
    L80120154:
    lwz r3, 0x3c(r31)
    mr r29, r4
    cmplwi r3, 0x0
    beq L801202D0
    lbz r0, 0x6b(r3)
    cmplwi r0, 0x0
    beq L801202D0
    cmpwi r4, 0x170
    li r30, 0x60
    bge L80120180
    li r29, 0x170
    L80120180:
    cmpwi r29, 0x230
    ble L8012018C
    li r29, 0x230
    L8012018C:
    addi r0, r29, 0x60
    cmpwi r0, 0x230
    ble L8012019C
    subfic r30, r29, 0x230
    L8012019C:
    lis r3, lbl_80274BB0@ha
    mr r6, r29
    addi r3, r3, lbl_80274BB0@l
    addi r4, r30, 0x18
    addi r3, r3, 0xe8
    li r5, 0xa0
    bl fn_80108BD0
    addi r0, r30, 0xc0
    lwz r3, 0x3c(r31)
    extsh r4, r0
    li r5, 0xb0
    bl fn_80122E28
    lis r3, lbl_80312060@ha
    addi r5, r30, 0x70
    addi r4, r3, lbl_80312060@l
    li r0, 0x1
    li r3, 0x10f
    sth r5, 0xc(r4)
    sth r3, 0xe(r4)
    sth r0, 0x10(r4)
    lwz r3, 0x3c(r31)
    cmplwi r3, 0x0
    beq L801202D0
    subi r0, r29, 0x40
    li r5, 0x108
    add r0, r30, r0
    extsh r4, r0
    bl fn_80122DD0
    b L801202D0
    L80120210:
    lwz r3, 0x40(r31)
    mr r30, r4
    cmplwi r3, 0x0
    beq L801202D0
    lbz r0, 0x6b(r3)
    cmplwi r0, 0x0
    beq L801202D0
    cmpwi r4, 0x170
    li r29, 0x60
    bge L8012023C
    li r30, 0x170
    L8012023C:
    cmpwi r30, 0x230
    ble L80120248
    li r30, 0x230
    L80120248:
    addi r0, r30, 0x60
    cmpwi r0, 0x230
    ble L80120258
    subfic r29, r30, 0x230
    L80120258:
    lis r3, lbl_80274BB0@ha
    subfic r0, r30, 0x248
    addi r3, r3, lbl_80274BB0@l
    mr r6, r30
    addi r3, r3, 0xf1
    subf r4, r29, r0
    li r5, 0xb4
    bl fn_80108BD0
    subfic r0, r30, 0x278
    lwz r3, 0x40(r31)
    subf r0, r29, r0
    li r5, 0xc4
    extsh r4, r0
    bl fn_80122E28
    lis r3, lbl_80312060@ha
    subfic r5, r29, 0x1f0
    addi r4, r3, lbl_80312060@l
    li r0, 0x0
    li r3, 0x123
    sth r5, 0x12(r4)
    sth r3, 0x14(r4)
    sth r0, 0x16(r4)
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L801202D0
    subfic r0, r30, 0x288
    li r5, 0x11c
    subf r0, r29, r0
    extsh r4, r0
    bl fn_80122DD0
    L801202D0:
    lwz r3, 0x44(r31)
    mr r4, r31
    bl fn_801222A4
    li r3, 0x1
    b L801202E8
    L801202E4:
    li r3, 0x0
    L801202E8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

