
extern void Prim2DSetColor(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void DestroyProcInstances(...);
extern void ProcJumpToLabel(...);
extern void FindProcInstance(...);
extern void ProcClearCallback(...);
extern void ResolveMessageText(...);
extern void StartSoundEffect(...);
extern void fn_801DDBA8(...);
extern unsigned char lbl_80280B58[];
extern unsigned char lbl_8029B068[];
extern unsigned char lbl_80331FB8[];
extern int lbl_80367240;
extern float lbl_8036B8E0;
extern float lbl_8036B8E4;
extern float lbl_8036B8E8;
extern float lbl_8036B8EC;
extern float lbl_8036B8F0;
extern float lbl_8036B8F4;
extern float lbl_8036B8F8;
extern double lbl_8036B900;

asm void fn_801F5544(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8029B068@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8029B068@l
    bl FindProcInstance
    cmplwi r3, 0x0
    bne LF5574
    li r0, 0x0
    b LF5578
    LF5574:
    lbz r0, 0x4c(r3)
    LF5578:
    cmpwi r0, 0x4
    bne LF55CC
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x77
    bl StartSoundEffect
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x9a
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    li r4, 0x59
    bl ProcJumpToLabel
    b LF5810
    LF55CC:
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl FindProcInstance
    cmplwi r3, 0x0
    bne LF55E8
    li r4, -0x1
    b LF55EC
    LF55E8:
    lwz r4, 0x40(r3)
    LF55EC:
    lis r3, 0x4146
    addi r0, r3, 0x454a
    cmpw r4, r0
    beq LF5680
    bge LF564C
    lis r3, 0x4145
    addi r0, r3, 0x374a
    cmpw r4, r0
    beq LF56D4
    bge LF5630
    addi r0, r3, 0x3745
    cmpw r4, r0
    beq LF56D4
    bge LF57C8
    cmpwi r4, 0x0
    beq LF577C
    b LF57C8
    LF5630:
    addi r0, r3, 0x375a
    cmpw r4, r0
    bge LF57C8
    addi r0, r3, 0x3758
    cmpw r4, r0
    bge LF56D4
    b LF57C8
    LF564C:
    lis r3, 0x4245
    addi r0, r3, 0x384a
    cmpw r4, r0
    beq LF5728
    bge LF5670
    addi r0, r3, 0x3845
    cmpw r4, r0
    beq LF5728
    b LF57C8
    LF5670:
    addi r0, r3, 0x3850
    cmpw r4, r0
    beq LF5728
    b LF57C8
    LF5680:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xab
    bl StartSoundEffect
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xbb
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    lhz r0, 0x10(r3)
    ori r0, r0, 0x8
    sth r0, 0x10(r3)
    b LF5810
    LF56D4:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xab
    bl StartSoundEffect
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xc8
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    lhz r0, 0x10(r3)
    ori r0, r0, 0x10
    sth r0, 0x10(r3)
    b LF5810
    LF5728:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xab
    bl StartSoundEffect
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xd5
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    lhz r0, 0x10(r3)
    ori r0, r0, 0x20
    sth r0, 0x10(r3)
    b LF5810
    LF577C:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x77
    bl StartSoundEffect
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xe2
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    li r4, 0x59
    bl ProcJumpToLabel
    b LF5810
    LF57C8:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x77
    bl StartSoundEffect
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xf1
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    li r4, 0x59
    bl ProcJumpToLabel
    LF5810:
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl DestroyProcInstances
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F5830(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8029B068@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8029B068@l
    stw r30, 0x18(r1)
    bl FindProcInstance
    lwz r4, 0x50(r31)
    lbz r30, 0x4a(r3)
    lha r0, 0x0(r4)
    clrlwi. r0, r0, 31
    bne LF5890
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x104
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    LF5890:
    clrlwi. r0, r30, 24
    beq LF595C
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B8E0(r0)
    lfs f2, lbl_8036B8E4(r0)
    lfs f3, lbl_8036B8E8(r0)
    lfs f4, lbl_8036B8EC(r0)
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B8E8(r0)
    lfs f3, lbl_8036B8F0(r0)
    fmr f2, f1
    lfs f4, lbl_8036B8F4(r0)
    bl Prim2DSetQuadRect
    li r3, 0x64
    li r4, 0x64
    li r5, 0x64
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B8F8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    clrlwi r3, r30, 24
    lis r0, 0x4330
    mulli r3, r3, 0x3
    lfs f1, lbl_8036B8E8(r0)
    stw r0, 0x8(r1)
    lfd f3, lbl_8036B900(r0)
    fmr f2, f1
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfs f4, lbl_8036B8F4(r0)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    b LF59CC
    LF595C:
    lbz r3, 0x54(r31)
    addi r0, r3, 0x1
    stb r0, 0x54(r31)
    lbz r0, 0x54(r31)
    cmplwi r0, 0xf0
    ble LF5A10
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x77
    bl StartSoundEffect
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x9a
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    li r4, 0x59
    bl ProcJumpToLabel
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl DestroyProcInstances
    b LF5A10
    LF59CC:
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl FindProcInstance
    cmplwi r3, 0x0
    bne LF59E8
    li r0, 0x0
    b LF59EC
    LF59E8:
    lbz r0, 0x4c(r3)
    LF59EC:
    cmpwi r0, 0x3
    beq LF59FC
    cmpwi r0, 0x4
    bne LF5A10
    LF59FC:
    lwz r4, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    sth r0, 0x2(r4)
    bl ProcClearCallback
    LF5A10:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F5A28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8029B068@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8029B068@l
    bl FindProcInstance
    cmplwi r3, 0x0
    bne LF5A58
    li r0, 0x0
    b LF5A5C
    LF5A58:
    lbz r0, 0x4c(r3)
    LF5A5C:
    cmpwi r0, 0x2
    bne LF5A84
    li r3, 0x0
    li r0, 0xc8
    stb r3, 0x54(r31)
    mr r3, r31
    lwz r4, 0x50(r31)
    sth r0, 0x2(r4)
    bl ProcClearCallback
    b LF5AD8
    LF5A84:
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 22
    beq LF5AD8
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x111
    bl StartSoundEffect
    lwz r5, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    li r4, 0x0
    sth r0, 0x2(r5)
    bl ProcJumpToLabel
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl DestroyProcInstances
    LF5AD8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F5AEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r3, r3, r0
    rlwinm. r0, r3, 0, 23, 23
    beq LF5B64
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x5a
    bl StartSoundEffect
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x121
    bl ResolveMessageText
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    bl ProcClearCallback
    b LF5B98
    LF5B64:
    rlwinm. r0, r3, 0, 22, 22
    beq LF5B98
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x111
    bl StartSoundEffect
    lwz r5, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    li r4, 0x63
    sth r0, 0x2(r5)
    bl ProcJumpToLabel
    LF5B98:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
