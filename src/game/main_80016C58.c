/* game/main_80016C58.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80016C58; 98 instructions; 6 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800156A0(...);
extern void fn_80015718(...);
extern void fn_8001594C(...);
extern void fn_8003816C(...);
extern void fn_8003B6F0(...);
extern void fn_8003D68C(...);
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];

asm void fn_80016C58(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802CA264@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802CA264@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r3, 0x4(r3)
    b L16C90
    L16C80:
    lwz r31, 0x180(r3)
    li r4, 0x5
    bl fn_8003D68C
    mr r3, r31
    L16C90:
    cmplwi r3, 0x0
    bne L16C80
    lis r3, lbl_802CA264@ha
    lis r4, lbl_802B14E4@ha
    addi r3, r3, lbl_802CA264@l
    li r29, 0x0
    addi r31, r4, lbl_802B14E4@l
    addi r30, r3, 0x30
    L16CB0:
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    beq L16D08
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x0
    beq L16D08
    blt L16D08
    cmpwi r0, 0x4
    bge L16D08
    mulli r5, r0, 0xc
    lis r3, lbl_802CA264@ha
    mr r4, r31
    addi r0, r3, lbl_802CA264@l
    add r3, r0, r5
    bl fn_800156A0
    mr r3, r31
    li r4, -0x1
    bl fn_8003B6F0
    mr r3, r30
    mr r4, r31
    bl fn_80015718
    L16D08:
    addi r29, r29, 0x1
    addi r31, r31, 0x280
    cmpwi r29, 0x9f
    blt L16CB0
    lis r3, lbl_802CA264@ha
    li r29, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0x3c(r3)
    b L16D70
    L16D2C:
    slwi r0, r29, 28
    srwi r5, r29, 31
    subf r4, r5, r0
    lwz r31, 0x184(r3)
    srawi r0, r29, 4
    rotlwi r4, r4, 4
    add r4, r4, r5
    addze r0, r0
    slwi r5, r4, 2
    slwi r4, r0, 2
    addi r5, r5, 0x1
    addi r0, r4, 0x41
    extsb r4, r5
    extsb r5, r0
    bl fn_8003816C
    mr r3, r31
    addi r29, r29, 0x1
    L16D70:
    cmplwi r3, 0x0
    bne L16D2C
    lis r3, lbl_802CA264@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA264@l
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x1
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0xc
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x2
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0x18
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x3
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0x24
    bl fn_8001594C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
