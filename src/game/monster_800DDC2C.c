/* game/monster_800DDC2C.s whole-unit conversion (wave-10 lane fied22-q36).
   6 fns, .text 0x800DDC2C-0x800DE99C (3,440B), sliced from game/
   monster_800DC5AC.s; fn_800DE99C/fn_800DE9FC already live in their own C
   TUs. Every fn is a nofralloc register-asm function (ptmf.c row-199
   recipe; rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction.
   Standing-order-22 dance census is clean: no xoris 0x8000, no lis 0x4330
   stack-pack, no lfd bias literals, no fsubs; the three clrlwi/cmplwi
   0x8000 sign checks (0x800DE07C/0x800DE3E4/0x800DE608) are integer ops
   on bl results and transcribe verbatim, and the three clrlwi. 24 bool
   checks (0x800DE38C/0x800DE3D0/0x800DE47C) likewise. Zero indirect
   sites (no bctr/mtctr/bctrl, no jumptables). Zero @sda21 sites and zero
   li-immediate label sites: all 48 label refs are 24 lis@ha/addi@l pairs
   on 3 named externs - lbl_80271860 (rodata string table, defined in
   game/data_80267B60_rodata.s), lbl_8028DFA8 (.data vtable object,
   defined in game/data_8028D40C.s), __files (char[] per game/
   800CA018_band.c precedent) - so this TU emits no .sdata/.sdata2/.data
   of its own, shifts no pool, needs no home grant. The 3 crclr cr1eq
   sites (0x800DE434/0x800DE7A8/0x800DE88C) spell crxor 6, 6, 6.
*/

extern void fn_800056CC(...);
extern void fn_8005C144(...);
extern void fn_8005C7E8(...);
extern void fn_8005C82C(...);
extern void fn_8005C84C(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061870(...);
extern void fn_80063934(...);
extern void fn_800639B4(...);
extern void fn_80065E68(...);
extern void fn_80065EE8(...);
extern void fn_8006CC6C(...);
extern void fn_8006CE14(...);
extern void fn_8006D8E8(...);
extern void fn_8006D948(...);
extern void fn_800C428C(...);
extern void fn_800C8CB4(...);
extern void fn_800C8D58(...);
extern void fn_800C8DCC(...);
extern void fn_800C8EFC(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CA6C8(...);
extern void fn_800CA728(...);
extern void fn_800CB8A4(...);
extern void fn_800CB90C(...);
extern void fn_800D59CC(...);
extern void fn_800D5D04(...);
extern void fn_800D6374(...);
extern void fn_800D6878(...);
extern void fn_800DE73C(...);
extern void fn_800DE9FC(...);
extern void fn_800DEA50(...);
extern void fn_800DEF00(...);
extern void fn_800DEF4C(...);
extern void fn_800DEF6C(...);
extern void fn_800DF724(...);
extern void fn_800DF7A0(...);
extern void fn_800DFAE0(...);
extern void fn_800E788C(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void memcmp(...);
extern void strlen(...);

extern char __files[];
extern unsigned char lbl_80271860[];
extern unsigned char lbl_8028DFA8[];

asm void fn_800DDC2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r4
    stw r0, 0x40(r4)
    stw r0, 0x48(r4)
    stw r0, 0x44(r4)
    lwz r0, 0x54(r3)
    cmplwi r0, 0x0
    beq LDdc74
    lwz r3, 0x4c(r31)
    cmplw r3, r0
    bne LDdc74
    bl fn_8006D8E8
    li r0, 0x0
    stw r0, 0x4c(r31)
    LDdc74:
    mr r3, r31
    bl fn_800616A0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DDC90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80061870
    mr. r31, r3
    beq LDdcec
    lwz r0, 0x4c(r30)
    cmplwi r0, 0x0
    beq LDdcc4
    stw r0, 0x40(r31)
    LDdcc4:
    lwz r0, 0x50(r30)
    cmplwi r0, 0x0
    beq LDdcd4
    stw r0, 0x48(r31)
    LDdcd4:
    lwz r0, 0x54(r30)
    cmplwi r0, 0x0
    beq LDdce4
    stw r0, 0x4c(r31)
    LDdce4:
    mr r3, r31
    bl fn_8006140C
    LDdcec:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DDD08(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    beq LDde08
    lis r3, lbl_8028DFA8@ha
    addi r0, r3, lbl_8028DFA8@l
    stw r0, 0x40(r31)
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq LDdd48
    bl fn_80065E68
    LDdd48:
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq LDdd58
    bl fn_8006CC6C
    LDdd58:
    lwz r0, 0x64(r31)
    addi r30, r31, 0x5c
    stw r0, 0x8(r1)
    b LDdd80
    LDdd68:
    lwz r3, 0x18(r3)
    cmplwi r3, 0x0
    beq LDdd78
    bl fn_80063934
    LDdd78:
    addi r3, r1, 0x8
    bl fn_800DE9FC
    LDdd80:
    lwz r3, 0x8(r1)
    cmplw r3, r30
    bne LDdd68
    addi r3, r31, 0x58
    bl fn_800DEF00
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    beq LDdda4
    bl fn_8005C7E8
    LDdda4:
    addic. r0, r31, 0x68
    beq LDddc8
    addic. r0, r31, 0x68
    beq LDddc8
    lwz r4, 0x6c(r31)
    cmplwi r4, 0x0
    beq LDddc8
    addi r3, r31, 0x68
    bl fn_800D6374
    LDddc8:
    addic. r0, r31, 0x58
    beq LDddec
    addic. r0, r31, 0x58
    beq LDddec
    lwz r4, 0x0(r30)
    cmplwi r4, 0x0
    beq LDddec
    addi r3, r31, 0x58
    bl fn_800DEA50
    LDddec:
    mr r3, r31
    li r4, 0x0
    bl fn_800DF724
    extsh. r0, r29
    ble LDde08
    mr r3, r31
    bl fn_800C428C
    LDde08:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800DDE28(...) {
    nofralloc
    stwu r1, -0x220(r1)
    mflr r0
    stw r0, 0x224(r1)
    stmw r25, 0x204(r1)
    mr r31, r3
    mr r30, r5
    bl fn_800DF7A0
    lis r4, lbl_8028DFA8@ha
    addi r3, r31, 0x58
    addi r0, r4, lbl_8028DFA8@l
    addi r4, r1, 0x10
    stw r0, 0x40(r31)
    addi r5, r1, 0x14
    bl fn_800DEF4C
    addi r3, r31, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xc
    bl fn_800D6878
    li r6, 0x0
    lis r3, lbl_80271860@ha
    stw r6, 0x148(r1)
    addi r4, r3, lbl_80271860@l
    li r0, -0x30
    addi r3, r1, 0xfc
    stw r6, 0x13c(r1)
    addi r4, r4, 0x5
    addi r5, r1, 0x20
    stw r6, 0x130(r1)
    stw r6, 0x124(r1)
    stw r6, 0x118(r1)
    stw r6, 0x150(r1)
    stw r6, 0x154(r1)
    stw r6, 0x158(r1)
    stw r6, 0x144(r1)
    stw r6, 0x14c(r1)
    stw r6, 0x148(r1)
    stw r6, 0x138(r1)
    stw r6, 0x140(r1)
    stw r6, 0x13c(r1)
    stw r6, 0x12c(r1)
    stw r6, 0x134(r1)
    stw r6, 0x130(r1)
    stw r6, 0x120(r1)
    stw r6, 0x128(r1)
    stw r6, 0x124(r1)
    stw r6, 0x114(r1)
    stw r6, 0x11c(r1)
    stw r6, 0x118(r1)
    stw r0, 0x28(r31)
    stb r6, 0x3c(r31)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x1dc
    addi r5, r1, 0xfc
    bl fn_800C8DCC
    addi r26, r1, 0x1dc
    mr r3, r26
    bl strlen
    mr r5, r3
    mr r4, r26
    addi r3, r1, 0x138
    bl fn_800C96F8
    addi r3, r1, 0xfc
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_80271860@ha
    addi r3, r3, lbl_80271860@l
    bl strlen
    lis r4, lbl_80271860@ha
    lwz r5, 0x138(r1)
    mr r7, r3
    addi r3, r1, 0x138
    addi r6, r4, lbl_80271860@l
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LDdf94
    lis r4, lbl_80271860@ha
    addi r3, r1, 0xf0
    addi r5, r4, lbl_80271860@l
    addi r4, r1, 0x138
    addi r5, r5, 0xc
    bl fn_800CB90C
    addi r3, r1, 0x144
    addi r4, r1, 0xf0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0xf0
    li r4, -0x1
    bl fn_800C9A60
    LDdf94:
    lis r4, lbl_80271860@ha
    addi r3, r1, 0xe4
    addi r4, r4, lbl_80271860@l
    addi r5, r1, 0x1c
    addi r4, r4, 0xe
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x1bc
    addi r5, r1, 0xe4
    bl fn_800C8DCC
    addi r26, r1, 0x1bc
    mr r3, r26
    bl strlen
    mr r5, r3
    mr r4, r26
    addi r3, r1, 0x12c
    bl fn_800C96F8
    addi r3, r1, 0xe4
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80271860@ha
    addi r3, r1, 0xd8
    addi r4, r4, lbl_80271860@l
    addi r5, r1, 0x18
    addi r4, r4, 0x14
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x19c
    addi r5, r1, 0xd8
    bl fn_800C8DCC
    lwz r26, 0x19c(r1)
    addi r3, r1, 0xd8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xcc
    addi r4, r1, 0x144
    addi r5, r1, 0x12c
    bl fn_800CB8A4
    lis r4, lbl_80271860@ha
    addi r3, r1, 0xc0
    addi r5, r4, lbl_80271860@l
    addi r4, r1, 0xcc
    addi r5, r5, 0x1e
    bl fn_800CB90C
    addi r3, r1, 0x114
    addi r4, r1, 0xc0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xc0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xcc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x114
    bl fn_800C93EC
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LDe09c
    addi r3, r1, 0x114
    bl fn_800C93EC
    bl fn_8005C84C
    stw r3, 0x48(r31)
    b LDe0a4
    LDe09c:
    li r0, 0x0
    stw r0, 0x48(r31)
    LDe0a4:
    addi r3, r1, 0xb4
    addi r4, r1, 0x144
    addi r5, r1, 0x12c
    bl fn_800CB8A4
    lis r4, lbl_80271860@ha
    addi r3, r1, 0xa8
    addi r5, r4, lbl_80271860@l
    addi r4, r1, 0xb4
    addi r5, r5, 0x23
    bl fn_800CB90C
    addi r3, r1, 0x114
    addi r4, r1, 0xa8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xa8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xb4
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x114
    bl fn_800C93EC
    bl fn_80065EE8
    stw r3, 0x4c(r31)
    addi r3, r1, 0x9c
    addi r4, r1, 0x144
    addi r5, r1, 0x12c
    bl fn_800CB8A4
    lis r4, lbl_80271860@ha
    addi r3, r1, 0x90
    addi r5, r4, lbl_80271860@l
    addi r4, r1, 0x9c
    addi r5, r5, 0x26
    bl fn_800CB90C
    addi r3, r1, 0x114
    addi r4, r1, 0x90
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x90
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x9c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x114
    bl fn_800C93EC
    bl fn_8006CE14
    cmpwi r26, 0x0
    stw r3, 0x50(r31)
    beq LDe180
    li r0, 0x0
    stw r0, 0x54(r31)
    b LDe1e4
    LDe180:
    addi r3, r1, 0x84
    addi r4, r1, 0x144
    addi r5, r1, 0x12c
    bl fn_800CB8A4
    lis r4, lbl_80271860@ha
    addi r3, r1, 0x78
    addi r5, r4, lbl_80271860@l
    addi r4, r1, 0x84
    addi r5, r5, 0x2a
    bl fn_800CB90C
    addi r3, r1, 0x114
    addi r4, r1, 0x78
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x78
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x84
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x114
    bl fn_800C93EC
    bl fn_8006D948
    stw r3, 0x54(r31)
    LDe1e4:
    li r0, 0x0
    lis r3, lbl_80271860@ha
    stw r0, 0x10c(r1)
    addi r28, r3, lbl_80271860@l
    addi r27, r1, 0x17c
    stw r0, 0x108(r1)
    mr r29, r28
    stw r0, 0x110(r1)
    stw r0, 0x10c(r1)
    b LDe474
    LDe20c:
    mr r4, r30
    addi r3, r1, 0x6c
    bl fn_800C8CB4
    addi r3, r1, 0x108
    addi r4, r1, 0x6c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x6c
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r30
    addi r3, r1, 0x17c
    bl fn_800C8D58
    mr r5, r27
    addi r3, r1, 0x60
    addi r4, r1, 0x144
    bl fn_800CB90C
    addi r3, r1, 0x54
    addi r4, r1, 0x60
    addi r5, r28, 0x1
    bl fn_800CB90C
    addi r3, r1, 0x120
    addi r4, r1, 0x54
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x60
    li r4, -0x1
    bl fn_800C9A60
    lwz r4, 0x0(r31)
    li r0, 0x0
    addi r3, r1, 0x3c
    stw r0, 0x28(r1)
    stw r0, 0x34(r1)
    stw r0, 0x24(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    stw r0, 0x30(r1)
    stw r0, 0x38(r1)
    stw r0, 0x34(r1)
    bl fn_800E788C
    addi r3, r1, 0x24
    addi r4, r1, 0x3c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r28
    bl strlen
    lwz r5, 0x24(r1)
    mr r7, r3
    mr r6, r29
    addi r3, r1, 0x24
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LDe328
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    li r0, 0x1
    b LDe3d0
    LDe328:
    lwz r6, 0x24(r1)
    addi r3, r1, 0x48
    addi r4, r1, 0x108
    li r5, 0x0
    bl fn_800D5D04
    addi r3, r1, 0x30
    addi r4, r1, 0x48
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    lwz r5, 0x24(r1)
    li r26, 0x0
    lwz r7, 0x30(r1)
    cmplw r5, r7
    bne LDe38c
    lwz r6, 0x38(r1)
    addi r3, r1, 0x24
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LDe38c
    li r26, 0x1
    LDe38c:
    clrlwi. r0, r26, 24
    beq LDe3b4
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    li r0, 0x1
    b LDe3d0
    LDe3b4:
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    li r0, 0x0
    LDe3d0:
    clrlwi. r0, r0, 24
    beq LDe474
    addi r3, r1, 0x120
    bl fn_800C93EC
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LDe41c
    addi r3, r1, 0x120
    bl fn_800C93EC
    mr r25, r3
    addi r3, r31, 0x58
    addi r4, r1, 0x108
    bl fn_800DE73C
    mr r26, r3
    mr r3, r25
    bl fn_800639B4
    stw r3, 0xc(r26)
    b LDe43c
    LDe41c:
    addi r3, r1, 0x120
    bl fn_800C93EC
    lis r4, lbl_80271860@ha
    addi r5, r4, lbl_80271860@l
    mr r4, r3
    addi r3, r5, 0x2f
    crxor 6, 6, 6
    bl fn_800056CC
    LDe43c:
    mr r4, r30
    addi r3, r1, 0x15c
    bl fn_800C8D58
    addi r26, r1, 0x15c
    addi r3, r31, 0x68
    addi r4, r1, 0x108
    bl fn_800D59CC
    addi r25, r3, 0xc
    mr r3, r26
    bl strlen
    mr r5, r3
    mr r3, r25
    mr r4, r26
    bl fn_800C96F8
    LDe474:
    mr r3, r30
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LDe20c
    addi r3, r1, 0x108
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x114
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x120
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x12c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x138
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x144
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x150
    li r4, 0x0
    bl fn_800CA6C8
    mr r3, r31
    lmw r25, 0x204(r1)
    lwz r0, 0x224(r1)
    mtlr r0
    addi r1, r1, 0x220
    blr
}

asm void fn_800DE4F0(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r7, lbl_80271860@ha
    stw r0, 0x94(r1)
    addi r7, r7, lbl_80271860@l
    stw r31, 0x8c(r1)
    mr r31, r6
    stw r30, 0x88(r1)
    mr r30, r3
    addi r3, r1, 0x5c
    stw r29, 0x84(r1)
    mr r29, r5
    addi r5, r1, 0x1c
    stw r28, 0x80(r1)
    mr r28, r4
    addi r4, r7, 0x40
    bl fn_800C9ABC
    lis r4, lbl_80271860@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_80271860@l
    addi r5, r1, 0x18
    bl fn_800C9ABC
    mr r3, r30
    mr r4, r28
    mr r6, r29
    addi r5, r1, 0x5c
    addi r7, r1, 0x50
    bl fn_800DFAE0
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8028DFA8@ha
    addi r3, r30, 0x58
    addi r0, r4, lbl_8028DFA8@l
    addi r4, r1, 0x10
    stw r0, 0x40(r30)
    addi r5, r1, 0x14
    bl fn_800DEF4C
    addi r3, r30, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xc
    bl fn_800D6878
    li r6, 0x0
    lis r3, lbl_80271860@ha
    stw r6, 0x6c(r1)
    addi r5, r3, lbl_80271860@l
    li r0, -0x30
    mr r4, r31
    stw r6, 0x68(r1)
    addi r3, r1, 0x44
    addi r5, r5, 0x1e
    stw r6, 0x70(r1)
    stw r6, 0x6c(r1)
    stw r0, 0x28(r30)
    stb r6, 0x3c(r30)
    bl fn_800CB90C
    addi r3, r1, 0x68
    addi r4, r1, 0x44
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x68
    bl fn_800C93EC
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LDe62c
    addi r3, r1, 0x68
    bl fn_800C93EC
    li r4, 0x8
    bl fn_8005C82C
    stw r3, 0x48(r30)
    b LDe634
    LDe62c:
    li r0, 0x0
    stw r0, 0x48(r30)
    LDe634:
    lis r3, lbl_80271860@ha
    mr r4, r31
    addi r5, r3, lbl_80271860@l
    addi r3, r1, 0x38
    addi r5, r5, 0x23
    bl fn_800CB90C
    addi r3, r1, 0x68
    addi r4, r1, 0x38
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x68
    bl fn_800C93EC
    bl fn_80065EE8
    lis r4, lbl_80271860@ha
    stw r3, 0x4c(r30)
    addi r5, r4, lbl_80271860@l
    mr r4, r31
    addi r3, r1, 0x2c
    addi r5, r5, 0x26
    bl fn_800CB90C
    addi r3, r1, 0x68
    addi r4, r1, 0x2c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x68
    bl fn_800C93EC
    bl fn_8006CE14
    lis r4, lbl_80271860@ha
    stw r3, 0x50(r30)
    addi r5, r4, lbl_80271860@l
    mr r4, r31
    addi r3, r1, 0x20
    addi r5, r5, 0x2a
    bl fn_800CB90C
    addi r3, r1, 0x68
    addi r4, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x68
    bl fn_800C93EC
    bl fn_8006D948
    stw r3, 0x54(r30)
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x94(r1)
    mr r3, r30
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    lwz r28, 0x80(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800DE73C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r5, __files@ha
    stw r0, 0x74(r1)
    stmw r23, 0x4c(r1)
    mr r29, r3
    lwz r28, 0x0(r4)
    mr r30, r4
    addi r24, r29, 0x4
    li r25, 0x0
    li r27, 0x1
    li r31, 0x1
    lwz r23, 0x4(r3)
    addi r3, r5, __files@l
    addi r26, r3, 0xa0
    b LDe84c
    LDe77c:
    lwz r27, 0x14(r23)
    cmplwi r28, 0x0
    lwz r0, 0xc(r23)
    mr r24, r23
    stw r0, 0x24(r1)
    stw r28, 0x28(r1)
    bge LDe7b4
    lis r4, lbl_80271860@ha
    mr r3, r26
    addi r4, r4, lbl_80271860@l
    addi r4, r4, 0x46
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LDe7b4:
    lwz r0, 0x28(r1)
    addi r3, r1, 0x30
    stw r28, 0x30(r1)
    cmplw r0, r28
    bge LDe7cc
    addi r3, r1, 0x28
    LDe7cc:
    lwz r3, 0x0(r3)
    addi r5, r1, 0x2c
    lwz r0, 0x24(r1)
    stw r3, 0x2c(r1)
    cmplw r0, r3
    bge LDe7e8
    addi r5, r1, 0x24
    LDe7e8:
    lwz r3, 0x8(r30)
    mr r4, r27
    lwz r5, 0x0(r5)
    bl memcmp
    cmpwi r3, 0x0
    bne LDe828
    lwz r3, 0x2c(r1)
    lwz r0, 0x24(r1)
    cmplw r3, r0
    bge LDe818
    li r3, -0x1
    b LDe828
    LDe818:
    bne LDe824
    li r3, 0x0
    b LDe828
    LDe824:
    li r3, 0x1
    LDe828:
    cmpwi r3, 0x0
    bge LDe83c
    lwz r23, 0x0(r23)
    li r27, 0x1
    b LDe84c
    LDe83c:
    mr r25, r23
    lwz r23, 0x4(r23)
    li r27, 0x0
    li r31, 0x0
    LDe84c:
    cmplwi r23, 0x0
    bne LDe77c
    cmplwi r25, 0x0
    beq LDe918
    lwz r3, 0xc(r25)
    lwz r0, 0x0(r30)
    stw r3, 0x18(r1)
    lwz r23, 0x8(r30)
    stw r0, 0x14(r1)
    lwz r0, 0xc(r25)
    cmplwi r0, 0x0
    bge LDe898
    lis r4, lbl_80271860@ha
    mr r3, r26
    addi r4, r4, lbl_80271860@l
    addi r4, r4, 0x46
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LDe898:
    lwz r4, 0xc(r25)
    addi r3, r1, 0x20
    lwz r0, 0x18(r1)
    stw r4, 0x20(r1)
    cmplw r0, r4
    bge LDe8b4
    addi r3, r1, 0x18
    LDe8b4:
    lwz r3, 0x0(r3)
    addi r5, r1, 0x1c
    lwz r0, 0x14(r1)
    stw r3, 0x1c(r1)
    cmplw r0, r3
    bge LDe8d0
    addi r5, r1, 0x14
    LDe8d0:
    lwz r3, 0x14(r25)
    mr r4, r23
    lwz r5, 0x0(r5)
    bl memcmp
    cmpwi r3, 0x0
    bne LDe910
    lwz r3, 0x1c(r1)
    lwz r0, 0x14(r1)
    cmplw r3, r0
    bge LDe900
    li r3, -0x1
    b LDe910
    LDe900:
    bne LDe90c
    li r3, 0x0
    b LDe910
    LDe90c:
    li r3, 0x1
    LDe910:
    cmpwi r3, 0x0
    bge LDe984
    LDe918:
    lwz r8, 0x4(r30)
    addi r3, r1, 0x34
    lbz r0, 0xc(r1)
    addi r6, r1, 0x10
    lwz r4, 0x8(r30)
    addi r7, r1, 0x8
    lwz r5, 0x0(r30)
    stw r8, 0x38(r1)
    add r5, r4, r5
    stb r0, 0x8(r1)
    bl fn_800CA728
    li r0, 0x0
    mr r3, r29
    stw r0, 0x40(r1)
    mr r4, r24
    mr r5, r27
    mr r6, r31
    addi r7, r1, 0x34
    bl fn_800DEF6C
    lwz r0, 0x3c(r1)
    addi r23, r3, 0xc
    cmplwi r0, 0x0
    beq LDe97c
    mr r3, r0
    bl fn_800C428C
    LDe97c:
    mr r3, r23
    b LDe988
    LDe984:
    addi r3, r25, 0xc
    LDe988:
    lmw r23, 0x4c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
