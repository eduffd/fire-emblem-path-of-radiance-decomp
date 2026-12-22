extern void fn_8019B91C(...);
extern void fn_800132B4(...);
extern void fn_8019C2A0(...);
extern void fn_8019C2DC(...);
extern void fn_8019C318(...);
extern void fn_8019C388(...);
extern void fn_8019C3F4(...);
extern void fn_8019C41C(...);
extern void fn_8019C444(...);
extern void fn_8019C468(...);
extern void fn_8019C48C(...);
extern void fn_8019C518(...);
extern void fn_8019C5CC(...);
extern void fn_8019C7FC(...);
extern void fn_8019C828(...);
extern void fn_8019C8A8(...);
extern void fn_8019C9C0(...);
extern void fn_8019CA68(...);
extern void fn_8019CB28(...);
extern void fn_8019CB30(...);
extern void fn_8019CC94(...);
extern void fn_8019CE00(...);
extern void fn_8019CEF0(...);
extern void fn_8019CFE4(...);
extern void fn_8019D084(...);
extern void fn_8019D25C(...);
extern void fn_8019D43C(...);
extern void fn_8019D580(...);
extern void fn_8019D6C8(...);
extern void fn_8019D768(...);
extern void fn_8019D804(...);
extern void fn_8019D9BC(...);
extern void fn_8019DA3C(...);
extern void fn_8019DA60(...);
extern void fn_8019DA84(...);
extern void fn_8019DAF4(...);
extern void fn_8019DBE0(...);
extern void fn_8019DC08(...);
extern void fn_8019DC6C(...);
extern void fn_8019DD1C(...);
extern void fn_8019DD70(...);
extern void fn_8019DE14(...);
extern void fn_8019DEB4(...);
extern void fn_8019DF20(...);
extern void fn_8019DF8C(...);
extern void fn_8019DFBC(...);
extern void fn_8019E00C(...);
extern void fn_8019E04C(...);
extern void fn_8019E128(...);
extern void fn_8019E1B4(...);
extern void fn_8019E1E8(...);
extern void fn_8019E3A8(...);
extern void fn_8019E4A0(...);
extern void fn_8019E630(...);
extern void fn_8019E700(...);
extern void fn_8019E7C4(...);
extern void fn_8019E8D4(...);
extern void fn_8019EB18(...);
extern void fn_8019EC38(...);
extern void fn_8019ED1C(...);
extern void fn_8019EF4C(...);
extern void fn_8019F230(...);
extern void fn_8019F28C(...);
extern void fn_8019F3B8(...);
extern void fn_8019F470(...);
extern void fn_8019F49C(...);
extern void fn_8019F554(...);
extern void fn_8019F580(...);
extern void fn_8019F638(...);
extern void fn_8019F6E8(...);
extern void fn_8019F714(...);
extern void fn_8019F78C(...);
extern void fn_8019F844(...);
extern void fn_8019F90C(...);
extern void fn_8019F9A8(...);
extern void fn_8019FAB8(...);
extern void fn_8019FB6C(...);
extern void fn_8019FC20(...);
extern void fn_8019FCEC(...);
extern void fn_8019FDB8(...);
extern void fn_8019FE4C(...);
extern void fn_8019FEE0(...);
extern void fn_8019FF74(...);
extern void fn_801A0008(...);
extern void fn_801A00F0(...);
extern void fn_801A0184(...);
extern void fn_801A0218(...);
extern void fn_801A03B0(...);
extern unsigned char lbl_80274320;

asm void fn_8019B91C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80274320@ha
    lis r3, fn_801A0184@ha
    addi r6, r4, lbl_80274320@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_801A0184@l
    li r5, 0x0
    addi r3, r6, 0x142
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_801A00F0@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_801A00F0@l
    addi r3, r6, 0x14f
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019FF74@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019FF74@l
    addi r3, r6, 0x15b
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019FEE0@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019FEE0@l
    addi r3, r6, 0x166
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019FE4C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019FE4C@l
    addi r3, r6, 0x172
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019FB6C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019FB6C@l
    addi r3, r6, 0x17e
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019FAB8@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019FAB8@l
    addi r3, r6, 0x18a
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019EF4C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019EF4C@l
    addi r3, r6, 0x197
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019ED1C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019ED1C@l
    addi r3, r6, 0x1a3
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019EC38@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019EC38@l
    addi r3, r6, 0x1af
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019EB18@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019EB18@l
    addi r3, r6, 0x1ba
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_801A0218@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_801A0218@l
    addi r3, r6, 0x1c5
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E7C4@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019E7C4@l
    addi r3, r6, 0x1d2
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E8D4@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019E8D4@l
    addi r3, r6, 0x1db
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E700@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019E700@l
    addi r3, r6, 0x1e5
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E630@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019E630@l
    addi r3, r6, 0x1ee
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E4A0@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019E4A0@l
    addi r3, r6, 0x1fa
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E1E8@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019E1E8@l
    addi r3, r6, 0x205
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E3A8@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019E3A8@l
    addi r3, r6, 0x213
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F230@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019F230@l
    addi r3, r6, 0x228
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F78C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F78C@l
    addi r3, r6, 0x23d
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F714@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F714@l
    addi r3, r6, 0x244
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F6E8@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F6E8@l
    addi r3, r6, 0x257
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F638@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F638@l
    addi r3, r6, 0x265
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F580@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F580@l
    addi r3, r6, 0x277
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F554@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F554@l
    addi r3, r6, 0x283
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F49C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F49C@l
    addi r3, r6, 0x296
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F470@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F470@l
    addi r3, r6, 0x2a5
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F3B8@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F3B8@l
    addi r3, r6, 0x2bb
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F28C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F28C@l
    addi r3, r6, 0x2c6
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E1B4@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019E1B4@l
    addi r3, r6, 0x2d6
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E128@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019E128@l
    addi r3, r6, 0x2de
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019D580@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019D580@l
    addi r3, r6, 0x2e8
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019D43C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019D43C@l
    addi r3, r6, 0x2f8
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019D25C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019D25C@l
    addi r3, r6, 0x309
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019D084@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019D084@l
    addi r3, r6, 0x312
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019CEF0@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019CEF0@l
    addi r3, r6, 0x31c
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019CE00@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019CE00@l
    addi r3, r6, 0x32c
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019CC94@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019CC94@l
    addi r3, r6, 0x33d
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019CB30@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019CB30@l
    addi r3, r6, 0x346
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019CFE4@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019CFE4@l
    addi r3, r6, 0x350
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019CB28@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019CB28@l
    addi r3, r6, 0x359
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019CA68@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019CA68@l
    addi r3, r6, 0x361
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C8A8@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019C8A8@l
    addi r3, r6, 0x36a
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E04C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019E04C@l
    addi r3, r6, 0x37b
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019E00C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019E00C@l
    addi r3, r6, 0x386
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DF8C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019DF8C@l
    addi r3, r6, 0x38f
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DF20@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019DF20@l
    addi r3, r6, 0x39a
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DEB4@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019DEB4@l
    addi r3, r6, 0x3a5
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DFBC@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x6
    addi r4, r3, fn_8019DFBC@l
    addi r3, r6, 0x3b0
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F9A8@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F9A8@l
    addi r3, r6, 0x3b7
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F90C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F90C@l
    addi r3, r6, 0x3bf
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019F844@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019F844@l
    addi r3, r6, 0x3c9
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_801A03B0@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_801A03B0@l
    addi r3, r6, 0x3d2
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DE14@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019DE14@l
    addi r3, r6, 0x3e1
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DD70@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019DD70@l
    addi r3, r6, 0x3ee
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DD1C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019DD1C@l
    addi r3, r6, 0x402
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DC6C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019DC6C@l
    addi r3, r6, 0x410
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DC08@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019DC08@l
    addi r3, r6, 0x41e
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DBE0@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019DBE0@l
    addi r3, r6, 0x433
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DAF4@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x4
    addi r4, r3, fn_8019DAF4@l
    addi r3, r6, 0x445
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DA84@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x4
    addi r4, r3, fn_8019DA84@l
    addi r3, r6, 0x456
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DA60@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019DA60@l
    addi r3, r6, 0x468
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019DA3C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019DA3C@l
    addi r3, r6, 0x479
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019D9BC@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019D9BC@l
    addi r3, r6, 0x48b
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019FDB8@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019FDB8@l
    addi r3, r6, 0x49b
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C828@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019C828@l
    addi r3, r6, 0x4ae
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C7FC@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019C7FC@l
    addi r3, r6, 0x4bc
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C5CC@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019C5CC@l
    addi r3, r6, 0x4ca
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C518@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019C518@l
    addi r3, r6, 0x4d5
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C48C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019C48C@l
    addi r3, r6, 0x4e0
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C468@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019C468@l
    addi r3, r6, 0x4eb
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019D768@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019D768@l
    addi r3, r6, 0x4fa
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019D6C8@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019D6C8@l
    addi r3, r6, 0x508
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019D804@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019D804@l
    addi r3, r6, 0x516
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C9C0@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x3
    addi r4, r3, fn_8019C9C0@l
    addi r3, r6, 0x524
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019FCEC@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019FCEC@l
    addi r3, r6, 0x532
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019FC20@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019FC20@l
    addi r3, r6, 0x543
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C444@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019C444@l
    addi r3, r6, 0x550
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C41C@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019C41C@l
    addi r3, r6, 0x55e
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C3F4@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019C3F4@l
    addi r3, r6, 0x56c
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C388@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x2
    addi r4, r3, fn_8019C388@l
    addi r3, r6, 0x579
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_801A0008@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_801A0008@l
    addi r3, r6, 0x586
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C318@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x1
    addi r4, r3, fn_8019C318@l
    addi r3, r6, 0x592
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C2DC@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019C2DC@l
    addi r3, r6, 0x59d
    bl fn_800132B4
    lis r4, lbl_80274320@ha
    lis r3, fn_8019C2A0@ha
    addi r6, r4, lbl_80274320@l
    li r5, 0x0
    addi r4, r3, fn_8019C2A0@l
    addi r3, r6, 0x5a9
    bl fn_800132B4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
