/* game/fn_800D7D04.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800D7D04; 72 instructions; 6 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800D758C(...);
extern void fn_800D75C4(...);
extern void fn_800DA5AC(...);
extern void fn_800DC3C0(...);
extern void fn_800E3F48(...);
extern void fn_800E3F54(...);
extern char lbl_803678B0;
extern int lbl_803678A8;
extern int lbl_803678AC;
extern int lbl_803678C8;

asm void fn_800D7D04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, lbl_803678B0(r0)
    extsb. r0, r0
    bne LD7D3C
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_803678AC(r0)
    stb r0, lbl_803678B0(r0)
    LD7D3C:
    lwz r3, 0x424(r30)
    mr r5, r31
    lwz r12, 0x40(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    rlwinm. r0, r31, 0, 19, 19
    beq LD7DA0
    lwz r0, lbl_803678AC(r0)
    cmpwi r0, 0x0
    beq LD7D84
    lwz r3, 0x42c(r30)
    bl fn_800E3F48
    lwz r3, 0x428(r30)
    bl fn_800E3F54
    li r0, 0x0
    stw r0, lbl_803678AC(r0)
    b LD7E0C
    LD7D84:
    lwz r3, 0x428(r30)
    bl fn_800E3F48
    lwz r3, 0x42c(r30)
    bl fn_800E3F54
    li r0, 0x1
    stw r0, lbl_803678AC(r0)
    b LD7E0C
    LD7DA0:
    rlwinm. r0, r31, 0, 23, 23
    beq LD7DF4
    lwz r0, lbl_803678AC(r0)
    cmpwi r0, 0x0
    beq LD7DD4
    lwz r3, lbl_803678A8(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3C0
    li r4, 0x1
    bl fn_800DA5AC
    lwz r3, lbl_803678C8(r0)
    bl fn_800D75C4
    b LD7E0C
    LD7DD4:
    lwz r3, lbl_803678A8(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3C0
    li r4, 0x0
    bl fn_800DA5AC
    lwz r3, lbl_803678C8(r0)
    bl fn_800D75C4
    b LD7E0C
    LD7DF4:
    rlwinm. r0, r31, 0, 22, 22
    beq LD7E0C
    lwz r3, lbl_803678A8(r0)
    bl fn_800D758C
    lwz r3, lbl_803678C8(r0)
    bl fn_800D758C
    LD7E0C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
