/* game/gutil_8005B8AC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8005B918; 58 instructions; 6 local label(s).
   claim: .text       start:0x8005B918 end:0x8005BA00
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void DVDCloseDir(...);
extern void DVDOpenDir(...);
extern void DVDReadDir(...);
extern void fn_800C45B8(...);
extern void strncpy(...);
extern unsigned char lbl_8026B330[];
extern int lbl_803672F4;

asm void fn_8005B918(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    lwz r0, lbl_803672F4(r0)
    cmplwi r0, 0x0
    beq L5B93C
    li r3, 0x0
    b L5B9EC
    L5B93C:
    addi r4, r1, 0x14
    bl DVDOpenDir
    cmpwi r3, 0x0
    bne L5B954
    li r3, 0x0
    b L5B9EC
    L5B954:
    lis r4, lbl_8026B330@ha
    li r3, -0x4004
    addi r4, r4, lbl_8026B330@l
    li r5, 0x0
    addi r4, r4, 0x5
    bl fn_800C45B8
    cmplwi r3, 0x0
    beq L5B97C
    li r0, 0x0
    stw r0, 0x4000(r3)
    L5B97C:
    stw r3, lbl_803672F4(r0)
    b L5B9CC
    L5B984:
    lwz r31, lbl_803672F4(r0)
    li r5, 0x3e
    lwz r6, 0xc(r1)
    lwz r0, 0x4000(r31)
    neg r3, r6
    lwz r4, 0x10(r1)
    or r6, r3, r6
    slwi r3, r0, 6
    srwi r6, r6, 31
    addi r0, r3, 0x3f
    stbx r6, r31, r0
    lwz r0, 0x4000(r31)
    slwi r0, r0, 6
    add r3, r31, r0
    bl strncpy
    lwz r3, 0x4000(r31)
    addi r0, r3, 0x1
    stw r0, 0x4000(r31)
    L5B9CC:
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    bl DVDReadDir
    cmpwi r3, 0x0
    bne L5B984
    addi r3, r1, 0x14
    bl DVDCloseDir
    li r3, 0x1
    L5B9EC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
