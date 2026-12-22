extern void fn_80075D90(...);
extern void fn_8000E20C(...);
extern void fn_80037D70(...);
extern void fn_8003DD48(...);
extern void fn_80167ED4(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;

asm void fn_80075D90(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r5
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_80075E80
    lis r3, lbl_802F99A8@ha
    lbz r4, 0x3a(r28)
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x4(r3)
    bl fn_80037D70
    lis r4, lbl_802F99A8@ha
    li r27, 0x0
    addi r5, r4, lbl_802F99A8@l
    mr r4, r3
    lwz r3, 0x0(r5)
    bl fn_8003DD48
    clrlwi r0, r3, 24
    cmpwi r0, 0x2
    beq L_80075E18
    bge L_80075DFC
    cmpwi r0, 0x1
    bge L_80075E08
    b L_80075E34
    L_80075DFC:
    cmpwi r0, 0x4
    bge L_80075E34
    b L_80075E28
    L_80075E08:
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r27, r3, 0x1ed
    b L_80075E34
    L_80075E18:
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r27, r3, 0x1f4
    b L_80075E34
    L_80075E28:
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r27, r3, 0x1fb
    L_80075E34:
    lha r29, 0x32(r28)
    mr r3, r27
    lha r28, 0x30(r28)
    lwz r27, 0x3c(r31)
    bl fn_8000E20C
    mr r30, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r4, r29
    mr r5, r30
    mr r6, r31
    add r3, r0, r28
    bl fn_80167ED4
    li r3, 0x0
    b L_80075E94
    L_80075E80:
    lis r3, lbl_802F99A8@ha
    lbz r0, 0x3a(r28)
    addi r4, r3, lbl_802F99A8@l
    stb r0, 0xa(r4)
    li r3, 0x5
    L_80075E94:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
