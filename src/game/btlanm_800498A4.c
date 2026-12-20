/* game/btlanm_800498A4.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800498A4; 102 instructions; 9 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CA64(...);
extern void fn_8005FEE8(...);
extern unsigned char lbl_802856C8[];
extern float lbl_80368EE4;
extern float lbl_80368F00;
extern float lbl_80368F10;
extern float lbl_80368F2C;
extern float lbl_80368EF0;

asm void fn_800498A4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r3, 0x10(r3)
    lwz r3, 0xbc(r3)
    rlwinm. r0, r3, 0, 21, 21
    beq L498D8
    li r0, 0x0
    b L498EC
    L498D8:
    rlwinm. r0, r3, 0, 22, 22
    beq L498E8
    li r0, 0x1
    b L498EC
    L498E8:
    li r0, 0x0
    L498EC:
    clrlwi. r0, r0, 24
    beq L49A20
    clrlwi r30, r5, 24
    addi r31, r29, 0x14
    cmpwi r30, 0x4
    beq L4992C
    bge L49944
    cmpwi r30, 0x3
    bge L49914
    b L49944
    L49914:
    lfs f1, lbl_80368EE4(r0)
    mr r3, r31
    bl fn_8005FEE8
    lfs f0, lbl_80368F10(r0)
    stfs f0, 0x5c(r31)
    b L49A20
    L4992C:
    lfs f1, lbl_80368F2C(r0)
    mr r3, r31
    bl fn_8005FEE8
    lfs f0, lbl_80368F10(r0)
    stfs f0, 0x5c(r31)
    b L49A20
    L49944:
    lis r3, lbl_802856C8@ha
    addi r3, r3, lbl_802856C8@l
    bl fn_8000CA64
    stw r31, 0x34(r3)
    lis r0, 0x4330
    li r4, 0x0
    lfd f2, lbl_80368EF0+8(r0)
    stw r29, 0x30(r3)
    cmpwi r30, 0x1
    lfs f1, lbl_80368F00(r0)
    stw r30, 0x44(r3)
    stb r4, 0x48(r3)
    lbz r5, 0x4(r29)
    lbz r4, 0x6(r29)
    extsb r5, r5
    stw r0, 0x8(r1)
    extsb r4, r4
    add r4, r5, r4
    stw r0, 0x10(r1)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f0, f0, f1
    stfs f0, 0x38(r3)
    lbz r4, 0x5(r29)
    lbz r0, 0x7(r29)
    extsb r4, r4
    extsb r0, r0
    add r0, r4, r0
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f2
    fmuls f0, f0, f1
    stfs f0, 0x3c(r3)
    lfs f0, 0xc(r29)
    stfs f0, 0x40(r3)
    beq L49A0C
    bge L49A20
    cmpwi r30, 0x0
    bge L499F4
    b L49A20
    b L49A20
    L499F4:
    lfs f1, lbl_80368EE4(r0)
    addi r3, r29, 0x14
    bl fn_8005FEE8
    lfs f0, lbl_80368F10(r0)
    stfs f0, 0x5c(r31)
    b L49A20
    L49A0C:
    lfs f1, lbl_80368F2C(r0)
    addi r3, r29, 0x14
    bl fn_8005FEE8
    lfs f0, lbl_80368F2C(r0)
    stfs f0, 0x5c(r31)
    L49A20:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
