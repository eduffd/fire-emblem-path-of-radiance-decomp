extern void fn_80166248(...);
extern void fn_8000C158(...);
extern void fn_8005B9A4(...);
extern void fn_8006E180(...);
extern unsigned char lbl_802711D0;
extern unsigned char lbl_8032EDB8;

asm void fn_80166248(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802711D0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802711D0@l
    addi r3, r3, 0xf
    bl fn_8005B9A4
    rlwinm. r0, r3, 0, 18, 18
    bne L_8016627C
    li r0, 0x0
    b L_8016629C
    L_8016627C:
    lis r4, lbl_8032EDB8@ha
    lis r3, lbl_802711D0@ha
    addi r5, r4, lbl_8032EDB8@l
    addi r4, r3, lbl_802711D0@l
    addi r3, r5, 0xc4
    addi r4, r4, 0xf
    bl fn_8006E180
    li r0, 0x1
    L_8016629C:
    clrlwi. r0, r0, 24
    beq L_801662AC
    mr r3, r31
    bl fn_8000C158
    L_801662AC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
