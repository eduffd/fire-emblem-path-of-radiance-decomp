/* game/monster_8013B59C.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8013B59C; 64 instructions; 5 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C428C(...);
extern void fn_8013BA08(...);
extern void fn_8013F2A4(...);
extern unsigned char lbl_80291B1C[];
extern unsigned char lbl_80291B70[];
extern unsigned char lbl_80295478[];

asm void fn_8013B59C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    beq L3B680
    lis r3, lbl_80291B1C@ha
    addi r0, r3, lbl_80291B1C@l
    stw r0, 0x0(r31)
    beq L3B670
    lis r3, lbl_80291B70@ha
    addic. r0, r31, 0xac
    addi r0, r3, lbl_80291B70@l
    stw r0, 0x0(r31)
    beq L3B600
    lis r4, lbl_80295478@ha
    addi r3, r31, 0xac
    addi r0, r4, lbl_80295478@l
    stw r0, 0xac(r31)
    lwz r12, 0xac(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3B600:
    addic. r0, r31, 0x84
    beq L3B628
    lis r4, lbl_80295478@ha
    addi r3, r31, 0x84
    addi r0, r4, lbl_80295478@l
    stw r0, 0x84(r31)
    lwz r12, 0x84(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3B628:
    addic. r0, r31, 0x70
    beq L3B664
    addic. r0, r31, 0x70
    beq L3B664
    addic. r0, r31, 0x70
    beq L3B664
    addi r7, r31, 0x74
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x70
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x78(r31)
    stw r0, 0xc(r1)
    bl fn_8013BA08
    L3B664:
    mr r3, r31
    li r4, 0x0
    bl fn_8013F2A4
    L3B670:
    extsh. r0, r30
    ble L3B680
    mr r3, r31
    bl fn_800C428C
    L3B680:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
