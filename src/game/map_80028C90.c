/* game/map_80028C90.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80028D04, fn_80028DBC; 113 instructions; 13 local label(s).
   claim: .text       start:0x80028D04 end:0x80028EC8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_80027038(...);
extern void fn_800271C8(...);
extern void fn_80027F98(...);
extern void fn_8002807C(...);
extern void fn_800AA4F8(...);
extern void fn_8014CBD8(...);
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern double lbl_80368DD8;

asm void fn_80028D04(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r4)
    cmpwi r0, 0x34
    bge L28D3C
    cmpwi r0, 0x32
    bge L28D30
    b L28D3C
    L28D30:
    li r4, 0x6
    bl fn_8000C070
    b L28DAC
    L28D3C:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    bl fn_80027038
    lis r3, lbl_802EF4C8@ha
    li r4, 0x1
    addi r3, r3, lbl_802EF4C8@l
    bl fn_80027F98
    lis r3, lbl_802EF4C8@ha
    lis r4, 0x4330
    addi r6, r3, lbl_802EF4C8@l
    stw r4, 0x8(r1)
    lbz r5, 0xd(r6)
    lis r3, lbl_80330708@ha
    lbz r0, 0xe(r6)
    addi r3, r3, lbl_80330708@l
    extsb r5, r5
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_80368DD8(r0)
    xoris r5, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L28DAC:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80028DBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x8(r4)
    cmpwi r0, 0x1b
    bge L28E0C
    cmpwi r0, 0x6
    beq L28E7C
    bge L28E00
    cmpwi r0, 0x0
    beq L28E3C
    b L28EA0
    L28E00:
    cmpwi r0, 0x8
    bge L28EA0
    b L28E6C
    L28E0C:
    cmpwi r0, 0x23
    beq L28E30
    bge L28E24
    cmpwi r0, 0x1d
    bge L28EA0
    b L28E94
    L28E24:
    cmpwi r0, 0x28
    beq L28E7C
    b L28EA0
    L28E30:
    li r4, 0x6
    bl fn_8000C070
    b L28EB0
    L28E3C:
    lbz r0, 0x16(r4)
    cmplwi r0, 0x0
    bne L28EA0
    lwz r31, 0x0(r4)
    mr r3, r4
    bl fn_8002807C
    mr r3, r31
    bl fn_800AA4F8
    mr r3, r30
    li r4, 0x3
    bl fn_8000C070
    b L28EB0
    L28E6C:
    lbz r0, 0x16(r4)
    ori r0, r0, 0x1
    stb r0, 0x16(r4)
    b L28EA0
    L28E7C:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x16(r3)
    ori r0, r0, 0x2
    stb r0, 0x16(r3)
    b L28EA0
    L28E94:
    lbz r0, 0x16(r4)
    ori r0, r0, 0x4
    stb r0, 0x16(r4)
    L28EA0:
    lis r3, lbl_802EF4C8@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4C8@l
    bl fn_800271C8
    L28EB0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
