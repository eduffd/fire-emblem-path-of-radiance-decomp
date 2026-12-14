/* game/monster_8012DF40.s whole-unit conversion (wave-9 lane fied22-q31).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Single fn fn_8012DFA8 (3,932B,
   .text 0x8012DFA8-0x8012EF04). Zero dance sites: no xoris 0x8000, no lis
   0x4330 stack-pack, no lfd/stfd, no fsubs/fres/frsqrte/fsel/fcmpu - the lone
   FP op is one lfs float read; the one mtctr site (0x8012EC00) drives a
   counted bdnz loop and transcribes free (row 2236 precedent); no bctrl/bctr
   indirect sites. The 3 sda21 reads (lbl_8036A4E0/E4 lwz int, lbl_8036A500
   lfs float) spell named-external width-typed scalars (rows 2175/2176; the
   definitions stay owned by game/data_8036A4D8.c), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 15
   far-global lis@ha/addi@l pairs (lbl_80275AC0 .rodata, lbl_802911xx-80291404
   .data, lbl_802CA264/802EF4C8/80330708/80330EAC .bss) read array externs
   with their relocs verbatim; the 5 lwz lbl_802CA264@l(rN) register-base
   sites keep their @l reloc verbatim (row 2198). The fn-address
   lis@ha/addi@l pair (fn_8012F360, defined in monster_8012F274.s) reads an
   extern void decl (monster_8009A67C.c precedent); the 28 bl targets likewise.
*/

extern void fn_8000C070(...);
extern void fn_8000E0E4(...);
extern void fn_8001DDBC(...);
extern void fn_8003FCCC(...);
extern void fn_800506E0(...);
extern void fn_80056A60(...);
extern void fn_80056AE0(...);
extern void fn_800576D4(...);
extern void fn_80057860(...);
extern void fn_80057880(...);
extern void fn_80057898(...);
extern void fn_800578A0(...);
extern void fn_800578A8(...);
extern void fn_80057998(...);
extern void fn_80057A64(...);
extern void fn_80057E98(...);
extern void fn_80059208(...);
extern void fn_8005C84C(...);
extern void fn_8006140C(...);
extern void fn_80061870(...);
extern void fn_800639B4(...);
extern void fn_8006D948(...);
extern void fn_800C1F1C(...);
extern void fn_800C42AC(...);
extern void fn_800C42D8(...);
extern void fn_80109180(...);
extern void fn_8012F360(...);
extern void fn_801305F8(...);
extern void fn_801A7218(...);

extern unsigned char lbl_80275AC0[];
extern unsigned char lbl_8029115C[];
extern unsigned char lbl_80291180[];
extern unsigned char lbl_802911A4[];
extern unsigned char lbl_80291258[];
extern unsigned char lbl_8029127C[];
extern unsigned char lbl_802912F4[];
extern unsigned char lbl_80291318[];
extern unsigned char lbl_802913BC[];
extern unsigned char lbl_802913E0[];
extern unsigned char lbl_80291404[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern int lbl_8036A4E0;
extern int lbl_8036A4E4;
extern float lbl_8036A500;

asm void fn_8012DFA8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r5, 0x0
    li r4, 0x8
    stw r0, 0x34(r1)
    li r0, 0x1
    stmw r26, 0x18(r1)
    mr r31, r3
    stb r5, 0x64(r3)
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    stb r5, 0x62(r31)
    addi r3, r3, 0xc7
    stb r5, 0x63(r31)
    sth r5, 0x68(r31)
    sth r5, 0x6a(r31)
    stb r5, 0x6e(r31)
    stb r4, 0x6f(r31)
    stb r5, 0x66(r31)
    stb r5, 0x65(r31)
    stb r0, 0x67(r31)
    bl fn_8005C84C
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x194
    bl fn_8006D948
    lis r4, lbl_80275AC0@ha
    stw r3, 0x40(r31)
    addi r3, r4, lbl_80275AC0@l
    addi r3, r3, 0x1a8
    bl fn_8003FCCC
    lis r4, lbl_80275AC0@ha
    stw r3, 0x30(r31)
    addi r3, r4, lbl_80275AC0@l
    mr r4, r31
    addi r3, r3, 0xba
    bl fn_80109180
    li r0, 0x0
    stb r0, 0x61(r31)
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x2
    beq L2e094
    bge L2e060
    cmpwi r0, 0x1
    bge L2e06c
    b L2e110
    L2e060:
    cmpwi r0, 0x4
    bge L2e110
    b L2e0c0
    L2e06c:
    lis r3, lbl_802CA264@ha
    lwz r4, lbl_802CA264@l(r3)
    b L2e088
    L2e078:
    lbz r3, 0x61(r31)
    lwz r4, 0x184(r4)
    addi r0, r3, 0x1
    stb r0, 0x61(r31)
    L2e088:
    cmplwi r4, 0x0
    bne L2e078
    b L2e154
    L2e094:
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r4, 0x3c(r3)
    b L2e0b4
    L2e0a4:
    lbz r3, 0x61(r31)
    lwz r4, 0x184(r4)
    addi r0, r3, 0x1
    stb r0, 0x61(r31)
    L2e0b4:
    cmplwi r4, 0x0
    bne L2e0a4
    b L2e154
    L2e0c0:
    lis r3, lbl_802CA264@ha
    lwz r4, lbl_802CA264@l(r3)
    b L2e0dc
    L2e0cc:
    lbz r3, 0x61(r31)
    lwz r4, 0x184(r4)
    addi r0, r3, 0x1
    stb r0, 0x61(r31)
    L2e0dc:
    cmplwi r4, 0x0
    bne L2e0cc
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r4, 0x3c(r3)
    b L2e104
    L2e0f4:
    lbz r3, 0x61(r31)
    lwz r4, 0x184(r4)
    addi r0, r3, 0x1
    stb r0, 0x61(r31)
    L2e104:
    cmplwi r4, 0x0
    bne L2e0f4
    b L2e154
    L2e110:
    lbz r0, 0x60(r31)
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    mulli r0, r0, 0xc
    lwzx r4, r3, r0
    b L2e14c
    L2e128:
    lwz r3, 0x1a0(r4)
    lwz r4, 0x184(r4)
    rlwinm. r0, r3, 0, 28, 28
    bne L2e14c
    rlwinm. r0, r3, 0, 27, 27
    bne L2e14c
    lbz r3, 0x61(r31)
    addi r0, r3, 0x1
    stb r0, 0x61(r31)
    L2e14c:
    cmplwi r4, 0x0
    bne L2e128
    L2e154:
    lbz r0, 0x61(r31)
    cmplwi r0, 0x0
    bne L2e170
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    b L2eef0
    L2e170:
    mulli r3, r0, 0x24
    bl fn_800C42AC
    stw r3, 0x3c(r31)
    lbz r0, 0x6c(r31)
    lwz r29, 0x3c(r31)
    cmpwi r0, 0x2
    beq L2e29c
    bge L2e19c
    cmpwi r0, 0x1
    bge L2e1a8
    b L2e450
    L2e19c:
    cmpwi r0, 0x4
    bge L2e450
    b L2e380
    L2e1a8:
    lis r4, lbl_802CA264@ha
    lis r3, 0x100
    lwz r30, lbl_802CA264@l(r4)
    addi r27, r3, 0xdc
    b L2e218
    L2e1bc:
    lwz r0, 0x1a0(r30)
    lwz r28, 0x184(r30)
    and. r0, r0, r27
    bne L2e214
    stw r30, 0x0(r29)
    bl fn_80061870
    stw r3, 0x4(r29)
    mr r26, r3
    addi r0, r30, 0x1c
    mr r3, r30
    stw r0, 0x4(r26)
    li r4, 0x0
    bl fn_800506E0
    bl fn_800639B4
    stw r3, 0x44(r26)
    mr r3, r26
    lwz r0, 0x0(r26)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r26)
    bl fn_8006140C
    addi r29, r29, 0x24
    L2e214:
    mr r30, r28
    L2e218:
    cmplwi r30, 0x0
    bne L2e1bc
    lis r4, lbl_802CA264@ha
    lis r3, 0x100
    lwz r26, lbl_802CA264@l(r4)
    addi r27, r3, 0xdc
    b L2e290
    L2e234:
    lwz r0, 0x1a0(r26)
    lwz r28, 0x184(r26)
    and. r0, r0, r27
    beq L2e28c
    stw r26, 0x0(r29)
    bl fn_80061870
    stw r3, 0x4(r29)
    mr r30, r3
    addi r0, r26, 0x1c
    mr r3, r26
    stw r0, 0x4(r30)
    li r4, 0x0
    bl fn_800506E0
    bl fn_800639B4
    stw r3, 0x44(r30)
    mr r3, r30
    lwz r0, 0x0(r30)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r30)
    bl fn_8006140C
    addi r29, r29, 0x24
    L2e28c:
    mr r26, r28
    L2e290:
    cmplwi r26, 0x0
    bne L2e234
    b L2e4d4
    L2e29c:
    lis r3, lbl_802CA264@ha
    addi r27, r3, lbl_802CA264@l
    lwz r26, 0x3c(r27)
    b L2e308
    L2e2ac:
    lwz r0, 0x1a0(r26)
    lwz r28, 0x184(r26)
    rlwinm. r0, r0, 0, 9, 9
    beq L2e304
    stw r26, 0x0(r29)
    bl fn_80061870
    stw r3, 0x4(r29)
    mr r30, r3
    addi r0, r26, 0x1c
    mr r3, r26
    stw r0, 0x4(r30)
    li r4, 0x0
    bl fn_800506E0
    bl fn_800639B4
    stw r3, 0x44(r30)
    mr r3, r30
    lwz r0, 0x0(r30)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r30)
    bl fn_8006140C
    addi r29, r29, 0x24
    L2e304:
    mr r26, r28
    L2e308:
    cmplwi r26, 0x0
    bne L2e2ac
    lwz r26, 0x3c(r27)
    b L2e374
    L2e318:
    lwz r0, 0x1a0(r26)
    lwz r27, 0x184(r26)
    rlwinm. r0, r0, 0, 9, 9
    bne L2e370
    stw r26, 0x0(r29)
    bl fn_80061870
    stw r3, 0x4(r29)
    mr r28, r3
    addi r0, r26, 0x1c
    mr r3, r26
    stw r0, 0x4(r28)
    li r4, 0x0
    bl fn_800506E0
    bl fn_800639B4
    stw r3, 0x44(r28)
    mr r3, r28
    lwz r0, 0x0(r28)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r28)
    bl fn_8006140C
    addi r29, r29, 0x24
    L2e370:
    mr r26, r27
    L2e374:
    cmplwi r26, 0x0
    bne L2e318
    b L2e4d4
    L2e380:
    lis r3, lbl_802CA264@ha
    lwz r26, lbl_802CA264@l(r3)
    b L2e3dc
    L2e38c:
    lwz r27, 0x184(r26)
    stw r26, 0x0(r29)
    bl fn_80061870
    stw r3, 0x4(r29)
    mr r28, r3
    addi r0, r26, 0x1c
    mr r3, r26
    stw r0, 0x4(r28)
    li r4, 0x0
    bl fn_800506E0
    bl fn_800639B4
    stw r3, 0x44(r28)
    mr r3, r28
    lwz r0, 0x0(r28)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r28)
    bl fn_8006140C
    mr r26, r27
    addi r29, r29, 0x24
    L2e3dc:
    cmplwi r26, 0x0
    bne L2e38c
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r26, 0x3c(r3)
    b L2e444
    L2e3f4:
    lwz r27, 0x184(r26)
    stw r26, 0x0(r29)
    bl fn_80061870
    stw r3, 0x4(r29)
    mr r28, r3
    addi r0, r26, 0x1c
    mr r3, r26
    stw r0, 0x4(r28)
    li r4, 0x0
    bl fn_800506E0
    bl fn_800639B4
    stw r3, 0x44(r28)
    mr r3, r28
    lwz r0, 0x0(r28)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r28)
    bl fn_8006140C
    mr r26, r27
    addi r29, r29, 0x24
    L2e444:
    cmplwi r26, 0x0
    bne L2e3f4
    b L2e4d4
    L2e450:
    lbz r0, 0x60(r31)
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    mulli r0, r0, 0xc
    lwzx r26, r3, r0
    b L2e4cc
    L2e468:
    lwz r3, 0x1a0(r26)
    lwz r27, 0x184(r26)
    rlwinm. r0, r3, 0, 28, 28
    bne L2e4c8
    rlwinm. r0, r3, 0, 27, 27
    bne L2e4c8
    stw r26, 0x0(r29)
    bl fn_80061870
    stw r3, 0x4(r29)
    mr r28, r3
    addi r0, r26, 0x1c
    mr r3, r26
    stw r0, 0x4(r28)
    li r4, 0x0
    bl fn_800506E0
    bl fn_800639B4
    stw r3, 0x44(r28)
    mr r3, r28
    lwz r0, 0x0(r28)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r28)
    bl fn_8006140C
    addi r29, r29, 0x24
    L2e4c8:
    mr r26, r27
    L2e4cc:
    cmplwi r26, 0x0
    bne L2e468
    L2e4d4:
    lis r3, lbl_80330EAC@ha
    lwz r29, 0x3c(r31)
    addi r27, r3, lbl_80330EAC@l
    li r28, 0x0
    addi r30, r27, 0x28c
    b L2e5c8
    L2e4ec:
    lwz r4, 0x0(r29)
    mr r3, r27
    li r5, -0x1
    bl fn_801A7218
    li r0, 0x0
    addi r4, r29, 0xc
    stw r0, 0xc(r29)
    stw r0, 0x10(r29)
    lwz r3, 0x0(r29)
    bl fn_800C1F1C
    cmplwi r30, 0x0
    beq L2e594
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    beq L2e594
    stw r0, 0x8(r29)
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L2e540
    lbz r0, 0x1d(r3)
    b L2e544
    L2e540:
    li r0, 0x0
    L2e544:
    stb r0, 0x21(r29)
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L2e560
    bl fn_8001DDBC
    clrlwi r0, r3, 24
    b L2e564
    L2e560:
    li r0, 0x0
    L2e564:
    stb r0, 0x22(r29)
    lha r0, 0x298(r27)
    stb r0, 0x1c(r29)
    lha r0, 0x29e(r27)
    stb r0, 0x1d(r29)
    lha r0, 0x2a0(r27)
    stb r0, 0x1e(r29)
    lha r0, 0x2a4(r27)
    stb r0, 0x1f(r29)
    lha r0, 0x2a6(r27)
    stb r0, 0x20(r29)
    b L2e5c0
    L2e594:
    li r3, 0x0
    stw r3, 0x8(r29)
    stb r3, 0x21(r29)
    stb r3, 0x22(r29)
    stb r3, 0x1c(r29)
    stb r3, 0x1d(r29)
    lha r0, 0x2a0(r27)
    stb r0, 0x1e(r29)
    stb r3, 0x1f(r29)
    lha r0, 0x2a6(r27)
    stb r0, 0x20(r29)
    L2e5c0:
    addi r28, r28, 0x1
    addi r29, r29, 0x24
    L2e5c8:
    lbz r0, 0x61(r31)
    cmpw r28, r0
    blt L2e4ec
    lbz r0, 0x6c(r31)
    cmplwi r0, 0x4
    bne L2e68c
    li r0, 0x1
    li r3, 0x4
    stb r0, 0x6d(r31)
    bl fn_800C42AC
    stw r3, 0x38(r31)
    li r3, 0x50
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L2e674
    lis r5, lbl_80291404@ha
    lis r4, lbl_802913E0@ha
    addi r0, r5, lbl_80291404@l
    li r7, 0x8
    stw r0, 0x4c(r3)
    addi r0, r4, lbl_802913E0@l
    li r6, 0x3
    li r5, 0x70
    stw r0, 0x4c(r3)
    li r4, 0xf8
    li r0, 0x189
    mr r8, r3
    stb r7, 0x22(r3)
    li r7, 0x0
    stb r6, 0x20(r3)
    sth r5, 0x24(r3)
    sth r4, 0x26(r3)
    sth r0, 0x28(r3)
    lbz r0, 0x20(r3)
    stb r0, 0x21(r3)
    b L2e668
    L2e658:
    lha r0, 0x24(r8)
    addi r7, r7, 0x1
    sth r0, 0x38(r8)
    addi r8, r8, 0x2
    L2e668:
    lbz r0, 0x21(r3)
    cmpw r7, r0
    blt L2e658
    L2e674:
    lwz r4, 0x38(r31)
    li r0, 0x0
    stw r3, 0x0(r4)
    stb r0, 0x66(r31)
    stb r0, 0x63(r31)
    b L2ebb0
    L2e68c:
    li r0, 0x8
    li r3, 0x20
    stb r0, 0x6d(r31)
    bl fn_800C42AC
    stw r3, 0x38(r31)
    li r3, 0x50
    bl fn_800C42D8
    mr. r9, r3
    beq L2e734
    lis r4, lbl_80291404@ha
    lis r3, lbl_802913BC@ha
    addi r0, r4, lbl_80291404@l
    li r10, 0x0
    stw r0, 0x4c(r9)
    addi r0, r3, lbl_802913BC@l
    li r8, 0x6
    li r7, 0x70
    stw r0, 0x4c(r9)
    li r6, 0xf8
    li r5, 0x189
    li r4, 0x1b1
    stb r10, 0x22(r9)
    li r3, 0x1d9
    li r0, 0x1f7
    stb r8, 0x20(r9)
    mr r8, r9
    sth r7, 0x24(r9)
    sth r6, 0x26(r9)
    sth r5, 0x28(r9)
    sth r4, 0x2a(r9)
    sth r3, 0x2c(r9)
    sth r0, 0x2e(r9)
    lbz r0, 0x20(r9)
    stb r0, 0x21(r9)
    b L2e728
    L2e718:
    lha r0, 0x24(r8)
    addi r10, r10, 0x1
    sth r0, 0x38(r8)
    addi r8, r8, 0x2
    L2e728:
    lbz r0, 0x21(r9)
    cmpw r10, r0
    blt L2e718
    L2e734:
    lwz r4, 0x38(r31)
    li r3, 0x50
    stw r9, 0x0(r4)
    bl fn_800C42D8
    mr. r10, r3
    beq L2e7e4
    lis r3, lbl_80291404@ha
    lis r4, lbl_80291318@ha
    addi r0, r3, lbl_80291404@l
    li r3, 0x1
    stw r0, 0x4c(r10)
    addi r4, r4, lbl_80291318@l
    li r0, 0x8
    li r9, 0x70
    stw r4, 0x4c(r10)
    li r8, 0x10c
    li r7, 0x134
    li r6, 0x15c
    stb r3, 0x22(r10)
    li r5, 0x184
    li r4, 0x1ac
    li r3, 0x1d4
    stb r0, 0x20(r10)
    li r0, 0x1fc
    mr r12, r10
    li r11, 0x0
    sth r9, 0x24(r10)
    sth r8, 0x26(r10)
    sth r7, 0x28(r10)
    sth r6, 0x2a(r10)
    sth r5, 0x2c(r10)
    sth r4, 0x2e(r10)
    sth r3, 0x30(r10)
    sth r0, 0x32(r10)
    lbz r0, 0x20(r10)
    stb r0, 0x21(r10)
    b L2e7d8
    L2e7c8:
    lha r0, 0x24(r12)
    addi r11, r11, 0x1
    sth r0, 0x38(r12)
    addi r12, r12, 0x2
    L2e7d8:
    lbz r0, 0x21(r10)
    cmpw r11, r0
    blt L2e7c8
    L2e7e4:
    lwz r4, 0x38(r31)
    li r3, 0x50
    stw r10, 0x4(r4)
    bl fn_800C42D8
    mr. r8, r3
    beq L2e87c
    lis r4, lbl_80291404@ha
    lis r3, lbl_802912F4@ha
    addi r4, r4, lbl_80291404@l
    li r0, 0x2
    stw r4, 0x4c(r8)
    addi r3, r3, lbl_802912F4@l
    li r7, 0x5
    li r6, 0x70
    stw r3, 0x4c(r8)
    li r5, 0x102
    li r4, 0x189
    li r3, 0x1bb
    stb r0, 0x22(r8)
    li r0, 0x1ed
    mr r10, r8
    li r9, 0x0
    stb r7, 0x20(r8)
    sth r6, 0x24(r8)
    sth r5, 0x26(r8)
    sth r4, 0x28(r8)
    sth r3, 0x2a(r8)
    sth r0, 0x2c(r8)
    lbz r0, 0x20(r8)
    stb r0, 0x21(r8)
    b L2e870
    L2e860:
    lha r0, 0x24(r10)
    addi r9, r9, 0x1
    sth r0, 0x38(r10)
    addi r10, r10, 0x2
    L2e870:
    lbz r0, 0x21(r8)
    cmpw r9, r0
    blt L2e860
    L2e87c:
    lwz r4, 0x38(r31)
    li r3, 0x50
    stw r8, 0x8(r4)
    bl fn_800C42D8
    mr. r10, r3
    beq L2e924
    lis r4, lbl_80291404@ha
    lis r3, lbl_8029127C@ha
    addi r4, r4, lbl_80291404@l
    li r0, 0x3
    stw r4, 0x4c(r10)
    addi r3, r3, lbl_8029127C@l
    li r9, 0x7
    li r8, 0x70
    stw r3, 0x4c(r10)
    li r7, 0x10c
    li r6, 0x13e
    li r5, 0x166
    stb r0, 0x22(r10)
    li r4, 0x198
    li r3, 0x1ca
    li r0, 0x1fc
    stb r9, 0x20(r10)
    mr r11, r10
    li r9, 0x0
    sth r8, 0x24(r10)
    sth r7, 0x26(r10)
    sth r6, 0x28(r10)
    sth r5, 0x2a(r10)
    sth r4, 0x2c(r10)
    sth r3, 0x2e(r10)
    sth r0, 0x30(r10)
    lbz r0, 0x20(r10)
    stb r0, 0x21(r10)
    b L2e918
    L2e908:
    lha r0, 0x24(r11)
    addi r9, r9, 0x1
    sth r0, 0x38(r11)
    addi r11, r11, 0x2
    L2e918:
    lbz r0, 0x21(r10)
    cmpw r9, r0
    blt L2e908
    L2e924:
    lwz r4, 0x38(r31)
    li r3, 0x50
    stw r10, 0xc(r4)
    bl fn_800C42D8
    mr. r7, r3
    beq L2e9ac
    lis r4, lbl_80291404@ha
    lis r3, lbl_80291258@ha
    addi r0, r4, lbl_80291404@l
    li r6, 0x4
    stw r0, 0x4c(r7)
    addi r0, r3, lbl_80291258@l
    li r5, 0x3
    li r4, 0x70
    stw r0, 0x4c(r7)
    li r3, 0x102
    li r0, 0x184
    mr r8, r7
    stb r6, 0x22(r7)
    li r6, 0x0
    stb r5, 0x20(r7)
    sth r4, 0x24(r7)
    sth r3, 0x26(r7)
    sth r0, 0x28(r7)
    lbz r0, 0x20(r7)
    stb r0, 0x21(r7)
    b L2e9a0
    L2e990:
    lha r0, 0x24(r8)
    addi r6, r6, 0x1
    sth r0, 0x38(r8)
    addi r8, r8, 0x2
    L2e9a0:
    lbz r0, 0x21(r7)
    cmpw r6, r0
    blt L2e990
    L2e9ac:
    lwz r4, 0x38(r31)
    li r3, 0x50
    stw r7, 0x10(r4)
    bl fn_800C42D8
    mr. r11, r3
    beq L2ea64
    lis r3, lbl_80291404@ha
    lis r4, lbl_802911A4@ha
    addi r0, r3, lbl_80291404@l
    li r3, 0x5
    stw r0, 0x4c(r11)
    addi r4, r4, lbl_802911A4@l
    li r0, 0x9
    li r10, 0x70
    stw r4, 0x4c(r11)
    li r9, 0x10f
    li r8, 0x131
    li r7, 0x153
    stb r3, 0x22(r11)
    li r6, 0x175
    li r5, 0x197
    li r4, 0x1b9
    stb r0, 0x20(r11)
    li r3, 0x1db
    li r0, 0x1fd
    mr r12, r11
    sth r10, 0x24(r11)
    li r10, 0x0
    sth r9, 0x26(r11)
    sth r8, 0x28(r11)
    sth r7, 0x2a(r11)
    sth r6, 0x2c(r11)
    sth r5, 0x2e(r11)
    sth r4, 0x30(r11)
    sth r3, 0x32(r11)
    sth r0, 0x34(r11)
    lbz r0, 0x20(r11)
    stb r0, 0x21(r11)
    b L2ea58
    L2ea48:
    lha r0, 0x24(r12)
    addi r10, r10, 0x1
    sth r0, 0x38(r12)
    addi r12, r12, 0x2
    L2ea58:
    lbz r0, 0x21(r11)
    cmpw r10, r0
    blt L2ea48
    L2ea64:
    lwz r4, 0x38(r31)
    li r3, 0x50
    stw r11, 0x14(r4)
    bl fn_800C42D8
    mr. r7, r3
    beq L2eaf4
    lis r4, lbl_80291404@ha
    lis r3, lbl_80291180@ha
    addi r0, r4, lbl_80291404@l
    li r6, 0x6
    stw r0, 0x4c(r7)
    addi r0, r3, lbl_80291180@l
    li r5, 0x3
    li r4, 0x70
    stw r0, 0x4c(r7)
    li r3, 0x102
    li r0, 0x198
    mr r8, r7
    stb r6, 0x22(r7)
    li r6, 0x0
    stb r5, 0x20(r7)
    sth r4, 0x24(r7)
    sth r3, 0x26(r7)
    sth r0, 0x28(r7)
    lbz r0, 0x20(r7)
    stb r0, 0x21(r7)
    b L2eae0
    L2ead0:
    lha r0, 0x24(r8)
    addi r6, r6, 0x1
    sth r0, 0x38(r8)
    addi r8, r8, 0x2
    L2eae0:
    lbz r0, 0x21(r7)
    cmpw r6, r0
    blt L2ead0
    li r0, 0x2
    stb r0, 0x21(r7)
    L2eaf4:
    lwz r4, 0x38(r31)
    li r3, 0x50
    stw r7, 0x18(r4)
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L2eb74
    lis r5, lbl_80291404@ha
    lis r4, lbl_8029115C@ha
    addi r0, r5, lbl_80291404@l
    li r6, 0x7
    stw r0, 0x4c(r3)
    addi r0, r4, lbl_8029115C@l
    li r5, 0x2
    li r4, 0x70
    stw r0, 0x4c(r3)
    li r0, 0x102
    mr r8, r3
    li r7, 0x0
    stb r6, 0x22(r3)
    stb r5, 0x20(r3)
    sth r4, 0x24(r3)
    sth r0, 0x26(r3)
    lbz r0, 0x20(r3)
    stb r0, 0x21(r3)
    b L2eb68
    L2eb58:
    lha r0, 0x24(r8)
    addi r7, r7, 0x1
    sth r0, 0x38(r8)
    addi r8, r8, 0x2
    L2eb68:
    lbz r0, 0x21(r3)
    cmpw r7, r0
    blt L2eb58
    L2eb74:
    lwz r5, 0x38(r31)
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    stw r3, 0x1c(r5)
    lbz r3, 0xaa(r4)
    rlwinm. r0, r3, 0, 24, 24
    clrlwi r3, r3, 25
    stb r3, 0x66(r31)
    beq L2eba0
    li r0, -0x1
    stb r0, 0x67(r31)
    L2eba0:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0xa9(r3)
    stb r0, 0x63(r31)
    L2ebb0:
    lbz r0, 0x63(r31)
    mulli r0, r0, 0x120
    sth r0, 0x68(r31)
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x3
    bge L2ebd0
    cmpwi r0, 0x1
    bge L2ebd8
    L2ebd0:
    mr r3, r31
    bl fn_801305F8
    L2ebd8:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lwz r4, 0xb0(r3)
    cmplwi r4, 0x0
    bne L2ebf4
    li r5, -0x1
    b L2ec30
    L2ebf4:
    lbz r0, 0x61(r31)
    li r5, 0x0
    mr r6, r5
    mtctr r0
    cmpwi r0, 0x0
    ble L2ec2c
    L2ec0c:
    lwz r3, 0x3c(r31)
    lwzx r0, r3, r6
    cmplw r0, r4
    bne L2ec20
    b L2ec30
    L2ec20:
    addi r6, r6, 0x24
    addi r5, r5, 0x1
    bdnz L2ec0c
    L2ec2c:
    li r5, -0x1
    L2ec30:
    cmpwi r5, 0x0
    blt L2ec80
    stb r5, 0x62(r31)
    lha r0, 0x6a(r31)
    srawi r0, r0, 5
    addze r0, r0
    subf r0, r0, r5
    cmpwi r0, 0x8
    blt L2ec80
    lbz r3, 0x61(r31)
    subi r0, r3, 0x1
    cmpw r5, r0
    bne L2ec74
    subi r0, r5, 0x8
    slwi r0, r0, 5
    sth r0, 0x6a(r31)
    b L2ec80
    L2ec74:
    subi r0, r5, 0x7
    slwi r0, r0, 5
    sth r0, 0x6a(r31)
    L2ec80:
    lwz r4, lbl_8036A4E0(r0)
    li r3, 0x58
    lbz r0, 0x62(r31)
    stw r4, 0x8(r1)
    extsb r0, r0
    lwz r6, lbl_8036A4E4(r0)
    slwi r4, r0, 5
    lha r5, 0x6a(r31)
    lha r0, 0x8(r1)
    addi r4, r4, 0x60
    stw r6, 0xc(r1)
    subf r5, r5, r4
    sth r0, 0x58(r31)
    lha r4, 0xc(r1)
    sth r5, 0x5a(r31)
    lha r0, 0xe(r1)
    sth r4, 0x5c(r31)
    sth r5, 0xa(r1)
    sth r0, 0x5e(r31)
    bl fn_800C42D8
    mr. r0, r3
    beq L2ece4
    li r4, 0x1
    bl fn_80057A64
    mr r0, r3
    L2ece4:
    stw r0, 0x44(r31)
    li r4, 0x32
    li r5, 0x4c
    lwz r3, 0x44(r31)
    bl fn_80057E98
    li r3, 0x58
    bl fn_800C42D8
    mr. r0, r3
    beq L2ed14
    li r4, 0x2
    bl fn_80057A64
    mr r0, r3
    L2ed14:
    stw r0, 0x48(r31)
    li r4, 0x230
    li r5, 0x4c
    lwz r3, 0x48(r31)
    bl fn_80057E98
    li r3, 0x30
    bl fn_800C42D8
    mr. r0, r3
    beq L2ed40
    bl fn_80057998
    mr r0, r3
    L2ed40:
    stw r0, 0x4c(r31)
    li r4, 0x22a
    li r5, 0x60
    li r6, 0x118
    lwz r3, 0x4c(r31)
    bl fn_800578A8
    lbz r0, 0x61(r31)
    lwz r3, 0x4c(r31)
    slwi r4, r0, 5
    bl fn_80057898
    lwz r3, 0x4c(r31)
    li r4, 0x120
    bl fn_80057880
    lwz r3, 0x4c(r31)
    lha r4, 0x6a(r31)
    bl fn_80057860
    lwz r3, 0x4c(r31)
    lfs f1, lbl_8036A500(r0)
    bl fn_800578A0
    lwz r3, 0x4c(r31)
    li r4, 0x1
    bl fn_800576D4
    li r3, 0x18
    bl fn_800C42D8
    mr. r0, r3
    beq L2edb0
    bl fn_80056A60
    mr r0, r3
    L2edb0:
    stw r0, 0x50(r31)
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bge L2ee48
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x3
    beq L2ee28
    bge L2eddc
    cmpwi r0, 0x1
    bge L2ede8
    b L2ee28
    L2eddc:
    cmpwi r0, 0x5
    bge L2ee28
    b L2ee08
    L2ede8:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x5a
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2eecc
    L2ee08:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x6b
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2eecc
    L2ee28:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x7b
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2eecc
    L2ee48:
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x3
    beq L2eeb0
    bge L2ee64
    cmpwi r0, 0x1
    bge L2ee70
    b L2eeb0
    L2ee64:
    cmpwi r0, 0x5
    bge L2eeb0
    b L2ee90
    L2ee70:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x8a
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2eecc
    L2ee90:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x9b
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2eecc
    L2eeb0:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xab
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    L2eecc:
    lis r3, fn_8012F360@ha
    mr r4, r31
    addi r3, r3, fn_8012F360@l
    bl fn_80059208
    lis r4, lbl_802EF4C8@ha
    stw r3, 0x34(r31)
    addi r3, r4, lbl_802EF4C8@l
    li r0, 0x80
    stb r0, 0x8(r3)
    L2eef0:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
