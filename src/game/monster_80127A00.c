
extern void FindProcInstanceByName(...);
extern void fn_8000BD98(...);
extern void ProcJumpToLabel(...);
extern void FindProcInstance(...);
extern void CreateProcInstance(...);
extern void FindNamedEntry(...);
extern void fn_800162B8(...);
extern void fn_8004A1F0(...);
extern void fn_8008D988(...);
extern void fn_80091858(...);
extern void strcmp(...);
extern void strncpy(...);

extern unsigned char lbl_80275048[];
extern unsigned char lbl_80290480[];
extern unsigned char lbl_80320060[];
extern int lbl_80367110;

asm void fn_80127A00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80275048@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x479
    lwz r0, lbl_80367110(r0)
    ori r0, r0, 0x890
    stw r0, lbl_80367110(r0)
    rlwinm r0, r0, 0, 27, 25
    stw r0, lbl_80367110(r0)
    bl FindProcInstanceByName
    cmplwi r3, 0x0
    beq L27A40
    li r4, 0x4
    bl ProcJumpToLabel
    L27A40:
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x472
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x50c
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0xe0
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x467
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x15b
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x513
    bl fn_8000BD98
    bl fn_8008D988
    bl fn_8004A1F0
    bl fn_80091858
    bl fn_800162B8
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127AC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x472
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x50c
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0xe0
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x467
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x15b
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x513
    bl fn_8000BD98
    bl fn_8008D988
    bl fn_8004A1F0
    bl fn_80091858
    bl fn_800162B8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127B50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80290480@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80290480@l
    bl FindProcInstance
    mr. r4, r3
    bne L27B80
    li r3, 0x0
    b L27B94
    L27B80:
    mr r3, r31
    addi r4, r4, 0x30
    bl strcmp
    cntlzw r0, r3
    extrwi r3, r0, 8, 19
    L27B94:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127BA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80275048@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_80275048@l
    addi r3, r3, 0x15b
    bl fn_8000BD98
    mr r3, r30
    bl FindNamedEntry
    cmplwi r3, 0x0
    bne L27BE8
    li r3, 0x0
    b L27C30
    L27BE8:
    lis r3, lbl_80290480@ha
    li r4, 0x2
    addi r3, r3, lbl_80290480@l
    bl CreateProcInstance
    mr r31, r3
    mr r4, r30
    addi r3, r31, 0x30
    li r5, 0x20
    bl strncpy
    addi r3, r31, 0x30
    bl FindNamedEntry
    stw r3, 0x50(r31)
    li r0, 0x1
    lis r4, lbl_80320060@ha
    li r3, 0x1
    stb r0, 0x58(r31)
    addi r0, r4, lbl_80320060@l
    stw r0, 0x54(r31)
    L27C30:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}