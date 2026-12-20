/* game/fn_801136EC.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801136EC; 48 instructions; 4 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80060F70(...);
extern void fn_800E4F0C(...);
extern unsigned char lbl_80273DF8[];
extern float lbl_8036A184;
extern float lbl_8036A1B4;
extern float lbl_8036A1B8;

asm void fn_801136EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80273DF8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    addi r4, r5, lbl_80273DF8@l
    stw r30, 0x18(r1)
    mr r30, r3
    mr r3, r31
    addi r4, r4, 0x45b
    bl fn_800E4F0C
    mr r4, r3
    cmpwi r4, -0x1
    bne L13748
    lwz r12, 0x40(r31)
    mr r4, r31
    mr r3, r30
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    b L13794
    L13748:
    lwz r3, 0xe0(r31)
    addi r5, r1, 0x8
    bl fn_80060F70
    lfs f2, 0x8(r1)
    lfs f0, lbl_8036A1B4(r0)
    fcmpo cr0, f2, f0
    ble L1377C
    lfs f0, lbl_8036A1B8(r0)
    fcmpo cr0, f2, f0
    bge L1377C
    lfs f1, 0xc(r1)
    lfs f0, 0x10(r1)
    b L13788
    L1377C:
    lfs f0, lbl_8036A184(r0)
    fmr f1, f0
    fmr f2, f0
    L13788:
    stfs f2, 0x0(r30)
    stfs f1, 0x4(r30)
    stfs f0, 0x8(r30)
    L13794:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
