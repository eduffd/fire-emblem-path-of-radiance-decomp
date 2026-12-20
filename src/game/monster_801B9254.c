/* game/monster_801B9254.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_801B9254, fn_801B9300, fn_801B93F4; 162 instructions; 8 local label(s).
   claim: .text       start:0x801B9254 end:0x801B94DC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8005C8B4(...);
extern void fn_80137EA0(...);
extern void fn_80138808(...);
extern void fn_8013AC54(...);
extern void fn_8013AD70(...);
extern void fn_80147188(...);
extern void fn_8017BB94(...);
extern void fn_8017C3C8(...);
extern void fn_801B767C(...);
extern void fn_801B7734(...);
extern unsigned char lbl_8027C5E8[];
extern unsigned char lbl_80330708[];
extern double lbl_8036B2D0;

asm void fn_801B9254(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x3e8
    stw r30, 0x8(r1)
    lwz r30, 0x30(r31)
    bl fn_80147188
    lwz r3, 0xc(r30)
    lwz r0, 0x220(r3)
    cmpwi r0, 0x0
    bne LB9298
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    b LB92E8
    LB9298:
    li r0, 0x0
    stw r0, 0x0(r30)
    stw r0, 0x4(r30)
    stw r0, 0x10(r30)
    stw r0, 0x14(r30)
    stw r0, 0x18(r30)
    stw r0, 0x1c(r30)
    stw r0, 0x20(r30)
    stw r0, 0x24(r30)
    lwz r3, 0xc(r30)
    bl fn_801B767C
    mr r31, r3
    lwz r3, 0xc(r30)
    bl fn_801B7734
    subf r0, r3, r31
    lis r3, lbl_8027C5E8@ha
    addi r3, r3, lbl_8027C5E8@l
    stw r0, 0x28(r30)
    addi r3, r3, 0x9c
    bl fn_8005C8B4
    LB92E8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B9300(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lwz r31, 0x48(r28)
    lwz r4, 0xb0(r3)
    mr r3, r31
    bl fn_8013AD70
    mr r3, r31
    bl fn_8013AC54
    lbz r0, 0x44(r28)
    mr r30, r3
    cmpwi r0, 0x10
    beq LB9388
    bge LB93C8
    cmpwi r0, 0x4
    beq LB9360
    b LB93C8
    LB9360:
    lwz r31, 0x54(r28)
    mr r4, r30
    lwz r29, 0x58(r28)
    lwz r3, 0x4c(r28)
    bl fn_80138808
    mr r3, r31
    mr r4, r30
    bl fn_80137EA0
    stw r30, 0x3c(r29)
    b LB93C8
    LB9388:
    lwz r3, 0x64(r28)
    stw r30, 0x3c(r3)
    lwz r31, 0x60(r28)
    stw r30, 0x4c(r31)
    mr r3, r31
    bl fn_8017BB94
    mr r3, r30
    bl fn_8017C3C8
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_8036B2D0(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x50(r31)
    LB93C8:
    lbz r4, 0x44(r28)
    mr r3, r28
    bl fn_8000C070
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B93F4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lwz r31, 0x48(r28)
    lwz r4, 0xac(r3)
    mr r3, r31
    bl fn_8013AD70
    mr r3, r31
    bl fn_8013AC54
    lbz r0, 0x44(r28)
    mr r30, r3
    cmpwi r0, 0x10
    beq LB947C
    bge LB94BC
    cmpwi r0, 0x4
    beq LB9454
    b LB94BC
    LB9454:
    lwz r31, 0x54(r28)
    mr r4, r30
    lwz r29, 0x58(r28)
    lwz r3, 0x4c(r28)
    bl fn_80138808
    mr r3, r31
    mr r4, r30
    bl fn_80137EA0
    stw r30, 0x3c(r29)
    b LB94BC
    LB947C:
    lwz r3, 0x64(r28)
    stw r30, 0x3c(r3)
    lwz r31, 0x60(r28)
    stw r30, 0x4c(r31)
    mr r3, r31
    bl fn_8017BB94
    mr r3, r30
    bl fn_8017C3C8
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_8036B2D0(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x50(r31)
    LB94BC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
