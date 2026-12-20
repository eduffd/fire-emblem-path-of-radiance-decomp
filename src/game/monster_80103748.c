/* game/monster_80103748.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801039A0; 47 instructions; 2 local label(s).
   claim: .text       start:0x801039A0 end:0x80103A5C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000BCA4(...);
extern void fn_8000C070(...);
extern void fn_800A8400(...);
extern void fn_80168E90(...);
extern unsigned char lbl_802734D0[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];

asm void fn_801039A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L039C4
    li r3, 0x10
    b L03A48
    L039C4:
    lis r3, lbl_80330708@ha
    lis r6, lbl_802CA518@ha
    addi r5, r3, lbl_80330708@l
    lis r4, lbl_802EF4C8@ha
    lfs f1, 0x534(r5)
    lis r3, lbl_802734D0@ha
    lfs f0, 0x538(r5)
    addi r3, r3, lbl_802734D0@l
    fctiwz f1, f1
    addi r6, r6, lbl_802CA518@l
    fctiwz f0, f0
    addi r4, r4, lbl_802EF4C8@l
    addi r3, r3, 0xc4
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r5, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r5, r5
    extsb r0, r0
    add r5, r6, r5
    slwi r0, r0, 6
    add r5, r5, r0
    lbz r0, 0xd(r5)
    stb r0, 0x14(r4)
    bl fn_8000BCA4
    mr r31, r3
    bl fn_800A8400
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    mr r3, r31
    bl fn_80168E90
    li r3, 0x6
    L03A48:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
