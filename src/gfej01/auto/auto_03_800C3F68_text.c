extern void fn_800C3F68(...);
extern void fn_800C4A0C(...);
extern void fn_8006DE48(...);
extern void fn_8006DF50(...);
extern void fn_801FC91C(...);
extern void fn_801FCF18(...);
extern void fn_801FD494(...);
extern void fn_80219C98(...);
extern void fn_8021A36C(...);
extern void fn_8021A3A4(...);
extern void fn_8021A95C(...);
extern void fn_8021ABDC(...);
extern void fn_8021B5A0(...);
extern void fn_8021B7C0(...);
extern void fn_8021BF60(...);
extern void fn_8021CA00(...);
extern void fn_8021CAE8(...);
extern void fn_8021CB24(...);
extern void fn_8021D234(...);
extern void fn_8021D244(...);
extern void fn_8021D404(...);
extern void fn_8021D4A4(...);
extern void fn_8021E210(...);
extern void fn_8021E254(...);
extern void fn_8021E298(...);
extern void fn_8021E300(...);
extern void fn_8021E368(...);
extern void fn_8021E610(...);
extern void fn_8021E6E0(...);
extern void fn_8021E87C(...);
extern void fn_8021E8A4(...);
extern void fn_8021ED8C(...);
extern void fn_8021EDE0(...);
extern void fn_8021EE0C(...);
extern void fn_8021EE38(...);
extern void fn_8021EE6C(...);
extern void fn_8021F400(...);
extern void fn_8021F530(...);
extern void fn_8021F580(...);
extern void fn_8021F5D0(...);
extern void fn_8021F604(...);
extern void fn_8021F7A0(...);
extern unsigned char lbl_803677A8;
extern unsigned char lbl_803677AC;
extern unsigned char lbl_803677B0;
extern unsigned char lbl_803677B4;
extern unsigned char lbl_803677B8;
extern unsigned char lbl_803677BC;
extern unsigned char lbl_803677C0;
extern unsigned char lbl_803677C4;
extern unsigned char lbl_803677C8;
extern unsigned char lbl_803677CC;
extern unsigned char lbl_803677D0;
extern unsigned char lbl_803677D4;
extern unsigned char lbl_803677D8;
extern unsigned char lbl_803677E0;
extern unsigned char lbl_803677E8;
extern unsigned char lbl_803677EC;
extern unsigned char lbl_80369F78;
extern unsigned char lbl_80369F7C;
extern unsigned char lbl_80369F80;
extern unsigned char lbl_80369F84;
extern unsigned char lbl_80369F88;
extern unsigned char lbl_80369F8C;
extern unsigned char lbl_80369F90;
extern unsigned char lbl_80369F94;
extern unsigned char lbl_80369F98;
extern unsigned char lbl_80369F9C;

asm void fn_800C3F68(...) {
    nofralloc
    stwu r1, -0x200(r1)
    mflr r0
    stw r0, 0x204(r1)
    stw r31, 0x1fc(r1)
    stw r30, 0x1f8(r1)
    mr r30, r3
    lwz r0, 0x34(r3)
    cmpwi r0, 0x2
    beq L_800C3FB4
    bge L_800C3F9C
    cmpwi r0, 0x0
    beq L_800C3FAC
    b L_800C49F4
    L_800C3F9C:
    cmpwi r0, 0x4
    beq L_800C4698
    bge L_800C49F4
    b L_800C4330
    L_800C3FAC:
    bl fn_800C4A0C
    b L_800C49F4
    L_800C3FB4:
    lfs f1, lbl_803677BC(r0)
    lfs f3, lbl_803677C0(r0)
    fmr f2, f1
    lfs f4, lbl_803677C4(r0)
    lfs f5, lbl_803677C8(r0)
    lfs f6, lbl_803677CC(r0)
    bl fn_8021F7A0
    lwz r0, lbl_80369F88(r0)
    lis r4, 0x100
    addi r3, r1, 0x20
    stw r0, 0x20(r1)
    subi r4, r4, 0x1
    bl fn_8021BF60
    lfs f1, lbl_803677BC(r0)
    addi r4, r1, 0x24
    lwz r0, lbl_80369F8C(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0x24(r1)
    fmr f4, f1
    bl fn_8021E8A4
    li r3, 0x1
    bl fn_8021EDE0
    li r3, 0x1
    bl fn_8021EE0C
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl fn_8021EE38
    li r3, 0x1
    bl fn_8021EE6C
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl fn_8021E610
    lfs f1, lbl_803677D0(r0)
    addi r3, r1, 0x170
    lfs f2, lbl_803677C4(r0)
    lfs f3, lbl_803677BC(r0)
    lfs f4, lbl_803677C0(r0)
    lfs f5, lbl_803677D4(r0)
    lfs f6, lbl_803677D8(r0)
    bl fn_801FD494
    addi r3, r1, 0x170
    li r4, 0x1
    bl fn_8021F400
    li r3, 0x0
    bl fn_8021B7C0
    bl fn_8021A36C
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x9
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0xd
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x1
    bl fn_8021CAE8
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x5
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x1
    bl fn_8021E87C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_8021E6E0
    li r3, 0x0
    li r4, 0x2
    li r5, 0x4
    li r6, 0x8
    li r7, 0xf
    bl fn_8021E210
    li r3, 0x0
    li r4, 0x4
    li r5, 0x7
    li r6, 0x7
    li r7, 0x7
    bl fn_8021E254
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E298
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E300
    lwz r0, lbl_80369F90(r0)
    addi r4, r1, 0x28
    li r3, 0x1
    stw r0, 0x28(r1)
    bl fn_8021E368
    lwz r0, lbl_803677B0(r0)
    addi r4, r1, 0x2c
    li r3, 0x2
    stw r0, 0x2c(r1)
    bl fn_8021E368
    lwz r3, 0x30(r30)
    addi r4, r1, 0x70
    lwz r5, 0x34(r30)
    bl fn_8006DF50
    addi r3, r1, 0x70
    li r4, 0x0
    bl fn_8021D404
    addi r3, r1, 0x70
    bl fn_8021D234
    mr r31, r3
    addi r3, r1, 0x70
    bl fn_8021D244
    mr r30, r3
    li r3, 0x1
    bl fn_8021ABDC
    lis r4, 0x4330
    clrlwi r3, r31, 16
    stw r3, 0x1e4(r1)
    clrlwi r0, r30, 16
    lfd f2, lbl_803677E0(r0)
    addi r3, r1, 0x1b0
    stw r4, 0x1e0(r1)
    lfs f3, lbl_803677CC(r0)
    lfd f0, 0x1e0(r1)
    stw r0, 0x1ec(r1)
    fsubs f1, f0, f2
    stw r4, 0x1e8(r1)
    lfd f0, 0x1e8(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_801FCF18
    addi r3, r1, 0x1b0
    li r4, 0x1e
    li r5, 0x1
    bl fn_8021F604
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    addi r3, r1, 0x1b0
    bl fn_801FC91C
    addi r3, r1, 0x1b0
    li r4, 0x0
    bl fn_8021F530
    addi r3, r1, 0x1b0
    li r4, 0x0
    bl fn_8021F580
    li r3, 0x0
    bl fn_8021F5D0
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8021ED8C
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    li r10, 0x75
    lis r9, 0xcc01
    sth r10, -0x8000(r9)
    li r8, 0x9a
    li r7, -0x64
    li r6, 0x0
    sth r8, -0x8000(r9)
    li r5, 0x1ed
    li r4, 0x178
    li r3, 0x102
    sth r7, -0x8000(r9)
    li r0, 0x68
    sth r6, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r5, -0x8000(r9)
    sth r8, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r4, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r5, -0x8000(r9)
    sth r3, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r4, -0x8000(r9)
    sth r0, -0x8000(r9)
    sth r10, -0x8000(r9)
    sth r3, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r0, -0x8000(r9)
    b L_800C49F4
    L_800C4330:
    lfs f1, lbl_803677BC(r0)
    lfs f3, lbl_803677C0(r0)
    fmr f2, f1
    lfs f4, lbl_803677C4(r0)
    lfs f5, lbl_803677C8(r0)
    lfs f6, lbl_803677CC(r0)
    bl fn_8021F7A0
    lwz r0, lbl_80369F80(r0)
    lis r4, 0x100
    addi r3, r1, 0x14
    stw r0, 0x14(r1)
    subi r4, r4, 0x1
    bl fn_8021BF60
    lfs f1, lbl_803677BC(r0)
    addi r4, r1, 0x18
    lwz r0, lbl_80369F84(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0x18(r1)
    fmr f4, f1
    bl fn_8021E8A4
    li r3, 0x1
    bl fn_8021EDE0
    li r3, 0x1
    bl fn_8021EE0C
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl fn_8021EE38
    li r3, 0x1
    bl fn_8021EE6C
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl fn_8021E610
    lfs f1, lbl_803677BC(r0)
    addi r3, r1, 0x100
    lfs f2, lbl_803677C4(r0)
    fmr f3, f1
    lfs f4, lbl_803677C0(r0)
    lfs f5, lbl_803677D4(r0)
    lfs f6, lbl_803677D8(r0)
    bl fn_801FD494
    addi r3, r1, 0x100
    li r4, 0x1
    bl fn_8021F400
    li r3, 0x0
    bl fn_8021B7C0
    bl fn_8021A36C
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x9
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0xd
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x1
    bl fn_8021CAE8
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x5
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x1
    bl fn_8021E87C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8021E6E0
    li r3, 0x0
    li r4, 0xa
    li r5, 0xf
    li r6, 0xf
    li r7, 0xf
    bl fn_8021E210
    li r3, 0x0
    li r4, 0x4
    li r5, 0x7
    li r6, 0x7
    li r7, 0x7
    bl fn_8021E254
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E298
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E300
    lwz r0, lbl_803677AC(r0)
    addi r4, r1, 0x1c
    li r3, 0x0
    stw r0, 0x1c(r1)
    bl fn_8021CA00
    lwz r3, 0x30(r30)
    addi r4, r1, 0x50
    lwz r5, 0x34(r30)
    bl fn_8006DF50
    addi r3, r1, 0x50
    li r4, 0x0
    bl fn_8021D404
    addi r3, r1, 0x50
    bl fn_8021D234
    mr r31, r3
    addi r3, r1, 0x50
    bl fn_8021D244
    mr r30, r3
    li r3, 0x1
    bl fn_8021ABDC
    lis r4, 0x4330
    clrlwi r3, r31, 16
    stw r3, 0x1ec(r1)
    clrlwi r0, r30, 16
    lfd f2, lbl_803677E0(r0)
    addi r3, r1, 0x140
    stw r4, 0x1e8(r1)
    lfs f3, lbl_803677CC(r0)
    lfd f0, 0x1e8(r1)
    stw r0, 0x1e4(r1)
    fsubs f1, f0, f2
    stw r4, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_801FCF18
    addi r3, r1, 0x140
    li r4, 0x1e
    li r5, 0x1
    bl fn_8021F604
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    addi r3, r1, 0x140
    bl fn_801FC91C
    addi r3, r1, 0x140
    li r4, 0x0
    bl fn_8021F530
    addi r3, r1, 0x140
    li r4, 0x0
    bl fn_8021F580
    li r3, 0x0
    bl fn_8021F5D0
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8021ED8C
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    li r10, 0xb4
    lis r9, 0xcc01
    sth r10, -0x8000(r9)
    li r8, 0x96
    li r7, -0x64
    li r6, 0x0
    sth r8, -0x8000(r9)
    li r5, 0x19c
    li r4, 0xe8
    li r3, 0x106
    sth r7, -0x8000(r9)
    li r0, 0x70
    sth r6, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r5, -0x8000(r9)
    sth r8, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r4, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r5, -0x8000(r9)
    sth r3, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r4, -0x8000(r9)
    sth r0, -0x8000(r9)
    sth r10, -0x8000(r9)
    sth r3, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r0, -0x8000(r9)
    b L_800C49F4
    L_800C4698:
    lfs f1, lbl_803677BC(r0)
    lfs f3, lbl_803677C0(r0)
    fmr f2, f1
    lfs f4, lbl_803677C4(r0)
    lfs f5, lbl_803677C8(r0)
    lfs f6, lbl_803677CC(r0)
    bl fn_8021F7A0
    lwz r0, lbl_80369F78(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl fn_8021BF60
    lfs f1, lbl_803677BC(r0)
    addi r4, r1, 0xc
    lwz r0, lbl_80369F7C(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0xc(r1)
    fmr f4, f1
    bl fn_8021E8A4
    li r3, 0x1
    bl fn_8021EDE0
    li r3, 0x1
    bl fn_8021EE0C
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl fn_8021EE38
    li r3, 0x1
    bl fn_8021EE6C
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl fn_8021E610
    lfs f1, lbl_803677BC(r0)
    addi r3, r1, 0x90
    lfs f2, lbl_803677C4(r0)
    fmr f3, f1
    lfs f4, lbl_803677C0(r0)
    lfs f5, lbl_803677D4(r0)
    lfs f6, lbl_803677D8(r0)
    bl fn_801FD494
    addi r3, r1, 0x90
    li r4, 0x1
    bl fn_8021F400
    li r3, 0x0
    bl fn_8021B7C0
    bl fn_8021A36C
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x9
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0xd
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x1
    bl fn_8021CAE8
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x5
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x1
    bl fn_8021E87C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8021E6E0
    li r3, 0x0
    li r4, 0xa
    li r5, 0xf
    li r6, 0xf
    li r7, 0xf
    bl fn_8021E210
    li r3, 0x0
    li r4, 0x4
    li r5, 0x7
    li r6, 0x7
    li r7, 0x7
    bl fn_8021E254
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E298
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E300
    lwz r0, lbl_803677A8(r0)
    addi r4, r1, 0x10
    li r3, 0x0
    stw r0, 0x10(r1)
    bl fn_8021CA00
    lwz r3, 0x30(r30)
    addi r4, r1, 0x30
    lwz r5, 0x34(r30)
    bl fn_8006DF50
    addi r3, r1, 0x30
    li r4, 0x0
    bl fn_8021D404
    addi r3, r1, 0x30
    bl fn_8021D234
    mr r30, r3
    addi r3, r1, 0x30
    bl fn_8021D244
    mr r31, r3
    li r3, 0x1
    bl fn_8021ABDC
    lis r4, 0x4330
    clrlwi r3, r30, 16
    stw r3, 0x1ec(r1)
    clrlwi r0, r31, 16
    lfd f2, lbl_803677E0(r0)
    addi r3, r1, 0xd0
    stw r4, 0x1e8(r1)
    lfs f3, lbl_803677CC(r0)
    lfd f0, 0x1e8(r1)
    stw r0, 0x1e4(r1)
    fsubs f1, f0, f2
    stw r4, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_801FCF18
    addi r3, r1, 0xd0
    li r4, 0x1e
    li r5, 0x1
    bl fn_8021F604
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    addi r3, r1, 0xd0
    bl fn_801FC91C
    addi r3, r1, 0xd0
    li r4, 0x0
    bl fn_8021F530
    addi r3, r1, 0xd0
    li r4, 0x0
    bl fn_8021F580
    li r3, 0x0
    bl fn_8021F5D0
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8021ED8C
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    li r8, 0x0
    lis r7, 0xcc01
    sth r8, -0x8000(r7)
    li r6, 0xb0
    li r5, -0x64
    li r4, 0x260
    sth r6, -0x8000(r7)
    li r3, 0x110
    li r0, 0x60
    sth r5, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r6, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r0, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r0, -0x8000(r7)
    L_800C49F4:
    lwz r0, 0x204(r1)
    lwz r31, 0x1fc(r1)
    lwz r30, 0x1f8(r1)
    mtlr r0
    addi r1, r1, 0x200
    blr
}

asm void fn_800C4A0C(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    lfs f1, lbl_803677BC(r0)
    stw r0, 0x134(r1)
    fmr f2, f1
    lfs f3, lbl_803677C0(r0)
    stw r31, 0x12c(r1)
    mr r31, r3
    lfs f4, lbl_803677C4(r0)
    stw r30, 0x128(r1)
    lfs f5, lbl_803677C8(r0)
    stw r29, 0x124(r1)
    lfs f6, lbl_803677CC(r0)
    bl fn_8021F7A0
    lwz r0, lbl_80369F94(r0)
    lis r4, 0x100
    addi r3, r1, 0x1c
    stw r0, 0x1c(r1)
    subi r4, r4, 0x1
    bl fn_8021BF60
    lfs f1, lbl_803677BC(r0)
    addi r4, r1, 0x18
    lwz r0, lbl_80369F98(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0x18(r1)
    fmr f4, f1
    bl fn_8021E8A4
    li r3, 0x1
    bl fn_8021EDE0
    li r3, 0x1
    bl fn_8021EE0C
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl fn_8021EE38
    li r3, 0x1
    bl fn_8021EE6C
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl fn_8021E610
    lfs f1, lbl_803677D0(r0)
    addi r3, r1, 0xac
    lfs f2, lbl_803677C4(r0)
    lfs f3, lbl_803677BC(r0)
    lfs f4, lbl_803677C0(r0)
    lfs f5, lbl_803677D4(r0)
    lfs f6, lbl_803677D8(r0)
    bl fn_801FD494
    addi r3, r1, 0xac
    li r4, 0x1
    bl fn_8021F400
    li r3, 0x0
    bl fn_8021B7C0
    bl fn_8021A36C
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0x9
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl fn_8021A3A4
    li r3, 0xd
    li r4, 0x1
    bl fn_80219C98
    li r3, 0x1
    bl fn_8021CAE8
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x5
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8021CB24
    li r3, 0x1
    bl fn_8021E87C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_8021E6E0
    li r3, 0x0
    li r4, 0x2
    li r5, 0x4
    li r6, 0x8
    li r7, 0xf
    bl fn_8021E210
    li r3, 0x0
    li r4, 0x4
    li r5, 0x7
    li r6, 0x7
    li r7, 0x7
    bl fn_8021E254
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E298
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8021E300
    lwz r0, lbl_803677B4(r0)
    addi r4, r1, 0x14
    li r3, 0x1
    stw r0, 0x14(r1)
    bl fn_8021E368
    lwz r0, lbl_803677B8(r0)
    addi r4, r1, 0x10
    li r3, 0x2
    stw r0, 0x10(r1)
    bl fn_8021E368
    lwz r3, 0x30(r31)
    addi r4, r1, 0x2c
    lwz r7, 0x34(r31)
    addi r5, r1, 0x20
    li r6, 0x0
    bl fn_8006DE48
    addi r3, r1, 0x2c
    li r4, 0x0
    bl fn_8021D404
    addi r3, r1, 0x20
    li r4, 0x0
    bl fn_8021D4A4
    addi r3, r1, 0x2c
    bl fn_8021D234
    mr r29, r3
    addi r3, r1, 0x2c
    bl fn_8021D244
    mr r30, r3
    li r3, 0x1
    bl fn_8021ABDC
    lis r4, 0x4330
    clrlwi r3, r29, 16
    stw r3, 0xf4(r1)
    clrlwi r0, r30, 16
    lfd f2, lbl_803677E0(r0)
    addi r3, r1, 0x7c
    stw r4, 0xf0(r1)
    lfs f3, lbl_803677CC(r0)
    lfd f0, 0xf0(r1)
    stw r0, 0xfc(r1)
    fsubs f1, f0, f2
    stw r4, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_801FCF18
    addi r3, r1, 0x7c
    li r4, 0x1e
    li r5, 0x1
    bl fn_8021F604
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    addi r3, r1, 0x7c
    bl fn_801FC91C
    addi r3, r1, 0x7c
    li r4, 0x0
    bl fn_8021F530
    addi r3, r1, 0x7c
    li r4, 0x0
    bl fn_8021F580
    li r3, 0x0
    bl fn_8021F5D0
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8021ED8C
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    li r6, 0x0
    lis r5, 0xcc01
    sth r6, -0x8000(r5)
    li r4, -0x64
    li r3, 0x260
    li r0, 0x1c0
    sth r6, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r0, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r0, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r0, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r0, -0x8000(r5)
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_800C4FB0
    lis r3, 0x8889
    lwz r4, 0x3c(r31)
    subi r0, r3, 0x7777
    mulhwu r0, r0, r4
    srwi r0, r0, 5
    mulli r0, r0, 0x3c
    subf r3, r0, r4
    cmplwi r3, 0x1e
    bge L_800C4E0C
    lis r0, 0x4330
    stw r3, 0xfc(r1)
    lfd f2, lbl_803677E0(r0)
    stw r0, 0xf8(r1)
    lfs f0, lbl_803677EC(r0)
    lfd f1, 0xf8(r1)
    lfs f3, lbl_803677E8(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0xf0(r1)
    lwz r29, 0xf4(r1)
    b L_800C4E4C
    L_800C4E0C:
    subi r3, r3, 0x1e
    lis r0, 0x4330
    stw r3, 0x104(r1)
    lfd f2, lbl_803677E0(r0)
    stw r0, 0x100(r1)
    lfs f0, lbl_803677EC(r0)
    lfd f1, 0x100(r1)
    lfs f3, lbl_803677E8(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x108(r1)
    lwz r0, 0x10c(r1)
    subfic r0, r0, 0xff
    clrlwi r29, r0, 24
    L_800C4E4C:
    li r3, 0x0
    li r4, 0x7
    li r5, 0x4
    li r6, 0x1
    li r7, 0x7
    bl fn_8021E254
    lwz r0, lbl_80369F9C(r0)
    addi r4, r1, 0xc
    li r3, 0x1
    stw r0, 0x8(r1)
    stb r29, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    bl fn_8021E368
    lwz r5, 0x34(r31)
    addi r4, r1, 0x2c
    lwz r3, 0x30(r31)
    addi r5, r5, 0x1
    bl fn_8006DF50
    addi r3, r1, 0x2c
    li r4, 0x0
    bl fn_8021D404
    addi r3, r1, 0x2c
    bl fn_8021D234
    mr r30, r3
    addi r3, r1, 0x2c
    bl fn_8021D244
    mr r31, r3
    li r3, 0x1
    bl fn_8021ABDC
    lis r4, 0x4330
    clrlwi r3, r30, 16
    stw r3, 0x114(r1)
    clrlwi r0, r31, 16
    lfd f2, lbl_803677E0(r0)
    addi r3, r1, 0x4c
    stw r4, 0x110(r1)
    lfs f3, lbl_803677CC(r0)
    lfd f0, 0x110(r1)
    stw r0, 0x11c(r1)
    fsubs f1, f0, f2
    stw r4, 0x118(r1)
    lfd f0, 0x118(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_801FCF18
    addi r3, r1, 0x4c
    li r4, 0x1e
    li r5, 0x1
    bl fn_8021F604
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl fn_8021A95C
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    li r8, 0x0
    lis r7, 0xcc01
    sth r8, -0x8000(r7)
    li r6, 0x167
    li r5, -0x64
    li r4, 0x260
    sth r6, -0x8000(r7)
    li r3, 0x197
    li r0, 0x30
    sth r5, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r6, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r0, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r0, -0x8000(r7)
    L_800C4FB0:
    lwz r0, 0x134(r1)
    lwz r31, 0x12c(r1)
    lwz r30, 0x128(r1)
    lwz r29, 0x124(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}
