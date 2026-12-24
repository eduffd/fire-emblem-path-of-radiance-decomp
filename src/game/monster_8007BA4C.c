
extern void CreateProcInstance(...);
extern void FindNamedEntry(...);
extern void fn_802002F0(...);

extern unsigned char lbl_8026C640[];
extern unsigned char lbl_80288AD8[];
extern unsigned char lbl_80312040[];
extern float lbl_803693D4;
extern float lbl_803693D8;

asm void fn_8007BA4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80312040@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r3
    addi r3, r5, lbl_80312040@l
    mr r27, r4
    li r4, 0x0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L7BA84
    li r29, 0x0
    b L7BB30
    L7BA84:
    lwzu r0, 0x4(r3)
    li r4, 0x1
    cmplwi r0, 0x0
    bne L7BA9C
    li r29, 0x1
    b L7BB30
    L7BA9C:
    lwzu r0, 0x4(r3)
    li r4, 0x2
    cmplwi r0, 0x0
    bne L7BAB4
    li r29, 0x2
    b L7BB30
    L7BAB4:
    lwzu r0, 0x4(r3)
    li r4, 0x3
    cmplwi r0, 0x0
    bne L7BACC
    li r29, 0x3
    b L7BB30
    L7BACC:
    lwzu r0, 0x4(r3)
    li r4, 0x4
    cmplwi r0, 0x0
    bne L7BAE4
    li r29, 0x4
    b L7BB30
    L7BAE4:
    lwzu r0, 0x4(r3)
    li r4, 0x5
    cmplwi r0, 0x0
    bne L7BAFC
    li r29, 0x5
    b L7BB30
    L7BAFC:
    lwzu r0, 0x4(r3)
    li r4, 0x6
    cmplwi r0, 0x0
    bne L7BB14
    li r29, 0x6
    b L7BB30
    L7BB14:
    lwz r0, 0x4(r3)
    li r4, 0x7
    cmplwi r0, 0x0
    bne L7BB2C
    li r29, 0x7
    b L7BB30
    L7BB2C:
    li r4, 0x8
    L7BB30:
    cmpwi r4, 0x8
    bne L7BB40
    li r3, 0x0
    b L7BC28
    L7BB40:
    lis r3, lbl_80312040@ha
    slwi r30, r29, 2
    addi r31, r3, lbl_80312040@l
    lwzx r0, r31, r30
    cmplwi r0, 0x0
    beq L7BB60
    li r3, 0x0
    b L7BC28
    L7BB60:
    lis r3, lbl_80288AD8@ha
    li r4, 0x3
    addi r3, r3, lbl_80288AD8@l
    bl CreateProcInstance
    mr r0, r3
    mr r3, r28
    mr r28, r0
    bl FindNamedEntry
    cmplwi r3, 0x0
    beq L7BB8C
    b L7BB9C
    L7BB8C:
    lis r3, lbl_8026C640@ha
    addi r3, r3, lbl_8026C640@l
    addi r3, r3, 0xef
    bl FindNamedEntry
    L7BB9C:
    stw r3, 0x34(r28)
    li r3, 0xff
    li r0, 0x0
    lfs f1, lbl_803693D8(r0)
    stb r29, 0x40(r28)
    lfs f0, lbl_803693D4(r0)
    sth r27, 0x46(r28)
    stb r3, 0x41(r28)
    stb r0, 0x42(r28)
    stfs f1, 0x4c(r28)
    stfs f0, 0x48(r28)
    lhz r0, 0x46(r28)
    ori r0, r0, 0x200
    sth r0, 0x46(r28)
    lhz r3, 0x46(r28)
    rlwinm. r0, r3, 0, 22, 22
    beq L7BC08
    li r0, -0x203
    and r0, r3, r0
    sth r0, 0x46(r28)
    lwz r3, 0x34(r28)
    lbz r0, 0x1c(r3)
    cmplwi r0, 0x0
    bne L7BC08
    lhz r0, 0x46(r28)
    ori r0, r0, 0x2
    sth r0, 0x46(r28)
    L7BC08:
    li r0, -0x1
    stb r0, 0x43(r28)
    stwx r28, r31, r30
    lwz r3, 0x34(r28)
    lwz r3, 0x0(r3)
    bl fn_802002F0
    stw r3, 0x30(r28)
    mr r3, r28
    L7BC28:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
