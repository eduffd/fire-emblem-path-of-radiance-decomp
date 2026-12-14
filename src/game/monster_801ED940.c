/* game/monster_801ED940.s whole-unit conversion (wave-6 lane fied22-q18).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance-free unit: the census
   found zero xoris 0x8000 / lis 0x4330 stack-pack / lfd bias / fsubs sites,
   so no dance reads arise and the TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The two bctr jumptable sites
   (jumptable_8029A7AC in fn_801EDBC0, jumptable_8029A7D0 in fn_801EE0C8) read
   payloads tree-owned in game/data_80295ED4.s - every entry points inside
   this unit's own fns - as named-external arrays with @ha/@l verbatim
   (monster_800CD678.c precedent). The 2 li-immediate sites (lbl_80366F00)
   spell la rX, LBL (row 2185; scalar extern emits the whole-word EMB_SDA21
   the MW linker resolves to addi rX, r13). The sda21 reads go
   named-external scalars typed from symbols.txt: int lbl_80367110 (sbss,
   lwz/stw), int lbl_803683D8 (sbss, stw store - store-kind fix), int
   lbl_8036B7A0..B7B4 (sdata2 4byte, lwz), float lbl_8036B7B8..C8 (sdata2,
   lfs; owned by game/data_803699F8.s); the sbss words need no definitions
   (row 2176). The 10 far-global lis@ha/addi@l labels (lbl_8027F26C..
   lbl_803392B8) read array externs - lbl_8027F26C defined in
   game/data_80267B60_rodata.s, lbl_8029A5A0/BC/FC/8029A780 defined in
   game/data_80295ED4.s, the rest through dtk's auto bands. The fn-address
   lis@ha/addi@l pairs (fn_8001C5F8/fn_800E99CC/fn_800C9A60/fn_801EEDB4) read
   extern void decls (monster_8009A67C.c precedent). No lwzu @l sites (row
   2198 does not arise), no cr/psq sites, no bdnz loops.
*/

extern void fn_8000BCA4(...);
extern void fn_8000BF00(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80015D54(...);
extern void fn_80016180(...);
extern void fn_800162B8(...);
extern void fn_80016358(...);
extern void fn_800163F8(...);
extern void fn_8001C5F8(...);
extern void fn_80024398(...);
extern void fn_80034864(...);
extern void fn_8003D2C4(...);
extern void fn_80040824(...);
extern void fn_80040844(...);
extern void fn_8004084C(...);
extern void fn_800408A8(...);
extern void fn_80041254(...);
extern void fn_80041514(...);
extern void fn_800536B0(...);
extern void fn_8005376C(...);
extern void fn_800537E8(...);
extern void fn_80053C30(...);
extern void fn_800558D8(...);
extern void fn_80056580(...);
extern void fn_80059208(...);
extern void fn_8005C7E8(...);
extern void fn_8005C8B4(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_800616A0(...);
extern void fn_80068548(...);
extern void fn_80092438(...);
extern void fn_800A8504(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C4384(...);
extern void fn_800C8DCC(...);
extern void fn_800C9120(...);
extern void fn_800C91EC(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C9758(...);
extern void fn_800C992C(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void fn_800CB8A4(...);
extern void fn_800CB90C(...);
extern void fn_800CBF24(...);
extern void fn_800D5894(...);
extern void fn_800D6374(...);
extern void fn_800D6878(...);
extern void fn_800E99CC(...);
extern void fn_80105D4C(...);
extern void fn_80146AF0(...);
extern void fn_80146B00(...);
extern void fn_801478D0(...);
extern void fn_80147FA8(...);
extern void fn_80148618(...);
extern void fn_8014876C(...);
extern void fn_801487D0(...);
extern void fn_80148980(...);
extern void fn_8014C718(...);
extern void fn_8014C798(...);
extern void fn_8014C7C0(...);
extern void fn_8014D8FC(...);
extern void fn_80162018(...);
extern void fn_8016969C(...);
extern void fn_80169714(...);
extern void fn_8016978C(...);
extern void fn_801A7FA4(...);
extern void fn_801A9CF4(...);
extern void fn_801A9EB8(...);
extern void fn_801B3258(...);
extern void fn_801C4440(...);
extern void fn_801C6CBC(...);
extern void fn_801C6DB8(...);
extern void fn_801C6E60(...);
extern void fn_801C777C(...);
extern void fn_801C77A4(...);
extern void fn_801EEDB4(...);
extern void fn_801EEF74(...);
extern void fn_801EF39C(...);
extern void fn_801EF6BC(...);
extern void fn_801EFB2C(...);
extern void fn_801EFDC8(...);
extern void fn_801F1888(...);
extern void fn_8022C1E8(...);
extern void fn_8022C260(...);
extern void strlen(...);

extern unsigned char jumptable_8029A7AC[];
extern unsigned char jumptable_8029A7D0[];
extern unsigned char lbl_8027F26C[];
extern unsigned char lbl_8029A5A0[];
extern unsigned char lbl_8029A5BC[];
extern unsigned char lbl_8029A5FC[];
extern unsigned char lbl_8029A780[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern unsigned char lbl_803392B8[];
extern int lbl_80366F00;
extern int lbl_80367110;
extern int lbl_803683D8;
extern int lbl_8036B7A0;
extern int lbl_8036B7A4;
extern int lbl_8036B7A8;
extern int lbl_8036B7AC;
extern int lbl_8036B7B0;
extern int lbl_8036B7B4;
extern float lbl_8036B7B8;
extern float lbl_8036B7BC;
extern float lbl_8036B7C0;
extern float lbl_8036B7C4;
extern float lbl_8036B7C8;

asm void fn_801ED940(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_803392B8@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_803392B8@l
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801ED970(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8027F26C@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_8027F26C@l
    addi r3, r3, 0x186
    bl fn_8000BCA4
    lis r5, lbl_8029A5FC@ha
    mr r4, r3
    addi r3, r5, lbl_8029A5FC@l
    bl fn_8000CAA0
    stw r30, 0x30(r3)
    li r0, 0x2
    mr r4, r31
    stb r0, 0x38(r3)
    la r3, lbl_80366F00
    bl fn_8000CAA0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801ED9DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8027F26C@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_8027F26C@l
    addi r3, r3, 0x186
    bl fn_8000BCA4
    lis r5, lbl_8029A5FC@ha
    mr r4, r3
    addi r3, r5, lbl_8029A5FC@l
    bl fn_8000CAA0
    stw r30, 0x30(r3)
    li r0, 0x3
    mr r4, r31
    stb r0, 0x38(r3)
    la r3, lbl_80366F00
    bl fn_8000CAA0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDA48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029A5FC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8029A5FC@l
    bl fn_8000CAA0
    stw r31, 0x30(r3)
    li r0, 0x1
    stb r0, 0x38(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDA88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029A5FC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8029A5FC@l
    bl fn_8000CAA0
    stw r31, 0x30(r3)
    li r0, 0x0
    stb r0, 0x38(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDAC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x38(r3)
    cmpwi r0, 0x3
    beq LEdb10
    bge LEdb24
    cmpwi r0, 0x2
    bge LEdaf8
    b LEdb24
    LEdaf8:
    lwz r3, 0x18(r31)
    bl fn_80169714
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    b LEdb24
    LEdb10:
    lwz r3, 0x18(r31)
    bl fn_8016978C
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    LEdb24:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDB38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x38(r3)
    cmpwi r0, 0x4
    bge LEdb60
    cmpwi r0, 0x2
    bge LEdb5c
    b LEdb60
    LEdb5c:
    bl fn_8016969C
    LEdb60:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDB70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x1
    stw r0, 0x14(r1)
    li r0, -0x1
    sth r0, 0x3a(r3)
    li r0, 0x0
    stb r4, 0x39(r3)
    stw r0, 0x4c(r3)
    stw r0, 0x50(r3)
    lbz r0, 0x38(r3)
    cmpwi r0, 0x1
    beq LEdba8
    b LEdbb0
    LEdba8:
    li r4, 0xa
    bl fn_8000C070
    LEdbb0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDBC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    bne LEdbf0
    lwz r0, lbl_80367110(r0)
    rlwinm r0, r0, 0, 30, 28
    stw r0, lbl_80367110(r0)
    LEdbf0:
    lwz r4, 0x4c(r31)
    cmplwi r4, 0x0
    beq LEdc94
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A9CF4
    lwz r30, 0x4c(r31)
    cmplwi r30, 0x0
    beq LEdc8c
    mr r3, r30
    bl fn_801A9EB8
    addi r3, r30, 0x28c
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r30, 0x284
    li r4, -0x1
    bl fn_8001C5F8
    cmplwi r30, 0x0
    beq LEdc84
    beq LEdc84
    beq LEdc84
    beq LEdc84
    beq LEdc84
    beq LEdc84
    beq LEdc84
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x1ec
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x1cc
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    LEdc84:
    mr r3, r30
    bl fn_800C428C
    LEdc8c:
    li r0, 0x0
    stw r0, 0x4c(r31)
    LEdc94:
    lwz r4, 0x50(r31)
    cmplwi r4, 0x0
    beq LEdd3c
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r3, r3, 0x2e0
    bl fn_801A9CF4
    lwz r30, 0x50(r31)
    cmplwi r30, 0x0
    beq LEdd34
    mr r3, r30
    bl fn_801A9EB8
    addi r3, r30, 0x28c
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r30, 0x284
    li r4, -0x1
    bl fn_8001C5F8
    cmplwi r30, 0x0
    beq LEdd2c
    beq LEdd2c
    beq LEdd2c
    beq LEdd2c
    beq LEdd2c
    beq LEdd2c
    beq LEdd2c
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x1ec
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    lis r4, fn_8001C5F8@ha
    addi r3, r30, 0x1cc
    addi r4, r4, fn_8001C5F8@l
    li r5, 0x8
    li r6, 0x4
    bl fn_8022C1E8
    LEdd2c:
    mr r3, r30
    bl fn_800C428C
    LEdd34:
    li r0, 0x0
    stw r0, 0x50(r31)
    LEdd3c:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x14(r3)
    cmplwi r0, 0xff
    beq LEddd8
    cmplwi r0, 0x8
    lwz r30, 0x30(r31)
    bgt LEddd0
    lis r3, jumptable_8029A7AC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029A7AC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    addi r3, r30, 0x1bc
    li r4, 0x24
    bl fn_80105D4C
    b LEddd0
    addi r3, r30, 0x1bc
    li r4, 0x25
    bl fn_80105D4C
    b LEddd0
    addi r3, r30, 0x1bc
    li r4, 0x26
    bl fn_80105D4C
    b LEddd0
    addi r3, r30, 0x1bc
    li r4, 0x27
    bl fn_80105D4C
    b LEddd0
    addi r3, r30, 0x1bc
    li r4, 0x28
    bl fn_80105D4C
    b LEddd0
    addi r3, r30, 0x1bc
    li r4, 0x22
    bl fn_80105D4C
    LEddd0:
    mr r3, r30
    bl fn_80092438
    LEddd8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDDF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80330EAC@l
    stw r30, 0x8(r1)
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq LEde48
    li r3, 0x2e0
    bl fn_800C42D8
    mr. r0, r3
    beq LEde34
    bl fn_801A7FA4
    mr r0, r3
    LEde34:
    stw r0, 0x4c(r31)
    lis r3, lbl_80330EAC@ha
    addi r4, r3, lbl_80330EAC@l
    lwz r3, 0x4c(r31)
    bl fn_801A9CF4
    LEde48:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r30, r3, 0x2e0
    lwz r0, 0x468(r3)
    cmplwi r0, 0x0
    beq LEde88
    li r3, 0x2e0
    bl fn_800C42D8
    mr. r0, r3
    beq LEde78
    bl fn_801A7FA4
    mr r0, r3
    LEde78:
    stw r0, 0x50(r31)
    mr r4, r30
    lwz r3, 0x50(r31)
    bl fn_801A9CF4
    LEde88:
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_80330EAC@ha
    addi r4, r4, lbl_802EF4C8@l
    li r0, 0xff
    stb r0, 0x14(r4)
    addi r3, r3, lbl_80330EAC@l
    lwz r4, 0x30(r31)
    bl fn_80034864
    lwz r3, 0x30(r31)
    bl fn_8003D2C4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDEC8(...) {
    nofralloc
    lwz r0, lbl_80367110(r0)
    rlwinm r0, r0, 0, 29, 29
    stw r0, 0x34(r3)
    lwz r0, lbl_80367110(r0)
    ori r0, r0, 0x4
    stw r0, lbl_80367110(r0)
    blr
}

asm void fn_801EDEE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r3)
    cmplwi r0, 0x0
    beq LEdf18
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r4, r3, 0x504
    bl fn_8014C7C0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014C798
    LEdf18:
    lis r3, lbl_8029A5FC@ha
    addi r3, r3, lbl_8029A5FC@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LEdf4c
    lbz r0, 0x38(r3)
    cmpwi r0, 0x4
    bge LEdf4c
    cmpwi r0, 0x2
    bge LEdf44
    b LEdf4c
    LEdf44:
    li r0, 0x1
    b LEdf50
    LEdf4c:
    li r0, 0x0
    LEdf50:
    clrlwi. r0, r0, 24
    beq LEdf60
    bl fn_80016358
    b LEdf64
    LEdf60:
    bl fn_800163F8
    LEdf64:
    bl fn_80016180
    bl fn_80015D54
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDF7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80040824
    stb r3, 0x39(r31)
    lbz r0, 0x39(r31)
    cmplwi r0, 0x0
    beq LEdfb4
    lis r3, lbl_80330708@ha
    mr r4, r31
    addi r3, r3, lbl_80330708@l
    bl fn_8014C718
    LEdfb4:
    bl fn_800162B8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDFCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032FF08@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_8032FF08@l
    bl fn_80146AF0
    mr r3, r31
    li r4, 0x3e8
    bl fn_801487D0
    mr r3, r31
    li r4, 0x64
    li r5, 0x3e8
    bl fn_8014876C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE018(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3e8
    stw r0, 0x14(r1)
    lha r5, 0x3a(r3)
    lis r3, lbl_8032FF08@ha
    addi r0, r3, lbl_8032FF08@l
    clrlwi r3, r5, 24
    mulli r3, r3, 0x30
    add r3, r0, r3
    bl fn_80148980
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE054(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027F26C@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027F26C@l
    li r4, 0x1
    addi r3, r3, 0x195
    bl fn_80148618
    extsb r0, r3
    sth r0, 0x3a(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE098(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x3e8
    stw r0, 0x14(r1)
    bl fn_80147FA8
    li r3, 0x3e8
    bl fn_801478D0
    bl fn_80146B00
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE0C8(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stw r31, 0xcc(r1)
    stw r30, 0xc8(r1)
    mr r30, r3
    stw r29, 0xc4(r1)
    stw r28, 0xc0(r1)
    lhz r4, 0x3e(r3)
    cmplwi r4, 0x0
    beq LEe100
    subi r0, r4, 0x1
    sth r0, 0x3e(r30)
    b LEe74c
    LEe100:
    lhz r0, 0x3c(r30)
    cmplwi r0, 0x8
    bgt LEe74c
    lis r4, jumptable_8029A7D0@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_8029A7D0@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    li r3, 0x3c
    li r0, 0x1
    sth r3, 0x3e(r30)
    sth r0, 0x3c(r30)
    b LEe74c
    lis r3, lbl_8027F26C@ha
    mr r4, r30
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x1ab
    bl fn_80053C30
    lfs f1, lbl_8036B7B8(r0)
    mr r31, r3
    fmr f2, f1
    fmr f3, f1
    bl fn_800536B0
    lfs f0, lbl_8036B7BC(r0)
    li r7, 0x1f4
    lwz r4, 0x30(r31)
    li r0, 0x2
    mr r5, r30
    addi r3, r1, 0x3c
    stfs f0, 0x1c(r4)
    li r4, 0x78
    li r6, 0x0
    sth r7, 0x3e(r30)
    sth r0, 0x3c(r30)
    lwz r0, lbl_8036B7A0(r0)
    stw r0, 0x3c(r1)
    bl fn_801C6CBC
    lwz r3, 0x48(r30)
    lwz r3, 0xb8(r3)
    bl fn_801C6E60
    lwz r3, 0x48(r30)
    lwz r3, 0xc4(r3)
    bl fn_801C6E60
    lwz r3, 0x48(r30)
    lwz r4, lbl_8036B7A4(r0)
    lwz r31, 0xb8(r3)
    lwz r0, lbl_8036B7A8(r0)
    cmplwi r31, 0x0
    stw r4, 0x38(r1)
    stw r0, 0x34(r1)
    beq LEe264
    lis r3, lbl_8029A5A0@ha
    mr r4, r30
    addi r3, r3, lbl_8029A5A0@l
    bl fn_8000CAF0
    lwz r5, 0x38(r1)
    li r4, 0x12c
    stw r31, 0x30(r3)
    li r7, 0xf0
    lwz r8, 0x34(r1)
    li r0, 0x0
    stw r5, 0x20(r1)
    stw r4, 0x38(r3)
    lbz r4, 0x20(r1)
    lbz r5, 0x21(r1)
    stb r4, 0x44(r3)
    lbz r6, 0x22(r1)
    stw r8, 0x24(r1)
    lbz r28, 0x23(r1)
    stb r5, 0x45(r3)
    lbz r8, 0x24(r1)
    stb r6, 0x46(r3)
    lbz r4, 0x25(r1)
    stb r28, 0x47(r3)
    lbz r9, 0x26(r1)
    stb r8, 0x48(r3)
    lbz r8, 0x27(r1)
    stb r4, 0x49(r3)
    lbz r4, 0x20(r1)
    stb r9, 0x4a(r3)
    stb r8, 0x4b(r3)
    stw r7, 0x3c(r3)
    stw r0, 0x40(r3)
    mr r3, r31
    bl fn_8005F7E0
    mr r3, r31
    mr r4, r28
    bl fn_8005F7B0
    LEe264:
    lwz r3, 0x48(r30)
    lwz r31, 0xc4(r3)
    cmplwi r31, 0x0
    beq LEe74c
    lis r3, lbl_8029A5A0@ha
    mr r4, r30
    addi r3, r3, lbl_8029A5A0@l
    bl fn_8000CAF0
    lwz r5, 0x38(r1)
    li r4, 0x12c
    stw r31, 0x30(r3)
    li r7, 0xf0
    lwz r8, 0x34(r1)
    li r0, 0x0
    stw r5, 0x18(r1)
    stw r4, 0x38(r3)
    lbz r4, 0x18(r1)
    lbz r5, 0x19(r1)
    stb r4, 0x44(r3)
    lbz r6, 0x1a(r1)
    stw r8, 0x1c(r1)
    lbz r28, 0x1b(r1)
    stb r5, 0x45(r3)
    lbz r8, 0x1c(r1)
    stb r6, 0x46(r3)
    lbz r4, 0x1d(r1)
    stb r28, 0x47(r3)
    lbz r9, 0x1e(r1)
    stb r8, 0x48(r3)
    lbz r8, 0x1f(r1)
    stb r4, 0x49(r3)
    lbz r4, 0x18(r1)
    stb r9, 0x4a(r3)
    stb r8, 0x4b(r3)
    stw r7, 0x3c(r3)
    stw r0, 0x40(r3)
    mr r3, r31
    bl fn_8005F7E0
    mr r3, r31
    mr r4, r28
    bl fn_8005F7B0
    b LEe74c
    bl fn_800C4384
    lis r3, 0x1
    subi r0, r3, 0x7961
    sth r0, 0x3e(r30)
    b LEe74c
    lwz r31, 0x48(r30)
    lwz r0, 0xb4(r31)
    cmplwi r0, 0x0
    beq LEe378
    lwz r3, 0xb8(r31)
    bl fn_801C6DB8
    bl fn_801C4440
    lis r3, lbl_8029A5A0@ha
    addi r3, r3, lbl_8029A5A0@l
    bl fn_8000BF00
    lwz r3, 0xbc(r31)
    bl fn_800616A0
    li r0, 0x0
    stw r0, 0xbc(r31)
    lwz r3, 0xb8(r31)
    bl fn_800616A0
    li r0, 0x0
    stw r0, 0xb8(r31)
    lwz r3, 0xb4(r31)
    bl fn_8005C7E8
    li r0, 0x0
    stw r0, 0xb4(r31)
    LEe378:
    lwz r31, 0x48(r30)
    li r0, 0x0
    addi r3, r1, 0x64
    li r5, 0x1
    stw r0, 0x44(r1)
    mr r4, r31
    stw r0, 0x40(r1)
    stw r0, 0x48(r1)
    stw r0, 0x44(r1)
    bl fn_801EF39C
    addi r3, r1, 0x4c
    addi r4, r1, 0x64
    bl fn_800C9B6C
    addi r3, r1, 0x64
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x70
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x4c
    addi r4, r4, 0x1bb
    bl fn_800CBF24
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x7c
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x70
    addi r5, r5, 0x1bf
    bl fn_800CB90C
    addi r3, r1, 0x58
    addi r4, r1, 0x7c
    bl fn_800C9B6C
    addi r3, r1, 0x7c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x70
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x88
    addi r4, r1, 0x58
    addi r5, r1, 0x4c
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x94
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x88
    addi r5, r5, 0x1c1
    bl fn_800CB90C
    addi r3, r1, 0x40
    addi r4, r1, 0x94
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x94
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x88
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x40
    bl fn_800C93EC
    bl fn_8005C8B4
    addi r3, r1, 0xa0
    addi r4, r1, 0x58
    addi r5, r31, 0x20
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0xac
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0xa0
    addi r5, r5, 0x1c9
    bl fn_800CB90C
    addi r3, r1, 0x40
    addi r4, r1, 0xac
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xac
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x40
    bl fn_800C93EC
    bl fn_8005C8B4
    addi r3, r1, 0x58
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x4c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x40
    li r4, -0x1
    bl fn_800C9A60
    li r3, 0x3
    li r0, 0xb4
    sth r3, 0x3c(r30)
    sth r0, 0x3e(r30)
    b LEe74c
    lwz r3, 0x48(r30)
    li r4, 0x1
    bl fn_801EEF74
    lwz r0, lbl_8036B7AC(r0)
    mr r5, r30
    addi r3, r1, 0x30
    li r4, 0xb4
    stw r0, 0x30(r1)
    li r6, 0x0
    bl fn_801C6CBC
    lwz r3, 0x48(r30)
    lwz r4, lbl_8036B7B0(r0)
    lwz r31, 0xb8(r3)
    lwz r0, lbl_8036B7B4(r0)
    cmplwi r31, 0x0
    stw r4, 0x2c(r1)
    stw r0, 0x28(r1)
    beq LEe5e0
    lis r3, lbl_8029A5A0@ha
    mr r4, r30
    addi r3, r3, lbl_8029A5A0@l
    bl fn_8000CAF0
    lwz r5, 0x2c(r1)
    li r4, 0x12c
    stw r31, 0x30(r3)
    li r7, 0x3c
    lwz r8, 0x28(r1)
    li r0, 0x0
    stw r5, 0x10(r1)
    stw r4, 0x38(r3)
    lbz r4, 0x10(r1)
    lbz r5, 0x11(r1)
    stb r4, 0x44(r3)
    lbz r6, 0x12(r1)
    stw r8, 0x14(r1)
    lbz r28, 0x13(r1)
    stb r5, 0x45(r3)
    lbz r8, 0x14(r1)
    stb r6, 0x46(r3)
    lbz r4, 0x15(r1)
    stb r28, 0x47(r3)
    lbz r9, 0x16(r1)
    stb r8, 0x48(r3)
    lbz r8, 0x17(r1)
    stb r4, 0x49(r3)
    lbz r4, 0x10(r1)
    stb r9, 0x4a(r3)
    stb r8, 0x4b(r3)
    stw r7, 0x3c(r3)
    stw r0, 0x40(r3)
    mr r3, r31
    bl fn_8005F7E0
    mr r3, r31
    mr r4, r28
    bl fn_8005F7B0
    LEe5e0:
    lwz r3, 0x48(r30)
    lwz r31, 0xc4(r3)
    cmplwi r31, 0x0
    beq LEe684
    lis r3, lbl_8029A5A0@ha
    mr r4, r30
    addi r3, r3, lbl_8029A5A0@l
    bl fn_8000CAF0
    lwz r5, 0x2c(r1)
    li r4, 0x12c
    stw r31, 0x30(r3)
    li r7, 0x3c
    lwz r8, 0x28(r1)
    li r0, 0x0
    stw r5, 0x8(r1)
    stw r4, 0x38(r3)
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    stb r4, 0x44(r3)
    lbz r6, 0xa(r1)
    stw r8, 0xc(r1)
    lbz r28, 0xb(r1)
    stb r5, 0x45(r3)
    lbz r8, 0xc(r1)
    stb r6, 0x46(r3)
    lbz r4, 0xd(r1)
    stb r28, 0x47(r3)
    lbz r9, 0xe(r1)
    stb r8, 0x48(r3)
    lbz r8, 0xf(r1)
    stb r4, 0x49(r3)
    lbz r4, 0x8(r1)
    stb r9, 0x4a(r3)
    stb r8, 0x4b(r3)
    stw r7, 0x3c(r3)
    stw r0, 0x40(r3)
    mr r3, r31
    bl fn_8005F7E0
    mr r3, r31
    mr r4, r28
    bl fn_8005F7B0
    LEe684:
    li r0, 0x4
    sth r0, 0x3c(r30)
    b LEe74c
    bl fn_800537E8
    clrlwi. r0, r3, 24
    bne LEe74c
    bl fn_80056580
    li r3, 0x5
    li r0, 0x1e
    sth r3, 0x3c(r30)
    sth r0, 0x3e(r30)
    b LEe74c
    lis r3, lbl_80330EAC@ha
    mr r4, r30
    addi r3, r3, lbl_80330EAC@l
    bl fn_801B3258
    bl fn_80162018
    li r3, 0x6
    li r0, 0x1
    sth r3, 0x3c(r30)
    sth r0, 0x3e(r30)
    b LEe74c
    lis r3, lbl_80330EAC@ha
    li r28, 0x0
    mr r29, r28
    addi r31, r3, lbl_80330EAC@l
    LEe6ec:
    lwz r3, 0x46c(r31)
    clrlwi r4, r29, 24
    bl fn_800A8504
    addi r29, r29, 0x1
    clrlwi r0, r3, 24
    cmpwi r29, 0x8
    add r28, r28, r0
    ble LEe6ec
    cmpwi r28, 0x0
    beq LEe734
    lis r4, lbl_80330EAC@ha
    lis r3, lbl_8029A780@ha
    addi r5, r4, lbl_80330EAC@l
    lwz r0, 0x560(r5)
    mr r4, r30
    addi r3, r3, lbl_8029A780@l
    stw r0, lbl_803683D8(r0)
    bl fn_8000CAA0
    LEe734:
    li r3, 0x7
    li r0, 0x1e
    sth r3, 0x3c(r30)
    sth r0, 0x3e(r30)
    b LEe74c
    bl fn_8000C188
    LEe74c:
    lwz r0, 0xd4(r1)
    lwz r31, 0xcc(r1)
    lwz r30, 0xc8(r1)
    lwz r29, 0xc4(r1)
    lwz r28, 0xc0(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_801EE76C(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stmw r26, 0xd8(r1)
    mr r31, r3
    li r3, 0xd8
    bl fn_800C42D8
    mr. r30, r3
    beq LEe864
    mr r28, r30
    addi r3, r30, 0x4
    addi r4, r1, 0x8
    addi r5, r1, 0xc
    bl fn_800D6878
    lis r3, fn_800E99CC@ha
    lis r5, fn_800C9A60@ha
    addi r4, r3, fn_800E99CC@l
    li r6, 0xc
    addi r3, r28, 0x14
    addi r5, r5, fn_800C9A60@l
    li r7, 0x2
    bl fn_8022C260
    lis r3, fn_800E99CC@ha
    lis r5, fn_800C9A60@ha
    addi r4, r3, fn_800E99CC@l
    li r6, 0xc
    addi r3, r28, 0x2c
    addi r5, r5, fn_800C9A60@l
    li r7, 0x2
    bl fn_8022C260
    lis r3, fn_800E99CC@ha
    lis r5, fn_800C9A60@ha
    addi r4, r3, fn_800E99CC@l
    li r6, 0xc
    addi r3, r28, 0x44
    addi r5, r5, fn_800C9A60@l
    li r7, 0x2
    bl fn_8022C260
    lis r3, fn_800E99CC@ha
    lis r5, fn_800C9A60@ha
    addi r4, r3, fn_800E99CC@l
    li r6, 0xc
    addi r3, r28, 0x5c
    addi r5, r5, fn_800C9A60@l
    li r7, 0x2
    bl fn_8022C260
    lis r3, fn_800E99CC@ha
    lis r5, fn_800C9A60@ha
    addi r4, r3, fn_800E99CC@l
    li r6, 0xc
    addi r3, r28, 0x74
    addi r5, r5, fn_800C9A60@l
    li r7, 0x2
    bl fn_8022C260
    lis r3, fn_800E99CC@ha
    lis r5, fn_800C9A60@ha
    addi r4, r3, fn_800E99CC@l
    li r6, 0xc
    addi r3, r28, 0x8c
    addi r5, r5, fn_800C9A60@l
    li r7, 0x2
    bl fn_8022C260
    LEe864:
    stw r30, 0x48(r31)
    bl fn_80068548
    lfs f3, lbl_8036B7B8(r0)
    lfs f2, lbl_8036B7C0(r0)
    stfs f3, 0xe0(r3)
    lfs f1, lbl_8036B7C4(r0)
    stfs f3, 0xe4(r3)
    lfs f0, lbl_8036B7C8(r0)
    stfs f3, 0xe8(r3)
    stfs f3, 0xd4(r3)
    stfs f2, 0xd8(r3)
    stfs f1, 0xdc(r3)
    stfs f3, 0xec(r3)
    stfs f0, 0xf0(r3)
    stfs f3, 0xf4(r3)
    bl fn_801C77A4
    lwz r3, 0x48(r31)
    bl fn_801EFDC8
    lwz r4, 0x48(r31)
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r28, r4, 0x5c
    addi r3, r3, 0x1ce
    bl strlen
    lis r4, lbl_8027F26C@ha
    mr r7, r3
    addi r6, r4, lbl_8027F26C@l
    lwz r5, 0x0(r28)
    mr r3, r28
    li r4, 0x0
    addi r6, r6, 0x1ce
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LEe92c
    lis r3, lbl_8029A5FC@ha
    addi r3, r3, lbl_8029A5FC@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LEe920
    lbz r0, 0x38(r3)
    cmpwi r0, 0x4
    bge LEe920
    cmpwi r0, 0x2
    bge LEe918
    b LEe920
    LEe918:
    li r0, 0x1
    b LEe924
    LEe920:
    li r0, 0x0
    LEe924:
    clrlwi. r0, r0, 24
    beq LEe944
    LEe92c:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8FC
    lwz r29, 0x48(r3)
    lwz r28, 0x4c(r3)
    b LEe954
    LEe944:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r29, 0xcb0(r3)
    lwz r28, 0xcb4(r3)
    LEe954:
    lis r3, lbl_8027F26C@ha
    lwz r30, 0x48(r31)
    addi r4, r3, lbl_8027F26C@l
    addi r3, r1, 0x24
    addi r4, r4, 0x1d6
    addi r5, r1, 0x10
    bl fn_800C9ABC
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x24
    bl fn_800C992C
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x1bf
    bl strlen
    lis r4, lbl_8027F26C@ha
    mr r5, r3
    addi r4, r4, lbl_8027F26C@l
    addi r3, r1, 0x24
    addi r4, r4, 0x1bf
    bl fn_800C992C
    li r3, 0x1
    bl fn_800408A8
    bl fn_8004084C
    bl fn_80040844
    mr r29, r3
    addi r3, r1, 0x24
    bl fn_800C93EC
    mr r4, r3
    mr r3, r29
    bl fn_80041514
    li r27, 0x0
    li r26, 0x0
    li r3, 0x60
    bl fn_800C42D8
    mr. r29, r3
    beq LEea3c
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x30
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x14
    addi r4, r4, 0x1db
    bl fn_800C9ABC
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x3c
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x24
    addi r5, r5, 0x1e0
    li r27, 0x1
    bl fn_800CB90C
    mr r3, r29
    addi r4, r1, 0x3c
    addi r5, r1, 0x30
    li r26, 0x1
    bl fn_800C91EC
    mr r29, r3
    LEea3c:
    extsb. r0, r26
    beq LEea50
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    LEea50:
    extsb. r0, r27
    beq LEea64
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    LEea64:
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x48
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x18
    addi r4, r4, 0x1ea
    bl fn_800C9ABC
    mr r4, r29
    addi r3, r1, 0x6c
    addi r5, r1, 0x48
    bl fn_800C8DCC
    lwz r0, 0x6c(r1)
    addi r3, r1, 0x48
    li r4, -0x1
    stw r0, 0xa8(r30)
    bl fn_800C9A60
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x54
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x1f3
    bl fn_800C9ABC
    mr r4, r29
    addi r3, r1, 0x8c
    addi r5, r1, 0x54
    bl fn_800C8DCC
    lwz r0, 0x8c(r1)
    addi r3, r1, 0x54
    li r4, -0x1
    stw r0, 0xac(r30)
    bl fn_800C9A60
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x60
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x20
    addi r4, r4, 0x1fe
    bl fn_800C9ABC
    mr r4, r29
    addi r3, r1, 0xac
    addi r5, r1, 0x60
    bl fn_800C8DCC
    lwz r0, 0xac(r1)
    addi r3, r1, 0x60
    li r4, -0x1
    stw r0, 0xb0(r30)
    bl fn_800C9A60
    mr r3, r29
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0x48(r31)
    mr r4, r28
    bl fn_801EFB2C
    lwz r3, 0x48(r31)
    bl fn_801EF6BC
    lwz r3, 0x48(r31)
    li r4, 0x0
    bl fn_801EEF74
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x1ab
    bl fn_800558D8
    lis r3, lbl_8029A5BC@ha
    mr r4, r31
    addi r3, r3, lbl_8029A5BC@l
    bl fn_8000CAF0
    lis r4, fn_801EEDB4@ha
    stw r3, 0x44(r31)
    addi r3, r4, fn_801EEDB4@l
    mr r4, r31
    bl fn_80059208
    stw r3, 0x40(r31)
    li r0, 0x0
    li r4, 0xa
    sth r0, 0x3e(r31)
    sth r0, 0x3c(r31)
    lwz r28, 0x44(r31)
    mr r3, r28
    bl fn_8000C070
    li r0, 0x0
    sth r0, 0x48(r28)
    lmw r26, 0xd8(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_801EEBC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x44(r3)
    bl fn_8000C60C
    lwz r3, 0x40(r30)
    bl fn_8000C60C
    bl fn_801C777C
    lwz r31, 0x48(r30)
    lwz r0, 0xb4(r31)
    cmplwi r0, 0x0
    beq LEec44
    lwz r3, 0xb8(r31)
    bl fn_801C6DB8
    bl fn_801C4440
    lis r3, lbl_8029A5A0@ha
    addi r3, r3, lbl_8029A5A0@l
    bl fn_8000BF00
    lwz r3, 0xbc(r31)
    bl fn_800616A0
    li r0, 0x0
    stw r0, 0xbc(r31)
    lwz r3, 0xb8(r31)
    bl fn_800616A0
    li r0, 0x0
    stw r0, 0xb8(r31)
    lwz r3, 0xb4(r31)
    bl fn_8005C7E8
    li r0, 0x0
    stw r0, 0xb4(r31)
    LEec44:
    lwz r31, 0x48(r30)
    lwz r3, 0xd0(r31)
    cmplwi r3, 0x0
    beq LEec68
    bl fn_800616A0
    li r0, 0x0
    stw r0, 0xd0(r31)
    lwz r3, 0xcc(r31)
    bl fn_8005C7E8
    LEec68:
    bl fn_80040844
    bl fn_80041254
    li r3, 0x0
    bl fn_800408A8
    bl fn_8004084C
    lwz r31, 0x48(r30)
    addi r3, r31, 0x4
    bl fn_801F1888
    mr r3, r31
    bl fn_800D5894
    lwz r31, 0x48(r30)
    cmplwi r31, 0x0
    beq LEed58
    lis r4, fn_800C9A60@ha
    addi r3, r31, 0x8c
    addi r4, r4, fn_800C9A60@l
    li r5, 0xc
    li r6, 0x2
    bl fn_8022C1E8
    lis r4, fn_800C9A60@ha
    addi r3, r31, 0x74
    addi r4, r4, fn_800C9A60@l
    li r5, 0xc
    li r6, 0x2
    bl fn_8022C1E8
    lis r4, fn_800C9A60@ha
    addi r3, r31, 0x5c
    addi r4, r4, fn_800C9A60@l
    li r5, 0xc
    li r6, 0x2
    bl fn_8022C1E8
    lis r4, fn_800C9A60@ha
    addi r3, r31, 0x44
    addi r4, r4, fn_800C9A60@l
    li r5, 0xc
    li r6, 0x2
    bl fn_8022C1E8
    lis r4, fn_800C9A60@ha
    addi r3, r31, 0x2c
    addi r4, r4, fn_800C9A60@l
    li r5, 0xc
    li r6, 0x2
    bl fn_8022C1E8
    lis r4, fn_800C9A60@ha
    addi r3, r31, 0x14
    addi r4, r4, fn_800C9A60@l
    li r5, 0xc
    li r6, 0x2
    bl fn_8022C1E8
    addic. r0, r31, 0x4
    beq LEed50
    addic. r0, r31, 0x4
    beq LEed50
    lwz r4, 0x8(r31)
    cmplwi r4, 0x0
    beq LEed50
    addi r3, r31, 0x4
    bl fn_800D6374
    LEed50:
    mr r3, r31
    bl fn_800C428C
    LEed58:
    bl fn_8005376C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
