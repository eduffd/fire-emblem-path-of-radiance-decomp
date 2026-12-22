extern void fn_801B3560(...);
extern void fn_80024464(...);
extern void fn_8013CABC(...);
extern void fn_80140F68(...);
extern void fn_80166CA8(...);
extern unsigned char lbl_8033BFB8;

asm void fn_801B3560(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_8013CABC
    lis r4, lbl_8033BFB8@ha
    addi r4, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r4)
    cmpwi r0, 0x0
    beq L_801B3598
    b L_801B35AC
    L_801B3598:
    li r4, 0x178
    li r0, 0x3c
    sth r4, 0x8(r3)
    sth r0, 0xa(r3)
    b L_801B35BC
    L_801B35AC:
    li r4, 0x198
    li r0, 0x3c
    sth r4, 0x8(r3)
    sth r0, 0xa(r3)
    L_801B35BC:
    li r0, 0x1
    mr r4, r31
    stb r0, 0x24(r3)
    li r5, 0x0
    bl fn_80024464
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x8c(r6)
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801B35F8
    mr r4, r31
    bl fn_80166CA8
    L_801B35F8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
