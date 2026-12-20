/* DolphinSDK/THPMovieEngine/fn_802555A0.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_802555A0; 270 instructions; 22 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void _restgpr_14(...);
extern void _savegpr_14(...);
extern void fn_80249DD0(...);
extern void fn_8024B594(...);
extern void fn_802506A8(...);
extern void fn_80255B20(...);
extern void fn_80255E9C(...);
extern void fn_80256054(...);
extern void fn_80256628(...);
extern void fn_802567B0(...);
extern void fn_8025FB74(...);
extern void fn_8025FF6C(...);
extern void fn_802616F4(...);
extern void fn_802618E4(...);
extern int lbl_803689A8;
extern int lbl_80368A28;
extern int lbl_80368A2C;
extern int lbl_80368A30;
extern int lbl_80368A34;

asm void fn_802555A0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savegpr_14
    lbz r22, 0x5b(r1)
    mr r15, r3
    lbz r23, 0x5f(r1)
    mr r16, r4
    lhz r24, 0x62(r1)
    mr r28, r5
    lhz r25, 0x66(r1)
    mr r17, r6
    lbz r26, 0x6b(r1)
    mr r18, r7
    lbz r27, 0x6f(r1)
    mr r19, r8
    lwz r14, 0x74(r1)
    mr r20, r9
    mr r21, r10
    bl fn_802506A8
    mr. r31, r3
    beq L559BC
    rlwinm. r30, r18, 0, 24, 24
    bne L55620
    mr r3, r22
    mr r4, r21
    bl fn_8024B594
    clrlwi r0, r3, 16
    cmplwi r0, 0xffff
    beq L55620
    clrlwi r16, r3, 24
    L55620:
    neg r0, r30
    mr r3, r16
    or r0, r0, r30
    mr r4, r28
    srwi r6, r0, 31
    mr r5, r17
    bl fn_80256628
    mr r29, r3
    addis r0, r29, 0x1
    cmplwi r0, 0xffff
    beq L559BC
    mulli r0, r29, 0x458
    lwz r3, lbl_803689A8(r0)
    add r28, r3, r0
    mr r3, r28
    bl fn_80255B20
    lwz r0, 0x4c(r28)
    cmpwi r0, 0x2
    beq L55754
    cmpwi r0, 0x0
    bne L556A8
    lwz r3, 0x40(r28)
    cmplwi r3, 0x0
    bne L5568C
    lwz r0, 0x3c(r28)
    stw r0, lbl_80368A34(r0)
    b L55694
    L5568C:
    lwz r0, 0x3c(r28)
    stw r0, 0x3c(r3)
    L55694:
    lwz r3, 0x3c(r28)
    cmplwi r3, 0x0
    beq L556A8
    lwz r0, 0x40(r28)
    stw r0, 0x40(r3)
    L556A8:
    lwz r4, 0x98(r28)
    li r3, 0x0
    lwz r5, 0x9c(r28)
    xor r0, r4, r3
    xor r3, r5, r3
    or. r0, r3, r0
    beq L5574C
    li r0, -0x1
    xor r3, r5, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L5570C
    lwz r3, 0x48(r28)
    cmplwi r3, 0x0
    bne L556F0
    lwz r0, 0x44(r28)
    stw r0, lbl_80368A30(r0)
    b L556F8
    L556F0:
    lwz r0, 0x44(r28)
    stw r0, 0x44(r3)
    L556F8:
    lwz r3, 0x44(r28)
    cmplwi r3, 0x0
    beq L5570C
    lwz r0, 0x48(r28)
    stw r0, 0x48(r3)
    L5570C:
    li r4, 0x0
    lis r3, 0xfffc
    stw r4, 0x9c(r28)
    subi r0, r3, 0x5
    li r3, -0x1
    stw r4, 0x98(r28)
    lwz r4, lbl_80368A28(r0)
    lwz r5, lbl_80368A2C(r0)
    stw r5, 0xa4(r28)
    stw r4, 0xa0(r28)
    lwz r5, 0x118(r28)
    lwz r4, 0x114(r28)
    and r0, r5, r0
    stw r0, 0x118(r28)
    and r0, r4, r3
    stw r0, 0x114(r28)
    L5574C:
    li r0, 0x2
    stw r0, 0x4c(r28)
    L55754:
    lwz r3, 0x118(r28)
    li r0, 0x10
    lwz r5, 0x114(r28)
    li r4, 0x0
    and r0, r3, r0
    mr r3, r29
    ori r0, r0, 0x2
    and r4, r5, r4
    stw r0, 0x118(r28)
    stw r4, 0x114(r28)
    bl fn_802616F4
    cmplwi r3, 0x0
    beq L55794
    lwz r0, 0x118(r28)
    ori r0, r0, 0x1
    stw r0, 0x118(r28)
    L55794:
    li r0, 0x0
    cmpwi r30, 0x0
    stw r0, 0x9c(r28)
    stw r0, 0x98(r28)
    beq L557E8
    li r0, 0x1
    clrlwi r18, r18, 25
    stb r0, 0x11d(r28)
    clrlwi r3, r29, 24
    li r4, 0xff
    li r5, 0x1
    bl fn_8025FB74
    clrlwi r3, r29, 24
    li r4, 0xff
    bl fn_8025FF6C
    stb r29, 0x216(r28)
    li r3, 0xff
    li r0, 0x0
    stb r3, 0x217(r28)
    stb r0, 0x218(r28)
    b L557F8
    L557E8:
    stb r0, 0x11d(r28)
    stb r21, 0x216(r28)
    stb r22, 0x217(r28)
    stb r23, 0x218(r28)
    L557F8:
    sth r15, 0x104(r28)
    clrlslwi r4, r24, 16, 3
    add r10, r31, r4
    clrlslwi r0, r18, 24, 8
    stw r17, 0x100(r28)
    lis r6, 0x7530
    li r5, 0x400
    clrlwi r9, r18, 24
    stw r6, 0x110(r28)
    cntlzw r3, r14
    extrwi r6, r3, 8, 19
    li r8, 0x0
    sth r5, 0x10e(r28)
    rlwimi r0, r15, 16, 0, 15
    or r5, r29, r0
    li r7, -0x1
    stw r31, 0x34(r28)
    mr r3, r28
    lbz r0, 0x73(r1)
    mr r4, r16
    stw r10, 0x38(r28)
    stb r18, 0x131(r28)
    sth r9, 0x12e(r28)
    stb r8, 0x130(r28)
    stb r19, 0x214(r28)
    stb r20, 0x215(r28)
    stb r25, 0x219(r28)
    stb r8, 0x8c(r28)
    stb r8, 0x8d(r28)
    stw r7, 0xec(r28)
    stw r7, 0xf0(r28)
    stw r7, 0x108(r28)
    stb r27, 0x21a(r28)
    stb r0, 0x21b(r28)
    stb r6, 0x21c(r28)
    stb r8, 0x442(r28)
    stb r8, 0x441(r28)
    stb r8, 0x440(r28)
    stw r5, 0xf4(r28)
    bl fn_80256054
    mr r3, r28
    mr r4, r26
    bl fn_80255E9C
    mr r14, r3
    addis r0, r14, 0x1
    cmplwi r0, 0xffff
    beq L5599C
    lwz r0, 0x4c(r28)
    cmpwi r0, 0x0
    beq L55994
    lwz r4, 0x98(r28)
    li r3, 0x0
    lwz r5, 0x9c(r28)
    xor r0, r4, r3
    xor r3, r5, r3
    or. r0, r3, r0
    beq L5596C
    li r0, -0x1
    xor r3, r5, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L55924
    lwz r3, 0x48(r28)
    cmplwi r3, 0x0
    bne L55908
    lwz r0, 0x44(r28)
    stw r0, lbl_80368A30(r0)
    b L55910
    L55908:
    lwz r0, 0x44(r28)
    stw r0, 0x44(r3)
    L55910:
    lwz r3, 0x44(r28)
    cmplwi r3, 0x0
    beq L55924
    lwz r0, 0x48(r28)
    stw r0, 0x48(r3)
    L55924:
    mr r3, r28
    bl fn_80249DD0
    li r4, 0x0
    lis r3, 0xfffc
    stw r4, 0x9c(r28)
    subi r0, r3, 0x5
    li r3, -0x1
    stw r4, 0x98(r28)
    lwz r4, lbl_80368A28(r0)
    lwz r5, lbl_80368A2C(r0)
    stw r5, 0xa4(r28)
    stw r4, 0xa0(r28)
    lwz r5, 0x118(r28)
    lwz r4, 0x114(r28)
    and r0, r5, r0
    stw r0, 0x118(r28)
    and r0, r4, r3
    stw r0, 0x114(r28)
    L5596C:
    lwz r0, lbl_80368A34(r0)
    cmplwi r0, 0x0
    stw r0, 0x3c(r28)
    beq L55984
    lwz r3, lbl_80368A34(r0)
    stw r28, 0x40(r3)
    L55984:
    li r0, 0x0
    stw r0, 0x40(r28)
    stw r28, lbl_80368A34(r0)
    stw r0, 0x4c(r28)
    L55994:
    mr r3, r14
    b L559C0
    L5599C:
    mr r3, r29
    bl fn_802616F4
    cmplwi r3, 0x0
    beq L559B4
    mr r3, r29
    bl fn_802618E4
    L559B4:
    mr r3, r28
    bl fn_802567B0
    L559BC:
    li r3, -0x1
    L559C0:
    addi r11, r1, 0x50
    bl _restgpr_14
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
