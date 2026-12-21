/* src/DolphinSDK/THPMovieEngine/mov_80260F18.c whole-unit asm->C conversion.
   1 fn(s): fn_80260F18; 63 instructions.
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/
extern void fn_8025FC64(...);
extern unsigned char jumptable_802A1E44[];

asm void fn_80260F18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi r5, r4, 24
    mr r6, r4
    stw r0, 0x14(r1)
    subi r0, r5, 0x80
    cmplwi r0, 0x8
    bgt L60F94
    lis r5, jumptable_802A1E44@ha
    slwi r0, r0, 2
    addi r5, r5, jumptable_802A1E44@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    L60F50:
    li r6, 0x80
    b L60F94
    L60F58:
    li r6, 0x82
    b L60F94
    L60F60:
    li r6, 0xa0
    b L60F94
    L60F68:
    li r6, 0xa1
    b L60F94
    L60F70:
    li r6, 0x83
    b L60F94
    L60F78:
    li r6, 0x84
    b L60F94
    L60F80:
    li r6, 0xa2
    b L60F94
    L60F88:
    li r6, 0xa3
    b L60F94
    L60F90:
    li r6, 0xa4
    L60F94:
    clrlwi r0, r6, 24
    cmpwi r0, 0xa1
    beq L60FC4
    bge L60FD8
    cmpwi r0, 0xa0
    bge L60FB0
    b L60FD8
    L60FB0:
    lha r0, 0x1c8(r3)
    slwi r3, r0, 1
    addi r0, r3, 0x2000
    clrlwi r3, r0, 16
    b L61004
    L60FC4:
    lha r0, 0x1d4(r3)
    slwi r3, r0, 1
    addi r0, r3, 0x2000
    clrlwi r3, r0, 16
    b L61004
    L60FD8:
    lbz r0, 0x121(r3)
    cmplwi r0, 0xff
    beq L60FFC
    lbz r5, 0x122(r3)
    mr r3, r4
    mr r4, r0
    bl fn_8025FC64
    clrlwi r0, r3, 16
    b L61000
    L60FFC:
    li r0, 0x0
    L61000:
    clrlwi r3, r0, 16
    L61004:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
