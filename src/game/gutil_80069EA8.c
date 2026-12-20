/* game/gutil_80069EA8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80069EA8; 23 instructions; 1 local label(s).
   claim: .text       start:0x80069EA8 end:0x80069F04
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8006DA64(...);
extern unsigned char lbl_8026B7F8[];
extern unsigned char lbl_80285E88[];
extern char lbl_80367300;

asm void fn_80069EA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80367300(r0)
    cmplwi r0, 0x10
    blt L69ED8
    lis r3, lbl_8026B7F8@ha
    li r4, 0x2c
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0x3f
    bl fn_8006DA64
    L69ED8:
    lbz r4, lbl_80367300(r0)
    lis r3, lbl_80285E88@ha
    addi r3, r3, lbl_80285E88@l
    clrlslwi r0, r4, 24, 2
    addi r4, r4, 0x1
    stb r4, lbl_80367300(r0)
    lwzx r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
