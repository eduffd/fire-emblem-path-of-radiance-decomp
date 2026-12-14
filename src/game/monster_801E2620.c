/* game/monster_801E2620.s whole-unit conversion (wave-13 lane fied22-q47).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2198 exemplars; 83c9b199 whole-unit recipe) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Dance-free
   unit (standing order 22 census: no xoris 0x8000, no lis 0x4330 stack-pack,
   no lfd bias-literal, no fsubs/fadds - zero FP ops), so the whole 3,060B
   claim converts as one TU. Zero indirect sites (no bctrl/bctr, no
   jumptables): the 3 mtctr sites drive counted bdnz loops and transcribe free
   (row 2236 precedent). The 2 crclr cr1eq sites (fn_801E2F9C/fn_801E3118,
   the varargs-call CR clear) spell crxor 6, 6, 6 (btlanm_8004C148.c
   precedent). The sda21 read lbl_80367110(r0) (fn_801E3118 bit test) and the
   li-immediate site lbl_803682F0@sda21 (fn_801E31C8 -> la r3, lbl_803682F0)
   spell named-external int scalars typed from symbols.txt (rows 2175/2185;
   the whole-word EMB_SDA21 form resolves to addi rX, r13 at link). The
   far-global lis/addi @ha/@l labels (lbl_8027E980/lbl_80331FB8/
   lbl_80299DE8) keep their @ha/@l relocs verbatim on array externs. The
   in-unit bl targets (fn_801E2620/fn_801E3014) read extern void decls defined
   later in this TU (83c9b199 precedent). This TU emits no .sdata2/.sdata of
   its own, shifts no pool, needs no home grant.
*/

extern void CARDGetSerialNo(...);
extern void OSGetFontEncode(...);
extern void OSGetLanguage(...);
extern void OSGetTime(...);
extern void VIGetRetraceCount(...);
extern void fn_800056CC(...);
extern void fn_8000CAA0(...);
extern void fn_800C4588(...);
extern void fn_800C4604(...);
extern void fn_800C4638(...);
extern void fn_800EA540(...);
extern void fn_800EB520(...);
extern void fn_800EB760(...);
extern void fn_800EB788(...);
extern void fn_800EC0A4(...);
extern void fn_800EC1F8(...);
extern void fn_801E2620(...);
extern void fn_801E3014(...);
extern void memset(...);

extern unsigned char lbl_8027E980[];
extern unsigned char lbl_80299DE8[];
extern unsigned char lbl_80331FB8[];
extern int lbl_80367110;
extern int lbl_803682F0;

asm void fn_801E2620(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r23, 0x4c(r1)
    mr r25, r3
    mr r26, r4
    lwz r3, 0x0(r3)
    bl fn_800EB520
    clrlwi. r0, r3, 24
    bne LE2654
    li r3, -0x4
    bl fn_800EB760
    b LE2f88
    LE2654:
    li r3, 0x0
    li r0, -0x1
    stb r3, 0x28(r1)
    li r28, 0x0
    li r29, 0x2000
    stb r0, 0x20(r1)
    stw r3, 0x30(r1)
    stb r3, 0x29(r1)
    stb r0, 0x21(r1)
    stw r3, 0x34(r1)
    stb r3, 0x2a(r1)
    stb r0, 0x22(r1)
    stw r3, 0x38(r1)
    stb r3, 0x2b(r1)
    stb r0, 0x23(r1)
    stw r3, 0x3c(r1)
    stb r3, 0x2c(r1)
    stb r0, 0x24(r1)
    stw r3, 0x40(r1)
    LE26a0:
    lwz r0, 0x0(r25)
    add r30, r0, r29
    lwz r3, 0x40(r30)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE26c0
    li r0, 0x0
    b LE26dc
    LE26c0:
    lwz r3, 0x44(r30)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE26d8
    li r0, 0x0
    b LE26dc
    LE26d8:
    li r0, 0x1
    LE26dc:
    clrlwi. r0, r0, 24
    beq LE2784
    lwz r3, 0x50(r30)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne LE26fc
    li r0, 0x1
    b LE2768
    LE26fc:
    lbz r0, 0x60(r30)
    cmplwi r0, 0x1
    bne LE2710
    li r0, 0x1
    b LE2768
    LE2710:
    lis r4, lbl_8027E980@ha
    li r3, 0x400
    addi r4, r4, lbl_8027E980@l
    li r5, 0x0
    addi r4, r4, 0x14e
    bl fn_800C4638
    mr r27, r3
    bl fn_800EC1F8
    lwz r5, 0x4c(r30)
    mr r3, r27
    addi r4, r30, 0x70
    subi r5, r5, 0x70
    bl fn_800EC0A4
    mr r24, r3
    mr r3, r27
    bl fn_800C4588
    lwz r0, 0x50(r30)
    cmplw r0, r24
    beq LE2764
    li r0, 0x0
    b LE2768
    LE2764:
    li r0, 0x1
    LE2768:
    clrlwi. r0, r0, 24
    bne LE2784
    li r0, 0x0
    li r3, -0x42
    stw r0, 0x40(r30)
    bl fn_800EB760
    b LE27d8
    LE2784:
    lbz r11, 0x62(r30)
    addi r7, r1, 0x28
    lwz r9, 0x48(r30)
    lis r5, 0x10
    slwi r4, r11, 2
    addi r10, r1, 0x30
    subfc r0, r9, r5
    lbzx r6, r7, r11
    subfe r3, r0, r0
    lwzx r0, r10, r4
    andc r8, r9, r3
    addi r3, r6, 0x1
    cmplw r0, r8
    stbx r3, r7, r11
    bge LE27d8
    subfc r0, r9, r5
    addi r3, r1, 0x20
    subfe r0, r0, r0
    stbx r28, r3, r11
    andc r0, r9, r0
    stwx r0, r10, r4
    LE27d8:
    addi r28, r28, 0x1
    addi r29, r29, 0x4000
    cmpwi r28, 0x6
    blt LE26a0
    lbz r4, 0x20(r1)
    li r3, 0x0
    stb r3, 0x18(r1)
    addi r6, r1, 0x18
    extsb. r0, r4
    stb r3, 0x19(r1)
    stb r3, 0x1a(r1)
    stb r3, 0x1b(r1)
    stb r3, 0x1c(r1)
    stb r3, 0x1d(r1)
    blt LE2824
    extsb r4, r4
    lbzx r3, r6, r4
    addi r0, r3, 0x1
    stbx r0, r6, r4
    LE2824:
    lbz r4, 0x21(r1)
    extsb. r0, r4
    blt LE2840
    extsb r4, r4
    lbzx r3, r6, r4
    addi r0, r3, 0x1
    stbx r0, r6, r4
    LE2840:
    lbz r4, 0x22(r1)
    extsb. r0, r4
    blt LE285c
    extsb r4, r4
    lbzx r3, r6, r4
    addi r0, r3, 0x1
    stbx r0, r6, r4
    LE285c:
    lbz r4, 0x23(r1)
    extsb. r0, r4
    blt LE2878
    extsb r4, r4
    lbzx r3, r6, r4
    addi r0, r3, 0x1
    stbx r0, r6, r4
    LE2878:
    lbz r4, 0x24(r1)
    extsb. r0, r4
    blt LE2894
    extsb r4, r4
    lbzx r3, r6, r4
    addi r0, r3, 0x1
    stbx r0, r6, r4
    LE2894:
    li r0, 0x2
    li r7, 0x0
    li r5, 0x2000
    li r3, 0x0
    mtctr r0
    LE28a8:
    lbz r0, 0x0(r6)
    lwz r4, 0x0(r25)
    cmplwi r0, 0x0
    add r4, r4, r5
    bne LE28c4
    stw r3, 0x40(r4)
    b LE28d4
    LE28c4:
    lbz r0, 0x60(r4)
    cmplwi r0, 0x1
    bne LE28d4
    stw r3, 0x40(r4)
    LE28d4:
    lbz r0, 0x1(r6)
    addi r5, r5, 0x4000
    lwz r4, 0x0(r25)
    cmplwi r0, 0x0
    add r4, r4, r5
    bne LE28f4
    stw r3, 0x40(r4)
    b LE2904
    LE28f4:
    lbz r0, 0x60(r4)
    cmplwi r0, 0x1
    bne LE2904
    stw r3, 0x40(r4)
    LE2904:
    lbz r0, 0x2(r6)
    addi r5, r5, 0x4000
    lwz r4, 0x0(r25)
    cmplwi r0, 0x0
    add r4, r4, r5
    bne LE2924
    stw r3, 0x40(r4)
    b LE2934
    LE2924:
    lbz r0, 0x60(r4)
    cmplwi r0, 0x1
    bne LE2934
    stw r3, 0x40(r4)
    LE2934:
    addi r5, r5, 0x4000
    addi r6, r6, 0x3
    addi r7, r7, 0x2
    bdnz LE28a8
    lis r3, 0x2
    addi r30, r1, 0x10
    subi r29, r3, 0x6000
    li r27, 0x0
    LE2954:
    lwz r0, 0x0(r25)
    add r0, r0, r29
    stw r0, 0x0(r30)
    lwz r28, 0x0(r30)
    lwz r3, 0x40(r28)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq LE297c
    li r0, 0x0
    b LE2998
    LE297c:
    lwz r3, 0x44(r28)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq LE2994
    li r0, 0x0
    b LE2998
    LE2994:
    li r0, 0x1
    LE2998:
    clrlwi. r0, r0, 24
    beq LE2a4c
    lwz r3, 0x50(r28)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne LE29b8
    li r0, 0x1
    b LE2a24
    LE29b8:
    lbz r0, 0x60(r28)
    cmplwi r0, 0x1
    bne LE29cc
    li r0, 0x1
    b LE2a24
    LE29cc:
    lis r4, lbl_8027E980@ha
    li r3, 0x400
    addi r4, r4, lbl_8027E980@l
    li r5, 0x0
    addi r4, r4, 0x14e
    bl fn_800C4638
    mr r23, r3
    bl fn_800EC1F8
    lwz r5, 0x4c(r28)
    mr r3, r23
    addi r4, r28, 0x70
    subi r5, r5, 0x70
    bl fn_800EC0A4
    mr r24, r3
    mr r3, r23
    bl fn_800C4588
    lwz r0, 0x50(r28)
    cmplw r0, r24
    beq LE2a20
    li r0, 0x0
    b LE2a24
    LE2a20:
    li r0, 0x1
    LE2a24:
    clrlwi. r0, r0, 24
    bne LE2a4c
    slwi r0, r27, 2
    addi r3, r1, 0x10
    lwzx r4, r3, r0
    li r0, 0x0
    li r3, -0x42
    stw r0, 0x40(r4)
    bl fn_800EB760
    b LE2ac0
    LE2a4c:
    addi r27, r27, 0x1
    addi r30, r30, 0x4
    cmpwi r27, 0x2
    addi r29, r29, 0x6000
    blt LE2954
    lwz r7, 0x10(r1)
    lis r4, 0x10
    lwz r8, 0x14(r1)
    lwz r5, 0x48(r7)
    lwz r6, 0x48(r8)
    subfc r0, r5, r4
    subfe r3, r0, r0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r3, r5, r3
    andc r0, r6, r0
    cmplw r3, r0
    bge LE2aa0
    mr r5, r7
    mr r4, r8
    b LE2aa8
    LE2aa0:
    mr r5, r8
    mr r4, r7
    LE2aa8:
    li r3, 0x0
    stw r3, 0x40(r5)
    lbz r0, 0x60(r4)
    cmplwi r0, 0x1
    bne LE2ac0
    stw r3, 0x40(r4)
    LE2ac0:
    li r4, 0x3
    li r0, 0x0
    li r3, 0x0
    li r9, 0x0
    li r7, 0x2000
    mtctr r4
    LE2ad8:
    lwz r4, 0x0(r25)
    add r6, r4, r7
    lwz r4, 0x70(r6)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LE2af8
    li r4, 0x0
    b LE2b14
    LE2af8:
    lwz r4, 0x74(r6)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LE2b10
    li r4, 0x0
    b LE2b14
    LE2b10:
    li r4, 0x1
    LE2b14:
    clrlwi. r4, r4, 24
    beq LE2b48
    lwz r8, 0x48(r6)
    lis r5, 0x10
    subfc r4, r8, r5
    subfe r4, r4, r4
    andc r4, r8, r4
    cmplw r0, r4
    bge LE2b48
    subfc r0, r8, r5
    mr r3, r6
    subfe r0, r0, r0
    andc r0, r8, r0
    LE2b48:
    lwz r4, 0x0(r25)
    addi r7, r7, 0x4000
    add r6, r4, r7
    lwz r4, 0x70(r6)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LE2b6c
    li r4, 0x0
    b LE2b88
    LE2b6c:
    lwz r4, 0x74(r6)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LE2b84
    li r4, 0x0
    b LE2b88
    LE2b84:
    li r4, 0x1
    LE2b88:
    clrlwi. r4, r4, 24
    beq LE2bbc
    lwz r8, 0x48(r6)
    lis r5, 0x10
    subfc r4, r8, r5
    subfe r4, r4, r4
    andc r4, r8, r4
    cmplw r0, r4
    bge LE2bbc
    subfc r0, r8, r5
    mr r3, r6
    subfe r0, r0, r0
    andc r0, r8, r0
    LE2bbc:
    addi r7, r7, 0x4000
    addi r9, r9, 0x1
    bdnz LE2ad8
    lis r5, 0x2
    lwz r4, 0x0(r25)
    subi r7, r5, 0x6000
    add r6, r4, r7
    lwz r4, 0x70(r6)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LE2bf0
    li r4, 0x0
    b LE2c0c
    LE2bf0:
    lwz r4, 0x74(r6)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LE2c08
    li r4, 0x0
    b LE2c0c
    LE2c08:
    li r4, 0x1
    LE2c0c:
    clrlwi. r4, r4, 24
    beq LE2c40
    lwz r8, 0x48(r6)
    lis r5, 0x10
    subfc r4, r8, r5
    subfe r4, r4, r4
    andc r4, r8, r4
    cmplw r0, r4
    bge LE2c40
    subfc r0, r8, r5
    mr r3, r6
    subfe r0, r0, r0
    andc r0, r8, r0
    LE2c40:
    lwz r4, 0x0(r25)
    addi r7, r7, 0x6000
    add r6, r4, r7
    lwz r4, 0x70(r6)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LE2c64
    li r4, 0x0
    b LE2c80
    LE2c64:
    lwz r4, 0x74(r6)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LE2c7c
    li r4, 0x0
    b LE2c80
    LE2c7c:
    li r4, 0x1
    LE2c80:
    clrlwi. r4, r4, 24
    beq LE2ca8
    lwz r8, 0x48(r6)
    lis r5, 0x10
    subfc r4, r8, r5
    subfe r4, r4, r4
    andc r4, r8, r4
    cmplw r0, r4
    bge LE2ca8
    mr r3, r6
    LE2ca8:
    clrlwi. r0, r26, 24
    beq LE2d0c
    cmplwi r3, 0x0
    beq LE2d00
    lis r4, lbl_80331FB8@ha
    lwz r0, 0x78(r3)
    addi r4, r4, lbl_80331FB8@l
    lwz r3, 0x7c(r3)
    lwz r5, 0x8(r4)
    lwz r6, 0xc(r4)
    xor r0, r5, r0
    xor r3, r6, r3
    or. r0, r3, r0
    beq LE2f88
    lis r4, 0x89ac
    lis r3, 0x123
    addi r0, r3, 0x4567
    subi r4, r4, 0x3211
    xor r3, r6, r4
    xor r0, r5, r0
    or. r0, r3, r0
    beq LE2f88
    LE2d00:
    li r3, -0x40
    bl fn_800EB760
    b LE2f88
    LE2d0c:
    cmplwi r3, 0x0
    beq LE2e08
    addi r6, r3, 0x70
    lis r3, lbl_80331FB8@ha
    lwz r4, 0x0(r6)
    addi r7, r3, lbl_80331FB8@l
    li r0, 0x5
    li r5, 0x0
    stw r4, 0x0(r7)
    lwz r3, 0x4(r6)
    stw r3, 0x4(r7)
    lwz r3, 0x8(r6)
    lwz r4, 0xc(r6)
    stw r4, 0xc(r7)
    stw r3, 0x8(r7)
    lhz r3, 0x10(r6)
    sth r3, 0x10(r7)
    lbz r3, 0x40(r6)
    stb r3, 0x40(r7)
    lbz r3, 0x41(r6)
    stb r3, 0x41(r7)
    lbz r3, 0x42(r6)
    stb r3, 0x42(r7)
    lbz r3, 0x43(r6)
    stb r3, 0x43(r7)
    lbz r3, 0x44(r6)
    stb r3, 0x44(r7)
    lbz r3, 0x47(r6)
    stb r3, 0x47(r7)
    mtctr r0
    LE2d84:
    addi r3, r5, 0x12
    addi r5, r5, 0x6
    add r3, r6, r3
    lbz r0, 0x0(r3)
    stb r0, 0x12(r7)
    lbz r0, 0x1(r3)
    stb r0, 0x13(r7)
    lbz r0, 0x2(r3)
    stb r0, 0x14(r7)
    lbz r0, 0x3(r3)
    stb r0, 0x15(r7)
    lbz r0, 0x4(r3)
    stb r0, 0x16(r7)
    lbz r0, 0x5(r3)
    stb r0, 0x17(r7)
    addi r7, r7, 0x6
    bdnz LE2d84
    lis r3, lbl_80331FB8@ha
    li r0, 0x0
    addi r3, r3, lbl_80331FB8@l
    stw r0, 0x3c(r3)
    stw r0, 0x38(r3)
    stw r0, 0x34(r3)
    stw r0, 0x30(r3)
    lwz r0, 0x30(r6)
    stw r0, 0x30(r3)
    lwz r0, 0x34(r6)
    stw r0, 0x34(r3)
    lwz r0, 0x38(r6)
    stw r0, 0x38(r3)
    lwz r0, 0x3c(r6)
    stw r0, 0x3c(r3)
    b LE2f88
    LE2e08:
    lis r5, 0x5359
    lis r4, lbl_80331FB8@ha
    li r0, 0x0
    lis r3, 0x2005
    addi r7, r5, 0x5346
    addi r6, r4, lbl_80331FB8@l
    addi r5, r3, 0x201
    stw r7, 0x0(r6)
    addi r4, r1, 0x8
    li r3, 0x0
    stw r5, 0x4(r6)
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl CARDGetSerialNo
    bl OSGetTime
    lwz r5, 0xc(r1)
    lwz r0, 0x8(r1)
    addc r4, r5, r4
    adde r0, r0, r3
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
    bl VIGetRetraceCount
    mulli r6, r3, 0x7b
    lwz r5, 0xc(r1)
    lis r4, lbl_80331FB8@ha
    lwz r0, 0x8(r1)
    li r3, 0x0
    addc r6, r5, r6
    addi r4, r4, lbl_80331FB8@l
    addze r5, r0
    li r0, 0x40
    stw r6, 0xc(r1)
    stw r5, 0x8(r1)
    stw r6, 0xc(r4)
    stw r5, 0x8(r4)
    sth r3, 0x10(r4)
    stb r3, 0x40(r4)
    stb r3, 0x41(r4)
    stb r0, 0x42(r4)
    stb r3, 0x43(r4)
    bl OSGetFontEncode
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne LE2ec0
    li r31, 0x0
    b LE2f28
    LE2ec0:
    bl OSGetLanguage
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq LE2f14
    bge LE2eec
    cmpwi r0, 0x1
    beq LE2f04
    bge LE2f0c
    cmpwi r0, 0x0
    bge LE2efc
    b LE2f28
    LE2eec:
    cmpwi r0, 0x5
    beq LE2f24
    bge LE2f28
    b LE2f1c
    LE2efc:
    li r31, 0x1
    b LE2f28
    LE2f04:
    li r31, 0x2
    b LE2f28
    LE2f0c:
    li r31, 0x3
    b LE2f28
    LE2f14:
    li r31, 0x4
    b LE2f28
    LE2f1c:
    li r31, 0x5
    b LE2f28
    LE2f24:
    li r31, 0x1
    LE2f28:
    lis r3, lbl_80331FB8@ha
    li r0, 0x0
    addi r6, r3, lbl_80331FB8@l
    li r4, 0x0
    stb r31, 0x44(r6)
    addi r3, r6, 0x12
    li r5, 0x1e
    stb r0, 0x47(r6)
    bl memset
    lis r3, lbl_80331FB8@ha
    li r4, 0x0
    addi r3, r3, lbl_80331FB8@l
    li r5, 0x2
    addi r3, r3, 0x45
    bl memset
    lis r3, lbl_80331FB8@ha
    li r0, 0x0
    addi r4, r3, lbl_80331FB8@l
    li r3, -0x42
    stw r0, 0x3c(r4)
    stw r0, 0x38(r4)
    stw r0, 0x34(r4)
    stw r0, 0x30(r4)
    bl fn_800EB760
    LE2f88:
    lmw r23, 0x4c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801E2F9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8027E980@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_8027E980@l
    addi r3, r3, 0x137
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8027E980@ha
    lis r4, 0xfffe
    addi r5, r3, lbl_8027E980@l
    li r3, 0x0
    subi r4, r4, 0x6000
    li r6, 0x0
    addi r5, r5, 0x14e
    bl fn_800C4604
    stw r3, 0x0(r30)
    mr r4, r31
    lwz r3, 0x0(r30)
    bl fn_800EA540
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E3014(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, 0x2
    stw r0, 0x14(r1)
    addi r5, r4, 0x6000
    li r4, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r3, 0x0(r3)
    bl memset
    lis r3, 0x4645
    lwz r30, 0x0(r31)
    addi r12, r3, 0x384a
    lis r3, 0x2005
    stw r12, 0x2040(r30)
    addi r11, r3, 0x201
    li r10, 0x1
    li r9, 0x2
    stw r11, 0x2044(r30)
    li r8, 0x0
    li r7, 0x3
    li r6, 0x4
    stw r10, 0x2048(r30)
    lis r5, 0x8000
    li r4, 0xe10
    li r0, 0x5
    stb r9, 0x2060(r30)
    li r3, 0x0
    stb r8, 0x2062(r30)
    stb r7, 0x2064(r30)
    stb r6, 0x2065(r30)
    stb r8, 0x2066(r30)
    lwz r5, 0xf8(r5)
    srwi r5, r5, 2
    mulhwu r4, r5, r4
    mulli r5, r5, 0xe10
    stw r5, 0x205c(r30)
    stw r4, 0x2058(r30)
    lwz r4, 0x0(r31)
    stw r12, 0x6040(r4)
    stw r11, 0x6044(r4)
    stw r9, 0x6048(r4)
    stb r9, 0x6060(r4)
    stb r10, 0x6062(r4)
    stb r6, 0x6064(r4)
    stb r6, 0x6065(r4)
    stb r8, 0x6066(r4)
    lwz r4, 0x0(r31)
    addis r4, r4, 0x1
    stw r12, -0x5fc0(r4)
    stw r11, -0x5fbc(r4)
    stw r7, -0x5fb8(r4)
    stb r9, -0x5fa0(r4)
    stb r9, -0x5f9e(r4)
    stb r0, -0x5f9c(r4)
    stb r6, -0x5f9b(r4)
    stb r8, -0x5f9a(r4)
    bl fn_800EB760
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E3118(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_8027E980@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r6, lbl_8027E980@l
    addi r3, r3, 0x16d
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8027E980@ha
    lis r4, 0xfffe
    addi r5, r3, lbl_8027E980@l
    li r3, 0x0
    subi r4, r4, 0x6000
    li r6, 0x0
    addi r5, r5, 0x14e
    bl fn_800C4604
    stw r3, 0x0(r29)
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 27, 27
    beq LE318c
    mr r3, r29
    bl fn_801E3014
    b LE31ac
    LE318c:
    lis r3, lbl_80299DE8@ha
    mr r4, r30
    addi r3, r3, lbl_80299DE8@l
    bl fn_8000CAA0
    lwz r4, 0x0(r29)
    clrlwi r0, r31, 24
    stw r4, 0x54(r3)
    stw r0, 0x60(r3)
    LE31ac:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E31C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EB788
    clrlwi. r0, r3, 24
    bne LE3200
    lwz r4, 0x60(r31)
    la r3, lbl_803682F0
    neg r0, r4
    or r0, r0, r4
    srwi r4, r0, 31
    bl fn_801E2620
    LE3200:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
