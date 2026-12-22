extern void fn_801140BC(...);
extern void fn_8011417C(...);
extern void fn_80114188(...);
extern void fn_8011419C(...);
extern void fn_801141A4(...);
extern void fn_801141F8(...);
extern void fn_8011421C(...);
extern void fn_80114240(...);
extern void fn_80114334(...);
extern void fn_801144B0(...);
extern void fn_80114594(...);
extern void fn_80114878(...);
extern void fn_80114898(...);
extern void fn_80114988(...);
extern void fn_80114A34(...);
extern void fn_80114FCC(...);
extern void fn_801151C4(...);
extern void fn_801154E8(...);
extern void fn_80115C5C(...);
extern void fn_801164E8(...);
extern void fn_80116604(...);
extern void fn_80116D14(...);
extern void fn_80116F44(...);
extern void fn_80116F78(...);
extern void fn_80116FAC(...);
extern void fn_800257C4(...);
extern void fn_80060E98(...);
extern void fn_800C48D4(...);
extern void fn_800C9C50(...);
extern void fn_800C9C64(...);
extern void fn_800C9F5C(...);
extern void fn_800C9FBC(...);
extern void fn_800CA190(...);
extern void fn_800CA2C4(...);
extern void fn_800CA320(...);
extern void fn_800CC108(...);
extern void fn_800CC170(...);
extern void fn_800CC788(...);
extern void fn_800D6194(...);
extern void fn_800DC3C0(...);
extern void fn_800DC784(...);
extern void fn_800DE2F0(...);
extern void fn_800DE450(...);
extern void fn_800DFEBC(...);
extern void fn_800E542C(...);
extern void fn_800E5460(...);
extern void fn_800E56C8(...);
extern void fn_800E5758(...);
extern void fn_800E5834(...);
extern void fn_800E5F10(...);
extern void fn_800E5F18(...);
extern void fn_800E8698(...);
extern void fn_80112050(...);
extern void fn_80113BA8(...);
extern void fn_80113DFC(...);
extern void fn_801186B8(...);
extern void fn_801485BC(...);
extern void fn_801530A0(...);
extern void fn_8019A918(...);
extern void fn_8019AC64(...);
extern void fn_8019B3C0(...);
extern void fn_8019B3F8(...);
extern void fn_8019B430(...);
extern void fn_8019B468(...);
extern void fn_8019B4A0(...);
extern void fn_8019B644(...);
extern void fn_8019B64C(...);
extern void fn_8019B664(...);
extern void fn_8019B66C(...);
extern void fn_8020BCDC(...);
extern void fn_8020BD24(...);
extern void fn_8020BD40(...);
extern void fn_8020BE24(...);
extern unsigned char jumptable_802996E4;
extern unsigned char jumptable_80299714;
extern unsigned char lbl_8027D0F0;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80376528;
extern unsigned char lbl_8037851C;
extern unsigned char lbl_80378524;
extern unsigned char lbl_8037854C;
extern unsigned char lbl_80378550;
extern unsigned char lbl_80378554;
extern unsigned char lbl_80378558;
extern unsigned char lbl_8037855C;
extern unsigned char lbl_80378560;
extern unsigned char lbl_80378564;
extern unsigned char lbl_80378568;
extern unsigned char lbl_8037856C;
extern void strlen(...);

asm void fn_801140BC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_8027D0F0@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    addi r4, r6, lbl_8027D0F0@l
    stw r29, 0x24(r1)
    mr r29, r3
    mr r3, r30
    addi r4, r4, 0x530
    bl fn_800E5758
    mr r0, r3
    lwz r3, 0xe0(r30)
    mr r4, r0
    addi r5, r1, 0x8
    bl fn_80060E98
    lfs f2, 0x8(r1)
    lfs f0, lbl_8037854C(r0)
    fcmpo cr0, f2, f0
    ble L_80114130
    lfs f0, lbl_80378550(r0)
    fcmpo cr0, f2, f0
    bge L_80114130
    lfs f1, lbl_8037851C(r0)
    lfs f0, 0x10(r1)
    b L_8011413C
    L_80114130:
    lfs f0, lbl_8037851C(r0)
    fmr f1, f0
    fmr f2, f0
    L_8011413C:
    lwz r0, 0x19c(r30)
    cmpwi r0, 0x0
    bne L_80114150
    clrlwi. r0, r31, 24
    beq L_80114154
    L_80114150:
    lfs f1, 0xc(r1)
    L_80114154:
    stfs f2, 0x0(r29)
    stfs f1, 0x4(r29)
    stfs f0, 0x8(r29)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8011417C(...) {
    nofralloc
    li r0, -0x1
    stw r0, 0x14c(r3)
    blr
}

asm void fn_80114188(...) {
    nofralloc
    lwz r3, 0x19c(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_8011419C(...) {
    nofralloc
    lbz r3, 0x1b4(r3)
    blr
}

asm void fn_801141A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x11c(r3)
    bl fn_8019B3C0
    clrlwi. r0, r3, 24
    beq L_801141E0
    lwz r3, 0x11c(r31)
    bl fn_8019B468
    cmpwi r3, -0x1
    beq L_801141E0
    li r3, 0x1
    b L_801141E4
    L_801141E0:
    li r3, 0x0
    L_801141E4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801141F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x11c(r3)
    bl fn_8019B3F8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011421C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x11c(r3)
    bl fn_8019B430
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80114240(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_8027D0F0@ha
    lfs f0, lbl_8037851C(r0)
    stw r0, 0x64(r1)
    addi r5, r4, lbl_8027D0F0@l
    addi r5, r5, 0x535
    stw r31, 0x5c(r1)
    mr r31, r3
    addi r3, r1, 0x20
    stfs f0, 0x4c(r1)
    mr r4, r31
    stfs f0, 0x48(r1)
    stfs f0, 0x44(r1)
    stfs f0, 0x40(r1)
    stfs f0, 0x3c(r1)
    stfs f0, 0x38(r1)
    stfs f0, 0x34(r1)
    stfs f0, 0x30(r1)
    stfs f0, 0x2c(r1)
    bl fn_800E56C8
    lfs f2, 0x20(r1)
    mr r4, r31
    lfs f1, 0x24(r1)
    addi r3, r1, 0x14
    lfs f0, 0x28(r1)
    stfs f2, 0x44(r1)
    stfs f1, 0x48(r1)
    stfs f0, 0x4c(r1)
    bl fn_800DC3C0
    lfs f2, 0x14(r1)
    addi r3, r1, 0x8
    lfs f1, 0x18(r1)
    li r5, 0x0
    lfs f0, 0x1c(r1)
    stfs f2, 0x38(r1)
    stfs f1, 0x3c(r1)
    stfs f0, 0x40(r1)
    lwz r4, 0x118(r31)
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x8(r1)
    addi r4, r1, 0x44
    lfs f1, 0xc(r1)
    addi r5, r1, 0x38
    lfs f0, 0x10(r1)
    addi r6, r1, 0x2c
    stfs f2, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    lwz r3, 0x11c(r31)
    bl fn_8019B4A0
    lwz r3, 0x11c(r31)
    bl fn_8019A918
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80114334(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lfs f0, lbl_8037851C(r0)
    stw r0, 0x74(r1)
    clrlwi. r0, r4, 24
    stw r31, 0x6c(r1)
    mr r31, r3
    stfs f0, 0x64(r1)
    stfs f0, 0x60(r1)
    stfs f0, 0x5c(r1)
    stfs f0, 0x58(r1)
    stfs f0, 0x54(r1)
    stfs f0, 0x50(r1)
    stfs f0, 0x4c(r1)
    stfs f0, 0x48(r1)
    stfs f0, 0x44(r1)
    bne L_80114398
    lwz r3, 0x11c(r31)
    bl fn_8019B644
    cmpwi r3, 0x1
    beq L_80114398
    lwz r3, 0x11c(r31)
    bl fn_8019B644
    cmpwi r3, 0x2
    bne L_801143F4
    L_80114398:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x38
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x38(r1)
    mr r4, r31
    lfs f1, 0x3c(r1)
    addi r3, r1, 0x2c
    lfs f0, 0x40(r1)
    stfs f2, 0x5c(r1)
    stfs f1, 0x60(r1)
    stfs f0, 0x64(r1)
    bl fn_800DC3C0
    lfs f2, 0x2c(r1)
    lfs f1, 0x30(r1)
    lfs f0, 0x34(r1)
    stfs f2, 0x50(r1)
    stfs f1, 0x54(r1)
    stfs f0, 0x58(r1)
    b L_8011444C
    L_801143F4:
    lwz r4, 0x118(r31)
    addi r3, r1, 0x20
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x20(r1)
    addi r3, r1, 0x14
    lfs f1, 0x24(r1)
    lfs f0, 0x28(r1)
    stfs f2, 0x5c(r1)
    stfs f1, 0x60(r1)
    stfs f0, 0x64(r1)
    lwz r4, 0x118(r31)
    bl fn_800DC3C0
    lfs f2, 0x14(r1)
    lfs f1, 0x18(r1)
    lfs f0, 0x1c(r1)
    stfs f2, 0x50(r1)
    stfs f1, 0x54(r1)
    stfs f0, 0x58(r1)
    L_8011444C:
    lwz r4, 0x118(r31)
    addi r3, r1, 0x8
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f3, 0x8(r1)
    addi r4, r1, 0x5c
    lfs f2, 0xc(r1)
    addi r5, r1, 0x50
    lfs f1, 0x10(r1)
    addi r6, r1, 0x44
    lfs f0, lbl_8037851C(r0)
    stfs f3, 0x44(r1)
    stfs f2, 0x48(r1)
    stfs f1, 0x4c(r1)
    stfs f0, 0x60(r1)
    lwz r3, 0x11c(r31)
    bl fn_8019B4A0
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801144B0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f0, lbl_8037851C(r0)
    stw r0, 0x34(r1)
    lfs f1, lbl_80378554(r0)
    stw r31, 0x2c(r1)
    mr r31, r3
    stfs f0, 0x18(r1)
    stfs f1, 0x14(r1)
    stfs f0, 0x1c(r1)
    lwz r4, 0x118(r3)
    cmplwi r4, 0x0
    beq L_80114514
    lwz r12, 0x40(r4)
    addi r3, r1, 0x8
    li r5, 0x1
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x8(r1)
    lfs f1, 0xc(r1)
    lfs f0, 0x10(r1)
    stfs f2, 0x14(r1)
    stfs f1, 0x18(r1)
    stfs f0, 0x1c(r1)
    L_80114514:
    lwz r3, 0x11c(r31)
    bl fn_8019B664
    cmpwi r3, 0x3
    bne L_80114570
    lwz r0, 0x120(r31)
    cmplwi r0, 0x0
    beq L_80114570
    addi r3, r31, 0xb0
    li r4, 0x0
    bl fn_801186B8
    lbz r0, 0x0(r3)
    cmpwi r0, 0x73
    bne L_8011455C
    lwz r3, 0x120(r31)
    addi r4, r1, 0x14
    lwz r5, 0x144(r31)
    bl fn_8019AC64
    b L_80114580
    L_8011455C:
    lwz r3, 0x120(r31)
    addi r4, r1, 0x14
    li r5, 0x0
    bl fn_8019AC64
    b L_80114580
    L_80114570:
    lwz r3, 0x11c(r31)
    addi r4, r1, 0x14
    li r5, 0x0
    bl fn_8019AC64
    L_80114580:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80114594(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_8027D0F0@ha
    stw r0, 0x54(r1)
    li r0, 0x0
    addi r5, r5, lbl_8027D0F0@l
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r5, 0x3b
    stw r30, 0x48(r1)
    mr r30, r4
    stw r0, 0x40(r1)
    stw r0, 0x34(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    stw r0, 0x30(r1)
    stw r0, 0x38(r1)
    stw r0, 0x34(r1)
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x3b
    bl fn_800C9F5C
    cmpwi r30, 0x2
    stw r30, 0x144(r31)
    beq L_80114680
    bge L_8011461C
    cmpwi r30, 0x0
    beq L_80114628
    bge L_80114654
    b L_801146D4
    L_8011461C:
    cmpwi r30, 0x4
    bge L_801146D4
    b L_801146AC
    L_80114628:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x53b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x53b
    bl fn_800C9F5C
    b L_801146D4
    L_80114654:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x540
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x540
    bl fn_800C9F5C
    b L_801146D4
    L_80114680:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x540
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x540
    bl fn_800C9F5C
    b L_801146D4
    L_801146AC:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x549
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x549
    bl fn_800C9F5C
    L_801146D4:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x549
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x3c(r1)
    addi r3, r1, 0x3c
    li r4, 0x0
    addi r6, r6, 0x549
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80114794
    addi r3, r1, 0x3c
    bl fn_800C9C50
    mr r4, r3
    addi r3, r1, 0xc
    addi r5, r1, 0x8
    bl fn_800CA320
    addi r3, r1, 0x18
    addi r4, r31, 0x154
    addi r5, r1, 0xc
    bl fn_800CC108
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x18
    bl fn_800DE450
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x18
    srwi r30, r0, 31
    bl fn_800CA2C4
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800CA2C4
    cmplwi r30, 0x0
    bne L_80114794
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x53b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0x3c
    addi r4, r4, 0x53b
    bl fn_800C9F5C
    L_80114794:
    addi r3, r1, 0x30
    addi r4, r1, 0x3c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    mr r4, r31
    addi r3, r1, 0x24
    addi r5, r1, 0x3c
    bl fn_80113DFC
    addi r3, r1, 0x3c
    addi r4, r1, 0x24
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800CA2C4
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x510
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x510
    bl fn_800C9F5C
    addi r3, r1, 0x3c
    bl fn_800C9C50
    lwz r5, 0x188(r31)
    mr r4, r3
    mr r3, r31
    li r6, 0x0
    li r7, 0x1
    bl fn_80113BA8
    addi r3, r31, 0x160
    addi r4, r1, 0x30
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    lwz r4, 0x11c(r31)
    li r5, 0x0
    li r0, 0x1
    addi r3, r1, 0x30
    stb r5, 0x14d(r4)
    li r4, -0x1
    stb r0, 0x1a4(r31)
    bl fn_800CA2C4
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800CA2C4
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80114878(...) {
    nofralloc
    lfs f1, lbl_8037851C(r0)
    lfs f0, 0x104(r3)
    fcmpu cr0, f1, f0
    mfcr r0
    extrwi r0, r0, 1, 2
    xori r0, r0, 0x1
    clrlwi r3, r0, 24
    blr
}

asm void fn_80114898(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stfd f29, 0x20(r1)
    psq_st f29, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    lwz r12, 0x40(r31)
    mr r4, r31
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f31, 0x8(r1)
    mr r3, r31
    lfs f30, 0xc(r1)
    lfs f29, 0x10(r1)
    lfs f1, lbl_80378558(r0)
    bl fn_800E5460
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L_8011490C
    lfs f1, lbl_80378558(r0)
    bl fn_800E5460
    L_8011490C:
    lfs f1, lbl_8037855C(r0)
    mr r3, r31
    li r4, 0x80
    li r5, 0x270f
    bl fn_800E542C
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L_8011493C
    lfs f1, lbl_8037855C(r0)
    li r4, 0x80
    li r5, 0x270f
    bl fn_800E542C
    L_8011493C:
    lis r3, lbl_8027D0F0@ha
    fmr f1, f31
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f30
    fmr f3, f29
    addi r3, r3, 0x552
    li r4, 0x64
    bl fn_801485BC
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    psq_l f29, 0x28(r1), 0, 0
    lfd f29, 0x20(r1)
    lwz r0, 0x54(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80114988(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027D0F0@ha
    li r6, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8027D0F0@l
    li r0, 0x1
    li r7, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r4, r4, 0x569
    stb r0, 0x184(r3)
    lwz r0, 0x188(r3)
    slwi r5, r0, 1
    bl fn_80113BA8
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x160
    addi r4, r4, 0x3b
    bl fn_800C9F5C
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x3b
    bl fn_800C9F5C
    li r0, 0x1
    stb r0, 0x1a4(r31)
    stb r0, 0x1a6(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80114A34(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stfd f30, 0x150(r1)
    psq_st f30, 0x158(r1), 0, 0
    stfd f29, 0x140(r1)
    psq_st f29, 0x148(r1), 0, 0
    stfd f28, 0x130(r1)
    psq_st f28, 0x138(r1), 0, 0
    stfd f27, 0x120(r1)
    psq_st f27, 0x128(r1), 0, 0
    stw r31, 0x11c(r1)
    stw r30, 0x118(r1)
    stw r29, 0x114(r1)
    li r0, 0x0
    mr r30, r3
    stw r0, 0x108(r1)
    mr r31, r4
    mr r4, r30
    addi r3, r1, 0xec
    stw r0, 0x104(r1)
    li r5, 0x0
    stw r0, 0x10c(r1)
    stw r0, 0x108(r1)
    lwz r12, 0x40(r30)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lis r3, lbl_8027D0F0@ha
    lfs f31, 0xec(r1)
    addi r3, r3, lbl_8027D0F0@l
    lfs f30, 0xf0(r1)
    lfs f29, 0xf4(r1)
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r30, 0x16c
    addi r4, r4, 0x3b
    bl fn_800C9F5C
    lwz r3, 0x11c(r30)
    cmplwi r3, 0x0
    beq L_80114B94
    bl fn_8019B664
    mr r29, r3
    lwz r3, 0x11c(r30)
    bl fn_800DFEBC
    cmpwi r29, 0x3
    bne L_80114B20
    lis r4, lbl_8027D0F0@ha
    lwz r3, 0x11c(r30)
    addi r5, r4, lbl_8027D0F0@l
    mr r4, r30
    addi r5, r5, 0x1bf
    bl fn_800E5834
    b L_80114B38
    L_80114B20:
    lis r4, lbl_8027D0F0@ha
    lwz r3, 0x11c(r30)
    addi r5, r4, lbl_8027D0F0@l
    mr r4, r30
    addi r5, r5, 0x1c6
    bl fn_800E5834
    L_80114B38:
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xa4
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x1cd
    bl fn_800CA320
    lwz r3, 0x11c(r30)
    bl fn_8019B64C
    mr r4, r3
    addi r3, r1, 0xb0
    addi r5, r1, 0xa4
    bl fn_800CC788
    addi r3, r30, 0x154
    addi r4, r1, 0xb0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0xb0
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800CA2C4
    L_80114B94:
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xbc
    addi r5, r4, lbl_8027D0F0@l
    addi r4, r30, 0x154
    addi r5, r5, 0x1cf
    bl fn_800CC170
    lwz r3, 0xdc(r30)
    addi r4, r1, 0xbc
    bl fn_800DE2F0
    cntlzw r0, r3
    addi r3, r1, 0xbc
    srwi r29, r0, 5
    li r4, -0x1
    bl fn_800CA2C4
    clrlwi. r0, r29, 24
    beq L_80114BDC
    li r0, 0x1
    stb r0, 0x1a4(r30)
    L_80114BDC:
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xe0
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x10
    addi r4, r4, 0x515
    bl fn_800CA320
    mr r4, r30
    addi r3, r1, 0xd4
    addi r5, r1, 0xe0
    bl fn_80113DFC
    addi r3, r1, 0x104
    addi r4, r1, 0xd4
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0xd4
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0xe0
    li r4, -0x1
    bl fn_800CA2C4
    cmpwi r31, 0x0
    beq L_80114C98
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x8c
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x56e
    bl fn_800CA320
    addi r3, r1, 0x98
    addi r4, r30, 0x154
    addi r5, r1, 0x8c
    bl fn_800CC108
    lwz r3, 0xdc(r30)
    addi r4, r1, 0x98
    bl fn_800DE450
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x98
    srwi r29, r0, 31
    bl fn_800CA2C4
    addi r3, r1, 0x8c
    li r4, -0x1
    bl fn_800CA2C4
    cmplwi r29, 0x0
    bne L_80114CC0
    L_80114C98:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x510
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r30, 0x16c
    addi r4, r4, 0x510
    bl fn_800C9F5C
    L_80114CC0:
    addi r3, r1, 0x104
    bl fn_800C9C50
    lwz r5, 0x188(r30)
    mr r4, r3
    mr r3, r30
    li r6, 0x0
    li r7, 0x1
    bl fn_80113BA8
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x56e
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x104(r1)
    addi r3, r1, 0x104
    li r4, 0x0
    addi r6, r6, 0x56e
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80114D44
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r30, 0x160
    addi r4, r4, 0x3b
    bl fn_800C9F5C
    b L_80114D6C
    L_80114D44:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x515
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r30, 0x160
    addi r4, r4, 0x515
    bl fn_800C9F5C
    L_80114D6C:
    lwz r29, 0x118(r30)
    lfs f1, lbl_8037851C(r0)
    cmplwi r29, 0x0
    stfs f1, 0x100(r1)
    stfs f1, 0xfc(r1)
    stfs f1, 0xf8(r1)
    bne L_80114D8C
    b L_80114E30
    L_80114D8C:
    lwz r12, 0x40(r30)
    mr r4, r30
    addi r3, r1, 0x74
    stfs f1, 0x4c(r1)
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f1, 0x48(r1)
    stfs f1, 0x44(r1)
    stfs f1, 0x58(r1)
    stfs f1, 0x54(r1)
    stfs f1, 0x50(r1)
    mtctr r12
    bctrl
    lfs f2, 0x74(r1)
    mr r4, r29
    lfs f1, 0x78(r1)
    addi r3, r1, 0x80
    lfs f0, 0x7c(r1)
    li r5, 0x0
    stfs f2, 0x5c(r1)
    stfs f1, 0x60(r1)
    stfs f0, 0x64(r1)
    lwz r12, 0x40(r29)
    stfs f2, 0x44(r1)
    lwz r12, 0x38(r12)
    stfs f1, 0x48(r1)
    stfs f0, 0x4c(r1)
    mtctr r12
    bctrl
    lfs f2, 0x80(r1)
    addi r3, r1, 0x5c
    lfs f1, 0x84(r1)
    addi r4, r1, 0x68
    lfs f0, 0x88(r1)
    stfs f2, 0x50(r1)
    stfs f1, 0x54(r1)
    stfs f0, 0x58(r1)
    stfs f2, 0x68(r1)
    stfs f1, 0x6c(r1)
    stfs f0, 0x70(r1)
    bl fn_8020BE24
    L_80114E30:
    lwz r3, lbl_80376528(r0)
    lfs f0, 0x128(r30)
    lfs f27, 0xe0(r3)
    fmuls f0, f0, f27
    fcmpo cr0, f1, f0
    bge L_80114F4C
    lwz r0, 0x118(r30)
    cmplwi r0, 0x0
    bne L_80114E64
    lfs f0, 0x48(r30)
    lfs f1, lbl_8037851C(r0)
    lfs f2, 0x50(r30)
    b L_80114F04
    L_80114E64:
    lwz r12, 0x40(r30)
    mr r4, r30
    addi r3, r1, 0x2c
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x118(r30)
    addi r3, r1, 0x38
    lfs f28, 0x2c(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x48(r30)
    addi r3, r1, 0x20
    lfs f1, lbl_8037851C(r0)
    mr r4, r3
    fsubs f0, f28, f0
    lfs f2, 0x38(r1)
    stfs f1, 0x18(r1)
    fsubs f0, f2, f0
    stfs f1, 0x1c(r1)
    stfs f0, 0x14(r1)
    lfs f0, 0x60(r30)
    fneg f0, f0
    stfs f1, 0x24(r1)
    stfs f1, 0x28(r1)
    stfs f0, 0x20(r1)
    lfs f0, 0x128(r30)
    fmuls f1, f0, f27
    bl fn_8020BD24
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    mr r5, r3
    bl fn_8020BCDC
    lfs f1, lbl_8037851C(r0)
    lfs f0, 0x14(r1)
    fmr f2, f1
    L_80114F04:
    stfs f0, 0xf8(r1)
    mr r3, r30
    lwz r5, lbl_80376528(r0)
    addi r4, r1, 0xc8
    stfs f1, 0xfc(r1)
    lwz r7, 0xf8(r1)
    stfs f2, 0x100(r1)
    lwz r6, 0xfc(r1)
    lwz r0, 0x100(r1)
    stw r7, 0xc8(r1)
    lfs f2, lbl_8037851C(r0)
    stw r6, 0xcc(r1)
    stw r0, 0xd0(r1)
    lwz r12, 0x40(r30)
    lfs f1, 0xe4(r5)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    L_80114F4C:
    li r0, 0x0
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    fmr f1, f31
    fmr f2, f30
    stw r0, 0x140(r30)
    fmr f3, f29
    addi r3, r3, 0x578
    li r4, 0x64
    bl fn_801485BC
    li r0, 0x1
    addi r3, r1, 0x104
    stb r0, 0x1a4(r30)
    li r4, -0x1
    bl fn_800CA2C4
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    psq_l f30, 0x158(r1), 0, 0
    lfd f30, 0x150(r1)
    psq_l f29, 0x148(r1), 0, 0
    lfd f29, 0x140(r1)
    psq_l f28, 0x138(r1), 0, 0
    lfd f28, 0x130(r1)
    psq_l f27, 0x128(r1), 0, 0
    lfd f27, 0x120(r1)
    lwz r31, 0x11c(r1)
    lwz r30, 0x118(r1)
    lwz r0, 0x174(r1)
    lwz r29, 0x114(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}

asm void fn_80114FCC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lfs f0, lbl_8037851C(r0)
    li r5, 0x0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    mr r30, r3
    mr r4, r30
    addi r3, r1, 0x4c
    stw r29, 0x74(r1)
    stw r28, 0x70(r1)
    lwz r12, 0x40(r30)
    stfs f0, 0x60(r1)
    lwz r12, 0x38(r12)
    stfs f0, 0x5c(r1)
    stfs f0, 0x58(r1)
    mtctr r12
    bctrl
    lfs f1, lbl_80378560(r0)
    li r28, 0x0
    lfs f0, 0x4c(r30)
    li r29, 0x0
    lfs f2, 0x50(r1)
    li r3, 0xc8
    lfs f3, 0x4c(r1)
    fadds f0, f1, f0
    stfs f2, 0x5c(r1)
    lfs f1, 0x54(r1)
    stfs f3, 0x58(r1)
    stfs f1, 0x60(r1)
    stfs f0, 0x5c(r1)
    bl fn_800C48D4
    mr. r31, r3
    beq L_80115164
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x122
    bl fn_800CA320
    lis r3, lbl_8033BFB8@ha
    li r29, 0x1
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x4
    beq L_801150C8
    bge L_8011509C
    cmpwi r0, 0x2
    beq L_801150A8
    bge L_801150B8
    b L_801150E8
    L_8011509C:
    cmpwi r0, 0x6
    bge L_801150E8
    b L_801150D8
    L_801150A8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0x68
    b L_801150F4
    L_801150B8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0x74
    b L_801150F4
    L_801150C8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0x80
    b L_801150F4
    L_801150D8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0x8c
    b L_801150F4
    L_801150E8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0x98
    L_801150F4:
    addi r3, r1, 0x1c
    addi r5, r1, 0xc
    bl fn_800CA320
    lwz r6, 0x58(r1)
    mr r4, r30
    lwz r5, 0x5c(r1)
    addi r3, r1, 0x34
    lwz r0, 0x60(r1)
    li r28, 0x1
    stw r6, 0x28(r1)
    stw r5, 0x2c(r1)
    stw r0, 0x30(r1)
    bl fn_800DC3C0
    lwz r7, 0x34(r1)
    mr r3, r31
    lwz r4, 0x38(r1)
    addi r5, r1, 0x10
    lwz r0, 0x3c(r1)
    addi r6, r1, 0x1c
    stw r7, 0x40(r1)
    addi r7, r1, 0x28
    addi r8, r1, 0x40
    li r9, 0x0
    stw r4, 0x44(r1)
    stw r0, 0x48(r1)
    lwz r4, 0xac(r30)
    bl fn_801530A0
    mr r31, r3
    L_80115164:
    lwz r3, 0xac(r30)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r29
    beq L_80115190
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800CA2C4
    L_80115190:
    extsb. r0, r28
    beq L_801151A4
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800CA2C4
    L_801151A4:
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    lwz r28, 0x70(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801151C4(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    lfs f0, lbl_8037851C(r0)
    li r5, 0x0
    stw r0, 0xc4(r1)
    stw r31, 0xbc(r1)
    stw r30, 0xb8(r1)
    mr r30, r3
    mr r4, r30
    addi r3, r1, 0x90
    stw r29, 0xb4(r1)
    stw r28, 0xb0(r1)
    lwz r12, 0x40(r30)
    stfs f0, 0xa4(r1)
    lwz r12, 0x38(r12)
    stfs f0, 0xa0(r1)
    stfs f0, 0x9c(r1)
    mtctr r12
    bctrl
    lfs f1, lbl_80378560(r0)
    li r0, 0x0
    lfs f0, 0x4c(r30)
    li r28, 0x0
    lfs f2, 0x94(r1)
    li r29, 0x0
    lfs f3, 0x90(r1)
    fadds f0, f1, f0
    lfs f1, 0x98(r1)
    li r3, 0xc8
    stfs f2, 0xa0(r1)
    stfs f3, 0x9c(r1)
    stfs f1, 0xa4(r1)
    stfs f0, 0xa0(r1)
    stw r0, 0x140(r30)
    bl fn_800C48D4
    mr. r31, r3
    beq L_80115364
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x54
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x10
    addi r4, r4, 0x122
    bl fn_800CA320
    lis r3, lbl_8033BFB8@ha
    li r29, 0x1
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x4
    beq L_801152C8
    bge L_8011529C
    cmpwi r0, 0x2
    beq L_801152A8
    bge L_801152B8
    b L_801152E8
    L_8011529C:
    cmpwi r0, 0x6
    bge L_801152E8
    b L_801152D8
    L_801152A8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0xa1
    b L_801152F4
    L_801152B8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0xb1
    b L_801152F4
    L_801152C8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0xc1
    b L_801152F4
    L_801152D8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0xd1
    b L_801152F4
    L_801152E8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r4, r3, 0xe1
    L_801152F4:
    addi r3, r1, 0x60
    addi r5, r1, 0x14
    bl fn_800CA320
    lwz r6, 0x9c(r1)
    mr r4, r30
    lwz r5, 0xa0(r1)
    addi r3, r1, 0x78
    lwz r0, 0xa4(r1)
    li r28, 0x1
    stw r6, 0x6c(r1)
    stw r5, 0x70(r1)
    stw r0, 0x74(r1)
    bl fn_800DC3C0
    lwz r7, 0x78(r1)
    mr r3, r31
    lwz r4, 0x7c(r1)
    addi r5, r1, 0x54
    lwz r0, 0x80(r1)
    addi r6, r1, 0x60
    stw r7, 0x84(r1)
    addi r7, r1, 0x6c
    addi r8, r1, 0x84
    li r9, 0x0
    stw r4, 0x88(r1)
    stw r0, 0x8c(r1)
    lwz r4, 0xac(r30)
    bl fn_801530A0
    mr r31, r3
    L_80115364:
    lwz r3, 0xac(r30)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r29
    beq L_80115390
    addi r3, r1, 0x54
    li r4, -0x1
    bl fn_800CA2C4
    L_80115390:
    extsb. r0, r28
    beq L_801153A4
    addi r3, r1, 0x60
    li r4, -0x1
    bl fn_800CA2C4
    L_801153A4:
    li r28, 0x0
    li r31, 0x0
    li r3, 0xc8
    bl fn_800C48D4
    mr. r29, r3
    beq L_80115454
    mr r4, r30
    addi r3, r1, 0x3c
    bl fn_800DC3C0
    lwz r10, 0x3c(r1)
    lis r3, lbl_8027D0F0@ha
    lwz r9, 0x40(r1)
    addi r4, r3, lbl_8027D0F0@l
    lwz r8, 0x44(r1)
    addi r3, r1, 0x24
    lwz r7, 0x9c(r1)
    addi r4, r4, 0x586
    lwz r6, 0xa0(r1)
    addi r5, r1, 0xc
    lwz r0, 0xa4(r1)
    stw r10, 0x48(r1)
    stw r9, 0x4c(r1)
    stw r8, 0x50(r1)
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r0, 0x38(r1)
    bl fn_800CA320
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x122
    li r28, 0x1
    bl fn_800CA320
    lwz r4, 0xac(r30)
    mr r3, r29
    addi r5, r1, 0x18
    addi r6, r1, 0x24
    addi r7, r1, 0x30
    addi r8, r1, 0x48
    li r31, 0x1
    li r9, 0x0
    bl fn_801530A0
    mr r29, r3
    L_80115454:
    lwz r3, 0xac(r30)
    mr r4, r29
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r31
    beq L_80115480
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800CA2C4
    L_80115480:
    extsb. r0, r28
    beq L_80115494
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800CA2C4
    L_80115494:
    lis r3, lbl_8027D0F0@ha
    lfs f1, 0x9c(r1)
    addi r3, r3, lbl_8027D0F0@l
    lfs f2, 0xa0(r1)
    lfs f3, 0xa4(r1)
    addi r3, r3, 0x595
    li r4, 0x64
    bl fn_801485BC
    lwz r3, lbl_803754E0(r0)
    li r4, 0x4
    bl fn_800257C4
    li r0, 0x1
    stb r0, 0x1a4(r30)
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r29, 0xb4(r1)
    lwz r28, 0xb0(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_801154E8(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stfd f30, 0x170(r1)
    psq_st f30, 0x178(r1), 0, 0
    stfd f29, 0x160(r1)
    psq_st f29, 0x168(r1), 0, 0
    stfd f28, 0x150(r1)
    psq_st f28, 0x158(r1), 0, 0
    stfd f27, 0x140(r1)
    psq_st f27, 0x148(r1), 0, 0
    stmw r27, 0x12c(r1)
    li r0, 0x0
    mr r28, r3
    stw r0, 0x110(r1)
    mr r29, r4
    mr r30, r5
    mr r4, r28
    stw r0, 0x10c(r1)
    mr r31, r6
    addi r3, r1, 0xf4
    li r5, 0x0
    stw r0, 0x114(r1)
    stw r0, 0x110(r1)
    lwz r12, 0x40(r28)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r3, 0x11c(r28)
    lfs f30, 0xf4(r1)
    cmplwi r3, 0x0
    lfs f29, 0xf8(r1)
    lfs f28, 0xfc(r1)
    beq L_80115620
    bl fn_8019B664
    mr r27, r3
    lwz r3, 0x11c(r28)
    bl fn_800DFEBC
    cmpwi r27, 0x3
    bne L_801155AC
    lis r4, lbl_8027D0F0@ha
    lwz r3, 0x11c(r28)
    addi r5, r4, lbl_8027D0F0@l
    mr r4, r28
    addi r5, r5, 0x1bf
    bl fn_800E5834
    b L_801155C4
    L_801155AC:
    lis r4, lbl_8027D0F0@ha
    lwz r3, 0x11c(r28)
    addi r5, r4, lbl_8027D0F0@l
    mr r4, r28
    addi r5, r5, 0x1c6
    bl fn_800E5834
    L_801155C4:
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x64
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x1cd
    bl fn_800CA320
    lwz r3, 0x11c(r28)
    bl fn_8019B64C
    mr r4, r3
    addi r3, r1, 0x70
    addi r5, r1, 0x64
    bl fn_800CC788
    addi r3, r28, 0x154
    addi r4, r1, 0x70
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0x70
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x64
    li r4, -0x1
    bl fn_800CA2C4
    L_80115620:
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x7c
    addi r5, r4, lbl_8027D0F0@l
    addi r4, r28, 0x154
    addi r5, r5, 0x1cf
    bl fn_800CC170
    lwz r3, 0xdc(r28)
    addi r4, r1, 0x7c
    bl fn_800DE2F0
    cntlzw r0, r3
    addi r3, r1, 0x7c
    srwi r27, r0, 5
    li r4, -0x1
    bl fn_800CA2C4
    clrlwi. r0, r27, 24
    beq L_80115668
    li r0, 0x1
    stb r0, 0x1a4(r28)
    L_80115668:
    clrlwi. r0, r30, 24
    bne L_80115680
    lwz r3, lbl_80376528(r0)
    lwz r0, 0xe8(r3)
    stw r0, 0x14c(r28)
    stw r29, 0x148(r28)
    L_80115680:
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xe8
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x24
    addi r4, r4, 0x5a8
    bl fn_800CA320
    mr r4, r28
    addi r3, r1, 0xdc
    addi r5, r1, 0xe8
    bl fn_80113DFC
    addi r3, r1, 0x10c
    addi r4, r1, 0xdc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0xdc
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0xe8
    li r4, -0x1
    bl fn_800CA2C4
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x510
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r28, 0x16c
    addi r4, r4, 0x510
    bl fn_800C9F5C
    addi r3, r1, 0x10c
    bl fn_800C9C50
    lwz r5, 0x188(r28)
    mr r4, r3
    mr r3, r28
    li r6, 0x0
    li r7, 0x1
    bl fn_80113BA8
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5a8
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r28, 0x160
    addi r4, r4, 0x5a8
    bl fn_800C9F5C
    lwz r12, 0x40(r28)
    mr r4, r28
    lfs f0, lbl_8037851C(r0)
    addi r3, r1, 0x4c
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f0, 0x108(r1)
    lfs f31, 0x150(r28)
    stfs f0, 0x104(r1)
    stfs f0, 0x100(r1)
    mtctr r12
    bctrl
    lwz r4, 0x118(r28)
    addi r3, r1, 0x58
    lfs f27, 0x4c(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8037851C(r0)
    addi r3, r1, 0x40
    stfs f27, 0x28(r1)
    mr r4, r3
    stfs f1, 0x2c(r1)
    stfs f1, 0x30(r1)
    lfs f0, 0x60(r28)
    fneg f0, f0
    stfs f1, 0x44(r1)
    stfs f1, 0x48(r1)
    stfs f0, 0x40(r1)
    bl fn_8020BD40
    fmr f1, f31
    addi r3, r1, 0x40
    mr r4, r3
    bl fn_8020BD24
    addi r3, r1, 0x28
    addi r4, r1, 0x40
    addi r5, r1, 0x34
    bl fn_8020BCDC
    lfs f2, lbl_8037851C(r0)
    mr r3, r28
    lfs f0, 0x34(r1)
    addi r4, r1, 0xd0
    stfs f2, 0x104(r1)
    lwz r5, lbl_80376528(r0)
    stfs f0, 0x100(r1)
    lwz r6, 0x104(r1)
    stfs f2, 0x108(r1)
    lwz r7, 0x100(r1)
    lwz r0, 0x108(r1)
    stw r7, 0xd0(r1)
    stw r6, 0xd4(r1)
    stw r0, 0xd8(r1)
    lwz r12, 0x40(r28)
    lfs f1, 0xf0(r5)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    mr r3, r28
    stw r0, 0x140(r28)
    lwz r4, lbl_80376528(r0)
    lfs f0, 0xf4(r4)
    lfs f1, 0xf8(r4)
    fctiwz f0, f0
    lwz r5, 0xfc(r4)
    stfd f0, 0x118(r1)
    lwz r4, 0x11c(r1)
    bl fn_800E542C
    lwz r3, 0x118(r28)
    lwz r0, 0x144(r3)
    cmpwi r0, 0x2
    beq L_801158A4
    bge L_8011587C
    cmpwi r0, 0x1
    bge L_801158E8
    b L_80115908
    L_8011587C:
    cmpwi r0, 0x4
    bge L_80115908
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x3d6
    li r4, 0x64
    bl fn_801485BC
    L_801158A4:
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x3ee
    li r4, 0x64
    bl fn_801485BC
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x405
    li r4, 0x64
    bl fn_801485BC
    b L_80115A30
    L_801158E8:
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x405
    li r4, 0x64
    bl fn_801485BC
    L_80115908:
    clrlwi. r0, r31, 24
    beq L_80115934
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x3ee
    li r4, 0x64
    bl fn_801485BC
    b L_80115A30
    L_80115934:
    lwz r3, 0x118(r28)
    lwz r3, 0x11c(r3)
    cmplwi r3, 0x0
    beq L_8011594C
    bl fn_8019B664
    b L_80115950
    L_8011594C:
    li r3, 0x0
    L_80115950:
    cmplwi r3, 0xb
    bgt L_80115A10
    lis r4, jumptable_802996E4@ha
    slwi r0, r3, 2
    addi r3, r4, jumptable_802996E4@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r3, 0x118(r28)
    lwz r0, 0x140(r3)
    cmpwi r0, 0x0
    bne L_801159A4
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x41d
    li r4, 0x64
    bl fn_801485BC
    b L_80115A30
    L_801159A4:
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x432
    li r4, 0x64
    bl fn_801485BC
    b L_80115A30
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x445
    li r4, 0x64
    bl fn_801485BC
    b L_80115A30
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x41d
    li r4, 0x64
    bl fn_801485BC
    b L_80115A30
    L_80115A10:
    lis r3, lbl_8027D0F0@ha
    fmr f1, f30
    addi r3, r3, lbl_8027D0F0@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0x41d
    li r4, 0x64
    bl fn_801485BC
    L_80115A30:
    cmpwi r29, 0x1
    bne L_80115AC8
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xc4
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x20
    addi r4, r4, 0x5b1
    bl fn_800CA320
    lwz r3, 0xac(r28)
    addi r4, r1, 0xc4
    bl fn_800E8698
    lfs f1, lbl_80378524(r0)
    li r4, 0x3c
    fmr f2, f1
    bl fn_800DC784
    addi r3, r1, 0xc4
    li r4, -0x1
    bl fn_800CA2C4
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xb8
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x5b8
    bl fn_800CA320
    lwz r3, 0xac(r28)
    addi r4, r1, 0xb8
    bl fn_800E8698
    lfs f1, lbl_80378524(r0)
    li r4, 0x3c
    fmr f2, f1
    bl fn_800DC784
    addi r3, r1, 0xb8
    li r4, -0x1
    bl fn_800CA2C4
    lwz r3, lbl_803754E0(r0)
    li r4, 0x10
    bl fn_800257C4
    b L_80115C04
    L_80115AC8:
    cmpwi r29, 0x2
    bne L_80115B60
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xac
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x18
    addi r4, r4, 0x5b1
    bl fn_800CA320
    lwz r3, 0xac(r28)
    addi r4, r1, 0xac
    bl fn_800E8698
    lfs f1, lbl_8037855C(r0)
    li r4, 0x3c
    lfs f2, lbl_80378524(r0)
    bl fn_800DC784
    addi r3, r1, 0xac
    li r4, -0x1
    bl fn_800CA2C4
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xa0
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x14
    addi r4, r4, 0x5b8
    bl fn_800CA320
    lwz r3, 0xac(r28)
    addi r4, r1, 0xa0
    bl fn_800E8698
    lfs f1, lbl_8037855C(r0)
    li r4, 0x3c
    lfs f2, lbl_80378524(r0)
    bl fn_800DC784
    addi r3, r1, 0xa0
    li r4, -0x1
    bl fn_800CA2C4
    lwz r3, lbl_803754E0(r0)
    li r4, 0x10
    bl fn_800257C4
    b L_80115C04
    L_80115B60:
    cmpwi r29, 0x3
    bne L_80115BF8
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x94
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x10
    addi r4, r4, 0x5b1
    bl fn_800CA320
    lwz r3, 0xac(r28)
    addi r4, r1, 0x94
    bl fn_800E8698
    lfs f1, lbl_80378564(r0)
    li r4, 0x3c
    lfs f2, lbl_80378524(r0)
    bl fn_800DC784
    addi r3, r1, 0x94
    li r4, -0x1
    bl fn_800CA2C4
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x88
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x5b8
    bl fn_800CA320
    lwz r3, 0xac(r28)
    addi r4, r1, 0x88
    bl fn_800E8698
    lfs f1, lbl_80378564(r0)
    li r4, 0x3c
    lfs f2, lbl_80378524(r0)
    bl fn_800DC784
    addi r3, r1, 0x88
    li r4, -0x1
    bl fn_800CA2C4
    lwz r3, lbl_803754E0(r0)
    li r4, 0x10
    bl fn_800257C4
    b L_80115C04
    L_80115BF8:
    lwz r3, lbl_803754E0(r0)
    li r4, 0x8
    bl fn_800257C4
    L_80115C04:
    li r3, 0x1
    li r0, 0x0
    stb r3, 0x1a4(r28)
    addi r3, r1, 0x10c
    li r4, -0x1
    stb r0, 0x1a0(r28)
    bl fn_800CA2C4
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    psq_l f30, 0x178(r1), 0, 0
    lfd f30, 0x170(r1)
    psq_l f29, 0x168(r1), 0, 0
    lfd f29, 0x160(r1)
    psq_l f28, 0x158(r1), 0, 0
    lfd f28, 0x150(r1)
    psq_l f27, 0x148(r1), 0, 0
    lfd f27, 0x140(r1)
    lmw r27, 0x12c(r1)
    lwz r0, 0x194(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void fn_80115C5C(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0xf4(r1)
    li r0, 0x1
    stw r31, 0xec(r1)
    mr r31, r3
    stw r30, 0xe8(r1)
    mr r30, r4
    cmplwi r30, 0x7
    stw r29, 0xe4(r1)
    mr r29, r5
    stw r28, 0xe0(r1)
    stw r6, 0xcc(r1)
    stw r6, 0xc0(r1)
    stw r6, 0xc8(r1)
    stw r6, 0xd0(r1)
    stw r6, 0xcc(r1)
    stw r6, 0xbc(r1)
    stw r6, 0xc4(r1)
    stw r6, 0xc0(r1)
    stb r0, 0x1a8(r3)
    stw r30, 0x144(r3)
    bgt L_80115E78
    lis r3, jumptable_80299714@ha
    slwi r0, r30, 2
    addi r3, r3, jumptable_80299714@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5c0
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x5c0
    bl fn_800C9F5C
    b L_80115E78
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5c5
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x5c5
    bl fn_800C9F5C
    li r0, 0x0
    stw r0, 0x140(r31)
    b L_80115E78
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5c5
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x5c5
    bl fn_800C9F5C
    li r0, 0x1
    stw r0, 0x140(r31)
    b L_80115E78
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5ca
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x5ca
    bl fn_800C9F5C
    li r3, 0x0
    stw r3, 0x140(r31)
    lwz r0, 0x19c(r31)
    cmpwi r0, 0x0
    beq L_80115E78
    stb r3, 0x1a8(r31)
    b L_80115E78
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x53b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x53b
    bl fn_800C9F5C
    li r0, 0x0
    stw r0, 0x140(r31)
    b L_80115E78
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x540
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x540
    bl fn_800C9F5C
    li r0, 0x0
    stw r0, 0x140(r31)
    b L_80115E78
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x540
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x540
    bl fn_800C9F5C
    li r0, 0x0
    stw r0, 0x140(r31)
    b L_80115E78
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x549
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x549
    bl fn_800C9F5C
    li r0, 0x0
    stw r0, 0x140(r31)
    L_80115E78:
    cmpwi r30, 0x3
    bge L_80115EE0
    lwz r0, 0x140(r31)
    cmpwi r0, 0x0
    bne L_80115EB8
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5cf
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x5cf
    bl fn_800CA190
    b L_80115EE0
    L_80115EB8:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5d1
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x5d1
    bl fn_800CA190
    L_80115EE0:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5d3
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0xc8(r1)
    addi r3, r1, 0xc8
    li r4, 0x0
    addi r6, r6, 0x5d3
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80115FA0
    addi r3, r1, 0xc8
    bl fn_800C9C50
    mr r4, r3
    addi r3, r1, 0x80
    addi r5, r1, 0x18
    bl fn_800CA320
    addi r3, r1, 0x8c
    addi r4, r31, 0x154
    addi r5, r1, 0x80
    bl fn_800CC108
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x8c
    bl fn_800DE450
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x8c
    srwi r28, r0, 31
    bl fn_800CA2C4
    addi r3, r1, 0x80
    li r4, -0x1
    bl fn_800CA2C4
    cmplwi r28, 0x0
    bne L_80115FA0
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5d9
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x5d9
    bl fn_800C9F5C
    L_80115FA0:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5df
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0xc8(r1)
    addi r3, r1, 0xc8
    li r4, 0x0
    addi r6, r6, 0x5df
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80116060
    addi r3, r1, 0xc8
    bl fn_800C9C50
    mr r4, r3
    addi r3, r1, 0x68
    addi r5, r1, 0x14
    bl fn_800CA320
    addi r3, r1, 0x74
    addi r4, r31, 0x154
    addi r5, r1, 0x68
    bl fn_800CC108
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x74
    bl fn_800DE450
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x74
    srwi r28, r0, 31
    bl fn_800CA2C4
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800CA2C4
    cmplwi r28, 0x0
    bne L_80116060
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5e5
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x5e5
    bl fn_800C9F5C
    L_80116060:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5ca
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0xc8(r1)
    addi r3, r1, 0xc8
    li r4, 0x0
    addi r6, r6, 0x5ca
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80116120
    addi r3, r1, 0xc8
    bl fn_800C9C50
    mr r4, r3
    addi r3, r1, 0x50
    addi r5, r1, 0x10
    bl fn_800CA320
    addi r3, r1, 0x5c
    addi r4, r31, 0x154
    addi r5, r1, 0x50
    bl fn_800CC108
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x5c
    bl fn_800DE450
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x5c
    srwi r28, r0, 31
    bl fn_800CA2C4
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800CA2C4
    cmplwi r28, 0x0
    bne L_80116120
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5d9
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x5d9
    bl fn_800C9F5C
    L_80116120:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x549
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0xc8(r1)
    addi r3, r1, 0xc8
    li r4, 0x0
    addi r6, r6, 0x549
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_801161E0
    addi r3, r1, 0xc8
    bl fn_800C9C50
    mr r4, r3
    addi r3, r1, 0x38
    addi r5, r1, 0xc
    bl fn_800CA320
    addi r3, r1, 0x44
    addi r4, r31, 0x154
    addi r5, r1, 0x38
    bl fn_800CC108
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x44
    bl fn_800DE450
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x44
    srwi r28, r0, 31
    bl fn_800CA2C4
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800CA2C4
    cmplwi r28, 0x0
    bne L_801161E0
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x53b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r1, 0xc8
    addi r4, r4, 0x53b
    bl fn_800C9F5C
    L_801161E0:
    lwz r3, 0x118(r31)
    lbz r28, 0x1a2(r31)
    lbz r0, 0x1b6(r3)
    cmplwi r0, 0x0
    beq L_80116228
    lbz r0, 0x1b6(r31)
    cmplwi r0, 0x0
    bne L_80116228
    lwz r0, 0x1b8(r31)
    cmpwi r0, 0x1
    bne L_80116228
    cmplwi r28, 0x0
    beq L_80116220
    li r0, 0x0
    stb r0, 0x1a2(r31)
    b L_80116228
    L_80116220:
    li r0, 0x1
    stb r0, 0x1a2(r31)
    L_80116228:
    addi r3, r1, 0xbc
    addi r4, r1, 0xc8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    mr r4, r31
    addi r3, r1, 0xb0
    addi r5, r1, 0xc8
    bl fn_80113DFC
    addi r3, r1, 0xc8
    addi r4, r1, 0xb0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0xb0
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0xc8
    bl fn_800C9C50
    lwz r5, 0x188(r31)
    mr r4, r3
    mr r3, r31
    li r6, 0x0
    li r7, 0x1
    bl fn_80113BA8
    addi r3, r31, 0x160
    addi r4, r1, 0xbc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    cmpwi r30, 0x0
    stb r28, 0x1a2(r31)
    beq L_801162B8
    li r0, 0x0
    stw r0, 0x140(r31)
    b L_801162D8
    L_801162B8:
    lwz r3, 0x140(r31)
    addi r0, r3, 0x1
    stw r0, 0x140(r31)
    lwz r0, 0x140(r31)
    cmpwi r0, 0x1
    ble L_801162D8
    li r0, 0x0
    stw r0, 0x140(r31)
    L_801162D8:
    li r0, 0x1
    lis r3, lbl_8027D0F0@ha
    addi r4, r3, lbl_8027D0F0@l
    stb r0, 0x1a4(r31)
    addi r3, r1, 0x20
    addi r5, r1, 0x8
    addi r4, r4, 0x5d3
    bl fn_800CA320
    addi r3, r1, 0x2c
    addi r4, r31, 0x154
    addi r5, r1, 0x20
    bl fn_800CC108
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x2c
    bl fn_800DE450
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x2c
    srwi r28, r0, 31
    bl fn_800CA2C4
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800CA2C4
    cmplwi r28, 0x0
    bne L_8011634C
    li r0, 0x0
    li r29, 0x0
    stw r0, 0x140(r31)
    L_8011634C:
    cmpwi r29, 0x0
    beq L_80116380
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x3b
    bl fn_800C9F5C
    b L_801163D4
    L_80116380:
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0xa4
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x510
    bl fn_800CA320
    mr r4, r31
    addi r3, r1, 0x98
    addi r5, r1, 0xa4
    bl fn_80113DFC
    addi r3, r31, 0x16c
    addi r4, r1, 0x98
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800CA2C4
    L_801163D4:
    lbz r0, 0x1a1(r31)
    cmplwi r0, 0x0
    beq L_80116428
    cmpwi r30, 0x2
    bne L_80116428
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5eb
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x5eb
    bl fn_800C9C64
    cmpwi r3, 0x0
    beq L_80116428
    li r0, 0x1
    stb r0, 0x1b5(r31)
    L_80116428:
    lbz r0, 0x1a1(r31)
    cmplwi r0, 0x0
    beq L_8011649C
    cmpwi r30, 0x2
    bne L_8011649C
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5eb
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x5eb
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_8011649C
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L_80116488
    bl fn_8019B664
    b L_8011648C
    L_80116488:
    li r3, -0x1
    L_8011648C:
    cmpwi r3, 0x2
    bne L_8011649C
    li r0, 0x1
    stb r0, 0x1b5(r31)
    L_8011649C:
    lwz r0, 0x19c(r31)
    cmpwi r0, 0x0
    beq L_801164B0
    li r0, 0x1
    stb r0, 0x1a0(r31)
    L_801164B0:
    addi r3, r1, 0xbc
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0xc8
    li r4, -0x1
    bl fn_800CA2C4
    lwz r0, 0xf4(r1)
    lwz r31, 0xec(r1)
    lwz r30, 0xe8(r1)
    lwz r29, 0xe4(r1)
    lwz r28, 0xe0(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_801164E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027D0F0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027D0F0@l
    addi r3, r3, 0x5a8
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x160(r31)
    addi r3, r31, 0x160
    li r4, 0x0
    addi r6, r6, 0x5a8
    bl fn_800C9C64
    cmpwi r3, 0x0
    beq L_8011656C
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x515
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x160(r31)
    addi r3, r31, 0x160
    li r4, 0x0
    addi r6, r6, 0x515
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_801165EC
    L_8011656C:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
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
    beq L_801165DC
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
    beq L_801165E4
    L_801165DC:
    li r3, 0x1
    b L_801165F0
    L_801165E4:
    li r3, 0x0
    b L_801165F0
    L_801165EC:
    li r3, 0x0
    L_801165F0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80116604(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stfd f31, 0xe0(r1)
    psq_st f31, 0xe8(r1), 0, 0
    stfd f30, 0xd0(r1)
    psq_st f30, 0xd8(r1), 0, 0
    stmw r27, 0xbc(r1)
    lfs f0, lbl_8037851C(r0)
    lis r5, lbl_8027D0F0@ha
    addi r5, r5, lbl_8027D0F0@l
    mr r31, r3
    stfs f0, 0xb0(r1)
    mr r28, r4
    addi r3, r5, 0x3b
    li r30, 0x0
    stfs f0, 0xac(r1)
    li r29, 0x0
    stfs f0, 0xa8(r1)
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x3b
    bl fn_800C9F5C
    lwz r27, 0x118(r31)
    cmplwi r27, 0x0
    bne L_80116680
    li r3, 0x1
    b L_80116CF0
    L_80116680:
    lbz r0, 0x195(r31)
    cmplwi r0, 0x0
    beq L_80116694
    li r3, 0x1
    b L_80116CF0
    L_80116694:
    lwz r0, 0x12c(r31)
    cmpwi r0, 0x0
    beq L_801166C4
    cmpwi r28, 0x0
    bne L_801166C4
    lwz r0, 0x140(r31)
    cmpwi r0, 0x0
    bne L_801166C4
    mr r3, r31
    bl fn_800E5F18
    li r3, 0x1
    b L_80116CF0
    L_801166C4:
    lwz r0, 0x130(r31)
    cmpwi r0, 0x0
    beq L_801166F4
    cmpwi r28, 0x0
    bne L_801166F4
    lwz r0, 0x140(r31)
    cmpwi r0, 0x0
    beq L_801166F4
    mr r3, r31
    bl fn_800E5F18
    li r3, 0x1
    b L_80116CF0
    L_801166F4:
    lwz r0, 0x134(r31)
    cmpwi r0, 0x0
    beq L_80116718
    cmpwi r28, 0x1
    bne L_80116718
    mr r3, r31
    bl fn_800E5F18
    li r3, 0x1
    b L_80116CF0
    L_80116718:
    lwz r0, 0x138(r31)
    cmpwi r0, 0x0
    beq L_8011673C
    cmpwi r28, 0x2
    bne L_8011673C
    mr r3, r31
    bl fn_800E5F18
    li r3, 0x1
    b L_80116CF0
    L_8011673C:
    lwz r0, 0x13c(r31)
    cmpwi r0, 0x0
    beq L_80116760
    cmpwi r28, 0x3
    bne L_80116760
    mr r3, r31
    bl fn_800E5F18
    li r3, 0x1
    b L_80116CF0
    L_80116760:
    cmplwi r27, 0x0
    bne L_80116770
    lfs f31, lbl_8037851C(r0)
    b L_8011681C
    L_80116770:
    lwz r12, 0x40(r31)
    mr r4, r31
    lfs f0, lbl_8037851C(r0)
    addi r3, r1, 0x6c
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f0, 0x44(r1)
    stfs f0, 0x40(r1)
    stfs f0, 0x3c(r1)
    stfs f0, 0x50(r1)
    stfs f0, 0x4c(r1)
    stfs f0, 0x48(r1)
    mtctr r12
    bctrl
    lfs f2, 0x6c(r1)
    mr r4, r27
    lfs f1, 0x70(r1)
    addi r3, r1, 0x78
    lfs f0, 0x74(r1)
    li r5, 0x0
    stfs f2, 0x54(r1)
    stfs f1, 0x58(r1)
    stfs f0, 0x5c(r1)
    lwz r12, 0x40(r27)
    stfs f2, 0x3c(r1)
    lwz r12, 0x38(r12)
    stfs f1, 0x40(r1)
    stfs f0, 0x44(r1)
    mtctr r12
    bctrl
    lfs f2, 0x78(r1)
    addi r3, r1, 0x54
    lfs f1, 0x7c(r1)
    addi r4, r1, 0x60
    lfs f0, 0x80(r1)
    stfs f2, 0x48(r1)
    stfs f1, 0x4c(r1)
    stfs f0, 0x50(r1)
    stfs f2, 0x60(r1)
    stfs f1, 0x64(r1)
    stfs f0, 0x68(r1)
    bl fn_8020BE24
    fmr f31, f1
    L_8011681C:
    lis r3, lbl_8027D0F0@ha
    lfs f30, lbl_8037856C(r0)
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x230
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x230
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_8011685C
    lfs f30, lbl_80378568(r0)
    L_8011685C:
    lfs f1, 0x128(r31)
    lfs f0, 0x1b0(r31)
    fadds f0, f1, f0
    fadds f0, f30, f0
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L_80116888
    mr r3, r31
    bl fn_800E5F18
    li r3, 0x1
    b L_80116CF0
    L_80116888:
    mr r3, r31
    lwz r12, 0x40(r31)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L_80116930
    lfs f1, 0x128(r31)
    lfs f0, 0x1b0(r31)
    fadds f0, f1, f0
    fcmpo cr0, f31, f0
    ble L_80116930
    lbz r0, 0x1a4(r31)
    cmplwi r0, 0x0
    beq L_80116930
    lbz r0, 0x1a5(r31)
    cmplwi r0, 0x0
    bne L_80116930
    li r0, 0x1
    lis r3, lbl_8027D0F0@ha
    stb r0, 0x184(r31)
    addi r4, r3, lbl_8027D0F0@l
    mr r3, r31
    li r6, 0x0
    lwz r5, 0x188(r31)
    addi r4, r4, 0x5f0
    li r7, 0x1
    bl fn_80113BA8
    li r0, 0x0
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    stw r0, 0x140(r31)
    addi r3, r3, 0x5f0
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x160
    addi r4, r4, 0x5f0
    bl fn_800C9F5C
    li r3, 0x1
    b L_80116CF0
    L_80116930:
    lbz r0, 0x1a4(r31)
    cmplwi r0, 0x0
    beq L_8011694C
    mr r3, r31
    bl fn_800E5F18
    li r3, 0x1
    b L_80116CF0
    L_8011694C:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5f5
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x178(r31)
    addi r3, r31, 0x178
    li r4, 0x0
    addi r6, r6, 0x5f5
    bl fn_800C9C64
    cmpwi r3, 0x0
    beq L_801169BC
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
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
    bne L_80116A50
    L_801169BC:
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x84
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x5fa
    bl fn_800CA320
    addi r3, r1, 0x90
    addi r4, r31, 0x154
    addi r5, r1, 0x84
    bl fn_800CC108
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x90
    bl fn_800DE450
    neg r0, r3
    li r4, -0x1
    or r0, r0, r3
    addi r3, r1, 0x90
    srwi r28, r0, 31
    bl fn_800CA2C4
    addi r3, r1, 0x84
    li r4, -0x1
    bl fn_800CA2C4
    cmplwi r28, 0x0
    beq L_80116A50
    li r0, 0x1
    lis r3, lbl_8027D0F0@ha
    stb r0, 0x184(r31)
    addi r4, r3, lbl_8027D0F0@l
    mr r3, r31
    li r6, 0x0
    lwz r5, 0x18c(r31)
    addi r4, r4, 0x5fa
    li r7, 0x1
    bl fn_80113BA8
    mr r3, r31
    bl fn_80112050
    b L_80116BC4
    L_80116A50:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x5fa
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x178(r31)
    addi r3, r31, 0x178
    li r4, 0x0
    addi r6, r6, 0x5fa
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80116AF0
    lbz r0, 0xd0(r31)
    cmplwi r0, 0x0
    bne L_80116BC4
    li r0, 0x1
    lis r3, lbl_8027D0F0@ha
    stb r0, 0x184(r31)
    addi r4, r3, lbl_8027D0F0@l
    mr r3, r31
    li r6, 0x1
    lwz r5, 0x18c(r31)
    addi r4, r4, 0x1cf
    li r7, 0x1
    bl fn_80113BA8
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x1cf
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x160
    addi r4, r4, 0x1cf
    bl fn_800C9F5C
    li r30, 0x1
    li r29, 0x1
    b L_80116BC4
    L_80116AF0:
    li r0, 0x1
    stb r0, 0x184(r31)
    lwz r0, 0x19c(r31)
    cmpwi r0, 0x0
    bne L_80116B60
    lis r3, lbl_8027D0F0@ha
    lwz r5, 0x18c(r31)
    addi r4, r3, lbl_8027D0F0@l
    mr r3, r31
    addi r4, r4, 0x1cf
    li r6, 0x0
    li r7, 0x1
    bl fn_80113BA8
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x1cf
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x160
    addi r4, r4, 0x1cf
    bl fn_800C9F5C
    mr r3, r31
    bl fn_80112050
    li r30, 0x1
    li r29, 0x0
    b L_80116BC4
    L_80116B60:
    lis r3, lbl_8027D0F0@ha
    lwz r5, 0x18c(r31)
    addi r4, r3, lbl_8027D0F0@l
    mr r3, r31
    addi r4, r4, 0x1cf
    li r6, 0x0
    li r7, 0x1
    bl fn_80113BA8
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x3b
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r31, 0x160
    addi r4, r4, 0x3b
    bl fn_800C9F5C
    mr r3, r31
    bl fn_80112050
    li r0, 0x1
    li r30, 0x0
    stb r0, 0x1a0(r31)
    li r29, 0x1
    stb r0, 0x1a4(r31)
    L_80116BC4:
    clrlwi. r0, r30, 24
    beq L_80116CEC
    li r0, 0x1
    stb r0, 0x195(r31)
    lwz r0, 0x118(r31)
    lwz r3, lbl_80376528(r0)
    cmplwi r0, 0x0
    lfs f31, 0xdc(r3)
    bne L_80116BF8
    lfs f0, 0x48(r31)
    lfs f2, lbl_8037851C(r0)
    lfs f3, 0x50(r31)
    b L_80116C98
    L_80116BF8:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x24
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x118(r31)
    addi r3, r1, 0x30
    lfs f30, 0x24(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x48(r31)
    addi r3, r1, 0x18
    lfs f1, lbl_8037851C(r0)
    mr r4, r3
    fsubs f0, f30, f0
    lfs f2, 0x30(r1)
    stfs f1, 0x10(r1)
    fsubs f0, f2, f0
    stfs f1, 0x14(r1)
    stfs f0, 0xc(r1)
    lfs f0, 0x60(r31)
    fneg f0, f0
    stfs f1, 0x1c(r1)
    stfs f1, 0x20(r1)
    stfs f0, 0x18(r1)
    lfs f0, 0x128(r31)
    fmuls f1, f0, f31
    bl fn_8020BD24
    addi r3, r1, 0xc
    addi r4, r1, 0x18
    mr r5, r3
    bl fn_8020BCDC
    lfs f2, lbl_8037851C(r0)
    lfs f0, 0xc(r1)
    fmr f3, f2
    L_80116C98:
    stfs f2, 0xac(r1)
    mr r3, r31
    lfs f1, 0x124(r31)
    addi r4, r1, 0x9c
    stfs f0, 0xa8(r1)
    lwz r5, 0xac(r1)
    stfs f3, 0xb0(r1)
    lwz r6, 0xa8(r1)
    lwz r0, 0xb0(r1)
    stw r6, 0x9c(r1)
    lfs f2, lbl_8037851C(r0)
    stw r5, 0xa0(r1)
    stw r0, 0xa4(r1)
    lwz r12, 0x40(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x140(r31)
    stb r0, 0x1a4(r31)
    L_80116CEC:
    mr r3, r29
    L_80116CF0:
    psq_l f31, 0xe8(r1), 0, 0
    lfd f31, 0xe0(r1)
    psq_l f30, 0xd8(r1), 0, 0
    lfd f30, 0xd0(r1)
    lmw r27, 0xbc(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_80116D14(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, lbl_8027D0F0@ha
    stw r0, 0x44(r1)
    li r0, 0x0
    addi r5, r5, lbl_8027D0F0@l
    stw r31, 0x3c(r1)
    mr r31, r4
    stw r30, 0x38(r1)
    mr r30, r3
    addi r3, r5, 0x510
    stw r0, 0x28(r1)
    stw r0, 0x24(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x178(r30)
    addi r3, r30, 0x178
    li r4, 0x0
    addi r6, r6, 0x510
    bl fn_800C9C64
    cmpwi r3, 0x0
    beq L_80116DFC
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x510
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r6, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r30, 0x178
    li r5, 0x0
    addi r4, r4, 0x510
    bl fn_800D6194
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    bne L_80116DFC
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x515
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r6, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r30, 0x178
    li r5, 0x0
    addi r4, r4, 0x515
    bl fn_800D6194
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_80116E04
    mr r3, r30
    bl fn_800E5F10
    clrlwi. r0, r3, 24
    bne L_80116E04
    L_80116DFC:
    li r0, 0x1
    b L_80116E08
    L_80116E04:
    li r0, 0x0
    L_80116E08:
    clrlwi. r0, r0, 24
    bne L_80116F18
    lbz r0, 0x1a6(r30)
    cmplwi r0, 0x0
    bne L_80116F18
    lis r4, lbl_8027D0F0@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_8027D0F0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x510
    bl fn_800CA320
    mr r4, r30
    addi r3, r1, 0xc
    addi r5, r1, 0x18
    bl fn_80113DFC
    addi r3, r1, 0x24
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9FBC
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800CA2C4
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800CA2C4
    lis r3, lbl_8027D0F0@ha
    stb r31, 0x184(r30)
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x510
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D0F0@l
    lwz r5, 0x24(r1)
    addi r3, r1, 0x24
    li r4, 0x0
    addi r6, r6, 0x510
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_80116ED0
    addi r3, r1, 0x24
    bl fn_800C9C50
    lwz r5, 0x190(r30)
    mr r4, r3
    mr r3, r30
    li r6, 0x1
    li r7, 0x1
    bl fn_80113BA8
    b L_80116F18
    L_80116ED0:
    addi r3, r1, 0x24
    bl fn_800C9C50
    lwz r5, 0x188(r30)
    mr r4, r3
    mr r3, r30
    li r6, 0x0
    li r7, 0x1
    bl fn_80113BA8
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x510
    bl strlen
    lis r4, lbl_8027D0F0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D0F0@l
    addi r3, r30, 0x16c
    addi r4, r4, 0x510
    bl fn_800C9F5C
    L_80116F18:
    li r0, 0x0
    addi r3, r1, 0x24
    stb r0, 0x1a8(r30)
    li r4, -0x1
    bl fn_800CA2C4
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80116F44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x11c(r3)
    cmplwi r3, 0x0
    beq L_80116F64
    bl fn_8019B644
    b L_80116F68
    L_80116F64:
    li r3, 0x0
    L_80116F68:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80116F78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x11c(r3)
    cmplwi r3, 0x0
    beq L_80116F98
    bl fn_8019B664
    b L_80116F9C
    L_80116F98:
    li r3, -0x1
    L_80116F9C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80116FAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x11c(r4)
    cmplwi r4, 0x0
    beq L_80116FD4
    bl fn_8019B66C
    b L_80116FE8
    L_80116FD4:
    lis r4, lbl_8027D0F0@ha
    addi r5, r1, 0x8
    addi r4, r4, lbl_8027D0F0@l
    addi r4, r4, 0x3b
    bl fn_800CA320
    L_80116FE8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
