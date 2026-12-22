extern void fn_8005286C(...);
extern void fn_80052914(...);
extern void fn_80052928(...);
extern void fn_800056CC(...);
extern void fn_8004A1EC(...);
extern void fn_8005EBA4(...);
extern void fn_801444EC(...);
extern void fn_80144D74(...);
extern unsigned char lbl_80264A5C;

asm void fn_8005286C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    li r0, 0x1e
    stmw r26, 0x88(r1)
    lwz r4, 0x30(r3)
    lwz r3, 0x5c(r4)
    cmplwi r3, 0x0
    stb r0, 0x3(r4)
    beq L_80052900
    addi r4, r1, 0x8
    bl fn_8005EBA4
    lis r4, lbl_80264A5C@ha
    mr r30, r3
    addi r29, r1, 0x8
    li r28, 0x0
    addi r31, r4, lbl_80264A5C@l
    b L_800528F8
    L_800528B4:
    lhz r3, 0x0(r29)
    bl fn_8004A1EC
    mr. r27, r3
    beq L_800528F0
    bl fn_801444EC
    mr r26, r3
    extsb. r0, r26
    blt L_800528F0
    mr r4, r27
    addi r3, r31, 0xf6
    crclr 6
    bl fn_800056CC
    mr r3, r26
    li r4, 0xfa
    bl fn_80144D74
    L_800528F0:
    addi r29, r29, 0x2
    addi r28, r28, 0x1
    L_800528F8:
    cmpw r28, r30
    blt L_800528B4
    L_80052900:
    lmw r26, 0x88(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80052914(...) {
    nofralloc
    lwz r3, 0x30(r3)
    slwi r0, r4, 2
    add r3, r3, r0
    stw r5, 0x4c(r3)
    blr
}

asm void fn_80052928(...) {
    nofralloc
    lwz r3, 0x30(r3)
    slwi r0, r4, 2
    add r3, r3, r0
    stw r5, 0x4c(r3)
    blr
}
