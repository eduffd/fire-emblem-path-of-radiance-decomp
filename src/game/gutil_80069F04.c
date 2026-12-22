extern void fn_80060638(...);
extern void fn_80069F2C(...);
extern void fn_8006C2A4(...);
extern void fn_8006CA68(...);
extern void fn_8006CA8C(...);
extern void fn_8006CAB0(...);
extern void fn_8014E7F8(...);

asm void fn_80069F2C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r29, r4
    mr r28, r3
    lwz r31, 0x8c(r4)
    cmplwi r31, 0x0
    beq L6a260
    lwz r30, 0x8c(r31)
    cmplwi r30, 0x0
    beq L6a160
    lwz r26, 0x8c(r30)
    cmplwi r26, 0x0
    beq L6a060
    lwz r4, 0x8c(r26)
    cmplwi r4, 0x0
    beq L69f78
    bl fn_80069F2C
    L69f78:
    mr r3, r26
    bl fn_80060638
    lbz r0, 0xb(r26)
    mr r27, r3
    cmplwi r0, 0x0
    beq L6a060
    cmpwi r28, 0x1
    beq L69fcc
    bge L69fa8
    cmpwi r28, 0x0
    bge L69fb4
    b L6a010
    L69fa8:
    cmpwi r28, 0x3
    bge L6a010
    b L69fe4
    L69fb4:
    lwz r0, 0x3c(r27)
    cmplwi r0, 0x0
    beq L6a060
    mr r3, r26
    bl fn_8006CAB0
    b L6a060
    L69fcc:
    lwz r0, 0x40(r27)
    cmplwi r0, 0x0
    beq L6a060
    mr r3, r26
    bl fn_8006CA8C
    b L6a060
    L69fe4:
    lwz r0, 0x44(r27)
    cmplwi r0, 0x0
    beq L69ff8
    mr r3, r26
    bl fn_8006CA68
    L69ff8:
    lwz r0, 0x54(r26)
    cmplwi r0, 0x0
    beq L6a060
    mr r3, r26
    bl fn_8014E7F8
    b L6a060
    L6a010:
    lwz r0, 0x3c(r27)
    cmplwi r0, 0x0
    beq L6a024
    mr r3, r26
    bl fn_8006CAB0
    L6a024:
    lwz r0, 0x40(r27)
    cmplwi r0, 0x0
    beq L6a038
    mr r3, r26
    bl fn_8006CA8C
    L6a038:
    lwz r0, 0x44(r27)
    cmplwi r0, 0x0
    beq L6a04c
    mr r3, r26
    bl fn_8006CA68
    L6a04c:
    lwz r0, 0x54(r26)
    cmplwi r0, 0x0
    beq L6a060
    mr r3, r26
    bl fn_8014E7F8
    L6a060:
    mr r3, r30
    bl fn_80060638
    lbz r0, 0xb(r30)
    mr r27, r3
    cmplwi r0, 0x0
    beq L6a160
    cmpwi r28, 0x1
    beq L6a0b8
    bge L6a090
    cmpwi r28, 0x0
    bge L6a09c
    b L6a104
    L6a090:
    cmpwi r28, 0x3
    bge L6a104
    b L6a0d4
    L6a09c:
    lwz r0, 0x3c(r27)
    cmplwi r0, 0x0
    beq L6a160
    mr r3, r30
    li r4, 0x0
    bl fn_8006C2A4
    b L6a160
    L6a0b8:
    lwz r0, 0x40(r27)
    cmplwi r0, 0x0
    beq L6a160
    mr r3, r30
    li r4, 0x1
    bl fn_8006C2A4
    b L6a160
    L6a0d4:
    lwz r0, 0x44(r27)
    cmplwi r0, 0x0
    beq L6a0ec
    mr r3, r30
    li r4, 0x2
    bl fn_8006C2A4
    L6a0ec:
    lwz r0, 0x54(r30)
    cmplwi r0, 0x0
    beq L6a160
    mr r3, r30
    bl fn_8014E7F8
    b L6a160
    L6a104:
    lwz r0, 0x3c(r27)
    cmplwi r0, 0x0
    beq L6a11c
    mr r3, r30
    li r4, 0x0
    bl fn_8006C2A4
    L6a11c:
    lwz r0, 0x40(r27)
    cmplwi r0, 0x0
    beq L6a134
    mr r3, r30
    li r4, 0x1
    bl fn_8006C2A4
    L6a134:
    lwz r0, 0x44(r27)
    cmplwi r0, 0x0
    beq L6a14c
    mr r3, r30
    li r4, 0x2
    bl fn_8006C2A4
    L6a14c:
    lwz r0, 0x54(r30)
    cmplwi r0, 0x0
    beq L6a160
    mr r3, r30
    bl fn_8014E7F8
    L6a160:
    mr r3, r31
    bl fn_80060638
    lbz r0, 0xb(r31)
    mr r30, r3
    cmplwi r0, 0x0
    beq L6a260
    cmpwi r28, 0x1
    beq L6a1b8
    bge L6a190
    cmpwi r28, 0x0
    bge L6a19c
    b L6a204
    L6a190:
    cmpwi r28, 0x3
    bge L6a204
    b L6a1d4
    L6a19c:
    lwz r0, 0x3c(r30)
    cmplwi r0, 0x0
    beq L6a260
    mr r3, r31
    li r4, 0x0
    bl fn_8006C2A4
    b L6a260
    L6a1b8:
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L6a260
    mr r3, r31
    li r4, 0x1
    bl fn_8006C2A4
    b L6a260
    L6a1d4:
    lwz r0, 0x44(r30)
    cmplwi r0, 0x0
    beq L6a1ec
    mr r3, r31
    li r4, 0x2
    bl fn_8006C2A4
    L6a1ec:
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L6a260
    mr r3, r31
    bl fn_8014E7F8
    b L6a260
    L6a204:
    lwz r0, 0x3c(r30)
    cmplwi r0, 0x0
    beq L6a21c
    mr r3, r31
    li r4, 0x0
    bl fn_8006C2A4
    L6a21c:
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L6a234
    mr r3, r31
    li r4, 0x1
    bl fn_8006C2A4
    L6a234:
    lwz r0, 0x44(r30)
    cmplwi r0, 0x0
    beq L6a24c
    mr r3, r31
    li r4, 0x2
    bl fn_8006C2A4
    L6a24c:
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L6a260
    mr r3, r31
    bl fn_8014E7F8
    L6a260:
    mr r3, r29
    bl fn_80060638
    lbz r0, 0xb(r29)
    mr r30, r3
    cmplwi r0, 0x0
    beq L6a360
    cmpwi r28, 0x1
    beq L6a2b8
    bge L6a290
    cmpwi r28, 0x0
    bge L6a29c
    b L6a304
    L6a290:
    cmpwi r28, 0x3
    bge L6a304
    b L6a2d4
    L6a29c:
    lwz r0, 0x3c(r30)
    cmplwi r0, 0x0
    beq L6a360
    mr r3, r29
    li r4, 0x0
    bl fn_8006C2A4
    b L6a360
    L6a2b8:
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L6a360
    mr r3, r29
    li r4, 0x1
    bl fn_8006C2A4
    b L6a360
    L6a2d4:
    lwz r0, 0x44(r30)
    cmplwi r0, 0x0
    beq L6a2ec
    mr r3, r29
    li r4, 0x2
    bl fn_8006C2A4
    L6a2ec:
    lwz r0, 0x54(r29)
    cmplwi r0, 0x0
    beq L6a360
    mr r3, r29
    bl fn_8014E7F8
    b L6a360
    L6a304:
    lwz r0, 0x3c(r30)
    cmplwi r0, 0x0
    beq L6a31c
    mr r3, r29
    li r4, 0x0
    bl fn_8006C2A4
    L6a31c:
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L6a334
    mr r3, r29
    li r4, 0x1
    bl fn_8006C2A4
    L6a334:
    lwz r0, 0x44(r30)
    cmplwi r0, 0x0
    beq L6a34c
    mr r3, r29
    li r4, 0x2
    bl fn_8006C2A4
    L6a34c:
    lwz r0, 0x54(r29)
    cmplwi r0, 0x0
    beq L6a360
    mr r3, r29
    bl fn_8014E7F8
    L6a360:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
