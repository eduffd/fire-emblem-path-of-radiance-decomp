/* game/monster_80145EBC.s whole-unit conversion (wave-12 lane fied22-q44).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Zero indirect sites (no bctrl/
   bctr, no jumptables). No float-dance sites at all (standing order 22: no
   xoris 0x8000, no lis 0x4330, no lfd bias literals, no fsubs) - the unit
   is a pure integer name-lookup strcmp chain. Every lbl_ use is a
   lis@ha/addi@l address pair (lbl_80276BC8 string base, lbl_80330708,
   lbl_80330EAC), transcribed verbatim on array externs (rows 2175/2185);
   no sda21 reads, no lwzu @l sites, so this TU emits no .sdata2/.sdata of
   its own and shifts no pool. Call targets (fn_8000D2BC, fn_800BDD08,
   fn_8014D8FC, strcmp) read extern void decls (monster_8009A67C.c
   precedent).
*/

extern void fn_8000D2BC(...);
extern void fn_800BDD08(...);
extern void fn_8014D8FC(...);
extern void strcmp(...);

extern unsigned char lbl_80276BC8[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];

asm void fn_80145EBC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80276BC8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r4, lbl_80276BC8@l
    addi r3, r3, 0x94
    bl fn_8000D2BC
    addi r0, r3, 0x4
    lwz r31, 0x0(r3)
    mr r30, r0
    li r29, 0x0
    b L45f2c
    L45f00:
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L45f24
    mr r4, r28
    bl strcmp
    cmpwi r3, 0x0
    bne L45f24
    mr r3, r30
    b L45f38
    L45f24:
    addi r29, r29, 0x1
    addi r30, r30, 0x8
    L45f2c:
    cmpw r29, r31
    blt L45f00
    li r3, 0x0
    L45f38:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145F58(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80276BC8@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    addi r3, r5, lbl_80276BC8@l
    mr r27, r4
    addi r3, r3, 0x9d
    bl fn_8000D2BC
    addi r0, r3, 0x4
    lwz r31, 0x0(r3)
    mr r30, r0
    li r29, 0x0
    li r28, 0x0
    b L45fc8
    L45f98:
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L45fc0
    mr r4, r26
    bl strcmp
    cmpwi r3, 0x0
    bne L45fc0
    stw r30, 0x0(r27)
    addi r27, r27, 0x4
    addi r29, r29, 0x1
    L45fc0:
    addi r28, r28, 0x1
    addi r30, r30, 0x10
    L45fc8:
    cmpw r28, r31
    blt L45f98
    mr r3, r29
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145FE8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    lis r4, lbl_80330EAC@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80330708@l
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_80330EAC@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r5, 0x188(r31)
    lwz r4, 0x468(r31)
    lwz r30, 0x0(r5)
    lwz r29, 0x0(r4)
    bl fn_8014D8FC
    lbz r3, 0x3c(r3)
    cmpwi r3, 0x32
    mr r28, r3
    blt L4603c
    subi r28, r3, 0x32
    L4603c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xa6
    bl strcmp
    cmpwi r3, 0x0
    beq L46074
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xa6
    bl strcmp
    cmpwi r3, 0x0
    bne L46084
    L46074:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L46084:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xc3
    bl strcmp
    cmpwi r3, 0x0
    beq L460bc
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xc3
    bl strcmp
    cmpwi r3, 0x0
    bne L460cc
    L460bc:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L460cc:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xcf
    bl strcmp
    cmpwi r3, 0x0
    beq L46104
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xcf
    bl strcmp
    cmpwi r3, 0x0
    bne L46114
    L46104:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L46114:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xda
    bl strcmp
    cmpwi r3, 0x0
    beq L4614c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xda
    bl strcmp
    cmpwi r3, 0x0
    bne L4615c
    L4614c:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4615c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xe7
    bl strcmp
    cmpwi r3, 0x0
    beq L46194
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xe7
    bl strcmp
    cmpwi r3, 0x0
    bne L461a4
    L46194:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L461a4:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xf2
    bl strcmp
    cmpwi r3, 0x0
    beq L461dc
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xf2
    bl strcmp
    cmpwi r3, 0x0
    bne L461ec
    L461dc:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L461ec:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xfd
    bl strcmp
    cmpwi r3, 0x0
    beq L46224
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0xfd
    bl strcmp
    cmpwi r3, 0x0
    bne L46234
    L46224:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L46234:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x109
    bl strcmp
    cmpwi r3, 0x0
    beq L4626c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x109
    bl strcmp
    cmpwi r3, 0x0
    bne L4627c
    L4626c:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4627c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x114
    bl strcmp
    cmpwi r3, 0x0
    beq L462b4
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x114
    bl strcmp
    cmpwi r3, 0x0
    bne L462c4
    L462b4:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L462c4:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x11f
    bl strcmp
    cmpwi r3, 0x0
    beq L462fc
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x11f
    bl strcmp
    cmpwi r3, 0x0
    bne L4630c
    L462fc:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4630c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x12c
    bl strcmp
    cmpwi r3, 0x0
    beq L46344
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x12c
    bl strcmp
    cmpwi r3, 0x0
    bne L46354
    L46344:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L46354:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x139
    bl strcmp
    cmpwi r3, 0x0
    beq L4638c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x139
    bl strcmp
    cmpwi r3, 0x0
    bne L4639c
    L4638c:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4639c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x146
    bl strcmp
    cmpwi r3, 0x0
    beq L463d4
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x146
    bl strcmp
    cmpwi r3, 0x0
    bne L463e4
    L463d4:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L463e4:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x150
    bl strcmp
    cmpwi r3, 0x0
    beq L4641c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x150
    bl strcmp
    cmpwi r3, 0x0
    bne L4642c
    L4641c:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4642c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x15b
    bl strcmp
    cmpwi r3, 0x0
    beq L46464
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x15b
    bl strcmp
    cmpwi r3, 0x0
    bne L46474
    L46464:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L46474:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x168
    bl strcmp
    cmpwi r3, 0x0
    beq L464ac
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x168
    bl strcmp
    cmpwi r3, 0x0
    bne L464c4
    L464ac:
    cmpwi r28, 0x10
    bne L464c4
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L464c4:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x173
    bl strcmp
    cmpwi r3, 0x0
    beq L464fc
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x173
    bl strcmp
    cmpwi r3, 0x0
    bne L4650c
    L464fc:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4650c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x17f
    bl strcmp
    cmpwi r3, 0x0
    beq L46544
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x17f
    bl strcmp
    cmpwi r3, 0x0
    bne L46554
    L46544:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L46554:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x18a
    bl strcmp
    cmpwi r3, 0x0
    beq L4658c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x18a
    bl strcmp
    cmpwi r3, 0x0
    bne L4659c
    L4658c:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4659c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x197
    bl strcmp
    cmpwi r3, 0x0
    beq L465d4
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x197
    bl strcmp
    cmpwi r3, 0x0
    bne L465e4
    L465d4:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L465e4:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1a1
    bl strcmp
    cmpwi r3, 0x0
    beq L4661c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1a1
    bl strcmp
    cmpwi r3, 0x0
    bne L4662c
    L4661c:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4662c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1ad
    bl strcmp
    cmpwi r3, 0x0
    beq L46664
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1ad
    bl strcmp
    cmpwi r3, 0x0
    bne L46674
    L46664:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L46674:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1b9
    bl strcmp
    cmpwi r3, 0x0
    beq L466ac
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1b9
    bl strcmp
    cmpwi r3, 0x0
    bne L466c4
    L466ac:
    cmpwi r28, 0x16
    bne L466c4
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x1c1
    b L46ac4
    L466c4:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1cf
    bl strcmp
    cmpwi r3, 0x0
    beq L466fc
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1cf
    bl strcmp
    cmpwi r3, 0x0
    bne L4670c
    L466fc:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4670c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1db
    bl strcmp
    cmpwi r3, 0x0
    beq L46744
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1db
    bl strcmp
    cmpwi r3, 0x0
    bne L46754
    L46744:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x1c1
    b L46ac4
    L46754:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1e6
    bl strcmp
    cmpwi r3, 0x0
    beq L4678c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1e6
    bl strcmp
    cmpwi r3, 0x0
    bne L4679c
    L4678c:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L4679c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1f3
    bl strcmp
    cmpwi r3, 0x0
    beq L467d4
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x1f3
    bl strcmp
    cmpwi r3, 0x0
    bne L467e4
    L467d4:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L467e4:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x201
    bl strcmp
    cmpwi r3, 0x0
    beq L4681c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x201
    bl strcmp
    cmpwi r3, 0x0
    bne L4682c
    L4681c:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x1c1
    b L46ac4
    L4682c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x20f
    bl strcmp
    cmpwi r3, 0x0
    beq L46864
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x20f
    bl strcmp
    cmpwi r3, 0x0
    bne L46874
    L46864:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L46874:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x21c
    bl strcmp
    cmpwi r3, 0x0
    beq L4691c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x21c
    bl strcmp
    cmpwi r3, 0x0
    beq L4691c
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x22c
    bl strcmp
    cmpwi r3, 0x0
    beq L4691c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x22c
    bl strcmp
    cmpwi r3, 0x0
    beq L4691c
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x240
    bl strcmp
    cmpwi r3, 0x0
    beq L4691c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x240
    bl strcmp
    cmpwi r3, 0x0
    bne L4692c
    L4691c:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x254
    b L46ac4
    L4692c:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x269
    bl strcmp
    cmpwi r3, 0x0
    beq L46964
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x269
    bl strcmp
    cmpwi r3, 0x0
    bne L46974
    L46964:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0xb5
    b L46ac4
    L46974:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x274
    bl strcmp
    cmpwi r3, 0x0
    beq L469ac
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x274
    bl strcmp
    cmpwi r3, 0x0
    bne L469bc
    L469ac:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x1c1
    b L46ac4
    L469bc:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x280
    bl strcmp
    cmpwi r3, 0x0
    beq L469f4
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x280
    bl strcmp
    cmpwi r3, 0x0
    bne L46a04
    L469f4:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x28c
    b L46ac4
    L46a04:
    lis r4, lbl_80276BC8@ha
    mr r3, r30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x2a2
    bl strcmp
    cmpwi r3, 0x0
    beq L46a3c
    lis r4, lbl_80276BC8@ha
    mr r3, r29
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x2a2
    bl strcmp
    cmpwi r3, 0x0
    bne L46a80
    L46a3c:
    lis r4, lbl_80330708@ha
    lis r3, lbl_80276BC8@ha
    addi r5, r4, lbl_80330708@l
    addi r4, r3, lbl_80276BC8@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x2af
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    bne L46a70
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x2c4
    b L46ac4
    L46a70:
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    addi r3, r3, 0x28c
    b L46ac4
    L46a80:
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L46aac
    lis r3, lbl_80276BC8@ha
    cmpwi r28, 0x13
    addi r4, r3, lbl_80276BC8@l
    addi r3, r4, 0x2e4
    bge L46ac4
    addi r3, r4, 0x2d7
    b L46ac4
    L46aac:
    lis r3, lbl_80276BC8@ha
    cmpwi r28, 0x13
    addi r4, r3, lbl_80276BC8@l
    addi r3, r4, 0x2fe
    bge L46ac4
    addi r3, r4, 0x2f1
    L46ac4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
