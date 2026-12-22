extern void fn_8018FBBC(...);
extern void fn_8018FC30(...);
extern void fn_8018FCC8(...);
extern void fn_80190A84(...);
extern void fn_80190AE0(...);
extern void fn_80190CB8(...);
extern void fn_80190D84(...);
extern void fn_80191030(...);
extern void fn_80191198(...);
extern void fn_80191248(...);
extern void fn_80191284(...);
extern void fn_80191548(...);
extern void fn_80191584(...);
extern void fn_801918F8(...);
extern void fn_80191BB0(...);
extern void fn_80191BEC(...);
extern void fn_80191C48(...);
extern void fn_80191ED8(...);
extern void fn_80191F14(...);
extern void fn_80192270(...);
extern void fn_801922DC(...);
extern void fn_80192330(...);
extern void fn_8019239C(...);
extern void fn_801923EC(...);
extern void fn_80192458(...);
extern void fn_801924A8(...);
extern void fn_80192514(...);
extern void fn_80192564(...);
extern void fn_80192694(...);
extern void fn_801926FC(...);
extern void fn_8019284C(...);
extern void fn_801928B8(...);
extern void fn_80192AD4(...);
extern void fn_800068FC(...);
extern void fn_80006C58(...);
extern void fn_800073F0(...);
extern void fn_80007480(...);
extern void fn_80007718(...);
extern void fn_800077A8(...);
extern void fn_800077EC(...);
extern void fn_80007918(...);
extern void fn_80007958(...);
extern void fn_80007978(...);
extern void fn_800079B0(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CB4(...);
extern void fn_80009CC0(...);
extern void fn_80009CE8(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_80009FD8(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C1E8(...);
extern void fn_8000C2B0(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_800102C4(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_8001C700(...);
extern void fn_8001C874(...);
extern void fn_8001D410(...);
extern void fn_8001D960(...);
extern void fn_8001EEA0(...);
extern void fn_80037D5C(...);
extern void fn_80059388(...);
extern void fn_8005C538(...);
extern void fn_8005C680(...);
extern void fn_8005C6E4(...);
extern void fn_8005C74C(...);
extern void fn_8005F3BC(...);
extern void fn_8005F41C(...);
extern void fn_8005F47C(...);
extern void fn_8005F6D8(...);
extern void fn_8005F708(...);
extern void fn_80060904(...);
extern void fn_80061334(...);
extern void fn_800615C8(...);
extern void fn_80061798(...);
extern void fn_80069E24(...);
extern void fn_8006F9F0(...);
extern void fn_8006FB14(...);
extern void fn_8008A234(...);
extern void fn_8008E3C4(...);
extern void fn_8008E598(...);
extern void fn_800C4450(...);
extern void fn_800C4888(...);
extern void fn_800C9C50(...);
extern void fn_800CA190(...);
extern void fn_800CA2C4(...);
extern void fn_800CA320(...);
extern void fn_800CC170(...);
extern void fn_80105630(...);
extern void fn_80105EE8(...);
extern void fn_801397B4(...);
extern void fn_8014071C(...);
extern void fn_801408F4(...);
extern void fn_80153D68(...);
extern void fn_80155354(...);
extern void fn_8015ABE8(...);
extern void fn_80162DF8(...);
extern void fn_8018F780(...);
extern void fn_8020B0CC(...);
extern void fn_8020B118(...);
extern void fn_8020B5C4(...);
extern void fn_8022D9A8(...);
extern void fn_8022DD48(...);
extern void fn_8022DD90(...);
extern void fn_8023AAE4(...);
extern void fn_8023D130(...);
extern unsigned char lbl_80283410;
extern unsigned char lbl_802836BC;
extern unsigned char lbl_802837F8;
extern unsigned char lbl_80283930;
extern unsigned char lbl_80290810;
extern unsigned char lbl_80299D84;
extern unsigned char lbl_8029C298;
extern unsigned char lbl_802A0278;
extern unsigned char lbl_802A02BC;
extern unsigned char lbl_802A02EC;
extern unsigned char lbl_802A031C;
extern unsigned char lbl_802A0350;
extern unsigned char lbl_802D4744;
extern unsigned char lbl_8032A0AC;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80379130;
extern unsigned char lbl_80379134;
extern unsigned char lbl_80379138;
extern unsigned char lbl_8037913C;
extern unsigned char lbl_80379140;
extern unsigned char lbl_80379144;
extern unsigned char lbl_80379148;
extern unsigned char lbl_80379150;
extern unsigned char lbl_80379158;
extern unsigned char lbl_8037915C;
extern unsigned char lbl_80379160;
extern unsigned char lbl_80379164;
extern unsigned char lbl_80379168;
extern unsigned char lbl_8037916C;
extern unsigned char lbl_80379170;
extern unsigned char lbl_80379174;
extern unsigned char lbl_80379178;
extern unsigned char lbl_8037917C;
extern unsigned char lbl_80379180;
extern unsigned char lbl_80379184;
extern unsigned char lbl_80379188;
extern unsigned char lbl_80379190;
extern unsigned char lbl_80379194;
extern unsigned char lbl_80379198;
extern unsigned char lbl_8037919C;
extern unsigned char lbl_803791A0;
extern unsigned char lbl_803791A8;
extern unsigned char lbl_803791B0;
extern unsigned char lbl_803791B4;
extern unsigned char lbl_8037A9F8;
extern unsigned char lbl_8037A9FC;
extern void memcpy(...);
extern void strlen(...);

asm void fn_8018FBBC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802836BC@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_802836BC@l
    addi r4, r5, 0x11e
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0x126
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_8018FC1C
    addi r3, r31, 0x34
    addi r4, r1, 0x8
    bl fn_8006FB14
    mr r3, r31
    bl fn_8000C2B0
    lis r3, fn_8018FCC8@ha
    mr r4, r31
    addi r3, r3, fn_8018FCC8@l
    bl fn_80059388
    L_8018FC1C:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8018FC30(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802836BC@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_802836BC@l
    addi r4, r5, 0x11e
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0x126
    bl fn_8008A234
    li r5, 0x0
    lis r3, 0x1
    sth r5, 0x30(r31)
    li r4, 0x1
    lfs f1, lbl_80379138(r0)
    subi r0, r3, 0x1
    sth r4, 0x32(r31)
    addi r3, r1, 0x8
    lfs f0, lbl_8037913C(r0)
    stw r5, 0x34(r31)
    stfs f1, 0x38(r31)
    stfs f0, 0x3c(r31)
    sth r5, 0x44(r31)
    sth r5, 0x46(r31)
    sth r5, 0x54(r31)
    sth r0, 0x48(r31)
    sth r0, 0x4a(r31)
    sth r0, 0x4c(r31)
    sth r0, 0x4e(r31)
    sth r0, 0x50(r31)
    sth r0, 0x52(r31)
    bl fn_8005C74C
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8018FCC8(...) {
    nofralloc
    stwu r1, -0x3f0(r1)
    mflr r0
    stw r0, 0x3f4(r1)
    stfd f31, 0x3e0(r1)
    psq_st f31, 0x3e8(r1), 0, 0
    stfd f30, 0x3d0(r1)
    psq_st f30, 0x3d8(r1), 0, 0
    stfd f29, 0x3c0(r1)
    psq_st f29, 0x3c8(r1), 0, 0
    stmw r17, 0x384(r1)
    lis r4, lbl_8033A708@ha
    lis r5, lbl_80283410@ha
    addi r30, r4, lbl_8033A708@l
    mr r31, r3
    lbz r0, 0x9d(r30)
    addi r29, r5, lbl_80283410@l
    lbz r26, 0x51d(r30)
    extrwi r0, r0, 2, 28
    cmplwi r0, 0x2
    beq L_80190A58
    lha r3, 0x46(r31)
    cmpwi r3, 0x0
    bgt L_8018FD88
    lha r0, 0x32(r31)
    cmpwi r0, 0x1
    beq L_8018FD64
    bge L_8018FD90
    cmpwi r0, 0x0
    bge L_8018FD40
    b L_8018FD90
    L_8018FD40:
    lha r3, 0x44(r31)
    addi r0, r3, 0x1
    sth r0, 0x44(r31)
    lha r0, 0x44(r31)
    cmpwi r0, 0x8
    ble L_8018FD90
    li r0, 0x8
    sth r0, 0x44(r31)
    b L_8018FD90
    L_8018FD64:
    lha r3, 0x44(r31)
    subi r0, r3, 0x1
    sth r0, 0x44(r31)
    lha r0, 0x44(r31)
    cmpwi r0, 0x0
    bge L_8018FD90
    li r0, 0x0
    sth r0, 0x44(r31)
    b L_8018FD90
    L_8018FD88:
    subi r0, r3, 0x1
    sth r0, 0x46(r31)
    L_8018FD90:
    lha r4, 0x44(r31)
    lis r0, 0x4330
    stw r0, 0x360(r1)
    li r3, 0x4
    xoris r0, r4, 0x8000
    lfd f3, lbl_80379188(r0)
    stw r0, 0x364(r1)
    lfs f1, lbl_80379138(r0)
    lfd f0, 0x360(r1)
    lfs f2, lbl_80379158(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8037915C(r0)
    bl fn_800068FC
    stfs f1, 0x38(r31)
    lfs f0, lbl_8037913C(r0)
    stfs f0, 0x3c(r31)
    lhz r3, 0x30(r31)
    clrlwi. r0, r3, 31
    beq L_8018FE24
    rlwinm r3, r3, 0, 16, 30
    lis r0, 0x4330
    sth r3, 0x30(r31)
    lfd f1, lbl_80379188(r0)
    lha r3, 0x40(r31)
    stw r0, 0x360(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x364(r1)
    lfd f0, 0x360(r1)
    stw r0, 0x368(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r31)
    lha r0, 0x42(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x36c(r1)
    lfd f0, 0x368(r1)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r31)
    L_8018FE24:
    li r0, 0x1c
    addi r5, r1, 0x274
    addi r4, r29, 0x8
    mtctr r0
    L_8018FE34:
    lwz r3, 0x4(r4)
    lwzu r0, 0x8(r4)
    stw r3, 0x4(r5)
    stwu r0, 0x8(r5)
    bdnz L_8018FE34
    lwz r3, 0x4(r4)
    mulli r0, r26, 0xc
    addi r26, r1, 0x278
    stw r3, 0x4(r5)
    add r26, r26, r0
    lhz r0, 0x0(r26)
    sth r0, 0x48(r31)
    lhz r0, 0x2(r26)
    sth r0, 0x4a(r31)
    lhz r0, 0x4(r26)
    sth r0, 0x4c(r31)
    lhz r0, 0x6(r26)
    sth r0, 0x4e(r31)
    lhz r0, 0x8(r26)
    sth r0, 0x50(r31)
    lhz r0, 0xa(r26)
    sth r0, 0x52(r31)
    bl fn_8000A380
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    lbz r0, 0x9d(r30)
    extrwi. r0, r0, 2, 28
    bne L_80190750
    lfs f30, 0x3c(r31)
    li r3, 0x2
    lfs f31, 0x38(r31)
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x34(r31)
    stw r0, 0x14(r1)
    bl fn_8006F9F0
    mr r17, r3
    lwz r3, 0x0(r3)
    lhz r19, 0x2(r3)
    lhz r18, 0x0(r3)
    bl fn_8000A380
    lfs f1, lbl_80379140(r0)
    lfs f3, lbl_80379160(r0)
    fmr f2, f1
    lfs f4, lbl_80379144(r0)
    bl fn_80009E9C
    lwz r0, 0x4(r17)
    cmplwi r0, 0x0
    beq L_8018FF18
    lwz r3, 0x34(r31)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x11
    bl fn_80009FD8
    b L_8018FF28
    L_8018FF18:
    lwz r3, 0x34(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    L_8018FF28:
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379140(r0)
    bl fn_800079B0
    lfs f3, lbl_80379140(r0)
    fmr f1, f31
    fmr f2, f30
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r19, 0x36c(r1)
    lfd f4, lbl_80379150(r0)
    stw r0, 0x368(r1)
    lfd f0, 0x368(r1)
    stw r18, 0x364(r1)
    fsubs f1, f0, f4
    stw r0, 0x360(r1)
    lfd f0, 0x360(r1)
    fadds f1, f31, f1
    stw r19, 0x374(r1)
    fsubs f2, f0, f4
    stw r0, 0x370(r1)
    lfd f0, 0x370(r1)
    fadds f2, f30, f2
    stw r18, 0x37c(r1)
    fsubs f3, f0, f4
    stw r0, 0x378(r1)
    lfd f0, 0x378(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lfs f3, lbl_80379164(r0)
    li r3, 0x1
    lfs f2, 0x3c(r31)
    lfs f1, lbl_80379168(r0)
    lfs f0, 0x38(r31)
    fadds f31, f3, f2
    fadds f30, f1, f0
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, 0x34(r31)
    stw r0, 0x10(r1)
    bl fn_8006F9F0
    mr r17, r3
    lwz r3, 0x0(r3)
    lhz r19, 0x2(r3)
    lhz r18, 0x0(r3)
    bl fn_8000A380
    lfs f1, lbl_80379140(r0)
    lfs f3, lbl_8037916C(r0)
    fmr f2, f1
    lfs f4, lbl_80379144(r0)
    bl fn_80009E9C
    lwz r0, 0x4(r17)
    cmplwi r0, 0x0
    beq L_80190040
    lwz r3, 0x34(r31)
    li r4, 0x1
    li r5, 0x0
    li r6, 0x11
    bl fn_80009FD8
    b L_80190050
    L_80190040:
    lwz r3, 0x34(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_8000A0B8
    L_80190050:
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379140(r0)
    bl fn_800079B0
    lfs f3, lbl_80379140(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r19, 0x37c(r1)
    lfd f4, lbl_80379150(r0)
    stw r0, 0x378(r1)
    lfd f0, 0x378(r1)
    stw r18, 0x374(r1)
    fsubs f1, f0, f4
    stw r0, 0x370(r1)
    lfd f0, 0x370(r1)
    fadds f1, f30, f1
    stw r19, 0x36c(r1)
    fsubs f2, f0, f4
    stw r0, 0x368(r1)
    lfd f0, 0x368(r1)
    fadds f2, f31, f2
    stw r18, 0x364(r1)
    fsubs f3, f0, f4
    stw r0, 0x360(r1)
    lfd f0, 0x360(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x10(r1)
    li r6, 0x1a
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lis r3, lbl_8033BFB8@ha
    lwz r24, 0xf0(r29)
    addi r3, r3, lbl_8033BFB8@l
    lwz r23, 0xf4(r29)
    lbz r0, 0x44(r3)
    lwz r22, 0xf8(r29)
    lwz r21, 0xfc(r29)
    cmpwi r0, 0x3
    lwz r20, 0x100(r29)
    lwz r19, 0x104(r29)
    lwz r18, 0x108(r29)
    lwz r17, 0x10c(r29)
    lwz r12, 0x110(r29)
    lwz r11, 0x114(r29)
    lwz r10, 0x118(r29)
    lwz r9, 0x11c(r29)
    lwz r8, 0x120(r29)
    lwz r7, 0x124(r29)
    lwz r6, 0x128(r29)
    lwz r5, 0x12c(r29)
    lwz r4, 0x130(r29)
    lwz r3, 0x134(r29)
    stw r24, 0x40(r1)
    stw r23, 0x44(r1)
    stw r22, 0x48(r1)
    stw r21, 0x4c(r1)
    stw r20, 0x50(r1)
    stw r19, 0x54(r1)
    stw r18, 0x1e4(r1)
    stw r17, 0x1e8(r1)
    stw r12, 0x1ec(r1)
    stw r11, 0x1f0(r1)
    stw r10, 0x1f4(r1)
    stw r9, 0x1f8(r1)
    stw r8, 0x1fc(r1)
    stw r7, 0x200(r1)
    stw r6, 0x204(r1)
    stw r5, 0x208(r1)
    stw r4, 0x20c(r1)
    stw r3, 0x210(r1)
    beq L_80190314
    bge L_801901A8
    cmpwi r0, 0x1
    beq L_8019022C
    bge L_801902A0
    cmpwi r0, 0x0
    bge L_801901B8
    b L_8019046C
    L_801901A8:
    cmpwi r0, 0x5
    beq L_801903FC
    bge L_8019046C
    b L_80190388
    L_801901B8:
    lwz r20, 0x138(r29)
    addi r3, r1, 0x1b4
    lwz r19, 0x13c(r29)
    addi r4, r1, 0x184
    lwz r18, 0x140(r29)
    li r5, 0x30
    lwz r17, 0x144(r29)
    lwz r12, 0x148(r29)
    lwz r11, 0x14c(r29)
    lwz r10, 0x150(r29)
    lwz r9, 0x154(r29)
    lwz r8, 0x158(r29)
    lwz r7, 0x15c(r29)
    lwz r6, 0x160(r29)
    lwz r0, 0x164(r29)
    stw r20, 0x184(r1)
    stw r19, 0x188(r1)
    stw r18, 0x18c(r1)
    stw r17, 0x190(r1)
    stw r12, 0x194(r1)
    stw r11, 0x198(r1)
    stw r10, 0x19c(r1)
    stw r9, 0x1a0(r1)
    stw r8, 0x1a4(r1)
    stw r7, 0x1a8(r1)
    stw r6, 0x1ac(r1)
    stw r0, 0x1b0(r1)
    bl memcpy
    b L_8019046C
    L_8019022C:
    lwz r20, 0x168(r29)
    addi r3, r1, 0x1b4
    lwz r19, 0x16c(r29)
    addi r4, r1, 0x154
    lwz r18, 0x170(r29)
    li r5, 0x30
    lwz r17, 0x174(r29)
    lwz r12, 0x178(r29)
    lwz r11, 0x17c(r29)
    lwz r10, 0x180(r29)
    lwz r9, 0x184(r29)
    lwz r8, 0x188(r29)
    lwz r7, 0x18c(r29)
    lwz r6, 0x190(r29)
    lwz r0, 0x194(r29)
    stw r20, 0x154(r1)
    stw r19, 0x158(r1)
    stw r18, 0x15c(r1)
    stw r17, 0x160(r1)
    stw r12, 0x164(r1)
    stw r11, 0x168(r1)
    stw r10, 0x16c(r1)
    stw r9, 0x170(r1)
    stw r8, 0x174(r1)
    stw r7, 0x178(r1)
    stw r6, 0x17c(r1)
    stw r0, 0x180(r1)
    bl memcpy
    b L_8019046C
    L_801902A0:
    lwz r20, 0x198(r29)
    addi r3, r1, 0x1b4
    lwz r19, 0x19c(r29)
    addi r4, r1, 0x124
    lwz r18, 0x1a0(r29)
    li r5, 0x30
    lwz r17, 0x1a4(r29)
    lwz r12, 0x1a8(r29)
    lwz r11, 0x1ac(r29)
    lwz r10, 0x1b0(r29)
    lwz r9, 0x1b4(r29)
    lwz r8, 0x1b8(r29)
    lwz r7, 0x1bc(r29)
    lwz r6, 0x1c0(r29)
    lwz r0, 0x1c4(r29)
    stw r20, 0x124(r1)
    stw r19, 0x128(r1)
    stw r18, 0x12c(r1)
    stw r17, 0x130(r1)
    stw r12, 0x134(r1)
    stw r11, 0x138(r1)
    stw r10, 0x13c(r1)
    stw r9, 0x140(r1)
    stw r8, 0x144(r1)
    stw r7, 0x148(r1)
    stw r6, 0x14c(r1)
    stw r0, 0x150(r1)
    bl memcpy
    b L_8019046C
    L_80190314:
    lwz r20, 0x1c8(r29)
    addi r3, r1, 0x1b4
    lwz r19, 0x1cc(r29)
    addi r4, r1, 0xf4
    lwz r18, 0x1d0(r29)
    li r5, 0x30
    lwz r17, 0x1d4(r29)
    lwz r12, 0x1d8(r29)
    lwz r11, 0x1dc(r29)
    lwz r10, 0x1e0(r29)
    lwz r9, 0x1e4(r29)
    lwz r8, 0x1e8(r29)
    lwz r7, 0x1ec(r29)
    lwz r6, 0x1f0(r29)
    lwz r0, 0x1f4(r29)
    stw r20, 0xf4(r1)
    stw r19, 0xf8(r1)
    stw r18, 0xfc(r1)
    stw r17, 0x100(r1)
    stw r12, 0x104(r1)
    stw r11, 0x108(r1)
    stw r10, 0x10c(r1)
    stw r9, 0x110(r1)
    stw r8, 0x114(r1)
    stw r7, 0x118(r1)
    stw r6, 0x11c(r1)
    stw r0, 0x120(r1)
    bl memcpy
    b L_8019046C
    L_80190388:
    lwz r20, 0x1f8(r29)
    addi r3, r1, 0x1b4
    lwz r19, 0x1fc(r29)
    addi r4, r1, 0xc4
    lwz r18, 0x200(r29)
    li r5, 0x30
    lwz r17, 0x204(r29)
    lwz r12, 0x208(r29)
    lwz r11, 0x20c(r29)
    lwz r10, 0x210(r29)
    lwz r9, 0x214(r29)
    lwz r8, 0x218(r29)
    lwz r7, 0x21c(r29)
    lwz r6, 0x220(r29)
    lwz r0, 0x224(r29)
    stw r20, 0xc4(r1)
    stw r19, 0xc8(r1)
    stw r18, 0xcc(r1)
    stw r17, 0xd0(r1)
    stw r12, 0xd4(r1)
    stw r11, 0xd8(r1)
    stw r10, 0xdc(r1)
    stw r9, 0xe0(r1)
    stw r8, 0xe4(r1)
    stw r7, 0xe8(r1)
    stw r6, 0xec(r1)
    stw r0, 0xf0(r1)
    bl memcpy
    b L_8019046C
    L_801903FC:
    lwz r20, 0x228(r29)
    addi r3, r1, 0x1b4
    lwz r19, 0x22c(r29)
    addi r4, r1, 0x94
    lwz r18, 0x230(r29)
    li r5, 0x30
    lwz r17, 0x234(r29)
    lwz r12, 0x238(r29)
    lwz r11, 0x23c(r29)
    lwz r10, 0x240(r29)
    lwz r9, 0x244(r29)
    lwz r8, 0x248(r29)
    lwz r7, 0x24c(r29)
    lwz r6, 0x250(r29)
    lwz r0, 0x254(r29)
    stw r20, 0x94(r1)
    stw r19, 0x98(r1)
    stw r18, 0x9c(r1)
    stw r17, 0xa0(r1)
    stw r12, 0xa4(r1)
    stw r11, 0xa8(r1)
    stw r10, 0xac(r1)
    stw r9, 0xb0(r1)
    stw r8, 0xb4(r1)
    stw r7, 0xb8(r1)
    stw r6, 0xbc(r1)
    stw r0, 0xc0(r1)
    bl memcpy
    L_8019046C:
    mr r28, r31
    addi r29, r1, 0x40
    addi r30, r1, 0x1e4
    addi r27, r1, 0x1b4
    li r26, 0x0
    L_80190480:
    lfs f3, 0x3c(r31)
    li r3, 0x1
    lfs f2, 0x4(r30)
    lfs f1, 0x38(r31)
    lfs f0, 0x0(r30)
    fadds f31, f3, f2
    lfs f29, 0x0(r29)
    fadds f30, f1, f0
    bl fn_8018F780
    addi r0, r26, 0x2
    lwz r3, 0x0(r3)
    clrlwi r4, r0, 16
    cmplwi r4, 0xffff
    stw r3, 0xc(r1)
    beq L_801905C0
    lwz r3, 0x34(r31)
    bl fn_8006F9F0
    mr r17, r3
    lwz r3, 0x0(r3)
    lhz r19, 0x2(r3)
    lhz r18, 0x0(r3)
    bl fn_8000A380
    lfs f1, lbl_80379140(r0)
    fmr f3, f29
    lfs f4, lbl_80379144(r0)
    fmr f2, f1
    bl fn_80009E9C
    lwz r0, 0x4(r17)
    cmplwi r0, 0x0
    beq L_80190514
    addi r0, r26, 0x2
    lwz r3, 0x34(r31)
    clrlwi r4, r0, 16
    li r5, 0x0
    li r6, 0x11
    bl fn_80009FD8
    b L_80190528
    L_80190514:
    addi r0, r26, 0x2
    lwz r3, 0x34(r31)
    clrlwi r4, r0, 16
    li r5, 0x11
    bl fn_8000A0B8
    L_80190528:
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379140(r0)
    bl fn_800079B0
    lfs f3, lbl_80379140(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r19, 0x37c(r1)
    lfd f4, lbl_80379150(r0)
    stw r0, 0x378(r1)
    lfd f0, 0x378(r1)
    stw r18, 0x374(r1)
    fsubs f1, f0, f4
    stw r0, 0x370(r1)
    lfd f0, 0x370(r1)
    fadds f1, f30, f1
    stw r19, 0x36c(r1)
    fsubs f2, f0, f4
    stw r0, 0x368(r1)
    lfd f0, 0x368(r1)
    fadds f2, f31, f2
    stw r18, 0x364(r1)
    fsubs f3, f0, f4
    stw r0, 0x360(r1)
    lfd f0, 0x360(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    L_801905C0:
    lhz r20, 0x48(r28)
    lfs f3, 0x3c(r31)
    lfs f2, 0x4(r27)
    cmplwi r20, 0xffff
    lfs f1, 0x38(r31)
    lfs f0, 0x0(r27)
    fadds f30, f3, f2
    fadds f29, f1, f0
    beq L_80190730
    lwz r3, 0x34(r31)
    mr r4, r20
    bl fn_8006F9F0
    lwz r4, 0x0(r3)
    lis r0, 0x4330
    stw r0, 0x378(r1)
    li r3, 0x1
    lhz r0, 0x2(r4)
    lfd f1, lbl_80379150(r0)
    stw r0, 0x37c(r1)
    lfs f2, lbl_80379148(r0)
    lfd f0, 0x378(r1)
    fsubs f0, f0, f1
    fnmsubs f29, f2, f0, f29
    bl fn_8018F780
    lwz r0, 0x0(r3)
    cmplwi r20, 0xffff
    stw r0, 0x8(r1)
    beq L_80190730
    lwz r3, 0x34(r31)
    mr r4, r20
    bl fn_8006F9F0
    mr r17, r3
    lwz r3, 0x0(r3)
    lhz r19, 0x2(r3)
    lhz r18, 0x0(r3)
    bl fn_8000A380
    lfs f1, lbl_80379140(r0)
    lfs f3, lbl_80379170(r0)
    fmr f2, f1
    lfs f4, lbl_80379144(r0)
    bl fn_80009E9C
    lwz r0, 0x4(r17)
    cmplwi r0, 0x0
    beq L_80190688
    lwz r3, 0x34(r31)
    mr r4, r20
    li r5, 0x0
    li r6, 0x11
    bl fn_80009FD8
    b L_80190698
    L_80190688:
    lwz r3, 0x34(r31)
    mr r4, r20
    li r5, 0x11
    bl fn_8000A0B8
    L_80190698:
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379140(r0)
    bl fn_800079B0
    lfs f3, lbl_80379140(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r19, 0x37c(r1)
    lfd f4, lbl_80379150(r0)
    stw r0, 0x378(r1)
    lfd f0, 0x378(r1)
    stw r18, 0x374(r1)
    fsubs f1, f0, f4
    stw r0, 0x370(r1)
    lfd f0, 0x370(r1)
    fadds f1, f29, f1
    stw r19, 0x36c(r1)
    fsubs f2, f0, f4
    stw r0, 0x368(r1)
    lfd f0, 0x368(r1)
    fadds f2, f30, f2
    stw r18, 0x364(r1)
    fsubs f3, f0, f4
    stw r0, 0x360(r1)
    lfd f0, 0x360(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    L_80190730:
    addi r26, r26, 0x1
    addi r30, r30, 0x8
    cmpwi r26, 0x6
    addi r28, r28, 0x2
    addi r27, r27, 0x8
    addi r29, r29, 0x4
    blt L_80190480
    b L_80190A58
    L_80190750:
    lha r0, 0x46(r31)
    cmpwi r0, 0x0
    bgt L_801907CC
    lha r0, 0x44(r31)
    cmpwi r0, 0x0
    bne L_80190788
    lis r3, lbl_80290810@ha
    addi r3, r3, lbl_80290810@l
    bl fn_8000C1E8
    cmplwi r3, 0x0
    bne L_80190788
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L_801907AC
    L_80190788:
    lha r3, 0x54(r31)
    addi r0, r3, 0x19
    sth r0, 0x54(r31)
    lha r0, 0x54(r31)
    cmpwi r0, 0xff
    ble L_801907CC
    li r0, 0xff
    sth r0, 0x54(r31)
    b L_801907CC
    L_801907AC:
    lha r3, 0x54(r31)
    subi r0, r3, 0x19
    sth r0, 0x54(r31)
    lha r0, 0x54(r31)
    cmpwi r0, 0x0
    bge L_801907CC
    li r0, 0x0
    sth r0, 0x54(r31)
    L_801907CC:
    lha r0, 0x54(r31)
    cmpwi r0, 0x0
    ble L_80190A58
    bl fn_8000A380
    lfs f1, lbl_80379140(r0)
    lfs f3, lbl_80379160(r0)
    fmr f2, f1
    lfs f4, lbl_80379144(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    lha r0, 0x54(r31)
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x3
    bl fn_800079D8
    lfs f1, lbl_80379140(r0)
    lfs f2, lbl_80379174(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007978
    lfs f3, lbl_80379140(r0)
    lfs f1, lbl_80379178(r0)
    fmr f4, f3
    lfs f2, lbl_8037917C(r0)
    bl fn_80007958
    lwz r9, lbl_80379134(r0)
    addi r3, r1, 0x24
    lwz r8, lbl_80379130(r0)
    addi r4, r1, 0x20
    lwz r7, lbl_8037A9FC(r0)
    addi r5, r1, 0x1c
    lwz r0, lbl_8037A9F8(r0)
    addi r6, r1, 0x18
    stw r9, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r7, 0x20(r1)
    stw r0, 0x24(r1)
    bl fn_800073F0
    bl fn_80007718
    bl fn_800079C4
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379140(r0)
    lfs f2, lbl_8037917C(r0)
    lfs f3, lbl_80379178(r0)
    lfs f4, lbl_80379180(r0)
    bl fn_80007918
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379140(r0)
    lfs f3, lbl_80379184(r0)
    fmr f2, f1
    lfs f4, lbl_80379144(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r4, 0x258(r29)
    mr r27, r31
    lwz r3, 0x25c(r29)
    li r30, 0x0
    lwz r0, 0x260(r29)
    addi r28, r1, 0x28
    lwz r17, 0x264(r29)
    lwz r18, 0x268(r29)
    lwz r19, 0x26c(r29)
    lwz r20, 0x270(r29)
    lwz r21, 0x274(r29)
    lwz r22, 0x278(r29)
    lwz r23, 0x27c(r29)
    lwz r24, 0x280(r29)
    lwz r25, 0x284(r29)
    lwz r31, 0x288(r29)
    lwz r12, 0x28c(r29)
    lwz r11, 0x290(r29)
    lwz r10, 0x294(r29)
    lwz r9, 0x298(r29)
    lwz r8, 0x29c(r29)
    lwz r7, 0x2a0(r29)
    lwz r6, 0x2a4(r29)
    lwz r5, 0x2a8(r29)
    stw r4, 0x28(r1)
    stw r3, 0x2c(r1)
    stw r0, 0x30(r1)
    stw r17, 0x34(r1)
    stw r18, 0x38(r1)
    stw r19, 0x3c(r1)
    stw r20, 0x58(r1)
    stw r21, 0x5c(r1)
    stw r22, 0x60(r1)
    stw r23, 0x64(r1)
    stw r24, 0x68(r1)
    stw r25, 0x6c(r1)
    stw r31, 0x70(r1)
    stw r12, 0x74(r1)
    stw r11, 0x78(r1)
    stw r10, 0x7c(r1)
    stw r9, 0x80(r1)
    stw r8, 0x84(r1)
    stw r7, 0x88(r1)
    stw r6, 0x8c(r1)
    stw r5, 0x90(r1)
    stb r30, 0x214(r1)
    L_8019098C:
    lhz r0, 0x48(r27)
    cmplwi r0, 0xffff
    beq L_801909E4
    lwz r4, 0x0(r28)
    addi r3, r1, 0x214
    bl fn_8023D130
    cmpwi r30, 0x4
    bne L_801909C0
    lis r4, lbl_802836BC@ha
    addi r3, r1, 0x214
    addi r4, r4, lbl_802836BC@l
    addi r4, r4, 0x133
    bl fn_8023D130
    L_801909C0:
    lhz r0, 0x0(r26)
    addi r3, r1, 0x58
    slwi r4, r0, 2
    subi r0, r4, 0x20
    lwzx r3, r3, r0
    bl fn_8000E20C
    mr r4, r3
    addi r3, r1, 0x214
    bl fn_8023D130
    L_801909E4:
    addi r30, r30, 0x1
    addi r28, r28, 0x4
    cmpwi r30, 0x6
    addi r26, r26, 0x2
    addi r27, r27, 0x2
    blt L_8019098C
    lfs f1, lbl_80379144(r0)
    addi r3, r1, 0x214
    li r4, -0x1
    bl fn_80010CA0
    extsh r3, r3
    lfs f1, lbl_80379144(r0)
    srwi r0, r3, 31
    lfs f2, lbl_80379140(r0)
    add r0, r0, r3
    addi r8, r1, 0x214
    srawi r0, r0, 1
    li r4, 0x197
    subfic r0, r0, 0x130
    li r5, 0x1
    extsh r3, r0
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    bl fn_8000A380
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    L_80190A58:
    psq_l f31, 0x3e8(r1), 0, 0
    lfd f31, 0x3e0(r1)
    psq_l f30, 0x3d8(r1), 0, 0
    lfd f30, 0x3d0(r1)
    psq_l f29, 0x3c8(r1), 0, 0
    lfd f29, 0x3c0(r1)
    lmw r17, 0x384(r1)
    lwz r0, 0x3f4(r1)
    mtlr r0
    addi r1, r1, 0x3f0
    blr
}

asm void fn_80190A84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80190AE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r31, 0x46(r30)
    li r3, -0x1
    lfs f1, lbl_80379190(r0)
    bl fn_800103E4
    subfic r3, r3, 0x1c
    extsh r0, r31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r31, r0
    bl fn_8000A380
    lfs f1, lbl_80379194(r0)
    bl fn_80009D34
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lwz r0, 0x3c(r30)
    cmpwi r0, 0x1
    beq L_80190B90
    bge L_80190B6C
    cmpwi r0, 0x0
    bge L_80190B74
    b L_80190BA8
    L_80190B6C:
    cmpwi r0, 0x3
    bge L_80190BA8
    L_80190B74:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L_80190BA8
    L_80190B90:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    L_80190BA8:
    bl fn_8000A380
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lwz r0, 0x3c(r30)
    cmpwi r0, 0x1
    beq L_80190C08
    bge L_80190BE0
    cmpwi r0, 0x0
    bge L_80190BE8
    b L_80190C24
    L_80190BE0:
    cmpwi r0, 0x3
    bge L_80190C24
    L_80190BE8:
    mr r3, r30
    addi r0, r31, 0x1c
    lwz r12, 0x0(r30)
    extsh r4, r0
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L_80190C24
    L_80190C08:
    mr r3, r30
    addi r0, r31, 0x1c
    lwz r12, 0x0(r30)
    extsh r4, r0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    L_80190C24:
    bl fn_8000A380
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lwz r0, 0x3c(r30)
    cmpwi r0, 0x2
    beq L_80190C80
    bge L_80190CA0
    cmpwi r0, 0x0
    bge L_80190C5C
    b L_80190CA0
    L_80190C5C:
    mr r3, r30
    addi r0, r31, 0x38
    lwz r12, 0x0(r30)
    extsh r4, r0
    li r5, 0x1
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L_80190CA0
    L_80190C80:
    mr r3, r30
    addi r0, r31, 0x38
    lwz r12, 0x0(r30)
    extsh r4, r0
    li r5, 0x0
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    L_80190CA0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80190CB8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r1, 0x8
    stw r28, 0x10(r1)
    mr r28, r4
    bl fn_8001C874
    lwz r4, 0x40(r29)
    addi r3, r1, 0x8
    bl fn_8001D960
    lha r31, 0x44(r29)
    li r3, -0x1
    lfs f1, lbl_80379190(r0)
    bl fn_800103E4
    subfic r0, r3, 0x1c
    addi r3, r1, 0x8
    srawi r0, r0, 1
    extsh r29, r0
    bl fn_8001D410
    extsh r30, r31
    extsh r0, r28
    lis r4, lbl_802837F8@ha
    mr r7, r3
    addi r6, r30, 0x18
    add r31, r0, r29
    addi r5, r4, lbl_802837F8@l
    extsh r3, r6
    extsh r4, r31
    addi r6, r5, 0x69
    li r5, 0x2
    crclr 6
    bl fn_800102C4
    mr r4, r30
    mr r5, r31
    addi r3, r1, 0x8
    bl fn_8008E598
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C700
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80190D84(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f1, lbl_80379190(r0)
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r28, r3
    mr r30, r4
    mr r29, r5
    lha r31, 0x44(r3)
    li r3, -0x1
    bl fn_800103E4
    subfic r0, r3, 0x1c
    lis r3, lbl_802837F8@ha
    srawi r0, r0, 1
    addi r3, r3, lbl_802837F8@l
    extsh r27, r0
    addi r3, r3, 0x6c
    bl fn_8000E20C
    extsh r0, r30
    mr r6, r3
    add r30, r0, r27
    mr r3, r31
    li r5, 0xf
    extsh r4, r30
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8033BFB8@ha
    addi r27, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r27)
    cmplwi r0, 0x0
    bne L_80190E24
    lis r3, lbl_802837F8@ha
    addi r0, r31, 0x32
    addi r6, r3, lbl_802837F8@l
    extsh r4, r30
    extsh r3, r0
    li r5, 0xf
    addi r6, r6, 0x7f
    crclr 6
    bl fn_800102C4
    L_80190E24:
    clrlwi. r0, r29, 24
    beq L_80190F60
    lwz r0, 0x40(r28)
    cmplwi r0, 0x0
    beq L_80190F60
    li r3, 0x6
    bl fn_800079D8
    li r3, 0x2
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_800077A8
    lwz r5, 0x40(r28)
    li r7, 0x0
    cmplwi r5, 0x0
    bne L_80190E6C
    b L_80190F40
    L_80190E6C:
    lis r3, lbl_8032A0AC@ha
    li r0, 0x28
    addi r4, r3, lbl_8032A0AC@l
    mr r3, r7
    mtctr r0
    L_80190E80:
    lwz r6, 0x0(r4)
    cmplwi r6, 0x0
    beq L_80190EA4
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_80190EA4
    cmplw r5, r6
    bne L_80190EA4
    addi r7, r7, 0x1
    L_80190EA4:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L_80190EC8
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_80190EC8
    cmplw r5, r6
    bne L_80190EC8
    addi r7, r7, 0x1
    L_80190EC8:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L_80190EEC
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_80190EEC
    cmplw r5, r6
    bne L_80190EEC
    addi r7, r7, 0x1
    L_80190EEC:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L_80190F10
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_80190F10
    cmplw r5, r6
    bne L_80190F10
    addi r7, r7, 0x1
    L_80190F10:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L_80190F34
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_80190F34
    cmplw r5, r6
    bne L_80190F34
    addi r7, r7, 0x1
    L_80190F34:
    addi r4, r4, 0x8
    addi r3, r3, 0x4
    bdnz L_80190E80
    L_80190F40:
    extsh r3, r31
    mr r4, r30
    li r5, 0x0
    li r6, 0x0
    addi r3, r3, 0xa4
    bl fn_80006C58
    bl fn_800079C4
    b L_80190FF0
    L_80190F60:
    lbz r0, 0x44(r27)
    cmplwi r0, 0x0
    bne L_80190FB0
    lis r3, lbl_802837F8@ha
    lfs f1, lbl_80379190(r0)
    addi r3, r3, lbl_802837F8@l
    li r4, -0x1
    addi r27, r3, 0x82
    mr r3, r27
    bl fn_80010CA0
    extsh r3, r3
    addi r0, r31, 0xa4
    subf r0, r3, r0
    mr r6, r27
    extsh r3, r0
    extsh r4, r30
    li r5, 0x0
    crclr 6
    bl fn_800102C4
    b L_80190FF0
    L_80190FB0:
    li r3, 0x6
    bl fn_800079D8
    li r3, 0x2
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    extsh r3, r31
    mr r4, r30
    addi r3, r3, 0xa4
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_80006C58
    bl fn_800079C4
    L_80190FF0:
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0x8d
    bl fn_8000E20C
    addi r0, r31, 0xb0
    mr r6, r3
    extsh r4, r30
    li r5, 0xf
    extsh r3, r0
    crclr 6
    bl fn_800102C4
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80191030(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f1, lbl_80379190(r0)
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r28, r4
    lha r5, 0x12(r3)
    lha r0, 0x16(r3)
    lha r31, 0x44(r3)
    li r3, -0x1
    subf r0, r5, r0
    extsh r30, r0
    bl fn_800103E4
    extsh r27, r3
    lis r3, lbl_802837F8@ha
    subfic r0, r27, 0x1c
    srawi r0, r0, 1
    addi r3, r3, lbl_802837F8@l
    extsh r29, r0
    addi r3, r3, 0x9f
    bl fn_8000E20C
    extsh r28, r28
    mr r6, r3
    add r29, r28, r29
    mr r3, r31
    li r5, 0xf
    extsh r4, r29
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    bne L_801910DC
    lis r3, lbl_802837F8@ha
    addi r0, r31, 0x32
    addi r6, r3, lbl_802837F8@l
    extsh r4, r29
    extsh r3, r0
    li r5, 0xf
    addi r6, r6, 0x7f
    crclr 6
    bl fn_800102C4
    L_801910DC:
    lis r3, lbl_8032A0AC@ha
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C4450
    extsh r31, r31
    lis r5, lbl_802837F8@ha
    addi r6, r5, lbl_802837F8@l
    extsh r4, r29
    addi r0, r31, 0x58
    mr r7, r3
    li r5, 0x1
    addi r6, r6, 0xb6
    extsh r3, r0
    li r8, 0xc8
    crclr 6
    bl fn_800102C4
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0x8d
    bl fn_8000E20C
    addi r0, r31, 0xb0
    mr r6, r3
    extsh r4, r29
    li r5, 0xf
    extsh r3, r0
    crclr 6
    bl fn_800102C4
    add r4, r28, r27
    li r5, 0x70
    li r3, 0x5f
    li r9, 0x1f
    li r0, 0x7f
    extsh r4, r4
    stb r5, 0x8(r1)
    mr r5, r30
    mr r6, r4
    addi r8, r1, 0x8
    stb r3, 0x9(r1)
    li r3, 0x0
    li r7, 0x10
    stb r9, 0xa(r1)
    stb r0, 0xb(r1)
    bl fn_80162DF8
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80191198(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802837F8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r5, lbl_802837F8@l
    stw r29, 0x14(r1)
    mr r29, r4
    addi r3, r3, 0xc7
    bl fn_8000E20C
    lfs f1, lbl_80379190(r0)
    mr r31, r3
    li r4, -0x1
    bl fn_80010CA0
    lha r4, 0x12(r30)
    extsh r5, r3
    lha r0, 0x16(r30)
    li r3, -0x1
    lfs f1, lbl_80379190(r0)
    subf r0, r4, r0
    extsh r0, r0
    subf r0, r5, r0
    srawi r0, r0, 1
    extsh r30, r0
    bl fn_800103E4
    subfic r0, r3, 0x1c
    mr r3, r30
    srawi r0, r0, 1
    mr r6, r31
    extsh r0, r0
    li r5, 0x2
    add r0, r29, r0
    extsh r4, r0
    crclr 6
    bl fn_800102C4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80191248(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80153D68
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80191284(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r28, r3
    mr r27, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r28
    mr r4, r27
    lwz r12, 0x0(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80379190(r0)
    li r3, -0x1
    bl fn_800103E4
    subfic r3, r3, 0x20
    lha r4, 0x12(r28)
    srawi r3, r3, 1
    lha r0, 0x16(r28)
    lha r5, 0x40(r28)
    extsh r31, r3
    subf r3, r4, r0
    lha r0, 0x42(r28)
    extsh r3, r3
    mr r30, r5
    subf r3, r5, r3
    add r31, r31, r0
    extsh r29, r3
    bl fn_80105630
    addi r0, r3, 0x8
    subf r0, r0, r29
    extsh r29, r0
    bl fn_8000A380
    lfs f1, lbl_80379194(r0)
    bl fn_80009D34
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0x3c(r28)
    bl fn_80105EE8
    mr. r27, r3
    beq L_801913C8
    addi r3, r1, 0x10
    bl fn_8001C874
    mr r4, r27
    addi r3, r1, 0x10
    bl fn_8001D960
    mr r3, r27
    bl fn_8001EEA0
    addi r3, r1, 0x10
    bl fn_8001D410
    extsh r27, r30
    mr r4, r31
    addi r0, r27, 0x18
    mr r6, r3
    li r5, 0x2
    extsh r3, r0
    crclr 6
    bl fn_800102C4
    mr r4, r27
    addi r3, r1, 0x10
    extsh r5, r31
    bl fn_8008E598
    bl fn_8000A380
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_8001C700
    b L_801913E8
    L_801913C8:
    lis r4, lbl_802837F8@ha
    mr r3, r30
    addi r5, r4, lbl_802837F8@l
    addi r6, r5, 0xd0
    mr r4, r31
    li r5, 0x0
    crclr 6
    bl fn_800102C4
    L_801913E8:
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0x6c
    bl fn_8000E20C
    extsh r31, r31
    mr r6, r3
    addi r0, r31, 0x20
    mr r3, r30
    li r5, 0xf
    extsh r4, r0
    crclr 6
    bl fn_800102C4
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0x8d
    bl fn_8000E20C
    addi r4, r29, 0x8
    addi r0, r31, 0x20
    mr r6, r3
    li r5, 0xf
    extsh r3, r4
    extsh r4, r0
    crclr 6
    bl fn_800102C4
    mr r3, r28
    bl fn_80191584
    extsh. r27, r3
    blt L_8019149C
    li r3, 0x6
    bl fn_800079D8
    li r3, 0x2
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_800077A8
    addi r0, r31, 0x20
    mr r3, r29
    extsh r4, r0
    mr r7, r27
    li r5, 0x0
    li r6, 0x0
    bl fn_80006C58
    bl fn_800079C4
    b L_80191534
    L_8019149C:
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    bne L_801914F4
    lis r3, lbl_802837F8@ha
    lfs f1, lbl_80379190(r0)
    addi r3, r3, lbl_802837F8@l
    li r4, -0x1
    addi r27, r3, 0x82
    mr r3, r27
    bl fn_80010CA0
    extsh r3, r3
    addi r0, r31, 0x20
    subf r3, r3, r29
    mr r6, r27
    extsh r3, r3
    extsh r4, r0
    li r5, 0x0
    crclr 6
    bl fn_800102C4
    b L_80191534
    L_801914F4:
    li r3, 0x6
    bl fn_800079D8
    li r3, 0x2
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    addi r0, r31, 0x20
    mr r3, r29
    extsh r4, r0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_80006C58
    bl fn_800079C4
    L_80191534:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80191548(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80155354
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80191584(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    lwz r3, 0x3c(r3)
    li r30, 0x0
    cmplwi r3, 0x0
    bne L_801915B0
    li r3, -0x1
    b L_801918E4
    L_801915B0:
    bl fn_80105EE8
    cmplwi r3, 0x0
    bne L_801915C4
    li r3, -0x1
    b L_801918E4
    L_801915C4:
    lwz r3, 0x3c(r26)
    bl fn_80105EE8
    lis r4, lbl_802D4744@ha
    mr r31, r3
    lwz r29, lbl_802D4744@l(r4)
    b L_801916E4
    L_801915DC:
    lwz r0, 0x38(r31)
    li r27, 0x0
    lwz r4, 0x3c(r31)
    li r3, 0x5
    and r0, r0, r27
    lwz r26, 0x184(r29)
    and r3, r4, r3
    xor r3, r3, r27
    xor r0, r0, r27
    or. r0, r3, r0
    beq L_8019164C
    mr r28, r27
    L_8019160C:
    mr r3, r29
    mr r4, r28
    bl fn_80037D5C
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_801916DC
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8019163C
    cmplw r31, r4
    bne L_8019163C
    addi r27, r27, 0x1
    L_8019163C:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L_8019160C
    b L_801916DC
    L_8019164C:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L_801916DC
    lbz r0, 0x1f1(r29)
    clrlwi. r0, r0, 26
    bne L_80191670
    cmplw r31, r3
    bne L_80191670
    li r27, 0x1
    L_80191670:
    lwz r3, 0x1f4(r29)
    cmplwi r3, 0x0
    beq L_801916DC
    lbz r0, 0x1f9(r29)
    clrlwi. r0, r0, 26
    bne L_80191694
    cmplw r31, r3
    bne L_80191694
    addi r27, r27, 0x1
    L_80191694:
    lwz r3, 0x1fc(r29)
    cmplwi r3, 0x0
    beq L_801916DC
    lbz r0, 0x201(r29)
    clrlwi. r0, r0, 26
    bne L_801916B8
    cmplw r31, r3
    bne L_801916B8
    addi r27, r27, 0x1
    L_801916B8:
    lwz r3, 0x204(r29)
    cmplwi r3, 0x0
    beq L_801916DC
    lbz r0, 0x209(r29)
    clrlwi. r0, r0, 26
    bne L_801916DC
    cmplw r31, r3
    bne L_801916DC
    addi r27, r27, 0x1
    L_801916DC:
    add r30, r30, r27
    mr r29, r26
    L_801916E4:
    cmplwi r29, 0x0
    bne L_801915DC
    lis r3, lbl_802D4744@ha
    addi r3, r3, lbl_802D4744@l
    lwz r29, 0x3c(r3)
    b L_80191804
    L_801916FC:
    lwz r0, 0x38(r31)
    li r28, 0x0
    lwz r4, 0x3c(r31)
    li r3, 0x5
    and r0, r0, r28
    lwz r26, 0x184(r29)
    and r3, r4, r3
    xor r3, r3, r28
    xor r0, r0, r28
    or. r0, r3, r0
    beq L_8019176C
    mr r27, r28
    L_8019172C:
    mr r3, r29
    mr r4, r27
    bl fn_80037D5C
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_801917FC
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8019175C
    cmplw r31, r4
    bne L_8019175C
    addi r28, r28, 0x1
    L_8019175C:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L_8019172C
    b L_801917FC
    L_8019176C:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L_801917FC
    lbz r0, 0x1f1(r29)
    clrlwi. r0, r0, 26
    bne L_80191790
    cmplw r31, r3
    bne L_80191790
    li r28, 0x1
    L_80191790:
    lwz r3, 0x1f4(r29)
    cmplwi r3, 0x0
    beq L_801917FC
    lbz r0, 0x1f9(r29)
    clrlwi. r0, r0, 26
    bne L_801917B4
    cmplw r31, r3
    bne L_801917B4
    addi r28, r28, 0x1
    L_801917B4:
    lwz r3, 0x1fc(r29)
    cmplwi r3, 0x0
    beq L_801917FC
    lbz r0, 0x201(r29)
    clrlwi. r0, r0, 26
    bne L_801917D8
    cmplw r31, r3
    bne L_801917D8
    addi r28, r28, 0x1
    L_801917D8:
    lwz r3, 0x204(r29)
    cmplwi r3, 0x0
    beq L_801917FC
    lbz r0, 0x209(r29)
    clrlwi. r0, r0, 26
    bne L_801917FC
    cmplw r31, r3
    bne L_801917FC
    addi r28, r28, 0x1
    L_801917FC:
    add r30, r30, r28
    mr r29, r26
    L_80191804:
    cmplwi r29, 0x0
    bne L_801916FC
    lis r3, lbl_8032A0AC@ha
    li r0, 0x28
    addi r3, r3, lbl_8032A0AC@l
    li r5, 0x0
    mtctr r0
    L_80191820:
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80191844
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_80191844
    cmplw r31, r4
    bne L_80191844
    addi r30, r30, 0x1
    L_80191844:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L_80191868
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_80191868
    cmplw r31, r4
    bne L_80191868
    addi r30, r30, 0x1
    L_80191868:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L_8019188C
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8019188C
    cmplw r31, r4
    bne L_8019188C
    addi r30, r30, 0x1
    L_8019188C:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L_801918B0
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_801918B0
    cmplw r31, r4
    bne L_801918B0
    addi r30, r30, 0x1
    L_801918B0:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L_801918D4
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_801918D4
    cmplw r31, r4
    bne L_801918D4
    addi r30, r30, 0x1
    L_801918D4:
    addi r3, r3, 0x8
    addi r5, r5, 0x4
    bdnz L_80191820
    mr r3, r30
    L_801918E4:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801918F8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r27, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r27
    mr r4, r26
    lwz r12, 0x0(r27)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80379190(r0)
    li r3, -0x1
    bl fn_800103E4
    subfic r3, r3, 0x20
    lha r4, 0x12(r27)
    srawi r3, r3, 1
    lha r0, 0x16(r27)
    lha r5, 0x40(r27)
    extsh r28, r3
    subf r3, r4, r0
    lha r0, 0x42(r27)
    extsh r3, r3
    mr r29, r5
    subf r3, r5, r3
    add r28, r28, r0
    extsh r31, r3
    bl fn_80105630
    addi r0, r3, 0x8
    subf r0, r0, r31
    extsh r31, r0
    bl fn_8000A380
    lfs f1, lbl_80379194(r0)
    bl fn_80009D34
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0xe5
    bl fn_8000E20C
    mr r6, r3
    mr r3, r29
    mr r4, r28
    li r5, 0xf
    crclr 6
    bl fn_800102C4
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0xf8
    bl fn_8000E20C
    addi r30, r31, 0x8
    mr r6, r3
    mr r4, r28
    li r5, 0xf
    extsh r3, r30
    crclr 6
    bl fn_800102C4
    lwz r4, 0x3c(r27)
    cmpwi r4, 0x0
    blt L_80191A68
    lis r3, lbl_8033A708@ha
    li r26, 0x0
    addi r3, r3, lbl_8033A708@l
    lwz r0, 0x18(r3)
    cmpw r4, r0
    bgt L_80191A28
    li r26, 0x2
    L_80191A28:
    li r3, 0x6
    bl fn_800079D8
    clrlwi r3, r26, 24
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_800077A8
    lwz r7, 0x3c(r27)
    mr r3, r31
    extsh r4, r28
    li r5, 0x0
    li r6, 0x0
    bl fn_80006C58
    bl fn_800079C4
    b L_80191AF8
    L_80191A68:
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    bne L_80191ABC
    lis r3, lbl_802837F8@ha
    lfs f1, lbl_80379190(r0)
    addi r3, r3, lbl_802837F8@l
    li r4, -0x1
    addi r26, r3, 0x82
    mr r3, r26
    bl fn_80010CA0
    extsh r0, r3
    mr r4, r28
    subf r0, r0, r31
    mr r6, r26
    extsh r3, r0
    li r5, 0x0
    crclr 6
    bl fn_800102C4
    b L_80191AF8
    L_80191ABC:
    lis r3, lbl_802837F8@ha
    lfs f1, lbl_80379190(r0)
    addi r3, r3, lbl_802837F8@l
    li r4, -0x1
    addi r26, r3, 0x10b
    mr r3, r26
    bl fn_80010CA0
    extsh r0, r3
    mr r4, r28
    subf r0, r0, r31
    mr r6, r26
    extsh r3, r0
    li r5, 0x0
    crclr 6
    bl fn_800102C4
    L_80191AF8:
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0x114
    bl fn_8000E20C
    extsh r26, r28
    mr r6, r3
    addi r0, r26, 0x20
    mr r3, r29
    li r5, 0xf
    extsh r4, r0
    crclr 6
    bl fn_800102C4
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0xf8
    bl fn_8000E20C
    addi r0, r26, 0x20
    mr r6, r3
    extsh r3, r30
    li r5, 0xf
    extsh r4, r0
    crclr 6
    bl fn_800102C4
    li r3, 0x6
    bl fn_800079D8
    li r3, 0x2
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    lis r3, lbl_8033A708@ha
    addi r0, r26, 0x20
    addi r5, r3, lbl_8033A708@l
    li r6, 0x0
    lwz r7, 0x18(r5)
    mr r3, r31
    extsh r4, r0
    li r5, 0x0
    bl fn_80006C58
    bl fn_800079C4
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80191BB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80155354
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80191BEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80191C48(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80379190(r0)
    li r3, -0x1
    bl fn_800103E4
    subfic r3, r3, 0x20
    lha r4, 0x12(r27)
    srawi r3, r3, 1
    lha r0, 0x16(r27)
    lha r5, 0x40(r27)
    extsh r31, r3
    subf r3, r4, r0
    lha r0, 0x42(r27)
    extsh r3, r3
    mr r29, r5
    subf r3, r5, r3
    add r31, r31, r0
    extsh r28, r3
    bl fn_80105630
    addi r0, r3, 0x8
    subf r0, r0, r28
    extsh r28, r0
    bl fn_8000A380
    lfs f1, lbl_80379194(r0)
    bl fn_80009D34
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0x114
    bl fn_8000E20C
    mr r6, r3
    mr r3, r29
    mr r4, r31
    li r5, 0xf
    crclr 6
    bl fn_800102C4
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0xf8
    bl fn_8000E20C
    addi r30, r28, 0x8
    mr r6, r3
    mr r4, r31
    li r5, 0xf
    extsh r3, r30
    crclr 6
    bl fn_800102C4
    li r3, 0x6
    bl fn_800079D8
    li r3, 0x2
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_800077A8
    lis r3, lbl_8033A708@ha
    extsh r31, r31
    addi r4, r3, lbl_8033A708@l
    mr r3, r28
    lwz r7, 0x18(r4)
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_80006C58
    bl fn_800079C4
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0x6c
    bl fn_8000E20C
    addi r0, r31, 0x20
    mr r6, r3
    mr r3, r29
    li r5, 0xf
    extsh r4, r0
    crclr 6
    bl fn_800102C4
    lis r3, lbl_802837F8@ha
    addi r3, r3, lbl_802837F8@l
    addi r3, r3, 0x8d
    bl fn_8000E20C
    addi r0, r31, 0x20
    mr r6, r3
    extsh r3, r30
    li r5, 0xf
    extsh r4, r0
    crclr 6
    bl fn_800102C4
    lwz r0, 0x3c(r27)
    cmplwi r0, 0x0
    beq L_80191E2C
    li r3, 0x6
    bl fn_800079D8
    li r3, 0x2
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_800077A8
    mr r3, r27
    bl fn_80191F14
    addi r0, r31, 0x20
    mr r7, r3
    extsh r4, r0
    mr r3, r28
    li r5, 0x0
    li r6, 0x0
    bl fn_80006C58
    bl fn_800079C4
    b L_80191EC4
    L_80191E2C:
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    bne L_80191E84
    lis r3, lbl_802837F8@ha
    lfs f1, lbl_80379190(r0)
    addi r3, r3, lbl_802837F8@l
    li r4, -0x1
    addi r27, r3, 0x82
    mr r3, r27
    bl fn_80010CA0
    extsh r3, r3
    addi r0, r31, 0x20
    subf r3, r3, r28
    mr r6, r27
    extsh r3, r3
    extsh r4, r0
    li r5, 0x0
    crclr 6
    bl fn_800102C4
    b L_80191EC4
    L_80191E84:
    li r3, 0x6
    bl fn_800079D8
    li r3, 0x2
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    addi r0, r31, 0x20
    mr r3, r28
    extsh r4, r0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_80006C58
    bl fn_800079C4
    L_80191EC4:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80191ED8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80155354
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80191F14(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r28, r3
    lwz r29, 0x3c(r3)
    li r30, 0x0
    cmplwi r29, 0x0
    bne L_80191F40
    li r3, 0x0
    b L_8019225C
    L_80191F40:
    lis r3, lbl_802D4744@ha
    lwz r31, lbl_802D4744@l(r3)
    b L_80192054
    L_80191F4C:
    lwz r0, 0x38(r29)
    li r26, 0x0
    lwz r4, 0x3c(r29)
    li r3, 0x5
    and r0, r0, r26
    lwz r25, 0x184(r31)
    and r3, r4, r3
    xor r3, r3, r26
    xor r0, r0, r26
    or. r0, r3, r0
    beq L_80191FBC
    mr r27, r26
    L_80191F7C:
    mr r3, r31
    mr r4, r27
    bl fn_80037D5C
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8019204C
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_80191FAC
    cmplw r29, r4
    bne L_80191FAC
    addi r26, r26, 0x1
    L_80191FAC:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L_80191F7C
    b L_8019204C
    L_80191FBC:
    lwz r3, 0x1ec(r31)
    cmplwi r3, 0x0
    beq L_8019204C
    lbz r0, 0x1f1(r31)
    clrlwi. r0, r0, 26
    bne L_80191FE0
    cmplw r29, r3
    bne L_80191FE0
    li r26, 0x1
    L_80191FE0:
    lwz r3, 0x1f4(r31)
    cmplwi r3, 0x0
    beq L_8019204C
    lbz r0, 0x1f9(r31)
    clrlwi. r0, r0, 26
    bne L_80192004
    cmplw r29, r3
    bne L_80192004
    addi r26, r26, 0x1
    L_80192004:
    lwz r3, 0x1fc(r31)
    cmplwi r3, 0x0
    beq L_8019204C
    lbz r0, 0x201(r31)
    clrlwi. r0, r0, 26
    bne L_80192028
    cmplw r29, r3
    bne L_80192028
    addi r26, r26, 0x1
    L_80192028:
    lwz r3, 0x204(r31)
    cmplwi r3, 0x0
    beq L_8019204C
    lbz r0, 0x209(r31)
    clrlwi. r0, r0, 26
    bne L_8019204C
    cmplw r29, r3
    bne L_8019204C
    addi r26, r26, 0x1
    L_8019204C:
    add r30, r30, r26
    mr r31, r25
    L_80192054:
    cmplwi r31, 0x0
    bne L_80191F4C
    lis r3, lbl_802D4744@ha
    lwz r31, 0x3c(r28)
    addi r3, r3, lbl_802D4744@l
    lwz r29, 0x3c(r3)
    b L_80192178
    L_80192070:
    lwz r0, 0x38(r31)
    li r27, 0x0
    lwz r4, 0x3c(r31)
    li r3, 0x5
    and r0, r0, r27
    lwz r25, 0x184(r29)
    and r3, r4, r3
    xor r3, r3, r27
    xor r0, r0, r27
    or. r0, r3, r0
    beq L_801920E0
    mr r26, r27
    L_801920A0:
    mr r3, r29
    mr r4, r26
    bl fn_80037D5C
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80192170
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_801920D0
    cmplw r31, r4
    bne L_801920D0
    addi r27, r27, 0x1
    L_801920D0:
    addi r26, r26, 0x1
    cmpwi r26, 0x4
    blt L_801920A0
    b L_80192170
    L_801920E0:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L_80192170
    lbz r0, 0x1f1(r29)
    clrlwi. r0, r0, 26
    bne L_80192104
    cmplw r31, r3
    bne L_80192104
    li r27, 0x1
    L_80192104:
    lwz r3, 0x1f4(r29)
    cmplwi r3, 0x0
    beq L_80192170
    lbz r0, 0x1f9(r29)
    clrlwi. r0, r0, 26
    bne L_80192128
    cmplw r31, r3
    bne L_80192128
    addi r27, r27, 0x1
    L_80192128:
    lwz r3, 0x1fc(r29)
    cmplwi r3, 0x0
    beq L_80192170
    lbz r0, 0x201(r29)
    clrlwi. r0, r0, 26
    bne L_8019214C
    cmplw r31, r3
    bne L_8019214C
    addi r27, r27, 0x1
    L_8019214C:
    lwz r3, 0x204(r29)
    cmplwi r3, 0x0
    beq L_80192170
    lbz r0, 0x209(r29)
    clrlwi. r0, r0, 26
    bne L_80192170
    cmplw r31, r3
    bne L_80192170
    addi r27, r27, 0x1
    L_80192170:
    add r30, r30, r27
    mr r29, r25
    L_80192178:
    cmplwi r29, 0x0
    bne L_80192070
    lis r3, lbl_8032A0AC@ha
    li r0, 0x28
    addi r4, r3, lbl_8032A0AC@l
    lwz r3, 0x3c(r28)
    li r6, 0x0
    mtctr r0
    L_80192198:
    lwz r5, 0x0(r4)
    cmplwi r5, 0x0
    beq L_801921BC
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_801921BC
    cmplw r3, r5
    bne L_801921BC
    addi r30, r30, 0x1
    L_801921BC:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L_801921E0
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_801921E0
    cmplw r3, r5
    bne L_801921E0
    addi r30, r30, 0x1
    L_801921E0:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L_80192204
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_80192204
    cmplw r3, r5
    bne L_80192204
    addi r30, r30, 0x1
    L_80192204:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L_80192228
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_80192228
    cmplw r3, r5
    bne L_80192228
    addi r30, r30, 0x1
    L_80192228:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L_8019224C
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8019224C
    cmplw r3, r5
    bne L_8019224C
    addi r30, r30, 0x1
    L_8019224C:
    addi r4, r4, 0x8
    addi r6, r6, 0x4
    bdnz L_80192198
    mr r3, r30
    L_8019225C:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80192270(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_801922C4
    lis r3, lbl_802A0278@ha
    addi r0, r3, lbl_802A0278@l
    stw r0, 0x0(r31)
    beq L_801922B4
    lis r3, lbl_8029C298@ha
    addi r0, r3, lbl_8029C298@l
    stw r0, 0x0(r31)
    beq L_801922B4
    lis r3, lbl_80299D84@ha
    addi r0, r3, lbl_80299D84@l
    stw r0, 0x0(r31)
    L_801922B4:
    extsh. r0, r4
    ble L_801922C4
    mr r3, r31
    bl fn_800C4888
    L_801922C4:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801922DC(...) {
    nofralloc
    li r0, 0x8
    li r5, 0x0
    sth r0, 0x44(r3)
    li r4, 0x1c
    li r0, 0x14
    sth r5, 0x46(r3)
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x14
    sth r0, 0x14(r3)
    subi r4, r4, 0x1c
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_80192330(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_80192384
    lis r3, lbl_802A02BC@ha
    addi r0, r3, lbl_802A02BC@l
    stw r0, 0x0(r31)
    beq L_80192374
    lis r3, lbl_8029C298@ha
    addi r0, r3, lbl_8029C298@l
    stw r0, 0x0(r31)
    beq L_80192374
    lis r3, lbl_80299D84@ha
    addi r0, r3, lbl_80299D84@l
    stw r0, 0x0(r31)
    L_80192374:
    extsh. r0, r4
    ble L_80192384
    mr r3, r31
    bl fn_800C4888
    L_80192384:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019239C(...) {
    nofralloc
    li r0, 0x18
    li r4, 0x0
    sth r0, 0x40(r3)
    li r0, 0x2
    sth r4, 0x42(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r0, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x2
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_801923EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_80192440
    lis r3, lbl_802A02EC@ha
    addi r0, r3, lbl_802A02EC@l
    stw r0, 0x0(r31)
    beq L_80192430
    lis r3, lbl_8029C298@ha
    addi r0, r3, lbl_8029C298@l
    stw r0, 0x0(r31)
    beq L_80192430
    lis r3, lbl_80299D84@ha
    addi r0, r3, lbl_80299D84@l
    stw r0, 0x0(r31)
    L_80192430:
    extsh. r0, r4
    ble L_80192440
    mr r3, r31
    bl fn_800C4888
    L_80192440:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80192458(...) {
    nofralloc
    li r0, 0x18
    li r4, 0x0
    sth r0, 0x40(r3)
    li r0, 0x2
    sth r4, 0x42(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r0, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x2
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_801924A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_801924FC
    lis r3, lbl_802A031C@ha
    addi r0, r3, lbl_802A031C@l
    stw r0, 0x0(r31)
    beq L_801924EC
    lis r3, lbl_8029C298@ha
    addi r0, r3, lbl_8029C298@l
    stw r0, 0x0(r31)
    beq L_801924EC
    lis r3, lbl_80299D84@ha
    addi r0, r3, lbl_80299D84@l
    stw r0, 0x0(r31)
    L_801924EC:
    extsh. r0, r4
    ble L_801924FC
    mr r3, r31
    bl fn_800C4888
    L_801924FC:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80192514(...) {
    nofralloc
    li r0, 0x18
    li r4, 0x0
    sth r0, 0x40(r3)
    li r0, 0x2
    sth r4, 0x42(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r0, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x2
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_80192564(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lfd f2, lbl_803791A8(r0)
    stw r0, 0x94(r1)
    lis r0, 0x4330
    lfs f1, lbl_80379198(r0)
    stmw r27, 0x7c(r1)
    mr r31, r3
    lfs f3, lbl_8037919C(r0)
    stw r0, 0x50(r1)
    lfs f4, lbl_803791A0(r0)
    lha r7, 0x12(r3)
    addi r3, r1, 0x20
    lha r5, 0x16(r31)
    lha r8, 0x14(r31)
    lha r4, 0x18(r31)
    subf r5, r7, r5
    extsh r30, r5
    lha r6, 0xa(r31)
    subf r4, r8, r4
    lha r5, 0xc(r31)
    extsh r29, r4
    add r6, r6, r7
    divw r4, r30, r29
    add r5, r5, r8
    extsh r28, r6
    extsh r27, r5
    xoris r0, r4, 0x8000
    stw r0, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f2, f0, f2
    bl fn_8020B5C4
    addi r3, r1, 0x20
    li r4, 0x0
    bl fn_8022D9A8
    addi r3, r1, 0x8
    bl fn_8022DD90
    lis r5, 0x4330
    xoris r6, r28, 0x8000
    xoris r4, r27, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r6, 0x5c(r1)
    lfd f4, lbl_803791A8(r0)
    stw r5, 0x58(r1)
    lfs f5, 0x18(r1)
    lfd f0, 0x58(r1)
    stw r4, 0x64(r1)
    fsubs f1, f0, f4
    lfs f6, 0x1c(r1)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r3, 0x6c(r1)
    fsubs f2, f0, f4
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_8022DD48
    lwz r3, 0x40(r31)
    bl fn_80069E24
    lfs f1, 0x8(r1)
    lfs f2, 0xc(r1)
    lfs f3, 0x10(r1)
    lfs f4, 0x14(r1)
    lfs f5, 0x18(r1)
    lfs f6, 0x1c(r1)
    bl fn_8022DD48
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80192694(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq L_801926CC
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L_801926CC:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801926FC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lwz r0, 0x3c(r31)
    cmplwi r0, 0x0
    beq L_80192838
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x4a
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x4a(r31)
    subf r6, r7, r6
    sth r0, 0x4c(r31)
    sth r6, 0x4e(r31)
    sth r8, 0x50(r31)
    bl fn_8014071C
    addi r4, r31, 0x4e
    mr r3, r31
    mr r5, r4
    bl fn_8014071C
    lfs f1, lbl_8037919C(r0)
    addi r3, r1, 0x8
    fmr f2, f1
    fmr f3, f1
    bl fn_8020B118
    lfs f1, lbl_803791B0(r0)
    addi r3, r1, 0x8
    lwz r4, 0x40(r31)
    fmr f2, f1
    lfs f3, lbl_803791B4(r0)
    addi r4, r4, 0x10
    bl fn_8020B0CC
    lwz r3, 0x40(r31)
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005F708
    mr r3, r31
    bl fn_801397B4
    mr r4, r3
    lwz r3, 0x40(r31)
    bl fn_8005F6D8
    lwz r3, 0x40(r31)
    bl fn_80060904
    bl fn_8000A380
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x410
    clrlwi r4, r0, 16
    bl fn_8000A29C
    mr r3, r31
    bl fn_801397B4
    bl fn_80009CB4
    lis r3, fn_801408F4@ha
    addi r4, r31, 0x4a
    addi r3, r3, fn_801408F4@l
    bl fn_80009CE8
    bl fn_8000A370
    li r3, 0xb
    bl fn_800079D8
    lis r3, fn_80192564@ha
    mr r4, r31
    addi r3, r3, fn_80192564@l
    bl fn_80007480
    bl fn_800079C4
    bl fn_8000A380
    bl fn_80009CC0
    bl fn_8000A370
    L_80192838:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019284C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xb3
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8015ABE8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801928B8(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    mr. r31, r4
    stw r30, 0x98(r1)
    mr r30, r3
    stw r29, 0x94(r1)
    bne L_80192914
    stw r31, 0x3c(r30)
    lwz r3, 0x40(r30)
    cmplwi r3, 0x0
    beq L_801928F8
    bl fn_800615C8
    li r0, 0x0
    stw r0, 0x40(r30)
    L_801928F8:
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq L_80192AB8
    bl fn_8005C680
    li r0, 0x0
    stw r0, 0x54(r30)
    b L_80192AB8
    L_80192914:
    lwz r3, 0x3c(r30)
    cmplwi r3, 0x0
    beq L_80192944
    lwz r3, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L_80192944
    stw r31, 0x3c(r30)
    lwz r3, 0x40(r30)
    lwz r4, 0x3c(r30)
    bl fn_8008E3C4
    b L_80192AB8
    L_80192944:
    stw r31, 0x3c(r30)
    bl fn_80061798
    lis r4, lbl_80283930@ha
    stw r3, 0x40(r30)
    addi r5, r4, lbl_80283930@l
    addi r3, r1, 0x48
    addi r4, r5, 0x8
    addi r5, r5, 0x11
    crclr 6
    bl fn_8023AAE4
    addi r3, r1, 0x3c
    addi r4, r1, 0x48
    addi r5, r1, 0x8
    bl fn_800CA320
    lwz r3, 0x3c(r30)
    lwz r3, 0x0(r3)
    lwz r3, 0x0(r3)
    addi r29, r3, 0x4
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x3c
    bl fn_800CA190
    lis r4, lbl_80283930@ha
    addi r3, r1, 0x30
    addi r5, r4, lbl_80283930@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x16
    bl fn_800CC170
    addi r3, r1, 0x30
    bl fn_800C9C50
    bl fn_8005C6E4
    stw r3, 0x54(r30)
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800CA2C4
    lis r4, lbl_80283930@ha
    addi r3, r1, 0x24
    addi r5, r4, lbl_80283930@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x1d
    bl fn_800CC170
    addi r3, r1, 0x24
    bl fn_800C9C50
    mr r4, r3
    lwz r3, 0x40(r30)
    bl fn_8005F41C
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800CA2C4
    lis r4, lbl_80283930@ha
    addi r3, r1, 0x18
    addi r5, r4, lbl_80283930@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x22
    bl fn_800CC170
    addi r3, r1, 0x18
    bl fn_800C9C50
    mr r4, r3
    lwz r3, 0x40(r30)
    bl fn_8005F47C
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800CA2C4
    lis r4, lbl_80283930@ha
    addi r3, r1, 0xc
    addi r5, r4, lbl_80283930@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x28
    bl fn_800CC170
    addi r3, r1, 0xc
    bl fn_800C9C50
    mr r4, r3
    lwz r3, 0x40(r30)
    bl fn_8005F3BC
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800CA2C4
    lwz r3, 0x40(r30)
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4000
    ori r0, r0, 0x400
    stw r0, 0x0(r3)
    lwz r3, 0x40(r30)
    bl fn_80061334
    lwz r3, 0x40(r30)
    lwz r4, 0x3c(r30)
    bl fn_8008E3C4
    stw r31, 0x3c(r30)
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800CA2C4
    L_80192AB8:
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80192AD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_80192B54
    lis r3, lbl_802A0350@ha
    addi r0, r3, lbl_802A0350@l
    stw r0, 0x0(r30)
    lwz r3, 0x40(r30)
    cmplwi r3, 0x0
    beq L_80192B10
    bl fn_800615C8
    L_80192B10:
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq L_80192B20
    bl fn_8005C680
    L_80192B20:
    cmplwi r30, 0x0
    beq L_80192B44
    lis r3, lbl_8029C298@ha
    addi r0, r3, lbl_8029C298@l
    stw r0, 0x0(r30)
    beq L_80192B44
    lis r3, lbl_80299D84@ha
    addi r0, r3, lbl_80299D84@l
    stw r0, 0x0(r30)
    L_80192B44:
    extsh. r0, r31
    ble L_80192B54
    mr r3, r30
    bl fn_800C4888
    L_80192B54:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
