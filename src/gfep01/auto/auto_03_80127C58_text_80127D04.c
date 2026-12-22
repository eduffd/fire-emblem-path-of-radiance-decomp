extern void fn_80127D04(...);
extern void fn_80127D3C(...);
extern void fn_8000CBC8(...);
extern void fn_80109958(...);
extern unsigned char lbl_8027E420;
extern unsigned char lbl_8029A4D4;
extern unsigned char lbl_80375D18;

asm void fn_80127D04(...) {
    nofralloc
    lbz r0, 0x2d(r3)
    cmplwi r0, 0x0
    bnelr
    mr r5, r3
    L_80127D14:
    lwz r4, 0x18(r3)
    cmplwi r4, 0x400
    blt L_80127D34
    lbz r0, 0x2c(r3)
    rlwinm. r0, r0, 0, 30, 30
    beqlr
    mr r3, r4
    b L_80127D14
    L_80127D34:
    stw r5, lbl_80375D18(r0)
    blr
}

asm void fn_80127D3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029A4D4@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8029A4D4@l
    bl fn_8000CBC8
    lis r4, lbl_8027E420@ha
    addi r5, r4, lbl_8027E420@l
    mr r4, r3
    addi r3, r5, 0x52d
    bl fn_80109958
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
