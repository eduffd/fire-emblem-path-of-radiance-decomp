/* game/monster_800FC678.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800FD774; 402 instructions; 35 local label(s).
   claim: .text       start:0x800FD774 end:0x800FDDBC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80015610(...);
extern void fn_8001D500(...);
extern void fn_8001DD54(...);
extern void fn_80022DAC(...);
extern void fn_80037BBC(...);
extern void fn_80037E00(...);
extern void fn_8009339C(...);
extern void fn_80100F10(...);
extern void fn_801A6F34(...);
extern void fn_801A7A68(...);
extern unsigned char lbl_80273210[];
extern unsigned char lbl_80273220[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032B5E0[];
extern unsigned char lbl_80330EAC[];
extern short lbl_80366E70;
extern short lbl_80366E72;
extern int lbl_80367908;
extern float lbl_8036A0B0;
extern float lbl_8036A0B4;
extern float lbl_8036A0B8;
extern double lbl_8036A0C0;

asm void fn_800FD774(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    lis r5, lbl_8032B5E0@ha
    stw r0, 0xa4(r1)
    addi r0, r5, lbl_8032B5E0@l
    stmw r17, 0x64(r1)
    addi r20, r4, lbl_802CA518@l
    lis r4, lbl_80330EAC@ha
    mr r28, r3
    addi r27, r4, lbl_80330EAC@l
    mr r31, r0
    lbz r18, 0x9(r20)
    extsb r18, r18
    b LFDD6C
    LFD7B0:
    extsb r0, r18
    lbz r21, 0x8(r20)
    slwi r0, r0, 6
    extsb r21, r21
    add r19, r20, r0
    b LFDD54
    LFD7C8:
    extsb r3, r21
    addi r0, r3, 0xd
    lbzx r3, r19, r0
    cmplwi r3, 0x0
    beq LFDD50
    beq LFD7F8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r26, r0, r4
    b LFD7FC
    LFD7F8:
    li r26, 0x0
    LFD7FC:
    lwz r3, 0x190(r28)
    lwz r4, 0x190(r26)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LFDD50
    lwz r0, 0x1a0(r26)
    andi. r0, r0, 0x9d
    bne LFDD50
    li r30, -0x1
    li r24, 0x0
    li r29, -0x1
    li r25, 0x0
    li r23, 0x0
    LFD834:
    mr r3, r26
    mr r4, r23
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    mr r22, r3
    cmplwi r4, 0x0
    beq LFD99C
    mr r3, r26
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LFD990
    lwz r3, 0x0(r22)
    cmplwi r3, 0x0
    beq LFD87C
    mr r4, r26
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFD880
    LFD87C:
    li r0, 0x0
    LFD880:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    ble LFD960
    cmplwi r25, 0x0
    beq LFD954
    lwz r3, 0x0(r25)
    cmplwi r3, 0x0
    beq LFD8B0
    mr r4, r26
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFD8B4
    LFD8B0:
    li r0, 0x0
    LFD8B4:
    lwz r3, 0x0(r22)
    clrlwi r17, r0, 24
    cmplwi r3, 0x0
    beq LFD8D4
    mr r4, r26
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFD8D8
    LFD8D4:
    li r0, 0x0
    LFD8D8:
    clrlwi r0, r0, 24
    cmplw r0, r17
    bgt LFD954
    lwz r3, 0x0(r25)
    cmplwi r3, 0x0
    beq LFD900
    mr r4, r26
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFD904
    LFD900:
    li r0, 0x0
    LFD904:
    lwz r3, 0x0(r22)
    clrlwi r17, r0, 24
    cmplwi r3, 0x0
    beq LFD924
    mr r4, r26
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFD928
    LFD924:
    li r0, 0x0
    LFD928:
    clrlwi r0, r0, 24
    cmplw r0, r17
    bne LFD990
    mr r3, r25
    bl fn_8001D500
    clrlwi r17, r3, 24
    mr r3, r22
    bl fn_8001D500
    clrlwi r0, r3, 24
    cmplw r0, r17
    ble LFD990
    LFD954:
    mr r25, r22
    mr r29, r23
    b LFD990
    LFD960:
    cmplwi r24, 0x0
    beq LFD988
    mr r3, r24
    bl fn_8001D500
    clrlwi r17, r3, 24
    mr r3, r22
    bl fn_8001D500
    clrlwi r0, r3, 24
    cmplw r0, r17
    ble LFD990
    LFD988:
    mr r24, r22
    mr r30, r23
    LFD990:
    addi r23, r23, 0x1
    cmpwi r23, 0x4
    blt LFD834
    LFD99C:
    cmplwi r24, 0x0
    bne LFD9AC
    cmplwi r25, 0x0
    beq LFDD50
    LFD9AC:
    li r0, 0x0
    cmplwi r24, 0x0
    sth r0, 0xa(r1)
    sth r0, 0x8(r1)
    beq LFDB50
    mr r3, r28
    mr r4, r26
    mr r5, r24
    bl fn_80100F10
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LFDB50
    lis r4, lbl_80273220@ha
    mr r3, r28
    addi r6, r4, lbl_80273220@l
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r6)
    stw r0, 0x3c(r1)
    lwz r4, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x40(r1)
    stw r4, 0x44(r1)
    stw r0, 0x48(r1)
    stw r28, 0x3c(r1)
    lbz r0, 0x19e(r28)
    stb r0, 0x40(r1)
    lbz r0, 0x19f(r28)
    stb r0, 0x41(r1)
    bl fn_80037E00
    lis r5, lbl_80273210@ha
    lwzu r0, lbl_80273210@l(r5)
    stb r3, 0x42(r1)
    lis r4, lbl_80330EAC@ha
    lwz r7, 0x4(r5)
    addi r3, r4, lbl_80330EAC@l
    stw r0, 0x2c(r1)
    addi r4, r1, 0x2c
    lwz r6, 0x8(r5)
    lwz r0, 0xc(r5)
    addi r5, r1, 0x3c
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r0, 0x38(r1)
    stw r26, 0x2c(r1)
    lbz r0, 0x19e(r26)
    stb r0, 0x30(r1)
    lbz r0, 0x19f(r26)
    stb r0, 0x31(r1)
    stb r30, 0x32(r1)
    bl fn_801A7A68
    lis r3, lbl_80330EAC@ha
    li r4, 0xf
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A6F34
    lha r3, 0x57a(r27)
    lis r4, lbl_80330EAC@ha
    lha r0, 0x298(r27)
    addi r6, r4, lbl_80330EAC@l
    subf. r7, r3, r0
    bge LFDAA0
    li r7, 0x0
    LFDAA0:
    lha r0, 0x2a2(r6)
    lis r4, 0x4330
    lha r3, 0x57c(r27)
    xoris r5, r0, 0x8000
    stw r4, 0x50(r1)
    lfd f4, lbl_8036A0C0(r0)
    addi r0, r3, 0x4
    stw r5, 0x54(r1)
    lha r3, 0x29c(r6)
    lfd f0, 0x50(r1)
    lfs f1, lbl_8036A0B0(r0)
    cmpw r3, r0
    fsubs f0, f0, f4
    fmuls f1, f1, f0
    blt LFDB1C
    xoris r0, r7, 0x8000
    lfs f3, lbl_8036A0B4(r0)
    stw r0, 0x54(r1)
    fsubs f2, f3, f1
    lfs f1, lbl_8036A0B8(r0)
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    fmuls f2, f2, f2
    fsubs f0, f0, f4
    fsubs f2, f3, f2
    fmuls f0, f1, f0
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r7, 0x5c(r1)
    b LFDB40
    LFDB1C:
    xoris r0, r7, 0x8000
    stw r4, 0x58(r1)
    stw r0, 0x5c(r1)
    lfd f0, 0x58(r1)
    fsubs f0, f0, f4
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r7, 0x54(r1)
    LFDB40:
    clrlwi. r0, r7, 16
    sth r7, 0xa(r1)
    bne LFDB50
    li r30, -0x1
    LFDB50:
    cmplwi r25, 0x0
    beq LFDCE8
    mr r3, r28
    mr r4, r26
    mr r5, r25
    bl fn_80100F10
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LFDCE8
    lis r4, lbl_80273220@ha
    mr r3, r28
    addi r6, r4, lbl_80273220@l
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r6)
    stw r0, 0x1c(r1)
    lwz r4, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x20(r1)
    stw r4, 0x24(r1)
    stw r0, 0x28(r1)
    stw r28, 0x1c(r1)
    lbz r0, 0x19e(r28)
    stb r0, 0x20(r1)
    lbz r0, 0x19f(r28)
    stb r0, 0x21(r1)
    bl fn_80037E00
    lis r5, lbl_80273210@ha
    lwzu r0, lbl_80273210@l(r5)
    stb r3, 0x22(r1)
    lis r4, lbl_80330EAC@ha
    lwz r7, 0x4(r5)
    addi r3, r4, lbl_80330EAC@l
    stw r0, 0xc(r1)
    addi r4, r1, 0xc
    lwz r6, 0x8(r5)
    lwz r0, 0xc(r5)
    addi r5, r1, 0x1c
    stw r7, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    stw r26, 0xc(r1)
    lbz r0, 0x19e(r26)
    stb r0, 0x10(r1)
    lbz r0, 0x19f(r26)
    stb r0, 0x11(r1)
    stb r29, 0x12(r1)
    bl fn_801A7A68
    lis r3, lbl_80330EAC@ha
    li r4, 0xf
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A6F34
    lha r3, 0x57a(r27)
    lis r4, lbl_80330EAC@ha
    lha r0, 0x298(r27)
    addi r6, r4, lbl_80330EAC@l
    subf. r7, r3, r0
    bge LFDC38
    li r7, 0x0
    LFDC38:
    lha r0, 0x2a2(r6)
    lis r4, 0x4330
    lha r3, 0x57c(r27)
    xoris r5, r0, 0x8000
    stw r4, 0x58(r1)
    lfd f4, lbl_8036A0C0(r0)
    addi r0, r3, 0x4
    stw r5, 0x5c(r1)
    lha r3, 0x29c(r6)
    lfd f0, 0x58(r1)
    lfs f1, lbl_8036A0B0(r0)
    cmpw r3, r0
    fsubs f0, f0, f4
    fmuls f1, f1, f0
    blt LFDCB4
    xoris r0, r7, 0x8000
    lfs f3, lbl_8036A0B4(r0)
    stw r0, 0x5c(r1)
    fsubs f2, f3, f1
    lfs f1, lbl_8036A0B8(r0)
    stw r4, 0x58(r1)
    lfd f0, 0x58(r1)
    fmuls f2, f2, f2
    fsubs f0, f0, f4
    fsubs f2, f3, f2
    fmuls f0, f1, f0
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r7, 0x54(r1)
    b LFDCD8
    LFDCB4:
    xoris r0, r7, 0x8000
    stw r4, 0x58(r1)
    stw r0, 0x5c(r1)
    lfd f0, 0x58(r1)
    fsubs f0, f0, f4
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r7, 0x54(r1)
    LFDCD8:
    clrlwi. r0, r7, 16
    sth r7, 0x8(r1)
    bne LFDCE8
    li r29, -0x1
    LFDCE8:
    lhz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne LFDD00
    lhz r0, 0x8(r1)
    cmplwi r0, 0x0
    beq LFDD50
    LFDD00:
    stw r26, 0x0(r31)
    addi r5, r1, 0xa
    lhz r3, lbl_80366E70(r0)
    lhz r0, 0xa(r1)
    stb r30, 0x4(r31)
    cmplw r3, r0
    stb r29, 0x5(r31)
    bge LFDD24
    la r5, lbl_80366E70
    LFDD24:
    lhz r3, lbl_80366E72(r0)
    addi r4, r1, 0x8
    lhz r0, 0x8(r1)
    lhz r5, 0x0(r5)
    cmplw r3, r0
    stb r5, 0x6(r31)
    bge LFDD44
    la r4, lbl_80366E72
    LFDD44:
    lhz r0, 0x0(r4)
    stb r0, 0x7(r31)
    addi r31, r31, 0x8
    LFDD50:
    addi r21, r21, 0x1
    LFDD54:
    lbz r0, 0xa(r20)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r21, r0
    ble LFD7C8
    addi r18, r18, 0x1
    LFDD6C:
    lbz r0, 0xb(r20)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r18, r0
    ble LFD7B0
    lis r3, lbl_8032B5E0@ha
    li r4, 0x0
    addi r0, r3, lbl_8032B5E0@l
    stw r4, 0x0(r31)
    lis r3, lbl_802CA518@ha
    li r4, 0x7
    stw r0, lbl_80367908(r0)
    addi r3, r3, lbl_802CA518@l
    li r5, 0x0
    bl fn_80022DAC
    lmw r17, 0x64(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
