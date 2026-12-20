/* DolphinSDK/EXI.c whole-unit asm->C conversion (predicate campaign).
   24 fn(s): SetExiInterruptMask, EXIImm, EXIImmEx, EXIDma, EXISync, EXIClearInterrupts, EXISetExiCallback, __EXIProbe, EXIProbe, EXIProbeEx, EXIAttach, EXIDetach, EXISelect, EXIDeselect, EXIIntrruptHandler, TCIntrruptHandler, EXTIntrruptHandler, EXIInit, EXILock, EXIUnlock, EXIGetState, UnlockedHandler, EXIGetID, EXIGetType; 1725 instructions; 146 local label(s).
   claim: .text       start:0x80238B28 end:0x8023A61C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void EXIClearInterrupts(...);
extern void EXIDeselect(...);
extern void EXIGetID(...);
extern void EXIImm(...);
extern void EXIIntrruptHandler(...);
extern void EXILock(...);
extern void EXISelect(...);
extern void EXISync(...);
extern void EXTIntrruptHandler(...);
extern void OSClearContext(...);
extern void OSDisableInterrupts(...);
extern void OSGetConsoleType(...);
extern void OSGetTime(...);
extern void OSRegisterVersion(...);
extern void OSRestoreInterrupts(...);
extern void OSSetCurrentContext(...);
extern void SetExiInterruptMask(...);
extern void TCIntrruptHandler(...);
extern void UnlockedHandler(...);
extern void __EXIProbe(...);
extern void __OSEnableBarnacle(...);
extern void __OSGetDIConfig(...);
extern void __OSGetInterruptHandler(...);
extern void __OSMaskInterrupts(...);
extern void __OSSetInterruptHandler(...);
extern void __OSUnmaskInterrupts(...);
extern void __div2i(...);
extern void memmove(...);
extern unsigned char Ecb_8033E188[];
extern int IDSerialPort1_80368800;
extern int __EXIVersion;
extern int __OSInIPL;

static asm void SetExiInterruptMask(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    lis r4, Ecb_8033E188@ha
    addi r4, r4, Ecb_8033E188@l
    addi r4, r4, 0x80
    cmpwi r3, 0x1
    beq L38BA8
    bge L38B60
    cmpwi r3, 0x0
    bge L38B6C
    b L38C08
    L38B60:
    cmpwi r3, 0x3
    bge L38C08
    b L38BD8
    L38B6C:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L38B84
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L38B90
    L38B84:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L38B9C
    L38B90:
    lis r3, 0x41
    bl __OSMaskInterrupts
    b L38C08
    L38B9C:
    lis r3, 0x41
    bl __OSUnmaskInterrupts
    b L38C08
    L38BA8:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L38BC0
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L38BCC
    L38BC0:
    lis r3, 0x8
    bl __OSMaskInterrupts
    b L38C08
    L38BCC:
    lis r3, 0x8
    bl __OSUnmaskInterrupts
    b L38C08
    L38BD8:
    li r3, 0x19
    bl __OSGetInterruptHandler
    cmplwi r3, 0x0
    beq L38BF4
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L38C00
    L38BF4:
    li r3, 0x40
    bl __OSMaskInterrupts
    b L38C08
    L38C00:
    li r3, 0x40
    bl __OSUnmaskInterrupts
    L38C08:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void EXIImm(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r25, 0x24(r1)
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    addi r28, r5, 0x0
    addi r29, r6, 0x0
    addi r25, r7, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    clrlwi. r0, r0, 30
    bne L38C70
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L38C80
    L38C70:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L38E64
    L38C80:
    stw r25, 0x4(r31)
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    beq L38CB4
    addi r3, r26, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    bl EXIClearInterrupts
    lis r3, 0x20
    mulli r0, r26, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    L38CB4:
    lwz r0, 0xc(r31)
    ori r0, r0, 0x2
    stw r0, 0xc(r31)
    cmplwi r29, 0x0
    beq L38E08
    li r0, 0x0
    li r4, 0x0
    cmpw r4, r28
    bge L38DF4
    subi r6, r28, 0x8
    cmpwi r28, 0x8
    ble L38E5C
    addi r3, r27, 0x0
    addi r5, r6, 0x7
    srwi r5, r5, 3
    mtctr r5
    cmpwi r6, 0x0
    ble L38E5C
    L38CFC:
    lbz r6, 0x0(r3)
    subfic r5, r4, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x1(r3)
    addi r5, r4, 0x1
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x2(r3)
    addi r5, r4, 0x2
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x3(r3)
    neg r5, r4
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x4(r3)
    addi r5, r4, 0x4
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x5(r3)
    addi r5, r4, 0x5
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x6(r3)
    addi r5, r4, 0x6
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x7(r3)
    addi r5, r4, 0x7
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    addi r3, r3, 0x8
    addi r4, r4, 0x8
    bdnz L38CFC
    b L38E5C
    L38DC4:
    subf r3, r4, r28
    mtctr r3
    cmpw r4, r28
    bge L38DF4
    L38DD4:
    lbz r5, 0x0(r6)
    subfic r3, r4, 0x3
    slwi r3, r3, 3
    slw r3, r5, r3
    or r0, r0, r3
    addi r6, r6, 0x1
    addi r4, r4, 0x1
    bdnz L38DD4
    L38DF4:
    lis r3, 0xcc00
    addi r4, r3, 0x6800
    mulli r3, r26, 0x14
    add r3, r4, r3
    stw r0, 0x10(r3)
    L38E08:
    stw r27, 0x14(r31)
    cmplwi r29, 0x1
    beq L38E1C
    mr r0, r28
    b L38E20
    L38E1C:
    li r0, 0x0
    L38E20:
    stw r0, 0x10(r31)
    slwi r0, r29, 2
    ori r3, r0, 0x1
    subi r0, r28, 0x1
    slwi r0, r0, 4
    or r4, r3, r0
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    mulli r0, r26, 0x14
    add r3, r3, r0
    stw r4, 0xc(r3)
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    b L38E64
    L38E5C:
    add r6, r27, r4
    b L38DC4
    L38E64:
    lwz r0, 0x44(r1)
    lmw r25, 0x24(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void EXIImmEx(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    addi r30, r6, 0x0
    b L38EF8
    L38E9C:
    cmpwi r29, 0x4
    bge L38EAC
    mr r31, r29
    b L38EB0
    L38EAC:
    li r31, 0x4
    L38EB0:
    addi r5, r31, 0x0
    addi r3, r27, 0x0
    addi r4, r28, 0x0
    addi r6, r30, 0x0
    li r7, 0x0
    bl EXIImm
    cmpwi r3, 0x0
    bne L38ED8
    li r3, 0x0
    b L38F04
    L38ED8:
    mr r3, r27
    bl EXISync
    cmpwi r3, 0x0
    bne L38EF0
    li r3, 0x0
    b L38F04
    L38EF0:
    add r28, r28, r31
    subf r29, r31, r29
    L38EF8:
    cmpwi r29, 0x0
    bne L38E9C
    li r3, 0x1
    L38F04:
    lwz r0, 0x34(r1)
    lmw r27, 0x1c(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void EXIDma(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r25, 0x24(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    addi r30, r6, 0x0
    addi r25, r7, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r26, r0, r4
    bl OSDisableInterrupts
    mr r31, r3
    lwz r0, 0xc(r26)
    clrlwi. r0, r0, 30
    bne L38F6C
    lwz r0, 0xc(r26)
    rlwinm. r0, r0, 0, 29, 29
    bne L38F7C
    L38F6C:
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    b L38FF0
    L38F7C:
    stw r25, 0x4(r26)
    lwz r0, 0x4(r26)
    cmplwi r0, 0x0
    beq L38FB0
    addi r3, r27, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    bl EXIClearInterrupts
    lis r3, 0x20
    mulli r0, r27, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    L38FB0:
    lwz r0, 0xc(r26)
    ori r0, r0, 0x1
    stw r0, 0xc(r26)
    rlwinm r4, r28, 0, 6, 26
    lis r3, 0xcc00
    addi r0, r3, 0x6800
    mulli r3, r27, 0x14
    add r3, r0, r3
    stw r4, 0x4(r3)
    stw r29, 0x8(r3)
    slwi r0, r30, 2
    ori r0, r0, 0x3
    stw r0, 0xc(r3)
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x1
    L38FF0:
    lwz r0, 0x44(r1)
    lmw r25, 0x24(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void EXISync(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    slwi r5, r3, 6
    lis r4, Ecb_8033E188@ha
    addi r0, r4, Ecb_8033E188@l
    add r31, r0, r5
    li r28, 0x0
    mulli r30, r3, 0x14
    lis r3, 0xcc00
    addi r29, r3, 0x6800
    add r29, r29, r30
    b L3922C
    L3903C:
    lwz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    bne L3922C
    bl OSDisableInterrupts
    mr r27, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L39220
    lwz r0, 0xc(r31)
    clrlwi. r0, r0, 30
    beq L39198
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L3918C
    lwz r3, 0x10(r31)
    cmpwi r3, 0x0
    beq L3918C
    lwz r5, 0x14(r31)
    lis r4, 0xcc00
    addi r0, r4, 0x6800
    add r4, r0, r30
    lwz r0, 0x10(r4)
    li r4, 0x0
    ble L3918C
    subi r7, r3, 0x8
    cmpwi r3, 0x8
    ble L39160
    addi r6, r7, 0x7
    srwi r6, r6, 3
    mtctr r6
    cmpwi r7, 0x0
    ble L39160
    L390BC:
    subfic r6, r4, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x0(r5)
    addi r6, r4, 0x1
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x1(r5)
    addi r6, r4, 0x2
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x2(r5)
    neg r6, r4
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x3(r5)
    addi r6, r4, 0x4
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x4(r5)
    addi r6, r4, 0x5
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x5(r5)
    addi r6, r4, 0x6
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x6(r5)
    addi r6, r4, 0x7
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x7(r5)
    addi r5, r5, 0x8
    addi r4, r4, 0x8
    bdnz L390BC
    L39160:
    subf r6, r4, r3
    mtctr r6
    cmpw r4, r3
    bge L3918C
    L39170:
    subfic r3, r4, 0x3
    slwi r3, r3, 3
    srw r3, r0, r3
    stb r3, 0x0(r5)
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    bdnz L39170
    L3918C:
    lwz r0, 0xc(r31)
    clrrwi r0, r0, 2
    stw r0, 0xc(r31)
    L39198:
    bl __OSGetDIConfig
    cmplwi r3, 0xff
    bne L3921C
    bl OSGetConsoleType
    clrrwi r3, r3, 28
    subis r0, r3, 0x2000
    cmplwi r0, 0x0
    beq L3921C
    lwz r0, 0x10(r31)
    cmpwi r0, 0x4
    bne L3921C
    lwz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 25, 27
    bne L3921C
    lis r3, 0xcc00
    addi r0, r3, 0x6800
    add r4, r0, r30
    lwzu r3, 0x10(r4)
    subis r0, r3, 0x101
    cmplwi r0, 0x0
    beq L3920C
    lwz r3, 0x0(r4)
    subis r0, r3, 0x507
    cmplwi r0, 0x0
    beq L3920C
    lwz r3, 0x0(r4)
    subis r0, r3, 0x422
    cmplwi r0, 0x1
    bne L3921C
    L3920C:
    lis r3, 0x8000
    lhz r0, 0x30e6(r3)
    cmplwi r0, 0x8200
    bne L39220
    L3921C:
    li r28, 0x1
    L39220:
    mr r3, r27
    bl OSRestoreInterrupts
    b L39238
    L3922C:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L3903C
    L39238:
    mr r3, r28
    lwz r0, 0x34(r1)
    lmw r27, 0x1c(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void EXIClearInterrupts(...) {
    nofralloc
    mulli r0, r3, 0x14
    lis r3, 0xcc00
    addi r7, r3, 0x6800
    add r7, r7, r0
    lwz r0, 0x0(r7)
    mr r3, r0
    andi. r0, r0, 0x7f5
    cmpwi r4, 0x0
    beq L39278
    ori r0, r0, 0x2
    L39278:
    cmpwi r5, 0x0
    beq L39284
    ori r0, r0, 0x8
    L39284:
    cmpwi r6, 0x0
    beq L39290
    ori r0, r0, 0x800
    L39290:
    stw r0, 0x0(r7)
    blr
}

asm void EXISetExiCallback(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r26, 0x10(r1)
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    slwi r0, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r31, r3, Ecb_8033E188@l
    add r30, r31, r0
    bl OSDisableInterrupts
    mr r28, r3
    lwz r29, 0x0(r30)
    stw r27, 0x0(r30)
    cmpwi r26, 0x2
    beq L392E8
    addi r3, r26, 0x0
    addi r4, r30, 0x0
    bl SetExiInterruptMask
    b L392F4
    L392E8:
    li r3, 0x0
    addi r4, r31, 0x0
    bl SetExiInterruptMask
    L392F4:
    mr r3, r28
    bl OSRestoreInterrupts
    mr r3, r29
    lwz r0, 0x2c(r1)
    lmw r26, 0x10(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

static asm void __EXIProbe(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    addi r28, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r31, r0, r4
    cmpwi r28, 0x2
    bne L39348
    li r3, 0x1
    b L39474
    L39348:
    li r29, 0x1
    bl OSDisableInterrupts
    addi r30, r3, 0x0
    mulli r0, r28, 0x14
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    add r3, r3, r0
    lwz r5, 0x0(r3)
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L3943C
    rlwinm. r0, r5, 0, 20, 20
    beq L393A4
    lwz r0, 0x0(r3)
    andi. r0, r0, 0x7f5
    ori r0, r0, 0x800
    stw r0, 0x0(r3)
    li r4, 0x0
    stw r4, 0x20(r31)
    slwi r0, r28, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    stwx r4, r3, r0
    L393A4:
    rlwinm. r0, r5, 0, 19, 19
    beq L3941C
    lis r31, 0x8000
    lwz r0, 0xf8(r31)
    srwi r0, r0, 2
    lis r3, 0x1062
    addi r3, r3, 0x4dd3
    mulhwu r0, r3, r0
    srwi r27, r0, 6
    bl OSGetTime
    li r5, 0x0
    addi r6, r27, 0x0
    bl __div2i
    li r5, 0x0
    li r6, 0x64
    bl __div2i
    addi r4, r4, 0x1
    slwi r0, r28, 2
    addi r3, r31, 0x30c0
    add r3, r3, r0
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    bne L39404
    stw r4, 0x0(r3)
    L39404:
    lwz r0, 0x0(r3)
    subf r0, r0, r4
    cmpwi r0, 0x3
    bge L39468
    li r29, 0x0
    b L39468
    L3941C:
    li r4, 0x0
    stw r4, 0x20(r31)
    slwi r0, r28, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    stwx r4, r3, r0
    li r29, 0x0
    b L39468
    L3943C:
    rlwinm. r0, r5, 0, 19, 19
    beq L3944C
    rlwinm. r0, r5, 0, 20, 20
    beq L39468
    L3944C:
    li r4, 0x0
    stw r4, 0x20(r31)
    slwi r0, r28, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    stwx r4, r3, r0
    li r29, 0x0
    L39468:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r29
    L39474:
    lwz r0, 0x2c(r1)
    lmw r27, 0x14(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void EXIProbe(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r31, r0, r4
    addi r3, r30, 0x0
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L394F0
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L394F0
    addi r3, r30, 0x0
    li r4, 0x0
    addi r5, r1, 0xc
    bl EXIGetID
    cmpwi r3, 0x0
    beq L394EC
    li r3, 0x1
    b L394F0
    L394EC:
    li r3, 0x0
    L394F0:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void EXIProbeEx(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r31, r0, r4
    addi r3, r30, 0x0
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L39570
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L39570
    addi r3, r30, 0x0
    li r4, 0x0
    addi r5, r1, 0xc
    bl EXIGetID
    cmpwi r3, 0x0
    beq L3956C
    li r3, 0x1
    b L39570
    L3956C:
    li r3, 0x0
    L39570:
    cmpwi r3, 0x0
    beq L39580
    li r3, 0x1
    b L395A4
    L39580:
    slwi r0, r30, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    lwzx r0, r3, r0
    cmpwi r0, 0x0
    beq L395A0
    li r3, 0x0
    b L395A4
    L395A0:
    li r3, -0x1
    L395A4:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void EXIAttach(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r27, 0x2c(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r30, r0, r4
    addi r3, r27, 0x0
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L39610
    lwz r0, 0x20(r30)
    cmpwi r0, 0x0
    bne L39610
    addi r3, r27, 0x0
    li r4, 0x0
    addi r5, r1, 0x1c
    bl EXIGetID
    L39610:
    bl OSDisableInterrupts
    mr r29, r3
    lwz r0, 0x20(r30)
    cmpwi r0, 0x0
    bne L39634
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L396B4
    L39634:
    bl OSDisableInterrupts
    mr r31, r3
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    bne L39658
    mr r3, r27
    bl __EXIProbe
    cmpwi r3, 0x0
    bne L39668
    L39658:
    mr r3, r31
    bl OSRestoreInterrupts
    li r31, 0x0
    b L396A8
    L39668:
    addi r3, r27, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    bl EXIClearInterrupts
    stw r28, 0x8(r30)
    lis r3, 0x10
    mulli r0, r27, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    lwz r0, 0xc(r30)
    ori r0, r0, 0x8
    stw r0, 0xc(r30)
    mr r3, r31
    bl OSRestoreInterrupts
    li r31, 0x1
    L396A8:
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r31
    L396B4:
    lwz r0, 0x44(r1)
    lmw r27, 0x2c(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void EXIDetach(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L39718
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    b L39768
    L39718:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L39740
    lwz r0, 0x18(r31)
    cmplwi r0, 0x0
    bne L39740
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L39768
    L39740:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0xc(r31)
    lis r3, 0x50
    mulli r0, r29, 0x3
    srw r3, r3, r0
    bl __OSMaskInterrupts
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    L39768:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void EXISelect(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L39808
    cmpwi r27, 0x2
    beq L39818
    cmplwi r28, 0x0
    bne L397F0
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L397F0
    mr r3, r27
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L39808
    L397F0:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L39808
    lwz r0, 0x18(r31)
    cmplw r0, r28
    beq L39818
    L39808:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L3989C
    L39818:
    lwz r0, 0xc(r31)
    ori r0, r0, 0x4
    stw r0, 0xc(r31)
    mulli r0, r27, 0x14
    lis r3, 0xcc00
    addi r4, r3, 0x6800
    add r4, r4, r0
    lwz r5, 0x0(r4)
    andi. r5, r5, 0x405
    li r0, 0x1
    slw r0, r0, r28
    slwi r3, r0, 7
    slwi r0, r29, 4
    or r0, r3, r0
    or r5, r5, r0
    stw r5, 0x0(r4)
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq L39890
    cmpwi r27, 0x1
    beq L39888
    bge L39890
    cmpwi r27, 0x0
    bge L3987C
    b L39890
    L3987C:
    lis r3, 0x10
    bl __OSMaskInterrupts
    b L39890
    L39888:
    lis r3, 0x2
    bl __OSMaskInterrupts
    L39890:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    L3989C:
    lwz r0, 0x34(r1)
    lmw r27, 0x1c(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void EXIDeselect(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    addi r31, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r30, r0, r4
    bl OSDisableInterrupts
    mr r28, r3
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    bne L39904
    mr r3, r28
    bl OSRestoreInterrupts
    li r3, 0x0
    b L399A0
    L39904:
    lwz r0, 0xc(r30)
    rlwinm r0, r0, 0, 30, 28
    stw r0, 0xc(r30)
    mulli r0, r31, 0x14
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    add r3, r3, r0
    lwz r29, 0x0(r3)
    andi. r0, r29, 0x405
    stw r0, 0x0(r3)
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    beq L39964
    cmpwi r31, 0x1
    beq L3995C
    bge L39964
    cmpwi r31, 0x0
    bge L39950
    b L39964
    L39950:
    lis r3, 0x10
    bl __OSUnmaskInterrupts
    b L39964
    L3995C:
    lis r3, 0x2
    bl __OSUnmaskInterrupts
    L39964:
    mr r3, r28
    bl OSRestoreInterrupts
    cmpwi r31, 0x2
    beq L3999C
    rlwinm. r0, r29, 0, 24, 24
    beq L3999C
    mr r3, r31
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L39994
    li r3, 0x1
    b L399A0
    L39994:
    li r3, 0x0
    b L399A0
    L3999C:
    li r3, 0x1
    L399A0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

static asm void EXIIntrruptHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f8(r1)
    stw r31, 0x2f4(r1)
    stw r30, 0x2f0(r1)
    stw r29, 0x2ec(r1)
    addi r31, r4, 0x0
    extsh r3, r3
    subi r0, r3, 0x9
    lis r3, 0x5555
    addi r3, r3, 0x5556
    mulhw r3, r3, r0
    srwi r0, r3, 31
    add r30, r3, r0
    mulli r0, r30, 0x14
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    add r3, r3, r0
    lwz r0, 0x0(r3)
    andi. r0, r0, 0x7f5
    ori r0, r0, 0x2
    stw r0, 0x0(r3)
    slwi r4, r30, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r3, r0, r4
    lwz r0, 0x0(r3)
    mr r29, r0
    cmplwi r0, 0x0
    beq L39A6C
    addi r3, r1, 0x18
    bl OSClearContext
    addi r3, r1, 0x18
    bl OSSetCurrentContext
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    addi r12, r29, 0x0
    mtlr r12
    blrl
    addi r3, r1, 0x18
    bl OSClearContext
    mr r3, r31
    bl OSSetCurrentContext
    L39A6C:
    lwz r0, 0x2fc(r1)
    lwz r31, 0x2f4(r1)
    lwz r30, 0x2f0(r1)
    lwz r29, 0x2ec(r1)
    addi r1, r1, 0x2f8
    mtlr r0
    blr
}

static asm void TCIntrruptHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f8(r1)
    stw r31, 0x2f4(r1)
    stw r30, 0x2f0(r1)
    stw r29, 0x2ec(r1)
    stw r28, 0x2e8(r1)
    addi r28, r4, 0x0
    extsh r5, r3
    subi r0, r5, 0xa
    lis r3, 0x5555
    addi r3, r3, 0x5556
    mulhw r3, r3, r0
    srwi r0, r3, 31
    add r30, r3, r0
    slwi r4, r30, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r31, r0, r4
    lis r0, 0x8000
    srw r3, r0, r5
    bl __OSMaskInterrupts
    mulli r7, r30, 0x14
    lis r6, 0xcc00
    addi r3, r6, 0x6800
    add r3, r3, r7
    lwz r0, 0x0(r3)
    andi. r0, r0, 0x7f5
    ori r0, r0, 0x8
    stw r0, 0x0(r3)
    lwz r0, 0x4(r31)
    mr r29, r0
    cmplwi r0, 0x0
    beq L39C80
    li r4, 0x0
    stw r4, 0x4(r31)
    lwz r0, 0xc(r31)
    clrlwi. r0, r0, 30
    beq L39C4C
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L39C40
    lwz r3, 0x10(r31)
    cmpwi r3, 0x0
    beq L39C40
    lwz r5, 0x14(r31)
    addi r0, r6, 0x6800
    add r6, r0, r7
    lwz r0, 0x10(r6)
    ble L39C40
    subi r7, r3, 0x8
    cmpwi r3, 0x8
    ble L39C14
    addi r6, r7, 0x7
    srwi r6, r6, 3
    mtctr r6
    cmpwi r7, 0x0
    ble L39C14
    L39B70:
    subfic r6, r4, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x0(r5)
    addi r6, r4, 0x1
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x1(r5)
    addi r6, r4, 0x2
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x2(r5)
    neg r6, r4
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x3(r5)
    addi r6, r4, 0x4
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x4(r5)
    addi r6, r4, 0x5
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x5(r5)
    addi r6, r4, 0x6
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x6(r5)
    addi r6, r4, 0x7
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x7(r5)
    addi r5, r5, 0x8
    addi r4, r4, 0x8
    bdnz L39B70
    L39C14:
    subf r6, r4, r3
    mtctr r6
    cmpw r4, r3
    bge L39C40
    L39C24:
    subfic r3, r4, 0x3
    slwi r3, r3, 3
    srw r3, r0, r3
    stb r3, 0x0(r5)
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    bdnz L39C24
    L39C40:
    lwz r0, 0xc(r31)
    clrrwi r0, r0, 2
    stw r0, 0xc(r31)
    L39C4C:
    addi r3, r1, 0x20
    bl OSClearContext
    addi r3, r1, 0x20
    bl OSSetCurrentContext
    addi r3, r30, 0x0
    addi r4, r28, 0x0
    addi r12, r29, 0x0
    mtlr r12
    blrl
    addi r3, r1, 0x20
    bl OSClearContext
    mr r3, r28
    bl OSSetCurrentContext
    L39C80:
    lwz r0, 0x2fc(r1)
    lwz r31, 0x2f4(r1)
    lwz r30, 0x2f0(r1)
    lwz r29, 0x2ec(r1)
    lwz r28, 0x2e8(r1)
    addi r1, r1, 0x2f8
    mtlr r0
    blr
}

static asm void EXTIntrruptHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2e8(r1)
    stw r31, 0x2e4(r1)
    stw r30, 0x2e0(r1)
    stw r29, 0x2dc(r1)
    stw r28, 0x2d8(r1)
    addi r31, r4, 0x0
    extsh r3, r3
    subi r0, r3, 0xb
    lis r3, 0x5555
    addi r3, r3, 0x5556
    mulhw r3, r3, r0
    srwi r0, r3, 31
    add r30, r3, r0
    lis r3, 0x50
    mulli r0, r30, 0x3
    srw r3, r3, r0
    bl __OSMaskInterrupts
    slwi r4, r30, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r29, r0, r4
    lwz r28, 0x8(r29)
    lwz r0, 0xc(r29)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0xc(r29)
    cmplwi r28, 0x0
    beq L39D50
    addi r3, r1, 0x10
    bl OSClearContext
    addi r3, r1, 0x10
    bl OSSetCurrentContext
    li r0, 0x0
    stw r0, 0x8(r29)
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    addi r12, r28, 0x0
    mtlr r12
    blrl
    addi r3, r1, 0x10
    bl OSClearContext
    mr r3, r31
    bl OSSetCurrentContext
    L39D50:
    lwz r0, 0x2ec(r1)
    lwz r31, 0x2e4(r1)
    lwz r30, 0x2e0(r1)
    lwz r29, 0x2dc(r1)
    lwz r28, 0x2d8(r1)
    addi r1, r1, 0x2e8
    mtlr r0
    blr
}

asm void EXIInit(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    L39D94:
    lwz r0, 0xc(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L39D94
    lwz r0, 0x20(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L39D94
    lwz r0, 0x34(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L39D94
    lis r3, 0x80
    addi r3, r3, -0x8000
    bl __OSMaskInterrupts
    li r31, 0x0
    lis r4, 0xcc00
    stw r31, 0x6800(r4)
    stw r31, 0x6814(r4)
    stw r31, 0x6828(r4)
    li r0, 0x2000
    stw r0, 0x6800(r4)
    li r3, 0x9
    lis r4, EXIIntrruptHandler@ha
    addi r28, r4, EXIIntrruptHandler@l
    addi r4, r28, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xa
    lis r4, TCIntrruptHandler@ha
    addi r29, r4, TCIntrruptHandler@l
    addi r4, r29, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xb
    lis r4, EXTIntrruptHandler@ha
    addi r30, r4, EXTIntrruptHandler@l
    addi r4, r30, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xc
    addi r4, r28, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xd
    addi r4, r29, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xe
    addi r4, r30, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xf
    addi r4, r28, 0x0
    bl __OSSetInterruptHandler
    li r3, 0x10
    addi r4, r29, 0x0
    bl __OSSetInterruptHandler
    li r3, 0x0
    li r4, 0x2
    la r5, IDSerialPort1_80368800
    bl EXIGetID
    lwz r0, __OSInIPL(r0)
    cmpwi r0, 0x0
    beq L39EB0
    lis r4, 0x8000
    stw r31, 0x30c4(r4)
    stw r31, 0x30c0(r4)
    lis r3, Ecb_8033E188@ha
    addi r3, r3, Ecb_8033E188@l
    stw r31, 0x60(r3)
    stw r31, 0x20(r3)
    li r3, 0x0
    bl __EXIProbe
    li r3, 0x1
    bl __EXIProbe
    b L39F1C
    L39EB0:
    li r3, 0x0
    li r4, 0x0
    addi r5, r1, 0x8
    bl EXIGetID
    cmpwi r3, 0x0
    beq L39EE8
    lwz r3, 0x8(r1)
    subis r0, r3, 0x701
    cmplwi r0, 0x0
    bne L39EE8
    li r3, 0x1
    li r4, 0x0
    bl __OSEnableBarnacle
    b L39F1C
    L39EE8:
    li r3, 0x1
    li r4, 0x0
    addi r5, r1, 0x8
    bl EXIGetID
    cmpwi r3, 0x0
    beq L39F1C
    lwz r3, 0x8(r1)
    subis r0, r3, 0x701
    cmplwi r0, 0x0
    bne L39F1C
    li r3, 0x0
    li r4, 0x2
    bl __OSEnableBarnacle
    L39F1C:
    lwz r3, __EXIVersion(r0)
    bl OSRegisterVersion
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void EXILock(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    addi r31, r4, 0x0
    addi r28, r5, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r30, r0, r4
    bl OSDisableInterrupts
    mr r29, r3
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 27, 27
    beq L39FFC
    cmplwi r28, 0x0
    beq L39FEC
    mr r3, r30
    lwz r4, 0x24(r30)
    mtctr r4
    cmpwi r4, 0x0
    ble L39FC4
    L39FA0:
    lwz r0, 0x28(r3)
    cmplw r0, r31
    bne L39FBC
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L3A024
    L39FBC:
    addi r3, r3, 0x8
    bdnz L39FA0
    L39FC4:
    slwi r0, r4, 3
    add r3, r30, r0
    stw r28, 0x2c(r3)
    lwz r0, 0x24(r30)
    slwi r0, r0, 3
    add r3, r30, r0
    stw r31, 0x28(r3)
    lwz r3, 0x24(r30)
    addi r0, r3, 0x1
    stw r0, 0x24(r30)
    L39FEC:
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L3A024
    L39FFC:
    lwz r0, 0xc(r30)
    ori r0, r0, 0x10
    stw r0, 0xc(r30)
    stw r31, 0x18(r30)
    addi r3, r27, 0x0
    addi r4, r30, 0x0
    bl SetExiInterruptMask
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x1
    L3A024:
    lwz r0, 0x34(r1)
    lmw r27, 0x1c(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void EXIUnlock(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    addi r28, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    bne L3A08C
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L3A0F4
    L3A08C:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0xc(r31)
    addi r3, r28, 0x0
    addi r4, r31, 0x0
    bl SetExiInterruptMask
    lwz r3, 0x24(r31)
    cmpwi r3, 0x0
    ble L3A0E8
    lwz r29, 0x2c(r31)
    subic. r0, r3, 0x1
    stw r0, 0x24(r31)
    ble L3A0D4
    addi r3, r31, 0x28
    addi r4, r31, 0x30
    lwz r0, 0x24(r31)
    slwi r5, r0, 3
    bl memmove
    L3A0D4:
    addi r3, r28, 0x0
    li r4, 0x0
    addi r12, r29, 0x0
    mtlr r12
    blrl
    L3A0E8:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    L3A0F4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void EXIGetState(...) {
    nofralloc
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r3, r0, r4
    lwz r3, 0xc(r3)
    blr
}

static asm void UnlockedHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    li r4, 0x0
    addi r5, r1, 0x10
    bl EXIGetID
    lwz r0, 0x1c(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void EXIGetID(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x48(r1)
    stmw r23, 0x24(r1)
    mr. r25, r3
    addi r26, r4, 0x0
    addi r27, r5, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033E188@ha
    addi r0, r3, Ecb_8033E188@l
    add r31, r0, r4
    bne L3A1A4
    cmplwi r26, 0x2
    bne L3A1A4
    lwz r0, IDSerialPort1_80368800(r0)
    cmplwi r0, 0x0
    beq L3A1A4
    stw r0, 0x0(r27)
    li r3, 0x1
    b L3A4F0
    L3A1A4:
    cmpwi r25, 0x2
    bge L3A288
    cmplwi r26, 0x0
    bne L3A288
    mr r3, r25
    bl __EXIProbe
    cmpwi r3, 0x0
    bne L3A1CC
    li r3, 0x0
    b L3A4F0
    L3A1CC:
    lwz r4, 0x20(r31)
    slwi r0, r25, 2
    lis r3, 0x8000
    addi r30, r3, 0x30c0
    add r30, r30, r0
    lwz r0, 0x0(r30)
    cmpw r4, r0
    bne L3A1FC
    lwz r0, 0x1c(r31)
    stw r0, 0x0(r27)
    lwz r3, 0x20(r31)
    b L3A4F0
    L3A1FC:
    bl OSDisableInterrupts
    mr r28, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L3A220
    mr r3, r25
    bl __EXIProbe
    cmpwi r3, 0x0
    bne L3A230
    L3A220:
    mr r3, r28
    bl OSRestoreInterrupts
    li r0, 0x0
    b L3A274
    L3A230:
    addi r3, r25, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    bl EXIClearInterrupts
    li r0, 0x0
    stw r0, 0x8(r31)
    lis r3, 0x10
    mulli r0, r25, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    lwz r0, 0xc(r31)
    ori r0, r0, 0x8
    stw r0, 0xc(r31)
    mr r3, r28
    bl OSRestoreInterrupts
    li r0, 0x1
    L3A274:
    cmpwi r0, 0x0
    bne L3A284
    li r3, 0x0
    b L3A4F0
    L3A284:
    lwz r29, 0x0(r30)
    L3A288:
    bl OSDisableInterrupts
    addi r28, r3, 0x0
    li r0, 0x0
    cmpwi r25, 0x2
    bge L3A2A8
    cmplwi r26, 0x0
    bne L3A2A8
    li r0, 0x1
    L3A2A8:
    cmpwi r0, 0x0
    beq L3A2BC
    lis r3, UnlockedHandler@ha
    addi r5, r3, UnlockedHandler@l
    b L3A2C0
    L3A2BC:
    li r5, 0x0
    L3A2C0:
    addi r3, r25, 0x0
    addi r4, r26, 0x0
    bl EXILock
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r30, r0
    bne L3A40C
    addi r3, r25, 0x0
    addi r4, r26, 0x0
    li r5, 0x0
    bl EXISelect
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r30, r0
    bne L3A388
    li r0, 0x0
    stw r0, 0x1c(r1)
    addi r3, r25, 0x0
    addi r4, r1, 0x1c
    li r5, 0x2
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    addi r3, r25, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    addi r3, r25, 0x0
    addi r4, r27, 0x0
    li r5, 0x4
    li r6, 0x0
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    addi r3, r25, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    addi r3, r25, 0x0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    L3A388:
    bl OSDisableInterrupts
    mr r23, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    bne L3A3A8
    mr r3, r23
    bl OSRestoreInterrupts
    b L3A40C
    L3A3A8:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0xc(r31)
    addi r3, r25, 0x0
    addi r4, r31, 0x0
    bl SetExiInterruptMask
    lwz r3, 0x24(r31)
    cmpwi r3, 0x0
    ble L3A404
    lwz r24, 0x2c(r31)
    subic. r0, r3, 0x1
    stw r0, 0x24(r31)
    ble L3A3F0
    addi r3, r31, 0x28
    addi r4, r31, 0x30
    lwz r0, 0x24(r31)
    slwi r5, r0, 3
    bl memmove
    L3A3F0:
    addi r3, r25, 0x0
    li r4, 0x0
    addi r12, r24, 0x0
    mtlr r12
    blrl
    L3A404:
    mr r3, r23
    bl OSRestoreInterrupts
    L3A40C:
    mr r3, r28
    bl OSRestoreInterrupts
    cmpwi r25, 0x2
    bge L3A4DC
    cmplwi r26, 0x0
    bne L3A4DC
    bl OSDisableInterrupts
    mr r23, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L3A444
    mr r3, r23
    bl OSRestoreInterrupts
    b L3A48C
    L3A444:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L3A468
    lwz r0, 0x18(r31)
    cmplwi r0, 0x0
    bne L3A468
    mr r3, r23
    bl OSRestoreInterrupts
    b L3A48C
    L3A468:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0xc(r31)
    lis r3, 0x50
    mulli r0, r25, 0x3
    srw r3, r3, r0
    bl __OSMaskInterrupts
    mr r3, r23
    bl OSRestoreInterrupts
    L3A48C:
    bl OSDisableInterrupts
    slwi r0, r25, 2
    lis r4, 0x8000
    addi r4, r4, 0x30c0
    lwzx r0, r4, r0
    subf r4, r29, r0
    subic r0, r4, 0x1
    subfe r0, r0, r4
    or. r30, r30, r0
    bne L3A4C0
    lwz r0, 0x0(r27)
    stw r0, 0x1c(r31)
    stw r29, 0x20(r31)
    L3A4C0:
    bl OSRestoreInterrupts
    cmpwi r30, 0x0
    beq L3A4D4
    li r3, 0x0
    b L3A4F0
    L3A4D4:
    lwz r3, 0x20(r31)
    b L3A4F0
    L3A4DC:
    cmpwi r30, 0x0
    beq L3A4EC
    li r3, 0x0
    b L3A4F0
    L3A4EC:
    li r3, 0x1
    L3A4F0:
    lwz r0, 0x4c(r1)
    lmw r23, 0x24(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void EXIGetType(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r5, 0x0
    addi r5, r1, 0x14
    bl EXIGetID
    cmpwi r3, 0x0
    bne L3A52C
    b L3A608
    L3A52C:
    lwz r6, 0x14(r1)
    clrrwi r5, r6, 8
    lis r4, 0x402
    addi r0, r4, 0x300
    cmpw r5, r0
    beq L3A578
    bge L3A568
    addi r0, r4, 0x200
    cmpw r5, r0
    beq L3A578
    bge L3A580
    addi r0, r4, 0x100
    cmpw r5, r0
    beq L3A578
    b L3A580
    L3A568:
    lis r0, 0x406
    cmpw r5, r0
    beq L3A578
    b L3A580
    L3A578:
    stw r5, 0x0(r31)
    b L3A608
    L3A580:
    clrrwi r4, r6, 16
    lis r0, 0x507
    cmpw r4, r0
    beq L3A5FC
    bge L3A604
    cmpwi r4, 0x0
    beq L3A5A0
    b L3A604
    L3A5A0:
    andi. r0, r6, 0x3803
    bne L3A604
    rlwinm r0, r6, 0, 24, 29
    cmpwi r0, 0x20
    beq L3A5F4
    bge L3A5DC
    cmpwi r0, 0x8
    beq L3A5F4
    bge L3A5D0
    cmpwi r0, 0x4
    beq L3A5F4
    b L3A604
    L3A5D0:
    cmpwi r0, 0x10
    beq L3A5F4
    b L3A604
    L3A5DC:
    cmpwi r0, 0x80
    beq L3A5F4
    bge L3A604
    cmpwi r0, 0x40
    beq L3A5F4
    b L3A604
    L3A5F4:
    stw r0, 0x0(r31)
    b L3A608
    L3A5FC:
    stw r0, 0x0(r31)
    b L3A608
    L3A604:
    stw r6, 0x0(r31)
    L3A608:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}
