extern void fn_80124FEC(...);
extern void fn_8000B920(...);
extern void fn_8000BC74(...);
extern void fn_8000CA70(...);
extern void fn_80124824(...);
extern unsigned char lbl_8026EA78;
extern unsigned char lbl_8028B01C;
extern unsigned char lbl_80365460;

asm void fn_80124FEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026EA78@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8026EA78@l
    li r0, 0x0
    stw r31, 0xc(r1)
    addi r3, r3, 0x457
    stw r0, lbl_80365460(r0)
    bl fn_8000BC74
    mr. r31, r3
    bne L_80125060
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    addi r3, r3, 0x14b
    bl fn_8000BC74
    mr. r31, r3
    bne L_80125060
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    addi r3, r3, 0x469
    bl fn_8000BC74
    mr. r31, r3
    bne L_80125060
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    addi r3, r3, 0x474
    bl fn_8000BC74
    mr r31, r3
    L_80125060:
    lis r4, fn_80124824@ha
    mr r3, r31
    addi r4, r4, fn_80124824@l
    bl fn_8000B920
    lwz r4, lbl_80365460(r0)
    cmplwi r4, 0x0
    beq L_80125080
    b L_80125084
    L_80125080:
    mr r4, r31
    L_80125084:
    lis r3, lbl_8028B01C@ha
    addi r3, r3, lbl_8028B01C@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
