/* game/render_80006388.s whole-unit conversion (lane FIED-22-Q284): fn_80006388
   (552B, .text 0x80006388-0x800065B0, 138 instructions) is a nofralloc
   register-asm function transcribed verbatim from the DOL slice in written DOL
   order - the scheduler never runs over asm-function bodies, so the rows
   418/422/451 register-allocation walls dissolve mechanically. Dance-free
   unit (0 fsubs per census): every register/float instruction transcribes
   verbatim. All 8 sda21 sites spell named-external: lbl_80367130 x5 (4 lbz +
   1 stb, extern char), lbl_80367131 x1 (lbz, extern char), lbl_80367138 x2
   li-immediates spell la r3, lbl over extern char (rows 2185/2189). The 3
   lbl_802A51C0 lis@ha/addi@l pairs stay verbatim on the .bss array extern
   (rows 2185/2198). The 3 mtctr + 1 bctrl vtable/call sites transcribe free
   (row 2236). The 6 bl targets are OS-family extern void decls. This TU emits
   no .sdata2/.sdata/.sbss of its own, shifts no pool, needs no home grant.
*/

extern void OSDisableInterrupts(...);
extern void OSDisableScheduler(...);
extern void OSEnableScheduler(...);
extern void OSRestoreInterrupts(...);
extern void OSWakeupThread(...);
extern void OSSleepThread(...);

extern unsigned char lbl_802A51C0[];
extern char lbl_80367130;
extern char lbl_80367131;
extern char lbl_80367138;

asm void fn_80006388(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    b L06584
    L063A0:
    extsb r0, r4
    lis r4, lbl_802A51C0@ha
    slwi r5, r0, 4
    li r3, 0x0
    addi r0, r4, lbl_802A51C0@l
    add r5, r0, r5
    lwz r4, 0x0(r5)
    lwz r5, 0x4(r5)
    lbz r6, 0x0(r4)
    mr r0, r5
    cmplwi r6, 0x10
    bne L06508
    lbz r7, 0x2(r4)
    lbz r6, 0x3(r4)
    lbz r8, 0x1(r4)
    clrlslwi r7, r7, 24, 8
    clrlslwi r6, r6, 24, 16
    addi r4, r4, 0x4
    add r9, r8, r7
    add r9, r9, r6
    L063F0:
    subf r6, r0, r5
    cmpw r9, r6
    beq L06508
    extsb. r6, r3
    bne L06414
    lbz r6, 0x0(r4)
    li r3, 0x8
    addi r4, r4, 0x1
    extsb r31, r6
    L06414:
    extsb. r6, r31
    blt L06430
    lbz r6, 0x0(r4)
    addi r4, r4, 0x1
    stb r6, 0x0(r5)
    addi r5, r5, 0x1
    b L064F4
    L06430:
    lbz r8, 0x0(r4)
    li r10, 0x0
    lbz r6, 0x1(r4)
    addi r4, r4, 0x2
    extrwi r7, r8, 4, 24
    clrlslwi r8, r8, 28, 8
    add r8, r8, r6
    subf r6, r8, r5
    addic. r7, r7, 0x3
    subi r8, r6, 0x1
    ble L064F4
    cmpwi r7, 0x8
    subi r11, r7, 0x8
    ble L064CC
    addi r6, r11, 0x7
    srwi r6, r6, 3
    mtctr r6
    cmpwi r11, 0x0
    ble L064CC
    L0647C:
    lbz r6, 0x0(r8)
    addi r10, r10, 0x8
    stb r6, 0x0(r5)
    lbz r6, 0x1(r8)
    stb r6, 0x1(r5)
    lbz r6, 0x2(r8)
    stb r6, 0x2(r5)
    lbz r6, 0x3(r8)
    stb r6, 0x3(r5)
    lbz r6, 0x4(r8)
    stb r6, 0x4(r5)
    lbz r6, 0x5(r8)
    stb r6, 0x5(r5)
    lbz r6, 0x6(r8)
    stb r6, 0x6(r5)
    lbz r6, 0x7(r8)
    addi r8, r8, 0x8
    stb r6, 0x7(r5)
    addi r5, r5, 0x8
    bdnz L0647C
    L064CC:
    subf r6, r10, r7
    mtctr r6
    cmpw r10, r7
    bge L064F4
    L064DC:
    lbz r6, 0x0(r8)
    addi r10, r10, 0x1
    addi r8, r8, 0x1
    stb r6, 0x0(r5)
    addi r5, r5, 0x1
    bdnz L064DC
    L064F4:
    extsb r6, r31
    subi r3, r3, 0x1
    slwi r6, r6, 1
    extsb r31, r6
    b L063F0
    L06508:
    lbz r4, lbl_80367130(r0)
    lis r3, lbl_802A51C0@ha
    addi r0, r3, lbl_802A51C0@l
    extsb r3, r4
    slwi r3, r3, 4
    add r3, r0, r3
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L06574
    bl OSDisableInterrupts
    mr r30, r3
    bl OSDisableScheduler
    lbz r4, lbl_80367130(r0)
    lis r3, lbl_802A51C0@ha
    addi r0, r3, lbl_802A51C0@l
    extsb r3, r4
    slwi r3, r3, 4
    add r5, r0, r3
    lwz r12, 0x8(r5)
    lwz r3, 0xc(r5)
    lwz r4, 0x0(r5)
    lwz r5, 0x4(r5)
    mtctr r12
    bctrl
    bl OSEnableScheduler
    mr r3, r30
    bl OSRestoreInterrupts
    L06574:
    lbz r3, lbl_80367130(r0)
    addi r0, r3, 0x1
    clrlwi r0, r0, 27
    stb r0, lbl_80367130(r0)
    L06584:
    lbz r4, lbl_80367130(r0)
    lbz r0, lbl_80367131(r0)
    extsb r3, r4
    extsb r0, r0
    cmpw r3, r0
    bne L063A0
    la r3, lbl_80367138
    bl OSWakeupThread
    la r3, lbl_80367138
    bl OSSleepThread
    b L06584
}