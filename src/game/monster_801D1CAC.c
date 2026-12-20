/* game/monster_801D1CAC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801D1CAC; 159 instructions; 10 local label(s).
   claim: .text       start:0x801D1CAC end:0x801D1F28
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8013ED84(...);
extern void fn_801475FC(...);
extern unsigned char lbl_8027E0F8[];
extern int lbl_80367110;
extern int lbl_80367240;
extern double lbl_8036B5D8;

asm void fn_801D1CAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r0, 0x6c(r31)
    extsh r4, r0
    extsh r0, r3
    cmpw r0, r4
    ble LD1CE8
    mr r3, r4
    LD1CE8:
    lwz r6, lbl_80367110(r0)
    li r5, 0x0
    lha r7, 0x4e(r31)
    rlwinm. r0, r6, 0, 27, 27
    beq LD1D08
    rlwinm. r0, r6, 0, 26, 26
    bne LD1D08
    li r5, 0x1
    LD1D08:
    clrlwi. r0, r5, 24
    bne LD1EE8
    lfs f0, 0x5c(r31)
    lwz r8, lbl_80367240(r0)
    fctiwz f0, f0
    lha r5, 0x4e(r31)
    lwz r9, 0x4(r8)
    lwz r0, 0x8(r8)
    stfd f0, 0x8(r1)
    xor r6, r0, r9
    lwz r8, 0xc(r8)
    lwz r0, 0xc(r1)
    and r9, r9, r6
    extsh. r0, r0
    bne LD1EC8
    lis r6, 0x800
    addi r0, r6, 0x8
    and. r0, r8, r0
    beq LD1E0C
    extsh. r0, r7
    bne LD1DA0
    cmpw r8, r9
    bne LD1DF0
    extsh r0, r3
    subi r6, r4, 0x1
    subf r4, r0, r4
    neg r0, r4
    add r3, r5, r6
    andc r0, r0, r4
    sth r3, 0x4e(r31)
    srawi r0, r0, 31
    and r0, r4, r0
    sth r0, 0x54(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r6
    ble LD1DF0
    sth r6, 0x4e(r31)
    b LD1DF0
    LD1DA0:
    subi r0, r5, 0x1
    sth r0, 0x4e(r31)
    lha r4, 0x4e(r31)
    extsh. r0, r4
    ble LD1DF0
    lha r3, 0x54(r31)
    subf. r0, r3, r4
    bne LD1DF0
    subi r3, r3, 0x1
    lis r0, 0x4330
    sth r3, 0x54(r31)
    lfd f1, lbl_8036B5D8(r0)
    lha r3, 0x56(r31)
    stw r0, 0x8(r1)
    neg r0, r3
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x5c(r31)
    LD1DF0:
    lha r0, 0x4e(r31)
    cmpw r5, r0
    beq LD1EC8
    li r0, 0x1
    sth r0, 0x8e(r31)
    stb r0, 0x85(r31)
    b LD1EC8
    LD1E0C:
    lis r6, 0x400
    addi r0, r6, 0x4
    and. r0, r8, r0
    beq LD1EC8
    extsh r0, r7
    subi r4, r4, 0x1
    cmpw r0, r4
    bne LD1E48
    cmpw r8, r9
    bne LD1EB0
    subf r3, r4, r5
    li r0, 0x0
    sth r3, 0x4e(r31)
    sth r0, 0x54(r31)
    b LD1EB0
    LD1E48:
    addi r0, r5, 0x1
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r4
    ble LD1E60
    sth r4, 0x4e(r31)
    LD1E60:
    lha r0, 0x4e(r31)
    cmpw r0, r4
    bge LD1EB0
    lha r4, 0x54(r31)
    extsh r3, r3
    subi r3, r3, 0x1
    subf r0, r4, r0
    cmpw r3, r0
    bne LD1EB0
    addi r3, r4, 0x1
    lis r0, 0x4330
    sth r3, 0x54(r31)
    lfd f1, lbl_8036B5D8(r0)
    lha r3, 0x56(r31)
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x5c(r31)
    LD1EB0:
    lha r0, 0x4e(r31)
    cmpw r5, r0
    beq LD1EC8
    li r0, 0x1
    sth r0, 0xb6(r31)
    stb r0, 0xad(r31)
    LD1EC8:
    lha r0, 0x4e(r31)
    cmpw r5, r0
    beq LD1EE8
    lis r3, lbl_8027E0F8@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E0F8@l
    addi r3, r3, 0x8
    bl fn_801475FC
    LD1EE8:
    lfs f0, 0x5c(r31)
    lha r4, 0x54(r31)
    fctiwz f0, f0
    lha r0, 0x56(r31)
    lwz r3, 0x48(r31)
    mullw r0, r0, r4
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    subf r0, r4, r0
    extsh r4, r0
    bl fn_8013ED84
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
