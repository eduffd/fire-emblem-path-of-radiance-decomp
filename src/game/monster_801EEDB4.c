/* game/monster_801EEDB4.s whole-unit conversion (FIED-22 wave-14 lane fied22-q49).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198/2287/2327 exemplars) transcribed verbatim
   from the DOL slice in written DOL order, prologue/epilogue/blr included -
   the scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census (standing order
   22, row 346): the single dance site (fn_801F0718: lis 0x4330 / stw
   stack-pack / lfd bias lbl_8036B7D8 / 2 fsubs / fdivs) is register ops;
   standing order 22 dissolves per the Q4/Q8/Q48 precedent (rows 2195/2327,
   monster_80130950 newest): the bias read spells a named-external double
   from the tree-owned word lbl_8036B7D8 (u8[8] in game/data_8036B7A0.c,
   0x4330000000000000; strtold.c row-2287 recipe), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. No xoris
   sites: the ori/oris 0x8000/0xf0/0x4001/0xe400/0x104 sites are integer
   flag-and-bits ORs on lwz/stw struct fields, register ops, verbatim.
   The 8 sda21 reads (7 lfs floats lbl_8036B7B8/C8 x2/CC/D0/D4 x2 + the 1
   lfd double) go named-external scalars typed from symbols.txt (sibling
   monster_801ED940.c row-2272, same B7xx neighborhood). The 53 far-global
   lis@ha/addi@l pairs (lbl_8027F26C x48, lbl_80330EAC x3, lbl_8027F250 x1,
   lbl_8027F25C x1) keep their relocs verbatim on array externs (rows
   2185/2198). Zero indirect sites (no bctr/bctrl/mtctr, no jumptables),
   no lwzu, no li-immediate sda21, no cr sites. stmw/lmw frame pair,
   extsb./mr./clrlwi./addic. dots, negative immediates, clrlslwi/mulli/
   lwzx/addis transcribe verbatim; the 12 psq quantizers spell numeric.
   The 2 in-unit bl fn_801EF39C sites read an extern void decl with the
   same-TU asm definition (row-199/reference fn_80119738 precedent); the
   63 out-of-unit fn targets plus strlen x23 and strncpy x1 (358 bl total)
   go extern void decls. 50 .L_ labels become last-5-hex locals,
   collision-free verified.
*/

extern void fn_8000C188(...);
extern void fn_80040844(...);
extern void fn_800472D4(...);
extern void fn_80050AB8(...);
extern void fn_80059500(...);
extern void fn_8005C144(...);
extern void fn_8005C84C(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_80060060(...);
extern void fn_8006049C(...);
extern void fn_80060690(...);
extern void fn_800606BC(...);
extern void fn_8006135C(...);
extern void fn_8006140C(...);
extern void fn_80061870(...);
extern void fn_800639B4(...);
extern void fn_800656C8(...);
extern void fn_80065EE8(...);
extern void fn_80067FE8(...);
extern void fn_80068548(...);
extern void fn_8006CAD4(...);
extern void fn_8006CE14(...);
extern void fn_8006D948(...);
extern void fn_8008CDE0(...);
extern void fn_800C42D8(...);
extern void fn_800C8CB4(...);
extern void fn_800C8D58(...);
extern void fn_800C8DCC(...);
extern void fn_800C8EFC(...);
extern void fn_800C908C(...);
extern void fn_800C9120(...);
extern void fn_800C91EC(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void fn_800CB8A4(...);
extern void fn_800CB90C(...);
extern void fn_800CBF24(...);
extern void fn_800D58C0(...);
extern void fn_800D5948(...);
extern void fn_800D59CC(...);
extern void fn_800D5D04(...);
extern void fn_800D6374(...);
extern void fn_800D6878(...);
extern void fn_800E49D0(...);
extern void fn_800E4A78(...);
extern void fn_801C4468(...);
extern void fn_801C6E60(...);
extern void fn_801C76E8(...);
extern void fn_801EF39C(...);
extern void fn_801F1888(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_802025C0(...);
extern void fn_802029C4(...);
extern void fn_80203184(...);
extern void strlen(...);
extern void strncpy(...);

extern unsigned char lbl_8027F250[];
extern unsigned char lbl_8027F25C[];
extern unsigned char lbl_8027F26C[];
extern unsigned char lbl_80330EAC[];
extern float lbl_8036B7B8;
extern float lbl_8036B7C8;
extern float lbl_8036B7CC;
extern float lbl_8036B7D0;
extern float lbl_8036B7D4;
extern double lbl_8036B7D8;

asm void fn_801EEDB4(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    lwz r31, 0x48(r3)
    bl fn_80040844
    lwz r4, 0xd4(r31)
    cmplwi r3, 0x0
    addi r0, r4, 0x1
    stw r0, 0xd4(r31)
    beq LEedec
    bl fn_800472D4
    LEedec:
    lwz r0, 0xb8(r31)
    cmplwi r0, 0x0
    beq LEeedc
    lfs f1, lbl_8036B7C8(r0)
    addi r3, r1, 0x8
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    lfs f1, lbl_8036B7B8(r0)
    addi r3, r1, 0x38
    li r4, 0x59
    bl fn_80202300
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    addi r5, r1, 0x68
    bl fn_80202024
    lwz r4, 0xb8(r31)
    addi r3, r1, 0x68
    addi r4, r4, 0x10
    bl fn_80201FF0
    bl fn_800E49D0
    clrlwi r29, r3, 24
    lwz r3, 0xbc(r31)
    lwz r4, 0xb8(r31)
    bl fn_800E4A78
    lwz r3, 0xbc(r31)
    mr r4, r29
    bl fn_8005F7B0
    lwz r0, 0xc4(r31)
    cmplwi r0, 0x0
    beq LEeedc
    lwz r3, 0xb8(r31)
    bl fn_8006049C
    mr r30, r3
    lwz r3, 0xb8(r31)
    bl fn_80060690
    lwz r0, 0xa4(r31)
    addi r4, r1, 0x98
    lwz r3, 0xc(r3)
    mulli r0, r0, 0xf4
    add r3, r3, r0
    bl fn_800656C8
    lwz r0, 0xa4(r31)
    addi r4, r1, 0x98
    mr r5, r4
    mulli r0, r0, 0x30
    add r3, r30, r0
    bl fn_80202024
    lwz r3, 0xb8(r31)
    addi r4, r1, 0x98
    lwz r5, 0xc4(r31)
    addi r3, r3, 0x10
    addi r5, r5, 0x10
    bl fn_80202024
    lwz r3, 0xc8(r31)
    lwz r4, 0xc4(r31)
    bl fn_800E4A78
    lwz r3, 0xc8(r31)
    mr r4, r29
    bl fn_8005F7B0
    LEeedc:
    lwz r0, 0xd0(r31)
    cmplwi r0, 0x0
    beq LEef0c
    lfs f1, lbl_8036B7CC(r0)
    addi r3, r1, 0x68
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    lwz r4, 0xd0(r31)
    addi r3, r1, 0x68
    addi r4, r4, 0x10
    bl fn_80201FF0
    LEef0c:
    lwz r3, 0xd0(r31)
    cmplwi r3, 0x0
    beq LEef1c
    bl fn_800606BC
    LEef1c:
    lwz r3, 0xb8(r31)
    cmplwi r3, 0x0
    beq LEef54
    bl fn_80060060
    lwz r3, 0xb8(r31)
    bl fn_800606BC
    lwz r3, 0xbc(r31)
    bl fn_8006CAD4
    lwz r3, 0xc4(r31)
    cmplwi r3, 0x0
    beq LEef54
    bl fn_800606BC
    lwz r3, 0xc8(r31)
    bl fn_800606BC
    LEef54:
    bl fn_801C76E8
    lwz r0, 0xe4(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_801EEF74(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    li r0, 0x0
    stw r31, 0xdc(r1)
    mr r31, r3
    addi r3, r1, 0x98
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    mr r29, r4
    mr r4, r31
    stw r0, 0xc0(r1)
    mr r5, r29
    stw r0, 0xbc(r1)
    stw r0, 0xc4(r1)
    stw r0, 0xc0(r1)
    bl fn_801EF39C
    addi r3, r1, 0xb0
    addi r4, r1, 0x98
    bl fn_800C9B6C
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x8c
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0xb0
    addi r4, r4, 0x1bb
    bl fn_800CBF24
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x80
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x8c
    addi r5, r5, 0x1bf
    bl fn_800CB90C
    addi r3, r1, 0xa4
    addi r4, r1, 0x80
    bl fn_800C9B6C
    addi r3, r1, 0x80
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x8c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x74
    addi r4, r1, 0xa4
    addi r5, r1, 0xb0
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x68
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x74
    addi r5, r5, 0x1c1
    bl fn_800CB90C
    addi r3, r1, 0xbc
    addi r4, r1, 0x68
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x74
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xbc
    bl fn_800C93EC
    bl fn_8005C84C
    stw r3, 0xb4(r31)
    bl fn_80061870
    mulli r0, r29, 0xc
    stw r3, 0xb8(r31)
    addi r3, r1, 0x5c
    addi r4, r1, 0xa4
    add r29, r31, r0
    addi r30, r29, 0x44
    mr r5, r30
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x50
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x5c
    addi r5, r5, 0x208
    bl fn_800CB90C
    addi r3, r1, 0xbc
    addi r4, r1, 0x50
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xbc
    bl fn_800C93EC
    bl fn_8006CE14
    lwz r6, 0xb8(r31)
    mr r5, r30
    addi r4, r1, 0xa4
    stw r3, 0x48(r6)
    addi r3, r1, 0x44
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x38
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x44
    addi r5, r5, 0x20c
    bl fn_800CB90C
    addi r3, r1, 0xbc
    addi r4, r1, 0x38
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xbc
    bl fn_800C93EC
    bl fn_80065EE8
    lwz r6, 0xb8(r31)
    addi r4, r1, 0xa4
    addi r5, r29, 0x14
    stw r3, 0x40(r6)
    addi r3, r1, 0x2c
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x20
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x2c
    addi r5, r5, 0x1c9
    bl fn_800CB90C
    addi r3, r1, 0xbc
    addi r4, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xbc
    bl fn_800C93EC
    bl fn_8006D948
    lwz r6, 0xb8(r31)
    addi r4, r1, 0xa4
    addi r5, r29, 0x2c
    stw r3, 0x4c(r6)
    addi r3, r1, 0x14
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x8
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x14
    addi r5, r5, 0x20f
    bl fn_800CB90C
    addi r3, r1, 0xbc
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xbc
    bl fn_800C93EC
    bl fn_800639B4
    lwz r4, 0xb8(r31)
    stw r3, 0x44(r4)
    lwz r3, 0xb8(r31)
    bl fn_8006140C
    lwz r5, 0xb8(r31)
    li r4, 0xff
    li r0, 0x4
    lwz r3, 0x0(r5)
    ori r3, r3, 0x8000
    stw r3, 0x0(r5)
    lwz r5, 0xb8(r31)
    lbz r3, 0x85(r5)
    ori r3, r3, 0xf0
    stb r3, 0x85(r5)
    lwz r3, 0xb8(r31)
    stb r4, 0x84(r3)
    lwz r3, 0xb8(r31)
    stb r0, 0x87(r3)
    lwz r30, 0xb8(r31)
    bl fn_80061870
    stw r3, 0xbc(r31)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    lwz r3, 0xbc(r31)
    stw r30, 0x4(r3)
    lwz r3, 0xbc(r31)
    bl fn_8005F7E0
    bl fn_800E49D0
    mr r4, r3
    lwz r3, 0xbc(r31)
    bl fn_8005F7B0
    lwz r4, 0xbc(r31)
    li r0, 0x0
    lis r3, lbl_80330EAC@ha
    stb r0, 0x87(r4)
    addi r3, r3, lbl_80330EAC@l
    addic. r4, r3, 0x28c
    lwz r3, 0xbc(r31)
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4001
    ori r0, r0, 0xe400
    stw r0, 0x0(r3)
    beq LEf328
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq LEf328
    beq LEf2fc
    lbz r0, 0x12(r3)
    b LEf300
    LEf2fc:
    li r0, 0xc
    LEf300:
    clrlwi r0, r0, 24
    cmplwi r0, 0x3
    bne LEf328
    lis r4, lbl_8027F26C@ha
    lwz r3, 0xb8(r31)
    addi r4, r4, lbl_8027F26C@l
    addi r4, r4, 0x213
    bl fn_8006135C
    stw r3, 0xa4(r31)
    b LEf340
    LEf328:
    lis r4, lbl_8027F26C@ha
    lwz r3, 0xb8(r31)
    addi r4, r4, lbl_8027F26C@l
    addi r4, r4, 0x21a
    bl fn_8006135C
    stw r3, 0xa4(r31)
    LEf340:
    lwz r0, 0xac(r31)
    cmpwi r0, 0x2
    bne LEf35c
    lwz r3, 0xb8(r31)
    bl fn_801C4468
    lwz r3, 0xb8(r31)
    bl fn_801C6E60
    LEf35c:
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xb0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xbc
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0xe4(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_801EF39C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x74(r1)
    mulli r0, r5, 0xc
    stw r31, 0x6c(r1)
    mr r31, r4
    stw r30, 0x68(r1)
    mr r30, r3
    addi r3, r1, 0x3c
    stw r29, 0x64(r1)
    add r29, r31, r0
    addi r4, r29, 0x74
    stw r6, 0x58(r1)
    stw r6, 0x4c(r1)
    stw r6, 0x54(r1)
    stw r6, 0x5c(r1)
    stw r6, 0x58(r1)
    stw r6, 0x48(r1)
    stw r6, 0x50(r1)
    stw r6, 0x4c(r1)
    bl fn_800C9B6C
    addi r3, r1, 0x30
    addi r4, r29, 0x5c
    bl fn_800C9B6C
    addi r3, r1, 0x24
    addi r4, r29, 0x8c
    bl fn_800C9B6C
    addi r3, r31, 0x4
    addi r4, r1, 0x24
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x48
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x221
    bl strlen
    lis r4, lbl_8027F26C@ha
    mr r7, r3
    addi r6, r4, lbl_8027F26C@l
    lwz r5, 0x48(r1)
    addi r3, r1, 0x48
    li r4, 0x0
    addi r6, r6, 0x221
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LEf4b0
    mr r3, r30
    addi r4, r1, 0x48
    bl fn_800C9B6C
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    b LEf6a0
    LEf4b0:
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x18
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x222
    bl fn_800CB90C
    addi r3, r1, 0xc
    addi r4, r1, 0x18
    addi r5, r1, 0x30
    bl fn_800CB8A4
    addi r3, r1, 0x54
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r31, 0x4
    addi r4, r1, 0x54
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x48
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x221
    bl strlen
    lis r4, lbl_8027F26C@ha
    mr r7, r3
    addi r6, r4, lbl_8027F26C@l
    lwz r5, 0x48(r1)
    addi r3, r1, 0x48
    li r4, 0x0
    addi r6, r6, 0x221
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LEf5a8
    mr r3, r30
    addi r4, r1, 0x48
    bl fn_800C9B6C
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    b LEf6a0
    LEf5a8:
    addi r3, r31, 0x4
    addi r4, r1, 0x3c
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x48
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x221
    bl strlen
    lis r4, lbl_8027F26C@ha
    mr r7, r3
    addi r6, r4, lbl_8027F26C@l
    lwz r5, 0x48(r1)
    addi r3, r1, 0x48
    li r4, 0x0
    addi r6, r6, 0x221
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LEf64c
    mr r3, r30
    addi r4, r1, 0x48
    bl fn_800C9B6C
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    b LEf6a0
    LEf64c:
    lis r4, lbl_8027F26C@ha
    mr r3, r30
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x8
    addi r4, r4, 0x221
    bl fn_800C9ABC
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    LEf6a0:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801EF6BC(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    lis r4, lbl_8027F26C@ha
    stw r0, 0x104(r1)
    addi r4, r4, lbl_8027F26C@l
    li r0, 0x0
    addi r5, r1, 0x8
    stw r31, 0xfc(r1)
    addi r4, r4, 0x224
    stw r30, 0xf8(r1)
    mr r30, r3
    addi r3, r1, 0xcc
    stw r29, 0xf4(r1)
    stw r0, 0xe8(r1)
    stw r0, 0xdc(r1)
    stw r0, 0xe4(r1)
    stw r0, 0xec(r1)
    stw r0, 0xe8(r1)
    stw r0, 0xd8(r1)
    stw r0, 0xe0(r1)
    stw r0, 0xdc(r1)
    bl fn_800C9ABC
    lis r3, lbl_80330EAC@ha
    li r29, 0x0
    addi r3, r3, lbl_80330EAC@l
    stw r29, 0xc0(r30)
    addic. r31, r3, 0x28c
    stw r29, 0xc4(r30)
    beq LEf73c
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    bne LEf764
    LEf73c:
    addi r3, r1, 0xcc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xd8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xe4
    li r4, -0x1
    bl fn_800C9A60
    b LEfb10
    LEf764:
    beq LEf76c
    lwz r29, 0x0(r3)
    LEf76c:
    addi r3, r29, 0x4
    bl strlen
    mr r5, r3
    addi r3, r1, 0xd8
    addi r4, r29, 0x4
    bl fn_800C96F8
    addi r3, r1, 0xc0
    addi r4, r1, 0xcc
    addi r5, r1, 0xd8
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0xb4
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0xc0
    addi r5, r5, 0x1bf
    bl fn_800CB90C
    addi r3, r1, 0xa8
    addi r4, r1, 0xb4
    addi r5, r1, 0xd8
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x9c
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0xa8
    addi r5, r5, 0x229
    bl fn_800CB90C
    addi r3, r1, 0xe4
    addi r4, r1, 0x9c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x9c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xb4
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xc0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xe4
    bl fn_800C93EC
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LEfaec
    addi r3, r1, 0xe4
    bl fn_800C93EC
    bl fn_8005C84C
    stw r3, 0xc0(r30)
    bl fn_80061870
    stw r3, 0xc4(r30)
    addi r3, r1, 0x90
    addi r4, r1, 0xcc
    addi r5, r1, 0xd8
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x84
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x90
    addi r5, r5, 0x1bf
    bl fn_800CB90C
    addi r3, r1, 0x78
    addi r4, r1, 0x84
    addi r5, r1, 0xd8
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x6c
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x78
    addi r5, r5, 0x208
    bl fn_800CB90C
    addi r3, r1, 0xe4
    addi r4, r1, 0x6c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x6c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x78
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x84
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x90
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xe4
    bl fn_800C93EC
    bl fn_8006CE14
    lwz r6, 0xc4(r30)
    addi r4, r1, 0xcc
    addi r5, r1, 0xd8
    stw r3, 0x48(r6)
    addi r3, r1, 0x60
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x54
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x60
    addi r5, r5, 0x1bf
    bl fn_800CB90C
    addi r3, r1, 0x48
    addi r4, r1, 0x54
    addi r5, r1, 0xd8
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x3c
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x48
    addi r5, r5, 0x20c
    bl fn_800CB90C
    addi r3, r1, 0xe4
    addi r4, r1, 0x3c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x60
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xe4
    bl fn_800C93EC
    bl fn_80065EE8
    lwz r6, 0xc4(r30)
    addi r4, r1, 0xcc
    addi r5, r1, 0xd8
    stw r3, 0x40(r6)
    addi r3, r1, 0x30
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x24
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x30
    addi r5, r5, 0x1bf
    bl fn_800CB90C
    addi r3, r1, 0x18
    addi r4, r1, 0x24
    addi r5, r1, 0xd8
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0xc
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x18
    addi r5, r5, 0x1c9
    bl fn_800CB90C
    addi r3, r1, 0xe4
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xe4
    bl fn_800C93EC
    bl fn_8006D948
    lwz r4, 0xc4(r30)
    stw r3, 0x4c(r4)
    lwz r3, 0xc4(r30)
    bl fn_8006140C
    lwz r6, 0xc4(r30)
    li r5, 0xff
    li r0, 0x4
    mr r4, r31
    lwz r3, 0x0(r6)
    ori r3, r3, 0x8000
    stw r3, 0x0(r6)
    lwz r6, 0xc4(r30)
    lbz r3, 0x85(r6)
    ori r3, r3, 0xf0
    stb r3, 0x85(r6)
    lwz r3, 0xc4(r30)
    stb r5, 0x84(r3)
    lwz r3, 0xc4(r30)
    stb r0, 0x87(r3)
    lwz r3, 0xc4(r30)
    bl fn_8008CDE0
    lwz r31, 0xc4(r30)
    bl fn_80061870
    stw r3, 0xc8(r30)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    lwz r3, 0xc8(r30)
    stw r31, 0x4(r3)
    lwz r3, 0xc8(r30)
    bl fn_8005F7E0
    bl fn_800E49D0
    mr r4, r3
    lwz r3, 0xc8(r30)
    bl fn_8005F7B0
    lwz r3, 0xc8(r30)
    li r0, 0x0
    stb r0, 0x87(r3)
    lwz r3, 0xc8(r30)
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4001
    ori r0, r0, 0xe400
    stw r0, 0x0(r3)
    lwz r3, 0xc4(r30)
    bl fn_801C6E60
    LEfaec:
    addi r3, r1, 0xcc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xd8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xe4
    li r4, -0x1
    bl fn_800C9A60
    LEfb10:
    lwz r0, 0x104(r1)
    lwz r31, 0xfc(r1)
    lwz r30, 0xf8(r1)
    lwz r29, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_801EFB2C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    mr r31, r3
    stw r30, 0x68(r1)
    mr. r30, r4
    beq LEfb58
    lwz r0, 0xa8(r31)
    cmpwi r0, 0x0
    beq LEfb64
    LEfb58:
    li r0, 0x0
    stw r0, 0xd0(r31)
    b LEfdb0
    LEfb64:
    li r0, 0x0
    lis r3, lbl_8027F26C@ha
    stw r0, 0x58(r1)
    addi r4, r3, lbl_8027F26C@l
    addi r3, r1, 0x48
    addi r5, r1, 0x8
    stw r0, 0x54(r1)
    addi r4, r4, 0x1d6
    stw r0, 0x5c(r1)
    stw r0, 0x58(r1)
    bl fn_800C9ABC
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0x48
    bl fn_800C992C
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x1bf
    bl strlen
    lis r4, lbl_8027F26C@ha
    mr r5, r3
    addi r4, r4, lbl_8027F26C@l
    addi r3, r1, 0x48
    addi r4, r4, 0x1bf
    bl fn_800C992C
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0x48
    bl fn_800C992C
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x3c
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x48
    addi r5, r5, 0x229
    bl fn_800CB90C
    addi r3, r1, 0x54
    addi r4, r1, 0x3c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    bl fn_800C93EC
    bl fn_8005C84C
    stw r3, 0xcc(r31)
    bl fn_80061870
    lis r4, lbl_8027F26C@ha
    stw r3, 0xd0(r31)
    addi r5, r4, lbl_8027F26C@l
    addi r3, r1, 0x30
    addi r4, r1, 0x48
    addi r5, r5, 0x208
    bl fn_800CB90C
    addi r3, r1, 0x54
    addi r4, r1, 0x30
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    bl fn_800C93EC
    bl fn_8006CE14
    lwz r6, 0xd0(r31)
    lis r4, lbl_8027F26C@ha
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x48
    stw r3, 0x48(r6)
    addi r3, r1, 0x24
    addi r5, r5, 0x20c
    bl fn_800CB90C
    addi r3, r1, 0x54
    addi r4, r1, 0x24
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    bl fn_800C93EC
    bl fn_80065EE8
    lwz r6, 0xd0(r31)
    lis r4, lbl_8027F26C@ha
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x48
    stw r3, 0x40(r6)
    addi r3, r1, 0x18
    addi r5, r5, 0x1c9
    bl fn_800CB90C
    addi r3, r1, 0x54
    addi r4, r1, 0x18
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    bl fn_800C93EC
    bl fn_8006D948
    lwz r6, 0xd0(r31)
    lis r4, lbl_8027F26C@ha
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x48
    stw r3, 0x4c(r6)
    addi r3, r1, 0xc
    addi r5, r5, 0x20f
    bl fn_800CB90C
    addi r3, r1, 0x54
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x54
    bl fn_800C93EC
    bl fn_800639B4
    lwz r4, 0xd0(r31)
    stw r3, 0x44(r4)
    lwz r3, 0xd0(r31)
    bl fn_8006140C
    lwz r3, 0xd0(r31)
    lfs f0, lbl_8036B7D0(r0)
    lwz r0, 0x0(r3)
    oris r0, r0, 0x104
    stw r0, 0x0(r3)
    lwz r3, 0xd0(r31)
    stfs f0, 0x5c(r3)
    bl fn_80040844
    lwz r0, 0xd0(r31)
    li r4, -0x1
    stw r0, 0x34(r3)
    addi r3, r1, 0x48
    bl fn_800C9A60
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    LEfdb0:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801EFDC8(...) {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    stmw r21, 0x274(r1)
    mr r25, r3
    bl fn_800D58C0
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x178
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x22e
    bl fn_800C9ABC
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x234
    bl strlen
    lis r4, lbl_8027F26C@ha
    mr r5, r3
    addi r4, r4, lbl_8027F26C@l
    addi r3, r1, 0x178
    addi r4, r4, 0x234
    bl fn_800C992C
    li r22, 0x0
    li r3, 0x60
    bl fn_800C42D8
    mr. r26, r3
    beq LEfe64
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0xf8
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x28
    addi r4, r4, 0x1db
    bl fn_800C9ABC
    mr r3, r26
    addi r4, r1, 0x178
    addi r5, r1, 0xf8
    li r22, 0x1
    bl fn_800C91EC
    mr r26, r3
    LEfe64:
    extsb. r0, r22
    beq LEfe78
    addi r3, r1, 0xf8
    li r4, -0x1
    bl fn_800C9A60
    LEfe78:
    li r0, 0x0
    lis r3, lbl_8027F26C@ha
    stw r0, 0x170(r1)
    addi r4, r3, lbl_8027F26C@l
    addi r3, r1, 0xec
    addi r5, r1, 0x24
    stw r0, 0x164(r1)
    addi r4, r4, 0x240
    stw r0, 0x16c(r1)
    stw r0, 0x174(r1)
    stw r0, 0x170(r1)
    stw r0, 0x160(r1)
    stw r0, 0x168(r1)
    stw r0, 0x164(r1)
    bl fn_800C9ABC
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x224
    addi r4, r4, lbl_8027F26C@l
    li r5, 0x20
    addi r4, r4, 0x246
    bl strncpy
    lwz r12, 0x224(r1)
    mr r3, r26
    lwz r11, 0x228(r1)
    addi r4, r1, 0xec
    lwz r10, 0x22c(r1)
    addi r5, r1, 0x244
    lwz r9, 0x230(r1)
    lwz r8, 0x234(r1)
    lwz r7, 0x238(r1)
    lwz r6, 0x23c(r1)
    lwz r0, 0x240(r1)
    stw r12, 0x244(r1)
    stw r11, 0x248(r1)
    stw r10, 0x24c(r1)
    stw r9, 0x250(r1)
    stw r8, 0x254(r1)
    stw r7, 0x258(r1)
    stw r6, 0x25c(r1)
    stw r0, 0x260(r1)
    bl fn_800C908C
    addi r3, r1, 0xec
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8027F26C@ha
    addi r27, r1, 0x204
    addi r24, r3, lbl_8027F26C@l
    b LF0060
    LEff38:
    mr r4, r26
    addi r3, r1, 0xe0
    bl fn_800C8CB4
    addi r3, r1, 0x16c
    addi r4, r1, 0xe0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xe0
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r26
    addi r3, r1, 0x204
    bl fn_800C8D58
    mr r3, r27
    bl strlen
    mr r5, r3
    mr r4, r27
    addi r3, r1, 0x160
    bl fn_800C96F8
    addi r3, r24, 0x24e
    bl strlen
    mr r6, r3
    addi r3, r1, 0x160
    addi r4, r24, 0x24e
    li r5, 0x0
    bl fn_800D5948
    mr r22, r3
    addis r0, r22, 0x1
    cmplwi r0, 0xffff
    beq LF0040
    mr r6, r22
    addi r3, r1, 0xd4
    addi r4, r1, 0x160
    li r5, 0x0
    bl fn_800D5D04
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0xc8
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0xd4
    addi r4, r4, 0x222
    bl fn_800CBF24
    addi r3, r1, 0x16c
    addi r4, r1, 0xc8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0xc8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xd4
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xbc
    addi r4, r1, 0x160
    addi r5, r22, 0x1
    li r6, 0x4
    bl fn_800D5D04
    addi r3, r1, 0x160
    addi r4, r1, 0xbc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xbc
    li r4, -0x1
    bl fn_800C9A60
    LF0040:
    addi r3, r25, 0x4
    addi r4, r1, 0x16c
    bl fn_800D59CC
    addi r3, r3, 0xc
    addi r4, r1, 0x160
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    LF0060:
    mr r3, r26
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LEff38
    mr r3, r26
    li r4, 0x1
    bl fn_800C9120
    li r0, 0x0
    lis r3, lbl_8027F26C@ha
    stw r0, 0x158(r1)
    addi r4, r3, lbl_8027F26C@l
    addi r3, r1, 0x13c
    addi r5, r1, 0x20
    stw r0, 0x14c(r1)
    addi r4, r4, 0x1bb
    stw r0, 0x154(r1)
    stw r0, 0x15c(r1)
    stw r0, 0x158(r1)
    stw r0, 0x148(r1)
    stw r0, 0x150(r1)
    stw r0, 0x14c(r1)
    bl fn_800C9ABC
    lis r3, lbl_8027F25C@ha
    li r9, 0x0
    addi r5, r3, lbl_8027F25C@l
    lis r3, lbl_80330EAC@ha
    addi r4, r3, lbl_80330EAC@l
    stw r9, 0x134(r1)
    lwz r8, 0x0(r5)
    addi r0, r4, 0x2e0
    stw r9, 0x128(r1)
    lis r3, lbl_8027F26C@ha
    lwz r7, 0x4(r5)
    mr r30, r25
    lwz r6, 0x8(r5)
    addi r28, r1, 0x30
    lwz r5, 0xc(r5)
    addi r29, r1, 0x184
    stw r9, 0x130(r1)
    addi r31, r3, lbl_8027F26C@l
    li r26, 0x0
    stw r9, 0x138(r1)
    stw r9, 0x134(r1)
    stw r9, 0x124(r1)
    stw r9, 0x12c(r1)
    stw r9, 0x128(r1)
    stw r8, 0x114(r1)
    stw r7, 0x118(r1)
    stw r6, 0x11c(r1)
    stw r5, 0x120(r1)
    stw r4, 0x30(r1)
    stw r0, 0x34(r1)
    LF0130:
    lwz r3, 0x0(r28)
    lwz r3, 0x188(r3)
    lwz r23, 0x0(r3)
    mr r3, r23
    bl strlen
    mr r5, r3
    mr r4, r23
    addi r3, r30, 0x5c
    bl fn_800C96F8
    lwz r3, 0x0(r28)
    lwz r3, 0x18c(r3)
    lwz r23, 0x0(r3)
    mr r3, r23
    bl strlen
    mr r5, r3
    mr r4, r23
    addi r3, r30, 0x74
    bl fn_800C96F8
    lwz r3, 0x0(r28)
    bl fn_80050AB8
    mr r24, r3
    bl strlen
    mr r5, r3
    mr r4, r24
    addi r3, r30, 0x8c
    bl fn_800C96F8
    lwz r3, 0x0(r28)
    lwz r3, 0x190(r3)
    lbz r27, 0x8(r3)
    cmpwi r27, 0x5
    bne LF01b0
    li r27, 0x0
    LF01b0:
    mr r4, r25
    mr r5, r26
    addi r3, r1, 0xb0
    bl fn_801EF39C
    addi r3, r1, 0x148
    addi r4, r1, 0xb0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xb0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r31, 0x221
    bl strlen
    mr r5, r3
    addi r3, r30, 0x2c
    addi r4, r31, 0x221
    bl fn_800C96F8
    addi r3, r31, 0x221
    bl strlen
    mr r5, r3
    addi r3, r30, 0x44
    addi r4, r31, 0x221
    bl fn_800C96F8
    li r22, 0x0
    li r23, 0x0
    li r21, 0x0
    li r3, 0x60
    bl fn_800C42D8
    mr. r24, r3
    beq LF028c
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0xa4
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x1db
    bl fn_800C9ABC
    addi r3, r1, 0x98
    addi r4, r1, 0x13c
    addi r5, r1, 0x148
    li r22, 0x1
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x8c
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x98
    addi r5, r5, 0x250
    li r23, 0x1
    bl fn_800CB90C
    mr r3, r24
    addi r4, r1, 0x8c
    addi r5, r1, 0xa4
    li r21, 0x1
    bl fn_800C91EC
    mr r24, r3
    LF028c:
    extsb. r0, r21
    beq LF02a0
    addi r3, r1, 0x8c
    li r4, -0x1
    bl fn_800C9A60
    LF02a0:
    extsb. r0, r23
    beq LF02b4
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    LF02b4:
    extsb. r0, r22
    beq LF02c8
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    LF02c8:
    addi r22, r30, 0x44
    b LF03a0
    LF02d0:
    mr r4, r24
    addi r3, r1, 0x80
    bl fn_800C8CB4
    addi r3, r1, 0x154
    addi r4, r1, 0x80
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x80
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r31, 0x255
    bl strlen
    lwz r5, 0x154(r1)
    mr r7, r3
    addi r3, r1, 0x154
    addi r6, r31, 0x255
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LF034c
    mr r4, r24
    addi r3, r1, 0x1e4
    bl fn_800C8D58
    addi r23, r1, 0x1e4
    mr r3, r23
    bl strlen
    mr r5, r3
    mr r3, r22
    mr r4, r23
    bl fn_800C96F8
    LF034c:
    addi r3, r31, 0x25b
    bl strlen
    lwz r5, 0x154(r1)
    mr r7, r3
    addi r3, r1, 0x154
    addi r6, r31, 0x25b
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LF03a0
    mr r4, r24
    addi r3, r1, 0x1c4
    bl fn_800C8D58
    addi r23, r1, 0x1c4
    mr r3, r23
    bl strlen
    mr r5, r3
    mr r4, r23
    addi r3, r30, 0x2c
    bl fn_800C96F8
    b LF03b0
    LF03a0:
    mr r3, r24
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LF02d0
    LF03b0:
    mr r3, r24
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x104
    addi r4, r1, 0x8
    addi r5, r1, 0xc
    bl fn_800D6878
    li r21, 0x0
    li r22, 0x0
    li r23, 0x0
    li r3, 0x60
    bl fn_800C42D8
    mr. r24, r3
    beq LF0448
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x74
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x18
    addi r4, r4, 0x1db
    bl fn_800C9ABC
    addi r3, r1, 0x68
    addi r4, r1, 0x13c
    addi r5, r1, 0x148
    li r21, 0x1
    bl fn_800CB8A4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x5c
    addi r5, r4, lbl_8027F26C@l
    addi r4, r1, 0x68
    addi r5, r5, 0x263
    li r22, 0x1
    bl fn_800CB90C
    mr r3, r24
    addi r4, r1, 0x5c
    addi r5, r1, 0x74
    li r23, 0x1
    bl fn_800C91EC
    mr r24, r3
    LF0448:
    extsb. r0, r23
    beq LF045c
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    LF045c:
    extsb. r0, r22
    beq LF0470
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    LF0470:
    extsb. r0, r21
    beq LF0484
    addi r3, r1, 0x74
    li r4, -0x1
    bl fn_800C9A60
    LF0484:
    addi r3, r1, 0x50
    addi r4, r31, 0x26c
    addi r5, r1, 0x14
    bl fn_800C9ABC
    mr r4, r24
    addi r3, r1, 0x1a4
    addi r5, r1, 0x50
    bl fn_800C8DCC
    lwz r23, 0x1a4(r1)
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    li r22, 0x0
    b LF0538
    LF04bc:
    mr r3, r24
    bl fn_800C8EFC
    mr r4, r24
    addi r3, r1, 0x44
    bl fn_800C8CB4
    addi r3, r1, 0x130
    addi r4, r1, 0x44
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r24
    addi r3, r1, 0x184
    bl fn_800C8D58
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x124
    bl fn_800C96F8
    addi r3, r1, 0x104
    addi r4, r1, 0x130
    bl fn_800D59CC
    addi r3, r3, 0xc
    addi r4, r1, 0x124
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r22, r22, 0x1
    LF0538:
    cmpw r22, r23
    blt LF04bc
    mr r3, r24
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x104
    addi r4, r30, 0x8c
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x124
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r31, 0x221
    bl strlen
    lwz r5, 0x124(r1)
    mr r7, r3
    addi r3, r1, 0x124
    addi r6, r31, 0x221
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LF05b4
    addi r3, r1, 0x104
    addi r4, r30, 0x5c
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x124
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    LF05b4:
    addi r3, r31, 0x221
    bl strlen
    lwz r5, 0x124(r1)
    mr r7, r3
    addi r3, r1, 0x124
    addi r6, r31, 0x221
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LF0620
    clrlslwi r0, r27, 30, 2
    addi r3, r1, 0x114
    lwzx r4, r3, r0
    addi r3, r1, 0x38
    addi r5, r1, 0x10
    bl fn_800C9ABC
    addi r3, r1, 0x104
    addi r4, r1, 0x38
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x124
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    LF0620:
    addi r3, r31, 0x221
    bl strlen
    lwz r5, 0x124(r1)
    mr r7, r3
    addi r3, r1, 0x124
    addi r6, r31, 0x221
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LF0660
    addi r3, r30, 0x14
    addi r4, r1, 0x148
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    b LF0674
    LF0660:
    addi r3, r30, 0x14
    addi r4, r1, 0x124
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    LF0674:
    addi r3, r1, 0x104
    bl fn_801F1888
    lwz r4, 0x108(r1)
    cmplwi r4, 0x0
    beq LF0690
    addi r3, r1, 0x104
    bl fn_800D6374
    LF0690:
    addi r26, r26, 0x1
    addi r30, r30, 0xc
    cmpwi r26, 0x2
    addi r28, r28, 0x4
    blt LF0130
    addi r3, r1, 0x124
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x130
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x13c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x148
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x154
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x160
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x16c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x178
    li r4, -0x1
    bl fn_800C9A60
    lmw r21, 0x274(r1)
    lwz r0, 0x2a4(r1)
    mtlr r0
    addi r1, r1, 0x2a0
    blr
}

asm void fn_801F0718(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stfd f31, 0xe0(r1)
    psq_st f31, 0xe8(r1), 0, 0
    stfd f30, 0xd0(r1)
    psq_st f30, 0xd8(r1), 0, 0
    stfd f29, 0xc0(r1)
    psq_st f29, 0xc8(r1), 0, 0
    stfd f28, 0xb0(r1)
    psq_st f28, 0xb8(r1), 0, 0
    stfd f27, 0xa0(r1)
    psq_st f27, 0xa8(r1), 0, 0
    stfd f26, 0x90(r1)
    psq_st f26, 0x98(r1), 0, 0
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    mr r30, r3
    bl fn_80068548
    lhz r4, 0x4c(r30)
    mr r31, r3
    lfs f26, lbl_8036B7C8(r0)
    cmplwi r4, 0x0
    beq LF07a8
    lhz r3, 0x4e(r30)
    lis r0, 0x4330
    stw r0, 0x78(r1)
    lfd f2, lbl_8036B7D8(r0)
    stw r3, 0x7c(r1)
    lfd f0, 0x78(r1)
    stw r4, 0x84(r1)
    fsubs f1, f0, f2
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f2
    fdivs f26, f1, f0
    LF07a8:
    lwz r6, 0x38(r30)
    fmr f5, f26
    lwz r5, 0x3c(r30)
    lwz r4, 0x40(r30)
    lwz r3, 0x44(r30)
    lfs f1, 0x0(r6)
    lfs f2, 0x0(r5)
    lfs f3, 0x0(r4)
    lfs f4, 0x0(r3)
    bl fn_80059500
    lwz r5, 0x3c(r30)
    fmr f27, f1
    lwz r6, 0x38(r30)
    fmr f5, f26
    lwz r4, 0x40(r30)
    lwz r3, 0x44(r30)
    lfs f1, 0x4(r6)
    lfs f2, 0x4(r5)
    lfs f3, 0x4(r4)
    lfs f4, 0x4(r3)
    bl fn_80059500
    lwz r5, 0x3c(r30)
    fmr f28, f1
    lwz r6, 0x38(r30)
    fmr f5, f26
    lwz r4, 0x40(r30)
    lwz r3, 0x44(r30)
    lfs f1, 0x8(r6)
    lfs f2, 0x8(r5)
    lfs f3, 0x8(r4)
    lfs f4, 0x8(r3)
    bl fn_80059500
    lwz r5, 0x3c(r30)
    fmr f29, f1
    lwz r6, 0x38(r30)
    fmr f5, f26
    lwz r4, 0x40(r30)
    lwz r3, 0x44(r30)
    lfs f1, 0xc(r6)
    lfs f2, 0xc(r5)
    lfs f3, 0xc(r4)
    lfs f4, 0xc(r3)
    bl fn_80059500
    lwz r5, 0x3c(r30)
    fmr f30, f1
    lwz r6, 0x38(r30)
    fmr f5, f26
    lwz r4, 0x40(r30)
    lwz r3, 0x44(r30)
    lfs f1, 0x10(r6)
    lfs f2, 0x10(r5)
    lfs f3, 0x10(r4)
    lfs f4, 0x10(r3)
    bl fn_80059500
    lwz r5, 0x3c(r30)
    fmr f31, f1
    lwz r6, 0x38(r30)
    fmr f5, f26
    lwz r4, 0x40(r30)
    lwz r3, 0x44(r30)
    lfs f1, 0x14(r6)
    lfs f2, 0x14(r5)
    lfs f3, 0x14(r4)
    lfs f4, 0x14(r3)
    bl fn_80059500
    lwz r6, 0x38(r30)
    fmr f5, f26
    lwz r5, 0x3c(r30)
    lwz r4, 0x40(r30)
    lwz r3, 0x44(r30)
    lfs f1, 0x18(r6)
    lfs f2, 0x18(r5)
    lfs f3, 0x18(r4)
    lfs f4, 0x18(r3)
    bl fn_80059500
    stfs f27, 0xe0(r31)
    lis r3, lbl_8027F250@ha
    addi r6, r3, lbl_8027F250@l
    fneg f2, f1
    stfs f28, 0xe4(r31)
    addi r3, r1, 0x14
    lfs f0, lbl_8036B7D4(r0)
    li r4, 0x58
    stfs f29, 0xe8(r31)
    fmuls f1, f0, f30
    lwz r0, 0x8(r6)
    lwz r5, 0x0(r6)
    stw r0, 0x10(r1)
    lwz r0, 0x4(r6)
    stw r5, 0x8(r1)
    stw r0, 0xc(r1)
    stfs f2, 0x10(r1)
    bl fn_80202300
    lfs f0, lbl_8036B7D4(r0)
    addi r3, r1, 0x44
    li r4, 0x59
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0x8
    addi r3, r1, 0x14
    mr r5, r4
    bl fn_802029C4
    addi r4, r1, 0x8
    addi r3, r1, 0x44
    mr r5, r4
    bl fn_802029C4
    addi r3, r31, 0xe0
    addi r4, r1, 0x8
    addi r5, r31, 0xd4
    bl fn_80203184
    addi r3, r31, 0xd4
    addi r4, r31, 0xec
    addi r5, r31, 0xe0
    bl fn_80067FE8
    lhz r3, 0x4e(r30)
    addi r0, r3, 0x1
    sth r0, 0x4e(r30)
    lhz r3, 0x4e(r30)
    lhz r0, 0x4c(r30)
    cmplw r3, r0
    blt LF09a0
    lhz r4, 0x48(r30)
    mr r3, r30
    addi r0, r4, 0x1
    sth r0, 0x48(r30)
    bl fn_8000C188
    LF09a0:
    psq_l f31, 0xe8(r1), 0, 0
    lfd f31, 0xe0(r1)
    psq_l f30, 0xd8(r1), 0, 0
    lfd f30, 0xd0(r1)
    psq_l f29, 0xc8(r1), 0, 0
    lfd f29, 0xc0(r1)
    psq_l f28, 0xb8(r1), 0, 0
    lfd f28, 0xb0(r1)
    psq_l f27, 0xa8(r1), 0, 0
    lfd f27, 0xa0(r1)
    psq_l f26, 0x98(r1), 0, 0
    lfd f26, 0x90(r1)
    lwz r31, 0x8c(r1)
    lwz r0, 0xf4(r1)
    lwz r30, 0x88(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}
