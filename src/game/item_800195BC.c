/* game/item_800195BC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80019604; 108 instructions; 6 local label(s).
   claim: .text       start:0x80019604 end:0x800197B4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern int lbl_80367240;
extern float lbl_80368C88;
extern float lbl_80368CA4;
extern float lbl_80368CEC;
extern float lbl_80368CF0;
extern float lbl_80368CF4;
extern float lbl_80368CF8;
extern float lbl_80368CFC;
extern float lbl_80368D00;
extern float lbl_80368D04;
extern double lbl_80368C98;

asm void fn_80019604(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    rlwinm. r0, r0, 0, 25, 25
    beq L1965C
    lwz r4, 0x20(r31)
    addi r0, r4, 0x1
    clrlwi r0, r0, 30
    stw r0, 0x20(r31)
    lwz r12, 0x74(r3)
    lwz r4, 0x20(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stfs f1, 0xc(r31)
    L1965C:
    lwz r3, lbl_80367240(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lwz r3, 0x0(r3)
    lfd f3, lbl_80368C98(r0)
    lbz r0, 0x5(r3)
    lfs f1, lbl_80368CEC(r0)
    extsb r0, r0
    lfs f4, 0x8(r31)
    xoris r0, r0, 0x8000
    lfs f0, lbl_80368C88(r0)
    stw r0, 0xc(r1)
    lfd f2, 0x8(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fsubs f1, f4, f1
    stfs f1, 0x8(r31)
    lfs f1, 0x8(r31)
    fcmpo cr0, f1, f0
    bge L196B8
    lfs f0, lbl_80368CA4(r0)
    fmuls f0, f1, f0
    stfs f0, 0x8(r31)
    L196B8:
    lfs f1, 0x8(r31)
    lfs f0, lbl_80368CF0(r0)
    fcmpo cr0, f1, f0
    ble L196D8
    fadds f1, f0, f1
    lfs f0, lbl_80368CA4(r0)
    fmuls f0, f1, f0
    stfs f0, 0x8(r31)
    L196D8:
    lwz r3, lbl_80367240(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lwz r3, 0x0(r3)
    lfd f3, lbl_80368C98(r0)
    lbz r0, 0x4(r3)
    lfs f1, lbl_80368CEC(r0)
    extsb r0, r0
    lfs f4, 0x4(r31)
    xoris r0, r0, 0x8000
    lfs f0, lbl_80368CF4(r0)
    stw r0, 0xc(r1)
    lfd f2, 0x8(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fsubs f1, f4, f1
    stfs f1, 0x4(r31)
    lfs f2, 0x4(r31)
    fcmpo cr0, f2, f0
    bge L1973C
    lfs f1, lbl_80368CF8(r0)
    lfs f0, lbl_80368CA4(r0)
    fsubs f1, f2, f1
    fmuls f0, f1, f0
    stfs f0, 0x4(r31)
    L1973C:
    lfs f1, 0x4(r31)
    lfs f0, lbl_80368CF8(r0)
    fcmpo cr0, f1, f0
    ble L1975C
    fadds f1, f0, f1
    lfs f0, lbl_80368CA4(r0)
    fmuls f0, f1, f0
    stfs f0, 0x4(r31)
    L1975C:
    lwz r3, lbl_80367240(r0)
    lwz r3, 0x0(r3)
    lbz r0, 0x4(r3)
    extsb. r0, r0
    bne L197A0
    lfs f1, 0x4(r31)
    lfs f0, lbl_80368CFC(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L197A0
    lfs f0, lbl_80368D00(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L197A0
    lfs f0, lbl_80368D04(r0)
    fmuls f0, f1, f0
    stfs f0, 0x4(r31)
    L197A0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
