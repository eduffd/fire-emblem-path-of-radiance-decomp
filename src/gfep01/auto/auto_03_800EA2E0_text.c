extern void fn_800EA2E0(...);
extern void fn_800EC7A4(...);
extern void fn_80225B20(...);
extern unsigned char lbl_8027B880;
extern unsigned char lbl_8032AC20;

asm void fn_800EA2E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800EC7A4
    lis r4, lbl_8032AC20@ha
    lis r3, lbl_8027B880@ha
    addi r4, r4, lbl_8032AC20@l
    addis r5, r4, 0x1
    addi r4, r3, lbl_8027B880@l
    lwz r3, -0x6000(r5)
    addi r4, r4, 0x89
    bl fn_80225B20
    lis r4, lbl_8032AC20@ha
    addi r4, r4, lbl_8032AC20@l
    addis r4, r4, 0x1
    stw r3, -0x5ffc(r4)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
