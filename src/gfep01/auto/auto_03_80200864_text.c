extern void fn_80200864(...);
extern unsigned char __files;
extern void fn_800C48D4(...);
extern void fn_800D7468(...);
extern void fn_80235CC8(...);
extern void fn_8023ADA8(...);
extern unsigned char lbl_8028B168;

asm void fn_80200864(...) {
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
    ble L_802008BC
    lis r4, __files@ha
    lis r3, lbl_8028B168@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8028B168@l
    addi r3, r5, 0xa0
    addi r4, r4, 0xad9
    crclr 6
    bl fn_8023ADA8
    bl fn_80235CC8
    L_802008BC:
    li r3, 0x10
    bl fn_800C48D4
    mr. r27, r3
    bne L_802008F0
    lis r4, __files@ha
    lis r3, lbl_8028B168@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8028B168@l
    addi r3, r5, 0xa0
    addi r4, r4, 0xaf4
    crclr 6
    bl fn_8023ADA8
    bl fn_80235CC8
    L_802008F0:
    addic. r3, r27, 0xc
    beq L_80200900
    lhz r0, 0x0(r26)
    sth r0, 0x0(r3)
    L_80200900:
    li r3, 0x0
    clrlwi. r0, r30, 24
    stw r3, 0x4(r27)
    stw r3, 0x0(r27)
    lwz r0, 0x8(r27)
    clrlwi r0, r0, 31
    or r0, r29, r0
    stw r0, 0x8(r27)
    beq L_8020092C
    stw r27, 0x0(r29)
    b L_80200930
    L_8020092C:
    stw r27, 0x4(r29)
    L_80200930:
    lwz r4, 0x0(r28)
    mr r3, r27
    addi r0, r4, 0x1
    stw r0, 0x0(r28)
    lwz r4, 0x4(r28)
    bl fn_800D7468
    clrlwi. r0, r31, 24
    beq L_80200954
    stw r27, 0x8(r28)
    L_80200954:
    mr r3, r27
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
