/* DolphinSDK/THPMovieEngine/fn_80249E3C.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80249E3C; 324 instructions; 28 local label(s).
   claim: .text       start:0x80249E3C end:0x8024A34C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void _restgpr_20(...);
extern void _savegpr_20(...);
extern void fn_80244AE8(...);
extern void fn_80244D64(...);
extern void fn_80245290(...);
extern void fn_80248D28(...);
extern void fn_8024946C(...);
extern void fn_80254F00(...);
extern void fn_802551F0(...);
extern void fn_80257D7C(...);
extern void fn_8026083C(...);
extern void fn_80260A7C(...);
extern void fn_80260B30(...);
extern void fn_802616EC(...);
extern void fn_802616F4(...);
extern void fn_80261B64(...);
extern void fn_80261BA0(...);
extern void fn_802624D8(...);
extern unsigned char lbl_8034BED0[];
extern char lbl_80368979;
extern char lbl_8036897C;
extern char lbl_80368984;
extern char lbl_8036898C;
extern char lbl_80368994;
extern int lbl_8036899C;
extern int lbl_803689A0;
extern int lbl_803689A8;
extern int lbl_803689B8;
extern int lbl_803689BC;
extern float lbl_8036C208;

asm void fn_80249E3C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savegpr_20
    lis r4, lbl_8034BED0@ha
    mr r25, r3
    addi r31, r4, lbl_8034BED0@l
    addi r4, r31, 0x240
    lwz r0, 0x4(r4)
    cmplwi r0, 0x0
    beq L4A334
    bl fn_80254F00
    lbz r0, lbl_80368979(r0)
    addi r30, r31, 0xa94
    li r26, 0xff
    mulli r0, r0, 0xc
    add r30, r30, r0
    lwz r3, 0x0(r30)
    b L49EB8
    L49E8C:
    lwz r27, 0x0(r3)
    stb r26, 0x9(r3)
    lbz r3, 0x8(r3)
    lwz r5, lbl_803689A8(r0)
    mulli r4, r3, 0x458
    addi r0, r4, 0x11c
    lbzx r0, r5, r0
    cmplwi r0, 0x0
    bne L49EB4
    bl fn_80248D28
    L49EB4:
    mr r3, r27
    L49EB8:
    cmplwi r3, 0x0
    bne L49E8C
    li r0, 0x0
    addi r28, r30, 0x4
    stw r0, 0x0(r30)
    lwz r3, 0x4(r30)
    b L4A054
    L49ED4:
    lwz r29, 0x0(r3)
    li r0, 0xff
    stb r0, 0x9(r3)
    lbz r26, 0x8(r3)
    lwz r5, lbl_803689A8(r0)
    mulli r4, r26, 0x458
    addi r0, r4, 0x11c
    lbzx r0, r5, r0
    cmplwi r0, 0x0
    bne L4A050
    mr r3, r26
    add r27, r5, r4
    bl fn_802616F4
    cmplwi r3, 0x0
    bne L49F1C
    lwz r0, 0x34(r27)
    cmplwi r0, 0x0
    beq L4A034
    L49F1C:
    mr r3, r27
    bl fn_8026083C
    clrlwi r0, r3, 16
    mr r3, r27
    subfic r0, r0, 0x1f80
    srwi r4, r0, 31
    bl fn_802551F0
    lwz r5, 0x114(r27)
    li r4, 0x0
    lwz r6, 0x118(r27)
    li r3, 0x20
    and r0, r5, r4
    and r3, r6, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L49F90
    li r0, -0x21
    li r4, -0x1
    and r0, r6, r0
    mr r3, r26
    stw r0, 0x118(r27)
    and r0, r5, r4
    stw r0, 0x114(r27)
    lwz r0, 0x118(r27)
    ori r0, r0, 0x10
    stw r0, 0x118(r27)
    lbz r4, 0x11f(r27)
    bl fn_80261B64
    L49F90:
    lwz r6, 0x114(r27)
    li r0, 0x100
    lwz r7, 0x118(r27)
    li r5, 0x90
    and r4, r6, r0
    li r0, 0x0
    and r3, r7, r5
    xor r3, r3, r5
    xor r0, r4, r0
    or. r0, r3, r0
    bne L4A034
    li r0, -0x91
    li r4, -0x1
    and r0, r7, r0
    mr r3, r26
    stw r0, 0x118(r27)
    and r0, r6, r4
    stw r0, 0x114(r27)
    bl fn_80261BA0
    lwz r3, 0x114(r27)
    li r0, 0x200
    lwz r5, 0x118(r27)
    li r4, 0x0
    and r0, r3, r0
    and r3, r5, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L4A034
    addi r3, r27, 0x1e8
    bl fn_80257D7C
    cmplwi r3, 0x0
    beq L4A034
    lwz r5, 0x118(r27)
    li r0, -0x1
    lwz r4, 0x114(r27)
    li r3, -0x201
    and r0, r5, r0
    stw r0, 0x118(r27)
    and r0, r4, r3
    stw r0, 0x114(r27)
    L4A034:
    lbz r0, 0xa8(r27)
    cmplwi r0, 0x0
    beq L4A050
    li r3, 0x0
    li r0, 0x7fff
    stb r3, 0xa8(r27)
    stw r0, 0x220(r27)
    L4A050:
    mr r3, r29
    L4A054:
    cmplwi r3, 0x0
    bne L49ED4
    li r0, 0x0
    addi r29, r30, 0x8
    stw r0, 0x0(r28)
    li r26, 0xff
    lwz r3, 0x8(r30)
    b L4A0A0
    L4A074:
    lwz r27, 0x0(r3)
    stb r26, 0x9(r3)
    lbz r3, 0x8(r3)
    lwz r5, lbl_803689A8(r0)
    mulli r4, r3, 0x458
    addi r0, r4, 0x11c
    lbzx r0, r5, r0
    cmplwi r0, 0x0
    bne L4A09C
    bl fn_8024946C
    L4A09C:
    mr r3, r27
    L4A0A0:
    cmplwi r3, 0x0
    bne L4A074
    lbz r3, lbl_80368979(r0)
    li r0, 0x0
    stw r0, 0x0(r29)
    addi r0, r3, 0x1
    clrlwi r0, r0, 27
    stb r0, lbl_80368979(r0)
    bl fn_802616EC
    clrlwi. r0, r3, 24
    bne L4A318
    lwz r3, lbl_803689A0(r0)
    lwz r0, lbl_8036899C(r0)
    or. r0, r3, r0
    beq L4A220
    addi r20, r31, 0x454
    li r21, 0x0
    li r22, 0x1
    L4A0E8:
    lwz r0, lbl_803689A0(r0)
    and. r0, r0, r22
    beq L4A1A4
    lfs f3, 0x4(r20)
    lfs f0, 0x8(r20)
    lfs f2, 0xc(r20)
    fsubs f1, f3, f0
    lfs f0, lbl_8036C208(r0)
    fmuls f1, f2, f1
    fsubs f1, f3, f1
    stfs f1, 0x0(r20)
    lfs f2, 0xc(r20)
    lfs f1, 0x10(r20)
    fsubs f1, f2, f1
    fcmpo cr0, f1, f0
    stfs f1, 0xc(r20)
    cror eq, lt, eq
    bne L4A1A4
    lfs f0, 0x4(r20)
    stfs f0, 0x0(r20)
    lbz r0, 0x2c(r20)
    cmpwi r0, 0x2
    beq L4A16C
    bge L4A154
    cmpwi r0, 0x1
    bge L4A160
    b L4A188
    L4A154:
    cmpwi r0, 0x4
    bge L4A188
    b L4A178
    L4A160:
    lwz r3, 0x28(r20)
    bl fn_80244D64
    b L4A188
    L4A16C:
    lwz r3, 0x28(r20)
    bl fn_80244AE8
    b L4A188
    L4A178:
    lwz r3, 0x28(r20)
    li r4, 0x0
    li r5, 0x0
    bl fn_80245290
    L4A188:
    lwz r0, lbl_803689A0(r0)
    andc. r0, r0, r22
    stw r0, lbl_803689A0(r0)
    bne L4A1A4
    lwz r0, lbl_8036899C(r0)
    cmplwi r0, 0x0
    beq L4A220
    L4A1A4:
    lwz r3, lbl_8036899C(r0)
    and. r0, r3, r22
    beq L4A20C
    lfs f3, 0x18(r20)
    lfs f0, 0x1c(r20)
    lfs f2, 0x20(r20)
    fsubs f1, f3, f0
    lfs f0, lbl_8036C208(r0)
    fmuls f1, f2, f1
    fsubs f1, f3, f1
    stfs f1, 0x14(r20)
    lfs f2, 0x20(r20)
    lfs f1, 0x24(r20)
    fsubs f1, f2, f1
    fcmpo cr0, f1, f0
    stfs f1, 0x20(r20)
    cror eq, lt, eq
    bne L4A20C
    andc. r0, r3, r22
    lfs f0, 0x18(r20)
    stfs f0, 0x14(r20)
    stw r0, lbl_8036899C(r0)
    bne L4A20C
    lwz r0, lbl_803689A0(r0)
    cmplwi r0, 0x0
    beq L4A220
    L4A20C:
    addi r21, r21, 0x1
    slwi r22, r22, 1
    cmplwi r21, 0x20
    addi r20, r20, 0x30
    blt L4A0E8
    L4A220:
    addi r29, r31, 0xc14
    addi r30, r31, 0xc34
    addi r23, r31, 0xc54
    addi r22, r31, 0xc74
    li r20, 0x0
    la r27, lbl_80368994
    la r28, lbl_8036898C
    la r31, lbl_80368984
    la r24, lbl_8036897C
    L4A244:
    lbz r0, 0x0(r27)
    cmplwi r0, 0xff
    beq L4A298
    li r21, 0x0
    addi r26, r1, 0x14
    L4A258:
    lbz r5, 0x0(r27)
    clrlwi r3, r20, 24
    lbz r6, 0x0(r28)
    clrlwi r4, r21, 24
    bl fn_80260A7C
    addi r21, r21, 0x1
    sth r3, 0x0(r26)
    cmplwi r21, 0x4
    addi r26, r26, 0x2
    blt L4A258
    lwz r12, 0x0(r30)
    addi r4, r1, 0x14
    lwz r5, 0x0(r29)
    li r3, 0x1
    mtctr r12
    bctrl
    L4A298:
    lbz r0, 0x0(r31)
    cmplwi r0, 0xff
    beq L4A2EC
    li r21, 0x0
    addi r26, r1, 0x8
    L4A2AC:
    lbz r5, 0x0(r31)
    clrlwi r3, r20, 24
    lbz r6, 0x0(r24)
    clrlwi r4, r21, 24
    bl fn_80260B30
    addi r21, r21, 0x1
    sth r3, 0x0(r26)
    cmplwi r21, 0x4
    addi r26, r26, 0x2
    blt L4A2AC
    lwz r12, 0x0(r22)
    addi r4, r1, 0x8
    lwz r5, 0x0(r23)
    li r3, 0x1
    mtctr r12
    bctrl
    L4A2EC:
    addi r20, r20, 0x1
    addi r28, r28, 0x1
    cmplwi r20, 0x8
    addi r29, r29, 0x4
    addi r30, r30, 0x4
    addi r31, r31, 0x1
    addi r24, r24, 0x1
    addi r23, r23, 0x4
    addi r22, r22, 0x4
    addi r27, r27, 0x1
    blt L4A244
    L4A318:
    bl fn_802624D8
    lwz r3, lbl_803689BC(r0)
    lwz r0, lbl_803689B8(r0)
    addc r3, r3, r25
    addze r0, r0
    stw r3, lbl_803689BC(r0)
    stw r0, lbl_803689B8(r0)
    L4A334:
    addi r11, r1, 0x50
    bl _restgpr_20
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
