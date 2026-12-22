extern void fn_800BB694(...);
extern void fn_800374DC(...);
extern void fn_8003797C(...);
extern void fn_8003C8EC(...);
extern unsigned char jumptable_80287F30;
extern unsigned char lbl_802AF5E4;

asm void fn_800BB694(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    beq L_800BB6C8
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r5
    b L_800BB6CC
    L_800BB6C8:
    li r3, 0x0
    L_800BB6CC:
    cmplwi r3, 0x0
    beq L_800BB6E0
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne L_800BB6E8
    L_800BB6E0:
    li r3, 0x0
    b L_800BB74C
    L_800BB6E8:
    cmplwi r4, 0x26
    bgt L_800BB748
    lis r5, jumptable_80287F30@ha
    slwi r0, r4, 2
    addi r4, r5, jumptable_80287F30@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L_800BB74C
    stb r31, 0x19a(r3)
    b L_800BB748
    mr r4, r31
    bl fn_8003797C
    b L_800BB748
    stb r31, 0x19c(r3)
    b L_800BB748
    mr r4, r31
    bl fn_800374DC
    b L_800BB748
    sth r31, 0x228(r3)
    b L_800BB748
    clrlwi r4, r31, 24
    bl fn_8003C8EC
    L_800BB748:
    mr r3, r31
    L_800BB74C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
