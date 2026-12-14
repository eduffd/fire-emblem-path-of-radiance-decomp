/* game/main_800119C0.s whole-unit conversion (FIED-22 lane Q13).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean (0 xoris
   0x8000 / 0 lis 0x4330 / 0 lfd / 0 fsub / 0 psq; standing order 22 not
   engaged). The 13 mtctr sites drive the 3 bctr jumptable dispatches and the
   10 bctrl computed calls (mtctr r12 / vtable-style field loads); they
   transcribe verbatim with every extern blob ref as-is (lane brief, DOL-
   entry-adjacent init code). The 10 crclr cr1eq sites spell crxor 6, 6, 6
   (btlanm_8004C148_band.c precedent). The 268 sda21 sites (264 lwz + 4 stw
   across the 3 .sbss 4byte labels lbl_80367180/lbl_80367198/lbl_803671A4)
   spell named-external width-typed int scalars (row 2175/2176 scalar-extern
   rule; the stw store kind typed by width), so this TU emits no
   .sdata2/.sdata of its own and shifts no pool. The 4 far-global lis@ha/
   addi@l pairs (jumptable_80283F40/F68/F90 defined global in
   data_802832E0_mid.s, lbl_80267E20 .rodata string) keep their @ha/@l relocs
   verbatim on array externs (rows 2185/2198; btlanm_8004C148_band.c
   jumptable precedent). The 5 bl targets (fn_800056CC/fn_8000D354/
   fn_800142B0 extern, in-unit fn_80011A5C/fn_80011D20) read extern void decls
   (Q10 monster_800B49D0.c precedent). No li-immediate sda21 sites, no lwzu,
   no psq; the 27 function-local .L_ labels map to L + last-5-hex (mwcc asm
   rejects a leading dot).
*/

extern void fn_800056CC(...);
extern void fn_8000D354(...);
extern void fn_80011A5C(...);
extern void fn_80011D20(...);
extern void fn_800142B0(...);

extern unsigned char jumptable_80283F40[];
extern unsigned char jumptable_80283F68[];
extern unsigned char jumptable_80283F90[];
extern unsigned char lbl_80267E20[];
extern int lbl_80367180;
extern int lbl_80367198;
extern int lbl_803671A4;

asm void fn_80011A5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, lbl_80367180(r0)
    lbz r5, 0xd(r3)
    lwz r0, 0x18(r4)
    extsb r5, r5
    slwi r5, r5, 2
    subf r0, r5, r0
    stw r0, 0x18(r4)
    lbz r0, 0xd(r3)
    extsb r0, r0
    cmplwi r0, 0x9
    bgt L11d10
    lis r4, jumptable_80283F40@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80283F40@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r12, 0x4(r3)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L11d10
    lwz r4, lbl_80367180(r0)
    lwz r12, 0x4(r3)
    lwz r3, 0x18(r4)
    lwz r3, 0x0(r3)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L11d10
    lwz r4, lbl_80367180(r0)
    lwz r12, 0x4(r3)
    lwz r4, 0x18(r4)
    lwz r3, 0x0(r4)
    lwz r4, 0x4(r4)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L11d10
    lwz r4, lbl_80367180(r0)
    lwz r12, 0x4(r3)
    lwz r5, 0x18(r4)
    lwz r3, 0x0(r5)
    lwz r4, 0x4(r5)
    lwz r5, 0x8(r5)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L11d10
    lwz r4, lbl_80367180(r0)
    lwz r12, 0x4(r3)
    lwz r6, 0x18(r4)
    lwz r3, 0x0(r6)
    lwz r4, 0x4(r6)
    lwz r5, 0x8(r6)
    lwz r6, 0xc(r6)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L11d10
    lwz r4, lbl_80367180(r0)
    lwz r12, 0x4(r3)
    lwz r7, 0x18(r4)
    lwz r3, 0x0(r7)
    lwz r4, 0x4(r7)
    lwz r5, 0x8(r7)
    lwz r6, 0xc(r7)
    lwz r7, 0x10(r7)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L11d10
    lwz r4, lbl_80367180(r0)
    lwz r12, 0x4(r3)
    lwz r8, 0x18(r4)
    lwz r3, 0x0(r8)
    lwz r4, 0x4(r8)
    lwz r5, 0x8(r8)
    lwz r6, 0xc(r8)
    lwz r7, 0x10(r8)
    lwz r8, 0x14(r8)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L11d10
    lwz r4, lbl_80367180(r0)
    lwz r12, 0x4(r3)
    lwz r9, 0x18(r4)
    lwz r3, 0x0(r9)
    lwz r4, 0x4(r9)
    lwz r5, 0x8(r9)
    lwz r6, 0xc(r9)
    lwz r7, 0x10(r9)
    lwz r8, 0x14(r9)
    lwz r9, 0x18(r9)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L11d10
    lwz r4, lbl_80367180(r0)
    lwz r12, 0x4(r3)
    lwz r10, 0x18(r4)
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    lwz r5, 0x8(r10)
    lwz r6, 0xc(r10)
    lwz r7, 0x10(r10)
    lwz r8, 0x14(r10)
    lwz r9, 0x18(r10)
    lwz r10, 0x1c(r10)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L11d10
    lwz r4, lbl_80367180(r0)
    lwz r10, 0x18(r4)
    lwz r0, 0x20(r10)
    stw r0, 0x8(r1)
    lwz r12, 0x4(r3)
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    lwz r5, 0x8(r10)
    lwz r6, 0xc(r10)
    lwz r7, 0x10(r10)
    lwz r8, 0x14(r10)
    lwz r9, 0x18(r10)
    lwz r10, 0x1c(r10)
    mtctr r12
    bctrl
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    L11d10:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80011D20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80367180(r0)
    lwz r4, 0xc(r3)
    addi r0, r4, 0x1
    stw r0, 0xc(r3)
    lwz r3, lbl_80367180(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0xc(r3)
    extsb r5, r0
    addi r0, r4, 0x1
    stw r0, 0xc(r3)
    slwi r5, r5, 8
    lwz r3, lbl_80367180(r0)
    lbz r0, 0x0(r4)
    lwz r3, 0x8(r3)
    add r5, r5, r0
    lwz r3, 0x8(r3)
    lwz r0, 0x24(r3)
    add r3, r0, r5
    bl fn_8000D354
    lwz r5, lbl_80367180(r0)
    cmplwi r3, 0x0
    lwz r4, 0xc(r5)
    addi r0, r4, 0x1
    stw r0, 0xc(r5)
    lbz r0, 0x0(r4)
    extsb r0, r0
    bne L11dd0
    lwz r4, lbl_80367180(r0)
    slwi r5, r0, 2
    li r6, 0x0
    li r3, 0x0
    lwz r0, 0x18(r4)
    subf r0, r5, r0
    stw r0, 0x18(r4)
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r6, 0x0(r4)
    bl fn_800142B0
    b L11ecc
    L11dd0:
    lwz r8, 0x8(r3)
    cmplwi r8, 0x0
    bne L11de4
    bl fn_80011A5C
    b L11ecc
    L11de4:
    lwz r4, lbl_80367180(r0)
    cmplwi r4, 0x0
    bne L11df4
    lwz r4, lbl_803671A4(r0)
    L11df4:
    lbz r0, 0xd(r3)
    li r6, 0x0
    lha r5, 0x12(r3)
    extsb r7, r0
    lwz r0, 0x18(r4)
    slwi r7, r7, 2
    lhz r8, 0x20(r8)
    subf r0, r7, r0
    slwi r5, r5, 2
    lwz r9, lbl_80367198(r0)
    add r5, r0, r5
    slwi r7, r8, 2
    stw r5, 0x18(r4)
    add r9, r9, r7
    lbz r7, 0xd(r3)
    extsb r7, r7
    slwi r5, r7, 2
    add r8, r0, r5
    b L11e4c
    L11e40:
    stw r6, 0x0(r8)
    addi r8, r8, 0x4
    addi r7, r7, 0x1
    L11e4c:
    lha r5, 0x12(r3)
    cmpw r7, r5
    blt L11e40
    stw r4, lbl_80367180(r0)
    lwz r6, 0x18(r4)
    lwz r7, 0xc(r4)
    addi r5, r6, 0x4
    stw r5, 0x18(r4)
    stw r7, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x8(r4)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x10(r4)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x14(r4)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r5, 0x4(r3)
    stw r5, 0xc(r4)
    stw r3, 0x8(r4)
    stw r9, 0x10(r4)
    stw r0, 0x14(r4)
    L11ecc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80011EDC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    stw r31, lbl_80367180(r0)
    stb r0, 0x1c(r31)
    bl fn_800142B0
    b L13730
    L11f08:
    lwz r3, 0xc(r6)
    addi r0, r3, 0x1
    stw r0, 0xc(r6)
    lbz r0, 0x0(r3)
    cmplwi r0, 0x41
    bgt L13730
    lis r3, jumptable_80283F90@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80283F90@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r5, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r4, 0x14(r5)
    extsb r0, r0
    lwz r3, 0x18(r5)
    slwi r0, r0, 2
    lwzx r4, r4, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r5)
    stw r4, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r6, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r4, 0x14(r6)
    add r5, r5, r0
    lwz r3, 0x18(r6)
    slwi r0, r5, 2
    lwzx r4, r4, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r6)
    stw r4, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lbz r0, 0x0(r3)
    lwz r6, lbl_80367180(r0)
    extsb r0, r0
    add r0, r0, r5
    lwz r4, 0x14(r6)
    slwi r0, r0, 2
    lwz r3, 0x18(r6)
    lwzx r4, r4, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r6)
    stw r4, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    add r5, r5, r0
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r6, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r4, 0x14(r6)
    add r0, r5, r0
    lwz r3, 0x18(r6)
    slwi r0, r0, 2
    lwzx r4, r4, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r6)
    stw r4, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r5, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r5)
    slwi r4, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r5)
    lwz r6, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r5, 0x14(r6)
    extsb r0, r0
    lwz r3, 0x18(r6)
    slwi r0, r0, 2
    lwzx r5, r5, r0
    addi r0, r3, 0x4
    lwzx r4, r5, r4
    stw r0, 0x18(r6)
    stw r4, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r5, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r5)
    slwi r4, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r5)
    lwz r5, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r5)
    extsb r6, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r5)
    slwi r6, r6, 8
    lwz r7, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r5, 0x14(r7)
    add r6, r6, r0
    lwz r3, 0x18(r7)
    slwi r0, r6, 2
    lwzx r5, r5, r0
    addi r0, r3, 0x4
    lwzx r4, r5, r4
    stw r0, 0x18(r7)
    stw r4, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r6, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r6)
    lwz r5, 0x14(r6)
    extsb r4, r0
    addi r0, r3, 0x4
    slwi r4, r4, 2
    stw r0, 0x18(r6)
    add r0, r5, r4
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r4, r5, 8
    lwz r6, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r6)
    lwz r5, 0x14(r6)
    add r4, r4, r0
    addi r0, r3, 0x4
    slwi r4, r4, 2
    stw r0, 0x18(r6)
    add r0, r5, r4
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r5, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r5)
    slwi r4, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r5)
    lwz r7, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r7)
    extsb r0, r0
    lwz r6, 0x14(r7)
    slwi r5, r0, 2
    addi r0, r3, 0x4
    add r4, r5, r4
    stw r0, 0x18(r7)
    add r4, r6, r4
    stw r4, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r5, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r5)
    slwi r4, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r5)
    lwz r5, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r5)
    extsb r6, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r5)
    slwi r5, r6, 8
    lwz r7, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r7)
    add r5, r5, r0
    lwz r6, 0x14(r7)
    slwi r5, r5, 2
    addi r0, r3, 0x4
    add r4, r5, r4
    stw r0, 0x18(r7)
    add r4, r6, r4
    stw r4, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r5, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r5)
    slwi r4, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r5)
    lwz r6, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r5, 0x14(r6)
    extsb r0, r0
    lwz r3, 0x18(r6)
    slwi r0, r0, 2
    lwzx r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r6)
    add r0, r5, r4
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r5, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r5)
    slwi r4, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r5)
    lwz r5, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r5)
    extsb r6, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r5)
    slwi r6, r6, 8
    lwz r7, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r5, 0x14(r7)
    add r6, r6, r0
    lwz r3, 0x18(r7)
    slwi r0, r6, 2
    lwzx r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r7)
    add r0, r5, r4
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lbz r0, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    extsb r0, r0
    lwz r5, lbl_80367198(r0)
    slwi r0, r0, 2
    lwz r3, 0x18(r4)
    lwzx r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r6, r5, 8
    lbz r0, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    add r6, r6, r0
    lwz r5, lbl_80367198(r0)
    slwi r0, r6, 2
    lwz r3, 0x18(r4)
    lwzx r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r6, 0x0(r3)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lbz r0, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    extsb r0, r0
    lwz r5, lbl_80367198(r0)
    add r0, r0, r6
    lwz r3, 0x18(r4)
    slwi r0, r0, 2
    lwzx r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    add r5, r5, r0
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r0, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    add r0, r5, r0
    lwz r5, lbl_80367198(r0)
    slwi r0, r0, 2
    lwz r3, 0x18(r4)
    lwzx r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lbz r0, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    extsb r0, r0
    lwz r6, lbl_80367198(r0)
    slwi r0, r0, 2
    lwz r3, 0x18(r4)
    lwzx r6, r6, r0
    addi r0, r3, 0x4
    lwzx r5, r6, r5
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r6, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r7, r6, 8
    lbz r0, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    add r7, r7, r0
    lwz r6, lbl_80367198(r0)
    slwi r0, r7, 2
    lwz r3, 0x18(r4)
    lwzx r6, r6, r0
    addi r0, r3, 0x4
    lwzx r5, r6, r5
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    lwz r6, lbl_80367198(r0)
    extsb r5, r0
    addi r0, r3, 0x4
    slwi r5, r5, 2
    stw r0, 0x18(r4)
    add r0, r6, r5
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    lwz r6, lbl_80367198(r0)
    add r5, r5, r0
    addi r0, r3, 0x4
    slwi r5, r5, 2
    stw r0, 0x18(r4)
    add r0, r6, r5
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    extsb r0, r0
    lwz r7, lbl_80367198(r0)
    slwi r6, r0, 2
    addi r0, r3, 0x4
    add r5, r6, r5
    stw r0, 0x18(r4)
    add r5, r7, r5
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r6, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r6, r6, 8
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    add r6, r6, r0
    lwz r7, lbl_80367198(r0)
    slwi r6, r6, 2
    addi r0, r3, 0x4
    add r5, r6, r5
    stw r0, 0x18(r4)
    add r5, r7, r5
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lbz r0, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    extsb r0, r0
    lwz r6, lbl_80367198(r0)
    slwi r0, r0, 2
    lwz r3, 0x18(r4)
    lwzx r6, r6, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    add r0, r6, r5
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 2
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r6, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r7, r6, 8
    lbz r0, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    add r7, r7, r0
    lwz r6, lbl_80367198(r0)
    slwi r0, r7, 2
    lwz r3, 0x18(r4)
    lwzx r6, r6, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    add r0, r6, r5
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    extsb r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    add r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r6, r5, 24
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 16
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    add r6, r6, r5
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 8
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    add r6, r6, r5
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    add r6, r6, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r6, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r6, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r4, 0x8(r6)
    lwz r3, 0x18(r6)
    extsb r5, r0
    lwz r4, 0x8(r4)
    addi r0, r3, 0x4
    lwz r4, 0x24(r4)
    stw r0, 0x18(r6)
    add r0, r4, r5
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r6, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r4, 0x8(r6)
    lwz r3, 0x18(r6)
    add r5, r5, r0
    lwz r4, 0x8(r4)
    addi r0, r3, 0x4
    lwz r4, 0x24(r4)
    stw r0, 0x18(r6)
    add r0, r4, r5
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r6, r5, 24
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 16
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    add r6, r6, r5
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    slwi r5, r0, 8
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    add r6, r6, r5
    lwz r5, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r4, 0x8(r5)
    lwz r3, 0x18(r5)
    add r6, r6, r0
    lwz r4, 0x8(r4)
    addi r0, r3, 0x4
    lwz r4, 0x24(r4)
    stw r0, 0x18(r5)
    add r0, r4, r6
    stw r0, 0x0(r3)
    b L13730
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    lwz r3, -0x4(r4)
    addi r0, r4, 0x4
    lwz r3, 0x0(r3)
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r0, r3, 0x4
    stw r0, 0x18(r4)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r3, 0x0(r3)
    stw r5, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    add r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    subf r5, r0, r5
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r3, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    mullw r5, r3, r0
    lwz r3, 0x18(r4)
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r3, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    divw r5, r3, r0
    lwz r3, 0x18(r4)
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r6, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r7, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    divw r5, r7, r6
    lwz r3, 0x18(r4)
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    mullw r0, r5, r6
    subf r0, r0, r7
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    neg r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    nor r5, r0, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    cntlzw r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    extrwi r0, r5, 8, 19
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    or r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    and r5, r0, r5
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    xor r5, r0, r5
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    slw r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    sraw r5, r5, r0
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    subf r5, r5, r0
    addi r0, r3, 0x4
    cntlzw r5, r5
    stw r0, 0x18(r4)
    extrwi r0, r5, 8, 19
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    subf r6, r5, r0
    subf r5, r0, r5
    addi r0, r3, 0x4
    or r5, r6, r5
    stw r0, 0x18(r4)
    srwi r0, r5, 31
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r7, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    xor r5, r7, r0
    addi r0, r3, 0x4
    srawi r6, r5, 1
    and r5, r5, r7
    subf r5, r5, r6
    stw r0, 0x18(r4)
    srwi r0, r5, 31
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    srawi r6, r0, 31
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r7, 0x0(r3)
    lwz r3, 0x18(r4)
    srwi r5, r7, 31
    subfc r0, r7, r0
    addi r0, r3, 0x4
    adde r5, r6, r5
    stw r0, 0x18(r4)
    clrlwi r0, r5, 24
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r7, 0x0(r3)
    lwz r3, 0x18(r4)
    xor r5, r7, r0
    addi r0, r3, 0x4
    srawi r6, r5, 1
    and r5, r5, r7
    subf r5, r5, r6
    stw r0, 0x18(r4)
    srwi r0, r5, 31
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x18(r4)
    srwi r5, r0, 31
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r7, 0x0(r3)
    lwz r3, 0x18(r4)
    srawi r6, r7, 31
    subfc r0, r0, r7
    addi r0, r3, 0x4
    adde r5, r6, r5
    stw r0, 0x18(r4)
    clrlwi r0, r5, 24
    stw r0, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, 0x0(r3)
    b L13004
    L12fdc:
    lbz r3, 0x0(r5)
    addi r5, r5, 0x1
    lbz r0, 0x0(r4)
    addi r4, r4, 0x1
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L13004
    li r0, 0x0
    b L13030
    L13004:
    lbz r3, 0x0(r5)
    extsb. r0, r3
    bne L12fdc
    lbz r6, 0x0(r4)
    extsb. r0, r6
    bne L12fdc
    extsb r3, r3
    extsb r0, r6
    subf r0, r3, r0
    cntlzw r0, r0
    srwi r0, r0, 5
    L13030:
    lwz r4, lbl_80367180(r0)
    clrlwi r5, r0, 24
    lwz r3, 0x18(r4)
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, lbl_80367180(r0)
    lwz r5, 0x0(r3)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, 0x0(r3)
    b L130a0
    L13078:
    lbz r3, 0x0(r5)
    addi r5, r5, 0x1
    lbz r0, 0x0(r4)
    addi r4, r4, 0x1
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L130a0
    li r0, 0x0
    b L130cc
    L130a0:
    lbz r3, 0x0(r5)
    extsb. r0, r3
    bne L13078
    lbz r6, 0x0(r4)
    extsb. r0, r6
    bne L13078
    extsb r3, r3
    extsb r0, r6
    subf r0, r3, r0
    cntlzw r0, r0
    srwi r0, r0, 5
    L130cc:
    lwz r4, lbl_80367180(r0)
    clrlwi r0, r0, 24
    cntlzw r0, r0
    lwz r3, 0x18(r4)
    extrwi r5, r0, 8, 19
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    cmplwi r31, 0x0
    mr r3, r31
    lwz r5, 0xc(r4)
    addi r0, r5, 0x1
    stw r0, 0xc(r4)
    lwz r4, 0x8(r31)
    lbz r0, 0x0(r5)
    lwz r4, 0x8(r4)
    extsb r0, r0
    lwz r4, 0x28(r4)
    slwi r0, r0, 2
    lwzx r4, r4, r0
    bne L1312c
    lwz r3, lbl_803671A4(r0)
    L1312c:
    lbz r0, 0xd(r4)
    li r6, 0x0
    lwz r9, 0x8(r4)
    extsb r5, r0
    lha r0, 0x12(r4)
    lwz r7, 0x18(r3)
    slwi r8, r5, 2
    lhz r9, 0x20(r9)
    slwi r5, r0, 2
    subf r0, r8, r7
    lwz r8, lbl_80367198(r0)
    add r5, r0, r5
    slwi r7, r9, 2
    stw r5, 0x18(r3)
    add r9, r8, r7
    lbz r7, 0xd(r4)
    extsb r7, r7
    slwi r5, r7, 2
    add r8, r0, r5
    b L13188
    L1317c:
    stw r6, 0x0(r8)
    addi r8, r8, 0x4
    addi r7, r7, 0x1
    L13188:
    lha r5, 0x12(r4)
    cmpw r7, r5
    blt L1317c
    stw r3, lbl_80367180(r0)
    lwz r6, 0x18(r3)
    lwz r7, 0xc(r3)
    addi r5, r6, 0x4
    stw r5, 0x18(r3)
    stw r7, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x8(r3)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x10(r3)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x14(r3)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r5, 0x4(r4)
    stw r5, 0xc(r3)
    stw r4, 0x8(r3)
    stw r9, 0x10(r3)
    stw r0, 0x14(r3)
    b L13730
    bl fn_80011D20
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r6, lbl_80367180(r0)
    lwz r0, 0x0(r3)
    lwz r3, 0x8(r6)
    lwz r4, 0x14(r6)
    lha r3, 0x12(r3)
    slwi r5, r3, 2
    addi r3, r5, 0x10
    add r3, r4, r3
    stw r3, 0x18(r6)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, 0x0(r3)
    lwz r3, lbl_80367180(r0)
    stw r4, 0x14(r3)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, 0x0(r3)
    lwz r3, lbl_80367180(r0)
    stw r4, 0x10(r3)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, 0x0(r3)
    lwz r3, lbl_80367180(r0)
    stw r4, 0x8(r3)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r4, 0x0(r3)
    lwz r3, lbl_80367180(r0)
    stw r4, 0xc(r3)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subf r3, r5, r3
    stw r3, 0x18(r4)
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r3, r4, 0x4
    stw r3, 0x18(r5)
    stw r0, 0x0(r4)
    lwz r3, lbl_80367180(r0)
    lwz r0, 0xc(r3)
    cmplwi r0, 0x0
    bne L13730
    b L13764
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r4, lbl_80367180(r0)
    lbz r3, 0x0(r3)
    lwz r0, 0xc(r4)
    add r5, r5, r3
    add r3, r5, r0
    subi r0, r3, 0x2
    stw r0, 0xc(r4)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    bne L1336c
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x2
    stw r0, 0xc(r4)
    b L13730
    L1336c:
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r4, lbl_80367180(r0)
    lbz r3, 0x0(r3)
    lwz r0, 0xc(r4)
    add r5, r5, r3
    add r3, r5, r0
    subi r0, r3, 0x2
    stw r0, 0xc(r4)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    bne L133e8
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x2
    stw r0, 0xc(r4)
    b L13730
    L133e8:
    lwz r4, lbl_80367180(r0)
    li r5, 0x1
    lwz r3, 0x18(r4)
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r4, lbl_80367180(r0)
    lbz r3, 0x0(r3)
    lwz r0, 0xc(r4)
    add r5, r5, r3
    add r3, r5, r0
    subi r0, r3, 0x2
    stw r0, 0xc(r4)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    beq L1347c
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x2
    stw r0, 0xc(r4)
    b L13730
    L1347c:
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r4, lbl_80367180(r0)
    lbz r3, 0x0(r3)
    lwz r0, 0xc(r4)
    add r5, r5, r3
    add r3, r5, r0
    subi r0, r3, 0x2
    stw r0, 0xc(r4)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0x18(r4)
    subi r3, r3, 0x4
    stw r3, 0x18(r4)
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    beq L134f8
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x2
    stw r0, 0xc(r4)
    b L13730
    L134f8:
    lwz r4, lbl_80367180(r0)
    li r5, 0x0
    lwz r3, 0x18(r4)
    addi r0, r3, 0x4
    stw r0, 0x18(r4)
    stw r5, 0x0(r3)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lbz r0, 0x0(r3)
    lwz r3, 0xc(r4)
    extsb r5, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    slwi r5, r5, 8
    lwz r4, lbl_80367180(r0)
    lbz r3, 0x0(r3)
    lwz r0, 0xc(r4)
    add r5, r5, r3
    add r3, r5, r0
    subi r0, r3, 0x2
    stw r0, 0xc(r4)
    b L13730
    lwz r3, lbl_80367180(r0)
    li r0, 0x1
    stb r0, 0x1c(r3)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    b L13730
    lwz r4, lbl_80367180(r0)
    lwz r3, 0xc(r4)
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    lbz r0, 0x0(r3)
    lwz r3, lbl_80367180(r0)
    extsb r5, r0
    lwz r0, 0x18(r3)
    slwi r4, r5, 2
    cmplwi r5, 0x9
    subf r0, r4, r0
    stw r0, 0x18(r3)
    lwz r3, lbl_80367180(r0)
    lwz r10, 0x18(r3)
    bgt L13720
    lis r3, jumptable_80283F68@ha
    addi r3, r3, jumptable_80283F68@l
    lwzx r0, r3, r4
    mtctr r0
    bctr
    lwz r3, 0x0(r10)
    crxor 6, 6, 6
    bl fn_800056CC
    b L13720
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    crxor 6, 6, 6
    bl fn_800056CC
    b L13720
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    lwz r5, 0x8(r10)
    crxor 6, 6, 6
    bl fn_800056CC
    b L13720
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    lwz r5, 0x8(r10)
    lwz r6, 0xc(r10)
    crxor 6, 6, 6
    bl fn_800056CC
    b L13720
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    lwz r5, 0x8(r10)
    lwz r6, 0xc(r10)
    lwz r7, 0x10(r10)
    crxor 6, 6, 6
    bl fn_800056CC
    b L13720
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    lwz r5, 0x8(r10)
    lwz r6, 0xc(r10)
    lwz r7, 0x10(r10)
    lwz r8, 0x14(r10)
    crxor 6, 6, 6
    bl fn_800056CC
    b L13720
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    lwz r5, 0x8(r10)
    lwz r6, 0xc(r10)
    lwz r7, 0x10(r10)
    lwz r8, 0x14(r10)
    lwz r9, 0x18(r10)
    crxor 6, 6, 6
    bl fn_800056CC
    b L13720
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    lwz r5, 0x8(r10)
    lwz r6, 0xc(r10)
    lwz r7, 0x10(r10)
    lwz r8, 0x14(r10)
    lwz r9, 0x18(r10)
    lwz r10, 0x1c(r10)
    crxor 6, 6, 6
    bl fn_800056CC
    b L13720
    lwz r0, 0x20(r10)
    stw r0, 0x8(r1)
    lwz r3, 0x0(r10)
    lwz r4, 0x4(r10)
    lwz r5, 0x8(r10)
    lwz r6, 0xc(r10)
    lwz r7, 0x10(r10)
    lwz r8, 0x14(r10)
    lwz r9, 0x18(r10)
    lwz r10, 0x1c(r10)
    crxor 6, 6, 6
    bl fn_800056CC
    L13720:
    lis r3, lbl_80267E20@ha
    addi r3, r3, lbl_80267E20@l
    crxor 6, 6, 6
    bl fn_800056CC
    L13730:
    lwz r6, lbl_80367180(r0)
    lbz r3, 0x1c(r6)
    extsb. r0, r3
    beq L11f08
    extsb. r0, r3
    beq L13764
    lwz r4, 0x18(r6)
    li r5, 0x0
    li r3, 0x6
    addi r0, r4, 0x4
    stw r0, 0x18(r6)
    stw r5, 0x0(r4)
    bl fn_800142B0
    L13764:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80013778(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L13784
    lwz r3, lbl_803671A4(r0)
    L13784:
    lbz r0, 0xd(r4)
    li r6, 0x0
    lwz r9, 0x8(r4)
    extsb r5, r0
    lha r0, 0x12(r4)
    lwz r7, 0x18(r3)
    slwi r8, r5, 2
    lhz r9, 0x20(r9)
    slwi r5, r0, 2
    subf r0, r8, r7
    lwz r8, lbl_80367198(r0)
    add r5, r0, r5
    slwi r7, r9, 2
    stw r5, 0x18(r3)
    add r9, r8, r7
    lbz r8, 0xd(r4)
    extsb r8, r8
    slwi r5, r8, 2
    add r7, r0, r5
    b L137e0
    L137d4:
    stw r6, 0x0(r7)
    addi r7, r7, 0x4
    addi r8, r8, 0x1
    L137e0:
    lha r5, 0x12(r4)
    cmpw r8, r5
    blt L137d4
    stw r3, lbl_80367180(r0)
    lwz r6, 0x18(r3)
    lwz r7, 0xc(r3)
    addi r5, r6, 0x4
    stw r5, 0x18(r3)
    stw r7, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x8(r3)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x10(r3)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r7, lbl_80367180(r0)
    lwz r8, 0x14(r3)
    lwz r6, 0x18(r7)
    addi r5, r6, 0x4
    stw r5, 0x18(r7)
    stw r8, 0x0(r6)
    lwz r5, 0x4(r4)
    stw r5, 0xc(r3)
    stw r4, 0x8(r3)
    stw r9, 0x10(r3)
    stw r0, 0x14(r3)
    blr
}

asm void fn_80013864(...) {
    nofralloc
    lwz r3, lbl_803671A4(r0)
    li r0, 0x1
    stb r0, 0x1c(r3)
    blr
}
