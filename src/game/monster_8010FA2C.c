/* game/monster_8010FA2C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8010FA2C; 31 instructions; 1 local label(s).
   claim: .text       start:0x8010FA2C end:0x8010FAA8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void __register_global_object(...);
extern void fn_80019E24(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern void fn_8001D5F4(...);
extern void fn_8001D818(...);
extern unsigned char lbl_8032BDDC[];
extern char lbl_803679E0;
extern int lbl_803679E4;

asm void fn_8010FA2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803679E0(r0)
    extsb. r0, r0
    bne L0FA70
    la r3, lbl_803679E4
    bl fn_8001C76C
    lis r4, fn_8001C5F8@ha
    lis r5, lbl_8032BDDC@ha
    addi r4, r4, fn_8001C5F8@l
    addi r5, r5, lbl_8032BDDC@l
    bl __register_global_object
    li r0, 0x1
    stb r0, lbl_803679E0(r0)
    L0FA70:
    lbz r3, 0x4(r31)
    bl fn_80019E24
    mr r4, r3
    la r3, lbl_803679E4
    bl fn_8001D818
    lbz r4, 0x5(r31)
    la r3, lbl_803679E4
    bl fn_8001D5F4
    lwz r0, 0x14(r1)
    la r3, lbl_803679E4
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
