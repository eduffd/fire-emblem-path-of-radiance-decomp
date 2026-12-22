extern void fn_8004B59C(...);
extern void fn_80068F40(...);
extern void fn_80069004(...);
extern void fn_80069730(...);
extern void fn_80069CDC(...);
extern void fn_80069D38(...);
extern void fn_80069DC8(...);
extern void fn_8006A294(...);
extern void fn_8006A29C(...);
extern void fn_8006DD20(...);
extern void fn_8006DD8C(...);
extern void fn_8006DE0C(...);
extern void fn_8006DE78(...);
extern void fn_8006DEE4(...);
extern void fn_8006DF68(...);
extern void fn_8006DFEC(...);
extern void fn_8006E40C(...);
extern void fn_8006F8E4(...);
extern void fn_8022B9AC(...);
extern void fn_8022CB38(...);

asm void fn_8004B59C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r25, 0x34(r1)
    mr r31, r3
    mr r25, r4
    bl fn_8006A29C
    mr r30, r3
    bl fn_8006A294
    lwz r28, 0x90(r30)
    mr r29, r3
    bl fn_80069DC8
    lwz r0, 0x0(r30)
    mr r27, r3
    rlwinm. r0, r0, 0, 18, 18
    beq L_8004B5FC
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl fn_8006DFEC
    mr r3, r27
    li r4, 0x4
    bl fn_8006DD8C
    b L_8004B65C
    L_8004B5FC:
    lwz r5, 0x14(r31)
    mr r3, r25
    addi r4, r1, 0x8
    lhz r5, 0x4(r5)
    bl fn_8006F8E4
    bl fn_80069D38
    mr r26, r3
    bl fn_80069CDC
    li r4, 0x1
    mr r25, r3
    li r5, 0x4
    li r6, 0x3c
    bl fn_8006DD20
    mr r4, r26
    addi r3, r1, 0x8
    bl fn_8022B9AC
    mr r3, r27
    mr r4, r25
    mr r5, r26
    li r6, 0x4
    bl fn_8006DFEC
    mr r3, r27
    li r4, 0x0
    bl fn_8006DD8C
    L_8004B65C:
    lwz r0, 0x1a0(r28)
    clrlwi. r0, r0, 31
    beq L_8004B6F8
    li r3, 0x1
    li r4, 0x1
    li r5, 0x1
    li r6, 0x1
    li r7, 0x3
    bl fn_8022CB38
    mr r3, r27
    li r4, 0x0
    li r5, 0x1
    bl fn_8006E40C
    mr r3, r27
    li r4, 0xf
    li r5, 0x8
    li r6, 0xa
    li r7, 0xa
    bl fn_8006DE78
    mr r3, r27
    li r4, 0x0
    li r5, 0x2
    li r6, 0x3
    li r7, 0x1
    li r8, 0x0
    bl fn_8006DF68
    mr r3, r27
    li r4, 0x7
    li r5, 0x4
    li r6, 0x5
    li r7, 0x7
    bl fn_8006DE0C
    mr r3, r27
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8006DEE4
    L_8004B6F8:
    mr r3, r30
    mr r4, r29
    bl fn_80068F40
    mr r3, r30
    mr r4, r29
    mr r5, r31
    bl fn_80069004
    mr r3, r30
    mr r5, r29
    mr r6, r31
    li r4, 0x0
    bl fn_80069730
    lmw r25, 0x34(r1)
    li r3, 0x1
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
