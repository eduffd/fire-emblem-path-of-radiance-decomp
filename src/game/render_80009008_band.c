/* game/render_80007870.s carve: fn_80009008 (.text 0x80009008-0x80009728,
   1,824B). Dance-free mid band between the two dance cores (standing
   order 22, row 346): no bias word, no sda21 read - all 92 lfs are
   memory-relative; the 2 mtctr / 1 bctrl / 1 bctr indirect sites
   transcribe verbatim (rows 2236/2245 precedent). The bl fn_80008C24 site
   crosses into the dance-core .s (render_80007870.s) through the extern
   decl. nofralloc register-asm transcription (rows 2175/2185 recipe). */

extern void GXBegin(...);
extern void fn_80006E8C(...);
extern void fn_80008C24(...);
extern void fn_8000E394(...);
extern void fn_8000E50C(...);
extern void fn_8000E684(...);
extern void fn_8014B388(...);

extern char jumptable_802837F4[];

asm void fn_80009008(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    clrlwi r4, r4, 24
    stw r0, 0x44(r1)
    stmw r24, 0x20(r1)
    mr r25, r5
    mr r24, r3
    clrlwi r31, r5, 24
    addi r30, r4, 0x1
    b L0970c
    L09030:
    lbz r0, 0xc(r24)
    lbz r7, 0xd(r24)
    mullw r5, r0, r31
    lbz r8, 0xe(r24)
    lbz r4, 0xf(r24)
    lbz r3, 0x4(r24)
    cmplwi r3, 0xb
    srawi r6, r5, 7
    mullw r5, r7, r31
    clrlwi r29, r6, 24
    srawi r6, r5, 7
    mullw r5, r8, r31
    clrlwi r28, r6, 24
    srawi r6, r5, 7
    mullw r5, r4, r30
    clrlwi r27, r6, 24
    srawi r4, r5, 8
    clrlwi r26, r4, 24
    bgt L09708
    lis r4, jumptable_802837F4@ha
    slwi r3, r3, 2
    addi r4, r4, jumptable_802837F4@l
    lwzx r3, r4, r3
    mtctr r3
    bctr
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f2, 0x8(r24)
    lis r3, 0xcc01
    lfs f1, 0x14(r24)
    lfs f0, 0x10(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x1c(r24)
    lfs f0, 0x18(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lfs f2, 0x8(r24)
    lfs f1, 0x14(r24)
    lfs f0, 0x20(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x1c(r24)
    lfs f0, 0x28(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lfs f2, 0x8(r24)
    lfs f1, 0x24(r24)
    lfs f0, 0x10(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x2c(r24)
    lfs f0, 0x18(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lfs f2, 0x8(r24)
    lfs f1, 0x24(r24)
    lfs f0, 0x20(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x2c(r24)
    lfs f0, 0x28(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L09708
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f2, 0x8(r24)
    lis r3, 0xcc01
    lfs f1, 0x14(r24)
    lfs f0, 0x10(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x1c(r24)
    lfs f0, 0x18(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lfs f2, 0x8(r24)
    lfs f1, 0x34(r24)
    lfs f0, 0x30(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x3c(r24)
    lfs f0, 0x38(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lfs f2, 0x8(r24)
    lfs f1, 0x44(r24)
    lfs f0, 0x40(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x4c(r24)
    lfs f0, 0x48(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lfs f2, 0x8(r24)
    lfs f1, 0x24(r24)
    lfs f0, 0x20(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x2c(r24)
    lfs f0, 0x28(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L09708
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f2, 0x8(r24)
    lis r3, 0xcc01
    lfs f1, 0x14(r24)
    lfs f0, 0x10(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    lbz r0, 0xf(r24)
    mullw r0, r0, r30
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    extrwi r0, r0, 8, 16
    stb r0, -0x8000(r3)
    lfs f1, 0x1c(r24)
    lfs f0, 0x18(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lbz r5, 0x50(r24)
    lbz r4, 0x52(r24)
    mullw r5, r5, r31
    lbz r0, 0x51(r24)
    lfs f2, 0x8(r24)
    lfs f1, 0x34(r24)
    lfs f0, 0x30(r24)
    stfs f0, -0x8000(r3)
    srawi r6, r5, 7
    stfs f1, -0x8000(r3)
    mullw r5, r0, r31
    stfs f2, -0x8000(r3)
    lbz r0, 0x53(r24)
    mullw r4, r4, r31
    srawi r5, r5, 7
    stb r6, -0x8000(r3)
    stb r5, -0x8000(r3)
    mullw r0, r0, r30
    srawi r4, r4, 7
    stb r4, -0x8000(r3)
    extrwi r0, r0, 8, 16
    stb r0, -0x8000(r3)
    lfs f1, 0x3c(r24)
    lfs f0, 0x38(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lbz r5, 0x54(r24)
    lbz r4, 0x56(r24)
    mullw r5, r5, r31
    lbz r0, 0x55(r24)
    lfs f2, 0x8(r24)
    lfs f1, 0x44(r24)
    lfs f0, 0x40(r24)
    stfs f0, -0x8000(r3)
    srawi r6, r5, 7
    stfs f1, -0x8000(r3)
    mullw r5, r0, r31
    stfs f2, -0x8000(r3)
    lbz r0, 0x57(r24)
    srawi r5, r5, 7
    mullw r4, r4, r31
    stb r6, -0x8000(r3)
    clrlwi r5, r5, 24
    stb r5, -0x8000(r3)
    mullw r0, r0, r30
    srawi r4, r4, 7
    clrlwi r4, r4, 24
    stb r4, -0x8000(r3)
    extrwi r0, r0, 8, 16
    stb r0, -0x8000(r3)
    lfs f1, 0x4c(r24)
    lfs f0, 0x48(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lbz r5, 0x58(r24)
    lbz r0, 0x59(r24)
    lbz r4, 0x5a(r24)
    mullw r5, r5, r31
    lfs f2, 0x8(r24)
    lfs f1, 0x24(r24)
    lfs f0, 0x20(r24)
    stfs f0, -0x8000(r3)
    mullw r0, r0, r31
    srawi r6, r5, 7
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    srawi r5, r0, 7
    lbz r0, 0x5b(r24)
    mullw r4, r4, r31
    stb r6, -0x8000(r3)
    stb r5, -0x8000(r3)
    mullw r0, r0, r30
    srawi r4, r4, 7
    stb r4, -0x8000(r3)
    extrwi r0, r0, 8, 16
    stb r0, -0x8000(r3)
    lfs f1, 0x2c(r24)
    lfs f0, 0x28(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L09708
    extrwi r26, r5, 8, 16
    li r3, 0xa8
    li r4, 0x0
    li r5, 0x2
    bl GXBegin
    lfs f2, 0x8(r24)
    lis r3, 0xcc01
    lfs f1, 0x14(r24)
    lfs f0, 0x10(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x1c(r24)
    lfs f0, 0x18(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    lfs f2, 0x8(r24)
    lfs f1, 0x24(r24)
    lfs f0, 0x20(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stb r29, -0x8000(r3)
    stb r28, -0x8000(r3)
    stb r27, -0x8000(r3)
    stb r26, -0x8000(r3)
    lfs f1, 0x2c(r24)
    lfs f0, 0x28(r24)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L09708
    clrlslwi r3, r27, 24, 8
    clrlslwi r0, r28, 24, 16
    add r0, r0, r3
    slwi r4, r29, 24
    add r0, r0, r26
    addi r3, r1, 0x10
    add r6, r4, r0
    addi r4, r1, 0xc
    stw r6, 0x14(r1)
    addi r5, r24, 0x28
    lbz r0, 0x18(r24)
    mullw r0, r0, r31
    srawi r0, r0, 7
    stb r0, 0x18(r1)
    lbz r0, 0x19(r24)
    mullw r0, r0, r31
    srawi r0, r0, 7
    stb r0, 0x19(r1)
    lbz r0, 0x1a(r24)
    mullw r0, r0, r31
    srawi r0, r0, 7
    stb r0, 0x1a(r1)
    lbz r0, 0x1b(r24)
    mullw r0, r0, r30
    stw r6, 0xc(r1)
    srawi r0, r0, 8
    stb r0, 0x1b(r1)
    lwz r0, 0x18(r1)
    stw r0, 0x10(r1)
    lfs f1, 0x10(r24)
    lfs f2, 0x14(r24)
    lfs f3, 0x8(r24)
    lfs f4, 0x1c(r24)
    bl fn_80008C24
    b L09708
    clrlslwi r3, r27, 24, 8
    clrlslwi r0, r28, 24, 16
    add r0, r0, r3
    slwi r4, r29, 24
    add r0, r0, r26
    addi r3, r1, 0x8
    add r0, r4, r0
    addi r4, r24, 0x28
    stw r0, 0x14(r1)
    stw r0, 0x8(r1)
    lfs f1, 0x10(r24)
    lfs f2, 0x14(r24)
    lfs f3, 0x8(r24)
    bl fn_8014B388
    b L09708
    slwi r4, r8, 8
    slwi r3, r7, 16
    add r3, r3, r4
    mr r5, r25
    slwi r4, r0, 24
    addi r6, r1, 0x18
    add r0, r3, r26
    addi r7, r1, 0x14
    add r0, r4, r0
    addi r8, r24, 0x28
    stw r0, 0x14(r1)
    lbz r0, 0x18(r24)
    stb r0, 0x18(r1)
    lbz r0, 0x19(r24)
    stb r0, 0x19(r1)
    lbz r0, 0x1a(r24)
    stb r0, 0x1a(r1)
    lbz r0, 0x1b(r24)
    mullw r0, r0, r30
    srawi r0, r0, 8
    stb r0, 0x1b(r1)
    lfs f1, 0x10(r24)
    lfs f2, 0x14(r24)
    lfs f3, 0x8(r24)
    lfs f4, 0x1c(r24)
    lfs f5, 0x20(r24)
    lha r3, 0x24(r24)
    lha r4, 0x26(r24)
    bl fn_8000E684
    b L09708
    slwi r4, r8, 8
    slwi r3, r7, 16
    add r3, r3, r4
    mr r5, r25
    slwi r4, r0, 24
    addi r6, r1, 0x18
    add r0, r3, r26
    addi r7, r1, 0x14
    add r0, r4, r0
    addi r8, r24, 0x28
    stw r0, 0x14(r1)
    lbz r0, 0x18(r24)
    stb r0, 0x18(r1)
    lbz r0, 0x19(r24)
    stb r0, 0x19(r1)
    lbz r0, 0x1a(r24)
    stb r0, 0x1a(r1)
    lbz r0, 0x1b(r24)
    mullw r0, r0, r30
    srawi r0, r0, 8
    stb r0, 0x1b(r1)
    lfs f1, 0x10(r24)
    lfs f2, 0x14(r24)
    lfs f3, 0x8(r24)
    lfs f4, 0x1c(r24)
    lfs f5, 0x20(r24)
    lha r3, 0x24(r24)
    lha r4, 0x26(r24)
    bl fn_8000E50C
    b L09708
    slwi r4, r8, 8
    slwi r3, r7, 16
    add r3, r3, r4
    mr r5, r25
    slwi r4, r0, 24
    addi r6, r1, 0x18
    add r0, r3, r26
    addi r7, r1, 0x14
    add r0, r4, r0
    addi r8, r24, 0x28
    stw r0, 0x14(r1)
    lbz r0, 0x18(r24)
    stb r0, 0x18(r1)
    lbz r0, 0x19(r24)
    stb r0, 0x19(r1)
    lbz r0, 0x1a(r24)
    stb r0, 0x1a(r1)
    lbz r0, 0x1b(r24)
    mullw r0, r0, r30
    srawi r0, r0, 8
    stb r0, 0x1b(r1)
    lfs f1, 0x10(r24)
    lfs f2, 0x14(r24)
    lfs f3, 0x8(r24)
    lfs f4, 0x1c(r24)
    lfs f5, 0x20(r24)
    lha r3, 0x24(r24)
    lha r4, 0x26(r24)
    bl fn_8000E394
    b L09708
    mr r3, r24
    mr r4, r29
    mr r5, r28
    mr r6, r27
    mr r7, r26
    bl fn_80006E8C
    b L09708
    lwz r12, 0x10(r24)
    lwz r3, 0x14(r24)
    mtctr r12
    bctrl
    L09708:
    lwz r24, 0x0(r24)
    L0970c:
    cmplwi r24, 0x0
    bne L09030
    lmw r24, 0x20(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
