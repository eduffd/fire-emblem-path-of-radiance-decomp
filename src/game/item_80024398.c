/* game/item_80024398.s whole-unit conversion (FIED-22 wave 61 lane Q227).
   2 fns, 912B .text 0x80024398-0x80024728 (228 insns, 11 labels), whole-unit
   nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). Dance census clean (standing order 22
   dissolved per LANE-SPECIFIC CONTEXT, Q4/Q8/Q48-Q76 precedent chain):
   0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals.
   Zero sda21 reads: both data accesses are the lbl_80284548/lbl_80284588
   lis@ha/addi@l pairs, which keep their relocs verbatim on unsigned char[]
   array externs defined in game/data_802832E0_head2.s (rows 2185/2198), so
   this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 20 mtctr/bctrl vtable sites and 6 extsb sites (incl. the
   record forms clrlwi./mr./extsb./extsh.) transcribe verbatim; stbx keeps
   its form. All 11 local .L_ branch labels spell L+full-address (Q222/Q215
   precedent). The 5 bl sites read 5 extern void decls. Transcriber-verified:
   normalized instruction stream of the .s equals the asm body token-for-token. */

extern void fn_8000B908(...);
extern void fn_8000B920(...);
extern void fn_8000CA64(...);
extern void fn_8000CAF0(...);
extern void fn_801475FC(...);
extern unsigned char lbl_80284548[];
extern unsigned char lbl_80284588[];
asm void fn_80024398(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_80284548@ha
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r28, r3
    addi r3, r6, lbl_80284548@l
    mr r25, r5
    bl fn_8000CA64
    clrlwi. r0, r25, 24
    mr r29, r3
    beq L800243CC
    stb r25, 0x2b(r29)
    L800243CC:
    li r30, 0x0
    li r0, -0x1
    stb r30, 0x60(r29)
    mr r31, r30
    stb r0, 0x62(r29)
    L800243E0:
    mr r3, r28
    mr r4, r31
    lwz r12, 0x4(r28)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    mr. r25, r3
    beq L800244EC
    lwz r12, 0x0(r3)
    mr r4, r25
    clrlwi r5, r31, 24
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    mr r26, r3
    cmplwi r0, 0x3
    beq L800244E4
    cmplwi r0, 0x1
    bne L80024448
    lbz r0, 0x62(r29)
    extsb. r0, r0
    bge L80024444
    lbz r0, 0x60(r29)
    stb r0, 0x62(r29)
    L80024444:
    li r26, 0x0
    L80024448:
    lis r3, lbl_80284588@ha
    mr r4, r29
    addi r3, r3, lbl_80284588@l
    bl fn_8000CAF0
    mr r27, r3
    mr r3, r28
    stw r25, 0x34(r27)
    stb r31, 0x3a(r27)
    lbz r0, 0x60(r29)
    stb r0, 0x3b(r27)
    stb r26, 0x39(r27)
    lwz r12, 0x4(r28)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    sth r3, 0x30(r27)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    add r3, r30, r3
    li r0, 0x0
    sth r3, 0x32(r27)
    mr r3, r28
    stw r0, 0x3c(r27)
    lwz r12, 0x4(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    add r30, r30, r3
    mr r3, r27
    bl fn_8000B920
    lbz r4, 0x60(r29)
    addi r0, r4, 0x1
    extsb r4, r4
    stb r0, 0x60(r29)
    addi r0, r4, 0x40
    stbx r3, r29, r0
    L800244E4:
    addi r31, r31, 0x1
    b L800243E0
    L800244EC:
    lbz r0, 0x62(r29)
    extsb. r0, r0
    bge L80024500
    li r0, 0x0
    stb r0, 0x62(r29)
    L80024500:
    stw r28, 0x3c(r29)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    sth r3, 0x30(r29)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    sth r3, 0x32(r29)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    sth r3, 0x34(r29)
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh. r0, r3
    beq L80024584
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    sth r3, 0x36(r29)
    b L800245C0
    L80024584:
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lbz r0, 0x60(r29)
    extsb r0, r0
    mullw r30, r3, r0
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    add r0, r3, r30
    sth r0, 0x36(r29)
    L800245C0:
    lbz r5, 0x62(r29)
    li r0, -0x1
    mr r3, r28
    mr r4, r29
    stb r5, 0x63(r29)
    sth r0, 0x38(r29)
    sth r0, 0x3a(r29)
    lwz r12, 0x4(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r28
    mr r4, r29
    lwz r12, 0x4(r28)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r29)
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lbz r0, 0x62(r29)
    mr r25, r3
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lwz r3, 0x34(r3)
    mr r4, r29
    mr r5, r25
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x64(r12)
    mtctr r12
    bctrl
    sth r3, 0x28(r29)
    li r0, 0x1
    mr r3, r28
    stb r0, 0x61(r29)
    lwz r12, 0x4(r28)
    lwz r12, 0x70(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L800246A4
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x70(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_801475FC
    L800246A4:
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L800246C8
    li r0, -0x1
    stb r0, 0x62(r29)
    L800246C8:
    mr r3, r29
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800246E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x2
    stw r31, 0xc(r1)
    mr r31, r3
    stb r0, 0x61(r3)
    lwz r3, 0x3c(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x68(r12)
    mtctr r12
    bctrl
    sth r3, 0x28(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

