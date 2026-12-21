/* src/game/fn_800A3A68.c whole-unit asm->C conversion.
   1 fn(s): fn_800A3A68; 74 instructions.
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/
extern void AIGetDSPSampleRate(...);
extern void OSDisableInterrupts(...);
extern void OSRestoreInterrupts(...);
extern unsigned char lbl_803123A0[];
extern double lbl_80369A18;

asm void fn_800A3A68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_803123A0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r5, lbl_803123A0@l
    lwz r0, 0xa0(r3)
    cmpwi r0, 0x0
    beq LA3B70
    lbz r0, 0xa7(r3)
    cmplwi r0, 0x0
    beq LA3B70
    bl AIGetDSPSampleRate
    cmplwi r3, 0x0
    li r31, 0x30
    bne LA3ABC
    li r31, 0x20
    LA3ABC:
    cmpwi r29, 0x7f
    ble LA3AC8
    li r29, 0x7f
    LA3AC8:
    cmpwi r29, 0x0
    bge LA3AD4
    li r29, 0x0
    LA3AD4:
    lis r3, 0x1
    subi r0, r3, 0x15a0
    cmpw r30, r0
    ble LA3AE8
    mr r30, r0
    LA3AE8:
    cmpwi r30, 0x0
    bge LA3AF4
    li r30, 0x0
    LA3AF4:
    bl OSDisableInterrupts
    xoris r4, r29, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lis r4, lbl_803123A0@ha
    lfd f2, lbl_80369A18(r0)
    cmpwi r30, 0x0
    stw r0, 0x8(r1)
    addi r5, r4, lbl_803123A0@l
    lfd f0, 0x8(r1)
    fsubs f1, f0, f2
    stfs f1, 0xc8(r5)
    beq LA3B58
    mullw r4, r31, r30
    lfs f0, 0xc4(r5)
    stw r0, 0x8(r1)
    fsubs f1, f1, f0
    xoris r0, r4, 0x8000
    stw r4, 0xd0(r5)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fdivs f0, f1, f0
    stfs f0, 0xcc(r5)
    b LA3B64
    LA3B58:
    li r0, 0x0
    stfs f1, 0xc4(r5)
    stw r0, 0xd0(r5)
    LA3B64:
    bl OSRestoreInterrupts
    li r3, 0x1
    b LA3B74
    LA3B70:
    li r3, 0x0
    LA3B74:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
