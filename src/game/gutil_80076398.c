
extern void ResolveMessageText(...);
extern void fn_80019E24(...);
extern void fn_8001DDBC(...);
extern void fn_8001EF80(...);
extern void fn_8002011C(...);
extern void fn_80022DAC(...);
extern void SetActiveMapGrid(...);
extern unsigned char fn_800281F4(void *);
extern void fn_8002BEFC(...);
extern void fn_8002C034(...);
extern void GetItemSlot(...);
extern void fn_8004A1F0(void);
extern void fn_8004A224(...);
extern void fn_80070EE0(...);
extern void fn_8009339C(...);
extern void fn_800951D0(void *, int);
extern void fn_8010FA2C(...);
extern int fn_8010FF24(void *, int, int, int);
extern int IsHelpProcActive(void *);

extern unsigned char lbl_8026C0B8[];
extern unsigned char MapGrid[];
extern unsigned char BMapMenuState[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032BB58[];
extern unsigned char HelpWindowState[];

asm void fn_80076398(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, BMapMenuState@ha
    lis r3, lbl_8032BB58@ha
    stw r0, 0x14(r1)
    addi r4, r4, BMapMenuState@l
    li r6, 0x7
    addi r3, r3, lbl_8032BB58@l
    lwz r4, 0x0(r4)
    lbz r5, 0x19f(r4)
    lbz r4, 0x19e(r4)
    bl fn_8010FF24
    bl fn_8010FA2C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800763DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_80070EE0
    lis r3, BMapMenuState@ha
    lis r4, lbl_8032BB58@ha
    addi r5, r3, BMapMenuState@l
    li r6, 0x7
    addi r3, r4, lbl_8032BB58@l
    lbz r4, 0xd(r5)
    lbz r5, 0xe(r5)
    bl fn_8010FF24
    mr r31, r3
    lbz r3, 0x4(r3)
    bl fn_80019E24
    lbz r30, 0x1d(r3)
    lbz r29, 0x1(r31)
    lbz r28, 0x0(r31)
    bl fn_8001DDBC
    lis r4, MapGrid@ha
    mr r7, r3
    addi r3, r4, MapGrid@l
    mr r5, r29
    mr r4, r28
    mr r6, r30
    bl fn_8002011C
    lis r3, MapGrid@ha
    lbz r4, 0x0(r31)
    lbz r5, 0x1(r31)
    addi r3, r3, MapGrid@l
    lbz r6, 0x3(r31)
    bl fn_8001EF80
    bl fn_8004A224
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

int fn_80076494(void) {
    fn_8004A1F0();
    return 0;
}

asm void fn_800764B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    clrlwi r4, r5, 24
    stw r0, 0x14(r1)
    addi r3, r3, BMapMenuState@l
    stw r31, 0xc(r1)
    lwz r3, 0x0(r3)
    bl GetItemSlot
    mr r31, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    bne L764f4
    li r3, 0x3
    b L76560
L764f4:
    lis r3, BMapMenuState@ha
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    bl fn_8009339C
    clrlwi. r0, r3, 24
    bne L76514
    li r3, 0x2
    b L76560
L76514:
    lis r3, BMapMenuState@ha
    addi r3, r3, BMapMenuState@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x27
    bne L76538
    lwz r3, 0x0(r3)
    lwz r4, 0x0(r31)
    bl fn_8002BEFC
    b L76544
L76538:
    lwz r3, 0x0(r3)
    lwz r4, 0x0(r31)
    bl fn_8002C034
L76544:
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    bne L7655c
    li r3, 0x2
    b L76560
L7655c:
    li r3, 0x1
L76560:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_80076574(void *arg0, void *arg1, unsigned char *arg2) {
    if (arg2[0x39] == 2) {
        return 0x10;
    }
    fn_800951D0((void *)*(void **)BMapMenuState, arg2[0x3a]);
    return 5;
}

asm void fn_800765BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r5
    bl fn_80070EE0
    lbz r0, 0x39(r29)
    cmplwi r0, 0x0
    beq L765f0
    li r3, 0x0
    b L76694
L765f0:
    lis r3, BMapMenuState@ha
    lbz r4, 0x3a(r29)
    lwz r29, BMapMenuState@l(r3)
    mr r3, r29
    bl GetItemSlot
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L76618
    lbz r0, 0x1d(r3)
    b L7661c
L76618:
    li r0, 0x0
L7661c:
    cmplwi r3, 0x0
    clrlwi r30, r0, 24
    beq L76634
    bl fn_8001DDBC
    clrlwi r31, r3, 24
    b L76638
L76634:
    li r31, 0x0
L76638:
    lis r3, MapGrid@ha
    li r4, 0x5
    addi r3, r3, MapGrid@l
    li r5, -0x1
    bl fn_80022DAC
    lis r3, MapGrid@ha
    li r4, 0x8
    addi r3, r3, MapGrid@l
    li r5, 0x0
    bl fn_80022DAC
    lis r3, MapGrid@ha
    li r4, 0x6
    addi r3, r3, MapGrid@l
    bl SetActiveMapGrid
    lis r3, MapGrid@ha
    lbz r4, 0x19e(r29)
    lbz r5, 0x19f(r29)
    addi r3, r3, MapGrid@l
    mr r6, r30
    clrlwi r7, r31, 24
    bl fn_8002011C
    bl fn_8004A224
    li r3, 0x0
L76694:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

int fn_800766B0(void) {
    fn_8004A1F0();
    return 0;
}

int fn_800766D4(void) {
    if ((IsHelpProcActive(HelpWindowState) & 0xFF) != 0) {
        return 0x40;
    }
    if (fn_800281F4(BMapMenuState) == 0 && BMapMenuState[0x16] != 0) {
        return 0x10;
    }
    return 9;
}

asm void fn_80076740(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2c3
    bl ResolveMessageText
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007676C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2c9
    bl ResolveMessageText
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_80076798(void) {
    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    return fn_8010FF24(lbl_8032BB58, BMapMenuState[0xd], BMapMenuState[0xe], 10) ? 0 : 3;
}
