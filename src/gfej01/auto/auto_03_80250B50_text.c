extern void fn_80250B50(...);
extern void fn_80250C60(...);
extern void fn_802507C8(...);
extern unsigned char lbl_80358130;
extern unsigned char lbl_80366388;
extern unsigned char lbl_8036641E;
extern unsigned char lbl_8036641F;
extern unsigned char lbl_80366420;
extern unsigned char lbl_80366421;

asm void fn_80250B50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r6
    bl fn_802507C8
    cmpwi r3, -0x1
    beq L_80250C4C
    lis r4, lbl_80358130@ha
    slwi r0, r3, 2
    addi r4, r4, lbl_80358130@l
    add r6, r4, r0
    lhz r0, 0x2(r6)
    cmplwi r0, 0x1
    bne L_80250BF4
    lbz r0, 0x0(r6)
    cmpwi r0, 0xff
    beq L_80250BAC
    slwi r0, r0, 2
    lbz r5, 0x1(r6)
    add r4, r4, r0
    stb r5, 0x1(r4)
    b L_80250BB4
    L_80250BAC:
    lbz r0, 0x1(r6)
    stb r0, lbl_80366421(r0)
    L_80250BB4:
    lbz r0, 0x1(r6)
    cmpwi r0, 0xff
    beq L_80250BD4
    lis r4, lbl_80358130@ha
    lbz r5, 0x0(r6)
    slwi r0, r0, 2
    addi r4, r4, lbl_80358130@l
    stbx r5, r4, r0
    L_80250BD4:
    lbz r0, lbl_80366420(r0)
    cmpw r3, r0
    bne L_80250BE8
    lbz r0, 0x0(r6)
    stb r0, lbl_80366420(r0)
    L_80250BE8:
    li r0, 0x0
    sth r0, 0x2(r6)
    b L_80250C28
    L_80250BF4:
    mulli r0, r3, 0x458
    lwz r4, lbl_80366388(r0)
    add r4, r4, r0
    lbz r0, 0x11d(r4)
    cmplwi r0, 0x0
    beq L_80250C1C
    lbz r4, lbl_8036641F(r0)
    subi r0, r4, 0x1
    stb r0, lbl_8036641F(r0)
    b L_80250C28
    L_80250C1C:
    lbz r4, lbl_8036641E(r0)
    subi r0, r4, 0x1
    stb r0, lbl_8036641E(r0)
    L_80250C28:
    clrlwi. r0, r31, 24
    beq L_80250C40
    lbz r4, lbl_8036641F(r0)
    addi r0, r4, 0x1
    stb r0, lbl_8036641F(r0)
    b L_80250C4C
    L_80250C40:
    lbz r4, lbl_8036641E(r0)
    addi r0, r4, 0x1
    stb r0, lbl_8036641E(r0)
    L_80250C4C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80250C60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r7
    bl fn_802507C8
    cmpwi r3, -0x1
    bne L_80250C88
    li r3, 0x0
    b L_80250CC4
    L_80250C88:
    lis r4, lbl_80358130@ha
    slwi r0, r3, 2
    addi r4, r4, lbl_80358130@l
    add r4, r4, r0
    lhz r0, 0x2(r4)
    cmplwi r0, 0x1
    bne L_80250CAC
    li r3, 0x0
    b L_80250CC4
    L_80250CAC:
    mulli r0, r3, 0x458
    lwz r4, lbl_80366388(r0)
    li r3, 0x1
    add r4, r4, r0
    lwz r0, 0x100(r4)
    stw r0, 0x0(r31)
    L_80250CC4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
