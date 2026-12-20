/* game/monster_8019D2FC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8019D9BC; 91 instructions; 1 local label(s).
   claim: .text       start:0x8019D9BC end:0x8019DB28
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80023068(...);
extern void fn_80194F54(...);
extern void fn_801958C8(...);
extern unsigned char lbl_8027AC38[];
extern unsigned char lbl_802CA518[];
extern float lbl_8036AF48;
extern float lbl_8036AF58;
extern float lbl_8036AF5C;
extern double lbl_8036AF50;

asm void fn_8019D9BC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r27, 0x6c(r1)
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    bl fn_80194F54
    cmpwi r30, -0x3e8
    mr r31, r3
    bgt L9DA48
    lis r4, 0x4330
    xoris r3, r28, 0x8000
    stw r3, 0x24(r1)
    xoris r0, r29, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f2, lbl_8036AF50(r0)
    stw r4, 0x20(r1)
    addi r3, r3, lbl_802CA518@l
    lfs f3, lbl_8036AF58(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f1, f3, f1
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_80023068
    lfs f0, lbl_8036AF5C(r0)
    fsubs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r30, 0x34(r1)
    L9DA48:
    lis r6, 0x4330
    xoris r0, r27, 0x8000
    stw r0, 0x54(r1)
    xoris r7, r28, 0x8000
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r6, 0x50(r1)
    lis r3, lbl_8027AC38@ha
    lfd f4, lbl_8036AF50(r0)
    addi r8, r3, lbl_8027AC38@l
    lfd f1, 0x50(r1)
    mr r3, r31
    lfs f0, lbl_8036AF48(r0)
    addi r5, r1, 0x14
    fsubs f1, f1, f4
    lwz r10, 0x0(r8)
    lwz r9, 0x4(r8)
    lwz r8, 0x8(r8)
    fdivs f0, f1, f0
    stw r7, 0x3c(r1)
    lfs f5, lbl_8036AF58(r0)
    stw r6, 0x38(r1)
    lfd f1, 0x38(r1)
    stw r4, 0x44(r1)
    stw r6, 0x40(r1)
    fsubs f2, f1, f4
    fctiwz f0, f0
    lfd f1, 0x40(r1)
    stw r0, 0x4c(r1)
    fadds f3, f5, f2
    fsubs f2, f1, f4
    stw r6, 0x48(r1)
    lfd f1, 0x48(r1)
    fadds f2, f5, f2
    stw r10, 0x8(r1)
    fsubs f1, f1, f4
    stw r9, 0xc(r1)
    stw r8, 0x10(r1)
    stfs f3, 0x8(r1)
    stfs f2, 0xc(r1)
    lwz r4, 0x8(r1)
    stfs f1, 0x10(r1)
    lwz r6, 0xc(r1)
    stfd f0, 0x58(r1)
    lwz r0, 0x10(r1)
    stw r4, 0x14(r1)
    lwz r4, 0x5c(r1)
    stw r6, 0x18(r1)
    stw r0, 0x1c(r1)
    bl fn_801958C8
    lmw r27, 0x6c(r1)
    li r3, 0x1
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
