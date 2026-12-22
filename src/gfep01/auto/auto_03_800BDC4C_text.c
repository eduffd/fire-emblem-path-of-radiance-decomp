extern void fn_800BDC4C(...);
extern void fn_8003838C(...);
extern void fn_8003882C(...);
extern void fn_8003D79C(...);
extern unsigned char jumptable_80297308;
extern unsigned char lbl_802BB9C4;

asm void fn_800BDC4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    beq L_800BDC80
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r3, r0, r5
    b L_800BDC84
    L_800BDC80:
    li r3, 0x0
    L_800BDC84:
    cmplwi r3, 0x0
    beq L_800BDC98
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne L_800BDCA0
    L_800BDC98:
    li r3, 0x0
    b L_800BDD04
    L_800BDCA0:
    cmplwi r4, 0x26
    bgt L_800BDD00
    lis r5, jumptable_80297308@ha
    slwi r0, r4, 2
    addi r4, r5, jumptable_80297308@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L_800BDD04
    stb r31, 0x19a(r3)
    b L_800BDD00
    mr r4, r31
    bl fn_8003882C
    b L_800BDD00
    stb r31, 0x19c(r3)
    b L_800BDD00
    mr r4, r31
    bl fn_8003838C
    b L_800BDD00
    sth r31, 0x228(r3)
    b L_800BDD00
    clrlwi r4, r31, 24
    bl fn_8003D79C
    L_800BDD00:
    mr r3, r31
    L_800BDD04:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
