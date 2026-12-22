extern void fn_80205AD8(...);
extern void fn_80205B20(...);
extern void fn_80205B8C(...);
extern void fn_80205C00(...);
extern void fn_8000BA30(...);
extern void fn_8000BDCC(...);
extern void fn_8000C2B0(...);
extern void fn_80024C80(...);
extern void fn_800C4888(...);
extern void fn_8013DC58(...);
extern void fn_80168188(...);
extern void fn_80168820(...);
extern void fn_802352B8(...);
extern unsigned char lbl_8028BED0;
extern unsigned char lbl_8029BDD0;
extern unsigned char lbl_8029C13C;
extern unsigned char lbl_802A5B9C;
extern unsigned char lbl_8033AD68;
extern unsigned char lbl_80376554;
extern unsigned char lbl_8037A038;
extern unsigned char lbl_8037A03C;
extern unsigned char lbl_8037A040;

asm void fn_80205AD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028BED0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8028BED0@l
    addi r3, r3, 0x14e
    bl fn_8000BDCC
    cmplwi r3, 0x0
    bne L_80205B0C
    mr r3, r31
    bl fn_8000C2B0
    L_80205B0C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80205B20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_80205B74
    lis r3, lbl_802A5B9C@ha
    addi r0, r3, lbl_802A5B9C@l
    stw r0, 0x4(r31)
    beq L_80205B64
    lis r3, lbl_8029BDD0@ha
    addi r0, r3, lbl_8029BDD0@l
    stw r0, 0x4(r31)
    beq L_80205B64
    lis r3, lbl_8029C13C@ha
    addi r0, r3, lbl_8029C13C@l
    stw r0, 0x4(r31)
    L_80205B64:
    extsh. r0, r4
    ble L_80205B74
    mr r3, r31
    bl fn_800C4888
    L_80205B74:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80205B8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013DC58
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_80205BC0
    rlwinm. r0, r4, 0, 13, 13
    bne L_80205BC0
    li r3, 0x1
    L_80205BC0:
    clrlwi. r0, r3, 24
    beq L_80205BD0
    lfs f1, lbl_8037A038(r0)
    b L_80205BD4
    L_80205BD0:
    lfs f1, lbl_8037A03C(r0)
    L_80205BD4:
    lfs f0, lbl_8037A040(r0)
    fdivs f1, f0, f1
    bl fn_802352B8
    stw r3, 0x2c(r31)
    li r0, 0x0
    stw r0, 0x28(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80205C00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r5, 0x28(r3)
    addi r5, r5, 0x1
    stw r5, 0x28(r3)
    lwz r0, 0x2c(r3)
    cmplw r5, r0
    blt L_80205C80
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    beq L_80205C4C
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168820
    L_80205C4C:
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L_80205C84
    L_80205C80:
    bl fn_80024C80
    L_80205C84:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
