/* game/monster_801AA1B0.s whole-unit conversion (FIED-22 wave-41 lane Q146,
   COORDINATION row FIED-22-Q146; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2287/2334/2338 exemplars).
   One fn fn_801AA228, 723 instructions, 67 labels, .text 0x801AA228-0x801AAD74
   2,892B. Every fn is a nofralloc register-asm function transcribed verbatim
   from the DOL slice in written DOL order, prologue/epilogue/blr included -
   the scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction.
   Dance-free census: 0 xoris 0x8000, 0 lis 0x4330, 0 fsubs/fadds/fmuls/fdivs/
   fctiwz/lfd/psq; the 2 lfs and 2 stfs float ops are register ops transcribed
   verbatim, so standing order 22 does not fire. All 10 sda21 sites go
   named-external width-typed scalars from symbols.txt: 2 lwz int
   lbl_80367240 (.sbss data:4byte), 2 lfs floats lbl_8036AF98/lbl_8036AF9C
   (.sdata2 data:float, tree-owned in game/data_8036AEF0.c - TU emits no
   .sdata2 of its own), 3+3 stb chars lbl_80367AE8/lbl_80367AEA (.sbss
   data:byte, store-only scalar by width, row 2175/Q59/Q75). The 25 lis@ha +
   25 addi@l pairs over lbl_8027B838 (rodata), lbl_802972C0 (.data) and
   jumptable_802974DC (.data, 0x58B payload tree-owned in
   game/data_80295ED4.s) keep their @ha/@l relocs verbatim on unsigned char[]
   array externs (rows 2185/2198). The lone jumptable dispatch (lis/slwi/
   addi/lwzx/mtctr r0/bctr, row 2186/2244 precedents) transcribes free.
   32 bl sites over 6 targets (fn_801475FC x22, fn_8000C070 x3, fn_80057E6C
   x2, fn_80145E9C x2, OSSetSoundMode x2, fn_80025624 x1) read extern void
   decls. The 2 lbzu literal displacements (-0xc/+0xc) transcribe verbatim.
   Zero filler branches (48 00 00 04), zero b-to-next, zero b-to-blr, zero
   lwzu, zero li-symbol sites, zero crset/crclr/psq/mtspr, so default flags
   (no extra_cflags). All 67 .L_ labels are in-unit and spell L_801Axxxx.
   Label census scanned all label forms: only fn_/lbl_/jumptable_/.L_ and
   OSSetSoundMode, no __files-form externs (Q5/Q2338 lesson). */

extern void OSSetSoundMode(...);
extern void fn_8000C070(...);
extern void fn_80025624(...);
extern void fn_80057E6C(...);
extern void fn_80145E9C(...);
extern void fn_801475FC(...);

extern unsigned char jumptable_802974DC[];
extern unsigned char lbl_8027B838[];
extern unsigned char lbl_802972C0[];

extern int lbl_80367240;
extern char lbl_80367AE8;
extern char lbl_80367AEA;
extern float lbl_8036AF98;
extern float lbl_8036AF9C;

asm void fn_801AA228(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    lwz r4, lbl_80367240(r0)
    lbz r28, 0x3c(r3)
    lwz r29, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r30, 0xc(r4)
    xor r0, r0, r29
    and r31, r29, r0
    rlwinm. r0, r31, 0, 22, 22
    beq L_801AA284
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x2c8
    bl fn_801475FC
    mr r3, r27
    li r4, 0x3
    bl fn_8000C070
    b L_801AAD60
    L_801AA284:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq L_801AA334
    mulli r4, r28, 0xc
    lis r3, lbl_802972C0@ha
    mr r5, r28
    addi r0, r3, lbl_802972C0@l
    add r3, r0, r4
    L_801AA2A8:
    cmpwi r5, 0x0
    ble L_801AA2C0
    lbzu r0, -0xc(r3)
    subi r5, r5, 0x1
    cmplwi r0, 0x0
    beq L_801AA2A8
    L_801AA2C0:
    cmpwi r5, 0x0
    blt L_801AA2CC
    stb r5, 0x3c(r27)
    L_801AA2CC:
    lbz r3, 0x36(r27)
    lbz r0, 0x3c(r27)
    subf. r0, r3, r0
    bgt L_801AA2FC
    cmplwi r3, 0x0
    beq L_801AA2FC
    subi r0, r3, 0x1
    lfs f0, lbl_8036AF98(r0)
    stb r0, 0x36(r27)
    stfs f0, 0x38(r27)
    lwz r3, 0x54(r27)
    bl fn_80057E6C
    L_801AA2FC:
    li r3, 0x4
    li r0, 0x14
    stb r3, 0x3d(r27)
    lha r3, 0x44(r27)
    sth r3, 0x48(r27)
    lha r3, 0x46(r27)
    sth r3, 0x4a(r27)
    sth r0, 0x4c(r27)
    lbz r3, 0x36(r27)
    lbz r0, 0x3c(r27)
    subf r0, r3, r0
    slwi r3, r0, 5
    addi r0, r3, 0x7f
    sth r0, 0x4e(r27)
    L_801AA334:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L_801AA3F0
    lbz r4, 0x3c(r27)
    lis r3, lbl_802972C0@ha
    addi r0, r3, lbl_802972C0@l
    mulli r3, r4, 0xc
    add r3, r0, r3
    L_801AA358:
    cmpwi r4, 0x16
    bge L_801AA370
    lbzu r0, 0xc(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    beq L_801AA358
    L_801AA370:
    cmpwi r4, 0x16
    bge L_801AA37C
    stb r4, 0x3c(r27)
    L_801AA37C:
    lbz r4, 0x36(r27)
    lbz r0, 0x3c(r27)
    subf r0, r4, r0
    cmpwi r0, 0x7
    blt L_801AA3B8
    lbz r3, 0x31(r27)
    subi r0, r3, 0x8
    cmpw r4, r0
    bge L_801AA3B8
    addi r0, r4, 0x1
    lfs f0, lbl_8036AF9C(r0)
    stb r0, 0x36(r27)
    stfs f0, 0x38(r27)
    lwz r3, 0x58(r27)
    bl fn_80057E6C
    L_801AA3B8:
    li r3, 0x4
    li r0, 0x14
    stb r3, 0x3d(r27)
    lha r3, 0x44(r27)
    sth r3, 0x48(r27)
    lha r3, 0x46(r27)
    sth r3, 0x4a(r27)
    sth r0, 0x4c(r27)
    lbz r3, 0x36(r27)
    lbz r0, 0x3c(r27)
    subf r0, r3, r0
    slwi r3, r0, 5
    addi r0, r3, 0x7f
    sth r0, 0x4e(r27)
    L_801AA3F0:
    lbz r0, 0x3c(r27)
    cmpw r28, r0
    beq L_801AA410
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x2d8
    bl fn_801475FC
    L_801AA410:
    lbz r0, 0x3c(r27)
    cmplwi r0, 0x15
    bgt L_801AAD60
    lis r3, jumptable_802974DC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802974DC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    rlwinm. r0, r31, 0, 23, 23
    beq L_801AA46C
    lbz r0, 0x5e(r27)
    cmplwi r0, 0x2
    bne L_801AA46C
    mr r3, r27
    li r4, 0x1
    bl fn_8000C070
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x2f4
    bl fn_801475FC
    b L_801AAD60
    L_801AA46C:
    lis r3, 0x100
    lbz r4, 0x5e(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA490
    subi r3, r4, 0x1
    srawi r0, r3, 31
    andc r0, r3, r0
    stb r0, 0x5e(r27)
    L_801AA490:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA4BC
    lbz r3, 0x5e(r27)
    li r0, 0x2
    addi r3, r3, 0x1
    cmpwi r3, 0x2
    bgt L_801AA4B8
    mr r0, r3
    L_801AA4B8:
    stb r0, 0x5e(r27)
    L_801AA4BC:
    lbz r0, 0x5e(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA4FC
    ori r0, r4, 0x4000
    sth r0, 0x5c(r27)
    L_801AA4FC:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA518
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 18, 16
    sth r0, 0x5c(r27)
    L_801AA518:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lbz r4, 0x5f(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA560
    subi r3, r4, 0x1
    srawi r0, r3, 31
    andc r0, r3, r0
    stb r0, 0x5f(r27)
    L_801AA560:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA58C
    lbz r3, 0x5f(r27)
    li r0, 0x1
    addi r3, r3, 0x1
    cmpwi r3, 0x1
    bgt L_801AA588
    mr r0, r3
    L_801AA588:
    stb r0, 0x5f(r27)
    L_801AA58C:
    lbz r0, 0x5f(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lbz r4, 0x60(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA5D4
    subi r3, r4, 0x1
    srawi r0, r3, 31
    andc r0, r3, r0
    stb r0, 0x60(r27)
    L_801AA5D4:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA600
    lbz r3, 0x60(r27)
    li r0, 0x3
    addi r3, r3, 0x1
    cmpwi r3, 0x3
    bgt L_801AA5FC
    mr r0, r3
    L_801AA5FC:
    stb r0, 0x60(r27)
    L_801AA600:
    lbz r0, 0x60(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    rlwinm. r0, r31, 0, 21, 21
    beq L_801AA634
    li r0, 0x14
    stb r0, 0x61(r27)
    L_801AA634:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r29, r0
    beq L_801AA658
    lbz r3, 0x61(r27)
    subi r3, r3, 0x1
    srawi r0, r3, 31
    andc r0, r3, r0
    stb r0, 0x61(r27)
    L_801AA658:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r29, r0
    beq L_801AAD60
    lbz r3, 0x61(r27)
    li r0, 0x64
    addi r3, r3, 0x1
    cmpwi r3, 0x64
    bgt L_801AA680
    mr r0, r3
    L_801AA680:
    stb r0, 0x61(r27)
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA6A4
    ori r0, r4, 0x1
    sth r0, 0x5c(r27)
    L_801AA6A4:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA6C0
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x5c(r27)
    L_801AA6C0:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA700
    ori r0, r4, 0x2
    sth r0, 0x5c(r27)
    L_801AA700:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA71C
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x5c(r27)
    L_801AA71C:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lbz r4, 0x62(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA764
    subi r3, r4, 0x1
    srawi r0, r3, 31
    andc r0, r3, r0
    stb r0, 0x62(r27)
    L_801AA764:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA790
    lbz r3, 0x62(r27)
    li r0, 0x2
    addi r3, r3, 0x1
    cmpwi r3, 0x2
    bgt L_801AA78C
    mr r0, r3
    L_801AA78C:
    stb r0, 0x62(r27)
    L_801AA790:
    lbz r0, 0x62(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lbz r4, 0x63(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA7D8
    subi r3, r4, 0x1
    srawi r0, r3, 31
    andc r0, r3, r0
    stb r0, 0x63(r27)
    L_801AA7D8:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA804
    lbz r3, 0x63(r27)
    li r0, 0x2
    addi r3, r3, 0x1
    cmpwi r3, 0x2
    bgt L_801AA800
    mr r0, r3
    L_801AA800:
    stb r0, 0x63(r27)
    L_801AA804:
    lbz r0, 0x63(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA844
    ori r0, r4, 0x20
    sth r0, 0x5c(r27)
    L_801AA844:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA860
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 27, 25
    sth r0, 0x5c(r27)
    L_801AA860:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA8A0
    ori r0, r4, 0x40
    sth r0, 0x5c(r27)
    L_801AA8A0:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA8BC
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 26, 24
    sth r0, 0x5c(r27)
    L_801AA8BC:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA8FC
    ori r0, r4, 0x80
    sth r0, 0x5c(r27)
    L_801AA8FC:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA918
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 25, 23
    sth r0, 0x5c(r27)
    L_801AA918:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    rlwinm. r0, r31, 0, 23, 23
    beq L_801AAD60
    mr r3, r27
    li r4, 0x2
    bl fn_8000C070
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x2f4
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA984
    ori r0, r4, 0x100
    sth r0, 0x5c(r27)
    L_801AA984:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA9A0
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 24, 22
    sth r0, 0x5c(r27)
    L_801AA9A0:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AA9E0
    ori r0, r4, 0x200
    sth r0, 0x5c(r27)
    L_801AA9E0:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AA9FC
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x5c(r27)
    L_801AA9FC:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AAA3C
    ori r0, r4, 0x400
    sth r0, 0x5c(r27)
    L_801AAA3C:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AAA58
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 22, 20
    sth r0, 0x5c(r27)
    L_801AAA58:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AAA98
    ori r0, r4, 0x2000
    sth r0, 0x5c(r27)
    L_801AAA98:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AAAB4
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 19, 17
    sth r0, 0x5c(r27)
    L_801AAAB4:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    b L_801AAD60
    lis r3, 0x100
    lbz r28, 0x66(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AAB04
    subi r3, r28, 0x1
    srawi r0, r3, 31
    andc r0, r3, r0
    stb r0, 0x66(r27)
    lbz r3, 0x66(r27)
    bl fn_80145E9C
    L_801AAB04:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AAB38
    lbz r3, 0x66(r27)
    li r0, 0x2
    addi r3, r3, 0x1
    cmpwi r3, 0x2
    bgt L_801AAB2C
    mr r0, r3
    L_801AAB2C:
    stb r0, 0x66(r27)
    lbz r3, 0x66(r27)
    bl fn_80145E9C
    L_801AAB38:
    lbz r0, 0x66(r27)
    cmpw r0, r28
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    lbz r0, 0x66(r27)
    cmpwi r0, 0x0
    beq L_801AAB74
    blt L_801AAD60
    cmpwi r0, 0x3
    bge L_801AAD60
    b L_801AAB80
    L_801AAB74:
    li r3, 0x0
    bl OSSetSoundMode
    b L_801AAD60
    L_801AAB80:
    li r3, 0x1
    bl OSSetSoundMode
    b L_801AAD60
    lis r3, 0x100
    lbz r4, 0x67(r27)
    addi r0, r3, 0x1
    and. r0, r29, r0
    beq L_801AABB8
    subi r3, r4, 0x1
    srawi r0, r3, 31
    andc r0, r3, r0
    stb r0, 0x67(r27)
    lbz r0, 0x67(r27)
    stb r0, lbl_80367AE8(r0)
    L_801AABB8:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r29, r0
    beq L_801AABEC
    lbz r3, 0x67(r27)
    li r0, 0x64
    addi r3, r3, 0x1
    cmpwi r3, 0x64
    bgt L_801AABE0
    mr r0, r3
    L_801AABE0:
    stb r0, 0x67(r27)
    lbz r0, 0x67(r27)
    stb r0, lbl_80367AE8(r0)
    L_801AABEC:
    rlwinm. r0, r29, 0, 21, 21
    beq L_801AAD60
    lbz r0, 0x67(r27)
    cmpw r0, r4
    beq L_801AAD60
    stb r0, 0x68(r27)
    lbz r0, 0x68(r27)
    stb r0, lbl_80367AEA(r0)
    b L_801AAD60
    lis r3, 0x100
    lbz r4, 0x68(r27)
    addi r0, r3, 0x1
    and. r0, r29, r0
    beq L_801AAC3C
    subi r3, r4, 0x1
    srawi r0, r3, 31
    andc r0, r3, r0
    stb r0, 0x68(r27)
    lbz r0, 0x68(r27)
    stb r0, lbl_80367AEA(r0)
    L_801AAC3C:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r29, r0
    beq L_801AAC70
    lbz r3, 0x68(r27)
    li r0, 0x64
    addi r3, r3, 0x1
    cmpwi r3, 0x64
    bgt L_801AAC64
    mr r0, r3
    L_801AAC64:
    stb r0, 0x68(r27)
    lbz r0, 0x68(r27)
    stb r0, lbl_80367AEA(r0)
    L_801AAC70:
    rlwinm. r0, r29, 0, 21, 21
    beq L_801AAD60
    lbz r0, 0x68(r27)
    cmpw r0, r4
    beq L_801AAD60
    stb r0, 0x67(r27)
    lbz r0, 0x67(r27)
    stb r0, lbl_80367AE8(r0)
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AACB0
    ori r0, r4, 0x800
    sth r0, 0x5c(r27)
    L_801AACB0:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AACCC
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 21, 19
    sth r0, 0x5c(r27)
    L_801AACCC:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    lhz r0, 0x5c(r27)
    rlwinm. r0, r0, 0, 20, 20
    beq L_801AAD60
    lwz r3, lbl_80367240(r0)
    li r4, 0x8
    bl fn_80025624
    b L_801AAD60
    lis r3, 0x100
    lhz r4, 0x5c(r27)
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801AAD24
    ori r0, r4, 0x1000
    sth r0, 0x5c(r27)
    L_801AAD24:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801AAD40
    lhz r0, 0x5c(r27)
    rlwinm r0, r0, 0, 20, 18
    sth r0, 0x5c(r27)
    L_801AAD40:
    lhz r0, 0x5c(r27)
    cmpw r0, r4
    beq L_801AAD60
    lis r3, lbl_8027B838@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x304
    bl fn_801475FC
    L_801AAD60:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
