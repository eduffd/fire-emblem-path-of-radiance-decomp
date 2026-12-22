extern void fn_800EA35C(...);
extern void fn_80224C6C(...);
extern void fn_80224D88(...);
extern unsigned char lbl_8027B880;
extern unsigned char lbl_8032AC20;

asm void fn_800EA35C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032AC20@ha
    lis r3, lbl_8027B880@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8032AC20@l
    addis r5, r4, 0x1
    stw r31, 0xc(r1)
    addi r4, r3, lbl_8027B880@l
    subi r31, r5, 0x5fe4
    lwz r3, -0x6000(r5)
    mr r5, r31
    addi r4, r4, 0x89
    bl fn_80224C6C
    lis r4, lbl_8032AC20@ha
    addi r4, r4, lbl_8032AC20@l
    addis r4, r4, 0x1
    stw r3, -0x5ffc(r4)
    lwz r0, -0x5ffc(r4)
    cmpwi r0, -0x4
    beq L_800EA3B8
    mr r3, r31
    bl fn_80224D88
    L_800EA3B8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
