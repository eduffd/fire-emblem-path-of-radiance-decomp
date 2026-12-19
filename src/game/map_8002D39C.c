/* game/map_8002D39C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8002D3A0, fn_8002D420; 43 instructions; 5 local label(s).
   claim: .text       start:0x8002D3A0 end:0x8002D44C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C08AC(...);
extern void fn_8014C718(...);
extern unsigned char lbl_80269210[];
extern unsigned char lbl_80330708[];

asm void fn_8002D3A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80330708@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r5, r5, lbl_80330708@l
    lbz r0, 0x54(r5)
    cmpwi r0, 0x6
    beq L2D3F0
    bge L2D3D4
    cmpwi r0, 0x5
    bge L2D3E0
    b L2D40C
    L2D3D4:
    cmpwi r0, 0x8
    bge L2D40C
    b L2D400
    L2D3E0:
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x148
    b L2D40C
    L2D3F0:
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x154
    b L2D40C
    L2D400:
    lis r3, lbl_80269210@ha
    addi r3, r3, lbl_80269210@l
    addi r3, r3, 0x160
    L2D40C:
    bl fn_800C08AC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D420(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80330708@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80330708@l
    bl fn_8014C718
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
