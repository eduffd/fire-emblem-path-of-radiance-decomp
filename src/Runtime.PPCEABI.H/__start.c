/* Runtime.PPCEABI.H/__start.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): __start; 87 instructions; 10 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void DBInit(...);
extern void InitMetroTRK(...);
extern void InitMetroTRK_BBA(...);
extern void OSInit(...);
extern void __check_pad3_80003100(...);
extern void __get_debug_bba_8000314C(...);
extern void __init_data_80003340(...);
extern void __init_hardware(...);
extern void __init_registers_800032B0(...);
extern void __init_user(...);
extern void __set_debug_bba_80003140(...);
extern void exit(...);
extern void main(...);

__declspec(section ".init") __declspec(weak) asm void __start(...) {
    nofralloc
    bl __init_registers_800032B0
    bl __init_hardware
    li r0, -0x1
    stwu r1, -0x8(r1)
    stw r0, 0x4(r1)
    stw r0, 0x0(r1)
    bl __init_data_80003340
    li r0, 0x0
    lis r6, 0x8000
    addi r6, r6, 0x44
    stw r0, 0x0(r6)
    lis r6, 0x8000
    addi r6, r6, 0xf4
    lwz r6, 0x0(r6)
    cmplwi r6, 0x0
    beq L0319C
    lwz r7, 0xc(r6)
    b L031BC
    L0319C:
    lis r5, 0x8000
    addi r5, r5, 0x34
    lwz r5, 0x0(r5)
    cmplwi r5, 0x0
    beq L031F8
    lis r7, 0x8000
    addi r7, r7, 0x30e8
    lwz r7, 0x0(r7)
    L031BC:
    li r5, 0x0
    cmplwi r7, 0x2
    beq L031E8
    cmplwi r7, 0x3
    li r5, 0x1
    beq L031E8
    cmplwi r7, 0x4
    bne L031F8
    li r5, 0x2
    bl __set_debug_bba_80003140
    b L031F8
    L031E8:
    lis r6, InitMetroTRK@ha
    addi r6, r6, InitMetroTRK@l
    mtlr r6
    blrl
    L031F8:
    lis r6, 0x8000
    addi r6, r6, 0xf4
    lwz r5, 0x0(r6)
    cmplwi r5, 0x0
    beq+ L03258
    lwz r6, 0x8(r5)
    cmplwi r6, 0x0
    beq+ L03258
    add r6, r5, r6
    lwz r14, 0x0(r6)
    cmplwi r14, 0x0
    beq L03258
    addi r15, r6, 0x4
    mtctr r14
    L03230:
    addi r6, r6, 0x4
    lwz r7, 0x0(r6)
    add r7, r7, r5
    stw r7, 0x0(r6)
    bdnz L03230
    lis r5, 0x8000
    addi r5, r5, 0x34
    clrrwi r7, r15, 5
    stw r7, 0x0(r5)
    b L03260
    L03258:
    li r14, 0x0
    li r15, 0x0
    L03260:
    bl DBInit
    bl OSInit
    lis r4, 0x8000
    addi r4, r4, 0x30e6
    lhz r3, 0x0(r4)
    andi. r5, r3, 0x8000
    beq L03288
    andi. r3, r3, 0x7fff
    cmplwi r3, 0x1
    bne L0328C
    L03288:
    bl __check_pad3_80003100
    L0328C:
    bl __get_debug_bba_8000314C
    cmplwi r3, 0x1
    bne L0329C
    bl InitMetroTRK_BBA
    L0329C:
    bl __init_user
    mr r3, r14
    mr r4, r15
    bl main
    b exit
}
