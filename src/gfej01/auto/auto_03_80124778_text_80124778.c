extern void fn_80124778(...);
extern void fn_8000B920(...);
extern void fn_8000BC74(...);
extern void fn_80124824(...);
extern unsigned char lbl_8026EA78;
extern unsigned char lbl_80365460;

asm void fn_80124778(...) {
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
    bne L_801247EC
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    addi r3, r3, 0x14b
    bl fn_8000BC74
    mr. r31, r3
    bne L_801247EC
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    addi r3, r3, 0x469
    bl fn_8000BC74
    mr. r31, r3
    bne L_801247EC
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    addi r3, r3, 0x474
    bl fn_8000BC74
    mr r31, r3
    L_801247EC:
    lis r4, fn_80124824@ha
    mr r3, r31
    addi r4, r4, fn_80124824@l
    bl fn_8000B920
    lwz r3, lbl_80365460(r0)
    cmplwi r3, 0x0
    beq L_8012480C
    b L_80124810
    L_8012480C:
    mr r3, r31
    L_80124810:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
