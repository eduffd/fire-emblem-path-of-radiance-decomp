

extern void GXSetScissor(...);
extern void EvaluateEaseCurve(...);
extern void fn_80007358(...);
extern void Prim2DCopyColor(...);
extern void fn_800076EC(...);
extern void Prim2DSetQuadOffset(...);
extern void fn_80007790(...);
extern void fn_800077B0(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetRgbScale(...);
extern void Prim2DSetAlphaScale(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void Prim2DAddStateDepth(...);
extern void fn_80009C20(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ProcJumpToLabel(...);
extern void ProcClearCallback(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void DrawText(...);
extern void GetScaledFontHeight(...);
extern void MeasureTextWidth(...);
extern void fn_800138F4(...);
extern void fn_80013A6C(...);
extern void fn_80013A90(...);
extern void fn_8003F670(...);
extern void fn_80056A04(...);
extern void fn_80056AE0(...);
extern void fn_80056B0C(...);
extern void fn_80057020(...);
extern void fn_80057860(...);
extern void fn_80057898(...);
extern void fn_8006D8E8(...);
extern void GXInitTexObjFromEntry(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_800C08AC(...);
extern void HasSkill(...);
extern void fn_80105D4C(...);
extern void fn_80136F2C(...);
extern void fn_8013FCE0(...);
extern void StartSoundEffect(...);
extern void IsHelpProcActive(...);
extern void fn_80167190(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void fn_801E4900(...);
extern void fn_801E4A60(...);
extern void fn_801E4C48(...);
extern void fn_801E4CF8(...);
extern void fn_801E4D54(...);
extern void fn_801E4E8C(...);
extern void fn_801E4FB8(...);
extern void fn_801E551C(...);
extern void fn_801E554C(...);
extern void fn_801E5C1C(...);
extern void fn_801E601C(...);
extern void fn_801E6694(...);
extern void fn_801E6CEC(...);
extern void fn_801E7FC0(...);
extern void fn_801E80B4(...);
extern void fn_801E85A4(...);
extern void fn_801E8734(...);
extern void fn_801E87EC(...);
extern void fn_801E8920(...);
extern void fn_801E8B38(...);
extern void fn_801E8D34(...);
extern void fn_801E91E8(...);
extern void fn_801E9410(...);
extern void fn_801E9E30(...);
extern void fn_801EA018(...);
extern void fn_801EA248(...);
extern void fn_801EA430(...);
extern void fn_80230BCC(...);

extern char lbl_8027EB78[];
extern char BMapState[];
extern char HelpWindowState[];
extern char lbl_80332000[];
extern char lbl_80332020[];
extern char lbl_80332260[];
extern double lbl_80367110;
extern double lbl_80367240;
extern char lbl_803682F8;
extern double lbl_803682FC;
extern double lbl_80368304;
extern double lbl_8036830C;
extern double lbl_8036831C;
extern double lbl_80368324;
extern double lbl_8036832C;
extern double lbl_80368334;
extern double lbl_8036833C;
extern double lbl_80368344;
extern double lbl_8036834C;
extern double lbl_80368354;
extern char lbl_8036835C;
extern char lbl_8036835D;
extern char lbl_8036835E;
extern char lbl_8036835F;
extern char lbl_80368360;
extern short lbl_80368362;
extern short lbl_80368364;
extern double lbl_80368368;
extern int lbl_80368DC4;
extern short lbl_8036B6D8;
extern char lbl_8036B6DA;
extern double lbl_8036B6E0;
extern int lbl_8036B6E8;
extern int lbl_8036B6EC;
extern int lbl_8036B6F0;
extern int lbl_8036B6F4;
extern int lbl_8036B6F8;
extern int lbl_8036B6FC;
extern int lbl_8036B700;
extern int lbl_8036B704;
extern int lbl_8036B708;
extern int lbl_8036B70C;
extern int lbl_8036B710;
extern int lbl_8036B714;
extern int lbl_8036B718;
extern int lbl_8036B71C;
extern int lbl_8036B720;
extern int lbl_8036B724;
extern int lbl_8036B728;
extern int lbl_8036B72C;
extern int lbl_8036B730;
extern int lbl_8036B734;
extern int lbl_8036B738;
extern int lbl_8036B73C;
extern int lbl_8036B740;
extern int lbl_8036B744;
extern int lbl_8036B748;
extern int lbl_8036B74C;
extern int lbl_8036B750;
extern int lbl_8036B754;
extern int lbl_8036B758;
extern int lbl_8036B75C;
extern int lbl_8036B760;
extern int lbl_8036B764;
extern int lbl_8036B768;
extern int lbl_8036B76C;
extern int lbl_8036B770;
extern double lbl_8036B778;

asm void fn_801E460C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L801E4644
    rlwinm. r0, r4, 0, 26, 26
    bne L801E4644
    li r3, 0x1
L801E4644:
    clrlwi. r0, r3, 24
    bne L801E48E4
    lwz r3, lbl_80367240(r0)
    lwz r30, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r30
    and r31, r30, r0
    rlwinm. r0, r31, 0, 23, 23
    beq L801E4698
    lbz r0, 0x31(r29)
    cmpwi r0, 0x1
    bne L801E4698
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    bne L801E4698
    mr r3, r29
    li r4, 0x2
    bl ProcJumpToLabel
    b L801E48E4
L801E4698:
    rlwinm. r0, r31, 0, 25, 25
    beq L801E46F8
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    bne L801E46F8
    lbz r0, 0x30(r29)
    extsb. r3, r0
    ble L801E46D4
    subi r0, r3, 0x1
    mr r3, r29
    extsb r4, r0
    bl fn_801E4C48
    b L801E46E0
L801E46D4:
    mr r3, r29
    li r4, 0x2
    bl fn_801E4C48
L801E46E0:
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x13f
    bl StartSoundEffect
    b L801E48E4
L801E46F8:
    rlwinm. r0, r31, 0, 26, 26
    beq L801E475C
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    bne L801E475C
    lbz r0, 0x30(r29)
    extsb r3, r0
    cmpwi r3, 0x2
    bge L801E4738
    addi r0, r3, 0x1
    mr r3, r29
    extsb r4, r0
    bl fn_801E4C48
    b L801E4744
L801E4738:
    mr r3, r29
    li r4, 0x0
    bl fn_801E4C48
L801E4744:
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x13f
    bl StartSoundEffect
    b L801E48E4
L801E475C:
    rlwinm. r0, r31, 0, 20, 20
    beq L801E4830
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    bne L801E4830
    mr r4, r29
    addi r3, r1, 0x8
    bl fn_801E4900
    lbz r0, 0x31(r29)
    li r5, 0x0
    lwz r3, 0x8(r1)
    extsb r0, r0
    cmpwi r0, 0x1
    stw r3, 0xc(r1)
    beq L801E47C0
    bge L801E47CC
    cmpwi r0, 0x0
    bge L801E47B0
    b L801E47CC
L801E47B0:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r5, r3, 0x15b
    b L801E47CC
L801E47C0:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r5, r3, 0x166
L801E47CC:
    lha r3, 0xc(r1)
    lis r6, 0x4330
    lha r0, 0xe(r1)
    lis r7, HelpWindowState@ha
    xoris r4, r3, 0x8000
    stw r6, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B6E0(r0)
    stw r4, 0x14(r1)
    addi r3, r7, HelpWindowState@l
    mr r4, r29
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, HelpWindowState@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, HelpWindowState@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L801E48E4
L801E4830:
    andi. r0, r31, 0xa00
    beq L801E485C
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    beq L801E485C
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl fn_801673D0
    b L801E48E4
L801E485C:
    rlwinm. r0, r31, 0, 22, 22
    beq L801E489C
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    bne L801E489C
    mr r3, r29
    li r4, 0x5
    bl ProcJumpToLabel
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x172
    bl StartSoundEffect
    b L801E48E4
L801E489C:
    rlwinm. r0, r30, 0, 21, 21
    li r3, 0x8
    beq L801E48AC
    li r3, 0x10
L801E48AC:
    sth r3, 0x3a(r29)
    lbz r0, 0x31(r29)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L801E48DC
    bge L801E48E4
    cmpwi r0, 0x0
    bge L801E48D0
    b L801E48E4
L801E48D0:
    mr r3, r29
    bl fn_801E8D34
    b L801E48E4
L801E48DC:
    mr r3, r29
    bl fn_801E80B4
L801E48E4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E4900(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    lbz r0, lbl_803682F8(r0)
    extsb. r0, r0
    bne L801E4978
    li r7, 0x1b
    li r0, 0x100
    li r4, 0x16a
    li r3, 0x1d4
    sth r0, 0x10(r1)
    lis r5, lbl_80332260@ha
    li r0, 0x1
    sth r7, 0x12(r1)
    addi r6, r5, lbl_80332260@l
    lwz r5, 0x10(r1)
    sth r4, 0xc(r1)
    sth r7, 0xe(r1)
    lwz r4, 0xc(r1)
    sth r3, 0x8(r1)
    sth r7, 0xa(r1)
    lwz r3, 0x8(r1)
    stw r5, 0x0(r6)
    stw r4, 0x4(r6)
    stw r3, 0x8(r6)
    stb r0, lbl_803682F8(r0)
L801E4978:
    lbz r0, 0x31(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L801E49F4
    bge L801E4A40
    cmpwi r0, 0x0
    bge L801E4998
    b L801E4A40
L801E4998:
    lbz r0, 0x32(r31)
    mr r3, r31
    extsb r4, r0
    bl fn_801E4A60
    lha r0, 0x38(r31)
    extsb r4, r3
    lfs f1, lbl_8036B6E8(r0)
    li r3, -0x1
    srawi r0, r0, 5
    addze r0, r0
    subf r0, r0, r4
    extsb r31, r0
    bl GetScaledFontHeight
    subfic r3, r3, 0x20
    slwi r0, r31, 5
    srawi r3, r3, 1
    li r8, 0x28
    extsh r3, r3
    addi r3, r3, 0x62
    extsh r3, r3
    add r0, r3, r0
    extsh r9, r0
    b L801E4A40
L801E49F4:
    lha r4, 0x38(r31)
    li r3, -0x1
    lbz r0, 0x33(r31)
    srawi r4, r4, 5
    lfs f1, lbl_8036B6E8(r0)
    addze r4, r4
    extsb r0, r0
    subf r0, r4, r0
    extsb r31, r0
    bl GetScaledFontHeight
    subfic r3, r3, 0x20
    slwi r0, r31, 5
    srawi r3, r3, 1
    li r8, 0xa0
    extsh r3, r3
    addi r3, r3, 0x62
    extsh r3, r3
    add r0, r3, r0
    extsh r9, r0
L801E4A40:
    sth r8, 0x0(r30)
    sth r9, 0x2(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E4A60(...) {
    nofralloc
    lbz r0, 0x30(r3)
    addi r3, r3, 0x54
    stwu r1, -0x70(r1)
    lwz r6, 0x4(r3)
    extsb r0, r0
    cmpwi r0, 0x1
    stw r3, 0x24(r1)
    stw r6, 0x2c(r1)
    stw r6, 0x28(r1)
    stw r6, 0x60(r1)
    stw r3, 0x20(r1)
    stw r3, 0x5c(r1)
    beq L801E4B24
    bge L801E4AA4
    cmpwi r0, 0x0
    bge L801E4AB0
    b L801E4C08
L801E4AA4:
    cmpwi r0, 0x3
    bge L801E4C08
    b L801E4B98
L801E4AB0:
    clrlwi r0, r4, 24
    stb r4, 0x18(r1)
    extsb r5, r0
    stb r4, 0x1c(r1)
    stw r3, 0x50(r1)
    stw r6, 0x54(r1)
    b L801E4AD8
L801E4ACC:
    lwz r4, 0x54(r1)
    lwz r0, 0x4(r4)
    stw r0, 0x54(r1)
L801E4AD8:
    lwz r4, 0x54(r1)
    cmplw r4, r3
    beq L801E4B14
    lwz r6, 0x8(r4)
    li r4, 0x0
    lbz r0, 0x0(r6)
    extsb. r0, r0
    blt L801E4B0C
    lbz r0, 0x2(r6)
    extsb r0, r0
    cmpw r5, r0
    bne L801E4B0C
    li r4, 0x1
L801E4B0C:
    clrlwi. r0, r4, 24
    beq L801E4ACC
L801E4B14:
    lwz r0, 0x54(r1)
    stw r0, 0x58(r1)
    stw r0, 0x64(r1)
    b L801E4C08
L801E4B24:
    clrlwi r0, r4, 24
    stb r4, 0x10(r1)
    extsb r5, r0
    stb r4, 0x14(r1)
    stw r3, 0x44(r1)
    stw r6, 0x48(r1)
    b L801E4B4C
L801E4B40:
    lwz r4, 0x48(r1)
    lwz r0, 0x4(r4)
    stw r0, 0x48(r1)
L801E4B4C:
    lwz r4, 0x48(r1)
    cmplw r4, r3
    beq L801E4B88
    lwz r6, 0x8(r4)
    li r4, 0x0
    lbz r0, 0x0(r6)
    extsb. r0, r0
    blt L801E4B80
    lbz r0, 0x1(r6)
    extsb r0, r0
    cmpw r5, r0
    bne L801E4B80
    li r4, 0x1
L801E4B80:
    clrlwi. r0, r4, 24
    beq L801E4B40
L801E4B88:
    lwz r0, 0x48(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x64(r1)
    b L801E4C08
L801E4B98:
    clrlwi r0, r4, 24
    stb r4, 0x8(r1)
    extsb r5, r0
    stb r4, 0xc(r1)
    stw r3, 0x38(r1)
    stw r6, 0x3c(r1)
    b L801E4BC0
L801E4BB4:
    lwz r4, 0x3c(r1)
    lwz r0, 0x4(r4)
    stw r0, 0x3c(r1)
L801E4BC0:
    lwz r4, 0x3c(r1)
    cmplw r4, r3
    beq L801E4BFC
    lwz r6, 0x8(r4)
    li r4, 0x0
    lbz r0, 0x0(r6)
    extsb. r0, r0
    blt L801E4BF4
    lbz r0, 0x4(r6)
    extsb r0, r0
    cmpw r5, r0
    bne L801E4BF4
    li r4, 0x1
L801E4BF4:
    clrlwi. r0, r4, 24
    beq L801E4BB4
L801E4BFC:
    lwz r0, 0x3c(r1)
    stw r0, 0x40(r1)
    stw r0, 0x64(r1)
L801E4C08:
    lwz r0, 0x60(r1)
    li r5, 0x0
    lwz r4, 0x64(r1)
    stw r0, 0x30(r1)
    stw r4, 0x34(r1)
    b L801E4C30
L801E4C20:
    lwz r3, 0x30(r1)
    addi r5, r5, 0x1
    lwz r0, 0x4(r3)
    stw r0, 0x30(r1)
L801E4C30:
    lwz r0, 0x30(r1)
    cmplw r0, r4
    bne L801E4C20
    extsb r3, r5
    addi r1, r1, 0x70
    blr
}

asm void fn_801E4C48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stb r4, 0x30(r3)
    bl fn_801E4CF8
    li r0, 0x0
    cmpwi r0, 0x1
    stb r0, 0x31(r31)
    beq L801E4CA4
    bge L801E4CC0
    cmpwi r0, 0x0
    bge L801E4C84
    b L801E4CC0
L801E4C84:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x182
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x60(r31)
    bl fn_80056AE0
    b L801E4CC0
L801E4CA4:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x18d
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x60(r31)
    bl fn_80056AE0
L801E4CC0:
    li r0, 0x0
    stb r0, 0x32(r31)
    stb r0, 0x33(r31)
    stb r0, 0x34(r31)
    sth r0, 0x36(r31)
    sth r0, 0x38(r31)
    lha r4, 0x36(r31)
    lwz r3, 0x5c(r31)
    bl fn_80057860
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E4CF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x30(r3)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L801E4D38
    bge L801E4D24
    cmpwi r0, 0x0
    bge L801E4D30
    b L801E4D44
L801E4D24:
    cmpwi r0, 0x3
    bge L801E4D44
    b L801E4D40
L801E4D30:
    bl fn_801E4FB8
    b L801E4D44
L801E4D38:
    bl fn_801E4E8C
    b L801E4D44
L801E4D40:
    bl fn_801E4D54
L801E4D44:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E4D54(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r4, r1, 0x10
    lbz r0, 0x24(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    mr r28, r3
    addi r3, r28, 0x50
    stb r0, 0x14(r1)
    stb r0, 0x10(r1)
    bl fn_801EA430
    lbz r0, 0x20(r1)
    addi r3, r28, 0x50
    addi r4, r1, 0x8
    stb r0, 0xc(r1)
    stb r0, 0x8(r1)
    bl fn_801E9E30
    lwz r0, 0x58(r28)
    lis r3, lbl_80332020@ha
    addi r30, r28, 0x54
    li r29, 0x0
    stw r0, 0x38(r1)
    addi r31, r3, lbl_80332020@l
L801E4DBC:
    addi r3, r29, 0x1
    lwz r8, 0x38(r1)
    clrlwi r0, r3, 24
    stb r3, 0x18(r1)
    stb r3, 0x1c(r1)
    extsb r3, r0
    b L801E4DDC
L801E4DD8:
    lwz r8, 0x4(r8)
L801E4DDC:
    cmplw r8, r30
    beq L801E4E14
    lwz r5, 0x8(r8)
    li r4, 0x0
    lbz r0, 0x0(r5)
    extsb. r0, r0
    blt L801E4E0C
    lbz r0, 0x4(r5)
    extsb r0, r0
    cmpw r3, r0
    bne L801E4E0C
    li r4, 0x1
L801E4E0C:
    clrlwi. r0, r4, 24
    beq L801E4DD8
L801E4E14:
    cmplw r8, r30
    stw r8, 0x30(r1)
    stw r8, 0x38(r1)
    beq L801E4E5C
    stw r31, 0x34(r1)
    addi r3, r1, 0x28
    addi r4, r28, 0x50
    addi r5, r1, 0x2c
    stb r29, 0x4(r31)
    addi r6, r1, 0x34
    lwz r7, 0x8(r8)
    lbz r0, 0x3(r7)
    stb r0, 0x3(r31)
    stw r8, 0x2c(r1)
    bl fn_8013FCE0
    addi r31, r31, 0x18
    addi r29, r29, 0x1
    b L801E4DBC
L801E4E5C:
    lwz r0, 0x50(r28)
    lwz r3, 0x5c(r28)
    slwi r4, r0, 5
    bl fn_80057898
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801E4E8C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r4, r1, 0x10
    lbz r0, 0x24(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r31, 0x50
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    stb r0, 0x14(r1)
    stb r0, 0x10(r1)
    bl fn_801EA430
    lbz r0, 0x20(r1)
    addi r3, r31, 0x50
    addi r4, r1, 0x8
    stb r0, 0xc(r1)
    stb r0, 0x8(r1)
    bl fn_801EA018
    lwz r0, 0x58(r31)
    lis r3, lbl_80332020@ha
    addi r29, r31, 0x54
    li r28, 0x0
    stw r0, 0x38(r1)
    addi r30, r3, lbl_80332020@l
L801E4EF4:
    addi r3, r28, 0x1
    lwz r7, 0x38(r1)
    clrlwi r0, r3, 24
    stb r3, 0x18(r1)
    stb r3, 0x1c(r1)
    extsb r3, r0
    b L801E4F14
L801E4F10:
    lwz r7, 0x4(r7)
L801E4F14:
    cmplw r7, r29
    beq L801E4F4C
    lwz r5, 0x8(r7)
    li r4, 0x0
    lbz r0, 0x0(r5)
    extsb. r0, r0
    blt L801E4F44
    lbz r0, 0x1(r5)
    extsb r0, r0
    cmpw r3, r0
    bne L801E4F44
    li r4, 0x1
L801E4F44:
    clrlwi. r0, r4, 24
    beq L801E4F10
L801E4F4C:
    cmplw r7, r29
    stw r7, 0x30(r1)
    stw r7, 0x38(r1)
    beq L801E4F88
    stw r30, 0x34(r1)
    addi r3, r1, 0x28
    addi r4, r31, 0x50
    addi r5, r1, 0x2c
    stb r28, 0x1(r30)
    addi r6, r1, 0x34
    stw r7, 0x2c(r1)
    bl fn_8013FCE0
    addi r30, r30, 0x18
    addi r28, r28, 0x1
    b L801E4EF4
L801E4F88:
    lwz r0, 0x50(r31)
    lwz r3, 0x5c(r31)
    slwi r4, r0, 5
    bl fn_80057898
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801E4FB8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r4, r1, 0x10
    lbz r0, 0x24(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r31, 0x50
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    stb r0, 0x14(r1)
    stb r0, 0x10(r1)
    bl fn_801EA430
    lbz r0, 0x20(r1)
    addi r3, r31, 0x50
    addi r4, r1, 0x8
    stb r0, 0xc(r1)
    stb r0, 0x8(r1)
    bl fn_801EA248
    lwz r0, 0x58(r31)
    lis r3, lbl_80332020@ha
    addi r29, r31, 0x54
    li r28, 0x0
    stw r0, 0x38(r1)
    addi r30, r3, lbl_80332020@l
L801E5020:
    addi r3, r28, 0x1
    lwz r7, 0x38(r1)
    clrlwi r0, r3, 24
    stb r3, 0x18(r1)
    stb r3, 0x1c(r1)
    extsb r3, r0
    b L801E5040
L801E503C:
    lwz r7, 0x4(r7)
L801E5040:
    cmplw r7, r29
    beq L801E5078
    lwz r5, 0x8(r7)
    li r4, 0x0
    lbz r0, 0x0(r5)
    extsb. r0, r0
    blt L801E5070
    lbz r0, 0x2(r5)
    extsb r0, r0
    cmpw r3, r0
    bne L801E5070
    li r4, 0x1
L801E5070:
    clrlwi. r0, r4, 24
    beq L801E503C
L801E5078:
    cmplw r7, r29
    stw r7, 0x30(r1)
    stw r7, 0x38(r1)
    beq L801E50B4
    stw r30, 0x34(r1)
    addi r3, r1, 0x28
    addi r4, r31, 0x50
    addi r5, r1, 0x2c
    stb r28, 0x2(r30)
    addi r6, r1, 0x34
    stw r7, 0x2c(r1)
    bl fn_8013FCE0
    addi r30, r30, 0x18
    addi r28, r28, 0x1
    b L801E5020
L801E50B4:
    lwz r0, 0x50(r31)
    lwz r3, 0x5c(r31)
    slwi r4, r0, 5
    bl fn_80057898
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801E50E4(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    mr r30, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B6EC(r0)
    lfs f3, lbl_8036B6F0(r0)
    fmr f2, f1
    lfs f4, lbl_8036B6E8(r0)
    bl Prim2DSetStateTransform
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r30)
    addi r4, r4, lbl_80332000@l
    li r5, 0x0
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r6, lbl_803682FC(r0)
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_803682FC(r0)
    lha r3, 0x4(r6)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0xc(r1)
    subf r0, r7, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x8(r1)
    extsh r0, r0
    lfs f1, lbl_8036B6F4(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x8(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    fsubs f3, f0, f6
    lfs f2, lbl_8036B6F8(r0)
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r3, 0x1c(r1)
    fsubs f4, f0, f6
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f5, f0, f6
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DBeginStateSetup
    lbz r0, 0x30(r30)
    li r3, 0x40
    extsb. r0, r0
    bne L801E51F4
    li r3, 0x80
L801E51F4:
    clrlwi r3, r3, 24
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r30)
    addi r4, r4, lbl_80332000@l
    li r5, 0x4
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r31, lbl_8036830C(r0)
    lis r5, 0x4330
    lha r7, 0x2(r31)
    lha r8, lbl_8036830C(r0)
    lha r3, 0x4(r31)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r31)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x2c(r1)
    subf r0, r7, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x28(r1)
    extsh r0, r0
    lfs f1, lbl_8036B6FC(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    fsubs f3, f0, f6
    lfs f2, lbl_8036B700(r0)
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f5, f0, f6
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DBeginStateSetup
    lbz r0, 0x30(r30)
    li r3, 0x40
    cmpwi r0, 0x1
    bne L801E52D4
    li r3, 0x80
L801E52D4:
    clrlwi r3, r3, 24
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r30)
    addi r4, r4, lbl_80332000@l
    li r5, 0x5
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r7, 0x2(r31)
    lis r5, 0x4330
    lha r8, lbl_8036830C(r0)
    lha r3, 0x4(r31)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r31)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x4c(r1)
    subf r0, r7, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x48(r1)
    extsh r0, r0
    lfs f1, lbl_8036B704(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x48(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x54(r1)
    fsubs f3, f0, f6
    lfs f2, lbl_8036B700(r0)
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r3, 0x5c(r1)
    fsubs f4, f0, f6
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f5, f0, f6
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DBeginStateSetup
    lbz r0, 0x30(r30)
    li r3, 0x40
    cmpwi r0, 0x2
    bne L801E53B0
    li r3, 0x80
L801E53B0:
    clrlwi r3, r3, 24
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r30)
    addi r4, r4, lbl_80332000@l
    li r5, 0x6
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r7, 0x2(r31)
    lis r5, 0x4330
    lha r8, lbl_8036830C(r0)
    lha r3, 0x4(r31)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r31)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x6c(r1)
    subf r0, r7, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x68(r1)
    extsh r0, r0
    lfs f1, lbl_8036B708(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x68(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x74(r1)
    fsubs f3, f0, f6
    lfs f2, lbl_8036B700(r0)
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r3, 0x7c(r1)
    fsubs f4, f0, f6
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f5, f0, f6
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DBeginStateSetup
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    lwz r3, 0x60(r30)
    bl fn_80056B0C
    mr r3, r30
    bl fn_801E6CEC
    bl Prim2DBeginStateSetup
    lis r3, fn_801E551C@ha
    li r4, 0x0
    addi r3, r3, fn_801E551C@l
    bl fn_80009BC0
    bl Prim2DEndStateSetup
    lbz r0, 0x30(r30)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L801E54E4
    bge L801E54CC
    cmpwi r0, 0x0
    bge L801E54D8
    b L801E54F8
L801E54CC:
    cmpwi r0, 0x3
    bge L801E54F8
    b L801E54F0
L801E54D8:
    mr r3, r30
    bl fn_801E6694
    b L801E54F8
L801E54E4:
    mr r3, r30
    bl fn_801E601C
    b L801E54F8
L801E54F0:
    mr r3, r30
    bl fn_801E554C
L801E54F8:
    bl Prim2DBeginStateSetup
    bl fn_80009B98
    bl Prim2DEndStateSetup
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801E551C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x20
    li r4, 0x5a
    stw r0, 0x14(r1)
    li r5, 0x220
    li r6, 0x136
    bl GXSetScissor
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E554C(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stmw r19, 0x8c(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B70C(r0)
    lfs f2, lbl_8036B710(r0)
    lfs f3, lbl_8036B714(r0)
    lfs f4, lbl_8036B6E8(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lha r3, 0x36(r31)
    addi r25, r31, 0x54
    lwz r30, 0x58(r31)
    srawi r0, r3, 5
    addze r0, r0
    extsb. r28, r0
    mr r4, r28
    blt L801E55C0
    b L801E55A8
L801E55A0:
    lwz r30, 0x4(r30)
    subi r4, r4, 0x1
L801E55A8:
    extsb. r0, r4
    bgt L801E55A0
    b L801E55C8
    b L801E55C0
L801E55B8:
    lwz r30, 0x0(r30)
    addi r4, r4, 0x1
L801E55C0:
    extsb. r0, r4
    blt L801E55B8
L801E55C8:
    slwi r0, r3, 27
    srwi r4, r3, 31
    subf r0, r4, r0
    lfs f1, lbl_8036B6E8(r0)
    rotlwi r0, r0, 5
    li r3, -0x1
    add r0, r0, r4
    subfic r0, r0, 0x8
    extsh r26, r0
    bl GetScaledFontHeight
    subfic r0, r3, 0x20
    lis r3, BMapState@ha
    srawi r0, r0, 1
    la r29, lbl_8036833C(r0)
    addi r3, r3, BMapState@l
    extsh r0, r0
    add r27, r26, r0
    addi r23, r3, 0x74
    addi r24, r3, 0x84
    b L801E5BA8
L801E5618:
    lwz r3, 0x8(r30)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bge L801E58E8
    lha r5, 0x2(r29)
    lis r3, lbl_80332000@ha
    lha r0, 0x6(r29)
    addi r4, r3, lbl_80332000@l
    lwz r3, 0x64(r31)
    subf r0, r5, r0
    li r5, 0xc
    extsh r0, r0
    subfic r0, r0, 0x20
    srawi r0, r0, 1
    extsh r21, r0
    addi r0, r21, 0xc
    extsh r20, r0
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r0, r19, r28
    lis r7, 0x4330
    extsb r3, r0
    lha r0, 0x2(r29)
    slwi r3, r3, 5
    lha r6, lbl_8036833C(r0)
    addi r3, r3, 0x8
    lha r4, 0x4(r29)
    subf r5, r22, r3
    lha r3, 0x6(r29)
    extsh r22, r5
    subf r4, r6, r4
    add r19, r22, r21
    subf r3, r0, r3
    extsh r5, r19
    extsh r4, r4
    extsh r3, r3
    xoris r6, r6, 0x8000
    xoris r8, r5, 0x8000
    xoris r5, r0, 0x8000
    xoris r4, r4, 0x8000
    xoris r0, r3, 0x8000
    stw r8, 0x14(r1)
    lfd f6, lbl_8036B6E0(r0)
    stw r7, 0x10(r1)
    lfs f1, lbl_8036B718(r0)
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl fn_800076EC
    lha r3, lbl_8036833C(r0)
    lha r0, 0x4(r29)
    subf r0, r3, r0
    extsh r0, r0
    subfic r0, r0, 0x208
    extsh r21, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r9, 0x2(r29)
    lis r7, 0x4330
    lha r5, lbl_8036833C(r0)
    extsh r4, r19
    lha r3, 0x4(r29)
    xoris r8, r21, 0x8000
    lha r0, 0x6(r29)
    xoris r6, r4, 0x8000
    subf r3, r5, r3
    xoris r5, r5, 0x8000
    subf r0, r9, r0
    xoris r4, r9, 0x8000
    extsh r3, r3
    stw r8, 0x3c(r1)
    extsh r0, r0
    lfd f6, lbl_8036B6E0(r0)
    xoris r3, r3, 0x8000
    stw r7, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r6, 0x44(r1)
    fsubs f1, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x54(r1)
    fsubs f3, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r3, 0x5c(r1)
    fsubs f4, f0, f6
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f5, f0, f6
    stw r7, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lha r3, lbl_8036833C(r0)
    li r5, 0xff
    lha r0, 0x4(r29)
    li r4, 0x4c
    stb r5, 0xc(r1)
    subf r0, r3, r0
    extsh r19, r0
    stb r5, 0xd(r1)
    subfic r0, r19, 0x208
    stb r5, 0xe(r1)
    extsh r21, r0
    stb r4, 0xf(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    add r0, r22, r20
    lis r4, 0x4330
    extsh r0, r0
    addi r3, r19, 0x8
    xoris r5, r0, 0x8000
    stw r4, 0x68(r1)
    extsh r3, r3
    xoris r0, r21, 0x8000
    stw r5, 0x6c(r1)
    xoris r3, r3, 0x8000
    lfd f3, lbl_8036B6E0(r0)
    lfd f0, 0x68(r1)
    lfs f5, lbl_8036B71C(r0)
    fsubs f0, f0, f3
    stw r3, 0x74(r1)
    stw r4, 0x70(r1)
    fadds f2, f5, f0
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f1, f0, f3
    stw r4, 0x78(r1)
    fmr f4, f2
    lfd f0, 0x78(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80007790
    lwz r0, 0xc(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    b L801E5B98
L801E58E8:
    lbz r4, 0x4(r3)
    mr r3, r31
    bl fn_801E4A60
    extsb r3, r3
    extsb r0, r28
    cmpw r3, r0
    bne L801E5A40
    lwz r3, 0x8(r30)
    lwz r4, 0x4c(r31)
    lbz r0, 0x4(r3)
    extsb r0, r0
    slwi r0, r0, 2
    lwzx r3, r4, r0
    bl ResolveMessageText
    lbz r0, 0x33(r31)
    mr r9, r3
    lwz r4, 0x8(r30)
    li r8, 0x0
    extsb. r5, r0
    lwz r6, 0x58(r31)
    lbz r0, 0x4(r4)
    extsb r0, r0
    blt L801E5968
    b L801E5950
L801E5948:
    lwz r6, 0x4(r6)
    subi r5, r5, 0x1
L801E5950:
    extsb. r3, r5
    bgt L801E5948
    b L801E5970
    b L801E5968
L801E5960:
    lwz r6, 0x0(r6)
    addi r5, r5, 0x1
L801E5968:
    extsb. r3, r5
    blt L801E5960
L801E5970:
    lbz r3, 0x31(r31)
    extsb r3, r3
    cmpwi r3, 0x1
    beq L801E59A8
    bge L801E5A24
    cmpwi r3, 0x0
    bge L801E5990
    b L801E5A24
L801E5990:
    lbz r3, 0x32(r31)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
    b L801E5A24
L801E59A8:
    lbz r3, 0x30(r31)
    extsb r3, r3
    cmpwi r3, 0x1
    beq L801E59F0
    bge L801E59C8
    cmpwi r3, 0x0
    bge L801E59D4
    b L801E5A24
L801E59C8:
    cmpwi r3, 0x3
    bge L801E5A24
    b L801E5A0C
L801E59D4:
    lwz r3, 0x8(r6)
    lbz r3, 0x2(r3)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
    b L801E5A24
L801E59F0:
    lwz r3, 0x8(r6)
    lbz r3, 0x1(r3)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
    b L801E5A24
L801E5A0C:
    lwz r3, 0x8(r6)
    lbz r3, 0x4(r3)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
L801E5A24:
    addi r0, r26, 0x3
    mr r3, r31
    extsh r5, r0
    li r4, 0x13
    li r6, 0x5a
    li r7, 0x1a
    bl fn_801E5C1C
L801E5A40:
    lwz r4, 0x8(r30)
    mr r3, r23
    li r19, 0x0
    lbz r4, 0x0(r4)
    bl HasSkill
    clrlwi. r0, r3, 24
    beq L801E5A80
    lwz r4, 0x8(r30)
    mr r3, r24
    lbz r4, 0x0(r4)
    bl HasSkill
    clrlwi. r0, r3, 24
    li r3, 0x14
    beq L801E5A7C
    li r3, 0x1
L801E5A7C:
    clrlwi r19, r3, 24
L801E5A80:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x8(r30)
    lwz r3, 0xc(r3)
    bl ResolveMessageText
    lfs f1, lbl_8036B6E8(r0)
    mr r8, r3
    lfs f2, lbl_8036B6EC(r0)
    mr r5, r19
    extsh r4, r27
    li r3, 0x88
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x8(r30)
    lwz r4, 0x44(r31)
    lbz r0, 0x2(r3)
    extsb r0, r0
    slwi r0, r0, 2
    lwzx r3, r4, r0
    bl ResolveMessageText
    lfs f1, lbl_8036B6E8(r0)
    mr r20, r3
    li r4, -0x1
    bl MeasureTextWidth
    subfic r0, r3, 0x58
    lfs f1, lbl_8036B6E8(r0)
    srawi r0, r0, 1
    lfs f2, lbl_8036B6EC(r0)
    extsh r3, r0
    mr r5, r19
    addi r0, r3, 0x140
    mr r8, r20
    extsh r3, r0
    extsh r4, r27
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x8(r30)
    lwz r4, 0x48(r31)
    lbz r0, 0x1(r3)
    extsb r0, r0
    slwi r0, r0, 2
    lwzx r3, r4, r0
    bl ResolveMessageText
    lfs f1, lbl_8036B6E8(r0)
    mr r8, r3
    lfs f2, lbl_8036B6EC(r0)
    mr r5, r19
    extsh r4, r27
    li r3, 0x1a0
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl DrawFormattedText
L801E5B98:
    lwz r30, 0x4(r30)
    addi r27, r27, 0x20
    addi r26, r26, 0x20
    addi r28, r28, 0x1
L801E5BA8:
    lha r4, 0x36(r31)
    slwi r0, r4, 27
    srwi r3, r4, 31
    subf r0, r3, r0
    srawi r4, r4, 5
    rotlwi r0, r0, 5
    addze r19, r4
    extsb r5, r19
    add. r22, r0, r3
    addi r3, r5, 0x8
    beq L801E5BD8
    addi r3, r5, 0x9
L801E5BD8:
    extsb r0, r28
    extsb r4, r3
    cmpw r5, r0
    li r3, 0x0
    bgt L801E5BF8
    cmpw r0, r4
    bgt L801E5BF8
    li r3, 0x1
L801E5BF8:
    clrlwi. r0, r3, 24
    beq L801E5C08
    cmplw r30, r25
    bne L801E5618
L801E5C08:
    lmw r19, 0x8c(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_801E5C1C(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stfd f31, 0xd0(r1)
    psq_st f31, 0xd8(r1), 0, 0
    stfd f30, 0xc0(r1)
    psq_st f30, 0xc8(r1), 0, 0
    stfd f29, 0xb0(r1)
    psq_st f29, 0xb8(r1), 0, 0
    stfd f28, 0xa0(r1)
    psq_st f28, 0xa8(r1), 0, 0
    stmw r18, 0x68(r1)
    mr r23, r9
    lfs f1, lbl_8036B6E8(r0)
    mr r18, r4
    mr r19, r5
    mr r20, r6
    mr r21, r7
    mr r22, r8
    mr r3, r23
    li r4, -0x1
    bl MeasureTextWidth
    lfs f1, lbl_8036B6E8(r0)
    extsh r24, r3
    li r3, -0x1
    bl GetScaledFontHeight
    extsh r6, r20
    extsh r31, r18
    subf r4, r24, r6
    extsh r10, r21
    extsh r3, r3
    extsh r30, r19
    add r7, r31, r6
    srawi r5, r4, 1
    subf r3, r3, r10
    subi r9, r31, 0x1
    srawi r4, r3, 1
    subi r8, r30, 0x1
    add r6, r30, r10
    lis r3, 0xb4a
    clrlwi. r0, r22, 24
    extsh r29, r9
    extsh r28, r8
    extsh r27, r7
    extsh r26, r6
    extsh r25, r5
    extsh r24, r4
    addi r3, r3, 0x39ff
    beq L801E5CE8
    lis r3, 0x318d
    addi r3, r3, 0x7fff
L801E5CE8:
    srwi r4, r3, 24
    clrlwi. r0, r22, 24
    lis r3, 0xb4a
    stb r4, 0x20(r1)
    addi r3, r3, 0x39ff
    beq L801E5D08
    lis r3, 0x318d
    addi r3, r3, 0x7fff
L801E5D08:
    extrwi r4, r3, 8, 8
    clrlwi. r0, r22, 24
    lis r3, 0xb4a
    stb r4, 0x21(r1)
    addi r3, r3, 0x39ff
    beq L801E5D28
    lis r3, 0x318d
    addi r3, r3, 0x7fff
L801E5D28:
    extrwi r4, r3, 8, 16
    clrlwi. r0, r22, 24
    lis r3, 0xb4a
    stb r4, 0x22(r1)
    addi r4, r3, 0x39ff
    beq L801E5D48
    lis r3, 0x318d
    addi r4, r3, 0x7fff
L801E5D48:
    li r3, 0x1e
    li r0, 0xff
    stb r4, 0x23(r1)
    stb r3, 0x1c(r1)
    stb r3, 0x1d(r1)
    stb r3, 0x1e(r1)
    stb r0, 0x1f(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    lis r4, 0x4330
    xoris r5, r28, 0x8000
    xoris r3, r29, 0x8000
    xoris r0, r27, 0x8000
    stw r5, 0x2c(r1)
    lfd f3, lbl_8036B6E0(r0)
    stw r4, 0x28(r1)
    lfs f5, lbl_8036B71C(r0)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f0, f0, f3
    stw r4, 0x30(r1)
    fadds f31, f5, f0
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f3
    stw r4, 0x38(r1)
    fmr f2, f31
    fmr f4, f31
    lfd f0, 0x38(r1)
    fadds f28, f5, f1
    fsubs f0, f0, f3
    fmr f1, f28
    fadds f30, f5, f0
    fmr f3, f30
    bl fn_80007790
    lwz r0, 0x20(r1)
    addi r3, r1, 0x14
    stw r0, 0x14(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    xoris r3, r26, 0x8000
    lis r0, 0x4330
    stw r3, 0x44(r1)
    fmr f1, f30
    lfd f4, lbl_8036B6E0(r0)
    fmr f2, f31
    stw r0, 0x40(r1)
    fmr f3, f30
    lfs f5, lbl_8036B71C(r0)
    lfd f0, 0x40(r1)
    fsubs f0, f0, f4
    fadds f29, f5, f0
    fmr f4, f29
    bl fn_80007790
    lwz r0, 0x20(r1)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    fmr f1, f30
    fmr f2, f29
    fmr f3, f28
    fmr f4, f29
    bl fn_80007790
    lwz r0, 0x20(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    fmr f1, f28
    fmr f2, f29
    fmr f3, f28
    fmr f4, f31
    bl fn_80007790
    lwz r0, 0x20(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    clrlwi. r0, r22, 24
    add r3, r31, r25
    add r4, r30, r24
    extsh r3, r3
    li r0, 0x16
    extsh r4, r4
    beq L801E5F20
    li r0, 0x15
L801E5F20:
    mr r6, r23
    clrlwi r5, r0, 24
    crclr 6
    bl DrawText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B720(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r6, r18
    extsh r4, r19
    lis r5, 0x4330
    extsh r3, r20
    extsh r0, r21
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x4c(r1)
    lfd f4, lbl_8036B6E0(r0)
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x54(r1)
    fsubs f1, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r3, 0x5c(r1)
    fsubs f2, f0, f4
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f3, f0, f4
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lwz r0, 0x1c(r1)
    addi r3, r1, 0x18
    stw r0, 0x18(r1)
    bl Prim2DCopyColor
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B724(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0xd8(r1), 0, 0
    lfd f31, 0xd0(r1)
    psq_l f30, 0xc8(r1), 0, 0
    lfd f30, 0xc0(r1)
    psq_l f29, 0xb8(r1), 0, 0
    lfd f29, 0xb0(r1)
    psq_l f28, 0xa8(r1), 0, 0
    lfd f28, 0xa0(r1)
    lmw r18, 0x68(r1)
    lwz r0, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_801E601C(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stmw r19, 0x8c(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B70C(r0)
    lfs f2, lbl_8036B710(r0)
    lfs f3, lbl_8036B714(r0)
    lfs f4, lbl_8036B6E8(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lha r3, 0x36(r31)
    addi r25, r31, 0x54
    lwz r30, 0x58(r31)
    srawi r0, r3, 5
    addze r0, r0
    extsb. r27, r0
    mr r4, r27
    blt L801E6090
    b L801E6078
L801E6070:
    lwz r30, 0x4(r30)
    subi r4, r4, 0x1
L801E6078:
    extsb. r0, r4
    bgt L801E6070
    b L801E6098
    b L801E6090
L801E6088:
    lwz r30, 0x0(r30)
    addi r4, r4, 0x1
L801E6090:
    extsb. r0, r4
    blt L801E6088
L801E6098:
    slwi r0, r3, 27
    srwi r4, r3, 31
    subf r0, r4, r0
    lfs f1, lbl_8036B6E8(r0)
    rotlwi r0, r0, 5
    li r3, -0x1
    add r0, r0, r4
    subfic r0, r0, 0x8
    extsh r26, r0
    bl GetScaledFontHeight
    subfic r0, r3, 0x20
    lis r3, BMapState@ha
    srawi r0, r0, 1
    la r28, lbl_8036833C(r0)
    addi r3, r3, BMapState@l
    extsh r0, r0
    add r29, r26, r0
    addi r23, r3, 0x74
    addi r24, r3, 0x84
    b L801E6620
L801E60E8:
    lwz r3, 0x8(r30)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bge L801E63B8
    lha r5, 0x2(r28)
    lis r3, lbl_80332000@ha
    lha r0, 0x6(r28)
    addi r4, r3, lbl_80332000@l
    lwz r3, 0x64(r31)
    subf r0, r5, r0
    li r5, 0xc
    extsh r0, r0
    subfic r0, r0, 0x20
    srawi r0, r0, 1
    extsh r21, r0
    addi r0, r21, 0xc
    extsh r20, r0
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r0, r19, r27
    lis r7, 0x4330
    extsb r3, r0
    lha r0, 0x2(r28)
    slwi r3, r3, 5
    lha r6, lbl_8036833C(r0)
    addi r3, r3, 0x8
    lha r4, 0x4(r28)
    subf r5, r22, r3
    lha r3, 0x6(r28)
    extsh r22, r5
    subf r4, r6, r4
    add r19, r22, r21
    subf r3, r0, r3
    extsh r5, r19
    extsh r4, r4
    extsh r3, r3
    xoris r6, r6, 0x8000
    xoris r8, r5, 0x8000
    xoris r5, r0, 0x8000
    xoris r4, r4, 0x8000
    xoris r0, r3, 0x8000
    stw r8, 0x14(r1)
    lfd f6, lbl_8036B6E0(r0)
    stw r7, 0x10(r1)
    lfs f1, lbl_8036B718(r0)
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl fn_800076EC
    lha r3, lbl_8036833C(r0)
    lha r0, 0x4(r28)
    subf r0, r3, r0
    extsh r0, r0
    subfic r0, r0, 0x208
    extsh r21, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r9, 0x2(r28)
    lis r7, 0x4330
    lha r5, lbl_8036833C(r0)
    extsh r4, r19
    lha r3, 0x4(r28)
    xoris r8, r21, 0x8000
    lha r0, 0x6(r28)
    xoris r6, r4, 0x8000
    subf r3, r5, r3
    xoris r5, r5, 0x8000
    subf r0, r9, r0
    xoris r4, r9, 0x8000
    extsh r3, r3
    stw r8, 0x3c(r1)
    extsh r0, r0
    lfd f6, lbl_8036B6E0(r0)
    xoris r3, r3, 0x8000
    stw r7, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r6, 0x44(r1)
    fsubs f1, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x54(r1)
    fsubs f3, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r3, 0x5c(r1)
    fsubs f4, f0, f6
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f5, f0, f6
    stw r7, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lha r3, lbl_8036833C(r0)
    li r5, 0xff
    lha r0, 0x4(r28)
    li r4, 0x4c
    stb r5, 0xc(r1)
    subf r0, r3, r0
    extsh r19, r0
    stb r5, 0xd(r1)
    subfic r0, r19, 0x208
    stb r5, 0xe(r1)
    extsh r21, r0
    stb r4, 0xf(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    add r0, r22, r20
    lis r4, 0x4330
    extsh r0, r0
    addi r3, r19, 0x8
    xoris r5, r0, 0x8000
    stw r4, 0x68(r1)
    extsh r3, r3
    xoris r0, r21, 0x8000
    stw r5, 0x6c(r1)
    xoris r3, r3, 0x8000
    lfd f3, lbl_8036B6E0(r0)
    lfd f0, 0x68(r1)
    lfs f5, lbl_8036B71C(r0)
    fsubs f0, f0, f3
    stw r3, 0x74(r1)
    stw r4, 0x70(r1)
    fadds f2, f5, f0
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f1, f0, f3
    stw r4, 0x78(r1)
    fmr f4, f2
    lfd f0, 0x78(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80007790
    lwz r0, 0xc(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    b L801E6610
L801E63B8:
    lbz r4, 0x1(r3)
    mr r3, r31
    bl fn_801E4A60
    extsb r3, r3
    extsb r0, r27
    cmpw r3, r0
    bne L801E6510
    lwz r3, 0x8(r30)
    lwz r4, 0x48(r31)
    lbz r0, 0x1(r3)
    extsb r0, r0
    slwi r0, r0, 2
    lwzx r3, r4, r0
    bl ResolveMessageText
    lbz r0, 0x33(r31)
    mr r9, r3
    lwz r4, 0x8(r30)
    li r8, 0x0
    extsb. r5, r0
    lwz r6, 0x58(r31)
    lbz r0, 0x1(r4)
    extsb r0, r0
    blt L801E6438
    b L801E6420
L801E6418:
    lwz r6, 0x4(r6)
    subi r5, r5, 0x1
L801E6420:
    extsb. r3, r5
    bgt L801E6418
    b L801E6440
    b L801E6438
L801E6430:
    lwz r6, 0x0(r6)
    addi r5, r5, 0x1
L801E6438:
    extsb. r3, r5
    blt L801E6430
L801E6440:
    lbz r3, 0x31(r31)
    extsb r3, r3
    cmpwi r3, 0x1
    beq L801E6478
    bge L801E64F4
    cmpwi r3, 0x0
    bge L801E6460
    b L801E64F4
L801E6460:
    lbz r3, 0x32(r31)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
    b L801E64F4
L801E6478:
    lbz r3, 0x30(r31)
    extsb r3, r3
    cmpwi r3, 0x1
    beq L801E64C0
    bge L801E6498
    cmpwi r3, 0x0
    bge L801E64A4
    b L801E64F4
L801E6498:
    cmpwi r3, 0x3
    bge L801E64F4
    b L801E64DC
L801E64A4:
    lwz r3, 0x8(r6)
    lbz r3, 0x2(r3)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
    b L801E64F4
L801E64C0:
    lwz r3, 0x8(r6)
    lbz r3, 0x1(r3)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
    b L801E64F4
L801E64DC:
    lwz r3, 0x8(r6)
    lbz r3, 0x4(r3)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
L801E64F4:
    addi r0, r26, 0x3
    mr r3, r31
    extsh r5, r0
    li r4, 0x13
    li r6, 0x5a
    li r7, 0x1a
    bl fn_801E5C1C
L801E6510:
    lwz r4, 0x8(r30)
    mr r3, r23
    li r19, 0x0
    lbz r4, 0x0(r4)
    bl HasSkill
    clrlwi. r0, r3, 24
    beq L801E6550
    lwz r4, 0x8(r30)
    mr r3, r24
    lbz r4, 0x0(r4)
    bl HasSkill
    clrlwi. r0, r3, 24
    li r3, 0x14
    beq L801E654C
    li r3, 0x1
L801E654C:
    clrlwi r19, r3, 24
L801E6550:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x8(r30)
    lwz r3, 0xc(r3)
    bl ResolveMessageText
    lfs f1, lbl_8036B6E8(r0)
    mr r8, r3
    lfs f2, lbl_8036B6EC(r0)
    mr r5, r19
    extsh r4, r29
    li r3, 0x88
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x8(r30)
    lwz r4, 0x44(r31)
    lbz r0, 0x2(r3)
    extsb r0, r0
    slwi r0, r0, 2
    lwzx r3, r4, r0
    bl ResolveMessageText
    lfs f1, lbl_8036B6E8(r0)
    mr r20, r3
    li r4, -0x1
    bl MeasureTextWidth
    subfic r0, r3, 0x58
    lfs f1, lbl_8036B6E8(r0)
    srawi r0, r0, 1
    lfs f2, lbl_8036B6EC(r0)
    extsh r3, r0
    mr r5, r19
    addi r0, r3, 0x140
    mr r8, r20
    extsh r3, r0
    extsh r4, r29
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl DrawFormattedText
L801E6610:
    lwz r30, 0x4(r30)
    addi r29, r29, 0x20
    addi r26, r26, 0x20
    addi r27, r27, 0x1
L801E6620:
    lha r4, 0x36(r31)
    slwi r0, r4, 27
    srwi r3, r4, 31
    subf r0, r3, r0
    srawi r4, r4, 5
    rotlwi r0, r0, 5
    addze r19, r4
    extsb r5, r19
    add. r22, r0, r3
    addi r3, r5, 0x8
    beq L801E6650
    addi r3, r5, 0x9
L801E6650:
    extsb r0, r27
    extsb r4, r3
    cmpw r5, r0
    li r3, 0x0
    bgt L801E6670
    cmpw r0, r4
    bgt L801E6670
    li r3, 0x1
L801E6670:
    clrlwi. r0, r3, 24
    beq L801E6680
    cmplw r30, r25
    bne L801E60E8
L801E6680:
    lmw r19, 0x8c(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_801E6694(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stmw r19, 0x8c(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B70C(r0)
    lfs f2, lbl_8036B710(r0)
    lfs f3, lbl_8036B714(r0)
    lfs f4, lbl_8036B6E8(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lha r3, 0x36(r31)
    addi r25, r31, 0x54
    lwz r30, 0x58(r31)
    srawi r0, r3, 5
    addze r0, r0
    extsb. r28, r0
    mr r4, r28
    blt L801E6708
    b L801E66F0
L801E66E8:
    lwz r30, 0x4(r30)
    subi r4, r4, 0x1
L801E66F0:
    extsb. r0, r4
    bgt L801E66E8
    b L801E6710
    b L801E6708
L801E6700:
    lwz r30, 0x0(r30)
    addi r4, r4, 0x1
L801E6708:
    extsb. r0, r4
    blt L801E6700
L801E6710:
    slwi r0, r3, 27
    srwi r4, r3, 31
    subf r0, r4, r0
    lfs f1, lbl_8036B6E8(r0)
    rotlwi r0, r0, 5
    li r3, -0x1
    add r0, r0, r4
    subfic r0, r0, 0x8
    extsh r26, r0
    bl GetScaledFontHeight
    subfic r0, r3, 0x20
    lis r3, BMapState@ha
    srawi r0, r0, 1
    la r29, lbl_8036833C(r0)
    addi r3, r3, BMapState@l
    extsh r0, r0
    add r27, r26, r0
    addi r23, r3, 0x74
    addi r24, r3, 0x84
    b L801E6C78
L801E6760:
    lwz r3, 0x8(r30)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bge L801E6A30
    lha r5, 0x2(r29)
    lis r3, lbl_80332000@ha
    lha r0, 0x6(r29)
    addi r4, r3, lbl_80332000@l
    lwz r3, 0x64(r31)
    subf r0, r5, r0
    li r5, 0xc
    extsh r0, r0
    subfic r0, r0, 0x20
    srawi r0, r0, 1
    extsh r21, r0
    addi r0, r21, 0xc
    extsh r20, r0
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r0, r19, r28
    lis r7, 0x4330
    extsb r3, r0
    lha r0, 0x2(r29)
    slwi r3, r3, 5
    lha r6, lbl_8036833C(r0)
    addi r3, r3, 0x8
    lha r4, 0x4(r29)
    subf r5, r22, r3
    lha r3, 0x6(r29)
    extsh r22, r5
    subf r4, r6, r4
    add r19, r22, r21
    subf r3, r0, r3
    extsh r5, r19
    extsh r4, r4
    extsh r3, r3
    xoris r6, r6, 0x8000
    xoris r8, r5, 0x8000
    xoris r5, r0, 0x8000
    xoris r4, r4, 0x8000
    xoris r0, r3, 0x8000
    stw r8, 0x14(r1)
    lfd f6, lbl_8036B6E0(r0)
    stw r7, 0x10(r1)
    lfs f1, lbl_8036B718(r0)
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl fn_800076EC
    lha r3, lbl_8036833C(r0)
    lha r0, 0x4(r29)
    subf r0, r3, r0
    extsh r0, r0
    subfic r0, r0, 0x208
    extsh r21, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r9, 0x2(r29)
    lis r7, 0x4330
    lha r5, lbl_8036833C(r0)
    extsh r4, r19
    lha r3, 0x4(r29)
    xoris r8, r21, 0x8000
    lha r0, 0x6(r29)
    xoris r6, r4, 0x8000
    subf r3, r5, r3
    xoris r5, r5, 0x8000
    subf r0, r9, r0
    xoris r4, r9, 0x8000
    extsh r3, r3
    stw r8, 0x3c(r1)
    extsh r0, r0
    lfd f6, lbl_8036B6E0(r0)
    xoris r3, r3, 0x8000
    stw r7, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r6, 0x44(r1)
    fsubs f1, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x54(r1)
    fsubs f3, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r3, 0x5c(r1)
    fsubs f4, f0, f6
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f5, f0, f6
    stw r7, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lha r3, lbl_8036833C(r0)
    li r5, 0xff
    lha r0, 0x4(r29)
    li r4, 0x4c
    stb r5, 0xc(r1)
    subf r0, r3, r0
    extsh r19, r0
    stb r5, 0xd(r1)
    subfic r0, r19, 0x208
    stb r5, 0xe(r1)
    extsh r21, r0
    stb r4, 0xf(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    add r0, r22, r20
    lis r4, 0x4330
    extsh r0, r0
    addi r3, r19, 0x8
    xoris r5, r0, 0x8000
    stw r4, 0x68(r1)
    extsh r3, r3
    xoris r0, r21, 0x8000
    stw r5, 0x6c(r1)
    xoris r3, r3, 0x8000
    lfd f3, lbl_8036B6E0(r0)
    lfd f0, 0x68(r1)
    lfs f5, lbl_8036B71C(r0)
    fsubs f0, f0, f3
    stw r3, 0x74(r1)
    stw r4, 0x70(r1)
    fadds f2, f5, f0
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f1, f0, f3
    stw r4, 0x78(r1)
    fmr f4, f2
    lfd f0, 0x78(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80007790
    lwz r0, 0xc(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    b L801E6C68
L801E6A30:
    lbz r4, 0x2(r3)
    mr r3, r31
    bl fn_801E4A60
    extsb r3, r3
    extsb r0, r28
    cmpw r3, r0
    bne L801E6B88
    lwz r3, 0x8(r30)
    lwz r4, 0x44(r31)
    lbz r0, 0x2(r3)
    extsb r0, r0
    slwi r0, r0, 2
    lwzx r3, r4, r0
    bl ResolveMessageText
    lbz r0, 0x33(r31)
    mr r9, r3
    lwz r4, 0x8(r30)
    li r8, 0x0
    extsb. r5, r0
    lwz r6, 0x58(r31)
    lbz r0, 0x2(r4)
    extsb r0, r0
    blt L801E6AB0
    b L801E6A98
L801E6A90:
    lwz r6, 0x4(r6)
    subi r5, r5, 0x1
L801E6A98:
    extsb. r3, r5
    bgt L801E6A90
    b L801E6AB8
    b L801E6AB0
L801E6AA8:
    lwz r6, 0x0(r6)
    addi r5, r5, 0x1
L801E6AB0:
    extsb. r3, r5
    blt L801E6AA8
L801E6AB8:
    lbz r3, 0x31(r31)
    extsb r3, r3
    cmpwi r3, 0x1
    beq L801E6AF0
    bge L801E6B6C
    cmpwi r3, 0x0
    bge L801E6AD8
    b L801E6B6C
L801E6AD8:
    lbz r3, 0x32(r31)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
    b L801E6B6C
L801E6AF0:
    lbz r3, 0x30(r31)
    extsb r3, r3
    cmpwi r3, 0x1
    beq L801E6B38
    bge L801E6B10
    cmpwi r3, 0x0
    bge L801E6B1C
    b L801E6B6C
L801E6B10:
    cmpwi r3, 0x3
    bge L801E6B6C
    b L801E6B54
L801E6B1C:
    lwz r3, 0x8(r6)
    lbz r3, 0x2(r3)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
    b L801E6B6C
L801E6B38:
    lwz r3, 0x8(r6)
    lbz r3, 0x1(r3)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
    b L801E6B6C
L801E6B54:
    lwz r3, 0x8(r6)
    lbz r3, 0x4(r3)
    extsb r3, r3
    subf r0, r0, r3
    cntlzw r0, r0
    srwi r8, r0, 5
L801E6B6C:
    addi r0, r26, 0x3
    mr r3, r31
    extsh r5, r0
    li r4, 0x13
    li r6, 0x5a
    li r7, 0x1a
    bl fn_801E5C1C
L801E6B88:
    lwz r4, 0x8(r30)
    mr r3, r23
    li r19, 0x0
    lbz r4, 0x0(r4)
    bl HasSkill
    clrlwi. r0, r3, 24
    beq L801E6BC8
    lwz r4, 0x8(r30)
    mr r3, r24
    lbz r4, 0x0(r4)
    bl HasSkill
    clrlwi. r0, r3, 24
    li r3, 0x14
    beq L801E6BC4
    li r3, 0x1
L801E6BC4:
    clrlwi r19, r3, 24
L801E6BC8:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x8(r30)
    lwz r3, 0xc(r3)
    bl ResolveMessageText
    lfs f1, lbl_8036B6E8(r0)
    mr r8, r3
    lfs f2, lbl_8036B6EC(r0)
    mr r5, r19
    extsh r4, r27
    li r3, 0x88
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x8(r30)
    lwz r4, 0x48(r31)
    lbz r0, 0x1(r3)
    extsb r0, r0
    slwi r0, r0, 2
    lwzx r3, r4, r0
    bl ResolveMessageText
    lfs f1, lbl_8036B6E8(r0)
    mr r8, r3
    lfs f2, lbl_8036B6EC(r0)
    mr r5, r19
    extsh r4, r27
    li r3, 0x148
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl DrawFormattedText
L801E6C68:
    lwz r30, 0x4(r30)
    addi r27, r27, 0x20
    addi r26, r26, 0x20
    addi r28, r28, 0x1
L801E6C78:
    lha r4, 0x36(r31)
    slwi r0, r4, 27
    srwi r3, r4, 31
    subf r0, r3, r0
    srawi r4, r4, 5
    rotlwi r0, r0, 5
    addze r19, r4
    extsb r5, r19
    add. r22, r0, r3
    addi r3, r5, 0x8
    beq L801E6CA8
    addi r3, r5, 0x9
L801E6CA8:
    extsb r0, r28
    extsb r4, r3
    cmpw r5, r0
    li r3, 0x0
    bgt L801E6CC8
    cmpw r0, r4
    bgt L801E6CC8
    li r3, 0x1
L801E6CC8:
    clrlwi. r0, r3, 24
    beq L801E6CD8
    cmplw r30, r25
    bne L801E6760
L801E6CD8:
    lmw r19, 0x8c(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_801E6CEC(...) {
    nofralloc
    stwu r1, -0x260(r1)
    mflr r0
    stw r0, 0x264(r1)
    stfd f31, 0x250(r1)
    psq_st f31, 0x258(r1), 0, 0
    stfd f30, 0x240(r1)
    psq_st f30, 0x248(r1), 0, 0
    stmw r23, 0x21c(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B70C(r0)
    lfs f2, lbl_8036B728(r0)
    lfs f3, lbl_8036B6F0(r0)
    lfs f4, lbl_8036B6E8(r0)
    bl Prim2DSetStateTransform
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lhz r7, lbl_8036B6D8(r0)
    lis r3, lbl_80332000@ha
    lbz r6, lbl_8036B6DA(r0)
    addi r4, r3, lbl_80332000@l
    lbz r0, 0x30(r31)
    addi r5, r1, 0x20
    sth r7, 0x20(r1)
    extsb r0, r0
    lwz r3, 0x64(r31)
    stb r6, 0x22(r1)
    lbzx r5, r5, r0
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r23, lbl_80368304(r0)
    lis r5, 0x4330
    lha r7, 0x2(r23)
    lha r8, lbl_80368304(r0)
    lha r3, 0x4(r23)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r23)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    lfs f1, lbl_8036B6EC(r0)
    subf r0, r7, r0
    stw r6, 0x2c(r1)
    extsh r3, r3
    lfd f6, lbl_8036B6E0(r0)
    extsh r0, r0
    stw r5, 0x28(r1)
    xoris r3, r3, 0x8000
    fmr f2, f1
    xoris r0, r0, 0x8000
    lfd f0, 0x28(r1)
    stw r4, 0x34(r1)
    fsubs f3, f0, f6
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f5, f0, f6
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lha r10, 0x2(r23)
    li r5, 0xff
    lha r9, 0x6(r23)
    li r8, 0xc5
    li r7, 0xa6
    li r6, 0x4b
    li r4, 0x66
    li r3, 0x45
    li r0, 0x18
    subf r9, r10, r9
    stb r8, 0x1c(r1)
    extsh r24, r9
    stb r7, 0x1d(r1)
    stb r6, 0x1e(r1)
    stb r5, 0x1f(r1)
    stb r4, 0x18(r1)
    stb r3, 0x19(r1)
    stb r0, 0x1a(r1)
    stb r5, 0x1b(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    addi r27, r24, 0x136
    lis r3, 0x4330
    extsh r0, r27
    xoris r4, r24, 0x8000
    xoris r0, r0, 0x8000
    lfs f1, lbl_8036B71C(r0)
    stw r4, 0x4c(r1)
    lfd f4, lbl_8036B6E0(r0)
    fmr f3, f1
    stw r3, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f4
    stw r3, 0x50(r1)
    lfd f0, 0x50(r1)
    fadds f30, f1, f2
    fsubs f0, f0, f4
    fmr f2, f30
    fadds f31, f1, f0
    fmr f4, f31
    bl fn_80007790
    lwz r0, 0x1c(r1)
    addi r3, r1, 0x14
    stw r0, 0x14(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B72C(r0)
    fmr f2, f30
    fmr f4, f31
    fmr f3, f1
    bl fn_80007790
    lwz r0, 0x18(r1)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B730(r0)
    fmr f2, f30
    fmr f4, f31
    fmr f3, f1
    bl fn_80007790
    lwz r0, 0x1c(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B734(r0)
    fmr f2, f30
    fmr f4, f31
    fmr f3, f1
    bl fn_80007790
    lwz r0, 0x18(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0xd
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r26, lbl_80368344(r0)
    lis r6, 0x4330
    lha r8, 0x2(r26)
    extsh r0, r27
    lha r9, lbl_80368344(r0)
    xoris r7, r0, 0x8000
    lha r3, 0x4(r26)
    xoris r4, r8, 0x8000
    lha r0, 0x6(r26)
    xoris r5, r9, 0x8000
    subf r3, r9, r3
    stw r7, 0x5c(r1)
    subf r0, r8, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r6, 0x58(r1)
    extsh r0, r0
    lfs f1, lbl_8036B6EC(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x58(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x64(r1)
    fsubs f2, f0, f6
    stw r6, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r4, 0x6c(r1)
    fsubs f3, f0, f6
    stw r6, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r3, 0x74(r1)
    fsubs f4, f0, f6
    stw r6, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f5, f0, f6
    stw r6, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0xe
    bl GXInitTexObjFromEntry
    la r28, lbl_80368354(r0)
    lha r3, lbl_80368344(r0)
    lha r0, 0x4(r26)
    la r26, lbl_8036834C(r0)
    lha r5, lbl_80368354(r0)
    lha r4, 0x4(r28)
    subf r0, r3, r0
    extsh r25, r0
    lha r6, 0x2(r26)
    subf r0, r5, r4
    lha r4, 0x6(r26)
    extsh r3, r0
    subfic r0, r25, 0x220
    subf r4, r6, r4
    subf r0, r3, r0
    extsh r24, r4
    extsh r29, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    extsh r0, r27
    lis r5, 0x4330
    xoris r6, r25, 0x8000
    xoris r3, r29, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r24, 0x8000
    stw r6, 0x84(r1)
    lfd f4, lbl_8036B6E0(r0)
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    stw r4, 0x8c(r1)
    fsubs f1, f0, f4
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r3, 0x94(r1)
    fsubs f2, f0, f4
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r0, 0x9c(r1)
    fsubs f3, f0, f4
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    la r3, lbl_8036834C(r0)
    lis r5, 0x4330
    lha r7, 0x2(r26)
    lha r8, lbl_8036834C(r0)
    lha r3, 0x4(r3)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r26)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0xa4(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0xa0(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0xa0(r1)
    xoris r0, r0, 0x8000
    stw r4, 0xac(r1)
    fsubs f1, f0, f4
    stw r5, 0xa8(r1)
    lfd f0, 0xa8(r1)
    stw r3, 0xb4(r1)
    fsubs f2, f0, f4
    stw r5, 0xb0(r1)
    lfd f0, 0xb0(r1)
    stw r0, 0xbc(r1)
    fsubs f3, f0, f4
    stw r5, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    lfs f1, lbl_8036B6EC(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0xf
    bl GXInitTexObjFromEntry
    lha r3, lbl_80368354(r0)
    lha r0, 0x4(r28)
    subf r0, r3, r0
    extsh r0, r0
    subfic r0, r0, 0x220
    extsh r25, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r4, lbl_80368354(r0)
    lis r7, 0x4330
    lha r9, 0x2(r4)
    extsh r0, r27
    lha r10, lbl_80368354(r0)
    xoris r8, r25, 0x8000
    lha r3, 0x4(r28)
    xoris r6, r0, 0x8000
    lha r0, 0x6(r4)
    xoris r5, r10, 0x8000
    subf r3, r10, r3
    xoris r4, r9, 0x8000
    subf r0, r9, r0
    stw r8, 0xc4(r1)
    extsh r3, r3
    lfd f6, lbl_8036B6E0(r0)
    extsh r0, r0
    stw r7, 0xc0(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    lfd f0, 0xc0(r1)
    stw r6, 0xcc(r1)
    fsubs f1, f0, f6
    stw r7, 0xc8(r1)
    lfd f0, 0xc8(r1)
    stw r5, 0xd4(r1)
    fsubs f2, f0, f6
    stw r7, 0xd0(r1)
    lfd f0, 0xd0(r1)
    stw r4, 0xdc(r1)
    fsubs f3, f0, f6
    stw r7, 0xd8(r1)
    lfd f0, 0xd8(r1)
    stw r3, 0xe4(r1)
    fsubs f4, f0, f6
    stw r7, 0xe0(r1)
    lfd f0, 0xe0(r1)
    stw r0, 0xec(r1)
    fsubs f5, f0, f6
    stw r7, 0xe8(r1)
    lfd f0, 0xe8(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B70C(r0)
    lfs f2, lbl_8036B710(r0)
    lfs f3, lbl_8036B6F0(r0)
    lfs f4, lbl_8036B6E8(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B738(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0x8
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B6EC(r0)
    lfs f3, lbl_8036B73C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B740(r0)
    bl Prim2DSetQuadRect
    la r6, lbl_8036831C(r0)
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_8036831C(r0)
    lha r3, 0x4(r6)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0xf4(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0xf0(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0xf0(r1)
    xoris r0, r0, 0x8000
    stw r4, 0xfc(r1)
    fsubs f1, f0, f4
    stw r5, 0xf8(r1)
    lfd f0, 0xf8(r1)
    stw r3, 0x104(r1)
    fsubs f2, f0, f4
    stw r5, 0x100(r1)
    lfd f0, 0x100(r1)
    stw r0, 0x10c(r1)
    fsubs f3, f0, f4
    stw r5, 0x108(r1)
    lfd f0, 0x108(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    lfs f1, lbl_8036B6EC(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B6EC(r0)
    lfs f3, lbl_8036B6F0(r0)
    fmr f2, f1
    lfs f4, lbl_8036B6E8(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B70C(r0)
    lfs f2, lbl_8036B710(r0)
    lfs f3, lbl_8036B744(r0)
    lfs f4, lbl_8036B6E8(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0x9
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r29, lbl_80368324(r0)
    lis r5, 0x4330
    lha r7, 0x2(r29)
    lha r8, lbl_80368324(r0)
    lha r3, 0x4(r29)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r29)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x114(r1)
    subf r0, r7, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x110(r1)
    extsh r0, r0
    lfs f1, lbl_8036B748(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x110(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x11c(r1)
    fsubs f3, f0, f6
    lfs f2, lbl_8036B74C(r0)
    stw r5, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r3, 0x124(r1)
    fsubs f4, f0, f6
    stw r5, 0x120(r1)
    lfd f0, 0x120(r1)
    stw r0, 0x12c(r1)
    fsubs f5, f0, f6
    stw r5, 0x128(r1)
    lfd f0, 0x128(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0xa
    bl GXInitTexObjFromEntry
    la r30, lbl_80368334(r0)
    lha r3, 0x2(r29)
    lha r0, 0x6(r29)
    la r28, lbl_8036832C(r0)
    lha r5, 0x2(r30)
    lha r4, 0x6(r30)
    subf r0, r3, r0
    extsh r25, r0
    lha r3, lbl_8036832C(r0)
    subf r4, r5, r4
    lha r0, 0x4(r28)
    extsh r5, r4
    subfic r4, r25, 0x12e
    subf r4, r5, r4
    subf r0, r3, r0
    extsh r26, r4
    extsh r24, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    addi r0, r25, 0x4
    lis r4, 0x4330
    extsh r0, r0
    xoris r3, r24, 0x8000
    xoris r5, r0, 0x8000
    xoris r0, r26, 0x8000
    stw r5, 0x134(r1)
    lfd f4, lbl_8036B6E0(r0)
    stw r4, 0x130(r1)
    lfs f1, lbl_8036B748(r0)
    lfd f0, 0x130(r1)
    stw r3, 0x13c(r1)
    fsubs f2, f0, f4
    stw r4, 0x138(r1)
    lfd f0, 0x138(r1)
    stw r0, 0x144(r1)
    fsubs f3, f0, f4
    stw r4, 0x140(r1)
    lfd f0, 0x140(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    la r27, lbl_8036832C(r0)
    lis r5, 0x4330
    lha r7, 0x2(r27)
    lha r8, lbl_8036832C(r0)
    lha r3, 0x4(r28)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r27)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x14c(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x148(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x148(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x154(r1)
    fsubs f1, f0, f4
    stw r5, 0x150(r1)
    lfd f0, 0x150(r1)
    stw r3, 0x15c(r1)
    fsubs f2, f0, f4
    stw r5, 0x158(r1)
    lfd f0, 0x158(r1)
    stw r0, 0x164(r1)
    fsubs f3, f0, f4
    stw r5, 0x160(r1)
    lfd f0, 0x160(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    lfs f1, lbl_8036B6EC(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0xb
    bl GXInitTexObjFromEntry
    lha r3, 0x2(r30)
    lha r0, 0x6(r30)
    subf r0, r3, r0
    extsh r0, r0
    subfic r0, r0, 0x132
    extsh r25, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r26, lbl_80368334(r0)
    lis r6, 0x4330
    lha r8, 0x2(r30)
    xoris r7, r25, 0x8000
    lha r9, lbl_80368334(r0)
    lha r3, 0x4(r26)
    xoris r4, r8, 0x8000
    lha r0, 0x6(r30)
    xoris r5, r9, 0x8000
    subf r3, r9, r3
    stw r7, 0x16c(r1)
    subf r0, r8, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r6, 0x168(r1)
    extsh r0, r0
    lfs f1, lbl_8036B748(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x168(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x174(r1)
    fsubs f2, f0, f6
    stw r6, 0x170(r1)
    lfd f0, 0x170(r1)
    stw r4, 0x17c(r1)
    fsubs f3, f0, f6
    stw r6, 0x178(r1)
    lfd f0, 0x178(r1)
    stw r3, 0x184(r1)
    fsubs f4, f0, f6
    stw r6, 0x180(r1)
    lfd f0, 0x180(r1)
    stw r0, 0x18c(r1)
    fsubs f5, f0, f6
    stw r6, 0x188(r1)
    lfd f0, 0x188(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0x9
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r7, 0x2(r29)
    lis r5, 0x4330
    lha r8, lbl_80368324(r0)
    lha r3, 0x4(r29)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r29)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x194(r1)
    subf r0, r7, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x190(r1)
    extsh r0, r0
    lfs f1, lbl_8036B750(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x190(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x19c(r1)
    fsubs f3, f0, f6
    lfs f2, lbl_8036B74C(r0)
    stw r5, 0x198(r1)
    lfd f0, 0x198(r1)
    stw r3, 0x1a4(r1)
    fsubs f4, f0, f6
    stw r5, 0x1a0(r1)
    lfd f0, 0x1a0(r1)
    stw r0, 0x1ac(r1)
    fsubs f5, f0, f6
    stw r5, 0x1a8(r1)
    lfd f0, 0x1a8(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0xa
    bl GXInitTexObjFromEntry
    lha r3, 0x2(r29)
    lha r0, 0x6(r29)
    lha r5, 0x2(r30)
    lha r4, 0x6(r30)
    subf r0, r3, r0
    extsh r25, r0
    lha r3, lbl_8036832C(r0)
    subf r4, r5, r4
    lha r0, 0x4(r28)
    extsh r5, r4
    subfic r4, r25, 0x12e
    subf r4, r5, r4
    subf r0, r3, r0
    extsh r24, r4
    extsh r23, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    addi r0, r25, 0x4
    lis r4, 0x4330
    extsh r0, r0
    xoris r3, r23, 0x8000
    xoris r5, r0, 0x8000
    xoris r0, r24, 0x8000
    stw r5, 0x1b4(r1)
    lfd f4, lbl_8036B6E0(r0)
    stw r4, 0x1b0(r1)
    lfs f1, lbl_8036B750(r0)
    lfd f0, 0x1b0(r1)
    stw r3, 0x1bc(r1)
    fsubs f2, f0, f4
    stw r4, 0x1b8(r1)
    lfd f0, 0x1b8(r1)
    stw r0, 0x1c4(r1)
    fsubs f3, f0, f4
    stw r4, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lha r7, 0x2(r27)
    lis r5, 0x4330
    lha r8, lbl_8036832C(r0)
    lha r3, 0x4(r28)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r27)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x1cc(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x1c8(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x1c8(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x1d4(r1)
    fsubs f1, f0, f4
    stw r5, 0x1d0(r1)
    lfd f0, 0x1d0(r1)
    stw r3, 0x1dc(r1)
    fsubs f2, f0, f4
    stw r5, 0x1d8(r1)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1e4(r1)
    fsubs f3, f0, f4
    stw r5, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    lfs f1, lbl_8036B6EC(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0xb
    bl GXInitTexObjFromEntry
    lha r3, 0x2(r30)
    lha r0, 0x6(r30)
    subf r0, r3, r0
    extsh r0, r0
    subfic r0, r0, 0x132
    extsh r24, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r8, 0x2(r30)
    lis r6, 0x4330
    lha r9, lbl_80368334(r0)
    xoris r7, r24, 0x8000
    lha r3, 0x4(r26)
    xoris r4, r8, 0x8000
    lha r0, 0x6(r30)
    xoris r5, r9, 0x8000
    subf r3, r9, r3
    stw r7, 0x1ec(r1)
    subf r0, r8, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r6, 0x1e8(r1)
    extsh r0, r0
    lfs f1, lbl_8036B750(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x1e8(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x1f4(r1)
    fsubs f2, f0, f6
    stw r6, 0x1f0(r1)
    lfd f0, 0x1f0(r1)
    stw r4, 0x1fc(r1)
    fsubs f3, f0, f6
    stw r6, 0x1f8(r1)
    lfd f0, 0x1f8(r1)
    stw r3, 0x204(r1)
    fsubs f4, f0, f6
    stw r6, 0x200(r1)
    lfd f0, 0x200(r1)
    stw r0, 0x20c(r1)
    fsubs f5, f0, f6
    stw r6, 0x208(r1)
    lfd f0, 0x208(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lbz r0, 0x30(r31)
    cmpwi r0, 0x2
    bne L801E7CEC
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0x9
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r7, 0x2(r29)
    lis r5, 0x4330
    lha r8, lbl_80368324(r0)
    lha r3, 0x4(r29)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r29)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x20c(r1)
    subf r0, r7, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x208(r1)
    extsh r0, r0
    lfs f1, lbl_8036B754(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x208(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x204(r1)
    fsubs f3, f0, f6
    lfs f2, lbl_8036B74C(r0)
    stw r5, 0x200(r1)
    lfd f0, 0x200(r1)
    stw r3, 0x1fc(r1)
    fsubs f4, f0, f6
    stw r5, 0x1f8(r1)
    lfd f0, 0x1f8(r1)
    stw r0, 0x1f4(r1)
    fsubs f5, f0, f6
    stw r5, 0x1f0(r1)
    lfd f0, 0x1f0(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0xa
    bl GXInitTexObjFromEntry
    lha r3, 0x2(r29)
    lha r0, 0x6(r29)
    lha r5, 0x2(r30)
    lha r4, 0x6(r30)
    subf r0, r3, r0
    extsh r29, r0
    lha r3, lbl_8036832C(r0)
    subf r4, r5, r4
    lha r0, 0x4(r28)
    extsh r5, r4
    subfic r4, r29, 0x12e
    subf r4, r5, r4
    subf r0, r3, r0
    extsh r24, r4
    extsh r23, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    addi r0, r29, 0x4
    lis r4, 0x4330
    extsh r0, r0
    xoris r3, r23, 0x8000
    xoris r5, r0, 0x8000
    xoris r0, r24, 0x8000
    stw r5, 0x1ec(r1)
    lfd f4, lbl_8036B6E0(r0)
    stw r4, 0x1e8(r1)
    lfs f1, lbl_8036B754(r0)
    lfd f0, 0x1e8(r1)
    stw r3, 0x1e4(r1)
    fsubs f2, f0, f4
    stw r4, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    stw r0, 0x1dc(r1)
    fsubs f3, f0, f4
    stw r4, 0x1d8(r1)
    lfd f0, 0x1d8(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lha r7, 0x2(r27)
    lis r5, 0x4330
    lha r8, lbl_8036832C(r0)
    lha r3, 0x4(r28)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r27)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x1d4(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r5, 0x1d0(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x1d0(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x1cc(r1)
    fsubs f1, f0, f4
    stw r5, 0x1c8(r1)
    lfd f0, 0x1c8(r1)
    stw r3, 0x1c4(r1)
    fsubs f2, f0, f4
    stw r5, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    stw r0, 0x1bc(r1)
    fsubs f3, f0, f4
    stw r5, 0x1b8(r1)
    lfd f0, 0x1b8(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    lfs f1, lbl_8036B6EC(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    lis r4, lbl_80332000@ha
    lwz r3, 0x64(r31)
    addi r4, r4, lbl_80332000@l
    li r5, 0xb
    bl GXInitTexObjFromEntry
    lha r3, 0x2(r30)
    lha r0, 0x6(r30)
    subf r0, r3, r0
    extsh r0, r0
    subfic r0, r0, 0x132
    extsh r24, r0
    bl Prim2DBeginStateSetup
    lis r3, lbl_80332000@ha
    li r4, 0x11
    addi r3, r3, lbl_80332000@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r8, 0x2(r30)
    lis r6, 0x4330
    lha r9, lbl_80368334(r0)
    xoris r7, r24, 0x8000
    lha r3, 0x4(r26)
    xoris r4, r8, 0x8000
    lha r0, 0x6(r30)
    xoris r5, r9, 0x8000
    subf r3, r9, r3
    stw r7, 0x1b4(r1)
    subf r0, r8, r0
    lfd f6, lbl_8036B6E0(r0)
    extsh r3, r3
    stw r6, 0x1b0(r1)
    extsh r0, r0
    lfs f1, lbl_8036B754(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x1b0(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x1ac(r1)
    fsubs f2, f0, f6
    stw r6, 0x1a8(r1)
    lfd f0, 0x1a8(r1)
    stw r4, 0x1a4(r1)
    fsubs f3, f0, f6
    stw r6, 0x1a0(r1)
    lfd f0, 0x1a0(r1)
    stw r3, 0x19c(r1)
    fsubs f4, f0, f6
    stw r6, 0x198(r1)
    lfd f0, 0x198(r1)
    stw r0, 0x194(r1)
    fsubs f5, f0, f6
    stw r6, 0x190(r1)
    lfd f0, 0x190(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
L801E7CEC:
    lwz r3, 0x5c(r31)
    bl fn_80057020
    psq_l f31, 0x258(r1), 0, 0
    lfd f31, 0x250(r1)
    psq_l f30, 0x248(r1), 0, 0
    lfd f30, 0x240(r1)
    lmw r23, 0x21c(r1)
    lwz r0, 0x264(r1)
    mtlr r0
    addi r1, r1, 0x260
    blr
}

asm void fn_801E7D18(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B6EC(r0)
    lfs f3, lbl_8036B758(r0)
    fmr f2, f1
    lfs f4, lbl_8036B6E8(r0)
    bl Prim2DSetStateTransform
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lbz r0, 0x31(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L801E7D90
    bge L801E7E4C
    cmpwi r0, 0x0
    bge L801E7D84
    b L801E7E4C
L801E7D84:
    mr r3, r31
    bl fn_801E7FC0
    b L801E7E4C
L801E7D90:
    lha r4, 0x38(r31)
    li r3, -0x1
    lbz r0, 0x33(r31)
    srawi r4, r4, 5
    lfs f1, lbl_8036B6E8(r0)
    addze r4, r4
    extsb r0, r0
    subf r0, r4, r0
    extsb r30, r0
    bl GetScaledFontHeight
    subfic r0, r3, 0x20
    lha r5, 0x3c(r31)
    srawi r0, r0, 1
    slwi r3, r30, 5
    extsh r4, r0
    extsh. r0, r5
    addi r0, r4, 0x62
    extsh r0, r0
    add r0, r0, r3
    extsh r4, r0
    blt L801E7DF0
    lha r0, 0x3e(r31)
    cmpwi r0, 0x0
    bge L801E7E00
L801E7DF0:
    li r0, 0xa0
    sth r0, 0x3c(r31)
    sth r4, 0x3e(r31)
    b L801E7E20
L801E7E00:
    addi r3, r5, 0xa1
    addi r0, r4, 0x1
    srawi r3, r3, 1
    sth r3, 0x3c(r31)
    lha r3, 0x3e(r31)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x3e(r31)
L801E7E20:
    lbz r0, 0x2d(r31)
    li r5, 0x0
    lha r3, 0x3c(r31)
    cmplwi r0, 0x0
    lha r4, 0x3e(r31)
    bne L801E7E48
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L801E7E48
    li r5, 0x1
L801E7E48:
    bl fn_8008BF68
L801E7E4C:
    lbz r0, 0x31(r31)
    cmpwi r0, 0x1
    bne L801E7E74
    lbz r0, 0x34(r31)
    cmplwi r0, 0x8
    bge L801E7E8C
    lbz r3, 0x34(r31)
    addi r0, r3, 0x1
    stb r0, 0x34(r31)
    b L801E7E8C
L801E7E74:
    lbz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L801E7E8C
    lbz r3, 0x34(r31)
    subi r0, r3, 0x1
    stb r0, 0x34(r31)
L801E7E8C:
    lbz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x5
    lfd f3, lbl_8036B778(r0)
    stw r4, 0xc(r1)
    lfs f1, lbl_8036B6EC(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036B6E8(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036B718(r0)
    bl EvaluateEaseCurve
    lbz r3, 0x34(r31)
    lis r0, 0x4330
    lha r4, 0x38(r31)
    fmr f31, f1
    stw r3, 0x14(r1)
    lbz r3, 0x33(r31)
    srawi r4, r4, 5
    stw r0, 0x10(r1)
    addze r4, r4
    lfd f2, lbl_8036B778(r0)
    extsb r0, r3
    lfd f1, 0x10(r1)
    subf r0, r4, r0
    lfs f0, lbl_8036B75C(r0)
    extsb r30, r0
    fsubs f1, f1, f2
    fmuls f30, f1, f0
    bl Prim2DBeginStateSetup
    slwi r3, r30, 5
    lis r0, 0x4330
    addi r3, r3, 0x62
    stw r0, 0x18(r1)
    extsh r0, r3
    lfd f2, lbl_8036B6E0(r0)
    xoris r0, r0, 0x8000
    fmr f6, f30
    stw r0, 0x1c(r1)
    fmr f7, f30
    lfs f1, lbl_8036B760(r0)
    lfd f0, 0x18(r1)
    lfs f3, lbl_8036B764(r0)
    fsubs f2, f0, f2
    lfs f4, lbl_8036B768(r0)
    lfs f5, lbl_8036B76C(r0)
    lfs f8, lbl_8036B6EC(r0)
    bl fn_80009C20
    lfs f0, lbl_8036B770(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r3, 0x24(r1)
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0xc4
    li r4, 0x10
    li r5, 0x188
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r0, 0x54(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801E7FC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lbz r0, 0x32(r3)
    extsb r4, r0
    bl fn_801E4A60
    lha r0, 0x38(r31)
    extsb r4, r3
    lfs f1, lbl_8036B6E8(r0)
    li r3, -0x1
    srawi r0, r0, 5
    addze r0, r0
    subf r0, r0, r4
    extsb r30, r0
    bl GetScaledFontHeight
    subfic r0, r3, 0x20
    lha r4, 0x3c(r31)
    srawi r0, r0, 1
    slwi r3, r30, 5
    extsh r5, r0
    extsh. r0, r4
    addi r0, r5, 0x62
    extsh r0, r0
    add r0, r0, r3
    extsh r5, r0
    blt L801E8040
    lha r0, 0x3e(r31)
    cmpwi r0, 0x0
    bge L801E8050
L801E8040:
    li r0, 0x28
    sth r0, 0x3c(r31)
    sth r5, 0x3e(r31)
    b L801E8070
L801E8050:
    addi r3, r4, 0x29
    addi r0, r5, 0x1
    srawi r3, r3, 1
    sth r3, 0x3c(r31)
    lha r3, 0x3e(r31)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x3e(r31)
L801E8070:
    lbz r0, 0x2d(r31)
    li r5, 0x0
    lha r3, 0x3c(r31)
    cmplwi r0, 0x0
    lha r4, 0x3e(r31)
    bne L801E8098
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L801E8098
    li r5, 0x1
L801E8098:
    bl fn_8008BF68
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E80B4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    lis r3, 0x800
    lwz r5, lbl_80367240(r0)
    addi r3, r3, 0x8
    lbz r4, 0x33(r29)
    addi r30, r29, 0x33
    lwz r7, 0x10(r5)
    extsb r31, r4
    lwz r6, 0x4(r5)
    lwz r4, 0x8(r5)
    and. r3, r7, r3
    lwz r5, 0x50(r29)
    xor r3, r4, r6
    and r6, r6, r3
    beq L801E8134
    lbz r4, 0x0(r30)
    extsb. r3, r4
    bne L801E8128
    cmplw r6, r7
    bne L801E8174
    subi r3, r5, 0x1
    stb r3, 0x0(r30)
    b L801E8174
L801E8128:
    subi r3, r4, 0x1
    stb r3, 0x0(r30)
    b L801E8174
L801E8134:
    lis r3, 0x400
    addi r3, r3, 0x4
    and. r3, r7, r3
    beq L801E8174
    lbz r4, 0x0(r30)
    subi r5, r5, 0x1
    extsb r3, r4
    cmplw r5, r3
    bne L801E816C
    cmplw r6, r7
    bne L801E8174
    li r3, 0x0
    stb r3, 0x0(r30)
    b L801E8174
L801E816C:
    addi r3, r4, 0x1
    stb r3, 0x0(r30)
L801E8174:
    lbz r5, 0x0(r30)
    extsb r3, r5
    cmpw r31, r3
    beq L801E8334
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_801E8B38
    clrlwi. r0, r3, 24
    beq L801E8270
    lbz r0, 0x0(r30)
    extsb r0, r0
    subf r3, r0, r31
    bl fn_80230BCC
    cmpwi r3, 0x2
    bgt L801E8230
    lha r4, 0x36(r29)
    lha r0, 0x38(r29)
    cmpw r4, r0
    bne L801E81D0
    mr r3, r29
    bl ProcClearCallback
    b L801E8220
L801E81D0:
    extsh r3, r4
    extsh r0, r0
    cmpw r3, r0
    bge L801E81F0
    lha r0, 0x3a(r29)
    add r0, r0, r4
    sth r0, 0x36(r29)
    b L801E81FC
L801E81F0:
    lha r0, 0x3a(r29)
    subf r0, r0, r4
    sth r0, 0x36(r29)
L801E81FC:
    lha r4, 0x36(r29)
    lwz r3, 0x5c(r29)
    bl fn_80057860
    lha r3, 0x36(r29)
    lha r0, 0x38(r29)
    cmpw r3, r0
    bne L801E8220
    mr r3, r29
    bl ProcClearCallback
L801E8220:
    mr r3, r29
    li r4, 0x4
    bl ProcJumpToLabel
    b L801E8270
L801E8230:
    lbz r0, 0x0(r30)
    extsb r0, r0
    cmpw r0, r31
    bge L801E825C
    li r0, 0x0
    sth r0, 0x36(r29)
    sth r0, 0x38(r29)
    lha r4, 0x36(r29)
    lwz r3, 0x5c(r29)
    bl fn_80057860
    b L801E8270
L801E825C:
    lha r0, 0x38(r29)
    sth r0, 0x36(r29)
    lha r4, 0x36(r29)
    lwz r3, 0x5c(r29)
    bl fn_80057860
L801E8270:
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    beq L801E831C
    mr r4, r29
    addi r3, r1, 0x14
    bl fn_801E4900
    lbz r0, 0x31(r29)
    li r4, 0x0
    lwz r3, 0x14(r1)
    extsb r0, r0
    cmpwi r0, 0x1
    stw r3, 0x1c(r1)
    beq L801E82CC
    bge L801E82D8
    cmpwi r0, 0x0
    bge L801E82BC
    b L801E82D8
L801E82BC:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r4, r3, 0x15b
    b L801E82D8
L801E82CC:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r4, r3, 0x166
L801E82D8:
    lha r3, 0x1c(r1)
    lis r5, 0x4330
    lha r0, 0x1e(r1)
    lis r7, HelpWindowState@ha
    xoris r6, r3, 0x8000
    stw r5, 0x20(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B6E0(r0)
    stw r6, 0x24(r1)
    addi r3, r7, HelpWindowState@l
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80167190
L801E831C:
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x199
    bl StartSoundEffect
    b L801E8588
L801E8334:
    lis r3, 0x100
    addi r3, r3, 0x1
    and. r3, r6, r3
    beq L801E8588
    lwz r4, 0x58(r29)
    extsb. r3, r5
    stw r4, 0xc(r1)
    stw r4, 0x8(r1)
    blt L801E837C
    b L801E8364
L801E835C:
    lwz r4, 0x4(r4)
    subi r5, r5, 0x1
L801E8364:
    extsb. r3, r5
    bgt L801E835C
    b L801E8384
    b L801E837C
L801E8374:
    lwz r4, 0x0(r4)
    addi r5, r5, 0x1
L801E837C:
    extsb. r3, r5
    blt L801E8374
L801E8384:
    lbz r3, 0x30(r29)
    extsb r3, r3
    cmpwi r3, 0x1
    beq L801E83BC
    bge L801E83A4
    cmpwi r3, 0x0
    bge L801E83B0
    b L801E83D0
L801E83A4:
    cmpwi r3, 0x3
    bge L801E83D0
    b L801E83C8
L801E83B0:
    lwz r3, 0x8(r4)
    lbz r0, 0x2(r3)
    b L801E83D0
L801E83BC:
    lwz r3, 0x8(r4)
    lbz r0, 0x1(r3)
    b L801E83D0
L801E83C8:
    lwz r3, 0x8(r4)
    lbz r0, 0x4(r3)
L801E83D0:
    li r3, 0x0
    stb r0, 0x32(r29)
    cmpwi r3, 0x1
    stb r3, 0x31(r29)
    beq L801E8414
    bge L801E8430
    cmpwi r3, 0x0
    bge L801E83F4
    b L801E8430
L801E83F4:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x182
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x60(r29)
    bl fn_80056AE0
    b L801E8430
L801E8414:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x18d
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x60(r29)
    bl fn_80056AE0
L801E8430:
    lbz r0, 0x32(r29)
    mr r3, r29
    extsb r4, r0
    bl fn_801E85A4
    clrlwi. r0, r3, 24
    beq L801E84C8
    li r0, 0x10
    sth r0, 0x3a(r29)
    lha r4, 0x36(r29)
    lha r0, 0x38(r29)
    cmpw r4, r0
    bne L801E846C
    mr r3, r29
    bl ProcClearCallback
    b L801E84BC
L801E846C:
    extsh r3, r4
    extsh r0, r0
    cmpw r3, r0
    bge L801E848C
    lha r0, 0x3a(r29)
    add r0, r0, r4
    sth r0, 0x36(r29)
    b L801E8498
L801E848C:
    lha r0, 0x3a(r29)
    subf r0, r0, r4
    sth r0, 0x36(r29)
L801E8498:
    lha r4, 0x36(r29)
    lwz r3, 0x5c(r29)
    bl fn_80057860
    lha r3, 0x36(r29)
    lha r0, 0x38(r29)
    cmpw r3, r0
    bne L801E84BC
    mr r3, r29
    bl ProcClearCallback
L801E84BC:
    mr r3, r29
    li r4, 0x4
    bl ProcJumpToLabel
L801E84C8:
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    beq L801E8574
    mr r4, r29
    addi r3, r1, 0x10
    bl fn_801E4900
    lbz r0, 0x31(r29)
    li r4, 0x0
    lwz r3, 0x10(r1)
    extsb r0, r0
    cmpwi r0, 0x1
    stw r3, 0x18(r1)
    beq L801E8524
    bge L801E8530
    cmpwi r0, 0x0
    bge L801E8514
    b L801E8530
L801E8514:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r4, r3, 0x15b
    b L801E8530
L801E8524:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r4, r3, 0x166
L801E8530:
    lha r3, 0x18(r1)
    lis r5, 0x4330
    lha r0, 0x1a(r1)
    lis r7, HelpWindowState@ha
    xoris r6, r3, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B6E0(r0)
    stw r6, 0x2c(r1)
    addi r3, r7, HelpWindowState@l
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80167190
L801E8574:
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x13f
    bl StartSoundEffect
L801E8588:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801E85A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_801E4A60
    mr r0, r3
    mr r3, r28
    mr r30, r0
    mr r4, r29
    bl fn_801E8920
    lwz r4, 0x50(r28)
    extsb. r0, r30
    extsb r5, r4
    ble L801E85F8
    subi r30, r30, 0x1
L801E85F8:
    extsb r4, r3
    subi r0, r5, 0x1
    cmpw r4, r0
    bge L801E8610
    addi r0, r3, 0x1
    extsb r3, r0
L801E8610:
    lha r5, 0x36(r28)
    slwi r0, r5, 27
    srwi r4, r5, 31
    subf r0, r4, r0
    srawi r5, r5, 5
    rotlwi r0, r0, 5
    addze r7, r5
    extsb r6, r7
    add. r8, r0, r4
    addi r4, r6, 0x8
    beq L801E8640
    addi r4, r6, 0x9
L801E8640:
    extsb r0, r30
    extsb r5, r4
    cmpw r6, r0
    li r4, 0x0
    bgt L801E8660
    cmpw r0, r5
    bgt L801E8660
    li r4, 0x1
L801E8660:
    clrlwi. r0, r4, 24
    bne L801E86A0
    extsb r3, r7
    extsb r0, r30
    cmpw r3, r0
    bge L801E868C
    mr r3, r28
    mr r4, r29
    bl fn_801E87EC
    mr r31, r3
    b L801E8710
L801E868C:
    mr r3, r28
    mr r4, r29
    bl fn_801E8734
    mr r31, r3
    b L801E8710
L801E86A0:
    cmpwi r8, 0x0
    extsb r6, r7
    addi r4, r6, 0x8
    beq L801E86B4
    addi r4, r6, 0x9
L801E86B4:
    extsb r0, r3
    extsb r5, r4
    cmpw r6, r0
    li r4, 0x0
    bgt L801E86D4
    cmpw r0, r5
    bgt L801E86D4
    li r4, 0x1
L801E86D4:
    clrlwi. r0, r4, 24
    bne L801E8710
    extsb r4, r7
    extsb r0, r3
    cmpw r4, r0
    bge L801E8700
    mr r3, r28
    mr r4, r29
    bl fn_801E87EC
    mr r31, r3
    b L801E8710
L801E8700:
    mr r3, r28
    mr r4, r29
    bl fn_801E8734
    mr r31, r3
L801E8710:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E8734(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801E4A60
    mr r8, r3
    extsb. r0, r8
    ble L801E875C
    subi r8, r8, 0x1
L801E875C:
    lha r5, 0x36(r31)
    slwi r0, r5, 27
    srwi r3, r5, 31
    subf r0, r3, r0
    srawi r4, r5, 5
    rotlwi r0, r0, 5
    addze r7, r4
    extsb r6, r7
    add. r0, r0, r3
    addi r3, r6, 0x8
    beq L801E878C
    addi r3, r6, 0x9
L801E878C:
    extsb r0, r8
    extsb r4, r3
    cmpw r6, r0
    li r3, 0x0
    bgt L801E87AC
    cmpw r0, r4
    bgt L801E87AC
    li r3, 0x1
L801E87AC:
    clrlwi. r0, r3, 24
    bne L801E87D4
    extsb r0, r7
    li r3, 0x1
    subf r0, r8, r0
    extsb r0, r0
    slwi r0, r0, 5
    subf r0, r0, r5
    sth r0, 0x38(r31)
    b L801E87D8
L801E87D4:
    li r3, 0x0
L801E87D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E87EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    bl fn_801E4A60
    mr r0, r3
    mr r3, r31
    mr r30, r0
    mr r4, r29
    bl fn_801E8920
    extsb. r0, r30
    ble L801E8830
    subi r30, r30, 0x1
L801E8830:
    lwz r4, 0x50(r31)
    extsb r5, r3
    subi r0, r4, 0x1
    cmplw r5, r0
    bge L801E884C
    addi r0, r3, 0x1
    extsb r3, r0
L801E884C:
    lha r6, 0x36(r31)
    extsb r10, r30
    extsb r9, r3
    slwi r0, r6, 27
    srwi r4, r6, 31
    subf r0, r4, r0
    srawi r5, r6, 5
    rotlwi r0, r0, 5
    subf r7, r10, r9
    addze r8, r5
    addi r5, r7, 0x1
    add. r0, r0, r4
    extsb r7, r8
    extsb r5, r5
    addi r4, r7, 0x8
    beq L801E8890
    addi r4, r7, 0x9
L801E8890:
    extsb r0, r3
    extsb r4, r4
    cmpw r7, r0
    li r3, 0x0
    bgt L801E88B0
    cmpw r0, r4
    bgt L801E88B0
    li r3, 0x1
L801E88B0:
    clrlwi. r0, r3, 24
    bne L801E8900
    cmpwi r5, 0x9
    bgt L801E88E0
    extsb r3, r8
    addi r0, r3, 0x8
    subf r0, r0, r9
    extsb r0, r0
    slwi r0, r0, 5
    add r0, r0, r6
    sth r0, 0x38(r31)
    b L801E88F8
L801E88E0:
    extsb r0, r8
    subf r0, r10, r0
    extsb r0, r0
    slwi r0, r0, 5
    subf r0, r0, r6
    sth r0, 0x38(r31)
L801E88F8:
    li r3, 0x1
    b L801E8904
L801E8900:
    li r3, 0x0
L801E8904:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E8920(...) {
    nofralloc
    lbz r5, 0x30(r3)
    addi r6, r3, 0x54
    stwu r1, -0x80(r1)
    lwz r0, 0x58(r3)
    extsb r3, r5
    cmpwi r3, 0x1
    stw r6, 0x3c(r1)
    stw r6, 0x38(r1)
    stw r6, 0x34(r1)
    stw r6, 0x30(r1)
    stw r6, 0x70(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    stw r0, 0x24(r1)
    stw r0, 0x20(r1)
    stw r0, 0x6c(r1)
    beq L801E89F4
    bge L801E8974
    cmpwi r3, 0x0
    bge L801E8980
    b L801E8AE0
L801E8974:
    cmpwi r3, 0x3
    bge L801E8AE0
    b L801E8A68
L801E8980:
    clrlwi r3, r4, 24
    stb r4, 0x18(r1)
    extsb r5, r3
    stb r4, 0x1c(r1)
    stw r0, 0x60(r1)
    stw r6, 0x64(r1)
    b L801E89A0
L801E899C:
    stw r7, 0x64(r1)
L801E89A0:
    lwz r3, 0x64(r1)
    cmplw r3, r0
    beq L801E89E4
    lwz r3, 0x64(r1)
    li r4, 0x0
    lwz r7, 0x0(r3)
    lwz r6, 0x8(r7)
    lbz r3, 0x0(r6)
    extsb. r3, r3
    blt L801E89DC
    lbz r3, 0x2(r6)
    extsb r3, r3
    cmpw r5, r3
    bne L801E89DC
    li r4, 0x1
L801E89DC:
    clrlwi. r3, r4, 24
    beq L801E899C
L801E89E4:
    lwz r0, 0x64(r1)
    stw r0, 0x68(r1)
    stw r0, 0x74(r1)
    b L801E8AE0
L801E89F4:
    clrlwi r3, r4, 24
    stb r4, 0x10(r1)
    extsb r5, r3
    stb r4, 0x14(r1)
    stw r0, 0x54(r1)
    stw r6, 0x58(r1)
    b L801E8A14
L801E8A10:
    stw r7, 0x58(r1)
L801E8A14:
    lwz r3, 0x58(r1)
    cmplw r3, r0
    beq L801E8A58
    lwz r3, 0x58(r1)
    li r4, 0x0
    lwz r7, 0x0(r3)
    lwz r6, 0x8(r7)
    lbz r3, 0x0(r6)
    extsb. r3, r3
    blt L801E8A50
    lbz r3, 0x1(r6)
    extsb r3, r3
    cmpw r5, r3
    bne L801E8A50
    li r4, 0x1
L801E8A50:
    clrlwi. r3, r4, 24
    beq L801E8A10
L801E8A58:
    lwz r0, 0x58(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x74(r1)
    b L801E8AE0
L801E8A68:
    clrlwi r3, r4, 24
    stb r4, 0x8(r1)
    extsb r5, r3
    stb r4, 0xc(r1)
    stw r0, 0x48(r1)
    stw r6, 0x4c(r1)
    b L801E8A88
L801E8A84:
    stw r7, 0x4c(r1)
L801E8A88:
    lwz r3, 0x4c(r1)
    cmplw r3, r0
    beq L801E8ACC
    lwz r3, 0x4c(r1)
    li r4, 0x0
    lwz r7, 0x0(r3)
    lwz r6, 0x8(r7)
    lbz r3, 0x0(r6)
    extsb. r3, r3
    blt L801E8AC4
    lbz r3, 0x4(r6)
    extsb r3, r3
    cmpw r5, r3
    bne L801E8AC4
    li r4, 0x1
L801E8AC4:
    clrlwi. r3, r4, 24
    beq L801E8A84
L801E8ACC:
    lwz r0, 0x4c(r1)
    stw r0, 0x50(r1)
    stw r0, 0x74(r1)
    b L801E8AE0
L801E8ADC:
    stw r4, 0x74(r1)
L801E8AE0:
    lwz r5, 0x74(r1)
    lwz r4, 0x0(r5)
    lwz r3, 0x8(r4)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    blt L801E8ADC
    lwz r4, 0x6c(r1)
    li r6, 0x0
    stw r5, 0x40(r1)
    stw r4, 0x44(r1)
    b L801E8B1C
L801E8B0C:
    lwz r3, 0x40(r1)
    addi r6, r6, 0x1
    lwz r0, 0x0(r3)
    stw r0, 0x40(r1)
L801E8B1C:
    lwz r0, 0x40(r1)
    cmplw r0, r4
    bne L801E8B0C
    subi r0, r6, 0x1
    extsb r3, r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801E8B38(...) {
    nofralloc
    lbz r7, 0x0(r4)
    extsb r0, r5
    li r6, 0x0
    extsb r5, r7
    cmpw r5, r0
    bge L801E8C28
    extsb. r0, r7
    lwz r5, 0x58(r3)
    li r0, 0x0
    blt L801E8B84
    b L801E8B6C
L801E8B64:
    lwz r5, 0x4(r5)
    subi r7, r7, 0x1
L801E8B6C:
    extsb. r6, r7
    bgt L801E8B64
    b L801E8B8C
    b L801E8B84
L801E8B7C:
    lwz r5, 0x0(r5)
    addi r7, r7, 0x1
L801E8B84:
    extsb. r6, r7
    blt L801E8B7C
L801E8B8C:
    lbz r8, 0x0(r4)
    extsb. r6, r8
    blt L801E8BB0
    lha r6, 0x38(r3)
    srawi r6, r6, 5
    addze r6, r6
    subf r6, r6, r8
    extsb. r6, r6
    blt L801E8BD0
L801E8BB0:
    extsb. r6, r8
    ble L801E8BFC
    lha r6, 0x38(r3)
    srawi r6, r6, 5
    addze r6, r6
    subf r6, r6, r8
    extsb. r6, r6
    bne L801E8BFC
L801E8BD0:
    lha r7, 0x36(r3)
    li r0, 0x1
    srawi r6, r7, 5
    addze r6, r6
    extsb r6, r6
    subf r6, r8, r6
    addi r6, r6, 0x1
    extsb r6, r6
    slwi r6, r6, 5
    subf r6, r6, r7
    sth r6, 0x38(r3)
L801E8BFC:
    lwz r6, 0x8(r5)
    lbz r6, 0x0(r6)
    extsb. r6, r6
    bge L801E8C20
    lbz r6, 0x0(r4)
    lwz r5, 0x0(r5)
    subi r6, r6, 0x1
    stb r6, 0x0(r4)
    b L801E8B8C
L801E8C20:
    mr r6, r0
    b L801E8D2C
L801E8C28:
    cmpw r0, r5
    bge L801E8D2C
    extsb. r0, r7
    lwz r5, 0x58(r3)
    li r8, 0x0
    blt L801E8C64
    b L801E8C4C
L801E8C44:
    lwz r5, 0x4(r5)
    subi r7, r7, 0x1
L801E8C4C:
    extsb. r0, r7
    bgt L801E8C44
    b L801E8C6C
    b L801E8C64
L801E8C5C:
    lwz r5, 0x0(r5)
    addi r7, r7, 0x1
L801E8C64:
    extsb. r0, r7
    blt L801E8C5C
L801E8C6C:
    lbz r9, 0x0(r4)
    lwz r6, 0x50(r3)
    extsb r9, r9
    subi r6, r6, 0x1
    cmplw r9, r6
    bgt L801E8CA0
    lha r0, 0x38(r3)
    srawi r0, r0, 5
    addze r0, r0
    subf r0, r0, r9
    extsb r0, r0
    cmpwi r0, 0x8
    bgt L801E8CC4
L801E8CA0:
    cmplw r9, r6
    bge L801E8D04
    lha r0, 0x38(r3)
    srawi r0, r0, 5
    addze r0, r0
    subf r0, r0, r9
    extsb r0, r0
    cmpwi r0, 0x8
    bne L801E8D04
L801E8CC4:
    lha r7, 0x36(r3)
    cmplw r9, r6
    srawi r0, r7, 5
    addze r0, r0
    extsb r6, r0
    addi r0, r6, 0x8
    subf r0, r0, r9
    extsb r6, r0
    bge L801E8CF0
    addi r0, r6, 0x1
    extsb r6, r0
L801E8CF0:
    extsb r0, r6
    li r8, 0x1
    slwi r0, r0, 5
    add r0, r0, r7
    sth r0, 0x38(r3)
L801E8D04:
    lwz r6, 0x8(r5)
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bge L801E8D28
    lbz r6, 0x0(r4)
    lwz r5, 0x4(r5)
    addi r0, r6, 0x1
    stb r0, 0x0(r4)
    b L801E8C6C
L801E8D28:
    mr r6, r8
L801E8D2C:
    mr r3, r6
    blr
}

asm void fn_801E8D34(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    bl fn_801E9410
    lwz r7, lbl_80367240(r0)
    lis r4, 0x800
    lbz r5, 0x32(r30)
    addi r0, r4, 0x8
    lwz r6, 0xc(r7)
    lwz r8, 0x4(r7)
    extsb r31, r5
    lwz r4, 0x8(r7)
    and. r0, r6, r0
    xor r0, r4, r8
    and r5, r8, r0
    beq L801E8DB0
    lbz r4, 0x32(r30)
    extsb. r0, r4
    bne L801E8DA4
    cmplw r5, r6
    bne L801E8DF0
    subi r0, r3, 0x1
    stb r0, 0x32(r30)
    b L801E8DF0
L801E8DA4:
    subi r0, r4, 0x1
    stb r0, 0x32(r30)
    b L801E8DF0
L801E8DB0:
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r6, r0
    beq L801E8DF0
    lbz r4, 0x32(r30)
    subi r3, r3, 0x1
    extsb r0, r4
    cmplw r3, r0
    bne L801E8DE8
    cmplw r5, r6
    bne L801E8DF0
    li r0, 0x0
    stb r0, 0x32(r30)
    b L801E8DF0
L801E8DE8:
    addi r0, r4, 0x1
    stb r0, 0x32(r30)
L801E8DF0:
    lbz r4, 0x32(r30)
    extsb r0, r4
    cmpw r31, r0
    beq L801E8FC0
    mr r3, r30
    bl fn_801E85A4
    clrlwi. r0, r3, 24
    beq L801E8EFC
    lbz r0, 0x32(r30)
    extsb r0, r0
    subf r3, r0, r31
    bl fn_80230BCC
    cmpwi r3, 0x1
    bne L801E8EAC
    li r0, 0x10
    sth r0, 0x3a(r30)
    lha r4, 0x36(r30)
    lha r0, 0x38(r30)
    cmpw r4, r0
    bne L801E8E4C
    mr r3, r30
    bl ProcClearCallback
    b L801E8E9C
L801E8E4C:
    extsh r3, r4
    extsh r0, r0
    cmpw r3, r0
    bge L801E8E6C
    lha r0, 0x3a(r30)
    add r0, r0, r4
    sth r0, 0x36(r30)
    b L801E8E78
L801E8E6C:
    lha r0, 0x3a(r30)
    subf r0, r0, r4
    sth r0, 0x36(r30)
L801E8E78:
    lha r4, 0x36(r30)
    lwz r3, 0x5c(r30)
    bl fn_80057860
    lha r3, 0x36(r30)
    lha r0, 0x38(r30)
    cmpw r3, r0
    bne L801E8E9C
    mr r3, r30
    bl ProcClearCallback
L801E8E9C:
    mr r3, r30
    li r4, 0x4
    bl ProcJumpToLabel
    b L801E8EFC
L801E8EAC:
    lbz r4, 0x32(r30)
    extsb r0, r4
    cmpw r0, r31
    bge L801E8EDC
    li r0, 0x0
    stb r0, 0x33(r30)
    sth r0, 0x36(r30)
    sth r0, 0x38(r30)
    lha r4, 0x36(r30)
    lwz r3, 0x5c(r30)
    bl fn_80057860
    b L801E8EFC
L801E8EDC:
    mr r3, r30
    bl fn_801E4A60
    stb r3, 0x33(r30)
    lha r0, 0x38(r30)
    sth r0, 0x36(r30)
    lha r4, 0x36(r30)
    lwz r3, 0x5c(r30)
    bl fn_80057860
L801E8EFC:
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    beq L801E8FA8
    mr r4, r30
    addi r3, r1, 0xc
    bl fn_801E4900
    lbz r0, 0x31(r30)
    li r4, 0x0
    lwz r3, 0xc(r1)
    extsb r0, r0
    cmpwi r0, 0x1
    stw r3, 0x14(r1)
    beq L801E8F58
    bge L801E8F64
    cmpwi r0, 0x0
    bge L801E8F48
    b L801E8F64
L801E8F48:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r4, r3, 0x15b
    b L801E8F64
L801E8F58:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r4, r3, 0x166
L801E8F64:
    lha r3, 0x14(r1)
    lis r5, 0x4330
    lha r0, 0x16(r1)
    lis r7, HelpWindowState@ha
    xoris r6, r3, 0x8000
    stw r5, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B6E0(r0)
    stw r6, 0x1c(r1)
    addi r3, r7, HelpWindowState@l
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80167190
L801E8FA8:
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x1ab
    bl StartSoundEffect
    b L801E91CC
L801E8FC0:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r5, r0
    beq L801E91CC
    mr r3, r30
    bl fn_801E4A60
    lbz r4, 0x32(r30)
    mr r29, r3
    mr r3, r30
    bl fn_801E8920
    li r0, 0x1
    mr r31, r3
    cmpwi r0, 0x1
    stb r0, 0x31(r30)
    b L801E902C
    bge L801E9048
    cmpwi r0, 0x0
    bge L801E900C
    b L801E9048
L801E900C:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x182
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x60(r30)
    bl fn_80056AE0
    b L801E9048
L801E902C:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x18d
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x60(r30)
    bl fn_80056AE0
L801E9048:
    lbz r3, 0x33(r30)
    extsb r0, r31
    extsb r3, r3
    cmpw r3, r0
    ble L801E9060
    stb r31, 0x33(r30)
L801E9060:
    lbz r3, 0x33(r30)
    extsb r0, r29
    extsb r3, r3
    cmpw r3, r0
    bge L801E9078
    stb r29, 0x33(r30)
L801E9078:
    mr r3, r30
    addi r4, r30, 0x33
    bl fn_801E91E8
    clrlwi. r0, r3, 24
    beq L801E910C
    li r0, 0x10
    sth r0, 0x3a(r30)
    lha r4, 0x36(r30)
    lha r0, 0x38(r30)
    cmpw r4, r0
    bne L801E90B0
    mr r3, r30
    bl ProcClearCallback
    b L801E9100
L801E90B0:
    extsh r3, r4
    extsh r0, r0
    cmpw r3, r0
    bge L801E90D0
    lha r0, 0x3a(r30)
    add r0, r0, r4
    sth r0, 0x36(r30)
    b L801E90DC
L801E90D0:
    lha r0, 0x3a(r30)
    subf r0, r0, r4
    sth r0, 0x36(r30)
L801E90DC:
    lha r4, 0x36(r30)
    lwz r3, 0x5c(r30)
    bl fn_80057860
    lha r3, 0x36(r30)
    lha r0, 0x38(r30)
    cmpw r3, r0
    bne L801E9100
    mr r3, r30
    bl ProcClearCallback
L801E9100:
    mr r3, r30
    li r4, 0x4
    bl ProcJumpToLabel
L801E910C:
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    beq L801E91B8
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_801E4900
    lbz r0, 0x31(r30)
    li r4, 0x0
    lwz r3, 0x8(r1)
    extsb r0, r0
    cmpwi r0, 0x1
    stw r3, 0x10(r1)
    beq L801E9168
    bge L801E9174
    cmpwi r0, 0x0
    bge L801E9158
    b L801E9174
L801E9158:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r4, r3, 0x15b
    b L801E9174
L801E9168:
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r4, r3, 0x166
L801E9174:
    lha r3, 0x10(r1)
    lis r5, 0x4330
    lha r0, 0x12(r1)
    lis r7, HelpWindowState@ha
    xoris r6, r3, 0x8000
    stw r5, 0x20(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B6E0(r0)
    stw r6, 0x24(r1)
    addi r3, r7, HelpWindowState@l
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80167190
L801E91B8:
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x13f
    bl StartSoundEffect
L801E91CC:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801E91E8(...) {
    nofralloc
    lha r6, 0x36(r3)
    li r8, 0x0
    slwi r0, r6, 27
    srwi r5, r6, 31
    subf r0, r5, r0
    srawi r6, r6, 5
    rotlwi r0, r0, 5
    addze r6, r6
    extsb r6, r6
    add. r0, r0, r5
    addi r0, r6, 0x8
    beq L801E921C
    addi r0, r6, 0x9
L801E921C:
    lbz r7, 0x0(r4)
    extsb r5, r0
    extsb r0, r7
    cmpw r0, r6
    bgt L801E9308
    extsb. r0, r7
    lwz r5, 0x58(r3)
    li r0, 0x0
    blt L801E9264
    b L801E924C
L801E9244:
    lwz r5, 0x4(r5)
    subi r7, r7, 0x1
L801E924C:
    extsb. r6, r7
    bgt L801E9244
    b L801E926C
    b L801E9264
L801E925C:
    lwz r5, 0x0(r5)
    addi r7, r7, 0x1
L801E9264:
    extsb. r6, r7
    blt L801E925C
L801E926C:
    lbz r8, 0x0(r4)
    extsb. r6, r8
    blt L801E9290
    lha r6, 0x38(r3)
    srawi r6, r6, 5
    addze r6, r6
    subf r6, r6, r8
    extsb. r6, r6
    blt L801E92B0
L801E9290:
    extsb. r6, r8
    ble L801E92DC
    lha r6, 0x38(r3)
    srawi r6, r6, 5
    addze r6, r6
    subf r6, r6, r8
    extsb. r6, r6
    bne L801E92DC
L801E92B0:
    lha r7, 0x36(r3)
    li r0, 0x1
    srawi r6, r7, 5
    addze r6, r6
    extsb r6, r6
    subf r6, r8, r6
    addi r6, r6, 0x1
    extsb r6, r6
    slwi r6, r6, 5
    subf r6, r6, r7
    sth r6, 0x38(r3)
L801E92DC:
    lwz r6, 0x8(r5)
    lbz r6, 0x0(r6)
    extsb. r6, r6
    bge L801E9300
    lbz r6, 0x0(r4)
    lwz r5, 0x0(r5)
    subi r6, r6, 0x1
    stb r6, 0x0(r4)
    b L801E926C
L801E9300:
    mr r8, r0
    b L801E9408
L801E9308:
    cmpw r5, r0
    bgt L801E9408
    extsb. r0, r7
    lwz r5, 0x58(r3)
    li r8, 0x0
    blt L801E9344
    b L801E932C
L801E9324:
    lwz r5, 0x4(r5)
    subi r7, r7, 0x1
L801E932C:
    extsb. r0, r7
    bgt L801E9324
    b L801E934C
    b L801E9344
L801E933C:
    lwz r5, 0x0(r5)
    addi r7, r7, 0x1
L801E9344:
    extsb. r0, r7
    blt L801E933C
L801E934C:
    lbz r9, 0x0(r4)
    lwz r6, 0x50(r3)
    extsb r9, r9
    subi r6, r6, 0x1
    cmplw r9, r6
    bgt L801E9380
    lha r0, 0x38(r3)
    srawi r0, r0, 5
    addze r0, r0
    subf r0, r0, r9
    extsb r0, r0
    cmpwi r0, 0x8
    bgt L801E93A4
L801E9380:
    cmplw r9, r6
    bge L801E93E4
    lha r0, 0x38(r3)
    srawi r0, r0, 5
    addze r0, r0
    subf r0, r0, r9
    extsb r0, r0
    cmpwi r0, 0x8
    bne L801E93E4
L801E93A4:
    lha r7, 0x36(r3)
    cmplw r9, r6
    srawi r0, r7, 5
    addze r0, r0
    extsb r6, r0
    addi r0, r6, 0x8
    subf r0, r0, r9
    extsb r6, r0
    bge L801E93D0
    addi r0, r6, 0x1
    extsb r6, r0
L801E93D0:
    extsb r0, r6
    li r8, 0x1
    slwi r0, r0, 5
    add r0, r0, r7
    sth r0, 0x38(r3)
L801E93E4:
    lwz r6, 0x8(r5)
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bge L801E9408
    lbz r6, 0x0(r4)
    lwz r5, 0x4(r5)
    addi r0, r6, 0x1
    stb r0, 0x0(r4)
    b L801E934C
L801E9408:
    mr r3, r8
    blr
}

asm void fn_801E9410(...) {
    nofralloc
    lbz r0, 0x30(r3)
    stwu r1, -0x80(r1)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L801E94D8
    bge L801E9434
    cmpwi r0, 0x0
    bge L801E9440
    b L801E9604
L801E9434:
    cmpwi r0, 0x3
    bge L801E9604
    b L801E9570
L801E9440:
    addi r6, r3, 0x54
    lwz r3, 0x58(r3)
    li r0, -0x1
    stw r6, 0x44(r1)
    li r5, 0x0
    stw r3, 0x4c(r1)
    stw r3, 0x48(r1)
    stw r3, 0x74(r1)
    stw r3, 0x70(r1)
    stw r6, 0x40(r1)
    stw r6, 0x7c(r1)
    stw r6, 0x78(r1)
    stb r0, 0x1c(r1)
    stb r0, 0x18(r1)
    b L801E94C4
L801E947C:
    lwz r3, 0x70(r1)
    lbz r0, 0x18(r1)
    lwz r3, 0x8(r3)
    extsb r4, r0
    lbz r3, 0x2(r3)
    extsb r0, r3
    cmpw r4, r0
    beq L801E94A8
    stb r3, 0x18(r1)
    li r0, 0x1
    b L801E94AC
L801E94A8:
    li r0, 0x0
L801E94AC:
    clrlwi. r0, r0, 24
    beq L801E94B8
    addi r5, r5, 0x1
L801E94B8:
    lwz r3, 0x70(r1)
    lwz r0, 0x4(r3)
    stw r0, 0x70(r1)
L801E94C4:
    lwz r0, 0x70(r1)
    cmplw r0, r6
    bne L801E947C
    mr r3, r5
    b L801E9604
L801E94D8:
    addi r6, r3, 0x54
    lwz r3, 0x58(r3)
    li r0, -0x1
    stw r6, 0x34(r1)
    li r5, 0x0
    stw r3, 0x3c(r1)
    stw r3, 0x38(r1)
    stw r3, 0x64(r1)
    stw r3, 0x60(r1)
    stw r6, 0x30(r1)
    stw r6, 0x6c(r1)
    stw r6, 0x68(r1)
    stb r0, 0x14(r1)
    stb r0, 0x10(r1)
    b L801E955C
L801E9514:
    lwz r3, 0x60(r1)
    lbz r0, 0x10(r1)
    lwz r3, 0x8(r3)
    extsb r4, r0
    lbz r3, 0x1(r3)
    extsb r0, r3
    cmpw r4, r0
    beq L801E9540
    stb r3, 0x10(r1)
    li r0, 0x1
    b L801E9544
L801E9540:
    li r0, 0x0
L801E9544:
    clrlwi. r0, r0, 24
    beq L801E9550
    addi r5, r5, 0x1
L801E9550:
    lwz r3, 0x60(r1)
    lwz r0, 0x4(r3)
    stw r0, 0x60(r1)
L801E955C:
    lwz r0, 0x60(r1)
    cmplw r0, r6
    bne L801E9514
    mr r3, r5
    b L801E9604
L801E9570:
    addi r6, r3, 0x54
    lwz r3, 0x58(r3)
    li r0, -0x1
    stw r6, 0x24(r1)
    li r5, 0x0
    stw r3, 0x2c(r1)
    stw r3, 0x28(r1)
    stw r3, 0x54(r1)
    stw r3, 0x50(r1)
    stw r6, 0x20(r1)
    stw r6, 0x5c(r1)
    stw r6, 0x58(r1)
    stb r0, 0xc(r1)
    stb r0, 0x8(r1)
    b L801E95F4
L801E95AC:
    lwz r3, 0x50(r1)
    lbz r0, 0x8(r1)
    lwz r3, 0x8(r3)
    extsb r4, r0
    lbz r3, 0x4(r3)
    extsb r0, r3
    cmpw r4, r0
    beq L801E95D8
    stb r3, 0x8(r1)
    li r0, 0x1
    b L801E95DC
L801E95D8:
    li r0, 0x0
L801E95DC:
    clrlwi. r0, r0, 24
    beq L801E95E8
    addi r5, r5, 0x1
L801E95E8:
    lwz r3, 0x50(r1)
    lwz r0, 0x4(r3)
    stw r0, 0x50(r1)
L801E95F4:
    lwz r0, 0x50(r1)
    cmplw r0, r6
    bne L801E95AC
    mr r3, r5
L801E9604:
    addi r1, r1, 0x80
    blr
}

asm void fn_801E960C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x33(r3)
    lwz r31, 0x58(r3)
    extsb. r3, r0
    blt L801E9658
    b L801E9640
L801E9638:
    lwz r31, 0x4(r31)
    subi r3, r3, 0x1
L801E9640:
    extsb. r0, r3
    bgt L801E9638
    b L801E9660
    b L801E9658
L801E9650:
    lwz r31, 0x0(r31)
    addi r3, r3, 0x1
L801E9658:
    extsb. r0, r3
    blt L801E9650
L801E9660:
    lwz r3, 0x8(r31)
    lis r4, BMapState@ha
    addi r5, r4, BMapState@l
    lbz r4, 0x0(r3)
    addi r3, r5, 0x84
    bl fn_80105D4C
    lis r3, lbl_8027EB78@ha
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x1c7
    bl fn_80013A90
    lwz r3, 0x8(r31)
    lwz r3, 0x10(r3)
    bl fn_80013A6C
    lwz r3, 0x8(r31)
    lwz r3, 0x14(r3)
    bl fn_80013A6C
    bl fn_800138F4
    lis r3, lbl_8027EB78@ha
    mr r4, r30
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x1d6
    bl fn_800C08AC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E96D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x33(r3)
    lwz r31, 0x58(r3)
    extsb. r3, r0
    blt L801E971C
    b L801E9704
L801E96FC:
    lwz r31, 0x4(r31)
    subi r3, r3, 0x1
L801E9704:
    extsb. r0, r3
    bgt L801E96FC
    b L801E9724
    b L801E971C
L801E9714:
    lwz r31, 0x0(r31)
    addi r3, r3, 0x1
L801E971C:
    extsb. r0, r3
    blt L801E9714
L801E9724:
    lwz r3, 0x8(r31)
    lis r4, BMapState@ha
    addi r5, r4, BMapState@l
    lbz r4, 0x0(r3)
    addi r3, r5, 0x74
    bl HasSkill
    clrlwi. r0, r3, 24
    bne L801E9768
    mr r3, r30
    li r4, 0x1
    bl ProcJumpToLabel
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x1e3
    bl StartSoundEffect
    b L801E97BC
L801E9768:
    lwz r3, 0x8(r31)
    lwz r0, 0x10(r3)
    cmplwi r0, 0x0
    beq L801E9784
    lwz r0, 0x14(r3)
    cmplwi r0, 0x0
    bne L801E97A8
L801E9784:
    mr r3, r30
    li r4, 0x1
    bl ProcJumpToLabel
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x1e3
    bl StartSoundEffect
    b L801E97BC
L801E97A8:
    lis r3, lbl_8027EB78@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EB78@l
    addi r3, r3, 0x1f1
    bl StartSoundEffect
L801E97BC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E97D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lha r4, 0x36(r3)
    lha r0, 0x38(r3)
    cmpw r4, r0
    bne L801E9800
    bl ProcClearCallback
    b L801E9850
L801E9800:
    extsh r3, r4
    extsh r0, r0
    cmpw r3, r0
    bge L801E9820
    lha r0, 0x3a(r31)
    add r0, r0, r4
    sth r0, 0x36(r31)
    b L801E982C
L801E9820:
    lha r0, 0x3a(r31)
    subf r0, r0, r4
    sth r0, 0x36(r31)
L801E982C:
    lha r4, 0x36(r31)
    lwz r3, 0x5c(r31)
    bl fn_80057860
    lha r3, 0x36(r31)
    lha r0, 0x38(r31)
    cmpw r3, r0
    bne L801E9850
    mr r3, r31
    bl ProcClearCallback
L801E9850:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E9864(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    la r3, lbl_80368368(r0)
    lbz r0, 0x30(r31)
    stb r0, lbl_8036835C(r0)
    lbz r0, 0x31(r31)
    stb r0, lbl_8036835D(r0)
    lbz r0, 0x32(r31)
    stb r0, lbl_8036835E(r0)
    lbz r0, 0x33(r31)
    stb r0, lbl_8036835F(r0)
    lbz r0, 0x34(r31)
    stb r0, lbl_80368360(r0)
    lha r0, 0x36(r31)
    sth r0, lbl_80368362(r0)
    lha r0, 0x38(r31)
    sth r0, lbl_80368364(r0)
    lha r0, 0x3c(r31)
    sth r0, lbl_80368368(r0)
    lha r0, 0x3e(r31)
    sth r0, 0x2(r3)
    lwz r3, 0x40(r31)
    bl fn_8003F670
    lwz r3, 0x64(r31)
    bl fn_8006D8E8
    lwz r3, 0x5c(r31)
    cmplwi r3, 0x0
    beq L801E98F4
    lwz r12, 0x2c(r3)
    li r4, 0x1
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
L801E98F4:
    lwz r3, 0x60(r31)
    li r4, 0x1
    bl fn_80056A04
    cmplwi r31, 0x0
    beq L801E9944
    addic. r0, r31, 0x50
    beq L801E9944
    addic. r0, r31, 0x50
    beq L801E9944
    addic. r0, r31, 0x50
    beq L801E9944
    addi r7, r31, 0x54
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x50
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x58(r31)
    stw r0, 0xc(r1)
    bl fn_80136F2C
L801E9944:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
