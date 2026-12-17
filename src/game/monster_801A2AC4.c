/* game/monster_801A2AC4.s whole-unit conversion (lane fied22-q229).
   .text 0x801A2AC4-0x801A2E3C, 4 fns / 888B (fn_801A2AC4 0x16C /
   fn_801A2C30 0x90 / fn_801A2CC0 0x6C / fn_801A2D2C 0x110; sizes per
   symbols.txt). Every fn is a nofralloc register-asm function (ptmf.c
   row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order: prologue, body,
   epilogue, blr -- the scheduler never runs over asm-function bodies.
   222 instructions (= 888/4), 5 .L_ branch labels dropping the
   dot-underscore (family form L801A2CF8, btlanm_8004FE98.c precedent),
   zero float ops (dance-free per census; standing order 22 dissolves per
   LANE-SPECIFIC CONTEXT), zero mtctr/bctrl/bctr, zero jumptables, zero
   psq. The 2 crclr cr1eq sites spell crxor 6,6,6. The lone sda21 read
   (fn_801A2CC0 at 0x801A2CD0, lbz r3, lbl_80367289@sda21(r0)) goes
   named-external as a scalar extern (row-2287 recipe; Q55/Q56 dissolution;
   monster_801181F8.c spells the same symbol the same way). The lis@ha/
   addi@l pairs spell verbatim on the array externs lbl_8027B368 (.rodata),
   lbl_80297118 (.data), lbl_802EF4C8 (.bss), lbl_80330EAC (.bss); all 33 bl
   sites spell bare fn symbols. The TU emits no .sdata/.sdata2 of its own,
   shifts no pool, needs no home grant. */

extern void fn_800056CC(...);
extern void fn_8000D3EC(...);
extern void fn_8001D2C8(...);
extern void fn_800285C0(...);
extern void fn_80036150(...);
extern void fn_80037BBC(...);
extern void fn_801044E0(...);
extern void fn_8019C85C(...);
extern void fn_801A3B40(...);
extern void fn_801A49AC(...);
extern void fn_801A75DC(...);
extern void fn_801A7794(...);

extern int lbl_80367289;
extern unsigned char lbl_8027B368[];
extern unsigned char lbl_80297118[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330EAC[];

asm void fn_801A2AC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027B368@ha
    lis r4, lbl_80297118@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0xe1
    stw r31, 0xc(r1)
    addi r31, r4, lbl_80297118@l
    addi r4, r31, 0x58
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0x58
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0xee
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0x58
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0xfd
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0x58
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x10c
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0x68
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x11c
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0x78
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x12c
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0x88
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x139
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0x98
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x149
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0xa8
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x157
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0xb8
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x167
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0xc8
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x177
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0xd8
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x184
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0xe8
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x193
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0xf8
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x1a2
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0x108
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x1b3
    bl fn_8000D3EC
    lis r3, lbl_8027B368@ha
    addi r4, r31, 0x118
    addi r3, r3, lbl_8027B368@l
    addi r3, r3, 0x1c1
    bl fn_8000D3EC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A2C30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r5, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80330EAC@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    bl fn_801A75DC
    lis r3, lbl_802EF4C8@ha
    lis r5, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    lbz r4, 0xa(r4)
    addi r3, r5, lbl_80330EAC@l
    bl fn_801A49AC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_80036150
    lis r3, lbl_80330EAC@ha
    li r4, 0x4
    addi r5, r3, lbl_80330EAC@l
    mr r3, r31
    lbz r0, 0x1a6(r5)
    rlwimi r0, r4, 2, 27, 29
    li r4, 0x0
    stb r0, 0x1a6(r5)
    bl fn_8019C85C
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A2CC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x1
    stw r0, 0x14(r1)
    lbz r3, lbl_80367289(r0)
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L801A2CF8
    li r4, 0x0
    L801A2CF8:
    clrlwi. r0, r4, 24
    bne L801A2D08
    li r3, 0x0
    b L801A2D1C
    L801A2D08:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1a4
    bl fn_801044E0
    L801A2D1C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A2D2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    stw r30, 0x8(r1)
    bl fn_800285C0
    bl fn_8001D2C8
    lis r4, lbl_8027B368@ha
    addi r5, r4, lbl_8027B368@l
    mr r4, r3
    addi r3, r5, 0x1d4
    crxor 6,6,6
    bl fn_800056CC
    lis r3, lbl_802EF4C8@ha
    addi r30, r3, lbl_802EF4C8@l
    lwz r3, 0x4(r30)
    lbz r4, 0x14(r30)
    bl fn_80037BBC
    bl fn_8001D2C8
    lis r4, lbl_8027B368@ha
    addi r5, r4, lbl_8027B368@l
    mr r4, r3
    addi r3, r5, 0x1dd
    crxor 6,6,6
    bl fn_800056CC
    lwz r3, 0x4(r30)
    lbz r4, 0x14(r30)
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L801A2DBC
    lbz r0, 0x18(r4)
    b L801A2DC0
    L801A2DBC:
    li r0, 0x0
    L801A2DC0:
    stb r0, 0x4(r3)
    lis r3, lbl_802EF4C8@ha
    addi r4, r3, lbl_802EF4C8@l
    lis r3, lbl_80330EAC@ha
    lwz r4, 0x0(r4)
    lwz r5, 0x4(r30)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A7794
    lis r3, lbl_802EF4C8@ha
    lis r5, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    lbz r4, 0xa(r4)
    addi r3, r5, lbl_80330EAC@l
    bl fn_801A49AC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_80036150
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    bl fn_800285C0
    lwz r3, 0x0(r3)
    mr r4, r31
    li r5, 0x0
    bl fn_801A3B40
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
