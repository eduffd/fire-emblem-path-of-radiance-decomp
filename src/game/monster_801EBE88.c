/* game/monster_801EBE88.s whole-unit conversion (FIED-22 wave-96 lane Q366).
   2 fns, 280B .text 0x801EBE88-0x801EBFA0 (fn_801EBE88 244B 61 insns,
   fn_801EBF7C 36B 9 insns, 70 insns, 8 .L_ labels spelled LEC0/LEE8/LEEC/
   LEFC/LF28/LF30/LF38/LF58) -- whole-unit nofralloc register-asm
   transcription verbatim in written DOL order, prologue/epilogue/blr
   included (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars), so
   the scheduler never runs over the asm-function bodies. Dance-free per
   census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals, 0 psq): every instruction is a register op, standing order 22
   dissolves per the lane brief (Q4/Q8/Q48-Q76 chain); this TU emits no
   .sdata2 of its own and shifts no pool. The 1 lis@ha/addi@l pair on
   lbl_802CA264 (.bss 0x64 data:4byte) keeps its relocs verbatim on the
   array extern (rows 2185/2198; monster_801181F8.c same-symbol precedent).
   The 9 bl sites over 5 targets (fn_8001594C x1, fn_800156A0 x3,
   fn_80015718 x3, fn_800F214C x1, fn_800F20E0 x1) read extern void decls.
   Zero sda21 sites, zero stmw/lmw, zero mtctr/bctrl, zero crclr/crset,
   zero lwzu/psq/addic (Q283 wall check clean), zero scheduler fillers
   (default flags, no -opt level=0). */

extern void fn_800156A0(...);
extern void fn_80015718(...);
extern void fn_8001594C(...);
extern void fn_800F20E0(...);
extern void fn_800F214C(...);

extern unsigned char lbl_802CA264[];

asm void fn_801EBE88(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x5
    stw r0, 0x34(r1)
    addi r3, r1, 0x8
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    addi r30, r3, 0x3c
    lwz r29, 0x3c(r3)
    b LEEC
    LEC0:
    lwz r0, 0x1a0(r29)
    lwz r31, 0x184(r29)
    rlwinm. r0, r0, 0, 9, 9
    beq LEE8
    lwz r3, 0x190(r29)
    mr r4, r29
    bl fn_800156A0
    mr r4, r29
    addi r3, r1, 0x8
    bl fn_80015718
    LEE8:
    mr r29, r31
    LEEC:
    cmplwi r29, 0x0
    bne LEC0
    lwz r29, 0x0(r30)
    b LF28
    LEFC:
    lwz r0, 0x1a0(r29)
    lwz r31, 0x184(r29)
    rlwinm. r0, r0, 0, 9, 9
    bne LF30
    lwz r3, 0x190(r29)
    mr r4, r29
    bl fn_800156A0
    mr r4, r29
    addi r3, r1, 0x8
    bl fn_80015718
    mr r29, r31
    LF28:
    cmplwi r29, 0x0
    bne LEFC
    LF30:
    lwz r29, 0x8(r1)
    b LF58
    LF38:
    lwz r31, 0x184(r29)
    mr r4, r29
    lwz r3, 0x190(r29)
    bl fn_800156A0
    mr r3, r30
    mr r4, r29
    bl fn_80015718
    mr r29, r31
    LF58:
    cmplwi r29, 0x0
    bne LF38
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801EBF7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800F214C
    bl fn_800F20E0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}