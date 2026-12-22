extern void fn_801F88DC(...);
extern unsigned char __files;
extern void fn_800C2218(...);
extern void fn_800D45D4(...);
extern void fn_80227734(...);
extern void fn_8022C740(...);
extern unsigned char lbl_8027CB80;

asm void fn_801F88DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, -0x2
    stmw r26, 0x8(r1)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    mr r31, r6
    mr r26, r7
    lwz r3, 0x0(r3)
    cmplw r3, r0
    ble L_801F8934
    lis r4, __files@ha
    lis r3, lbl_8027CB80@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027CB80@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x153
    crclr 6
    bl fn_8022C740
    bl fn_80227734
    L_801F8934:
    li r3, 0x10
    bl fn_800C2218
    mr. r27, r3
    bne L_801F8968
    lis r4, __files@ha
    lis r3, lbl_8027CB80@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027CB80@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x16e
    crclr 6
    bl fn_8022C740
    bl fn_80227734
    L_801F8968:
    addic. r3, r27, 0xc
    beq L_801F8978
    lhz r0, 0x0(r26)
    sth r0, 0x0(r3)
    L_801F8978:
    li r3, 0x0
    clrlwi. r0, r30, 24
    stw r3, 0x4(r27)
    stw r3, 0x0(r27)
    lwz r0, 0x8(r27)
    clrlwi r0, r0, 31
    or r0, r29, r0
    stw r0, 0x8(r27)
    beq L_801F89A4
    stw r27, 0x0(r29)
    b L_801F89A8
    L_801F89A4:
    stw r27, 0x4(r29)
    L_801F89A8:
    lwz r4, 0x0(r28)
    mr r3, r27
    addi r0, r4, 0x1
    stw r0, 0x0(r28)
    lwz r4, 0x4(r28)
    bl fn_800D45D4
    clrlwi. r0, r31, 24
    beq L_801F89CC
    stw r27, 0x8(r28)
    L_801F89CC:
    mr r3, r27
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
