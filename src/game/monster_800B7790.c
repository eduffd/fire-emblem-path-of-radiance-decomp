/* game/monster_800B7790.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800B7790; 38 instructions; 3 local label(s).
   claim: .text       start:0x800B7790 end:0x800B7828
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAA0(...);
extern void fn_80013864(...);
extern void fn_800C0658(...);
extern unsigned char lbl_8028D22C[];
extern int lbl_80367110;
extern double lbl_80369CF4;

asm void fn_800B7790(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_80013864
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq LB77BC
    li r3, 0x0
    b LB7814
    LB77BC:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f2, lbl_80369CF4+4(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_80369CF4(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r31, 0x14(r1)
    cmpwi r31, 0x1
    ble LB7810
    bl fn_800C0658
    lis r5, lbl_8028D22C@ha
    mr r4, r3
    addi r3, r5, lbl_8028D22C@l
    bl fn_8000CAA0
    subi r0, r31, 0x1
    stw r0, 0x60(r3)
    LB7810:
    li r3, 0x1
    LB7814:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
