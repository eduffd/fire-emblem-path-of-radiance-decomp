extern void fn_80113854(...);
extern void fn_80113940(...);
extern void fn_80113BA8(...);
extern void fn_80113DFC(...);
extern void fn_800C9C50(...);
extern void fn_800C9C64(...);
extern void fn_800C9F5C(...);
extern void fn_800C9FBC(...);
extern void fn_800CA190(...);
extern void fn_800CA204(...);
extern void fn_800CA2C4(...);
extern void fn_800CA320(...);
extern void fn_800CA3D0(...);
extern void fn_800CC108(...);
extern void fn_800CC170(...);
extern void fn_800CC788(...);
extern void fn_800D6194(...);
extern void fn_800D6218(...);
extern void fn_800D6550(...);
extern void fn_800DE3E0(...);
extern void fn_800DE450(...);
extern void fn_800E5890(...);
extern void fn_800E5F10(...);
extern void fn_800E5F98(...);
extern void fn_800E8320(...);
extern unsigned char lbl_8027D0F0;
extern unsigned char lbl_80299680;
extern unsigned char lbl_80378524;
extern void strlen(...);

asm void fn_80113854(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027D0F0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027D0F0@l
    addi r3, r3, 0x510
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x178(r31)
    addi r3, r31, 0x178
    li r4, 0x0
    addi r6, r6, 0x510
    bl fn_800C9C64
    cmpwi r3, 0x0
    beq L_80113920
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x510
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r6, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x178
    li r5, 0x0
    addi r4, r4, 0x510
    bl fn_800D6194
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    bne L_80113920
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x515
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r6, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x178
    li r5, 0x0
    addi r4, r4, 0x515
    bl fn_800D6194
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_80113928
    mr r3, r31
    bl fn_800E5F10
    clrlwi. r0, r3, 24
    bne L_80113928
    L_80113920:
    li r3, 0x1
    b L_8011392C
    L_80113928:
    li r3, 0x0
    L_8011392C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80113940(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    li r0, 0x0
    stw r31, 0x6c(r1)
    mr r31, r4
    mr r4, r6
    stw r30, 0x68(r1)
    mr r30, r3
    addi r3, r30, 0x1bc
    stw r29, 0x64(r1)
    mr r29, r5
    stw r0, 0x4c(r1)
    stw r0, 0x40(r1)
    stw r0, 0x48(r1)
    stw r0, 0x50(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    bl fn_800D6218
    addi r4, r3, 0xc
    addi r3, r1, 0x3c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x3c(r1)
    addi r3, r1, 0x3c
    li r4, 0x0
    addi r6, r6, 0x3b
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80113A00
    mr r4, r29
    addi r3, r30, 0x1bc
    bl fn_800D6218
    addi r4, r3, 0xc
    addi r3, r1, 0x3c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    L_80113A00:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x3c(r1)
    addi r3, r1, 0x3c
    li r4, 0x0
    addi r6, r6, 0x3b
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80113A80
    lis r3, lbl_80299680@ha
    clrlslwi r0, r31, 30, 2
    addi r4, r3, lbl_80299680@l
    addi r5, r1, 0x8
    lwzx r4, r4, r0
    addi r3, r1, 0x30
    bl fn_800CA320
    addi r3, r30, 0x1bc
    addi r4, r1, 0x30
    bl fn_800D6218
    addi r4, r3, 0xc
    addi r3, r1, 0x3c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800CA2C4
    L_80113A80:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x51a
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x3c(r1)
    addi r3, r1, 0x3c
    li r4, 0x0
    addi r6, r6, 0x51a
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80113ACC
    addi r3, r1, 0x3c
    addi r4, r30, 0xb0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    L_80113ACC:
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r30, 0xb0
    addi r4, r4, 0x521
    bl fn_800CC788
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x18
    addi r5, r4, lbl_8027D0F0@l
    addi r4, r1, 0x24
    addi r5, r5, 0x525
    bl fn_800CC170
    addi r3, r1, 0x48
    addi r4, r1, 0x18
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800CA2C4
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xc
    addi r5, r4, lbl_8027D0F0@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x527
    bl fn_800CC170
    addi r3, r1, 0x48
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800CA204
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x48
    bl fn_800C9C50
    mr r4, r3
    mr r3, r30
    bl fn_800E5890
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800CA2C4
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80113BA8(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    li r0, 0x0
    stmw r27, 0x6c(r1)
    mr r27, r4
    mr r31, r3
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r3, r27
    stw r0, 0x58(r1)
    stw r0, 0x54(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x58(r1)
    bl strlen
    mr r5, r3
    mr r4, r27
    addi r3, r31, 0x178
    bl fn_800C9F5C
    mr r4, r27
    addi r3, r1, 0x48
    addi r5, r1, 0x8
    bl fn_800CA320
    addi r3, r1, 0x3c
    addi r4, r31, 0x154
    addi r5, r1, 0x48
    bl fn_800CC108
    addi r3, r1, 0x54
    addi r4, r1, 0x3c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x54
    bl fn_800C9C50
    lfs f1, lbl_80378524(r0)
    mr r4, r3
    lbz r7, 0x184(r31)
    mr r3, r31
    mr r5, r29
    mr r6, r30
    mr r8, r28
    bl fn_800E5F98
    li r0, 0x0
    stw r0, 0x10(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x28(r1)
    stw r0, 0xc(r1)
    stw r0, 0x14(r1)
    stw r0, 0x10(r1)
    stw r0, 0x18(r1)
    stw r0, 0x20(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x24(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    lwz r3, 0xdc(r31)
    cmplwi r3, 0x0
    bne L_80113CD4
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800CA2C4
    b L_80113DDC
    L_80113CD4:
    addi r4, r31, 0xbc
    bl fn_800DE3E0
    mr r30, r3
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0xc
    bl fn_800C9F5C
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0xc(r1)
    addi r3, r1, 0xc
    li r4, 0x0
    addi r6, r6, 0x3b
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80113D54
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800CA2C4
    b L_80113DDC
    L_80113D54:
    addi r3, r1, 0x30
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, 0xb
    bl fn_800D6550
    addi r3, r1, 0x18
    addi r4, r1, 0x30
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x24
    addi r4, r1, 0x18
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    lwz r3, 0xac(r31)
    addi r4, r1, 0x24
    lwz r5, 0x1ac(r31)
    lbz r6, 0x1a2(r31)
    lbz r7, 0x1a3(r31)
    bl fn_800E8320
    stb r3, 0x1a7(r31)
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800CA2C4
    L_80113DDC:
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800CA2C4
    lmw r27, 0x6c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80113DFC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r6, -0x1
    stw r0, 0x34(r1)
    li r0, 0x0
    stw r31, 0x2c(r1)
    mr r31, r5
    li r5, 0x0
    stw r30, 0x28(r1)
    mr r30, r4
    mr r4, r31
    stw r29, 0x24(r1)
    mr r29, r3
    addi r3, r1, 0x14
    stw r28, 0x20(r1)
    stw r0, 0x18(r1)
    stw r0, 0x14(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    bl fn_800C9FBC
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x160(r30)
    addi r3, r30, 0x160
    li r4, 0x0
    addi r6, r6, 0x3b
    bl fn_800C9C64
    cmpwi r3, 0x0
    beq L_80113EC0
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x1cd
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0x14
    addi r4, r4, 0x1cd
    bl fn_800CA190
    addi r3, r1, 0x14
    addi r4, r30, 0x160
    li r5, 0x0
    li r6, -0x1
    bl fn_800CA204
    L_80113EC0:
    addi r3, r1, 0x8
    addi r4, r30, 0x154
    addi r5, r1, 0x14
    bl fn_800CC108
    lwz r3, 0xdc(r30)
    addi r4, r1, 0x8
    bl fn_800DE450
    cntlzw r0, r3
    addi r3, r1, 0x8
    srwi r28, r0, 5
    li r4, -0x1
    bl fn_800CA2C4
    clrlwi. r0, r28, 24
    beq L_80113F18
    mr r4, r31
    addi r3, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    li r0, 0x1
    stb r0, 0x184(r30)
    b L_80113F20
    L_80113F18:
    li r0, 0x1
    stb r0, 0x184(r30)
    L_80113F20:
    mr r3, r29
    addi r4, r1, 0x14
    bl fn_800CA3D0
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800CA2C4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
