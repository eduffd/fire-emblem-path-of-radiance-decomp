extern void fn_801E2708(...);
extern void fn_801E28D0(...);
extern void OSGetTime(...);
extern void fn_800EA3CC(...);
extern void fn_8020FDF8(...);
extern void fn_80212768(...);
extern void fn_8021A3EC(...);
extern void fn_80226370(...);
extern unsigned char lbl_803765A0;
extern void memset(...);

asm void fn_801E2708(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x2000
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r6, lbl_803765A0(r0)
    addi r30, r6, 0x2000
    mr r3, r30
    bl memset
    lis r4, 0x5359
    lis r3, 0x2005
    addi r4, r4, 0x5346
    li r0, 0x0
    stw r4, 0x70(r30)
    addi r5, r3, 0x201
    addi r4, r1, 0x8
    li r3, 0x0
    stw r5, 0x74(r30)
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_80226370
    bl OSGetTime
    lwz r5, 0xc(r1)
    lwz r0, 0x8(r1)
    addc r4, r5, r4
    adde r0, r0, r3
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_8021A3EC
    mulli r6, r3, 0x7b
    lwz r5, 0xc(r1)
    lwz r4, 0x8(r1)
    li r3, 0x0
    li r0, 0x40
    addc r5, r5, r6
    addze r4, r4
    stw r5, 0xc(r1)
    stw r4, 0x8(r1)
    stw r5, 0x7c(r30)
    stw r4, 0x78(r30)
    sth r3, 0x80(r30)
    stb r3, 0xb0(r30)
    stb r3, 0xb1(r30)
    stb r0, 0xb2(r30)
    stb r3, 0xb3(r30)
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801E27E4
    li r31, 0x1
    b L_801E284C
    L_801E27E4:
    bl fn_80212768
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L_801E2838
    bge L_801E2810
    cmpwi r0, 0x1
    beq L_801E2828
    bge L_801E2830
    cmpwi r0, 0x0
    bge L_801E2820
    b L_801E284C
    L_801E2810:
    cmpwi r0, 0x5
    beq L_801E2848
    bge L_801E284C
    b L_801E2840
    L_801E2820:
    li r31, 0x1
    b L_801E284C
    L_801E2828:
    li r31, 0x2
    b L_801E284C
    L_801E2830:
    li r31, 0x3
    b L_801E284C
    L_801E2838:
    li r31, 0x4
    b L_801E284C
    L_801E2840:
    li r31, 0x5
    b L_801E284C
    L_801E2848:
    li r31, 0x1
    L_801E284C:
    stb r31, 0xb4(r30)
    li r0, 0x0
    addi r3, r30, 0x82
    li r4, 0x0
    stb r0, 0xb7(r30)
    li r5, 0x1e
    bl memset
    addi r3, r30, 0xb5
    li r4, 0x0
    li r5, 0x2
    bl memset
    li r5, 0x0
    li r0, 0x1
    stw r5, 0xac(r30)
    mr r3, r30
    mr r7, r29
    li r4, 0x2000
    stw r5, 0xa8(r30)
    li r6, -0x1
    stw r5, 0xa4(r30)
    stw r5, 0xa0(r30)
    stw r5, 0x40(r30)
    stw r0, 0x48(r30)
    lwz r0, lbl_803765A0(r0)
    subf r5, r0, r30
    bl fn_800EA3CC
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E28D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x2000
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl memset
    lis r4, 0x5359
    lis r3, 0x2005
    addi r4, r4, 0x5346
    li r0, 0x0
    stw r4, 0x70(r30)
    addi r5, r3, 0x201
    addi r4, r1, 0x8
    li r3, 0x0
    stw r5, 0x74(r30)
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_80226370
    bl OSGetTime
    lwz r5, 0xc(r1)
    lwz r0, 0x8(r1)
    addc r4, r5, r4
    adde r0, r0, r3
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_8021A3EC
    mulli r6, r3, 0x7b
    lwz r5, 0xc(r1)
    lwz r4, 0x8(r1)
    li r3, 0x0
    li r0, 0x40
    addc r5, r5, r6
    addze r4, r4
    stw r5, 0xc(r1)
    stw r4, 0x8(r1)
    stw r5, 0x7c(r30)
    stw r4, 0x78(r30)
    sth r3, 0x80(r30)
    stb r3, 0xb0(r30)
    stb r3, 0xb1(r30)
    stb r0, 0xb2(r30)
    stb r3, 0xb3(r30)
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801E299C
    li r31, 0x1
    b L_801E2A04
    L_801E299C:
    bl fn_80212768
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L_801E29F0
    bge L_801E29C8
    cmpwi r0, 0x1
    beq L_801E29E0
    bge L_801E29E8
    cmpwi r0, 0x0
    bge L_801E29D8
    b L_801E2A04
    L_801E29C8:
    cmpwi r0, 0x5
    beq L_801E2A00
    bge L_801E2A04
    b L_801E29F8
    L_801E29D8:
    li r31, 0x1
    b L_801E2A04
    L_801E29E0:
    li r31, 0x2
    b L_801E2A04
    L_801E29E8:
    li r31, 0x3
    b L_801E2A04
    L_801E29F0:
    li r31, 0x4
    b L_801E2A04
    L_801E29F8:
    li r31, 0x5
    b L_801E2A04
    L_801E2A00:
    li r31, 0x1
    L_801E2A04:
    stb r31, 0xb4(r30)
    li r0, 0x0
    addi r3, r30, 0x82
    li r4, 0x0
    stb r0, 0xb7(r30)
    li r5, 0x1e
    bl memset
    addi r3, r30, 0xb5
    li r4, 0x0
    li r5, 0x2
    bl memset
    li r3, 0x0
    li r0, 0x1
    stw r3, 0xac(r30)
    stw r3, 0xa8(r30)
    stw r3, 0xa4(r30)
    stw r3, 0xa0(r30)
    stw r3, 0x40(r30)
    stw r0, 0x48(r30)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
