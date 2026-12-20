extern void fn_8014D244(...);
extern unsigned char lbl_80330708[];
extern int lbl_80367240;

asm void fn_800A1658(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    lis r3, 0x100
    stw r0, 0x14(r1)
    addi r0, r4, lbl_80330708@l
    lwz r6, lbl_80367240(r0)
    lbz r5, 0x3a(r5)
    lwz r7, 0x4(r6)
    addi r8, r5, 0x1
    lwz r4, 0x8(r6)
    add r5, r0, r8
    addi r0, r3, 0x1
    xor r3, r4, r7
    lbz r4, 0x14(r5)
    and r6, r7, r3
    and. r0, r6, r0
    mr r5, r4
    beq LA16AC
    addi r0, r4, 0x2
    clrlwi r5, r0, 24
LA16AC:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r6, r0
    beq LA16C8
    clrlwi r3, r5, 24
    addi r0, r3, 0x1
    clrlwi r5, r0, 24
LA16C8:
    lis r6, 0x5555
    lis r3, lbl_80330708@ha
    clrlwi r7, r5, 24
    clrlwi r4, r8, 24
    addi r0, r6, 0x5556
    addi r3, r3, lbl_80330708@l
    mulhw r5, r0, r7
    srwi r0, r5, 31
    add r0, r5, r0
    mulli r0, r0, 0x3
    subf r0, r0, r7
    clrlwi r5, r0, 24
    bl fn_8014D244
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}
