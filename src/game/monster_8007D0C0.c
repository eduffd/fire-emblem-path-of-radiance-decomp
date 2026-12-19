/* game/monster_8007D0C0.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8007D064, fn_8007D0C0; 131 instructions; 3 local label(s).
   claim: .text       start:0x8007D064 end:0x8007D270
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_801475FC(...);
extern unsigned char lbl_8026C86C[];
extern unsigned char lbl_80289894[];
extern float lbl_80369418;
extern float lbl_80369448;
extern float lbl_8036944C;
extern float lbl_80369450;
extern float lbl_80369454;
extern float lbl_80369458;
extern float lbl_8036945C;
extern float lbl_80369460;
extern float lbl_80369464;
extern float lbl_8036946C;
extern double lbl_80369468;

asm void fn_8007D064(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_80289894@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r6, lbl_80289894@l
    bl fn_8000CAA0
    stw r30, 0x34(r3)
    lis r4, lbl_8026C86C@ha
    addi r5, r4, lbl_8026C86C@l
    li r4, 0x64
    stw r31, 0x38(r3)
    addi r3, r5, 0x140
    bl fn_801475FC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007D0C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r31, 0x30(r3)
    lha r3, 0x6(r31)
    subi r0, r3, 0x1
    sth r0, 0x6(r31)
    lwz r0, 0x20(r31)
    cmpwi r0, 0x1
    bne L7D170
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80369468+8(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80369448(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_8036944C(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80369450(r0)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x10(r31)
    lis r0, 0x4330
    lfd f3, lbl_80369468+8(r0)
    li r3, 0x4
    lha r4, 0x6(r31)
    stw r0, 0x10(r1)
    subfic r0, r4, 0x7
    lfs f1, lbl_80369454(r0)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80369458(r0)
    stw r0, 0x14(r1)
    lfs f4, lbl_80369450(r0)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x18(r31)
    b L7D1E8
    L7D170:
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80369468+8(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_8036945C(r0)
    stw r0, 0x14(r1)
    lfs f2, lbl_8036944C(r0)
    lfd f0, 0x10(r1)
    lfs f4, lbl_80369450(r0)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x10(r31)
    lis r0, 0x4330
    lfd f3, lbl_80369468+8(r0)
    li r3, 0x4
    lha r4, 0x6(r31)
    stw r0, 0x8(r1)
    subfic r0, r4, 0x7
    lfs f1, lbl_80369460(r0)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80369458(r0)
    stw r0, 0xc(r1)
    lfs f4, lbl_80369450(r0)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x18(r31)
    L7D1E8:
    lfs f1, lbl_80369464(r0)
    lis r0, 0x4330
    lfs f0, lbl_80369468(r0)
    li r3, 0x4
    stfs f1, 0xc(r31)
    lfd f3, lbl_80369468+8(r0)
    stfs f0, 0x14(r31)
    lfs f1, lbl_80369418(r0)
    lha r4, 0x6(r31)
    stw r0, 0x10(r1)
    subfic r0, r4, 0x7
    lfs f2, lbl_8036946C(r0)
    xoris r0, r0, 0x8000
    lfs f4, lbl_80369450(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0xa(r31)
    stb r0, 0x8(r31)
    lha r0, 0x6(r31)
    cmpwi r0, 0x0
    bgt L7D258
    mr r3, r30
    bl fn_8000C188
    L7D258:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
