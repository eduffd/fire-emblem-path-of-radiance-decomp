/* game/monster_801A0D64.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801A0D64; 72 instructions; 10 local label(s).
   claim: .text       start:0x801A0D64 end:0x801A0E84
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C0C0(...);
extern void fn_8000CAF0(...);
extern void fn_800C0658(...);
extern void fn_80127C48(...);
extern void fn_80184750(...);
extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_802B14E4[];
extern int lbl_80367110;
extern float lbl_8036AF74;
extern double lbl_8036AF78;

asm void fn_801A0D64(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    stw r29, 0x24(r1)
    mr r29, r4
    beq LA0DA4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LA0DA8
    LA0DA4:
    li r31, 0x0
    LA0DA8:
    cmplwi r31, 0x0
    beq LA0DBC
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LA0DC4
    LA0DBC:
    li r3, 0x0
    b LA0E68
    LA0DC4:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq LA0DE8
    mr r3, r31
    mr r4, r29
    li r5, 0x0
    li r6, 0x0
    bl fn_80184750
    b LA0E64
    LA0DE8:
    lis r3, lbl_80296FA8@ha
    addi r3, r3, lbl_80296FA8@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LA0E04
    mr r6, r3
    b LA0E28
    LA0E04:
    bl fn_80127C48
    cmplwi r3, 0x0
    bne LA0E14
    bl fn_800C0658
    LA0E14:
    lis r5, lbl_80296FA8@ha
    mr r4, r3
    addi r3, r5, lbl_80296FA8@l
    bl fn_8000CAF0
    mr r6, r3
    LA0E28:
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r31
    lfd f2, lbl_8036AF78(r0)
    mr r4, r29
    stw r0, 0x8(r1)
    lfs f0, lbl_8036AF74(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    bl fn_80184750
    LA0E64:
    li r3, 0x1
    LA0E68:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
