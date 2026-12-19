/* game/item_80019804.s whole-unit asm->C conversion (predicate campaign).
   6 fn(s): fn_80019804, fn_8001980C, fn_800199E8, fn_800199F8, fn_80019C80, item_id_category; 361 instructions; 21 local label(s).
   claim: .text       start:0x80019804 end:0x80019DA8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000A274(...);
extern void fn_801475FC(...);
extern unsigned char jumptable_80284258[];
extern unsigned char lbl_802682F8[];
extern unsigned char lbl_80268330[];
extern unsigned char lbl_80330708[];
extern int lbl_80367240;
extern float lbl_80368C88;
extern float lbl_80368C8C;
extern float lbl_80368CA4;
extern float lbl_80368CE4;
extern float lbl_80368CE8;
extern float lbl_80368CF0;
extern float lbl_80368CF4;
extern float lbl_80368CF8;
extern float lbl_80368D08;
extern float lbl_80368D0C;
extern float lbl_80368D10;
extern float lbl_80368D20;
extern float lbl_80368D24;
extern float lbl_80368D28;
extern float lbl_80368D2C;
extern double lbl_80368C98;
extern double lbl_80368D18;

asm void fn_80019804(...) {
    nofralloc
    lfs f1, lbl_80368CE8(r0)
    blr
}

asm void fn_8001980C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lwz r4, lbl_80367240(r0)
    lwz r0, 0x4(r4)
    rlwinm. r0, r0, 0, 22, 22
    beq L198B4
    lwz r4, 0x0(r4)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lbz r4, 0x7(r4)
    lfd f1, lbl_80368D18(r0)
    stw r4, 0xc(r1)
    lfs f3, lbl_80368CE4(r0)
    lfd f0, 0x8(r1)
    lfs f2, 0x60(r3)
    fsubs f0, f0, f1
    stw r0, 0x10(r1)
    lfd f1, lbl_80368C98(r0)
    fdivs f0, f0, f3
    fadds f0, f2, f0
    stfs f0, 0x60(r3)
    lwz r4, lbl_80367240(r0)
    lfs f2, 0x60(r3)
    lwz r4, 0x0(r4)
    lbz r0, 0x6(r4)
    neg r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f3
    fadds f0, f2, f0
    stfs f0, 0x60(r3)
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    rlwinm. r0, r0, 0, 20, 20
    beq L1990C
    lfs f0, lbl_80368C88(r0)
    stfs f0, 0x60(r3)
    b L1990C
    L198B4:
    lwz r6, 0x0(r4)
    lis r4, 0x4330
    stw r4, 0x10(r1)
    lbz r5, 0x7(r6)
    lbz r0, 0x6(r6)
    stw r5, 0x14(r1)
    lfd f4, lbl_80368D18(r0)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f0, f0, f4
    lfs f3, lbl_80368D08(r0)
    stw r4, 0x8(r1)
    lfs f5, lbl_80368C8C(r0)
    lfd f1, 0x8(r1)
    fdivs f2, f0, f3
    lfs f0, 0x18(r3)
    fsubs f1, f1, f4
    fsubs f5, f5, f2
    fdivs f1, f1, f3
    fadds f5, f5, f1
    fmuls f0, f0, f5
    stfs f0, 0x18(r3)
    L1990C:
    lwz r4, lbl_80367240(r0)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    lwz r4, 0x0(r4)
    lfd f4, lbl_80368C98(r0)
    lbz r0, 0x5(r4)
    lfs f2, lbl_80368D0C(r0)
    extsb r0, r0
    lfs f1, 0x14(r3)
    xoris r0, r0, 0x8000
    lfs f0, lbl_80368C88(r0)
    stw r0, 0x14(r1)
    lfd f3, 0x10(r1)
    fsubs f3, f3, f4
    fnmsubs f1, f3, f2, f1
    stfs f1, 0x14(r3)
    lfs f1, 0x14(r3)
    fcmpo cr0, f1, f0
    bge L19964
    lfs f0, lbl_80368CA4(r0)
    fmuls f0, f1, f0
    stfs f0, 0x14(r3)
    L19964:
    lfs f1, 0x14(r3)
    lfs f0, lbl_80368D10(r0)
    fcmpo cr0, f1, f0
    ble L19984
    fadds f1, f0, f1
    lfs f0, lbl_80368CA4(r0)
    fmuls f0, f1, f0
    stfs f0, 0x14(r3)
    L19984:
    lwz r4, lbl_80367240(r0)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    li r0, 0xff
    lwz r4, 0x0(r4)
    lfd f3, lbl_80368C98(r0)
    lbz r4, 0x4(r4)
    lfs f1, lbl_80368D0C(r0)
    extsb r4, r4
    lfs f0, 0x10(r3)
    xoris r4, r4, 0x8000
    stw r4, 0x14(r1)
    lfd f2, 0x10(r1)
    fsubs f2, f2, f3
    fnmsubs f0, f2, f1, f0
    stfs f0, 0x10(r3)
    lfs f0, 0x18(r3)
    stfs f0, 0xc(r3)
    lfs f0, 0x14(r3)
    stfs f0, 0x8(r3)
    lfs f0, 0x10(r3)
    stfs f0, 0x4(r3)
    stw r0, 0x1c(r3)
    addi r1, r1, 0x20
    blr
}

asm void fn_800199E8(...) {
    nofralloc
    lis r3, lbl_80268330@ha
    addi r3, r3, lbl_80268330@l
    addi r3, r3, 0x1d0
    blr
}

asm void fn_800199F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    rlwinm. r0, r0, 0, 25, 25
    beq L19A54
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
    L19A54:
    lis r3, lbl_80330708@ha
    lwz r4, lbl_80367240(r0)
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9e(r3)
    lwz r5, 0x4(r4)
    lwz r3, 0x8(r4)
    extrwi. r0, r0, 1, 24
    xor r0, r3, r5
    and r3, r5, r0
    mr r30, r3
    beq L19AA4
    rlwinm. r0, r3, 0, 3, 3
    beq L19A94
    rlwinm r30, r3, 0, 4, 2
    oris r30, r30, 0x2000
    b L19AA4
    L19A94:
    rlwinm. r0, r3, 0, 2, 2
    beq L19AA4
    rlwinm r30, r3, 0, 3, 1
    oris r30, r30, 0x1000
    L19AA4:
    rlwinm. r0, r30, 0, 3, 3
    beq L19AD8
    lfs f1, 0x4(r31)
    lfs f0, lbl_80368CF8(r0)
    fcmpo cr0, f1, f0
    bge L19AD8
    fadds f0, f1, f0
    lis r3, lbl_80268330@ha
    addi r3, r3, lbl_80268330@l
    li r4, 0x64
    addi r3, r3, 0x18c
    stfs f0, 0x4(r31)
    bl fn_801475FC
    L19AD8:
    rlwinm. r0, r30, 0, 2, 2
    beq L19B10
    lfs f1, 0x4(r31)
    lfs f0, lbl_80368CF4(r0)
    fcmpo cr0, f1, f0
    ble L19B10
    lfs f0, lbl_80368CF8(r0)
    lis r3, lbl_80268330@ha
    addi r3, r3, lbl_80268330@l
    li r4, 0x64
    fsubs f0, f1, f0
    addi r3, r3, 0x18c
    stfs f0, 0x4(r31)
    bl fn_801475FC
    L19B10:
    lfs f1, 0x4(r31)
    lfs f0, lbl_80368CF8(r0)
    fcmpo cr0, f1, f0
    ble L19B24
    stfs f0, 0x4(r31)
    L19B24:
    lfs f1, 0x4(r31)
    lfs f0, lbl_80368CF4(r0)
    fcmpo cr0, f1, f0
    bge L19B38
    stfs f0, 0x4(r31)
    L19B38:
    lfs f0, lbl_80368D20(r0)
    lfs f1, 0x4(r31)
    fcmpo cr0, f0, f1
    bge L19B5C
    lfs f0, lbl_80368D24(r0)
    fcmpo cr0, f1, f0
    bge L19B5C
    lfs f0, lbl_80368C88(r0)
    stfs f0, 0x4(r31)
    L19B5C:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9d(r3)
    clrlwi. r0, r0, 31
    beq L19BB0
    lwz r3, lbl_80367240(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lwz r3, 0x0(r3)
    lfd f3, lbl_80368C98(r0)
    lbz r0, 0x5(r3)
    lfs f1, lbl_80368D0C(r0)
    extsb r0, r0
    lfs f0, 0x8(r31)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f2, 0x8(r1)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    stfs f0, 0x8(r31)
    b L19BEC
    L19BB0:
    lwz r3, lbl_80367240(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lwz r3, 0x0(r3)
    lfd f3, lbl_80368C98(r0)
    lbz r0, 0x5(r3)
    lfs f1, lbl_80368D0C(r0)
    extsb r0, r0
    lfs f0, 0x8(r31)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f2, 0x8(r1)
    fsubs f2, f2, f3
    fnmsubs f0, f2, f1, f0
    stfs f0, 0x8(r31)
    L19BEC:
    lfs f1, 0x8(r31)
    lfs f0, lbl_80368C88(r0)
    fcmpo cr0, f1, f0
    bge L19C08
    lfs f0, lbl_80368CA4(r0)
    fmuls f0, f1, f0
    stfs f0, 0x8(r31)
    L19C08:
    lfs f1, 0x8(r31)
    lfs f0, lbl_80368CF0(r0)
    fcmpo cr0, f1, f0
    ble L19C28
    fadds f1, f0, f1
    lfs f0, lbl_80368CA4(r0)
    fmuls f0, f1, f0
    stfs f0, 0x8(r31)
    L19C28:
    lwz r3, lbl_80367240(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lwz r3, 0x0(r3)
    lfd f2, lbl_80368D18(r0)
    lbz r0, 0x7(r3)
    lfs f3, lbl_80368D2C(r0)
    stw r0, 0xc(r1)
    lfs f0, lbl_80368D28(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fnmsubs f0, f3, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    bl fn_8000A274
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80019C80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r3, lbl_802682F8@ha
    slwi r0, r4, 2
    addi r4, r3, lbl_802682F8@l
    addi r3, r1, 0x8
    lwz r7, 0x0(r4)
    lwz r6, 0x4(r4)
    lwz r5, 0x8(r4)
    lwz r4, 0xc(r4)
    stw r7, 0x8(r1)
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    stw r4, 0x14(r1)
    lfsx f1, r3, r0
    addi r1, r1, 0x20
    blr
}

asm void item_id_category(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L19CD0
    li r3, 0x0
    blr
    L19CD0:
    lbz r5, 0x1(r3)
    cmpwi r5, 0x49
    bne L19D60
    lbz r0, 0x2(r3)
    cmpwi r0, 0x44
    bne L19D60
    lbz r0, 0x3(r3)
    cmpwi r0, 0x5f
    bne L19D60
    lbz r0, 0x0(r3)
    extsb r4, r0
    subi r0, r4, 0x41
    cmplwi r0, 0x12
    bgt L19D60
    lis r4, jumptable_80284258@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80284258@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    li r3, 0x1
    blr
    li r3, 0x2
    blr
    li r3, 0x3
    blr
    li r3, 0x4
    blr
    li r3, 0x6
    blr
    li r3, 0x7
    blr
    li r3, 0x9
    blr
    li r3, 0x8
    blr
    L19D60:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x4d
    bne L19DA0
    lbz r0, 0x2(r3)
    cmpwi r0, 0x5f
    beq L19D84
    lbz r0, 0x4(r3)
    cmpwi r0, 0x5f
    bne L19D8C
    L19D84:
    li r3, 0x5
    blr
    L19D8C:
    extsb r0, r5
    cmpwi r0, 0x59
    bne L19DA0
    li r3, 0x5
    blr
    L19DA0:
    li r3, 0x0
    blr
}
