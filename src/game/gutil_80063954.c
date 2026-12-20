/* game/gutil_80063954.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80063954, fn_800639B4; 48 instructions; 2 local label(s).
   claim: .text       start:0x80063954 end:0x80063A14
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8005C5A8(...);
extern void fn_8005C6A0(...);
extern void fn_8005C82C(...);
extern void fn_80063A14(...);

asm void fn_80063954(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8005C82C
    mr r0, r3
    mr r3, r30
    mr r31, r0
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 17, 17
    bne L63998
    mr r3, r31
    bl fn_80063A14
    mr r3, r30
    bl fn_8005C5A8
    L63998:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800639B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8005C82C
    mr r31, r3
    mr r3, r30
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 17, 17
    bne L639F8
    mr r3, r31
    bl fn_80063A14
    mr r3, r30
    bl fn_8005C5A8
    L639F8:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
