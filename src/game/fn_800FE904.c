/* src/game/fn_800FE904.c whole-unit asm->C conversion.
   6 fn(s): fn_800FE904, fn_800FEC0C, fn_800FEC9C, fn_800FEFD4, fn_800FF0D4, fn_800FF178; 634 instructions.
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/
extern void fn_80017318(...);
extern void fn_8001D500(...);
extern void fn_8001DD54(...);
extern void fn_80037BBC(...);
extern void fn_8003A398(...);
extern void fn_8009339C(...);
extern void fn_800934CC(...);
extern void fn_800951D0(...);
extern void fn_800FC6B0(...);
extern void fn_800FCF48(...);
extern void fn_800FE8E8(...);
extern void fn_800FE904(...);
extern void fn_800FEC9C(...);
extern void fn_800FEFD4(...);
extern void fn_800FF0D4(...);
extern void fn_80102EA8(...);
extern void fn_80105BC0(...);
extern void fn_8010C4B0(...);
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032B3C0[];
extern unsigned char lbl_80330708[];
extern int lbl_80366E78;
extern int lbl_80366E7C;
extern int lbl_80367910;
extern char lbl_80367914;

asm void fn_800FE904(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    lis r4, lbl_802CA264@ha
    stw r0, 0x34(r1)
    addi r5, r3, lbl_80330708@l
    addi r4, r4, lbl_802CA264@l
    lis r3, lbl_802CA518@ha
    stmw r24, 0x10(r1)
    addi r31, r3, lbl_802CA518@l
    li r26, 0x0
    li r24, 0x0
    lbz r0, 0x11(r5)
    mulli r0, r0, 0xc
    lwzx r25, r4, r0
    b LFEBEC
    LFE944:
    lbz r3, 0x19e(r25)
    li r5, 0x0
    lbz r0, 0x8(r31)
    extsb r4, r3
    lwz r28, 0x184(r25)
    extsb r0, r0
    lbz r6, 0x19f(r25)
    cmpw r4, r0
    blt LFE9A4
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt LFE9A4
    lbz r0, 0x9(r31)
    extsb r4, r6
    extsb r0, r0
    cmpw r4, r0
    blt LFE9A4
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge LFE9A8
    LFE9A4:
    li r5, 0x1
    LFE9A8:
    clrlwi. r0, r5, 24
    bne LFEBE8
    lhz r0, 0x1a4(r25)
    extrwi. r0, r0, 3, 22
    bne LFEBE8
    lbz r0, 0x1a5(r25)
    clrlwi. r0, r0, 29
    bne LFEBE8
    lwz r0, 0x1a0(r25)
    andi. r0, r0, 0x9d
    bne LFEBE8
    mr r3, r25
    bl fn_80102EA8
    clrlwi. r0, r3, 24
    beq LFE9F4
    addi r3, r25, 0x236
    bl fn_80017318
    clrlwi. r0, r3, 24
    beq LFEBE8
    LFE9F4:
    lbz r3, 0x19e(r25)
    lbz r4, 0x19f(r25)
    bl fn_800FCF48
    clrlwi r27, r3, 16
    mr r3, r25
    bl fn_8003A398
    extsb r0, r3
    addi r3, r25, 0x1bc
    add r0, r0, r27
    li r4, 0x18
    neg r6, r0
    stw r6, 0x8(r1)
    lbz r0, 0x248(r25)
    extsb r5, r0
    addi r0, r5, 0x80
    slwi r0, r0, 16
    add r0, r6, r0
    stw r0, 0x8(r1)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LFEA54
    lwz r3, 0x8(r1)
    addi r0, r3, 0x578
    b LFEBCC
    LFEA54:
    mr r3, r25
    bl fn_8010C4B0
    clrlwi. r0, r3, 24
    beq LFEAB4
    lwz r0, 0x254(r25)
    clrlwi. r0, r0, 31
    beq LFEAB4
    mr r3, r25
    bl fn_80102EA8
    clrlwi. r0, r3, 24
    beq LFEA94
    addi r3, r25, 0x236
    bl fn_80017318
    clrlwi r0, r3, 24
    cmplwi r0, 0x6
    bne LFEAB4
    LFEA94:
    lwz r3, 0x8(r1)
    addi r4, r1, 0x8
    lwz r0, lbl_80366E78(r0)
    cmpw r3, r0
    bge LFEAAC
    la r4, lbl_80366E78
    LFEAAC:
    lwz r0, 0x0(r4)
    b LFEBCC
    LFEAB4:
    addi r3, r25, 0x1bc
    li r4, 0x3c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LFEAD4
    lwz r3, 0x8(r1)
    addi r0, r3, 0x320
    b LFEBCC
    LFEAD4:
    li r29, 0x4b0
    li r30, 0x0
    LFEADC:
    mr r3, r25
    mr r4, r30
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq LFEBA8
    mr r3, r25
    mr r4, r30
    bl fn_80037BBC
    lwz r27, 0x0(r3)
    mr r3, r25
    mr r4, r27
    bl fn_800934CC
    clrlwi. r0, r3, 24
    beq LFEB9C
    lwz r3, 0x38(r27)
    li r5, 0x0
    lwz r6, 0x3c(r27)
    li r0, 0x4
    and r4, r3, r5
    and r0, r6, r0
    xor r3, r0, r5
    xor r0, r4, r5
    or. r0, r3, r0
    beq LFEB50
    cmplwi r29, 0xc8
    ble LFEB9C
    li r29, 0xc8
    b LFEB9C
    LFEB50:
    li r3, 0x3
    xor r0, r4, r5
    and r3, r6, r3
    xor r3, r3, r5
    or. r0, r3, r0
    beq LFEB9C
    mr r3, r27
    mr r4, r25
    bl fn_8001DD54
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    ble LFEB90
    cmplwi r29, 0x190
    ble LFEB9C
    li r29, 0x190
    b LFEB9C
    LFEB90:
    cmplwi r29, 0x258
    ble LFEB9C
    li r29, 0x258
    LFEB9C:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt LFEADC
    LFEBA8:
    lwz r4, 0x8(r1)
    addi r3, r1, 0x8
    lwz r0, lbl_80366E7C(r0)
    add r4, r4, r29
    cmpw r4, r0
    stw r4, 0x8(r1)
    bge LFEBC8
    la r3, lbl_80366E7C
    LFEBC8:
    lwz r0, 0x0(r3)
    LFEBCC:
    lis r3, lbl_8032B3C0@ha
    stw r0, 0x24c(r25)
    addi r0, r3, lbl_8032B3C0@l
    addi r26, r26, 0x1
    add r3, r0, r24
    addi r24, r24, 0x4
    stw r25, 0x18(r3)
    LFEBE8:
    mr r25, r28
    LFEBEC:
    cmplwi r25, 0x0
    bne LFE944
    mr r3, r26
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800FEC0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    lis r3, lbl_802CA264@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80330708@l
    addi r0, r3, lbl_802CA264@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lbz r4, 0x11(r4)
    mulli r3, r4, 0xc
    add r3, r0, r3
    bl fn_800FC6B0
    bl fn_800FE904
    lis r4, lbl_8032B3C0@ha
    mr r31, r3
    addi r4, r4, lbl_8032B3C0@l
    lis r3, fn_800FE8E8@ha
    addi r30, r4, 0x18
    slwi r0, r31, 2
    addi r5, r3, fn_800FE8E8@l
    mr r3, r30
    add r4, r30, r0
    bl fn_800FEC9C
    slwi r0, r31, 2
    li r4, 0x0
    lis r3, lbl_8032B3C0@ha
    stwx r4, r30, r0
    addi r3, r3, lbl_8032B3C0@l
    stw r30, 0x218(r3)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FEC9C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, 0x6666
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    addi r31, r6, 0x6667
    LFECC0:
    subf r0, r26, r27
    srawi r0, r0, 2
    addze r6, r0
    cmpwi r6, 0x1
    ble LFEFC0
    cmpwi r6, 0x14
    bgt LFECF0
    mr r3, r26
    mr r4, r27
    mr r5, r28
    bl fn_800FF0D4
    b LFEFC0
    LFECF0:
    lbz r0, lbl_80367914(r0)
    extsb. r0, r0
    bne LFED0C
    li r3, -0x4
    li r0, 0x1
    stw r3, lbl_80367910(r0)
    stb r0, lbl_80367914(r0)
    LFED0C:
    lwz r4, lbl_80367910(r0)
    srawi r0, r6, 2
    addze r5, r0
    mulhw r3, r31, r4
    addi r0, r4, 0x1
    stw r0, lbl_80367910(r0)
    cmpwi r0, 0x5
    srawi r0, r3, 1
    srwi r3, r0, 31
    add r0, r0, r3
    mulli r0, r0, 0x5
    subf r0, r0, r4
    add r0, r5, r0
    slwi r0, r0, 2
    add r3, r26, r0
    blt LFED54
    li r0, -0x4
    stw r0, lbl_80367910(r0)
    LFED54:
    lwz r5, lbl_80367910(r0)
    mulli r6, r6, 0x3
    addi r0, r5, 0x1
    mulhw r4, r31, r5
    stw r0, lbl_80367910(r0)
    srawi r6, r6, 2
    cmpwi r0, 0x5
    addze r6, r6
    srawi r0, r4, 1
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0x5
    subf r0, r0, r5
    add r0, r6, r0
    slwi r0, r0, 2
    add r4, r26, r0
    blt LFEDA0
    li r0, -0x4
    stw r0, lbl_80367910(r0)
    LFEDA0:
    subi r29, r27, 0x4
    mr r6, r28
    mr r5, r29
    bl fn_800FEFD4
    mr r30, r26
    mr r25, r29
    b LFEDC0
    LFEDBC:
    addi r30, r30, 0x4
    LFEDC0:
    mr r12, r28
    lwz r3, 0x0(r30)
    lwz r4, 0x0(r29)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne LFEDBC
    LFEDDC:
    subi r25, r25, 0x4
    cmplw r30, r25
    beq LFEE04
    mr r12, r28
    lwz r3, 0x0(r25)
    lwz r4, 0x0(r29)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFEDDC
    LFEE04:
    cmplw r30, r25
    bge LFEE80
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r25)
    stw r0, 0x0(r30)
    addi r30, r30, 0x4
    stw r3, 0x0(r25)
    b LFEE28
    LFEE24:
    addi r30, r30, 0x4
    LFEE28:
    mr r12, r28
    lwz r3, 0x0(r30)
    lwz r4, 0x0(r29)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne LFEE24
    LFEE44:
    mr r12, r28
    lwzu r3, -0x4(r25)
    lwz r4, 0x0(r29)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFEE44
    cmplw r30, r25
    bge LFEE80
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r25)
    stw r0, 0x0(r30)
    addi r30, r30, 0x4
    stw r3, 0x0(r25)
    b LFEE28
    LFEE80:
    cmplw r30, r26
    bne LFEF70
    lwz r3, 0x0(r30)
    mr r12, r28
    lwz r0, 0x0(r29)
    stw r0, 0x0(r30)
    stw r3, 0x0(r29)
    lwz r3, 0x0(r26)
    lwz r4, -0x4(r27)
    mtctr r12
    addi r30, r30, 0x4
    subi r29, r27, 0x4
    bctrl
    clrlwi. r0, r3, 24
    bne LFEF00
    b LFEEC4
    LFEEC0:
    addi r30, r30, 0x4
    LFEEC4:
    cmplw r30, r27
    beq LFEEE8
    mr r12, r28
    lwz r3, 0x0(r26)
    lwz r4, 0x0(r30)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFEEC0
    LFEEE8:
    cmplw r30, r29
    bge LFEF00
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r29)
    stw r0, 0x0(r30)
    stw r3, 0x0(r29)
    LFEF00:
    cmplw r30, r29
    bge LFEF68
    b LFEF10
    LFEF0C:
    addi r30, r30, 0x4
    LFEF10:
    mr r12, r28
    lwz r3, 0x0(r26)
    lwz r4, 0x0(r30)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFEF0C
    LFEF2C:
    mr r12, r28
    lwz r3, 0x0(r26)
    lwzu r4, -0x4(r29)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne LFEF2C
    cmplw r30, r29
    bge LFEF68
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r29)
    stw r0, 0x0(r30)
    addi r30, r30, 0x4
    stw r3, 0x0(r29)
    b LFEF10
    LFEF68:
    mr r26, r30
    b LFECC0
    LFEF70:
    subf r3, r26, r30
    subf r0, r30, r27
    srawi r3, r3, 2
    addze r3, r3
    srawi r0, r0, 2
    addze r0, r0
    cmpw r3, r0
    bge LFEFA8
    mr r3, r26
    mr r4, r30
    mr r5, r28
    bl fn_800FEC9C
    mr r26, r30
    b LFECC0
    LFEFA8:
    mr r3, r30
    mr r4, r27
    mr r5, r28
    bl fn_800FEC9C
    mr r27, r30
    b LFECC0
    LFEFC0:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800FEFD4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r6
    mr r29, r3
    mr r30, r4
    mr r12, r27
    mr r31, r5
    lwz r3, 0x0(r5)
    lwz r4, 0x0(r29)
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    mr r12, r27
    cntlzw r0, r0
    lwz r3, 0x0(r30)
    srwi r28, r0, 5
    lwz r4, 0x0(r31)
    mtctr r12
    bctrl
    clrlwi. r0, r28, 24
    clrlwi r3, r3, 24
    cntlzw r0, r3
    srwi r3, r0, 5
    beq LFF044
    clrlwi. r0, r3, 24
    bne LFF0C0
    LFF044:
    clrlwi. r0, r28, 24
    bne LFF068
    clrlwi. r0, r3, 24
    bne LFF068
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    stw r0, 0x0(r29)
    stw r3, 0x0(r30)
    b LFF0C0
    LFF068:
    mr r12, r27
    lwz r3, 0x0(r30)
    lwz r4, 0x0(r29)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFF094
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r30)
    stw r0, 0x0(r29)
    stw r3, 0x0(r30)
    LFF094:
    clrlwi. r0, r28, 24
    beq LFF0B0
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    stw r0, 0x0(r30)
    stw r3, 0x0(r31)
    b LFF0C0
    LFF0B0:
    lwz r3, 0x0(r29)
    lwz r0, 0x0(r31)
    stw r0, 0x0(r29)
    stw r3, 0x0(r31)
    LFF0C0:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FF0D4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    cmplw r26, r27
    beq LFF164
    subi r29, r27, 0x4
    b LFF15C
    LFF100:
    cmplw r26, r27
    mr r31, r26
    beq LFF140
    addi r30, r26, 0x4
    b LFF138
    LFF114:
    mr r12, r28
    lwz r3, 0x0(r30)
    lwz r4, 0x0(r31)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFF134
    mr r31, r30
    LFF134:
    addi r30, r30, 0x4
    LFF138:
    cmplw r30, r27
    bne LFF114
    LFF140:
    cmplw r31, r26
    beq LFF158
    lwz r3, 0x0(r31)
    lwz r0, 0x0(r26)
    stw r0, 0x0(r31)
    stw r3, 0x0(r26)
    LFF158:
    addi r26, r26, 0x4
    LFF15C:
    cmplw r26, r29
    blt LFF100
    LFF164:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FF178(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r4, r3, lbl_802EF4C8@l
    stmw r27, 0xc(r1)
    lbz r0, 0x12(r4)
    lwz r31, 0x0(r4)
    extsb. r0, r0
    beq LFF1A8
    li r0, 0x0
    b LFF204
    LFF1A8:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq LFF1C4
    li r0, 0x0
    b LFF204
    LFF1C4:
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 27, 28
    beq LFF1D8
    li r0, 0x0
    b LFF204
    LFF1D8:
    lbz r0, 0x8(r4)
    cmpwi r0, 0x15
    bge LFF1F0
    cmpwi r0, 0xf
    beq LFF1F8
    b LFF200
    LFF1F0:
    cmpwi r0, 0x17
    bge LFF200
    LFF1F8:
    li r0, 0x0
    b LFF204
    LFF200:
    li r0, 0x1
    LFF204:
    clrlwi. r0, r0, 24
    beq LFF2D8
    li r30, -0x1
    li r29, -0x80
    li r28, 0x0
    b LFF2C0
    LFF21C:
    mr r3, r31
    extsb r4, r28
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    mr r27, r3
    cmplwi r4, 0x0
    beq LFF2CC
    mr r3, r31
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LFF2BC
    lwz r3, 0x0(r27)
    cmplwi r3, 0x0
    beq LFF25C
    lbz r0, 0x1d(r3)
    b LFF260
    LFF25C:
    li r0, 0x0
    LFF260:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bgt LFF2BC
    cmplwi r3, 0x0
    beq LFF284
    mr r4, r31
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFF288
    LFF284:
    li r0, 0x0
    LFF288:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    ble LFF2BC
    mr r3, r27
    bl fn_8001D500
    clrlwi r3, r3, 24
    extsb r0, r29
    cmpw r0, r3
    bge LFF2BC
    mr r3, r27
    bl fn_8001D500
    extsb r29, r3
    mr r30, r28
    LFF2BC:
    addi r28, r28, 0x1
    LFF2C0:
    extsb r0, r28
    cmpwi r0, 0x4
    blt LFF21C
    LFF2CC:
    mr r3, r31
    extsb r4, r30
    bl fn_800951D0
    LFF2D8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
