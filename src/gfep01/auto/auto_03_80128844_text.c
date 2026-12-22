extern void fn_80128844(...);
extern void fn_801288A8(...);
extern void fn_8000BDCC(...);
extern void fn_8000C2B0(...);
extern void fn_8000CC18(...);
extern void fn_80013898(...);
extern void fn_800139DC(...);
extern void fn_800143D8(...);
extern void fn_8008AA10(...);
extern void fn_8008BA24(...);
extern unsigned char lbl_8027E420;
extern unsigned char lbl_8029A5F4;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;

asm void fn_80128844(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x58(r3)
    cmplwi r0, 0x0
    beq L_80128878
    li r0, 0x0
    stb r0, 0x58(r31)
    lwz r3, 0x54(r31)
    lwz r4, 0x50(r31)
    bl fn_80013898
    L_80128878:
    lwz r3, 0x54(r31)
    bl fn_800139DC
    bl fn_800143D8
    cmpwi r3, 0x6
    beq L_80128894
    mr r3, r31
    bl fn_8000C2B0
    L_80128894:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801288A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r4, lbl_803754E0(r0)
    lwz r3, 0x0(r4)
    lwz r0, 0x14(r4)
    lhz r3, 0x0(r3)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 19, 19
    beq L_80128938
    bl fn_8008AA10
    mr r31, r3
    bl fn_8008BA24
    or r0, r3, r31
    clrlwi r0, r0, 16
    andi. r0, r0, 0xd
    bne L_80128938
    lwz r3, lbl_803753B0(r0)
    rlwinm. r0, r3, 0, 27, 27
    beq L_80128938
    rlwinm. r0, r3, 0, 29, 29
    bne L_80128938
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    addi r3, r3, 0x1e1
    bl fn_8000BDCC
    cmplwi r3, 0x0
    bne L_80128938
    lis r3, lbl_8029A5F4@ha
    li r4, 0x2
    addi r3, r3, lbl_8029A5F4@l
    bl fn_8000CC18
    li r0, 0x7b
    stb r0, 0x2b(r3)
    L_80128938:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
