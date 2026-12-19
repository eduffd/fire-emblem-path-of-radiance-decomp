/* game/monster_801275BC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801275BC; 48 instructions; 0 local label(s).
   claim: .text       start:0x801275BC end:0x8012767C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAF0(...);
extern unsigned char lbl_802904C0[];
extern int lbl_80367240;

asm void fn_801275BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802904C0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802904C0@l
    li r4, 0x2
    bl fn_8000CAF0
    stw r31, 0x30(r3)
    li r5, 0x0
    li r4, 0x10
    li r0, 0x1
    stw r5, 0x34(r3)
    stb r4, 0x38(r3)
    stb r0, 0x39(r3)
    li r3, 0x1
    lwz r4, lbl_80367240(r0)
    stw r5, 0x8(r4)
    lwz r4, lbl_80367240(r0)
    stw r5, 0x4(r4)
    lwz r4, lbl_80367240(r0)
    stw r5, 0xc(r4)
    lwz r4, lbl_80367240(r0)
    stw r5, 0x10(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r5, 0x2(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r5, 0x3(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r5, 0x4(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r5, 0x5(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r5, 0x6(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r5, 0x7(r4)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
