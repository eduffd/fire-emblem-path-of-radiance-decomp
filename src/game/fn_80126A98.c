/* game/fn_80126A98.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80126A98; 39 instructions; 3 local label(s).
   claim: .text       start:0x80126A98 end:0x80126B34
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_8011D650(...);
extern void fn_8011D79C(...);
extern unsigned char lbl_80275048[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];

asm void fn_80126A98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x81
    beq L26AD0
    bge L26B18
    cmpwi r0, 0x80
    bge L26AFC
    b L26B18
    L26AD0:
    lis r4, lbl_80330708@ha
    lis r3, lbl_80275048@ha
    addi r4, r4, lbl_80330708@l
    li r5, 0x0
    lbz r0, 0x9d(r4)
    rlwimi r0, r5, 1, 30, 30
    addi r3, r3, lbl_80275048@l
    stb r0, 0x9d(r4)
    addi r3, r3, 0x42a
    bl fn_8011D79C
    b L26B18
    L26AFC:
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9d(r3)
    rlwimi r0, r4, 1, 30, 30
    stb r0, 0x9d(r3)
    bl fn_8011D650
    L26B18:
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
