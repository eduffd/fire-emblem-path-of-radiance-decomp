/* game/fn_8011DB48.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8011DB48; 91 instructions; 4 local label(s).
   claim: .text       start:0x8011DB48 end:0x8011DCB4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C0C0(...);
extern void fn_80109180(...);
extern void fn_80109C80(...);
extern void fn_80122998(...);
extern void fn_80122CE0(...);
extern void fn_80122DEC(...);
extern void fn_80122DFC(...);
extern void fn_80122E04(...);
extern void fn_80122E10(...);
extern void fn_80122E18(...);
extern void fn_80122E20(...);
extern void fn_80122E28(...);
extern void fn_80122E34(...);
extern unsigned char lbl_8028FE50[];
extern int lbl_80367A5C;

asm void fn_8011DB48(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8028FE50@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_8028FE50@l
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_8000C0C0
    li r28, 0x0
    li r0, 0x4
    mr r31, r3
    mr r29, r28
    mtctr r0
    L1DB88:
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    bne L1DBC0
    mr r3, r31
    bl fn_80122998
    slwi r0, r29, 2
    add r28, r31, r0
    stw r3, 0x34(r28)
    lwz r3, 0x34(r28)
    bl fn_80122CE0
    lwz r0, 0x34(r28)
    mr r28, r3
    stw r0, 0x44(r31)
    b L1DBCC
    L1DBC0:
    addi r3, r3, 0x4
    addi r29, r29, 0x1
    bdnz L1DB88
    L1DBCC:
    lwz r4, 0x8(r30)
    mr r3, r28
    bl fn_80122E34
    lha r4, 0x14(r30)
    mr r3, r28
    lha r5, 0x16(r30)
    bl fn_80122E28
    lha r4, 0x1c(r30)
    mr r3, r28
    bl fn_80122E10
    lbz r4, 0x1e(r30)
    mr r3, r28
    lbz r5, 0x1f(r30)
    bl fn_80122E04
    lbz r4, 0x20(r30)
    mr r3, r28
    bl fn_80122E20
    lbz r4, 0x21(r30)
    mr r3, r28
    bl fn_80122E18
    lbz r4, 0x22(r30)
    mr r3, r28
    bl fn_80122DFC
    lbz r0, 0x23(r30)
    mr r3, r28
    stb r0, 0x6a(r28)
    lwz r4, 0x10(r30)
    lha r5, 0x18(r30)
    lha r6, 0x1a(r30)
    bl fn_80122DEC
    lbz r0, 0x25(r30)
    stb r0, 0x6b(r28)
    lwz r0, 0xc(r30)
    stw r0, lbl_80367A5C(r0)
    lbz r3, 0x24(r30)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    stb r0, 0x63(r31)
    lbz r0, 0x24(r30)
    cmplwi r0, 0x0
    bne L1DC94
    lwz r3, 0xc(r30)
    cmplwi r3, 0x0
    beq L1DC94
    mr r4, r31
    bl fn_80109180
    lha r0, 0x68(r31)
    clrlwi r4, r0, 24
    bl fn_80109C80
    L1DC94:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
