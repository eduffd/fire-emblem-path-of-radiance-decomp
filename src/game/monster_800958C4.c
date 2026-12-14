/* game/monster_800958C4.s whole-unit conversion (FIED-22 wave-7 lane fied22-q24).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance-free unit: the census
   found zero xoris 0x8000 / lis 0x4330 stack-pack / lfd bias / fsubs sites,
   so no dance reads arise and the TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. Zero indirect sites: no bctrl/bctr,
   no mtctr/bdnz counted loops, no cr/psq/qr sites, no jumptables. The 36
   lbl_8026D030@ha/@l lis/addi pairs (.rodata 0xCE, owner
   game/data_80267B60_rodata.s) and the 4 lbl_80330EAC@ha/@l pairs (.bss
   0xCC4, no in-tree definition - dtk auto band) keep their relocs verbatim
   on array externs (row 2185 rule). The 7 sda21 word reads (lbl_80367500
   x5, lbl_80367504 x2; both .sbss 4byte) spell named-external int scalars
   read through the (r0) form (rows 2175/2176; 80089980_band.c lbl_803674EC
   precedent). The 9 bl targets (fn_800056A0/fn_80019DF0/fn_8001CB64/
   fn_8004FC70/fn_80055204/fn_800558D8/fn_80095FF8/fn_80096EEC/
   fn_800973F0; fn_80095FF8 in-unit, defined later in this TU) read extern
   void decls (monster_8009A67C.c precedent). No li-immediate sda21 sites
   (row 2185 la-spelling does not arise), no lwzu @l sites (row 2198 does
   not arise). All stores are stack/register-based; no lbl store operands.
   All other labels read named-external through dtk's auto bands.
*/

extern void fn_800056A0(...);
extern void fn_80019DF0(...);
extern void fn_8001CB64(...);
extern void fn_8004FC70(...);
extern void fn_80055204(...);
extern void fn_800558D8(...);
extern void fn_80095FF8(...);
extern void fn_80096EEC(...);
extern void fn_800973F0(...);

extern unsigned char lbl_8026D030[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367500;
extern int lbl_80367504;

asm void fn_800958C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    rlwinm. r0, r3, 0, 24, 24
    beq L958e4
    li r3, 0x80
    bl fn_80095FF8
    b L95924
    L958e4:
    rlwinm. r0, r3, 0, 26, 26
    beq L958f8
    li r3, 0x20
    bl fn_80095FF8
    b L95924
    L958f8:
    rlwinm. r0, r3, 0, 28, 28
    beq L9590c
    li r3, 0x8
    bl fn_80095FF8
    b L95924
    L9590c:
    rlwinm. r0, r3, 0, 27, 27
    beq L95920
    li r3, 0x10
    bl fn_80095FF8
    b L95924
    L95920:
    li r3, 0x0
    L95924:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80095934(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r6, lbl_80367500(r0)
    lwz r3, 0x0(r6)
    cmplwi r3, 0x0
    bne L95974
    li r31, 0x0
    b L95988
    L95974:
    addi r31, r3, 0x28c
    lwz r0, 0x28c(r3)
    cmplwi r0, 0x0
    bne L95988
    li r31, 0x0
    L95988:
    cmplwi r31, 0x0
    beq L95abc
    mr r3, r31
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L959c8
    li r0, 0x1
    b L95ac0
    L959c8:
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x8
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L95a00
    li r0, 0x2
    b L95ac0
    L95a00:
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x80
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L95a38
    li r0, 0x1
    b L95ac0
    L95a38:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xca8(r3)
    cmpwi r0, 0x1
    ble L95abc
    mr r3, r31
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x40
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L95a84
    li r0, 0x1
    b L95ac0
    L95a84:
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x40
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L95abc
    li r0, 0x3
    b L95ac0
    L95abc:
    li r0, 0x0
    L95ac0:
    cmpwi r0, 0x1
    bne L95ad0
    li r3, 0x0
    b L95b90
    L95ad0:
    cmpwi r29, 0x52
    bne L95ae0
    li r3, 0x0
    b L95b90
    L95ae0:
    rlwinm. r0, r30, 0, 7, 7
    beq L95af8
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0xdb
    b L95b90
    L95af8:
    rlwinm. r0, r30, 0, 14, 14
    beq L95b10
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0xed
    b L95b90
    L95b10:
    rlwinm. r0, r30, 0, 30, 30
    beq L95b28
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0xfa
    b L95b90
    L95b28:
    cmplwi r28, 0x0
    beq L95b48
    lwz r3, 0x0(r28)
    li r4, 0x1
    bl fn_80055204
    cmplwi r3, 0x0
    beq L95b48
    b L95b90
    L95b48:
    rlwinm. r0, r30, 0, 25, 25
    beq L95b60
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x105
    b L95b90
    L95b60:
    cmpwi r29, 0x51
    bne L95b78
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x114
    b L95b90
    L95b78:
    cmpwi r29, 0x50
    li r3, 0x0
    bne L95b90
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0xfa
    L95b90:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80095BB0(...) {
    nofralloc
    cmpwi r3, 0x4000
    beq L95d0c
    bge L95c54
    cmpwi r3, 0x100
    beq L95d04
    bge L95c18
    cmpwi r3, 0x10
    beq L95d0c
    bge L95c00
    cmpwi r3, 0x2
    beq L95d0c
    bge L95bf4
    lis r4, 0x8000
    addi r0, r4, 0x1
    cmpw r3, r0
    bge L95d14
    b L95d04
    L95bf4:
    cmpwi r3, 0x8
    beq L95d0c
    b L95d14
    L95c00:
    cmpwi r3, 0x80
    beq L95d0c
    bge L95d14
    cmpwi r3, 0x20
    beq L95d0c
    b L95d14
    L95c18:
    cmpwi r3, 0x800
    beq L95d04
    bge L95c3c
    cmpwi r3, 0x400
    beq L95d04
    bge L95d14
    cmpwi r3, 0x200
    beq L95d04
    b L95d14
    L95c3c:
    cmpwi r3, 0x2000
    beq L95d04
    bge L95d14
    cmpwi r3, 0x1000
    beq L95d0c
    b L95d14
    L95c54:
    lis r0, 0x200
    cmpw r3, r0
    beq L95d04
    bge L95cb4
    lis r0, 0x4
    cmpw r3, r0
    beq L95d04
    bge L95c94
    lis r4, 0x1
    cmpw r3, r4
    beq L95d0c
    bge L95d14
    addi r0, r4, -0x8000
    cmpw r3, r0
    beq L95d04
    b L95d14
    L95c94:
    lis r0, 0x100
    cmpw r3, r0
    beq L95d04
    bge L95d14
    lis r0, 0x80
    cmpw r3, r0
    beq L95d04
    b L95d14
    L95cb4:
    lis r0, 0x1000
    cmpw r3, r0
    beq L95d04
    bge L95ce4
    lis r0, 0x800
    cmpw r3, r0
    beq L95d04
    bge L95d14
    lis r0, 0x400
    cmpw r3, r0
    beq L95d04
    b L95d14
    L95ce4:
    lis r0, 0x4000
    cmpw r3, r0
    beq L95d04
    bge L95d14
    lis r0, 0x2000
    cmpw r3, r0
    beq L95d04
    b L95d14
    L95d04:
    lwz r3, lbl_80367500(r0)
    blr
    L95d0c:
    lwz r3, lbl_80367504(r0)
    blr
    L95d14:
    li r3, 0x0
    blr
}

asm void fn_80095D1C(...) {
    nofralloc
    cmpwi r3, 0x4000
    beq L95f10
    bge L95dc0
    cmpwi r3, 0x100
    beq L95f40
    bge L95d84
    cmpwi r3, 0x10
    beq L95fb0
    bge L95d6c
    cmpwi r3, 0x2
    beq L95ef0
    bge L95d60
    lis r4, 0x8000
    addi r0, r4, 0x1
    cmpw r3, r0
    bge L95ff0
    b L95eb0
    L95d60:
    cmpwi r3, 0x8
    beq L95fc0
    b L95ff0
    L95d6c:
    cmpwi r3, 0x80
    beq L95fd0
    bge L95ff0
    cmpwi r3, 0x20
    beq L95fe0
    b L95ff0
    L95d84:
    cmpwi r3, 0x800
    beq L95f70
    bge L95da8
    cmpwi r3, 0x400
    beq L95f60
    bge L95ff0
    cmpwi r3, 0x200
    beq L95f50
    b L95ff0
    L95da8:
    cmpwi r3, 0x2000
    beq L95f00
    bge L95ff0
    cmpwi r3, 0x1000
    beq L95f20
    b L95ff0
    L95dc0:
    lis r0, 0x200
    cmpw r3, r0
    beq L95ec0
    bge L95e20
    lis r0, 0x4
    cmpw r3, r0
    beq L95fa0
    bge L95e00
    lis r4, 0x1
    cmpw r3, r4
    beq L95f90
    bge L95ff0
    addi r0, r4, -0x8000
    cmpw r3, r0
    beq L95f80
    b L95ff0
    L95e00:
    lis r0, 0x100
    cmpw r3, r0
    beq L95ee0
    bge L95ff0
    lis r0, 0x80
    cmpw r3, r0
    beq L95f30
    b L95ff0
    L95e20:
    lis r0, 0x1000
    cmpw r3, r0
    beq L95e90
    bge L95e50
    lis r0, 0x800
    cmpw r3, r0
    beq L95e70
    bge L95ff0
    lis r0, 0x400
    cmpw r3, r0
    beq L95ed0
    b L95ff0
    L95e50:
    lis r0, 0x4000
    cmpw r3, r0
    beq L95ea0
    bge L95ff0
    lis r0, 0x2000
    cmpw r3, r0
    beq L95e80
    b L95ff0
    L95e70:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x122
    blr
    L95e80:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x12a
    blr
    L95e90:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x132
    blr
    L95ea0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x13a
    blr
    L95eb0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x142
    blr
    L95ec0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x14a
    blr
    L95ed0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x152
    blr
    L95ee0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x15e
    blr
    L95ef0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x166
    blr
    L95f00:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x174
    blr
    L95f10:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x174
    blr
    L95f20:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x17e
    blr
    L95f30:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x18a
    blr
    L95f40:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x192
    blr
    L95f50:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x19a
    blr
    L95f60:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x1a2
    blr
    L95f70:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x1aa
    blr
    L95f80:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x1b4
    blr
    L95f90:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x1b4
    blr
    L95fa0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x1c0
    blr
    L95fb0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x1d2
    blr
    L95fc0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x1e0
    blr
    L95fd0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x1ec
    blr
    L95fe0:
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x1f4
    blr
    L95ff0:
    li r3, 0x0
    blr
}

asm void fn_80095FF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x4000
    li r5, 0xff
    stw r0, 0x14(r1)
    beq L961b4
    bge L960ac
    cmpwi r3, 0x100
    beq L961c4
    bge L96070
    cmpwi r3, 0x10
    beq L96204
    bge L96058
    cmpwi r3, 0x2
    beq L961ec
    bge L9604c
    lis r4, 0x8000
    addi r0, r4, 0x1
    cmpw r3, r0
    bge L96218
    b L9617c
    L9604c:
    cmpwi r3, 0x8
    beq L961f4
    b L96218
    L96058:
    cmpwi r3, 0x80
    beq L961fc
    bge L96218
    cmpwi r3, 0x20
    beq L9620c
    b L96218
    L96070:
    cmpwi r3, 0x800
    beq L961d4
    bge L96094
    cmpwi r3, 0x400
    beq L961a4
    bge L96218
    cmpwi r3, 0x200
    beq L961cc
    b L96218
    L96094:
    cmpwi r3, 0x2000
    beq L961ac
    bge L96218
    cmpwi r3, 0x1000
    beq L961bc
    b L96218
    L960ac:
    lis r0, 0x200
    cmpw r3, r0
    beq L96184
    bge L9610c
    lis r0, 0x4
    cmpw r3, r0
    beq L96214
    bge L960ec
    lis r4, 0x1
    cmpw r3, r4
    beq L961e4
    bge L96218
    addi r0, r4, -0x8000
    cmpw r3, r0
    beq L961dc
    b L96218
    L960ec:
    lis r0, 0x100
    cmpw r3, r0
    beq L96194
    bge L96218
    lis r0, 0x80
    cmpw r3, r0
    beq L9619c
    b L96218
    L9610c:
    lis r0, 0x1000
    cmpw r3, r0
    beq L9616c
    bge L9613c
    lis r0, 0x800
    cmpw r3, r0
    beq L9615c
    bge L96218
    lis r0, 0x400
    cmpw r3, r0
    beq L9618c
    b L96218
    L9613c:
    lis r0, 0x4000
    cmpw r3, r0
    beq L96174
    bge L96218
    lis r0, 0x2000
    cmpw r3, r0
    beq L96164
    b L96218
    L9615c:
    li r5, 0x31
    b L96218
    L96164:
    li r5, 0x30
    b L96218
    L9616c:
    li r5, 0x2f
    b L96218
    L96174:
    li r5, 0x38
    b L96218
    L9617c:
    li r5, 0x39
    b L96218
    L96184:
    li r5, 0x35
    b L96218
    L9618c:
    li r5, 0x4c
    b L96218
    L96194:
    li r5, 0x33
    b L96218
    L9619c:
    li r5, 0x5a
    b L96218
    L961a4:
    li r5, 0x32
    b L96218
    L961ac:
    li r5, 0x2a
    b L96218
    L961b4:
    li r5, 0x2a
    b L96218
    L961bc:
    li r5, 0x29
    b L96218
    L961c4:
    li r5, 0x2b
    b L96218
    L961cc:
    li r5, 0x10
    b L96218
    L961d4:
    li r5, 0x3f
    b L96218
    L961dc:
    li r5, 0x41
    b L96218
    L961e4:
    li r5, 0x41
    b L96218
    L961ec:
    li r5, 0x37
    b L96218
    L961f4:
    li r5, 0x34
    b L96218
    L961fc:
    li r5, 0x2e
    b L96218
    L96204:
    li r5, 0x2c
    b L96218
    L9620c:
    li r5, 0x2d
    b L96218
    L96214:
    li r5, 0x54
    L96218:
    clrlwi r0, r5, 24
    cmplwi r0, 0xff
    bne L96234
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L96254
    L96234:
    mr r3, r5
    bl fn_80019DF0
    lwz r3, 0x14(r3)
    cmplwi r3, 0x0
    bne L96254
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    L96254:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80096264(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r3, lbl_80367500(r0)
    lwz r30, 0x0(r3)
    cmplwi r30, 0x0
    bne L96290
    li r31, 0x0
    b L962a4
    L96290:
    addi r31, r30, 0x28c
    lwz r0, 0x28c(r30)
    cmplwi r0, 0x0
    bne L962a4
    li r31, 0x0
    L962a4:
    cmplwi r31, 0x0
    beq L963d8
    mr r3, r31
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L962e4
    li r0, 0x1
    b L963dc
    L962e4:
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x8
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L9631c
    li r0, 0x2
    b L963dc
    L9631c:
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x80
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L96354
    li r0, 0x1
    b L963dc
    L96354:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xca8(r3)
    cmpwi r0, 0x1
    ble L963d8
    mr r3, r31
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x40
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L963a0
    li r0, 0x1
    b L963dc
    L963a0:
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x40
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L963d8
    li r0, 0x3
    b L963dc
    L963d8:
    li r0, 0x0
    L963dc:
    cmpwi r0, 0x4
    bge L96400
    cmpwi r0, 0x1
    bge L963f0
    b L96400
    L963f0:
    mr r3, r30
    li r4, 0x0
    bl fn_80055204
    bl fn_800558D8
    L96400:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80096418(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stmw r23, 0x10c(r1)
    mr r25, r3
    lwz r4, lbl_80367504(r0)
    lwz r31, lbl_80367500(r0)
    cmplwi r4, 0x0
    bne L96444
    li r30, 0x0
    b L9645c
    L96444:
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L96458
    lwz r30, 0x280(r3)
    b L9645c
    L96458:
    li r30, 0x0
    L9645c:
    lis r4, lbl_80330EAC@ha
    extsh r3, r25
    addi r5, r4, lbl_80330EAC@l
    li r4, 0x0
    addi r23, r5, 0x8a0
    addi r0, r3, 0x1
    lha r24, 0x8a0(r5)
    stw r4, 0xc(r1)
    sth r25, 0x8a0(r5)
    sth r0, 0x8a0(r5)
    L96484:
    lha r4, 0x0(r23)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r23, r0
    cmpwi r0, 0x23
    beq L964d0
    bge L964b8
    cmpwi r0, 0x0
    beq L964f4
    blt L964d0
    cmpwi r0, 0x20
    bge L964f4
    b L964d0
    L964b8:
    cmpwi r0, 0x54
    beq L964f4
    bge L964d0
    cmpwi r0, 0x25
    bge L964d0
    b L964f4
    L964d0:
    slwi r4, r4, 2
    addi r3, r1, 0xc
    addi r0, r4, 0x4
    lbzx r4, r23, r0
    bl fn_800973F0
    lha r3, 0x0(r23)
    addi r0, r3, 0x1
    sth r0, 0x0(r23)
    b L96484
    L964f4:
    sth r24, 0x0(r23)
    addi r3, r1, 0x10
    lwz r4, 0xc(r1)
    bl fn_80096EEC
    mr r24, r3
    addi r26, r1, 0x10
    li r27, 0x0
    b L96528
    L96514:
    lwz r3, 0x0(r26)
    bl fn_80095FF8
    bl fn_800558D8
    addi r26, r26, 0x4
    addi r27, r27, 0x1
    L96528:
    cmpw r27, r24
    blt L96514
    lha r24, 0x0(r23)
    extsh r3, r25
    addi r0, r3, 0x1
    addi r27, r1, 0x60
    sth r25, 0x0(r23)
    li r26, 0x0
    sth r0, 0x0(r23)
    L9654c:
    lha r25, 0x0(r23)
    slwi r3, r25, 2
    addi r0, r3, 0x4
    lbzx r0, r23, r0
    cmpwi r0, 0x24
    beq L96784
    bge L96588
    cmpwi r0, 0x20
    bge L9657c
    cmpwi r0, 0x0
    beq L96784
    b L96774
    L9657c:
    cmpwi r0, 0x23
    bge L96774
    b L96784
    L96588:
    cmpwi r0, 0x56
    beq L965a8
    bge L96774
    cmpwi r0, 0x53
    bge L96774
    cmpwi r0, 0x50
    bge L96760
    b L96774
    L965a8:
    extsh r3, r25
    sth r25, 0x0(r23)
    addi r0, r3, 0x1
    li r3, 0x0
    stw r3, 0x8(r1)
    sth r0, 0x0(r23)
    L965c0:
    lha r4, 0x0(r23)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r23, r0
    cmpwi r0, 0x23
    beq L9665c
    bge L9660c
    cmpwi r0, 0x9
    beq L96638
    bge L965f4
    cmpwi r0, 0x0
    beq L96680
    b L9665c
    L965f4:
    cmpwi r0, 0x15
    beq L96638
    blt L9665c
    cmpwi r0, 0x20
    bge L96680
    b L9665c
    L9660c:
    cmpwi r0, 0x53
    beq L9665c
    bge L9662c
    cmpwi r0, 0x50
    bge L96680
    cmpwi r0, 0x25
    bge L9665c
    b L96680
    L9662c:
    cmpwi r0, 0x55
    bge L9665c
    b L96680
    L96638:
    slwi r3, r4, 2
    addi r0, r3, 0x6
    lhax r0, r23, r0
    extsb. r0, r0
    bne L96670
    lwz r0, 0x8(r1)
    oris r0, r0, 0x2
    stw r0, 0x8(r1)
    b L96670
    L9665c:
    slwi r4, r4, 2
    addi r3, r1, 0x8
    addi r0, r4, 0x4
    lbzx r4, r23, r0
    bl fn_800973F0
    L96670:
    lha r3, 0x0(r23)
    addi r0, r3, 0x1
    sth r0, 0x0(r23)
    b L965c0
    L96680:
    lis r3, 0x1000
    lwz r4, 0x8(r1)
    addi r0, r3, 0x4
    sth r25, 0x0(r23)
    and. r0, r4, r0
    beq L96754
    extsh r3, r25
    sth r25, 0x0(r23)
    addi r0, r3, 0x1
    li r4, 0x0
    sth r0, 0x0(r23)
    L966ac:
    lha r5, 0x0(r23)
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r0, r23, r0
    cmpwi r0, 0x20
    bge L966e8
    cmpwi r0, 0x9
    beq L96714
    bge L966dc
    cmpwi r0, 0x0
    beq L9673c
    b L9672c
    L966dc:
    cmpwi r0, 0x15
    beq L96714
    b L9672c
    L966e8:
    cmpwi r0, 0x24
    beq L9673c
    bge L96700
    cmpwi r0, 0x23
    bge L9672c
    b L9673c
    L96700:
    cmpwi r0, 0x53
    bge L9672c
    cmpwi r0, 0x50
    bge L9673c
    b L9672c
    L96714:
    slwi r3, r5, 2
    addi r0, r3, 0x6
    lhax r0, r23, r0
    extsb. r0, r0
    ble L9672c
    li r4, 0x1
    L9672c:
    lha r3, 0x0(r23)
    addi r0, r3, 0x1
    sth r0, 0x0(r23)
    b L966ac
    L9673c:
    clrlwi. r0, r4, 24
    sth r25, 0x0(r23)
    beq L96754
    lwz r0, 0x8(r1)
    ori r0, r0, 0x1
    stw r0, 0x8(r1)
    L96754:
    lwz r0, 0x8(r1)
    stw r0, 0x4(r27)
    b L96774
    L96760:
    sth r0, 0x0(r27)
    li r0, 0x1
    addi r26, r26, 0x1
    sth r0, 0x2(r27)
    addi r27, r27, 0x8
    L96774:
    lha r3, 0x0(r23)
    addi r0, r3, 0x1
    sth r0, 0x0(r23)
    b L9654c
    L96784:
    lis r3, lbl_80330EAC@ha
    sth r24, 0x0(r23)
    addi r29, r1, 0x60
    li r28, 0x0
    addi r27, r3, lbl_80330EAC@l
    b L96a9c
    L9679c:
    lwz r3, lbl_80367500(r0)
    lwz r24, 0x4(r29)
    lwz r3, 0x0(r3)
    lha r25, 0x0(r29)
    cmplwi r3, 0x0
    bne L967bc
    li r23, 0x0
    b L967d0
    L967bc:
    addi r23, r3, 0x28c
    lwz r0, 0x28c(r3)
    cmplwi r0, 0x0
    bne L967d0
    li r23, 0x0
    L967d0:
    cmplwi r23, 0x0
    beq L968fc
    mr r3, r23
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L96810
    li r0, 0x1
    b L96900
    L96810:
    mr r3, r23
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x8
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L96848
    li r0, 0x2
    b L96900
    L96848:
    mr r3, r23
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x80
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L96880
    li r0, 0x1
    b L96900
    L96880:
    lwz r0, 0xca8(r27)
    cmpwi r0, 0x1
    ble L968fc
    mr r3, r23
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x40
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L968c4
    li r0, 0x1
    b L96900
    L968c4:
    mr r3, r23
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x40
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L968fc
    li r0, 0x3
    b L96900
    L968fc:
    li r0, 0x0
    L96900:
    cmpwi r0, 0x1
    bne L96910
    li r3, 0x0
    b L969d4
    L96910:
    cmpwi r25, 0x52
    bne L96920
    li r3, 0x0
    b L969d4
    L96920:
    rlwinm. r0, r24, 0, 7, 7
    beq L96938
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0xdb
    b L969d4
    L96938:
    rlwinm. r0, r24, 0, 14, 14
    beq L96950
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0xed
    b L969d4
    L96950:
    rlwinm. r0, r24, 0, 30, 30
    beq L96968
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0xfa
    b L969d4
    L96968:
    cmplwi r31, 0x0
    beq L96988
    lwz r3, 0x0(r31)
    li r4, 0x1
    bl fn_80055204
    cmplwi r3, 0x0
    beq L96988
    b L969d4
    L96988:
    rlwinm. r0, r24, 0, 25, 25
    beq L969a0
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x105
    b L969d4
    L969a0:
    cmpwi r25, 0x51
    bne L969b8
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0x114
    b L969d4
    L969b8:
    cmpwi r25, 0x50
    bne L969d0
    lis r3, lbl_8026D030@ha
    addi r3, r3, lbl_8026D030@l
    addi r3, r3, 0xfa
    b L969d4
    L969d0:
    li r3, 0x0
    L969d4:
    cmplwi r3, 0x0
    beq L969e0
    bl fn_800558D8
    L969e0:
    lwz r3, 0x4(r29)
    rlwinm. r0, r3, 0, 24, 24
    beq L969f8
    li r3, 0x80
    bl fn_80095FF8
    b L96a38
    L969f8:
    rlwinm. r0, r3, 0, 26, 26
    beq L96a0c
    li r3, 0x20
    bl fn_80095FF8
    b L96a38
    L96a0c:
    rlwinm. r0, r3, 0, 28, 28
    beq L96a20
    li r3, 0x8
    bl fn_80095FF8
    b L96a38
    L96a20:
    rlwinm. r0, r3, 0, 27, 27
    beq L96a34
    li r3, 0x10
    bl fn_80095FF8
    b L96a38
    L96a34:
    li r3, 0x0
    L96a38:
    cmplwi r3, 0x0
    beq L96a44
    bl fn_800558D8
    L96a44:
    lwz r0, 0xcac(r27)
    rlwinm. r0, r0, 0, 23, 23
    bne L96a94
    lha r0, 0x0(r29)
    cmpwi r0, 0x52
    beq L96a88
    bge L96a94
    cmpwi r0, 0x50
    bge L96a6c
    b L96a94
    L96a6c:
    lwz r0, 0x4(r29)
    rlwinm. r0, r0, 0, 14, 14
    bne L96a94
    mr r3, r30
    li r4, 0x9
    bl fn_8004FC70
    b L96a94
    L96a88:
    mr r3, r30
    li r4, 0x7
    bl fn_8004FC70
    L96a94:
    addi r29, r29, 0x8
    addi r28, r28, 0x1
    L96a9c:
    cmpw r28, r26
    blt L9679c
    lmw r23, 0x10c(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}
