extern void fn_801F5880(...);
extern void fn_8000C2B0(...);
extern void fn_8005C538(...);
extern void fn_8008A234(...);
extern unsigned char lbl_80289698;

asm void fn_801F5880(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_80289698@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_80289698@l
    addi r4, r5, 0xe1
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0xe9
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_801F58C4
    mr r3, r31
    bl fn_8000C2B0
    L_801F58C4:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
