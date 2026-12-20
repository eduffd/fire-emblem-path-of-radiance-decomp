/* game/btlanm_80044450.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80044450; 327 instructions; 27 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000D2BC(...);
extern void fn_8000D354(...);
extern void fn_80015DEC(...);
extern void fn_80023A4C(...);
extern void fn_80023B80(...);
extern void fn_80045604(...);
extern void fn_8005B7A4(...);
extern unsigned char lbl_8026A660[];
extern unsigned char lbl_802CA518[];

asm void fn_80044450(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_8026A660@ha
    stw r0, 0x54(r1)
    stmw r16, 0x10(r1)
    mr r25, r3
    addi r3, r5, lbl_8026A660@l
    mr r26, r4
    addi r3, r3, 0x289
    bl fn_8000D2BC
    lis r4, lbl_8026A660@ha
    mr r20, r3
    addi r4, r4, lbl_8026A660@l
    addi r3, r4, 0x295
    bl fn_8000D2BC
    lis r4, lbl_8026A660@ha
    mr r31, r3
    addi r3, r4, lbl_8026A660@l
    mr r30, r20
    mr r29, r31
    addi r3, r3, 0x2a0
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L444D8
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x2a0
    bl fn_8000D2BC
    lis r4, lbl_8026A660@ha
    mr r30, r3
    addi r4, r4, lbl_8026A660@l
    addi r3, r4, 0x2b0
    bl fn_8000D2BC
    mr r29, r3
    L444D8:
    lis r3, lbl_802CA518@ha
    li r28, 0x0
    addi r21, r3, lbl_802CA518@l
    b L445D8
    L444E8:
    extsb r0, r28
    li r27, 0x0
    slwi r22, r0, 6
    add r17, r21, r22
    b L445C8
    L444FC:
    lhz r3, 0x0(r31)
    addi r31, r31, 0x2
    lhz r0, 0x0(r29)
    addi r29, r29, 0x2
    mulli r3, r3, 0xc
    mulli r0, r0, 0xc
    add r24, r20, r3
    lwz r3, 0x8(r24)
    add r23, r30, r0
    bl fn_8005B7A4
    extsb r5, r27
    addi r27, r27, 0x1
    addi r4, r5, 0x100d
    add r0, r5, r22
    stbx r3, r17, r4
    slwi r5, r0, 3
    slwi r7, r0, 2
    lha r0, 0x0(r24)
    add r8, r21, r5
    addis r4, r8, 0x1
    addi r6, r7, 0x1
    sth r0, 0x42d4(r4)
    slwi r5, r6, 1
    addis r3, r8, 0x2
    addi r6, r7, 0x2
    lha r0, 0x0(r23)
    add r8, r21, r5
    slwi r5, r6, 1
    addi r6, r7, 0x3
    sth r0, -0x3d28(r3)
    addis r4, r8, 0x1
    addis r3, r8, 0x2
    add r8, r21, r5
    lha r0, 0x2(r24)
    slwi r5, r6, 1
    sth r0, 0x42d4(r4)
    addis r4, r8, 0x1
    lha r0, 0x2(r23)
    sth r0, -0x3d28(r3)
    addis r3, r8, 0x2
    add r8, r21, r5
    lha r0, 0x4(r24)
    sth r0, 0x42d4(r4)
    addis r4, r8, 0x1
    lha r0, 0x4(r23)
    sth r0, -0x3d28(r3)
    addis r3, r8, 0x2
    lha r0, 0x6(r24)
    sth r0, 0x42d4(r4)
    lha r0, 0x6(r23)
    sth r0, -0x3d28(r3)
    L445C8:
    lha r0, 0x0(r25)
    cmpw r27, r0
    blt L444FC
    addi r28, r28, 0x1
    L445D8:
    lha r0, 0x2(r25)
    cmpw r28, r0
    blt L444E8
    lwz r0, 0x64(r25)
    rlwinm. r0, r0, 0, 3, 3
    beq L44920
    lwz r31, 0x14(r25)
    li r30, 0x0
    b L44914
    L445FC:
    lwz r3, 0x10(r31)
    lwz r4, 0xbc(r3)
    rlwinm. r0, r4, 0, 27, 27
    beq L44614
    li r0, 0x0
    b L44638
    L44614:
    rlwinm. r0, r4, 0, 20, 20
    beq L44624
    li r0, 0x1
    b L44638
    L44624:
    rlwinm. r0, r4, 0, 19, 19
    beq L44634
    li r0, 0x1
    b L44638
    L44634:
    li r0, 0x0
    L44638:
    clrlwi. r0, r0, 24
    beq L4490C
    lbz r0, 0x2(r31)
    clrlwi r0, r0, 30
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    beq L4490C
    lbz r29, 0x4(r31)
    lbz r16, 0x5(r31)
    lbz r28, 0x6(r31)
    extsb. r29, r29
    lbz r27, 0x7(r31)
    extsb r16, r16
    extsb r28, r28
    extsb r27, r27
    bge L4467C
    li r29, 0x0
    L4467C:
    cmpwi r16, 0x0
    bge L44688
    li r16, 0x0
    L44688:
    lha r3, 0x0(r25)
    subi r0, r3, 0x1
    cmpw r28, r0
    blt L4469C
    mr r28, r0
    L4469C:
    lha r3, 0x2(r25)
    subi r0, r3, 0x1
    cmpw r27, r0
    blt L446B0
    mr r27, r0
    L446B0:
    rlwinm. r0, r4, 0, 30, 30
    beq L447F4
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x26a
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L4490C
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x26a
    bl fn_8000D2BC
    lis r4, lbl_8026A660@ha
    mr r23, r3
    addi r3, r4, lbl_8026A660@l
    addi r3, r3, 0x27a
    bl fn_8000D2BC
    lis r4, lbl_802CA518@ha
    mr r22, r3
    mr r18, r16
    addi r16, r4, lbl_802CA518@l
    b L447E8
    L44708:
    lha r3, 0x0(r25)
    extsb r0, r18
    slwi r21, r0, 6
    mr r24, r29
    mullw r0, r18, r3
    add r17, r16, r21
    add r0, r29, r0
    slwi r0, r0, 1
    add r19, r22, r0
    b L447DC
    L44730:
    lhz r0, 0x0(r19)
    addi r19, r19, 0x2
    mulli r0, r0, 0xc
    add r20, r23, r0
    lwz r3, 0x8(r20)
    bl fn_8005B7A4
    extsb r5, r24
    addi r24, r24, 0x1
    addi r4, r5, 0x100d
    add r0, r5, r21
    stbx r3, r17, r4
    slwi r7, r0, 2
    slwi r0, r0, 3
    lha r6, 0x0(r20)
    add r8, r16, r0
    addi r5, r7, 0x1
    addis r4, r8, 0x1
    sth r6, 0x42d4(r4)
    addis r3, r8, 0x2
    slwi r0, r5, 1
    addi r5, r7, 0x2
    sth r6, -0x3d28(r3)
    add r8, r16, r0
    slwi r0, r5, 1
    addi r5, r7, 0x3
    lha r6, 0x2(r20)
    addis r4, r8, 0x1
    addis r3, r8, 0x2
    add r8, r16, r0
    sth r6, 0x42d4(r4)
    addis r4, r8, 0x1
    slwi r0, r5, 1
    sth r6, -0x3d28(r3)
    addis r3, r8, 0x2
    add r8, r16, r0
    lha r6, 0x4(r20)
    sth r6, 0x42d4(r4)
    addis r4, r8, 0x1
    sth r6, -0x3d28(r3)
    addis r3, r8, 0x2
    lha r6, 0x6(r20)
    sth r6, 0x42d4(r4)
    sth r6, -0x3d28(r3)
    L447DC:
    cmpw r24, r28
    ble L44730
    addi r18, r18, 0x1
    L447E8:
    cmpw r18, r27
    ble L44708
    b L4490C
    L447F4:
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x26a
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L4490C
    lis r3, lbl_8026A660@ha
    addi r3, r3, lbl_8026A660@l
    addi r3, r3, 0x26a
    bl fn_8000D2BC
    lis r4, lbl_8026A660@ha
    mr r21, r3
    addi r3, r4, lbl_8026A660@l
    addi r3, r3, 0x27a
    bl fn_8000D2BC
    lis r4, lbl_802CA518@ha
    mr r22, r3
    mr r17, r16
    addi r24, r4, lbl_802CA518@l
    b L44904
    L44844:
    lha r3, 0x0(r25)
    extsb r0, r17
    slwi r23, r0, 6
    mr r19, r29
    mullw r0, r17, r3
    add r16, r24, r23
    add r0, r29, r0
    slwi r0, r0, 1
    add r20, r22, r0
    b L448F8
    L4486C:
    lhz r0, 0x0(r20)
    addi r20, r20, 0x2
    mulli r0, r0, 0xc
    add r18, r21, r0
    lwz r3, 0x8(r18)
    bl fn_8005B7A4
    extsb r4, r19
    addi r19, r19, 0x1
    addi r0, r4, 0x100d
    add r4, r4, r23
    stbx r3, r16, r0
    slwi r0, r4, 3
    add r3, r24, r0
    lha r0, 0x0(r18)
    addis r3, r3, 0x1
    slwi r4, r4, 2
    sth r0, 0x42d4(r3)
    addi r0, r4, 0x1
    slwi r3, r0, 1
    add r3, r24, r3
    lha r5, 0x2(r18)
    addis r3, r3, 0x1
    addi r0, r4, 0x2
    sth r5, 0x42d4(r3)
    slwi r0, r0, 1
    add r3, r24, r0
    addi r0, r4, 0x3
    lha r4, 0x4(r18)
    addis r3, r3, 0x1
    sth r4, 0x42d4(r3)
    slwi r0, r0, 1
    add r3, r24, r0
    lha r0, 0x6(r18)
    addis r3, r3, 0x1
    sth r0, 0x42d4(r3)
    L448F8:
    cmpw r19, r28
    ble L4486C
    addi r17, r17, 0x1
    L44904:
    cmpw r17, r27
    ble L44844
    L4490C:
    addi r30, r30, 0x1
    addi r31, r31, 0xb4
    L44914:
    lha r0, 0x6(r25)
    cmpw r30, r0
    blt L445FC
    L44920:
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_80023B80
    mr r3, r25
    bl fn_80045604
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_80023A4C
    clrlwi. r0, r26, 24
    beq L44958
    bl fn_80015DEC
    lwz r0, 0x64(r25)
    ori r0, r0, 0x1
    stw r0, 0x64(r25)
    L44958:
    lmw r16, 0x10(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
