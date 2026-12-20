/* game/btlanm_80036998.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80036998; 35 instructions; 1 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80036B20(...);

asm void fn_80036998(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80036B20
    clrlwi. r0, r3, 24
    bne L36A0C
    add r7, r30, r31
    slwi r8, r31, 3
    lbz r3, 0x214(r7)
    addi r6, r8, 0x8
    addi r0, r3, 0x1
    stb r0, 0x214(r7)
    lwz r3, 0x188(r30)
    lbz r4, 0x214(r7)
    lwz r5, 0x50(r3)
    add r6, r5, r6
    lbz r3, 0x6(r6)
    addi r0, r3, 0x1
    clrlwi r0, r0, 24
    cmplw r4, r0
    ble L36A0C
    addi r0, r8, 0xe
    lbzx r3, r5, r0
    addi r0, r3, 0x1
    stb r0, 0x214(r7)
    L36A0C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
