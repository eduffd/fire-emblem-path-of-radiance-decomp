/* game/monster_801A31C8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801A31C8; 62 instructions; 0 local label(s).
   claim: .text       start:0x801A31C8 end:0x801A32C0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80036150(...);
extern void fn_8003816C(...);
extern void fn_8003CCB0(...);
extern void fn_8019BC50(...);
extern void fn_801A49AC(...);
extern void fn_801A7794(...);
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330EAC[];

asm void fn_801A31C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    lis r5, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r6, r4, lbl_802CA518@l
    li r7, 0xff
    addi r4, r1, 0x9
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    addi r30, r5, lbl_802EF4C8@l
    addi r5, r1, 0x8
    stw r29, 0x14(r1)
    lwz r8, 0x0(r30)
    lwz r29, 0x4(r30)
    lbz r0, 0x19e(r8)
    mr r3, r29
    stb r0, 0x9(r1)
    extsb r0, r0
    add r6, r6, r0
    lbz r8, 0x19f(r8)
    extsb r0, r8
    stb r8, 0x8(r1)
    slwi r0, r0, 6
    add r6, r6, r0
    stb r7, 0xd(r6)
    bl fn_8003CCB0
    lbz r4, 0x9(r1)
    mr r3, r29
    lbz r5, 0x8(r1)
    bl fn_8003816C
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    lwz r5, 0x4(r30)
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_80330EAC@l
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
    lbz r3, 0x9(r1)
    mr r5, r31
    lbz r4, 0x8(r1)
    extsb r3, r3
    extsb r4, r4
    bl fn_8019BC50
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
