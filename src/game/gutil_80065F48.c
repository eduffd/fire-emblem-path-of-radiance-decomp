/* The unwired near-miss kit at src/game/gutil_80065F48_nearmiss.c stays as-is (row-1709 class). */
extern void fn_8006D980(...);
extern void strcmp(...);

extern unsigned char lbl_8026B6E8[];

asm void fn_80065F48(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r0, 0xc(r3)
    cmplwi r0, 0x0
    beq L65F7C
    add r0, r0, r28
    stw r0, 0xc(r28)
    L65F7C:
    lwz r0, 0x4(r28)
    cmplwi r0, 0x0
    beq L65F90
    add r0, r0, r28
    stw r0, 0x4(r28)
    L65F90:
    li r30, 0x0
    li r31, 0x0
    b L660F8
    L65F9C:
    lwz r3, 0xc(r28)
    add r29, r3, r31
    lwz r0, 0x0(r29)
    cmpwi r0, -0x1
    bne L65FBC
    li r0, 0x0
    stw r0, 0x0(r29)
    b L65FC8
    L65FBC:
    mulli r0, r0, 0xf4
    add r0, r3, r0
    stw r0, 0x0(r29)
    L65FC8:
    lwz r0, 0x4(r29)
    cmpwi r0, -0x1
    bne L65FE0
    li r0, 0x0
    stw r0, 0x4(r29)
    b L65FF0
    L65FE0:
    mulli r0, r0, 0xf4
    lwz r3, 0xc(r28)
    add r0, r3, r0
    stw r0, 0x4(r29)
    L65FF0:
    lwz r0, 0x8(r29)
    cmpwi r0, -0x1
    bne L66008
    li r0, 0x0
    stw r0, 0x8(r29)
    b L66018
    L66008:
    mulli r0, r0, 0xf4
    lwz r3, 0xc(r28)
    add r0, r3, r0
    stw r0, 0x8(r29)
    L66018:
    lwz r3, 0xf0(r29)
    cmplwi r3, 0x0
    beq L66030
    lwz r0, 0x4(r28)
    add r0, r3, r0
    stw r0, 0xf0(r29)
    L66030:
    sth r30, 0xec(r29)
    lwz r3, 0xf0(r29)
    cmplwi r3, 0x0
    beq L660AC
    li r4, 0x0
    bl fn_8006D980
    clrlwi. r0, r3, 24
    beq L660AC
    lwz r0, 0xc(r29)
    lis r3, lbl_8026B6E8@ha
    addi r3, r3, lbl_8026B6E8@l
    oris r0, r0, 0x8000
    stw r0, 0xc(r29)
    addi r4, r3, 0x2a
    lwz r3, 0xf0(r29)
    bl fn_8006D980
    clrlwi. r0, r3, 24
    beq L66084
    lwz r0, 0xc(r29)
    oris r0, r0, 0x1000
    stw r0, 0xc(r29)
    L66084:
    lis r4, lbl_8026B6E8@ha
    lwz r3, 0xf0(r29)
    addi r4, r4, lbl_8026B6E8@l
    addi r4, r4, 0x2d
    bl fn_8006D980
    clrlwi. r0, r3, 24
    beq L660AC
    lwz r0, 0xc(r29)
    oris r0, r0, 0x2000
    stw r0, 0xc(r29)
    L660AC:
    lwz r3, 0xf0(r29)
    cmplwi r3, 0x0
    beq L660DC
    lis r4, lbl_8026B6E8@ha
    addi r4, r4, lbl_8026B6E8@l
    addi r4, r4, 0x30
    bl strcmp
    cmpwi r3, 0x0
    bne L660DC
    lwz r0, 0xc(r29)
    oris r0, r0, 0x800
    stw r0, 0xc(r29)
    L660DC:
    lwz r3, 0xc(r29)
    rlwinm. r0, r3, 0, 25, 25
    beq L660F0
    ori r0, r3, 0x10
    stw r0, 0xc(r29)
    L660F0:
    addi r31, r31, 0xf4
    addi r30, r30, 0x1
    L660F8:
    lwz r0, 0x8(r28)
    cmpw r30, r0
    blt L65F9C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
