/* game/monster_80103A74.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80103A74; 43 instructions; 0 local label(s).
   claim: .text       start:0x80103A74 end:0x80103B20
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000BCA4(...);
extern void fn_8000C070(...);
extern void fn_800A8400(...);
extern void fn_800C93EC(...);
extern void fn_800C992C(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_801EAABC(...);
extern void strlen(...);
extern unsigned char lbl_802734D0[];
extern unsigned char lbl_80330708[];

asm void fn_80103A74(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802734D0@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802734D0@l
    addi r3, r3, 0xc4
    stw r31, 0x1c(r1)
    bl fn_8000BCA4
    lis r4, lbl_80330708@ha
    mr r0, r3
    addi r4, r4, lbl_80330708@l
    addi r3, r1, 0xc
    mr r31, r0
    addi r5, r1, 0x8
    addi r4, r4, 0x504
    bl fn_800C9ABC
    lis r3, lbl_802734D0@ha
    addi r3, r3, lbl_802734D0@l
    addi r3, r3, 0x157
    bl strlen
    lis r4, lbl_802734D0@ha
    mr r5, r3
    addi r4, r4, lbl_802734D0@l
    addi r3, r1, 0xc
    addi r4, r4, 0x157
    bl fn_800C992C
    bl fn_800A8400
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    addi r3, r1, 0xc
    bl fn_800C93EC
    mr r4, r31
    bl fn_801EAABC
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x24(r1)
    li r3, 0x6
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
