
extern void autoproc_setup_draw_state(...);
extern void CreateProcInstance(...);
extern void fn_800581A4(...);
extern void fn_80060F70(...);
extern void fn_8006135C(...);
extern void fn_80067708(...);
extern void HeapAllocWrapper(...);
extern void strcpy(...);

extern char lbl_8026AD80[];
extern char lbl_80285B54[];
extern int lbl_803690D0;

asm void fn_80058970(...) {
    nofralloc
    lbz r5, 0x0(r4)
    lbz r0, 0x0(r4)
    stb r5, 0x38(r3)
    lbz r6, 0x1(r4)
    cmplwi r0, 0x80
    lbz r5, 0x2(r4)
    stb r6, 0x39(r3)
    lbz r0, 0x3(r4)
    stb r5, 0x3a(r3)
    stb r0, 0x3b(r3)
    lbz r0, 0x38(r3)
    stb r0, 0x3c(r3)
    lbz r0, 0x39(r3)
    stb r0, 0x3d(r3)
    lbz r0, 0x3a(r3)
    stb r0, 0x3e(r3)
    lbz r0, 0x3b(r3)
    stb r0, 0x3f(r3)
    bge L589f0
    lbz r0, 0x1(r4)
    cmplwi r0, 0x80
    bge L589f0
    lbz r0, 0x2(r4)
    cmplwi r0, 0x80
    bge L589f0
    lhz r0, 0x54(r3)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x54(r3)
    lhz r0, 0x54(r3)
    ori r0, r0, 0x2
    sth r0, 0x54(r3)
    blr
    L589f0:
    lhz r0, 0x54(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x54(r3)
    lhz r0, 0x54(r3)
    ori r0, r0, 0x1
    sth r0, 0x54(r3)
    blr
}

asm void fn_80058A0C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r30, r3
    mr r27, r6
    stw r4, 0x34(r3)
    mr r4, r5
    addi r3, r30, 0x56
    bl strcpy
    mr r4, r27
    addi r3, r30, 0x5e
    bl strcpy
    li r0, 0xa
    lis r3, lbl_8026AD80@ha
    sth r0, 0x4e(r30)
    li r0, 0x8
    addi r3, r3, lbl_8026AD80@l
    li r6, 0x0
    stb r0, 0x51(r30)
    li r0, 0x1
    addi r4, r3, 0xa9
    li r5, 0x0
    sth r6, 0x4a(r30)
    sth r6, 0x4c(r30)
    sth r6, 0x48(r30)
    stb r6, 0x53(r30)
    sth r0, 0x54(r30)
    lhz r0, 0x4e(r30)
    mulli r3, r0, 0x28
    bl HeapAllocWrapper
    stw r3, 0x40(r30)
    lis r3, lbl_8026AD80@ha
    addi r3, r3, lbl_8026AD80@l
    li r5, 0x0
    lhz r6, 0x4e(r30)
    addi r4, r3, 0xa9
    lbz r0, 0x51(r30)
    mullw r0, r6, r0
    mulli r3, r0, 0x28
    bl HeapAllocWrapper
    stw r3, 0x44(r30)
    lwz r0, lbl_803690D0(r0)
    stw r0, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x8(r1)
    stb r3, 0x38(r30)
    lbz r3, 0x9(r1)
    cmplwi r0, 0x80
    lbz r4, 0xa(r1)
    stb r3, 0x39(r30)
    lbz r0, 0xb(r1)
    stb r4, 0x3a(r30)
    stb r0, 0x3b(r30)
    lbz r0, 0x38(r30)
    stb r0, 0x3c(r30)
    lbz r0, 0x39(r30)
    stb r0, 0x3d(r30)
    lbz r0, 0x3a(r30)
    stb r0, 0x3e(r30)
    lbz r0, 0x3b(r30)
    stb r0, 0x3f(r30)
    bge L58b34
    cmplwi r3, 0x80
    bge L58b34
    cmplwi r4, 0x80
    bge L58b34
    lhz r0, 0x54(r30)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x54(r30)
    lhz r0, 0x54(r30)
    ori r0, r0, 0x2
    sth r0, 0x54(r30)
    b L58b4c
    L58b34:
    lhz r0, 0x54(r30)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x54(r30)
    lhz r0, 0x54(r30)
    ori r0, r0, 0x1
    sth r0, 0x54(r30)
    L58b4c:
    lis r3, lbl_80285B54@ha
    li r4, 0x4
    addi r3, r3, lbl_80285B54@l
    bl CreateProcInstance
    stw r3, 0x30(r30)
    lwz r31, 0x30(r30)
    stw r30, 0x30(r31)
    lwz r30, 0x30(r31)
    lbz r0, 0x53(r30)
    cmplwi r0, 0x0
    bne L58c38
    lwz r3, 0x34(r30)
    addi r4, r30, 0x56
    bl fn_8006135C
    stw r3, 0xc(r1)
    addi r4, r30, 0x5e
    lwz r3, 0x34(r30)
    bl fn_8006135C
    lwz r0, 0xc(r1)
    stw r3, 0x10(r1)
    cmpwi r0, 0x0
    blt L58c38
    cmpwi r3, 0x0
    blt L58c38
    lhz r7, 0x48(r30)
    lhz r6, 0x4c(r30)
    lhz r5, 0x4e(r30)
    add r3, r7, r6
    lwz r4, 0x40(r30)
    divw r0, r3, r5
    cmplw r6, r5
    mullw r0, r0, r5
    subf r0, r0, r3
    mulli r0, r0, 0x28
    add r28, r4, r0
    bne L58bf4
    addi r3, r7, 0x1
    divw r0, r3, r5
    mullw r0, r0, r5
    subf r0, r0, r3
    sth r0, 0x48(r30)
    b L58bfc
    L58bf4:
    addi r0, r6, 0x1
    sth r0, 0x4c(r30)
    L58bfc:
    addi r27, r1, 0xc
    li r29, 0x0
    L58c04:
    lwz r3, 0x34(r30)
    mr r5, r28
    lwz r4, 0x0(r27)
    bl fn_80060F70
    addi r29, r29, 0x1
    addi r27, r27, 0x4
    cmpwi r29, 0x2
    addi r28, r28, 0xc
    blt L58c04
    lhz r3, 0x4c(r30)
    lbz r0, 0x51(r30)
    mullw r0, r3, r0
    sth r0, 0x4a(r30)
    L58c38:
    lwz r3, 0x30(r31)
    bl fn_800581A4
    lis r3, autoproc_setup_draw_state@ha
    lwz r6, 0x30(r31)
    addi r5, r3, autoproc_setup_draw_state@l
    li r4, 0x3
    li r3, 0x2
    bl fn_80067708
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

