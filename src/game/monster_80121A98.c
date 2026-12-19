/* game/monster_80121A98.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_80121A98, fn_80121D30, fn_80121D60; 346 instructions; 19 local label(s).
   claim: .text       start:0x80121A98 end:0x80122000
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXSetScissor(...);
extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_800076AC(...);
extern void fn_80007790(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_80057020(...);
extern void fn_80057860(...);
extern void fn_8007C378(...);
extern void fn_80121D30(...);
extern void fn_8018D900(...);
extern void sprintf(...);
extern void strrchr(...);
extern unsigned char lbl_80274D20[];
extern int lbl_80367110;
extern float lbl_8036A278;
extern float lbl_8036A27C;
extern float lbl_8036A280;
extern float lbl_8036A284;
extern float lbl_8036A288;
extern float lbl_8036A28C;
extern float lbl_8036A290;
extern float lbl_8036A294;
extern float lbl_8036A298;
extern double lbl_8036A2A0;

asm void fn_80121A98(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r25, 0x44(r1)
    mr r27, r3
    lha r3, 0x4014(r3)
    lha r0, 0x4016(r27)
    add r0, r3, r0
    sth r0, 0x4014(r27)
    lha r0, 0x4014(r27)
    cmpwi r0, 0xff
    ble L21AD0
    li r0, 0xff
    sth r0, 0x4014(r27)
    L21AD0:
    lha r0, 0x4014(r27)
    cmpwi r0, 0x0
    bge L21AE4
    li r0, 0x0
    sth r0, 0x4014(r27)
    L21AE4:
    bl fn_8000A258
    lfs f1, lbl_8036A27C(r0)
    lfs f3, lbl_8036A280(r0)
    fmr f2, f1
    lfs f4, lbl_8036A284(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A174
    lha r0, 0x4014(r27)
    clrlwi r3, r0, 24
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036A278(r0)
    lfs f2, lbl_8036A288(r0)
    lfs f3, lbl_8036A28C(r0)
    lfs f4, lbl_8036A290(r0)
    bl fn_80007790
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xc8
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036A27C(r0)
    lfs f3, lbl_8036A278(r0)
    fmr f2, f1
    lfs f4, lbl_8036A284(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    lis r3, fn_80121D30@ha
    li r4, 0x0
    addi r3, r3, fn_80121D30@l
    bl fn_80009BC0
    bl fn_8000A248
    lis r3, 0x51ec
    li r29, 0x0
    subi r31, r3, 0x7ae1
    li r30, 0x0
    L21B94:
    lha r6, 0x4010(r27)
    lwz r0, 0x4000(r27)
    mulhw r5, r31, r6
    subf r0, r29, r0
    srawi r3, r5, 3
    srwi r4, r3, 31
    add r3, r3, r4
    subf. r3, r3, r0
    blt L21CDC
    addi r3, r3, 0x100
    srawi r0, r5, 3
    clrlslwi r4, r3, 24, 6
    add r28, r27, r4
    subfic r3, r30, 0x191
    srwi r4, r0, 31
    add r4, r0, r4
    lbz r0, 0x0(r28)
    mulli r4, r4, 0x19
    cmpwi r0, 0x2d
    subf r4, r4, r6
    add r26, r4, r3
    bne L21C78
    lbz r0, 0x1(r28)
    cmpwi r0, 0x46
    bne L21CCC
    li r3, 0x6
    bl fn_80007898
    xoris r3, r26, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    lfd f2, lbl_8036A2A0(r0)
    stw r0, 0x30(r1)
    lfs f1, lbl_8036A294(r0)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0xd
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    mr r3, r28
    li r4, 0x2a
    bl strrchr
    lis r4, lbl_80274D20@ha
    mr r5, r3
    addi r4, r4, lbl_80274D20@l
    addi r3, r1, 0xc
    addi r4, r4, 0x2e
    addi r5, r5, 0x1
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0xc
    bl fn_80007124
    bl fn_80007884
    b L21CCC
    L21C78:
    lwz r3, 0x0(r28)
    li r25, 0x0
    subis r0, r3, 0x2346
    cmplwi r0, 0x3031
    bne L21C90
    li r25, -0x4
    L21C90:
    li r3, 0x7
    bl fn_80007898
    add r3, r26, r25
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x30(r1)
    lfd f2, lbl_8036A2A0(r0)
    stw r3, 0x34(r1)
    lfs f1, lbl_8036A298(r0)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    mr r3, r28
    bl fn_80007124
    bl fn_80007884
    L21CCC:
    addi r29, r29, 0x1
    addi r30, r30, 0x19
    cmpwi r29, 0x10
    blt L21B94
    L21CDC:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lwz r3, 0x4018(r27)
    cmplwi r3, 0x0
    beq L21D0C
    lha r4, 0x4010(r27)
    lha r0, 0x400e(r27)
    subf r4, r4, r0
    bl fn_80057860
    lwz r3, 0x4018(r27)
    bl fn_80057020
    L21D0C:
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80121D30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x33
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x177
    bl GXSetScissor
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80121D60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x4008(r3)
    cmplw r4, r0
    beq L21FEC
    cmplwi r4, 0x0
    stw r4, 0x4008(r31)
    beq L21FEC
    lbz r0, 0x0(r4)
    cmpwi r0, 0x47
    bne L21E80
    lwz r0, lbl_80367110(r0)
    lis r3, lbl_80274D20@ha
    addi r3, r3, lbl_80274D20@l
    rlwinm. r0, r0, 0, 20, 20
    addi r5, r3, 0x31
    beq L21E18
    b L21E24
    b L21E18
    L21DB8:
    lwz r0, lbl_80367110(r0)
    lbz r6, 0x0(r5)
    addi r5, r5, 0x1
    rlwinm. r0, r0, 0, 20, 20
    bne L21E18
    li r4, 0x0
    stb r4, 0x400c(r31)
    lwz r7, 0x4004(r31)
    cmpwi r7, 0x3e
    bgt L21E18
    lwz r3, 0x4000(r31)
    addi r0, r3, 0x100
    clrlslwi r0, r0, 24, 6
    add r0, r0, r7
    stbx r6, r31, r0
    lwz r3, 0x4004(r31)
    addi r0, r3, 0x1
    stw r0, 0x4004(r31)
    lwz r3, 0x4000(r31)
    lwz r0, 0x4004(r31)
    addi r3, r3, 0x100
    clrlslwi r3, r3, 24, 6
    add r0, r3, r0
    stbx r4, r31, r0
    L21E18:
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L21DB8
    L21E24:
    lbz r0, 0x400c(r31)
    cmplwi r0, 0x0
    bne L21FEC
    lwz r4, 0x4000(r31)
    li r5, 0x0
    lwz r3, 0x4004(r31)
    li r0, 0x1
    addi r4, r4, 0x100
    clrlslwi r4, r4, 24, 6
    add r3, r4, r3
    stbx r5, r31, r3
    stw r5, 0x4004(r31)
    lwz r3, 0x4000(r31)
    addi r3, r3, 0x1
    stw r3, 0x4000(r31)
    lwz r4, 0x4000(r31)
    lwz r3, 0x4004(r31)
    addi r4, r4, 0x100
    clrlslwi r4, r4, 24, 6
    add r3, r4, r3
    stbx r5, r31, r3
    stb r0, 0x400c(r31)
    b L21FEC
    L21E80:
    lwz r0, lbl_80367110(r0)
    lis r3, lbl_80274D20@ha
    addi r3, r3, lbl_80274D20@l
    rlwinm. r0, r0, 0, 20, 20
    addi r6, r3, 0x37
    beq L21F00
    b L21F0C
    b L21F00
    L21EA0:
    lwz r0, lbl_80367110(r0)
    lbz r7, 0x0(r6)
    addi r6, r6, 0x1
    rlwinm. r0, r0, 0, 20, 20
    bne L21F00
    li r5, 0x0
    stb r5, 0x400c(r31)
    lwz r8, 0x4004(r31)
    cmpwi r8, 0x3e
    bgt L21F00
    lwz r3, 0x4000(r31)
    addi r0, r3, 0x100
    clrlslwi r0, r0, 24, 6
    add r0, r0, r8
    stbx r7, r31, r0
    lwz r3, 0x4004(r31)
    addi r0, r3, 0x1
    stw r0, 0x4004(r31)
    lwz r3, 0x4000(r31)
    lwz r0, 0x4004(r31)
    addi r3, r3, 0x100
    clrlslwi r3, r3, 24, 6
    add r0, r3, r0
    stbx r5, r31, r0
    L21F00:
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L21EA0
    L21F0C:
    mr r3, r4
    bl fn_8007C378
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 20, 20
    beq L21F88
    b L21F94
    b L21F88
    L21F28:
    lwz r0, lbl_80367110(r0)
    lbz r6, 0x0(r3)
    addi r3, r3, 0x1
    rlwinm. r0, r0, 0, 20, 20
    bne L21F88
    li r5, 0x0
    stb r5, 0x400c(r31)
    lwz r7, 0x4004(r31)
    cmpwi r7, 0x3e
    bgt L21F88
    lwz r4, 0x4000(r31)
    addi r0, r4, 0x100
    clrlslwi r0, r0, 24, 6
    add r0, r0, r7
    stbx r6, r31, r0
    lwz r4, 0x4004(r31)
    addi r0, r4, 0x1
    stw r0, 0x4004(r31)
    lwz r4, 0x4000(r31)
    lwz r0, 0x4004(r31)
    addi r4, r4, 0x100
    clrlslwi r4, r4, 24, 6
    add r0, r4, r0
    stbx r5, r31, r0
    L21F88:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L21F28
    L21F94:
    lbz r0, 0x400c(r31)
    cmplwi r0, 0x0
    bne L21FEC
    lwz r4, 0x4000(r31)
    li r5, 0x0
    lwz r3, 0x4004(r31)
    li r0, 0x1
    addi r4, r4, 0x100
    clrlslwi r4, r4, 24, 6
    add r3, r4, r3
    stbx r5, r31, r3
    stw r5, 0x4004(r31)
    lwz r3, 0x4000(r31)
    addi r3, r3, 0x1
    stw r3, 0x4000(r31)
    lwz r4, 0x4000(r31)
    lwz r3, 0x4004(r31)
    addi r4, r4, 0x100
    clrlslwi r4, r4, 24, 6
    add r3, r4, r3
    stbx r5, r31, r3
    stb r0, 0x400c(r31)
    L21FEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
