/* game/btlanm_8003EA84.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8003EAE8; 433 instructions; 42 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800056A0(...);
extern void fn_8000D354(...);
extern void fn_8001753C(...);
extern void fn_80028854(...);
extern void fn_80036834(...);
extern void fn_8003708C(...);
extern void fn_80037BBC(...);
extern void fn_80037BD0(...);
extern void fn_8003816C(...);
extern void fn_800381EC(...);
extern void fn_8003B2D0(...);
extern void fn_8003BD58(...);
extern void fn_8003BE50(...);
extern void fn_8003C1B4(...);
extern void fn_8003C4B0(...);
extern void fn_8003C67C(...);
extern void fn_8003D70C(...);
extern void fn_8004FE58(...);
extern void fn_80091D74(...);
extern void fn_80092438(...);
extern void fn_80092ADC(...);
extern void fn_80093DA8(...);
extern void fn_800946F0(...);
extern void fn_80094768(...);
extern void fn_80094A54(...);
extern void fn_80095070(...);
extern void fn_800951D0(...);
extern void fn_80104410(...);
extern void fn_80105BC0(...);
extern void fn_80105DAC(...);
extern void fn_801E35EC(...);
extern void strcmp(...);
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80331FB8[];

asm void fn_8003EAE8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r28, r3
    mr r29, r4
    lwz r3, 0x0(r4)
    bl fn_8000D354
    stw r3, 0x188(r28)
    li r0, 0x0
    addi r3, r28, 0x1a4
    stb r0, 0x19b(r28)
    stb r0, 0x1a9(r28)
    stb r0, 0x1aa(r28)
    stw r0, 0x1a0(r28)
    bl fn_80104410
    li r0, 0x0
    stw r0, 0x194(r28)
    stw r0, 0x1c8(r28)
    stw r0, 0x1c4(r28)
    stw r0, 0x1c0(r28)
    stw r0, 0x1bc(r28)
    sth r0, 0x228(r28)
    sth r0, 0x22a(r28)
    sth r0, 0x22c(r28)
    sth r0, 0x22e(r28)
    sth r0, 0x230(r28)
    sth r0, 0x232(r28)
    stb r0, 0x234(r28)
    stb r0, 0x235(r28)
    lwz r3, 0x4(r29)
    cmplwi r3, 0x0
    bne L3EB80
    lwz r3, 0x188(r28)
    lwz r3, 0x10(r3)
    bl fn_8000D354
    stw r3, 0x18c(r28)
    b L3EB88
    L3EB80:
    bl fn_8000D354
    stw r3, 0x18c(r28)
    L3EB88:
    lbz r4, 0xb(r29)
    mr r3, r28
    lbz r5, 0xc(r29)
    bl fn_8003816C
    lwz r4, 0x188(r28)
    mr r31, r29
    lwz r3, 0x1bc(r28)
    li r30, 0x0
    lwz r0, 0x40(r4)
    or r0, r3, r0
    stw r0, 0x1bc(r28)
    lwz r3, 0x1c0(r28)
    lwz r0, 0x44(r4)
    or r0, r3, r0
    stw r0, 0x1c0(r28)
    lwz r3, 0x1c4(r28)
    lwz r0, 0x48(r4)
    or r0, r3, r0
    stw r0, 0x1c4(r28)
    lwz r3, 0x1c8(r28)
    lwz r0, 0x4c(r4)
    or r0, r3, r0
    stw r0, 0x1c8(r28)
    lwz r4, 0x18c(r28)
    lwz r3, 0x1bc(r28)
    lwz r0, 0x1c(r4)
    or r0, r3, r0
    stw r0, 0x1bc(r28)
    lwz r3, 0x1c0(r28)
    lwz r0, 0x20(r4)
    or r0, r3, r0
    stw r0, 0x1c0(r28)
    lwz r3, 0x1c4(r28)
    lwz r0, 0x24(r4)
    or r0, r3, r0
    stw r0, 0x1c4(r28)
    lwz r3, 0x1c8(r28)
    lwz r0, 0x28(r4)
    or r0, r3, r0
    stw r0, 0x1c8(r28)
    L3EC28:
    lwz r4, 0x48(r31)
    cmplwi r4, 0x0
    beq L3EC3C
    addi r3, r28, 0x1bc
    bl fn_80105DAC
    L3EC3C:
    addi r30, r30, 0x1
    addi r31, r31, 0x4
    cmpwi r30, 0x5
    blt L3EC28
    lwz r4, 0x188(r28)
    lwz r3, 0x4(r29)
    lwz r4, 0x10(r4)
    bl strcmp
    cmpwi r3, 0x0
    bne L3EC7C
    lwz r4, 0x188(r28)
    lbz r3, 0xa(r29)
    lbz r4, 0x1a(r4)
    extsb r0, r4
    cmpw r3, r0
    ble L3EC88
    L3EC7C:
    lbz r0, 0xa(r29)
    stb r0, 0x19a(r28)
    b L3EC8C
    L3EC88:
    stb r4, 0x19a(r28)
    L3EC8C:
    addi r3, r28, 0x1bc
    li r4, 0x4e
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3ECD8
    bl fn_80028854
    cmplwi r3, 0x0
    beq L3ECB0
    bl fn_80028854
    L3ECB0:
    addi r3, r28, 0x1bc
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3ECD0
    li r0, 0x1
    stb r0, 0x19a(r28)
    b L3ECD8
    L3ECD0:
    li r0, 0xa
    stb r0, 0x19a(r28)
    L3ECD8:
    mr r3, r28
    bl fn_8003C1B4
    lbz r0, 0x64(r29)
    cmplwi r0, 0x0
    beq L3ECF8
    cmplwi r0, 0x14
    bge L3ECF8
    stb r0, 0x19c(r28)
    L3ECF8:
    lbz r0, 0x8(r29)
    clrlwi. r0, r0, 31
    beq L3ED14
    mr r3, r28
    bl fn_8003D70C
    addi r3, r28, 0x228
    bl fn_8001753C
    L3ED14:
    lbz r0, 0x5c(r29)
    mr r3, r28
    addi r4, r1, 0x8
    stb r0, 0x8(r1)
    lbz r0, 0x5d(r29)
    stb r0, 0x9(r1)
    lbz r0, 0x5e(r29)
    stb r0, 0xa(r1)
    lbz r0, 0x5f(r29)
    stb r0, 0xb(r1)
    lbz r0, 0x60(r29)
    stb r0, 0xc(r1)
    lbz r0, 0x61(r29)
    stb r0, 0xd(r1)
    lbz r0, 0x62(r29)
    stb r0, 0xe(r1)
    lbz r0, 0x63(r29)
    stb r0, 0xf(r1)
    bl fn_8003708C
    lwz r4, 0x188(r28)
    lis r3, lbl_80330708@ha
    mr r31, r29
    li r30, 0x0
    lbz r0, 0x2d(r4)
    addi r27, r3, lbl_80330708@l
    stb r0, 0x1b4(r28)
    lwz r3, 0x188(r28)
    lbz r0, 0x2e(r3)
    stb r0, 0x1b5(r28)
    lwz r3, 0x188(r28)
    lbz r0, 0x2f(r3)
    stb r0, 0x1b6(r28)
    lwz r3, 0x188(r28)
    lbz r0, 0x30(r3)
    stb r0, 0x1b7(r28)
    lwz r3, 0x188(r28)
    lbz r0, 0x31(r3)
    stb r0, 0x1b8(r28)
    lwz r3, 0x188(r28)
    lbz r0, 0x32(r3)
    stb r0, 0x1b9(r28)
    lwz r3, 0x188(r28)
    lbz r0, 0x33(r3)
    stb r0, 0x1ba(r28)
    lwz r3, 0x188(r28)
    lbz r0, 0x34(r3)
    stb r0, 0x1bb(r28)
    L3EDD0:
    lwz r4, 0x10(r31)
    cmplwi r4, 0x0
    beq L3EE68
    addi r26, r30, 0x30
    lbzx r0, r29, r26
    rlwinm. r0, r0, 0, 30, 30
    beq L3EDF8
    lbz r0, 0x57(r27)
    cmplwi r0, 0x1
    beq L3EE68
    L3EDF8:
    mr r3, r28
    bl fn_80094A54
    lbzx r3, r29, r26
    clrlwi. r0, r3, 31
    beq L3EE68
    rlwinm. r0, r3, 0, 30, 30
    beq L3EE3C
    mr r3, r28
    bl fn_800946F0
    mr r3, r28
    mr r4, r30
    bl fn_80037BD0
    lbz r0, 0x5(r3)
    li r4, 0x1
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x5(r3)
    b L3EE68
    L3EE3C:
    mr r3, r28
    bl fn_80094768
    clrlwi. r0, r3, 24
    bne L3EE68
    mr r3, r28
    mr r4, r30
    bl fn_80037BD0
    lbz r0, 0x5(r3)
    li r4, 0x1
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x5(r3)
    L3EE68:
    addi r30, r30, 0x1
    addi r31, r31, 0x4
    cmpwi r30, 0x8
    blt L3EDD0
    mr r3, r28
    bl fn_8003BD58
    lwz r4, 0x18c(r28)
    mr r3, r28
    lbz r0, 0x2c(r4)
    stb r0, 0x20c(r28)
    lwz r4, 0x18c(r28)
    lbz r0, 0x2d(r4)
    stb r0, 0x20d(r28)
    lwz r4, 0x18c(r28)
    lbz r0, 0x2e(r4)
    stb r0, 0x20e(r28)
    lwz r4, 0x18c(r28)
    lbz r0, 0x2f(r4)
    stb r0, 0x20f(r28)
    lwz r4, 0x18c(r28)
    lbz r0, 0x30(r4)
    stb r0, 0x210(r28)
    lwz r4, 0x18c(r28)
    lbz r0, 0x31(r4)
    stb r0, 0x211(r28)
    lwz r4, 0x18c(r28)
    lbz r0, 0x32(r4)
    stb r0, 0x212(r28)
    lwz r4, 0x18c(r28)
    lbz r0, 0x33(r4)
    stb r0, 0x213(r28)
    bl fn_80092438
    li r26, 0x0
    b L3EF28
    L3EEF0:
    mr r3, r28
    mr r4, r26
    bl fn_80092ADC
    clrlwi. r0, r3, 24
    beq L3EF24
    lwz r3, 0x188(r28)
    clrlwi r4, r26, 24
    addi r3, r3, 0x35
    lbzx r0, r3, r4
    cmplwi r0, 0x0
    beq L3EF24
    add r3, r28, r4
    stb r0, 0x20c(r3)
    L3EF24:
    addi r26, r26, 0x1
    L3EF28:
    clrlwi r0, r26, 24
    cmplwi r0, 0x8
    blt L3EEF0
    lbz r0, 0x8(r29)
    clrlwi. r0, r0, 31
    beq L3F070
    li r27, 0x0
    L3EF44:
    mr r3, r28
    mr r4, r27
    bl fn_80037BBC
    mr. r30, r3
    beq L3F064
    lwz r4, 0x0(r30)
    neg r0, r4
    or r0, r0, r4
    srwi. r0, r0, 31
    beq L3F064
    mr r3, r28
    bl fn_80093DA8
    clrlwi. r0, r3, 24
    bne L3F064
    lwz r4, 0x0(r30)
    cmplwi r4, 0x0
    beq L3EF90
    lbz r0, 0x12(r4)
    b L3EF94
    L3EF90:
    li r0, 0xc
    L3EF94:
    clrlwi r0, r0, 24
    cmplwi r0, 0x8
    bge L3F064
    cmplwi r4, 0x0
    mr r3, r28
    beq L3EFB4
    lbz r0, 0x12(r4)
    b L3EFB8
    L3EFB4:
    li r0, 0xc
    L3EFB8:
    clrlwi r4, r0, 24
    bl fn_80092ADC
    clrlwi. r0, r3, 24
    bne L3EFE0
    lbz r0, 0x5(r30)
    extrwi. r0, r0, 1, 25
    bne L3F064
    li r3, 0x0
    bl fn_800056A0
    b L3F064
    L3EFE0:
    lwz r4, 0x0(r30)
    cmplwi r4, 0x0
    beq L3EFF4
    lbz r0, 0x16(r4)
    b L3EFF8
    L3EFF4:
    li r0, 0x0
    L3EFF8:
    cmplwi r4, 0x0
    mr r3, r28
    clrlwi r31, r0, 24
    beq L3F010
    lbz r0, 0x12(r4)
    b L3F014
    L3F010:
    li r0, 0xc
    L3F014:
    clrlwi r4, r0, 24
    bl fn_80092ADC
    clrlwi r0, r3, 24
    cmplw r0, r31
    bge L3F064
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L3F03C
    lbz r0, 0x16(r3)
    b L3F040
    L3F03C:
    li r0, 0x0
    L3F040:
    cmplwi r3, 0x0
    clrlwi r4, r0, 24
    beq L3F054
    lbz r0, 0x12(r3)
    b L3F058
    L3F054:
    li r0, 0xc
    L3F058:
    clrlwi r0, r0, 24
    add r3, r28, r0
    stb r4, 0x20c(r3)
    L3F064:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L3EF44
    L3F070:
    mr r3, r28
    bl fn_80036834
    mr r3, r28
    li r4, -0x1
    bl fn_800951D0
    mr r3, r28
    li r4, -0x1
    bl fn_80095070
    mr r3, r28
    bl fn_8003B2D0
    extsb r4, r3
    mr r3, r28
    bl fn_800381EC
    mr r3, r28
    bl fn_80091D74
    clrlwi. r0, r3, 24
    beq L3F0D0
    addi r3, r28, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L3F0D0
    mr r3, r28
    bl fn_8003BE50
    L3F0D0:
    mr r3, r28
    bl fn_8004FE58
    lbz r0, 0x67(r29)
    cmplwi r0, 0x0
    beq L3F0E8
    stb r0, 0x199(r28)
    L3F0E8:
    lbz r0, 0x8(r29)
    rlwinm. r0, r0, 0, 29, 29
    beq L3F100
    lwz r0, 0x1a0(r28)
    ori r0, r0, 0x100
    stw r0, 0x1a0(r28)
    L3F100:
    mr r3, r28
    bl fn_8003C67C
    mr r3, r28
    mr r4, r29
    bl fn_8003C4B0
    lbz r0, 0x66(r29)
    stb r0, 0x248(r28)
    lbz r0, 0x8(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L3F134
    lwz r0, 0x254(r28)
    oris r0, r0, 0x200
    stw r0, 0x254(r28)
    L3F134:
    lbz r0, 0x8(r29)
    rlwinm. r0, r0, 0, 27, 27
    beq L3F14C
    lwz r0, 0x254(r28)
    oris r0, r0, 0x1000
    stw r0, 0x254(r28)
    L3F14C:
    lbz r0, 0x8(r29)
    rlwinm. r0, r0, 0, 26, 26
    beq L3F164
    lwz r0, 0x254(r28)
    oris r0, r0, 0x2000
    stw r0, 0x254(r28)
    L3F164:
    lbz r0, 0x8(r29)
    rlwinm. r0, r0, 0, 25, 25
    beq L3F17C
    lwz r0, 0x254(r28)
    oris r0, r0, 0x2
    stw r0, 0x254(r28)
    L3F17C:
    lis r3, lbl_80331FB8@ha
    lwz r4, 0x188(r28)
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E35EC
    lwz r0, 0x1a0(r28)
    oris r0, r0, 0x8
    stw r0, 0x1a0(r28)
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
