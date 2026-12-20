/* DolphinSDK/THPMovieEngine/fn_8024ADFC.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8024ADFC; 349 instructions; 5 local label(s).
   claim: .text       start:0x8024ADFC end:0x8024B370
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void _restgpr_14(...);
extern void _savegpr_14(...);
extern void fn_8024AD2C(...);
extern void fn_802559D8(...);
extern void fn_80255A40(...);
extern void fn_80256974(...);
extern void fn_802576DC(...);
extern void fn_80260BE4(...);
extern void fn_80261714(...);
extern void fn_802637A4(...);
extern void memset(...);
extern unsigned char lbl_8034BED0[];
extern char lbl_80368979;
extern char lbl_80368984;
extern char lbl_80368994;
extern int lbl_8036899C;
extern int lbl_803689A0;
extern int lbl_803689A4;
extern int lbl_803689A8;
extern int lbl_803689AC;
extern int lbl_803689B8;
extern int lbl_803689BC;
extern float lbl_8036C1E0;
extern float lbl_8036C208;

asm void fn_8024ADFC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savegpr_14
    mr r15, r4
    lis r4, lbl_8034BED0@ha
    addi r31, r4, lbl_8034BED0@l
    li r5, 0x0
    mulli r14, r15, 0x458
    li r0, 0x1800
    addi r4, r31, 0x0
    stw r3, 0x240(r31)
    stw r5, lbl_803689BC(r0)
    mr r3, r14
    stw r5, lbl_803689B8(r0)
    stw r0, 0x200(r4)
    stw r5, lbl_803689A4(r0)
    stw r5, lbl_803689AC(r0)
    bl fn_802637A4
    stw r3, lbl_803689A8(r0)
    mr r5, r14
    li r4, 0x0
    bl memset
    li r6, 0x0
    li r5, 0x0
    lis r19, 0x40
    mtctr r15
    cmplwi r15, 0x0
    ble L4B058
    L4AE74:
    lwz r3, lbl_803689A8(r0)
    addi r0, r5, 0xf4
    li r4, -0x1
    addi r9, r5, 0x114
    stwx r4, r3, r0
    li r4, 0x0
    addi r8, r5, 0x110
    addi r3, r5, 0x10c
    lwz r10, lbl_803689A8(r0)
    addi r7, r5, 0x121
    li r0, 0xff
    addi r14, r5, 0x158
    add r9, r10, r9
    addi r15, r5, 0x196
    stw r4, 0x4(r9)
    addi r17, r5, 0x194
    li r16, 0x80
    addi r18, r5, 0x195
    stw r4, 0x0(r9)
    addi r20, r5, 0x184
    addi r21, r5, 0x174
    addi r22, r5, 0x188
    lwz r9, lbl_803689A8(r0)
    addi r23, r5, 0x178
    addi r24, r5, 0x1a4
    addi r25, r5, 0x1a8
    stwx r4, r9, r8
    addi r26, r5, 0x1bc
    addi r27, r5, 0x1bd
    addi r28, r5, 0x11c
    lwz r8, lbl_803689A8(r0)
    addi r29, r5, 0x11e
    addi r30, r5, 0x106
    addi r12, r5, 0x197
    stbx r4, r8, r3
    addi r11, r5, 0x1c4
    addi r10, r5, 0x1c8
    addi r8, r5, 0x1ca
    lwz r3, lbl_803689A8(r0)
    li r9, 0x7fff
    stbx r0, r3, r7
    addi r7, r5, 0x1d0
    lwz r3, lbl_803689A8(r0)
    stwx r4, r3, r14
    lwz r3, lbl_803689A8(r0)
    stbx r4, r3, r15
    lwz r3, lbl_803689A8(r0)
    stbx r16, r3, r17
    lwz r3, lbl_803689A8(r0)
    stbx r4, r3, r18
    lwz r3, lbl_803689A8(r0)
    stwx r19, r3, r20
    lwz r3, lbl_803689A8(r0)
    stwx r19, r3, r21
    lwz r3, lbl_803689A8(r0)
    stwx r4, r3, r22
    lwz r3, lbl_803689A8(r0)
    stwx r4, r3, r23
    lwz r3, lbl_803689A8(r0)
    stwx r4, r3, r24
    lwz r3, lbl_803689A8(r0)
    stwx r4, r3, r25
    lwz r3, lbl_803689A8(r0)
    stbx r4, r3, r26
    lwz r3, lbl_803689A8(r0)
    stbx r4, r3, r27
    lwz r3, lbl_803689A8(r0)
    stbx r4, r3, r28
    li r3, 0x17
    lwz r14, lbl_803689A8(r0)
    stbx r3, r14, r29
    lwz r3, lbl_803689A8(r0)
    stbx r4, r3, r30
    li r3, 0x1
    lwz r14, lbl_803689A8(r0)
    stbx r3, r14, r12
    lwz r3, lbl_803689A8(r0)
    stwx r4, r3, r11
    lwz r3, lbl_803689A8(r0)
    sthx r4, r3, r10
    lwz r3, lbl_803689A8(r0)
    sthx r9, r3, r8
    lwz r3, lbl_803689A8(r0)
    stwx r4, r3, r7
    lwz r8, lbl_803689A8(r0)
    addi r7, r5, 0x1d4
    addi r3, r5, 0x1d6
    addi r16, r5, 0x140
    sthx r4, r8, r7
    li r17, 0x6400
    addi r15, r5, 0x133
    addi r14, r5, 0x11f
    lwz r7, lbl_803689A8(r0)
    addi r12, r5, 0x8
    addi r11, r5, 0x9
    addi r10, r5, 0x14
    sthx r9, r7, r3
    addi r8, r5, 0x15
    addi r7, r5, 0x20
    addi r3, r5, 0x21
    lwz r9, lbl_803689A8(r0)
    addi r5, r5, 0x458
    stwx r17, r9, r16
    lwz r9, lbl_803689A8(r0)
    stbx r4, r9, r15
    lwz r9, lbl_803689A8(r0)
    stbx r4, r9, r14
    lwz r4, lbl_803689A8(r0)
    stbx r6, r4, r12
    lwz r4, lbl_803689A8(r0)
    stbx r0, r4, r11
    lwz r4, lbl_803689A8(r0)
    stbx r6, r4, r10
    lwz r4, lbl_803689A8(r0)
    stbx r0, r4, r8
    lwz r4, lbl_803689A8(r0)
    stbx r6, r4, r7
    addi r6, r6, 0x1
    lwz r4, lbl_803689A8(r0)
    stbx r0, r4, r3
    bdnz L4AE74
    L4B058:
    li r0, 0x2
    addi r3, r31, 0x454
    lfs f1, lbl_8036C208(r0)
    lfs f0, lbl_8036C1E0(r0)
    mtctr r0
    L4B06C:
    stfs f1, 0x0(r3)
    li r0, 0x4
    stfs f0, 0x14(r3)
    stb r0, 0x2d(r3)
    stfs f1, 0x30(r3)
    stfs f0, 0x44(r3)
    stb r0, 0x5d(r3)
    stfs f1, 0x60(r3)
    stfs f0, 0x74(r3)
    stb r0, 0x8d(r3)
    stfs f1, 0x90(r3)
    stfs f0, 0xa4(r3)
    stb r0, 0xbd(r3)
    stfs f1, 0xc0(r3)
    stfs f0, 0xd4(r3)
    stb r0, 0xed(r3)
    stfs f1, 0xf0(r3)
    stfs f0, 0x104(r3)
    stb r0, 0x11d(r3)
    stfs f1, 0x120(r3)
    stfs f0, 0x134(r3)
    stb r0, 0x14d(r3)
    stfs f1, 0x150(r3)
    stfs f0, 0x164(r3)
    stb r0, 0x17d(r3)
    stfs f1, 0x180(r3)
    stfs f0, 0x194(r3)
    stb r0, 0x1ad(r3)
    stfs f1, 0x1b0(r3)
    stfs f0, 0x1c4(r3)
    stb r0, 0x1dd(r3)
    stfs f1, 0x1e0(r3)
    stfs f0, 0x1f4(r3)
    stb r0, 0x20d(r3)
    stfs f1, 0x210(r3)
    stfs f0, 0x224(r3)
    stb r0, 0x23d(r3)
    stfs f1, 0x240(r3)
    stfs f0, 0x254(r3)
    stb r0, 0x26d(r3)
    stfs f1, 0x270(r3)
    stfs f0, 0x284(r3)
    stb r0, 0x29d(r3)
    stfs f1, 0x2a0(r3)
    stfs f0, 0x2b4(r3)
    stb r0, 0x2cd(r3)
    stfs f1, 0x2d0(r3)
    stfs f0, 0x2e4(r3)
    stb r0, 0x2fd(r3)
    addi r3, r3, 0x300
    bdnz L4B06C
    lfs f0, lbl_8036C1E0(r0)
    addi r4, r31, 0x454
    li r5, 0x0
    li r0, 0x1
    stw r5, lbl_803689A0(r0)
    li r3, 0x0
    stw r5, lbl_8036899C(r0)
    stb r0, 0x5fd(r4)
    stb r5, 0x47d(r4)
    stb r5, 0x4ad(r4)
    stb r5, 0x4dd(r4)
    stb r5, 0x50d(r4)
    stb r5, 0x53d(r4)
    stb r5, 0x56d(r4)
    stb r5, 0x59d(r4)
    stb r5, 0x5cd(r4)
    stfs f0, 0x3f0(r4)
    stfs f0, 0x420(r4)
    bl fn_80260BE4
    li r8, 0x0
    addi r7, r31, 0xc94
    addi r6, r31, 0xc34
    addi r4, r31, 0xc74
    li r0, 0xff
    la r5, lbl_80368994
    la r3, lbl_80368984
    stw r8, 0xc34(r31)
    stb r0, lbl_80368994(r0)
    stw r8, 0xc74(r31)
    stb r0, lbl_80368984(r0)
    stb r8, 0x1(r7)
    stb r8, 0xc94(r31)
    stw r8, 0x4(r6)
    stb r0, 0x1(r5)
    stw r8, 0x4(r4)
    stb r0, 0x1(r3)
    stb r8, 0x3(r7)
    stb r8, 0x2(r7)
    stw r8, 0x8(r6)
    stb r0, 0x2(r5)
    stw r8, 0x8(r4)
    stb r0, 0x2(r3)
    stb r8, 0x5(r7)
    stb r8, 0x4(r7)
    stw r8, 0xc(r6)
    stb r0, 0x3(r5)
    stw r8, 0xc(r4)
    stb r0, 0x3(r3)
    stb r8, 0x7(r7)
    stb r8, 0x6(r7)
    stw r8, 0x10(r6)
    stb r0, 0x4(r5)
    stw r8, 0x10(r4)
    stb r0, 0x4(r3)
    stb r8, 0x9(r7)
    stb r8, 0x8(r7)
    stw r8, 0x14(r6)
    stb r0, 0x5(r5)
    stw r8, 0x14(r4)
    stb r0, 0x5(r3)
    stb r8, 0xb(r7)
    stb r8, 0xa(r7)
    stw r8, 0x18(r6)
    stb r0, 0x6(r5)
    stw r8, 0x18(r4)
    stb r0, 0x6(r3)
    stb r8, 0xd(r7)
    stb r8, 0xc(r7)
    stw r8, 0x1c(r6)
    stb r0, 0x7(r5)
    stw r8, 0x1c(r4)
    stb r0, 0x7(r3)
    stb r8, 0xf(r7)
    stb r8, 0xe(r7)
    bl fn_802559D8
    bl fn_80255A40
    bl fn_80256974
    addi r3, r31, 0xca4
    li r0, 0x0
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    stw r0, 0xc(r3)
    stw r0, 0x10(r3)
    stw r0, 0x14(r3)
    stw r0, 0x18(r3)
    stw r0, 0x1c(r3)
    stw r0, 0x20(r3)
    stw r0, 0x24(r3)
    stw r0, 0x28(r3)
    stw r0, 0x2c(r3)
    stw r0, 0x30(r3)
    stw r0, 0x34(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    bl fn_802576DC
    li r4, 0x0
    b L4B338
    L4B2C0:
    clrlwi r0, r4, 24
    addi r5, r31, 0xa94
    mulli r0, r0, 0xc
    li r3, 0x0
    addi r4, r4, 0x8
    add r5, r5, r0
    stw r3, 0x0(r5)
    stw r3, 0x4(r5)
    stw r3, 0x8(r5)
    stw r3, 0xc(r5)
    stw r3, 0x10(r5)
    stw r3, 0x14(r5)
    stw r3, 0x18(r5)
    stw r3, 0x1c(r5)
    stw r3, 0x20(r5)
    stw r3, 0x24(r5)
    stw r3, 0x28(r5)
    stw r3, 0x2c(r5)
    stw r3, 0x30(r5)
    stw r3, 0x34(r5)
    stw r3, 0x38(r5)
    stw r3, 0x3c(r5)
    stw r3, 0x40(r5)
    stw r3, 0x44(r5)
    stw r3, 0x48(r5)
    stw r3, 0x4c(r5)
    stw r3, 0x50(r5)
    stw r3, 0x54(r5)
    stw r3, 0x58(r5)
    stw r3, 0x5c(r5)
    L4B338:
    clrlwi r0, r4, 24
    cmplwi r0, 0x20
    blt L4B2C0
    li r0, 0x0
    lis r3, fn_8024AD2C@ha
    stb r0, lbl_80368979(r0)
    addi r3, r3, fn_8024AD2C@l
    bl fn_80261714
    addi r11, r1, 0x50
    bl _restgpr_14
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
