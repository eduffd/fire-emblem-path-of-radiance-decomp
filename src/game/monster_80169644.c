

extern void fn_8000A408(...);
extern void FindProcInstanceByName(...);
extern void ProcJumpToLabel(...);
extern void FindProcInstance(...);
extern void fn_8000C5B8(...);
extern void DestroyProcInstance(...);
extern void CreateProcChild(...);
extern void CreateProcInstance(...);
extern void BuildMenuItems(...);
extern void fn_8003F670(...);
extern void fn_8007D064(...);
extern void fn_800AA208(...);
extern void HeapAlloc(...);
extern void fn_8013FEF0(...);
extern void fn_80140304(...);
extern void fn_801403F0(...);
extern void fn_80145520(...);
extern void fn_80148980(...);
extern void fn_80161F7C(...);
extern void fn_80169948(...);

extern unsigned char lbl_80277BC0[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80291F10[];
extern unsigned char lbl_80291F60[];
extern unsigned char lbl_80292090[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80293D50[];
extern unsigned char lbl_80293D70[];
extern unsigned char lbl_80293D8C[];
extern unsigned char lbl_802941E4[];
extern unsigned char lbl_8029427C[];
extern unsigned char lbl_802942CC[];
extern unsigned char lbl_8029431C[];
extern unsigned char lbl_8029436C[];
extern unsigned char lbl_802943BC[];
extern unsigned char lbl_8029440C[];
extern unsigned char lbl_8032FF08[];
extern int lbl_80367110;
extern int lbl_80367AE0;
extern char lbl_80368100;
extern int lbl_80368104;
extern char lbl_80368108;
extern int lbl_8036810C;
extern char lbl_80368114;
extern int lbl_80368118;
extern char lbl_8036811C;
extern int lbl_80368120;
extern char lbl_80368124;
extern int lbl_80368128;
extern char lbl_8036812C;
extern int lbl_80368130;
extern float lbl_8036A9C0;
extern float lbl_8036A9C4;
asm void fn_80169644(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FEF0
    lis r3, lbl_80277BC0@ha
    addi r3, r3, lbl_80277BC0@l
    addi r3, r3, 0xbe
    bl FindProcInstanceByName
    cmplwi r3, 0x0
    beq L69678
    bl fn_8000A408
    L69678:
    lwz r3, 0x30(r31)
    mr r4, r31
    lwz r5, 0x34(r31)
    bl fn_8007D064
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016969C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80293D8C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80293D8C@l
    stw r31, 0xc(r1)
    bl FindProcInstance
    mr. r31, r3
    beq L696CC
    bl fn_800AA208
    mr r3, r31
    bl DestroyProcInstance
    L696CC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801696E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80293D8C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80293D8C@l
    bl FindProcInstance
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169714(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80293D8C@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80293D8C@l
    stw r31, 0xc(r1)
    bl CreateProcChild
    mr. r31, r3
    beq L69758
    bl fn_801403F0
    li r0, 0x0
    stw r0, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x48(r31)
    stw r0, 0x4c(r31)
    stw r0, 0x50(r31)
    L69758:
    lis r3, lbl_80293D50@ha
    mr r4, r31
    addi r3, r3, lbl_80293D50@l
    bl CreateProcInstance
    mr r3, r31
    li r4, 0x8
    bl ProcJumpToLabel
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016978C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80293D8C@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80293D8C@l
    stw r31, 0xc(r1)
    bl CreateProcChild
    mr. r31, r3
    beq L697D0
    bl fn_801403F0
    li r0, 0x0
    stw r0, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x48(r31)
    stw r0, 0x4c(r31)
    stw r0, 0x50(r31)
    L697D0:
    lis r3, lbl_80293D50@ha
    mr r4, r31
    addi r3, r3, lbl_80293D50@l
    bl CreateProcInstance
    mr r3, r31
    li r4, 0x10
    bl ProcJumpToLabel
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169804(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80293D8C@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80293D8C@l
    stw r31, 0xc(r1)
    bl CreateProcChild
    mr. r31, r3
    beq L69848
    bl fn_801403F0
    li r0, 0x0
    stw r0, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x48(r31)
    stw r0, 0x4c(r31)
    stw r0, 0x50(r31)
    L69848:
    lis r3, lbl_80293D50@ha
    mr r4, r31
    addi r3, r3, lbl_80293D50@l
    bl CreateProcInstance
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169870(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80161F7C
    lwz r3, 0x44(r31)
    bl fn_8003F670
    lwz r3, 0x48(r31)
    bl fn_8003F670
    cmplwi r31, 0x0
    beq L698B0
    beq L698B0
    mr r3, r31
    li r4, 0x0
    bl fn_80140304
    L698B0:
    lwz r0, lbl_80367110(r0)
    li r3, 0x0
    stw r3, lbl_80367AE0(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L698D8
    bl fn_80145520
    lis r3, lbl_8032FF08@ha
    li r4, 0x1f4
    addi r3, r3, lbl_8032FF08@l
    bl fn_80148980
    L698D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801698EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80169948
    lfs f0, lbl_8036A9C0(r0)
    li r0, 0x0
    mr r4, r30
    li r5, 0x0
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl BuildMenuItems
    mr r31, r3
    bl fn_8000C5B8
    stw r31, 0x4c(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169948(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80368100(r0)
    extsb. r0, r0
    bne L69974
    lis r3, lbl_8029440C@ha
    li r0, 0x1
    addi r3, r3, lbl_8029440C@l
    stb r0, lbl_80368100(r0)
    stw r3, lbl_80368104(r0)
    L69974:
    lbz r0, lbl_80368108(r0)
    extsb. r0, r0
    bne L699B8
    lis r4, lbl_8028459C@ha
    lis r3, lbl_80292090@ha
    addi r0, r4, lbl_8028459C@l
    lis r4, lbl_80291F10@ha
    stw r0, lbl_8036810C(r0)
    addi r5, r3, lbl_80292090@l
    lis r3, lbl_802943BC@ha
    li r0, 0x1
    stw r5, lbl_8036810C(r0)
    addi r4, r4, lbl_80291F10@l
    addi r3, r3, lbl_802943BC@l
    stw r4, lbl_8036810C(r0)
    stw r3, lbl_8036810C(r0)
    stb r0, lbl_80368108(r0)
    L699B8:
    lbz r0, lbl_80368114(r0)
    extsb. r0, r0
    bne L699D8
    lis r3, lbl_8029436C@ha
    li r0, 0x1
    addi r3, r3, lbl_8029436C@l
    stb r0, lbl_80368114(r0)
    stw r3, lbl_80368118(r0)
    L699D8:
    lbz r0, lbl_8036811C(r0)
    extsb. r0, r0
    bne L699F8
    lis r3, lbl_8029431C@ha
    li r0, 0x1
    addi r3, r3, lbl_8029431C@l
    stb r0, lbl_8036811C(r0)
    stw r3, lbl_80368120(r0)
    L699F8:
    lbz r0, lbl_80368124(r0)
    extsb. r0, r0
    bne L69A18
    lis r3, lbl_802942CC@ha
    li r0, 0x1
    addi r3, r3, lbl_802942CC@l
    stb r0, lbl_80368124(r0)
    stw r3, lbl_80368128(r0)
    L69A18:
    lbz r0, lbl_8036812C(r0)
    extsb. r0, r0
    bne L69A38
    lis r3, lbl_8029427C@ha
    li r0, 0x1
    addi r3, r3, lbl_8029427C@l
    stb r0, lbl_8036812C(r0)
    stw r3, lbl_80368130(r0)
    L69A38:
    li r3, 0x20
    bl HeapAlloc
    cmplwi r3, 0x0
    beq L69AE0
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80293D70@ha
    addi r0, r5, lbl_802845E8@l
    lis r6, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r0, r4, lbl_80293D70@l
    lis r5, lbl_80291F60@ha
    lis r4, lbl_802941E4@ha
    stw r0, 0x0(r3)
    addi r0, r6, lbl_802920E0@l
    li r6, 0x1a
    li r12, 0x0
    stw r0, 0x4(r3)
    li r0, 0x94
    li r11, 0x1c0
    li r10, 0x75
    sth r6, 0x8(r3)
    li r9, -0x2
    lfs f0, lbl_8036A9C4(r0)
    li r8, 0x20
    sth r12, 0xa(r3)
    li r7, 0x4
    addi r6, r5, lbl_80291F60@l
    li r5, 0x28
    sth r0, 0xc(r3)
    addi r0, r4, lbl_802941E4@l
    sth r11, 0xe(r3)
    sth r12, 0x10(r3)
    sth r10, 0x12(r3)
    sth r9, 0x14(r3)
    sth r12, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r8, 0x1c(r3)
    sth r7, 0x1e(r3)
    stw r6, 0x4(r3)
    sth r5, 0x1c(r3)
    sth r12, 0x1e(r3)
    stw r0, 0x4(r3)
    L69AE0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
