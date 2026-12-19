/* game/monster_800A3770.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800A3770; 38 instructions; 3 local label(s).
   claim: .text       start:0x800A3770 end:0x800A3808
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8005B8AC(...);
extern void fn_8005B8CC(...);
extern void fn_8005B918(...);
extern void fn_8005C0AC(...);
extern unsigned char lbl_8026D8D8[];
extern unsigned char lbl_80312290[];
extern int lbl_80367520;

asm void fn_800A3770(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8026D8D8@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x7e0
    stmw r27, 0xc(r1)
    bl fn_8005B918
    bl fn_8005B8CC
    li r0, 0x0
    lis r5, lbl_8026D8D8@ha
    lis r4, lbl_80312290@ha
    stw r0, lbl_80367520(r0)
    mr r28, r3
    addi r30, r5, lbl_8026D8D8@l
    addi r31, r4, lbl_80312290@l
    li r27, 0x0
    b LA37EC
    LA37B8:
    mr r3, r27
    bl fn_8005B8AC
    mr r29, r3
    addi r4, r30, 0x7e6
    bl fn_8005C0AC
    clrlwi. r0, r3, 24
    beq LA37E8
    lwz r4, lbl_80367520(r0)
    addi r3, r4, 0x1
    slwi r0, r4, 2
    stw r3, lbl_80367520(r0)
    stwx r29, r31, r0
    LA37E8:
    addi r27, r27, 0x1
    LA37EC:
    cmpw r27, r28
    blt LA37B8
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
