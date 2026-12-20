/* game/btlanm_8003F224.c whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_8003F224, fn_8003F47C, fn_8003F670, fn_8003F87C; 682 instructions; 93 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000D3EC(...);
extern void fn_8005C5A8(...);
extern void fn_8005C7E8(...);
extern void fn_8005C82C(...);
extern int lbl_80366DC0;

asm void fn_8003F224(...) {
    nofralloc
    lwz r6, lbl_80366DC0(r0)
    lbz r5, 0x18(r3)
    lbz r0, 0x0(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F248
    li r0, 0x0
    b L3F30C
    L3F248:
    lbz r5, 0x19(r3)
    lbz r0, 0x1(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F268
    li r0, 0x0
    b L3F30C
    L3F268:
    lbz r5, 0x1a(r3)
    lbz r0, 0x2(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F288
    li r0, 0x0
    b L3F30C
    L3F288:
    lbz r5, 0x1b(r3)
    lbz r0, 0x3(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F2A8
    li r0, 0x0
    b L3F30C
    L3F2A8:
    lbz r5, 0x1c(r3)
    lbz r0, 0x4(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F2C8
    li r0, 0x0
    b L3F30C
    L3F2C8:
    lbz r5, 0x1d(r3)
    lbz r0, 0x5(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F2E8
    li r0, 0x0
    b L3F30C
    L3F2E8:
    lbz r5, 0x1e(r3)
    lbz r0, 0x6(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F308
    li r0, 0x0
    b L3F30C
    L3F308:
    li r0, 0x1
    L3F30C:
    clrlwi. r0, r0, 24
    beq L3F318
    b L3F410
    L3F318:
    subi r3, r3, 0x20
    lbz r0, 0x0(r6)
    lbz r5, 0x18(r3)
    extsb r0, r0
    extsb r5, r5
    cmpw r5, r0
    beq L3F33C
    li r0, 0x0
    b L3F400
    L3F33C:
    lbz r5, 0x19(r3)
    lbz r0, 0x1(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F35C
    li r0, 0x0
    b L3F400
    L3F35C:
    lbz r5, 0x1a(r3)
    lbz r0, 0x2(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F37C
    li r0, 0x0
    b L3F400
    L3F37C:
    lbz r5, 0x1b(r3)
    lbz r0, 0x3(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F39C
    li r0, 0x0
    b L3F400
    L3F39C:
    lbz r5, 0x1c(r3)
    lbz r0, 0x4(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F3BC
    li r0, 0x0
    b L3F400
    L3F3BC:
    lbz r5, 0x1d(r3)
    lbz r0, 0x5(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F3DC
    li r0, 0x0
    b L3F400
    L3F3DC:
    lbz r5, 0x1e(r3)
    lbz r0, 0x6(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    beq L3F3FC
    li r0, 0x0
    b L3F400
    L3F3FC:
    li r0, 0x1
    L3F400:
    clrlwi. r0, r0, 24
    beq L3F40C
    b L3F410
    L3F40C:
    li r3, 0x0
    L3F410:
    lwz r0, 0x4(r3)
    slwi r5, r4, 3
    lwz r4, 0xc(r3)
    clrrwi r0, r0, 2
    lwz r8, 0x8(r3)
    add r7, r3, r0
    lwz r0, 0x10(r3)
    slwi r3, r8, 2
    slwi r4, r4, 3
    addi r7, r7, 0x20
    add r6, r7, r3
    slwi r3, r0, 3
    add r5, r6, r5
    lwz r0, 0x4(r5)
    add r3, r4, r3
    add r3, r3, r0
    add r3, r6, r3
    mtctr r8
    cmplwi r8, 0x0
    blelr
    L3F460:
    lwz r4, 0x0(r5)
    lwz r0, 0x0(r7)
    cmplw r4, r0
    beqlr
    addi r7, r7, 0x4
    bdnz L3F460
    blr
}

asm void fn_8003F47C(...) {
    nofralloc
    lwz r5, lbl_80366DC0(r0)
    lbz r4, 0x18(r3)
    lbz r0, 0x0(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F4A0
    li r0, 0x0
    b L3F564
    L3F4A0:
    lbz r4, 0x19(r3)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F4C0
    li r0, 0x0
    b L3F564
    L3F4C0:
    lbz r4, 0x1a(r3)
    lbz r0, 0x2(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F4E0
    li r0, 0x0
    b L3F564
    L3F4E0:
    lbz r4, 0x1b(r3)
    lbz r0, 0x3(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F500
    li r0, 0x0
    b L3F564
    L3F500:
    lbz r4, 0x1c(r3)
    lbz r0, 0x4(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F520
    li r0, 0x0
    b L3F564
    L3F520:
    lbz r4, 0x1d(r3)
    lbz r0, 0x5(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F540
    li r0, 0x0
    b L3F564
    L3F540:
    lbz r4, 0x1e(r3)
    lbz r0, 0x6(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F560
    li r0, 0x0
    b L3F564
    L3F560:
    li r0, 0x1
    L3F564:
    clrlwi. r0, r0, 24
    beq L3F570
    b L3F668
    L3F570:
    subi r3, r3, 0x20
    lbz r0, 0x0(r5)
    lbz r4, 0x18(r3)
    extsb r0, r0
    extsb r4, r4
    cmpw r4, r0
    beq L3F594
    li r0, 0x0
    b L3F658
    L3F594:
    lbz r4, 0x19(r3)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F5B4
    li r0, 0x0
    b L3F658
    L3F5B4:
    lbz r4, 0x1a(r3)
    lbz r0, 0x2(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F5D4
    li r0, 0x0
    b L3F658
    L3F5D4:
    lbz r4, 0x1b(r3)
    lbz r0, 0x3(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F5F4
    li r0, 0x0
    b L3F658
    L3F5F4:
    lbz r4, 0x1c(r3)
    lbz r0, 0x4(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F614
    li r0, 0x0
    b L3F658
    L3F614:
    lbz r4, 0x1d(r3)
    lbz r0, 0x5(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F634
    li r0, 0x0
    b L3F658
    L3F634:
    lbz r4, 0x1e(r3)
    lbz r0, 0x6(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F654
    li r0, 0x0
    b L3F658
    L3F654:
    li r0, 0x1
    L3F658:
    clrlwi. r0, r0, 24
    beq L3F664
    b L3F668
    L3F664:
    li r3, 0x0
    L3F668:
    lwz r3, 0xc(r3)
    blr
}

asm void fn_8003F670(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r5, lbl_80366DC0(r0)
    lbz r4, 0x18(r3)
    lbz r0, 0x0(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F6A0
    li r0, 0x0
    b L3F764
    L3F6A0:
    lbz r4, 0x19(r3)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F6C0
    li r0, 0x0
    b L3F764
    L3F6C0:
    lbz r4, 0x1a(r3)
    lbz r0, 0x2(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F6E0
    li r0, 0x0
    b L3F764
    L3F6E0:
    lbz r4, 0x1b(r3)
    lbz r0, 0x3(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F700
    li r0, 0x0
    b L3F764
    L3F700:
    lbz r4, 0x1c(r3)
    lbz r0, 0x4(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F720
    li r0, 0x0
    b L3F764
    L3F720:
    lbz r4, 0x1d(r3)
    lbz r0, 0x5(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F740
    li r0, 0x0
    b L3F764
    L3F740:
    lbz r4, 0x1e(r3)
    lbz r0, 0x6(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F760
    li r0, 0x0
    b L3F764
    L3F760:
    li r0, 0x1
    L3F764:
    clrlwi. r0, r0, 24
    beq L3F770
    b L3F868
    L3F770:
    subi r3, r3, 0x20
    lbz r0, 0x0(r5)
    lbz r4, 0x18(r3)
    extsb r0, r0
    extsb r4, r4
    cmpw r4, r0
    beq L3F794
    li r0, 0x0
    b L3F858
    L3F794:
    lbz r4, 0x19(r3)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F7B4
    li r0, 0x0
    b L3F858
    L3F7B4:
    lbz r4, 0x1a(r3)
    lbz r0, 0x2(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F7D4
    li r0, 0x0
    b L3F858
    L3F7D4:
    lbz r4, 0x1b(r3)
    lbz r0, 0x3(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F7F4
    li r0, 0x0
    b L3F858
    L3F7F4:
    lbz r4, 0x1c(r3)
    lbz r0, 0x4(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F814
    li r0, 0x0
    b L3F858
    L3F814:
    lbz r4, 0x1d(r3)
    lbz r0, 0x5(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F834
    li r0, 0x0
    b L3F858
    L3F834:
    lbz r4, 0x1e(r3)
    lbz r0, 0x6(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3F854
    li r0, 0x0
    b L3F858
    L3F854:
    li r0, 0x1
    L3F858:
    clrlwi. r0, r0, 24
    beq L3F864
    b L3F868
    L3F864:
    li r3, 0x0
    L3F868:
    bl fn_8005C7E8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003F87C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    ori r0, r4, 0x1
    clrlwi r4, r0, 16
    stmw r25, 0x14(r1)
    mr r26, r3
    bl fn_8005C82C
    lwz r8, lbl_80366DC0(r0)
    mr r27, r3
    lwz r4, 0x4(r3)
    addi r31, r27, 0x20
    lbz r3, 0x18(r3)
    clrrwi r7, r4, 2
    lbz r0, 0x0(r8)
    lwz r6, 0x8(r27)
    extsb r3, r3
    extsb r0, r0
    lwz r5, 0xc(r27)
    cmpw r3, r0
    lwz r4, 0x10(r27)
    add r30, r31, r7
    slwi r6, r6, 2
    slwi r3, r5, 3
    slwi r0, r4, 3
    add r28, r30, r6
    add r29, r3, r0
    add r29, r28, r29
    beq L3F8F8
    li r0, 0x0
    b L3F9BC
    L3F8F8:
    lbz r3, 0x19(r27)
    lbz r0, 0x1(r8)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3F918
    li r0, 0x0
    b L3F9BC
    L3F918:
    lbz r3, 0x1a(r27)
    lbz r0, 0x2(r8)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3F938
    li r0, 0x0
    b L3F9BC
    L3F938:
    lbz r3, 0x1b(r27)
    lbz r0, 0x3(r8)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3F958
    li r0, 0x0
    b L3F9BC
    L3F958:
    lbz r3, 0x1c(r27)
    lbz r0, 0x4(r8)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3F978
    li r0, 0x0
    b L3F9BC
    L3F978:
    lbz r3, 0x1d(r27)
    lbz r0, 0x5(r8)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3F998
    li r0, 0x0
    b L3F9BC
    L3F998:
    lbz r3, 0x1e(r27)
    lbz r0, 0x6(r8)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3F9B8
    li r0, 0x0
    b L3F9BC
    L3F9B8:
    li r0, 0x1
    L3F9BC:
    clrlwi. r0, r0, 24
    bne L3FA48
    lbz r0, 0x0(r8)
    mr r5, r30
    li r4, 0x0
    stb r0, 0x18(r27)
    lwz r3, lbl_80366DC0(r0)
    lbz r0, 0x1(r3)
    stb r0, 0x19(r27)
    lwz r3, lbl_80366DC0(r0)
    lbz r0, 0x2(r3)
    stb r0, 0x1a(r27)
    lwz r3, lbl_80366DC0(r0)
    lbz r0, 0x3(r3)
    stb r0, 0x1b(r27)
    lwz r3, lbl_80366DC0(r0)
    lbz r0, 0x4(r3)
    stb r0, 0x1c(r27)
    lwz r3, lbl_80366DC0(r0)
    lbz r0, 0x5(r3)
    stb r0, 0x1d(r27)
    lwz r3, lbl_80366DC0(r0)
    lbz r0, 0x6(r3)
    stb r0, 0x1e(r27)
    b L3FA3C
    L3FA20:
    lwz r0, 0x0(r5)
    addi r5, r5, 0x4
    addi r4, r4, 0x1
    clrrwi r3, r0, 2
    lwzx r0, r31, r3
    add r0, r0, r31
    stwx r0, r31, r3
    L3FA3C:
    lwz r0, 0x8(r27)
    cmplw r4, r0
    blt L3FA20
    L3FA48:
    lbz r0, 0x1f(r27)
    extsb. r0, r0
    bne L3FABC
    li r0, 0x1
    li r25, 0x0
    stb r0, 0x1f(r27)
    b L3FAB0
    L3FA64:
    lwz r0, 0x0(r28)
    mr r6, r30
    lwz r3, 0x4(r28)
    clrrwi r0, r0, 2
    lwz r5, 0x8(r27)
    add r3, r29, r3
    add r4, r31, r0
    mtctr r5
    cmplwi r5, 0x0
    ble L3FAA4
    L3FA8C:
    lwz r5, 0x0(r28)
    lwz r0, 0x0(r6)
    cmplw r5, r0
    beq L3FAA4
    addi r6, r6, 0x4
    bdnz L3FA8C
    L3FAA4:
    bl fn_8000D3EC
    addi r28, r28, 0x8
    addi r25, r25, 0x1
    L3FAB0:
    lwz r0, 0xc(r27)
    cmplw r25, r0
    blt L3FA64
    L3FABC:
    mr r3, r26
    bl fn_8005C5A8
    lwz r4, lbl_80366DC0(r0)
    mr r5, r27
    lbz r3, 0x18(r27)
    lbz r0, 0x0(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FAEC
    li r0, 0x0
    b L3FBB0
    L3FAEC:
    lbz r3, 0x19(r27)
    lbz r0, 0x1(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FB0C
    li r0, 0x0
    b L3FBB0
    L3FB0C:
    lbz r3, 0x1a(r27)
    lbz r0, 0x2(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FB2C
    li r0, 0x0
    b L3FBB0
    L3FB2C:
    lbz r3, 0x1b(r27)
    lbz r0, 0x3(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FB4C
    li r0, 0x0
    b L3FBB0
    L3FB4C:
    lbz r3, 0x1c(r27)
    lbz r0, 0x4(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FB6C
    li r0, 0x0
    b L3FBB0
    L3FB6C:
    lbz r3, 0x1d(r27)
    lbz r0, 0x5(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FB8C
    li r0, 0x0
    b L3FBB0
    L3FB8C:
    lbz r3, 0x1e(r27)
    lbz r0, 0x6(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FBAC
    li r0, 0x0
    b L3FBB0
    L3FBAC:
    li r0, 0x1
    L3FBB0:
    clrlwi. r0, r0, 24
    beq L3FBBC
    b L3FCB4
    L3FBBC:
    subi r5, r27, 0x20
    lbz r0, 0x0(r4)
    lbz r3, -0x8(r27)
    extsb r0, r0
    extsb r3, r3
    cmpw r3, r0
    beq L3FBE0
    li r0, 0x0
    b L3FCA4
    L3FBE0:
    lbz r3, 0x19(r5)
    lbz r0, 0x1(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FC00
    li r0, 0x0
    b L3FCA4
    L3FC00:
    lbz r3, 0x1a(r5)
    lbz r0, 0x2(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FC20
    li r0, 0x0
    b L3FCA4
    L3FC20:
    lbz r3, 0x1b(r5)
    lbz r0, 0x3(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FC40
    li r0, 0x0
    b L3FCA4
    L3FC40:
    lbz r3, 0x1c(r5)
    lbz r0, 0x4(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FC60
    li r0, 0x0
    b L3FCA4
    L3FC60:
    lbz r3, 0x1d(r5)
    lbz r0, 0x5(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FC80
    li r0, 0x0
    b L3FCA4
    L3FC80:
    lbz r3, 0x1e(r5)
    lbz r0, 0x6(r4)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3FCA0
    li r0, 0x0
    b L3FCA4
    L3FCA0:
    li r0, 0x1
    L3FCA4:
    clrlwi. r0, r0, 24
    beq L3FCB0
    b L3FCB4
    L3FCB0:
    li r5, 0x0
    L3FCB4:
    lmw r25, 0x14(r1)
    addi r3, r5, 0x20
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
