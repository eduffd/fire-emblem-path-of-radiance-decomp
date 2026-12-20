/* game/monster_8017F9D4.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8017F9D4; 107 instructions; 19 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80036B20(...);
extern void fn_80036FD0(...);
extern void fn_8003701C(...);
extern unsigned char lbl_802CA264[];

asm void fn_8017F9D4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802CA264@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r31, lbl_802CA264@l(r3)
    b L7FA88
    L7F9FC:
    lwz r28, 0x184(r31)
    mr r3, r31
    bl fn_8003701C
    clrlwi r29, r3, 24
    li r30, 0x0
    b L7FA68
    L7FA14:
    mr r3, r31
    mr r4, r30
    bl fn_80036FD0
    cmplwi r3, 0x0
    beq L7FA64
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x5
    beq L7FA48
    bge L7FA64
    cmpwi r0, 0x0
    beq L7FA48
    b L7FA64
    L7FA48:
    mr r3, r31
    mr r4, r30
    bl fn_80036B20
    clrlwi. r0, r3, 24
    beq L7FA64
    li r0, 0x1
    b L7FA74
    L7FA64:
    addi r30, r30, 0x1
    L7FA68:
    cmpw r30, r29
    blt L7FA14
    li r0, 0x0
    L7FA74:
    clrlwi. r0, r0, 24
    beq L7FA84
    li r0, 0x1
    b L7FA94
    L7FA84:
    mr r31, r28
    L7FA88:
    cmplwi r31, 0x0
    bne L7F9FC
    li r0, 0x0
    L7FA94:
    clrlwi r3, r0, 24
    neg r0, r3
    or r0, r0, r3
    srwi. r3, r0, 31
    bne L7FB60
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r31, 0x3c(r3)
    b L7FB44
    L7FAB8:
    lwz r28, 0x184(r31)
    mr r3, r31
    bl fn_8003701C
    clrlwi r30, r3, 24
    li r29, 0x0
    b L7FB24
    L7FAD0:
    mr r3, r31
    mr r4, r29
    bl fn_80036FD0
    cmplwi r3, 0x0
    beq L7FB20
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x5
    beq L7FB04
    bge L7FB20
    cmpwi r0, 0x0
    beq L7FB04
    b L7FB20
    L7FB04:
    mr r3, r31
    mr r4, r29
    bl fn_80036B20
    clrlwi. r0, r3, 24
    beq L7FB20
    li r0, 0x1
    b L7FB30
    L7FB20:
    addi r29, r29, 0x1
    L7FB24:
    cmpw r29, r30
    blt L7FAD0
    li r0, 0x0
    L7FB30:
    clrlwi. r0, r0, 24
    beq L7FB40
    li r0, 0x1
    b L7FB50
    L7FB40:
    mr r31, r28
    L7FB44:
    cmplwi r31, 0x0
    bne L7FAB8
    li r0, 0x0
    L7FB50:
    clrlwi r3, r0, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L7FB60:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
