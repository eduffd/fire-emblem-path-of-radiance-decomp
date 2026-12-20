/* game/fn_801218B4.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801218B4; 111 instructions; 11 local label(s).
   claim: .text       start:0x801218B4 end:0x80121A70
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern unsigned char lbl_8032BDE8[];
extern int lbl_80367110;
extern int lbl_80367240;

asm void fn_801218B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, 0x800
    li r8, 0x0
    stw r0, 0x14(r1)
    addi r0, r5, 0x8
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x4(r4)
    and. r0, r5, r0
    beq L21918
    lis r5, lbl_8032BDE8@ha
    addi r7, r5, lbl_8032BDE8@l
    lbz r0, 0x4012(r7)
    extsb. r0, r0
    bgt L218FC
    lbz r0, 0x4013(r7)
    extsb. r0, r0
    bne L21918
    L218FC:
    lis r5, lbl_8032BDE8@ha
    li r8, 0x1
    addi r6, r5, lbl_8032BDE8@l
    stb r8, 0x4012(r7)
    lbz r5, 0x4013(r6)
    addi r0, r5, 0x1
    stb r0, 0x4013(r6)
    L21918:
    lis r5, 0x400
    lwz r6, 0x4(r4)
    addi r0, r5, 0x4
    and. r0, r6, r0
    beq L2196C
    lis r5, lbl_8032BDE8@ha
    addi r7, r5, lbl_8032BDE8@l
    lbz r0, 0x4012(r7)
    extsb. r0, r0
    blt L2194C
    lbz r0, 0x4013(r7)
    extsb. r0, r0
    bne L2196C
    L2194C:
    lis r5, lbl_8032BDE8@ha
    li r0, -0x1
    addi r6, r5, lbl_8032BDE8@l
    stb r0, 0x4012(r7)
    lbz r5, 0x4013(r6)
    li r8, 0x1
    addi r0, r5, 0x1
    stb r0, 0x4013(r6)
    L2196C:
    clrlwi. r0, r8, 24
    bne L21988
    lis r5, lbl_8032BDE8@ha
    addi r6, r5, lbl_8032BDE8@l
    lbz r5, 0x4013(r6)
    subi r0, r5, 0x1
    stb r0, 0x4013(r6)
    L21988:
    lis r5, lbl_8032BDE8@ha
    addi r8, r5, lbl_8032BDE8@l
    lbz r0, 0x4013(r8)
    extsb r0, r0
    cmpwi r0, 0xc
    ble L219A8
    li r0, 0xc
    stb r0, 0x4013(r8)
    L219A8:
    lbz r0, 0x4013(r8)
    extsb. r0, r0
    bge L219BC
    li r0, 0x0
    stb r0, 0x4013(r8)
    L219BC:
    lis r6, lbl_8032BDE8@ha
    lbz r5, 0x4013(r8)
    addi r7, r6, lbl_8032BDE8@l
    lbz r0, 0x4012(r7)
    extsb r5, r5
    lha r6, 0x4010(r7)
    extsb r0, r0
    lha r9, 0x400e(r7)
    mullw r0, r5, r0
    add r5, r6, r0
    extsh r0, r5
    sth r5, 0x4010(r7)
    cmpw r0, r9
    ble L21A00
    li r0, 0x0
    sth r9, 0x4010(r7)
    stb r0, 0x4013(r8)
    L21A00:
    lha r0, 0x4010(r7)
    cmpwi r0, 0x0
    bge L21A18
    li r0, 0x0
    sth r0, 0x4010(r7)
    stb r0, 0x4013(r8)
    L21A18:
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    andi. r0, r0, 0x210
    beq L21A50
    lis r4, lbl_8032BDE8@ha
    li r5, -0x20
    addi r4, r4, lbl_8032BDE8@l
    li r0, 0x8
    sth r5, 0x4016(r4)
    sth r0, 0x28(r3)
    bl fn_8000C188
    b L21A60
    L21A50:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L21A60
    bl fn_8000C60C
    L21A60:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
