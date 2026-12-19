/* game/main_800142B8.s whole-unit asm->C conversion (predicate campaign).
   19 fn(s): fn_800142C0, fn_800142D4, fn_800142E4, fn_80014310, fn_8001434C, fn_80014398, fn_80014400, fn_80014468, fn_800144D0, fn_8001451C, fn_80014558, fn_80014594, fn_800145E0, fn_8001462C, fn_80014690, fn_800146E8, fn_8001473C, fn_80014790, main; 748 instructions; 33 local label(s).
   claim: .text       start:0x800142C0 end:0x80014E70
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void DVDCheckDisk(...);
extern void DVDGetDriveStatus(...);
extern void EXIGetType(...);
extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXLoadNrmMtxImm(...);
extern void GXLoadPosMtxImm(...);
extern void GXSetAlphaCompare(...);
extern void GXSetAlphaUpdate(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetChanMatColor(...);
extern void GXSetColorUpdate(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetFog(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetProjection(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZCompLoc(...);
extern void GXSetZMode(...);
extern void LCEnable(...);
extern void OSCreateThread(...);
extern void OSGetCurrentThread(...);
extern void OSGetTick(...);
extern void OSResumeThread(...);
extern void OSSuspendThread(...);
extern void OSYieldThread(...);
extern void PADControlMotor(...);
extern void VIWaitForRetrace(...);
extern void fn_800056CC(...);
extern void fn_800059B4(...);
extern void fn_800059FC(...);
extern void fn_80005A84(...);
extern void fn_80005C18(...);
extern void fn_80005C60(...);
extern void fn_80006314(...);
extern void fn_80006754(...);
extern void fn_80007B04(...);
extern void fn_80008B94(...);
extern void fn_8000A280(...);
extern void fn_8000A284(...);
extern void fn_8000A2A8(...);
extern void fn_8000A440(...);
extern void fn_8000A860(...);
extern void fn_8000C070(...);
extern void fn_8000C194(...);
extern void fn_8000CC88(...);
extern void fn_8000CD80(...);
extern void fn_8000CF4C(...);
extern void fn_8000D354(...);
extern void fn_8000D5C8(...);
extern void fn_80010FF0(...);
extern void fn_800142E4(...);
extern void fn_80014790(...);
extern void fn_80014EA8(...);
extern void fn_80025970(...);
extern void fn_80025BA0(...);
extern void fn_80059208(...);
extern void fn_8005AE78(...);
extern void fn_8005BB2C(...);
extern void fn_8005BCF0(...);
extern void fn_80066124(...);
extern void fn_800675E8(...);
extern void fn_8006785C(...);
extern void fn_80067DA4(...);
extern void fn_80067EDC(...);
extern void fn_8006E568(...);
extern void fn_8006E660(...);
extern void fn_8006E748(...);
extern void fn_80078DF8(...);
extern void fn_800895B8(...);
extern void fn_80089640(...);
extern void fn_8008A290(...);
extern void fn_8008A59C(...);
extern void fn_8009B738(...);
extern void fn_8009B900(...);
extern void fn_8009CF28(...);
extern void fn_8009D0E8(...);
extern void fn_8009D95C(...);
extern void fn_8009E588(...);
extern void fn_8009E5B4(...);
extern void fn_8009E5F8(...);
extern void fn_8009E6B4(...);
extern void fn_8009E6F0(...);
extern void fn_8009E71C(...);
extern void fn_8009E774(...);
extern void fn_8009E7A0(...);
extern void fn_8009E7DC(...);
extern void fn_8009E808(...);
extern void fn_8009E844(...);
extern void fn_8009E9A0(...);
extern void fn_8009E9D0(...);
extern void fn_800B27BC(...);
extern void fn_800B28DC(...);
extern void fn_800C08AC(...);
extern void fn_800C4B8C(...);
extern void fn_800C50FC(...);
extern void fn_8014702C(...);
extern void fn_8018D900(...);
extern void fn_801C9460(...);
extern void fn_801ED52C(...);
extern void fn_801FB5D8(...);
extern void fn_801FB9E0(...);
extern void fn_801FBAD4(...);
extern void fn_801FBC30(...);
extern void fn_801FBC48(...);
extern void fn_80201FC4(...);
extern void fn_80202B3C(...);
extern void strcpy(...);
extern unsigned char jumptable_802840D0[];
extern unsigned char lbl_80267FE8[];
extern unsigned char lbl_80268000[];
extern unsigned char lbl_80284098[];
extern unsigned char lbl_802AEE40[];
extern char lbl_803671B0;
extern char lbl_803671B8;
extern char lbl_80367700;
extern char lbl_80367701;
extern char lbl_80367702;
extern char lbl_80367704;
extern char lbl_80367705;
extern char lbl_80367706;
extern short lbl_8036719E;
extern int lbl_80367110;
extern int lbl_803671A0;
extern int lbl_803671A4;
extern int lbl_803671B4;
extern int lbl_80367240;
extern int lbl_803682A4;
extern int lbl_80368C48;
extern int lbl_8036C400;
extern float lbl_80368C4C;
extern float lbl_80368C50;
extern float lbl_80368C54;
extern float lbl_80368C58;
extern float lbl_80368C5C;
extern float lbl_80368C60;
extern float lbl_80368C64;
extern float lbl_80368C70;
extern float lbl_80368C74;
extern double lbl_80368C68;

asm void fn_800142C0(...) {
    nofralloc
    lwz r0, lbl_803671A0(r0)
    stw r0, 0x0(r3)
    lha r0, lbl_8036719E(r0)
    sth r0, 0x0(r4)
    blr
}

asm void fn_800142D4(...) {
    nofralloc
    lwz r0, lbl_803671A4(r0)
    stw r3, lbl_803671A4(r0)
    mr r3, r0
    blr
}

asm void fn_800142E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80284098@ha
    li r3, 0x1
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80284098@l
    bl fn_8000A440
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014310(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x14(r1)
    lwz r5, 0x4(r3)
    lwz r6, 0x4(r5)
    addi r0, r5, 0x8
    stw r0, 0x4(r3)
    mr r3, r6
    bl fn_80059208
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001434C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8005BB2C
    clrlwi. r0, r3, 24
    bne L14374
    li r3, 0x0
    b L14384
    L14374:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    L14384:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014398(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x4(r3)
    lwz r31, 0x4(r3)
    addi r0, r3, 0x8
    stw r0, 0x4(r30)
    mr r3, r31
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L143D8
    li r3, 0x1
    b L143E8
    L143D8:
    mr r3, r31
    mr r4, r30
    bl fn_800C08AC
    li r3, 0x0
    L143E8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014400(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x4(r3)
    lwz r4, 0x0(r3)
    addi r0, r3, 0x8
    lwz r3, 0x4(r3)
    srwi r4, r4, 16
    stw r0, 0x4(r30)
    extsh r31, r4
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L1444C
    mr r3, r30
    clrlwi r4, r31, 24
    bl fn_8000C070
    L1444C:
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014468(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x4(r3)
    lwz r4, 0x0(r3)
    addi r0, r3, 0x8
    lwz r3, 0x4(r3)
    srwi r4, r4, 16
    stw r0, 0x4(r30)
    extsh r31, r4
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L144B4
    mr r3, r30
    clrlwi r4, r31, 24
    bl fn_8000C070
    L144B4:
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800144D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80089640
    clrlwi. r0, r3, 24
    beq L144F8
    li r3, 0x0
    b L14508
    L144F8:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    L14508:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001451C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800C4B8C
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014558(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r5, 0x4(r3)
    lwz r4, 0x8(r5)
    addi r0, r5, 0xc
    lwz r5, 0x4(r5)
    stw r0, 0x4(r3)
    mr r3, r5
    bl fn_800C50FC
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014594(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8008A59C
    clrlwi. r0, r3, 24
    beq L145BC
    li r3, 0x0
    b L145CC
    L145BC:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    L145CC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800145E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r0, 0x0(r3)
    lwz r4, 0x4(r3)
    extrwi r3, r0, 8, 8
    bl fn_8008A290
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001462C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x4(r3)
    lwz r0, 0x0(r3)
    lwz r4, 0x4(r3)
    extrwi r31, r0, 8, 8
    mr r3, r31
    bl fn_8008A290
    lwz r4, 0x4(r30)
    subfic r3, r31, 0x7
    subi r0, r31, 0x7
    addi r4, r4, 0x8
    or r0, r3, r0
    stw r4, 0x4(r30)
    srwi r3, r0, 31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014690(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_80267FE8@ha
    lwz r4, 0x4(r31)
    addi r3, r3, lbl_80267FE8@l
    lwz r5, 0x14(r31)
    lwz r6, 0x4(r4)
    mr r4, r31
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800146E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r5, r31
    lwz r3, 0x4(r3)
    lwz r0, 0x0(r3)
    lwz r4, 0x4(r3)
    srwi r0, r0, 16
    extsh r3, r0
    bl fn_8006785C
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001473C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r0, 0x0(r3)
    lwz r4, 0x4(r3)
    srwi r0, r0, 16
    lwz r5, 0x8(r3)
    extsh r3, r0
    bl fn_8006785C
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0xc
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014790(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    stw r28, 0xa0(r1)
    L147AC:
    li r29, -0x1
    bl DVDGetDriveStatus
    mr r31, r3
    addi r0, r31, 0x1
    cmplwi r0, 0xc
    bgt L14800
    lis r3, jumptable_802840D0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802840D0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r29, 0x0
    b L14800
    li r29, 0x1
    b L14800
    li r29, 0x2
    b L14800
    li r29, 0x3
    b L14800
    li r29, 0x4
    L14800:
    cmpwi r29, 0x0
    blt L14830
    bl DVDCheckDisk
    cmpwi r3, 0x0
    bne L14830
    li r0, 0x1
    lwz r3, lbl_80367240(r0)
    stb r0, lbl_803671B0(r0)
    li r4, 0x2
    lbz r3, 0x1c(r3)
    bl PADControlMotor
    b L1484C
    L14830:
    cmpwi r29, 0x0
    bge L1484C
    bl DVDCheckDisk
    cmpwi r3, 0x0
    beq L1484C
    li r0, 0x0
    stb r0, lbl_803671B0(r0)
    L1484C:
    cmpwi r29, 0x0
    blt L1485C
    bl fn_800B28DC
    b L14860
    L1485C:
    bl fn_800B27BC
    L14860:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 23, 23
    beq L14874
    li r0, 0x0
    stb r0, lbl_803671B0(r0)
    L14874:
    lbz r0, lbl_803671B0(r0)
    cmplwi r0, 0x0
    beq L14B1C
    cmpwi r29, 0x0
    blt L14B1C
    cmpwi r31, -0x1
    bne L14898
    lwz r3, lbl_803671B4(r0)
    bl OSSuspendThread
    L14898:
    mr r3, r29
    bl fn_801FBC30
    mr r28, r3
    bl fn_801FBAD4
    mr r29, r3
    mr r3, r28
    bl fn_801FB9E0
    mr r30, r3
    bl fn_8006E748
    lfs f1, lbl_80368C4C(r0)
    addi r4, r1, 0x10
    lwz r0, lbl_8036C400(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0x10(r1)
    fmr f4, f1
    bl GXSetFog
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x1
    bl GXSetAlphaUpdate
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    lfs f1, lbl_80368C4C(r0)
    addi r3, r1, 0x44
    lfs f2, lbl_80368C50(r0)
    fmr f3, f1
    lfs f4, lbl_80368C54(r0)
    fmr f5, f1
    lfs f6, lbl_80368C58(r0)
    bl fn_80202B3C
    addi r3, r1, 0x44
    li r4, 0x1
    bl GXSetProjection
    li r3, 0x0
    bl GXSetCullMode
    addi r3, r1, 0x14
    bl fn_80201FC4
    addi r3, r1, 0x14
    li r4, 0x0
    bl GXLoadPosMtxImm
    addi r3, r1, 0x14
    li r4, 0x0
    bl GXLoadNrmMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    lwz r0, lbl_80368C48(r0)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl GXSetChanMatColor
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    li r7, 0x0
    lis r6, 0xcc01
    sth r7, -0x8000(r6)
    li r5, 0x5a
    li r4, 0x260
    li r0, 0x1c0
    sth r7, -0x8000(r6)
    li r3, 0x1
    sth r5, -0x8000(r6)
    sth r4, -0x8000(r6)
    sth r7, -0x8000(r6)
    sth r5, -0x8000(r6)
    sth r4, -0x8000(r6)
    sth r0, -0x8000(r6)
    sth r5, -0x8000(r6)
    sth r7, -0x8000(r6)
    sth r0, -0x8000(r6)
    sth r5, -0x8000(r6)
    bl fn_8018D900
    subfic r4, r29, 0x260
    lis r5, 0x4330
    subfic r0, r30, 0x1c0
    lwz r6, 0x0(r3)
    xoris r3, r4, 0x8000
    stw r5, 0x88(r1)
    xoris r0, r0, 0x8000
    lfd f5, lbl_80368C68(r0)
    stw r3, 0x8c(r1)
    mr r4, r28
    lfs f2, lbl_80368C5C(r0)
    addi r3, r1, 0xc
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_80368C60(r0)
    stw r5, 0x90(r1)
    lfs f4, lbl_80368C64(r0)
    lfd f0, 0x90(r1)
    fmuls f1, f1, f2
    stw r6, 0xc(r1)
    fsubs f0, f0, f5
    fmuls f2, f0, f2
    bl fn_801FB5D8
    bl fn_8006E660
    cmpwi r31, -0x1
    bne L14B10
    L14B08:
    bl VIWaitForRetrace
    b L14B08
    L14B10:
    bl fn_80025970
    bl fn_8005AE78
    b L147AC
    L14B1C:
    lbz r0, lbl_803671B0(r0)
    cmplwi r0, 0x0
    beq L14B2C
    bl fn_8005AE78
    L14B2C:
    bl VIWaitForRetrace
    b L147AC
}

asm void main(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802AEE40@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_802AEE40@l
    bl OSGetCurrentThread
    stw r3, lbl_803671B4(r0)
    bl LCEnable
    bl fn_80025BA0
    bl fn_801C9460
    li r3, 0x5
    bl fn_8006E568
    bl fn_801FBC48
    lis r3, fn_80014790@ha
    addi r6, r31, 0x1698
    addi r4, r3, fn_80014790@l
    li r5, 0x0
    addi r3, r31, 0x1380
    li r7, 0x1000
    li r8, 0x10
    li r9, 0x1
    addi r6, r6, 0x1000
    bl OSCreateThread
    addi r3, r31, 0x1380
    bl OSResumeThread
    bl fn_8000D5C8
    bl fn_8005BCF0
    bl fn_80006314
    li r3, 0x0
    li r4, 0x800
    bl fn_80005A84
    li r3, 0x10
    li r4, 0x20
    li r5, 0x240
    li r6, 0x1a0
    li r7, 0x10
    bl fn_800059FC
    bl fn_800059B4
    li r0, 0x0
    lis r3, lbl_80268000@ha
    stb r0, 0x1320(r31)
    addi r4, r3, lbl_80268000@l
    addi r3, r31, 0x1360
    bl strcpy
    lis r9, 0x8000
    lis r3, lbl_80268000@ha
    lbz r4, 0x0(r9)
    addi r3, r3, lbl_80268000@l
    lbz r5, 0x1(r9)
    addi r3, r3, 0x7
    lbz r6, 0x2(r9)
    extsb r4, r4
    lbz r7, 0x3(r9)
    extsb r5, r5
    lbz r8, 0x4(r9)
    extsb r6, r6
    lbz r9, 0x5(r9)
    extsb r7, r7
    extsb r8, r8
    extsb r9, r9
    crxor 6, 6, 6
    bl fn_800056CC
    addi r5, r1, 0x8
    li r3, 0x0
    li r4, 0x2
    bl EXIGetType
    bl OSGetTick
    bl fn_8000CF4C
    bl OSGetTick
    bl fn_8000CD80
    bl fn_8000CC88
    bl fn_800142E4
    bl fn_80078DF8
    bl fn_800895B8
    bl fn_80005C18
    li r3, 0x0
    bl fn_8000A2A8
    lfs f1, lbl_80368C64(r0)
    lfs f2, lbl_80368C70(r0)
    lfs f3, lbl_80368C74(r0)
    lfs f4, lbl_80368C4C(r0)
    bl fn_8000A284
    bl fn_80010FF0
    bl fn_8000A280
    li r0, 0x0
    li r3, 0x0
    stb r0, lbl_803671B8(r0)
    bl fn_8014702C
    lis r3, fn_80014EA8@ha
    addi r6, r31, 0x318
    addi r4, r3, fn_80014EA8@l
    li r5, 0x0
    addi r3, r31, 0x0
    li r7, 0x1000
    li r8, 0x10
    li r9, 0x1
    addi r6, r6, 0x1000
    bl OSCreateThread
    addi r3, r31, 0x0
    bl OSResumeThread
    bl OSYieldThread
    li r3, 0x0
    bl fn_801ED52C
    bl fn_80005C60
    bl fn_80008B94
    b L14CE4
    L14CE0:
    bl OSYieldThread
    L14CE4:
    lbz r0, lbl_803671B0(r0)
    cmplwi r0, 0x0
    bne L14CE0
    lwz r3, lbl_803682A4(r0)
    rlwinm. r0, r3, 0, 30, 30
    beq L14D10
    rlwinm r0, r3, 0, 31, 29
    li r3, 0x0
    stw r0, lbl_803682A4(r0)
    bl fn_80066124
    b L14E18
    L14D10:
    bl fn_8009E9D0
    bl fn_8006E748
    li r3, 0x5
    bl fn_8000C194
    li r3, 0x0
    bl GXSetAlphaUpdate
    bl fn_8009E7DC
    li r3, 0x0
    bl fn_800675E8
    bl fn_8009E7A0
    lbz r0, lbl_80367701(r0)
    cmplwi r0, 0x0
    beq L14D50
    li r3, 0x10
    li r4, 0x188
    bl fn_8009D95C
    L14D50:
    lbz r0, lbl_80367702(r0)
    cmplwi r0, 0x0
    beq L14D68
    li r3, 0x160
    li r4, 0x10
    bl fn_8009D0E8
    L14D68:
    lbz r0, lbl_80367704(r0)
    cmplwi r0, 0x0
    beq L14D78
    bl fn_8009CF28
    L14D78:
    lbz r0, lbl_80367705(r0)
    cmplwi r0, 0x0
    beq L14D90
    li r3, 0x100
    li r4, 0x10
    bl fn_8009B900
    L14D90:
    lbz r0, lbl_80367700(r0)
    cmplwi r0, 0x0
    beq L14DAC
    li r3, 0x10
    li r4, 0x10
    li r5, 0xc
    bl fn_8000A860
    L14DAC:
    lbz r0, lbl_80367706(r0)
    cmplwi r0, 0x0
    beq L14DC4
    li r3, 0xb8
    li r4, 0x188
    bl fn_8009B738
    L14DC4:
    bl fn_8009E5F8
    li r3, 0x0
    bl fn_80067EDC
    bl fn_8009E774
    bl fn_80007B04
    bl fn_8009E71C
    li r3, 0x0
    bl fn_80067DA4
    li r3, 0x6
    bl fn_8000C194
    li r3, 0x7
    bl fn_8000C194
    bl fn_8009E6F0
    bl fn_8009E6B4
    lwz r3, lbl_803682A4(r0)
    rlwinm. r0, r3, 0, 29, 29
    beq L14E18
    rlwinm r0, r3, 0, 30, 28
    stw r0, lbl_803682A4(r0)
    ori r0, r0, 0x2
    stw r0, lbl_803682A4(r0)
    L14E18:
    bl fn_8009E5B4
    bl fn_80025970
    bl fn_80008B94
    bl fn_8009E844
    li r3, 0x2
    bl fn_8000C194
    li r3, 0x3
    bl fn_8000C194
    li r3, 0x4
    bl fn_8000C194
    bl fn_8009E808
    bl fn_8009E9A0
    bl fn_8009E588
    li r3, 0x1
    bl GXSetAlphaUpdate
    lwz r0, lbl_803682A4(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne L14E64
    bl fn_8006E660
    L14E64:
    bl fn_80006754
    bl fn_8005AE78
    b L14CE4
}
