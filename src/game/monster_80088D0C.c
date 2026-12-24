
extern void fn_8003A114(...);
extern void fn_800506E0(...);
extern void fn_8006140C(...);
extern void fn_80061870(...);
extern void fn_800639B4(...);
extern void fn_8007BA4C(...);
extern void fn_8007DD78(...);
extern void HeapAllocWrapper(...);
extern void fn_801A7218(...);
extern unsigned char lbl_8026C86C[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern float lbl_80369418;
extern float lbl_8036944C;
extern float lbl_80369458;
extern float lbl_80369464;
extern float lbl_80369468;

asm void fn_80088D0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026C86C@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8026C86C@l
    addi r4, r4, 0x3e8
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x68
    bl HeapAllocWrapper
    stw r3, 0x30(r31)
    cmplwi r31, 0x0
    lwz r0, 0x34(r31)
    stw r0, 0x58(r3)
    lwz r0, 0x38(r31)
    stw r0, 0x0(r3)
    beq L88f20
    lwz r31, 0x30(r31)
    lwz r0, 0x58(r31)
    cmplwi r0, 0x0
    beq L88f20
    li r0, 0x0
    lfs f0, lbl_80369418(r0)
    sth r0, 0x4(r31)
    sth r0, 0x6(r31)
    stfs f0, 0x64(r31)
    lwz r3, 0x58(r31)
    bl fn_8003A114
    li r4, 0x0
    bl fn_8007BA4C
    stw r3, 0x5c(r31)
    bl fn_80061870
    stw r3, 0x60(r31)
    li r4, 0x0
    lwz r5, 0x58(r31)
    lwz r3, 0x60(r31)
    addi r0, r5, 0x1c
    stw r0, 0x4(r3)
    lwz r3, 0x60(r31)
    lwz r0, 0x0(r3)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r3)
    lwz r3, 0x58(r31)
    bl fn_800506E0
    bl fn_800639B4
    lwz r4, 0x60(r31)
    stw r3, 0x44(r4)
    lwz r3, 0x60(r31)
    bl fn_8006140C
    lis r3, lbl_80330EAC@ha
    lwz r4, 0x58(r31)
    addi r3, r3, lbl_80330EAC@l
    li r5, -0x1
    bl fn_801A7218
    lwz r3, 0x58(r31)
    li r0, -0x1
    li r4, 0x0
    sth r0, 0x24(r31)
    sth r0, 0x26(r31)
    sth r0, 0x28(r31)
    sth r0, 0x2a(r31)
    sth r0, 0x2c(r31)
    lbz r0, 0x1a4(r3)
    extrwi. r0, r0, 3, 24
    beq L88e30
    li r0, 0x1b
    li r4, 0x1
    sth r0, 0x24(r31)
    lbz r0, 0x1a4(r3)
    extrwi r0, r0, 3, 24
    sth r0, 0x2e(r31)
    L88e30:
    lhz r0, 0x1a4(r3)
    extrwi. r0, r0, 3, 22
    beq L88e5c
    slwi r5, r4, 1
    li r0, 0x1c
    add r5, r31, r5
    addi r4, r4, 0x1
    sth r0, 0x24(r5)
    lhz r0, 0x1a4(r3)
    extrwi r0, r0, 3, 22
    sth r0, 0x2e(r5)
    L88e5c:
    lbz r0, 0x1a5(r3)
    extrwi. r0, r0, 3, 25
    beq L88e88
    slwi r5, r4, 1
    li r0, 0x1d
    add r5, r31, r5
    addi r4, r4, 0x1
    sth r0, 0x24(r5)
    lbz r0, 0x1a5(r3)
    extrwi r0, r0, 3, 25
    sth r0, 0x2e(r5)
    L88e88:
    lbz r0, 0x1a4(r3)
    extrwi. r0, r0, 3, 27
    beq L88eb4
    slwi r5, r4, 1
    li r0, 0x1e
    add r5, r31, r5
    addi r4, r4, 0x1
    sth r0, 0x24(r5)
    lbz r0, 0x1a4(r3)
    extrwi r0, r0, 3, 27
    sth r0, 0x2e(r5)
    L88eb4:
    lbz r0, 0x1a5(r3)
    clrlwi. r0, r0, 29
    beq L88edc
    slwi r4, r4, 1
    li r0, 0x1f
    add r4, r31, r4
    sth r0, 0x24(r4)
    lbz r0, 0x1a5(r3)
    clrlwi r0, r0, 29
    sth r0, 0x2e(r4)
    L88edc:
    mr r3, r31
    bl fn_8007DD78
    li r4, 0xff
    lis r3, lbl_80330708@ha
    stb r4, 0x8(r31)
    addi r3, r3, lbl_80330708@l
    lfs f1, lbl_80369464(r0)
    lfs f0, lbl_8036944C(r0)
    stfs f1, 0xc(r31)
    lfs f1, lbl_80369468(r0)
    stfs f0, 0x10(r31)
    lfs f0, lbl_80369458(r0)
    lbz r0, 0xa8(r3)
    stb r0, 0x9(r31)
    stb r4, 0xa(r31)
    stfs f1, 0x14(r31)
    stfs f0, 0x18(r31)
    L88f20:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
