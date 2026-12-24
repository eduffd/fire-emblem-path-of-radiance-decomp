
extern void ProcClearCallback(...);
extern void fn_80016B7C(...);
extern void fn_80036984(...);
extern void fn_80036DE0(...);
extern void fn_80036EAC(...);
extern void fn_8008A290(...);
extern void fn_800BE3CC(...);
extern void fn_8013AC54(...);
extern void fn_8013FEE0(...);
extern void fn_8013FEF0(...);
extern void FindWorkValue(...);
extern void fn_8014876C(...);
extern void fn_8016A57C(...);
extern void fn_8016A5AC(...);

extern unsigned char lbl_8032FF08[];

asm void fn_8017FC70(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    bl FindWorkValue
    mr r0, r3
    mr r3, r27
    mr r31, r0
    li r4, 0x82
    li r5, 0x0
    bl FindWorkValue
    mr r30, r3
    mr r3, r31
    bl fn_8013AC54
    lha r0, 0x4e(r30)
    mr r29, r3
    lwz r4, 0x64(r30)
    extsh. r3, r0
    blt L7FCEC
    b L7FCD4
    L7FCCC:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L7FCD4:
    extsh. r0, r3
    bgt L7FCCC
    b L7FCF4
    b L7FCEC
    L7FCE4:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L7FCEC:
    extsh. r0, r3
    blt L7FCE4
    L7FCF4:
    lwz r3, 0x8(r4)
    bl fn_80016B7C
    mr r0, r3
    mr r3, r29
    mr r28, r0
    mr r4, r28
    bl fn_80036DE0
    mr r30, r3
    mr r3, r28
    mr r4, r29
    bl fn_80036DE0
    mr r31, r3
    mr r3, r29
    extsb r4, r30
    bl fn_80036984
    mr r3, r28
    extsb r4, r31
    bl fn_80036984
    bl fn_8013FEE0
    lwz r3, 0x18(r27)
    bl fn_8016A57C
    lis r3, lbl_8032FF08@ha
    li r4, 0x64
    addi r3, r3, lbl_8032FF08@l
    li r5, 0xfa
    bl fn_8014876C
    mr r3, r27
    bl ProcClearCallback
    li r3, 0x1
    li r4, 0x0
    bl fn_8008A290
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017FD84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    bl fn_8013FEF0
    lwz r3, 0x18(r31)
    bl fn_8016A5AC
    mr r3, r31
    li r4, 0x81
    li r5, 0x0
    bl FindWorkValue
    mr r0, r3
    mr r3, r31
    mr r29, r0
    li r4, 0x82
    li r5, 0x0
    bl FindWorkValue
    mr r30, r3
    mr r3, r29
    bl fn_8013AC54
    lha r0, 0x4e(r30)
    mr r28, r3
    lwz r4, 0x64(r30)
    extsh. r3, r0
    blt L7FE10
    b L7FDF8
    L7FDF0:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L7FDF8:
    extsh. r0, r3
    bgt L7FDF0
    b L7FE18
    b L7FE10
    L7FE08:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L7FE10:
    extsh. r0, r3
    blt L7FE08
    L7FE18:
    lwz r3, 0x8(r4)
    bl fn_80016B7C
    lis r4, lbl_8032FF08@ha
    mr r27, r3
    addi r0, r4, lbl_8032FF08@l
    li r5, 0xfa
    li r4, 0x46
    mr r3, r0
    bl fn_8014876C
    lwz r30, 0x188(r27)
    mr r3, r28
    lwz r29, 0x188(r28)
    mr r4, r27
    bl fn_80036DE0
    extsb r4, r3
    mr r3, r28
    bl fn_80036EAC
    mr r5, r3
    mr r3, r29
    mr r4, r30
    mr r6, r31
    bl fn_800BE3CC
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}