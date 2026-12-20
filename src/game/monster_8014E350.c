/* game/monster_8014E350.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8014E568; 164 instructions; 13 local label(s).
   claim: .text       start:0x8014E568 end:0x8014E7F8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern unsigned char lbl_80277238[];
extern unsigned char lbl_80330C80[];
extern int lbl_80367B70;
extern int lbl_80367B74;
extern int lbl_80367B78;
extern int lbl_80367B7C;
extern float lbl_8036A800;
extern float lbl_8036A804;
extern float lbl_8036A808;
extern double lbl_8036A810;

asm void fn_8014E568(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r26, r4
    mr r27, r5
    lwz r0, lbl_80367B7C(r0)
    lbz r3, 0x3a(r5)
    mulli r4, r0, 0x18
    lwz r0, lbl_80367B78(r0)
    add r31, r4, r3
    cmpw r31, r0
    bge L4E7E4
    bl fn_8000A258
    lwz r3, 0x3c(r26)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r26)
    lis r3, 0x4330
    lha r0, 0x32(r26)
    xoris r4, r4, 0x8000
    lfs f0, lbl_8036A800(r0)
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_8036A810(r0)
    stw r3, 0x8(r1)
    lfs f4, lbl_8036A804(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, lbl_80367B74(r0)
    lbzx r0, r3, r31
    cmpwi r0, 0x2
    beq L4E65C
    bge L4E630
    cmpwi r0, 0x0
    beq L4E63C
    bge L4E64C
    b L4E678
    L4E630:
    cmpwi r0, 0x4
    beq L4E66C
    b L4E678
    L4E63C:
    li r30, 0x0
    li r29, 0x0
    li r28, 0x0
    b L4E678
    L4E64C:
    li r30, 0xff
    li r29, 0xff
    li r28, 0xff
    b L4E678
    L4E65C:
    li r30, 0xff
    li r29, 0x0
    li r28, 0xff
    b L4E678
    L4E66C:
    li r30, 0xff
    li r29, 0x0
    li r28, 0x0
    L4E678:
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r27)
    lis r3, 0x4330
    lha r0, 0x32(r27)
    xoris r4, r4, 0x8000
    stw r3, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A810(r0)
    stw r4, 0x14(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lwz r3, lbl_80367B70(r0)
    slwi r31, r31, 2
    lwzx r3, r3, r31
    bl fn_80007124
    lfs f1, lbl_8036A808(r0)
    bl fn_8000727C
    mr r3, r30
    mr r4, r29
    mr r5, r28
    li r6, 0xff
    bl fn_80007290
    bl fn_80007884
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r27)
    lis r3, 0x4330
    lha r0, 0x32(r27)
    addi r4, r4, 0xb0
    stw r3, 0x18(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_8036A810(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lwz r3, lbl_80367B70(r0)
    lwzx r3, r3, r31
    cmplwi r3, 0x0
    bne L4E754
    lis r3, lbl_80277238@ha
    addi r3, r3, lbl_80277238@l
    addi r3, r3, 0x85
    b L4E7C0
    L4E754:
    lis r4, lbl_80330C80@ha
    addi r27, r4, lbl_80330C80@l
    bl fn_8000E0E4
    lis r4, lbl_80330C80@ha
    addi r4, r4, lbl_80330C80@l
    addi r4, r4, 0x46
    b L4E7A4
    L4E770:
    extsb r0, r5
    cmpwi r0, 0xa
    beq L4E7A0
    cmplwi r5, 0x80
    blt L4E7A0
    lbz r0, 0x0(r3)
    stb r0, 0x0(r27)
    lbzu r0, 0x1(r3)
    stb r0, 0x1(r27)
    addi r27, r27, 0x2
    cmplw r27, r4
    bge L4E7B0
    L4E7A0:
    addi r3, r3, 0x1
    L4E7A4:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L4E770
    L4E7B0:
    li r0, 0x0
    lis r3, lbl_80330C80@ha
    stb r0, 0x0(r27)
    addi r3, r3, lbl_80330C80@l
    L4E7C0:
    bl fn_80007124
    lfs f1, lbl_8036A808(r0)
    bl fn_8000727C
    mr r3, r30
    mr r4, r29
    mr r5, r28
    li r6, 0xff
    bl fn_80007290
    bl fn_80007884
    L4E7E4:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
