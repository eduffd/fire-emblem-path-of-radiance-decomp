extern void fn_80126B54(...);
extern void fn_80126B88(...);
extern void fn_80126BAC(...);
extern void fn_80126C0C(...);
extern void fn_80126C1C(...);
extern void fn_80126CBC(...);
extern void fn_80126CE4(...);
extern void fn_80126D3C(...);
extern void fn_80126DE0(...);
extern void fn_80126E28(...);
extern void fn_80127384(...);
extern void fn_801273A0(...);
extern void fn_8000BEC0(...);
extern void fn_8000C028(...);
extern void fn_8000C198(...);
extern void fn_8000C1E8(...);
extern void fn_8000CC18(...);
extern void fn_8000D47C(...);
extern void fn_80013C08(...);
extern void fn_80013CF4(...);
extern void fn_80013D98(...);
extern void fn_80013E6C(...);
extern void fn_80013F44(...);
extern void fn_80014068(...);
extern void fn_80024464(...);
extern void fn_8008A318(...);
extern void fn_8008EFA0(...);
extern void fn_8008EFD0(...);
extern void fn_80090A18(...);
extern void fn_801273D0(...);
extern void fn_801273E0(...);
extern void fn_801273F0(...);
extern void fn_80127428(...);
extern void fn_80127460(...);
extern void fn_80127498(...);
extern void fn_801275B4(...);
extern void fn_801277E4(...);
extern void fn_80127808(...);
extern void fn_8012783C(...);
extern void fn_80127860(...);
extern void fn_80127894(...);
extern void fn_801278CC(...);
extern void fn_80127904(...);
extern void fn_8012793C(...);
extern void fn_80127974(...);
extern void fn_801279A4(...);
extern void fn_801279D4(...);
extern void fn_80127A04(...);
extern void fn_80127A48(...);
extern void fn_80127AE8(...);
extern void fn_80127B0C(...);
extern void fn_80127B30(...);
extern void fn_80127B54(...);
extern void fn_80127BB4(...);
extern void fn_80127BDC(...);
extern void fn_80127C08(...);
extern void fn_80128188(...);
extern void fn_801284B8(...);
extern void fn_801284E4(...);
extern void fn_801285A0(...);
extern void fn_801285CC(...);
extern void fn_8012871C(...);
extern void fn_80128774(...);
extern void fn_80128D2C(...);
extern void fn_80128DB0(...);
extern void fn_80128E34(...);
extern void fn_80128EB4(...);
extern void fn_80128F28(...);
extern void fn_8014DAA0(...);
extern void fn_8019BB6C(...);
extern void fn_8019FEDC(...);
extern void fn_8023D15C(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_8027E420;
extern unsigned char lbl_8029A450;
extern unsigned char lbl_8029A5E4;
extern unsigned char lbl_8032A060;
extern unsigned char lbl_80339E48;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80375D1C;

asm void fn_80126B54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8008A318
    lwz r0, 0x6c(r31)
    stw r0, lbl_803753B0(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126B88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r4, lbl_80375D1C(r0)
    bl fn_8000C198
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126BAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803753B0(r0)
    stw r0, 0x6c(r3)
    bl fn_8008A318
    li r0, 0x63
    lis r3, lbl_80339E48@ha
    stb r0, lbl_80375D1C(r0)
    addi r3, r3, lbl_80339E48@l
    mr r4, r31
    li r5, 0x0
    bl fn_80024464
    lis r3, lbl_8029A5E4@ha
    mr r4, r31
    addi r3, r3, lbl_8029A5E4@l
    bl fn_8000CC18
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126C0C(...) {
    nofralloc
    lwz r0, lbl_803753B0(r0)
    rlwinm r0, r0, 0, 25, 23
    stw r0, lbl_803753B0(r0)
    blr
}

asm void fn_80126C1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032A060@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_8032A060@l
    bl fn_80014068
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    addi r3, r3, 0x1e6
    bl fn_8000BEC0
    addi r3, r30, 0x30
    bl fn_8000D47C
    cmplwi r3, 0x0
    beq L_80126CA4
    lis r3, lbl_8029A450@ha
    li r4, 0x2
    addi r3, r3, lbl_8029A450@l
    bl fn_8000CC18
    mr r31, r3
    addi r4, r30, 0x30
    addi r3, r31, 0x30
    li r5, 0x20
    bl fn_8023D15C
    addi r3, r31, 0x30
    bl fn_8000D47C
    stw r3, 0x50(r31)
    li r0, 0x1
    lis r3, lbl_8032A060@ha
    stb r0, 0x58(r31)
    addi r0, r3, lbl_8032A060@l
    stw r0, 0x54(r31)
    L_80126CA4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126CBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029A450@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029A450@l
    bl fn_8000C028
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126CE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8019FEDC
    lis r3, lbl_8029A450@ha
    addi r3, r3, lbl_8029A450@l
    bl fn_8000C1E8
    mr r4, r3
    addi r3, r31, 0x30
    addi r4, r4, 0x30
    bl fn_8023D1A0
    lis r3, lbl_8033A708@ha
    mr r4, r31
    addi r3, r3, lbl_8033A708@l
    bl fn_8014DAA0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126D3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032A060@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032A060@l
    stw r31, 0xc(r1)
    bl fn_80014068
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    addi r3, r3, 0x1e6
    bl fn_8000BEC0
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    addi r3, r3, 0x1f5
    bl fn_8000D47C
    cmplwi r3, 0x0
    beq L_80126DCC
    lis r3, lbl_8029A450@ha
    li r4, 0x2
    addi r3, r3, lbl_8029A450@l
    bl fn_8000CC18
    lis r4, lbl_8027E420@ha
    mr r31, r3
    addi r4, r4, lbl_8027E420@l
    li r5, 0x20
    addi r3, r31, 0x30
    addi r4, r4, 0x1f5
    bl fn_8023D15C
    addi r3, r31, 0x30
    bl fn_8000D47C
    stw r3, 0x50(r31)
    li r0, 0x1
    lis r3, lbl_8032A060@ha
    stb r0, 0x58(r31)
    addi r0, r3, lbl_8032A060@l
    stw r0, 0x54(r31)
    L_80126DCC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126DE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8019FEDC
    lis r3, lbl_8029A450@ha
    addi r3, r3, lbl_8029A450@l
    bl fn_8000C028
    lis r3, lbl_8033A708@ha
    mr r4, r31
    addi r3, r3, lbl_8033A708@l
    bl fn_8014DAA0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126E28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027E420@ha
    lis r3, fn_801284E4@ha
    addi r6, r4, lbl_8027E420@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_801284E4@l
    li r5, 0x0
    addi r3, r6, 0x201
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801284B8@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_801284B8@l
    addi r3, r6, 0x20a
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80128774@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80128774@l
    addi r3, r6, 0x215
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_8012871C@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_8012871C@l
    addi r3, r6, 0x222
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127C08@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80127C08@l
    addi r3, r6, 0x22e
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127BDC@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80127BDC@l
    addi r3, r6, 0x241
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80128188@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80128188@l
    addi r3, r6, 0x252
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127B54@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80127B54@l
    addi r3, r6, 0x256
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127B30@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80127B30@l
    addi r3, r6, 0x25a
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127498@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80127498@l
    addi r3, r6, 0x25e
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127460@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80127460@l
    addi r3, r6, 0x26e
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127428@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80127428@l
    addi r3, r6, 0x285
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801273F0@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_801273F0@l
    addi r3, r6, 0x29b
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801273E0@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_801273E0@l
    addi r3, r6, 0x2b9
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801273D0@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_801273D0@l
    addi r3, r6, 0x2d1
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801273A0@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_801273A0@l
    addi r3, r6, 0x2e7
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127384@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80127384@l
    addi r3, r6, 0x2fd
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80013F44@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80013F44@l
    addi r3, r6, 0x309
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80013E6C@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80013E6C@l
    addi r3, r6, 0x316
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80013D98@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80013D98@l
    addi r3, r6, 0x323
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80013CF4@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80013CF4@l
    addi r3, r6, 0x331
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801285CC@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_801285CC@l
    addi r3, r6, 0x341
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801285A0@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_801285A0@l
    addi r3, r6, 0x349
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127B0C@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80127B0C@l
    addi r3, r6, 0x351
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127AE8@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80127AE8@l
    addi r3, r6, 0x359
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127A48@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80127A48@l
    addi r3, r6, 0x361
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127A04@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80127A04@l
    addi r3, r6, 0x370
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801275B4@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_801275B4@l
    addi r3, r6, 0x37f
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127860@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80127860@l
    addi r3, r6, 0x392
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_8012783C@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_8012783C@l
    addi r3, r6, 0x3a6
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127808@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80127808@l
    addi r3, r6, 0x3ba
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801277E4@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_801277E4@l
    addi r3, r6, 0x3ce
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_8012793C@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_8012793C@l
    addi r3, r6, 0x3e2
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127904@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80127904@l
    addi r3, r6, 0x3f1
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801278CC@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_801278CC@l
    addi r3, r6, 0x3fe
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127894@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80127894@l
    addi r3, r6, 0x40c
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801279D4@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_801279D4@l
    addi r3, r6, 0x41b
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_801279A4@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_801279A4@l
    addi r3, r6, 0x423
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127974@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_80127974@l
    addi r3, r6, 0x42a
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80127BB4@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x1
    addi r4, r3, fn_80127BB4@l
    addi r3, r6, 0x432
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80090A18@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x4
    addi r4, r3, fn_80090A18@l
    addi r3, r6, 0x43a
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_8008EFD0@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x7
    addi r4, r3, fn_8008EFD0@l
    addi r3, r6, 0x44c
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_8008EFA0@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x0
    addi r4, r3, fn_8008EFA0@l
    addi r3, r6, 0x45f
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80128F28@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x3
    addi r4, r3, fn_80128F28@l
    addi r3, r6, 0x471
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80128EB4@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x3
    addi r4, r3, fn_80128EB4@l
    addi r3, r6, 0x481
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80128E34@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x3
    addi r4, r3, fn_80128E34@l
    addi r3, r6, 0x491
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80128DB0@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x3
    addi r4, r3, fn_80128DB0@l
    addi r3, r6, 0x4a2
    bl fn_80013C08
    lis r4, lbl_8027E420@ha
    lis r3, fn_80128D2C@ha
    addi r6, r4, lbl_8027E420@l
    li r5, 0x3
    addi r4, r3, fn_80128D2C@l
    addi r3, r6, 0x4b3
    bl fn_80013C08
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127384(...) {
    nofralloc
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x9d(r3)
    extrwi r0, r0, 1, 30
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801273A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8033A708@l
    stb r3, 0xa5(r4)
    addi r3, r4, 0x9c
    bl fn_8019BB6C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
