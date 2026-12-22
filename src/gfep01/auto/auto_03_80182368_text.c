extern void fn_80182368(...);
extern void fn_8000E20C(...);
extern void fn_80140ED4(...);
extern void fn_80140F68(...);
extern void fn_80166CA8(...);
extern unsigned char lbl_80282458;

asm void fn_80182368(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_80140F68
    mr r31, r3
    mr r3, r29
    li r4, 0x82
    li r5, 0x0
    bl fn_80140F68
    li r0, 0x1
    mr r30, r3
    stb r0, 0x4c(r31)
    mr r3, r29
    li r4, 0x80
    li r5, 0x0
    stb r0, 0x4c(r30)
    bl fn_80140F68
    lis r4, lbl_80282458@ha
    mr r31, r3
    addi r4, r4, lbl_80282458@l
    addi r4, r4, 0x134
    bl fn_80166CA8
    li r0, 0x1
    mr r3, r29
    stw r0, 0x48(r31)
    mr r4, r30
    bl fn_80140ED4
    lis r3, lbl_80282458@ha
    addi r3, r3, lbl_80282458@l
    addi r3, r3, 0x14a
    bl fn_8000E20C
    mr r31, r3
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_80182420
    mr r4, r31
    bl fn_80166CA8
    L_80182420:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
