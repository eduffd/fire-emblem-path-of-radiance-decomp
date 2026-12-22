
extern void fn_800156A0(...);
extern void fn_80015718(...);
extern void fn_8001594C(...);
extern void fn_800F20E0(...);
extern void fn_800F214C(...);

extern unsigned char lbl_802CA264[];

asm void fn_801EBE88(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x5
    stw r0, 0x34(r1)
    addi r3, r1, 0x8
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    addi r30, r3, 0x3c
    lwz r29, 0x3c(r3)
    b LEEC
    LEC0:
    lwz r0, 0x1a0(r29)
    lwz r31, 0x184(r29)
    rlwinm. r0, r0, 0, 9, 9
    beq LEE8
    lwz r3, 0x190(r29)
    mr r4, r29
    bl fn_800156A0
    mr r4, r29
    addi r3, r1, 0x8
    bl fn_80015718
    LEE8:
    mr r29, r31
    LEEC:
    cmplwi r29, 0x0
    bne LEC0
    lwz r29, 0x0(r30)
    b LF28
    LEFC:
    lwz r0, 0x1a0(r29)
    lwz r31, 0x184(r29)
    rlwinm. r0, r0, 0, 9, 9
    bne LF30
    lwz r3, 0x190(r29)
    mr r4, r29
    bl fn_800156A0
    mr r4, r29
    addi r3, r1, 0x8
    bl fn_80015718
    mr r29, r31
    LF28:
    cmplwi r29, 0x0
    bne LEFC
    LF30:
    lwz r29, 0x8(r1)
    b LF58
    LF38:
    lwz r31, 0x184(r29)
    mr r4, r29
    lwz r3, 0x190(r29)
    bl fn_800156A0
    mr r3, r30
    mr r4, r29
    bl fn_80015718
    mr r29, r31
    LF58:
    cmplwi r29, 0x0
    bne LF38
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801EBF7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800F214C
    bl fn_800F20E0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}