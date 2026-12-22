extern void fn_801E7898(...);
extern void OSGetTime(...);
extern void fn_8020FDF8(...);
extern void fn_80212768(...);
extern void fn_8021A3EC(...);
extern void fn_80226370(...);
extern unsigned char lbl_8033BFB8;
extern void memset(...);

asm void fn_801E7898(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, 0x5359
    lis r4, lbl_8033BFB8@ha
    stw r0, 0x24(r1)
    lis r3, 0x2005
    addi r6, r5, 0x5346
    li r0, 0x0
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_8033BFB8@l
    addi r5, r3, 0x201
    addi r4, r1, 0x8
    stw r30, 0x18(r1)
    li r3, 0x0
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r6, 0x0(r31)
    stw r5, 0x4(r31)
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
    lis r4, lbl_8033BFB8@ha
    lwz r0, 0x8(r1)
    li r3, 0x0
    addc r6, r5, r6
    addi r4, r4, lbl_8033BFB8@l
    addze r5, r0
    li r0, 0x40
    stw r6, 0xc(r1)
    stw r5, 0x8(r1)
    stw r6, 0xc(r4)
    stw r5, 0x8(r4)
    sth r3, 0x10(r4)
    stb r3, 0x40(r4)
    stb r3, 0x41(r4)
    stb r0, 0x42(r4)
    stb r3, 0x43(r4)
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801E796C
    li r29, 0x1
    b L_801E79D4
    L_801E796C:
    bl fn_80212768
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L_801E79C0
    bge L_801E7998
    cmpwi r0, 0x1
    beq L_801E79B0
    bge L_801E79B8
    cmpwi r0, 0x0
    bge L_801E79A8
    b L_801E79D4
    L_801E7998:
    cmpwi r0, 0x5
    beq L_801E79D0
    bge L_801E79D4
    b L_801E79C8
    L_801E79A8:
    li r29, 0x1
    b L_801E79D4
    L_801E79B0:
    li r29, 0x2
    b L_801E79D4
    L_801E79B8:
    li r29, 0x3
    b L_801E79D4
    L_801E79C0:
    li r29, 0x4
    b L_801E79D4
    L_801E79C8:
    li r29, 0x5
    b L_801E79D4
    L_801E79D0:
    li r29, 0x1
    L_801E79D4:
    lis r3, lbl_8033BFB8@ha
    li r0, 0x0
    addi r28, r3, lbl_8033BFB8@l
    li r4, 0x0
    stb r29, 0x44(r28)
    addi r3, r28, 0x12
    li r5, 0x1e
    stb r0, 0x47(r28)
    bl memset
    lis r3, lbl_8033BFB8@ha
    li r4, 0x0
    addi r3, r3, lbl_8033BFB8@l
    li r5, 0x2
    addi r3, r3, 0x45
    bl memset
    lis r3, lbl_8033BFB8@ha
    li r0, -0x1
    addi r3, r3, lbl_8033BFB8@l
    li r4, 0x0
    stw r4, 0x3c(r3)
    stw r4, 0x38(r3)
    stw r4, 0x34(r3)
    stw r4, 0x30(r3)
    stw r0, 0x0(r3)
    stw r0, 0x4(r31)
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801E7A50
    li r30, 0x1
    b L_801E7AB8
    L_801E7A50:
    bl fn_80212768
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L_801E7AA4
    bge L_801E7A7C
    cmpwi r0, 0x1
    beq L_801E7A94
    bge L_801E7A9C
    cmpwi r0, 0x0
    bge L_801E7A8C
    b L_801E7AB8
    L_801E7A7C:
    cmpwi r0, 0x5
    beq L_801E7AB4
    bge L_801E7AB8
    b L_801E7AAC
    L_801E7A8C:
    li r30, 0x1
    b L_801E7AB8
    L_801E7A94:
    li r30, 0x2
    b L_801E7AB8
    L_801E7A9C:
    li r30, 0x3
    b L_801E7AB8
    L_801E7AA4:
    li r30, 0x4
    b L_801E7AB8
    L_801E7AAC:
    li r30, 0x5
    b L_801E7AB8
    L_801E7AB4:
    li r30, 0x1
    L_801E7AB8:
    stb r30, 0x44(r28)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270878 = (TInitFunc)fn_801E7898;
