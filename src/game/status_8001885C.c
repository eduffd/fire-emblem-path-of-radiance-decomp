/* game/status_8001885C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800188A4; 89 instructions; 14 local label(s).
   claim: .text       start:0x800188A4 end:0x80018A08
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern unsigned char lbl_80330708[];
extern char lbl_803671C8;
extern int lbl_803671C4;
extern float lbl_80368C8C;
extern float lbl_80368CAC;
extern float lbl_80368CB0;

asm void fn_800188A4(...) {
    nofralloc
    lwz r5, lbl_803671C4(r0)
    cmplwi r5, 0x0
    bne L188B8
    li r0, 0x0
    b L18944
    L188B8:
    lbz r0, lbl_803671C8(r0)
    cmplwi r0, 0x0
    bne L188E4
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lfs f0, 0x52c(r4)
    stfs f0, 0x4c(r5)
    lfs f0, 0x530(r4)
    stfs f0, 0x50(r5)
    lfs f0, 0x53c(r4)
    stfs f0, 0x54(r5)
    L188E4:
    clrlwi. r0, r3, 24
    lwz r4, lbl_803671C4(r0)
    lfs f2, lbl_80368C8C(r0)
    beq L188F8
    lfs f2, lbl_80368CAC(r0)
    L188F8:
    lfs f1, 0x4c(r4)
    lfs f0, 0x40(r4)
    fsubs f0, f1, f0
    fabs f0, f0
    frsp f0, f0
    fcmpo cr0, f0, f2
    ble L1891C
    li r0, 0x1
    b L18944
    L1891C:
    lfs f1, 0x50(r4)
    lfs f0, 0x44(r4)
    fsubs f0, f1, f0
    fabs f0, f0
    frsp f0, f0
    fcmpo cr0, f0, f2
    ble L18940
    li r0, 0x1
    b L18944
    L18940:
    li r0, 0x0
    L18944:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bne L18958
    li r3, 0x1
    blr
    L18958:
    lwz r4, lbl_803671C4(r0)
    cmplwi r4, 0x0
    bne L1896C
    li r0, 0x0
    b L189EC
    L1896C:
    clrlwi. r0, r3, 24
    lfs f2, lbl_80368CB0(r0)
    beq L1897C
    lfs f2, lbl_80368C8C(r0)
    L1897C:
    lfs f1, 0x4(r4)
    lfs f0, 0x10(r4)
    fsubs f0, f1, f0
    fabs f0, f0
    frsp f0, f0
    fcmpo cr0, f0, f2
    ble L189A0
    li r0, 0x1
    b L189EC
    L189A0:
    lfs f1, 0x8(r4)
    lfs f0, 0x14(r4)
    fsubs f0, f1, f0
    fabs f0, f0
    frsp f0, f0
    fcmpo cr0, f0, f2
    ble L189C4
    li r0, 0x1
    b L189EC
    L189C4:
    lfs f1, 0xc(r4)
    lfs f0, 0x18(r4)
    fsubs f0, f1, f0
    fabs f0, f0
    frsp f0, f0
    fcmpo cr0, f0, f2
    ble L189E8
    li r0, 0x1
    b L189EC
    L189E8:
    li r0, 0x0
    L189EC:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bne L18A00
    li r3, 0x1
    blr
    L18A00:
    li r3, 0x0
    blr
}
