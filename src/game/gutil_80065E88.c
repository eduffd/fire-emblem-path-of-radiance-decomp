
extern void fn_8005C5A8(...);
extern void fn_8005C6A0(...);
extern void fn_8005C82C(...);
extern void fn_80065F48(...);

asm void fn_80065E88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8005C82C
    mr r0, r3
    mr r3, r30
    mr r31, r0
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 17, 17
    bne L65ECC
    mr r3, r31
    bl fn_80065F48
    mr r3, r30
    bl fn_8005C5A8
    L65ECC:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80065EE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8005C82C
    mr r31, r3
    mr r3, r30
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 17, 17
    bne L65F2C
    mr r3, r31
    bl fn_80065F48
    mr r3, r30
    bl fn_8005C5A8
    L65F2C:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
