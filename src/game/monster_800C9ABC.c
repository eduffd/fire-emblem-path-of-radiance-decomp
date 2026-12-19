/* game/monster_800C9ABC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800C9ABC; 44 instructions; 1 local label(s).
   claim: .text       start:0x800C9ABC end:0x800C9B6C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800CA728(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void strlen(...);
extern unsigned char __files[];
extern unsigned char lbl_80270350[];

asm void fn_800C9ABC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    stw r0, 0x4(r3)
    mr r3, r29
    bl strlen
    mr r31, r3
    li r0, -0x2
    cmplw r31, r0
    ble LC9B28
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x114
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LC9B28:
    lbz r0, 0x8(r1)
    mr r3, r28
    mr r4, r29
    mr r6, r30
    stb r0, 0xc(r1)
    add r5, r29, r31
    addi r7, r1, 0xc
    bl fn_800CA728
    lwz r0, 0x24(r1)
    mr r3, r28
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
