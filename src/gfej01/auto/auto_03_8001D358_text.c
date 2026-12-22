extern void fn_8001D358(...);
extern void fn_8001D38C(...);
extern void fn_8001DA14(...);
extern void fn_8001DB14(...);
extern void fn_8001DBB8(...);
extern void fn_8001DF3C(...);
extern void fn_8001E114(...);
extern void fn_8001E150(...);
extern void fn_8001E198(...);
extern void fn_8001E1B0(...);
extern void fn_8000D330(...);
extern void fn_8000D8EC(...);
extern void fn_800195C8(...);
extern void fn_8022E9A0(...);
extern unsigned char jumptable_8027EFFC;
extern unsigned char lbl_802627F8;

asm void fn_8001D358(...) {
    nofralloc
    lwz r0, 0x38(r3)
    li r4, 0x0
    lwz r5, 0x3c(r3)
    li r3, 0x40e
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or r0, r3, r0
    subic r3, r0, 0x1
    subfe r0, r3, r0
    clrlwi r3, r0, 24
    blr
}

asm void fn_8001D38C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    beq L_8001D9FC
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x116
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D3D8
    lwz r0, 0x38(r30)
    ori r0, r0, 0x100
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D3D8:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x11f
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D404
    lwz r0, 0x38(r30)
    ori r0, r0, 0x200
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D404:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x128
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D430
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x20
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D430:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x12e
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D45C
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x80
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D45C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x135
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D488
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x400
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D488:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x13d
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D4C0
    lwz r0, 0x3c(r30)
    lwz r3, 0x38(r30)
    ori r0, r0, 0x200
    stw r0, 0x3c(r30)
    ori r0, r3, 0x300
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D4C0:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x142
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D4EC
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x40
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D4EC:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x148
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D518
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x800
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D518:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x14f
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D544
    lwz r0, 0x38(r30)
    ori r0, r0, 0x10
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D544:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x156
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D570
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x1000
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D570:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x159
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D59C
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x2000
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D59C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x15f
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D5C8
    lwz r0, 0x3c(r30)
    ori r0, r0, 0x4000
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D5C8:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x168
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D5FC
    lis r3, 0x1
    lwz r4, 0x3c(r30)
    addi r0, r3, -0x8000
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D5FC:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x173
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D62C
    lwz r4, 0x3c(r30)
    lis r0, 0x1
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D62C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x17e
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D65C
    lwz r4, 0x3c(r30)
    lis r0, 0x2
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D65C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x189
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D68C
    lwz r4, 0x3c(r30)
    lis r0, 0x20
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D68C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x192
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D6BC
    lwz r4, 0x3c(r30)
    lis r0, 0x40
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D6BC:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x19c
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D6EC
    lwz r4, 0x3c(r30)
    lis r0, 0x80
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D6EC:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1a6
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D71C
    lwz r4, 0x3c(r30)
    lis r0, 0x4
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D71C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1ae
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D74C
    lwz r4, 0x3c(r30)
    lis r0, 0x100
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D74C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1b9
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D778
    lwz r0, 0x38(r30)
    ori r0, r0, 0x8
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D778:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1c0
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D7A8
    lwz r4, 0x3c(r30)
    lis r0, 0x200
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D7A8:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1ca
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D7D8
    lwz r4, 0x3c(r30)
    lis r0, 0x400
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D7D8:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1ce
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D808
    lwz r4, 0x3c(r30)
    lis r0, 0x800
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D808:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1d2
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D838
    lwz r4, 0x3c(r30)
    lis r0, 0x1000
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D838:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1d6
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D868
    lwz r4, 0x3c(r30)
    lis r0, 0x2000
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D868:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1da
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D898
    lwz r4, 0x3c(r30)
    lis r0, 0x4000
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D898:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1e1
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D8C4
    lwz r0, 0x38(r30)
    ori r0, r0, 0x4
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D8C4:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1e7
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D8F0
    lwz r0, 0x38(r30)
    ori r0, r0, 0x1
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D8F0:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1f2
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D91C
    lwz r0, 0x38(r30)
    ori r0, r0, 0x2
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D91C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1f5
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D948
    lwz r0, 0x38(r30)
    ori r0, r0, 0x20
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D948:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x1fb
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D974
    lwz r0, 0x38(r30)
    ori r0, r0, 0x40
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D974:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x203
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D9A0
    lwz r0, 0x38(r30)
    ori r0, r0, 0x80
    stw r0, 0x38(r30)
    b L_8001D9FC
    L_8001D9A0:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x20b
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D9D0
    lwz r4, 0x3c(r30)
    lis r0, 0x8
    or r0, r4, r0
    stw r0, 0x3c(r30)
    b L_8001D9FC
    L_8001D9D0:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x215
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001D9FC
    lwz r4, 0x3c(r30)
    lis r0, 0x10
    or r0, r4, r0
    stw r0, 0x3c(r30)
    L_8001D9FC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001DA14(...) {
    nofralloc
    clrlwi r0, r3, 24
    cmplwi r0, 0xb
    bgt L_8001DB04
    lis r3, jumptable_8027EFFC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8027EFFC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x281
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x284
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x287
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x28a
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x28d
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x290
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x293
    blr
    clrlwi. r0, r4, 24
    lis r3, lbl_802627F8@ha
    addi r4, r3, lbl_802627F8@l
    addi r3, r4, 0x299
    beqlr
    addi r3, r4, 0x296
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x29c
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x2a1
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x2a4
    blr
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x2a7
    blr
    L_8001DB04:
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x2aa
    blr
}

asm void fn_8001DB14(...) {
    nofralloc
    lbz r0, 0x12(r3)
    cmpwi r0, 0x7
    beq L_8001DB6C
    bge L_8001DB38
    cmpwi r0, 0x4
    bge L_8001DB5C
    cmpwi r0, 0x0
    bge L_8001DB4C
    blr
    L_8001DB38:
    cmpwi r0, 0xb
    beq L_8001DB98
    bgelr
    cmpwi r0, 0xa
    bge L_8001DBA8
    L_8001DB4C:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x1
    stw r0, 0x3c(r3)
    blr
    L_8001DB5C:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x3
    stw r0, 0x3c(r3)
    blr
    L_8001DB6C:
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L_8001DB88
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x3
    stw r0, 0x3c(r3)
    blr
    L_8001DB88:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x4
    stw r0, 0x3c(r3)
    blr
    L_8001DB98:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x10
    stw r0, 0x3c(r3)
    blr
    L_8001DBA8:
    lwz r0, 0x3c(r3)
    ori r0, r0, 0x8
    stw r0, 0x3c(r3)
    blr
}

asm void fn_8001DBB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802627F8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x2ad
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DBEC
    li r3, 0x81
    b L_8001DF28
    L_8001DBEC:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x2b6
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DC10
    li r3, 0x81
    b L_8001DF28
    L_8001DC10:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x2c1
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DC34
    li r3, 0x81
    b L_8001DF28
    L_8001DC34:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x2cd
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DC58
    li r3, 0x81
    b L_8001DF28
    L_8001DC58:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x2d8
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DC7C
    li r3, 0x81
    b L_8001DF28
    L_8001DC7C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x2e4
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DCA0
    li r3, 0x83
    b L_8001DF28
    L_8001DCA0:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x2ed
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DCC4
    li r3, 0x84
    b L_8001DF28
    L_8001DCC4:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x2f7
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DCE8
    li r3, 0x84
    b L_8001DF28
    L_8001DCE8:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x303
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DD0C
    li r3, 0x84
    b L_8001DF28
    L_8001DD0C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x30f
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DD30
    li r3, 0x85
    b L_8001DF28
    L_8001DD30:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x318
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DD54
    li r3, 0x85
    b L_8001DF28
    L_8001DD54:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x323
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DD78
    li r3, 0x86
    b L_8001DF28
    L_8001DD78:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x330
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DD9C
    li r3, 0x87
    b L_8001DF28
    L_8001DD9C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x33c
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DDC0
    li r3, 0x87
    b L_8001DF28
    L_8001DDC0:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x346
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DDE4
    li r3, 0x85
    b L_8001DF28
    L_8001DDE4:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x351
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DE08
    li r3, 0x81
    b L_8001DF28
    L_8001DE08:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x35f
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DE2C
    li r3, 0x81
    b L_8001DF28
    L_8001DE2C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x36a
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DE50
    li r3, 0x85
    b L_8001DF28
    L_8001DE50:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x37a
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DE74
    li r3, 0x85
    b L_8001DF28
    L_8001DE74:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x386
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DE98
    li r3, 0x85
    b L_8001DF28
    L_8001DE98:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x395
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DEBC
    li r3, 0x83
    b L_8001DF28
    L_8001DEBC:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3a3
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DEE0
    li r3, 0x87
    b L_8001DF28
    L_8001DEE0:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3b1
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DF04
    li r3, 0x87
    b L_8001DF28
    L_8001DF04:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3bf
    bl fn_8022E9A0
    cmpwi r3, 0x0
    li r3, 0x85
    beq L_8001DF28
    li r3, 0xc
    L_8001DF28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001DF3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802627F8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3c8
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DF70
    li r3, 0x0
    b L_8001E100
    L_8001DF70:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3ce
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DF94
    li r3, 0x1
    b L_8001E100
    L_8001DF94:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3d4
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DFB8
    li r3, 0x2
    b L_8001E100
    L_8001DFB8:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3d8
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001DFDC
    li r3, 0x3
    b L_8001E100
    L_8001DFDC:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3dc
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001E000
    li r3, 0x4
    b L_8001E100
    L_8001E000:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3e2
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001E024
    li r3, 0x5
    b L_8001E100
    L_8001E024:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3ea
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001E048
    li r3, 0x6
    b L_8001E100
    L_8001E048:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3ef
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001E06C
    li r3, 0x7
    b L_8001E100
    L_8001E06C:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3f3
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001E090
    li r3, 0x8
    b L_8001E100
    L_8001E090:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x13d
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001E0B4
    li r3, 0x9
    b L_8001E100
    L_8001E0B4:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3f9
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8001E0D8
    li r3, 0xa
    b L_8001E100
    L_8001E0D8:
    lis r4, lbl_802627F8@ha
    mr r3, r31
    addi r4, r4, lbl_802627F8@l
    addi r4, r4, 0x3fe
    bl fn_8022E9A0
    neg r4, r3
    li r0, 0xb
    or r3, r4, r3
    srawi r3, r3, 31
    andc r3, r0, r3
    L_8001E100:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001E114(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    bne L_8001E13C
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x40e
    b L_8001E140
    L_8001E13C:
    bl fn_8000D8EC
    L_8001E140:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001E150(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    bl fn_8000D330
    cmplwi r3, 0x0
    beq L_8001E180
    lwz r3, 0x4(r31)
    bl fn_8000D8EC
    b L_8001E184
    L_8001E180:
    lwz r3, 0x0(r31)
    L_8001E184:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001E198(...) {
    nofralloc
    lbz r4, 0x0(r3)
    rlwinm. r0, r4, 0, 24, 24
    beqlr
    ori r0, r4, 0x3
    stb r0, 0x0(r3)
    blr
}

asm void fn_8001E1B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802627F8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r5, lbl_802627F8@l
    addi r3, r3, 0x36a
    bl fn_800195C8
    cmplw r30, r3
    bne L_8001E1F4
    ori r31, r31, 0x1
    b L_8001E230
    L_8001E1F4:
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x37a
    bl fn_800195C8
    cmplw r30, r3
    bne L_8001E214
    ori r31, r31, 0x2
    b L_8001E230
    L_8001E214:
    lis r3, lbl_802627F8@ha
    addi r3, r3, lbl_802627F8@l
    addi r3, r3, 0x386
    bl fn_800195C8
    cmplw r30, r3
    bne L_8001E230
    ori r31, r31, 0x80
    L_8001E230:
    stb r31, 0x0(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
