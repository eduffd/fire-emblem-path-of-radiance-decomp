extern void fn_800725DC(...);
extern void fn_8000CA70(...);
extern void fn_8001BCA8(...);
extern void fn_80036EC0(...);
extern void fn_8008FCD4(...);
extern void fn_8008FD48(...);
extern void fn_80093020(...);
extern unsigned char lbl_80281E60;
extern unsigned char lbl_80364E68;
extern unsigned char lbl_80364E6C;

asm void fn_800725DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    li r4, 0x0
    stw r28, 0x10(r1)
    mr r28, r3
    lbz r0, 0x5(r29)
    rlwimi r0, r4, 7, 24, 24
    stb r0, 0x5(r29)
    clrlwi r0, r0, 24
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x5(r29)
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne L_80072674
    li r31, 0x0
    L_80072634:
    mr r3, r28
    mr r4, r31
    bl fn_80036EC0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_80072658
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 25
    bne L_80072674
    L_80072658:
    addi r31, r31, 0x1
    cmpwi r31, 0x8
    blt L_80072634
    lbz r0, 0x5(r29)
    li r3, 0x1
    rlwimi r0, r3, 6, 25, 25
    stb r0, 0x5(r29)
    L_80072674:
    mr r3, r28
    mr r4, r29
    bl fn_80093020
    clrlwi. r0, r3, 24
    beq L_800726B8
    lwz r3, 0x190(r28)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    beq L_800726A8
    lwz r3, 0x0(r29)
    mr r4, r30
    bl fn_8008FD48
    b L_800726F0
    L_800726A8:
    lwz r3, 0x0(r29)
    mr r4, r30
    bl fn_8008FCD4
    b L_800726F0
    L_800726B8:
    lwz r3, 0x190(r28)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_800726D0
    cmplwi r0, 0x5
    bne L_800726F0
    L_800726D0:
    stw r28, lbl_80364E68(r0)
    mr r4, r29
    la r3, lbl_80364E6C
    bl fn_8001BCA8
    lis r3, lbl_80281E60@ha
    mr r4, r30
    addi r3, r3, lbl_80281E60@l
    bl fn_8000CA70
    L_800726F0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
