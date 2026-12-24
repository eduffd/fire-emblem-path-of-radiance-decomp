
extern void Prim2DSetText(...);
extern void fn_80007290(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void CreateProcChild(...);
extern void fn_8002595C(...);
extern void fn_800BED64(...);
extern void fn_800BEEF4(...);
extern void fn_800BFB10(...);
extern void fn_800BFCA8(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800C9B6C(...);
extern void fn_800CA91C(...);
extern void fn_800CA990(...);
extern void fn_800CAC7C(...);
extern void fn_800CAD4C(...);
extern void fn_800CADF8(...);
extern void fn_800CAE38(...);
extern void ConcatString(...);
extern void fn_800CD53C(...);
extern void fn_800CD590(...);
extern void fn_800CD5E4(...);
extern void fn_800CD630(...);
extern void fn_800CD678(...);
extern void fn_800CDEB0(...);
extern void fn_800CF27C(...);
extern void fn_800CF2C8(...);
extern void fn_800CF3E0(...);
extern void fn_800CF500(...);
extern void fn_800CF588(...);
extern void fn_800D3534(...);
extern void fn_800D3590(...);
extern void fn_800D74FC(...);
extern void fn_800D758C(...);
extern void fn_800D75C4(...);
extern void fn_800DA330(...);
extern void fn_800DBB58(...);
extern void fn_800DBB74(...);
extern void fn_800DBBC8(...);
extern void fn_800DF2D8(...);
extern void fn_800DF410(...);
extern void fn_800DF430(...);
extern void fn_800DF44C(...);
extern void fn_800DF494(...);
extern void fn_800DF664(...);
extern void fn_800DF670(...);
extern void fn_800DF6A8(...);
extern void fn_800E2218(...);
extern void fn_800E4BD8(...);
extern void fn_800E4BE0(...);
extern void fn_800E4C14(...);
extern void fn_800E5200(...);
extern void fn_800E5248(...);
extern void fn_800E5674(...);
extern void fn_800E56C4(...);
extern void fn_800E56CC(...);
extern void fn_800E574C(...);
extern void fn_800E76D0(...);
extern void fn_800E76E0(...);
extern void fn_800E77A0(...);
extern void fn_800E7AD4(...);
extern void fn_800E7B80(...);
extern void fn_800E7C94(...);
extern void fn_800E7D10(...);
extern void fn_800E7DF8(...);
extern void fn_800E7F60(...);
extern void fn_800E805C(...);
extern void fn_800E80D8(...);
extern void fn_800E8BC4(...);
extern void fn_800E8FB4(...);
extern void fn_800E8FBC(...);
extern void fn_800E8FCC(...);
extern void fn_800E8FE8(...);
extern void fn_800E9018(...);
extern void fn_800E9020(...);
extern void fn_80111AE8(...);
extern void fn_801126A4(...);
extern void fn_80112DFC(...);
extern void fn_80112E30(...);
extern void fn_80112F3C(...);
extern void fn_80112F44(...);
extern void fn_80113658(...);
extern void fn_80113878(...);
extern void fn_8011388C(...);
extern void fn_80113894(...);
extern void fn_801138E8(...);
extern void fn_8011390C(...);
extern void fn_80113930(...);
extern void fn_80113A24(...);
extern void fn_80113BA0(...);
extern void fn_80113C84(...);
extern void fn_80113F68(...);
extern void fn_80113F88(...);
extern void fn_80114078(...);
extern void fn_80114124(...);
extern void fn_801146BC(...);
extern void fn_80114840(...);
extern void fn_80114AF0(...);
extern void fn_80115264(...);
extern void fn_80115AF0(...);
extern void fn_80115C0C(...);
extern void fn_8011631C(...);
extern void fn_8011654C(...);
extern void fn_80116580(...);
extern void fn_801165B4(...);
extern void fn_80116604(...);
extern void fn_801166C4(...);
extern void fn_801167BC(...);
extern void fn_80116944(...);
extern void fn_80116988(...);
extern void fn_80123300(...);
extern void fn_80148980(...);
extern void fn_801968CC(...);
extern void fn_801968FC(...);
extern void fn_80196A58(...);
extern void fn_80198640(...);
extern void fn_80199028(...);
extern void fn_80199318(...);
extern void fn_801B6098(...);
extern void fn_801B6164(...);
extern void fn_801C9D94(...);
extern void BuildAxisRotationMatrix(...);
extern void MatrixTransformPoint(...);
extern void sprintf(...);
extern void strlen(...);

extern char jumptable_8028DC94[];
extern char jumptable_8028DCCC[];
extern char lbl_802704F8[];
extern char lbl_8028DA7C[];
extern char lbl_8028DA94[];
extern char lbl_8028DAA4[];
extern char lbl_8032FF08[];
extern char BattleAnimState[];

extern int lbl_80366E48;
extern int lbl_80367240;
extern char lbl_80367878;
extern int lbl_8036787C;
extern int lbl_80367884;
extern char lbl_8036788C;
extern int lbl_80367890;
extern char lbl_80367894;
extern int lbl_80368278;
extern int lbl_803682B8;
extern float lbl_80369DC8;
extern float lbl_80369DCC;
extern float lbl_80369DD4;
extern float lbl_80369DD8;
extern float lbl_80369DDC;
extern float lbl_80369DE0;
extern float lbl_80369DE4;
extern float lbl_80369DE8;
extern float lbl_80369DEC;
extern float lbl_80369DF0;
extern float lbl_80369DF4;
extern float lbl_80369DF8;
extern double lbl_80369E00;
extern float lbl_80369E08;
extern float lbl_80369E0C;
extern float lbl_80369E10;
extern float lbl_80369E14;
extern float lbl_80369E18;
extern float lbl_80369E1C;
extern float lbl_80369E20;

asm void fn_800CF5B8(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stmw r14, 0xf8(r1)
    mr r15, r3
    lbz r0, lbl_80367878(r0)
    lwz r3, 0x1fc(r3)
    cmplwi r0, 0x0
    beq LF61C
    lwz r3, lbl_8036787C(r0)
    li r26, 0x0
    li r17, 0x0
    li r20, 0x0
    lwz r28, 0x140(r3)
    li r16, 0x1
    lwz r22, 0x2a8(r3)
    lwz r27, 0x144(r3)
    mr r29, r28
    lwz r25, 0x148(r3)
    mr r23, r22
    lwz r24, 0x14c(r3)
    lwz r21, 0x2ac(r3)
    lwz r19, 0x2b0(r3)
    lwz r18, 0x2b4(r3)
    b LF828
    LF61C:
    lha r0, 0x0(r3)
    slwi r4, r0, 2
    addi r4, r4, 0x4
    add r4, r3, r4
    lha r0, 0x2(r4)
    lbz r4, 0x0(r4)
    extsb r0, r0
    mr r5, r0
    b LF67C
    LF640:
    lha r4, 0x0(r3)
    cmpwi r5, 0x0
    addi r0, r4, 0x1
    sth r0, 0x0(r3)
    beq LF660
    lha r0, 0x0(r3)
    add r0, r5, r0
    sth r0, 0x0(r3)
    LF660:
    lha r0, 0x0(r3)
    slwi r0, r0, 2
    add r4, r3, r0
    lha r0, 0x6(r4)
    lbz r4, 0x4(r4)
    extsb r0, r0
    mr r5, r0
    LF67C:
    cmpwi r4, 0x55
    bne LF640
    lha r4, 0x0(r3)
    addi r0, r4, 0x1
    sth r0, 0x0(r3)
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r29, r0
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r28, r0
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r27, r0
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r26, r0
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r25, r0
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r24, r0
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r23, r0
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r22, r0
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r21, r0
    lha r5, 0x0(r3)
    slwi r4, r5, 2
    addi r0, r5, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    extsb r4, r4
    sth r0, 0x0(r3)
    mr r20, r4
    lha r6, 0x0(r3)
    lis r4, BattleAnimState@ha
    addi r5, r4, BattleAnimState@l
    slwi r4, r6, 2
    addi r0, r6, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r19, r0
    lha r6, 0x0(r3)
    slwi r4, r6, 2
    addi r0, r6, 0x1
    addi r4, r4, 0x6
    lhax r4, r3, r4
    sth r0, 0x0(r3)
    extsb r0, r4
    mr r18, r0
    lwz r4, 0x190(r5)
    lwz r3, 0x470(r5)
    lbz r17, 0x8(r4)
    lbz r16, 0x8(r3)
    LF828:
    lwz r0, 0x274(r15)
    cmpwi r0, 0x0
    bne LFA90
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x4e8
    addi r5, r5, 0x4ef
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xe8(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x4f7
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xe4(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x4ff
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xe0(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x508
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xdc(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x510
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xd8(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x518
    mtctr r12
    bctrl
    mr r0, r3
    lis r4, lbl_802704F8@ha
    addi r4, r4, lbl_802704F8@l
    stw r0, 0xd4(r1)
    addi r3, r1, 0xbc
    addi r5, r1, 0x34
    addi r4, r4, 0x521
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0xbc
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0xbc
    stw r0, 0xd0(r1)
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xb0
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x30
    addi r4, r4, 0x52b
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0xb0
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0xb0
    stw r0, 0xcc(r1)
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xa4
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x534
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0xa4
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0xa4
    stw r0, 0xc8(r1)
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x98
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x28
    addi r4, r4, 0x542
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0x98
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0x98
    mr r14, r0
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x8c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x24
    addi r4, r4, 0x54c
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0x8c
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0x8c
    mr r31, r0
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x80
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x20
    addi r4, r4, 0x555
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0x80
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0x80
    mr r30, r0
    li r4, -0x1
    bl DestroyString
    b LFCE8
    LFA90:
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x4e8
    addi r5, r5, 0x508
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xe8(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x510
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xe4(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x518
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xe0(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x4ef
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xdc(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x4f7
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r15)
    lis r4, lbl_802704F8@ha
    stw r0, 0xd8(r1)
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    addi r4, r5, 0x4e8
    lwz r12, 0x10(r12)
    addi r5, r5, 0x4ff
    mtctr r12
    bctrl
    mr r0, r3
    lis r4, lbl_802704F8@ha
    addi r4, r4, lbl_802704F8@l
    stw r0, 0xd4(r1)
    addi r3, r1, 0x74
    addi r5, r1, 0x1c
    addi r4, r4, 0x542
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0x74
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0x74
    stw r0, 0xd0(r1)
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x68
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x18
    addi r4, r4, 0x54c
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0x68
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0x68
    stw r0, 0xcc(r1)
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x5c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x555
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0x5c
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0x5c
    stw r0, 0xc8(r1)
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x521
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0x50
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0x50
    mr r14, r0
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x52b
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0x44
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0x44
    mr r31, r0
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x534
    bl ConstructString
    lwz r3, 0x4(r15)
    addi r4, r1, 0x38
    bl fn_800E7DF8
    mr r0, r3
    addi r3, r1, 0x38
    mr r30, r0
    li r4, -0x1
    bl DestroyString
    LFCE8:
    lwz r3, 0xa4(r15)
    mr r4, r28
    mr r5, r29
    bl fn_80196A58
    lwz r3, 0xe8(r1)
    mr r4, r27
    bl fn_80123300
    lwz r3, 0xe4(r1)
    subf r4, r20, r25
    bl fn_80123300
    lwz r3, 0xe0(r1)
    mr r4, r24
    bl fn_80123300
    lis r3, lbl_8028DA94@ha
    slwi r20, r17, 2
    addi r17, r3, lbl_8028DA94@l
    lwz r3, 0xd0(r1)
    lwzx r4, r17, r20
    bl fn_800E2218
    lis r4, lbl_8028DAA4@ha
    lwz r3, 0xcc(r1)
    addi r4, r4, lbl_8028DAA4@l
    lwzx r4, r4, r20
    bl fn_800E2218
    lwzx r4, r17, r20
    lwz r3, 0xc8(r1)
    bl fn_800E2218
    lwz r3, 0xa8(r15)
    mr r4, r22
    mr r5, r23
    bl fn_80196A58
    lwz r3, 0xdc(r1)
    mr r4, r21
    bl fn_80123300
    lwz r3, 0xd8(r1)
    subf r4, r26, r19
    bl fn_80123300
    lwz r3, 0xd4(r1)
    mr r4, r18
    bl fn_80123300
    lis r3, lbl_8028DA94@ha
    slwi r17, r16, 2
    addi r16, r3, lbl_8028DA94@l
    mr r3, r14
    lwzx r4, r16, r17
    bl fn_800E2218
    lis r4, lbl_8028DAA4@ha
    mr r3, r31
    addi r4, r4, lbl_8028DAA4@l
    lwzx r4, r4, r17
    bl fn_800E2218
    lwzx r4, r16, r17
    mr r3, r30
    bl fn_800E2218
    li r0, 0x0
    stw r0, 0x230(r15)
    lmw r14, 0xf8(r1)
    lwz r0, 0x144(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}

asm void fn_800CFDDC(...) {
    nofralloc
    stwu r1, -0x1f0(r1)
    mflr r0
    stw r0, 0x1f4(r1)
    stfd f31, 0x1e0(r1)
    psq_st f31, 0x1e8(r1), 0, 0
    stfd f30, 0x1d0(r1)
    psq_st f30, 0x1d8(r1), 0, 0
    stfd f29, 0x1c0(r1)
    psq_st f29, 0x1c8(r1), 0, 0
    stfd f28, 0x1b0(r1)
    psq_st f28, 0x1b8(r1), 0, 0
    stfd f27, 0x1a0(r1)
    psq_st f27, 0x1a8(r1), 0, 0
    stfd f26, 0x190(r1)
    psq_st f26, 0x198(r1), 0, 0
    stfd f25, 0x180(r1)
    psq_st f25, 0x188(r1), 0, 0
    stfd f24, 0x170(r1)
    psq_st f24, 0x178(r1), 0, 0
    stfd f23, 0x160(r1)
    psq_st f23, 0x168(r1), 0, 0
    stfd f22, 0x150(r1)
    psq_st f22, 0x158(r1), 0, 0
    stfd f21, 0x140(r1)
    psq_st f21, 0x148(r1), 0, 0
    stfd f20, 0x130(r1)
    psq_st f20, 0x138(r1), 0, 0
    stw r31, 0x12c(r1)
    stw r30, 0x128(r1)
    stw r29, 0x124(r1)
    lbz r0, lbl_80367894(r0)
    mr r29, r3
    extsb. r0, r0
    bne LFE74
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80367890(r0)
    stb r0, lbl_80367894(r0)
    LFE74:
    lwz r4, lbl_80367240(r0)
    li r3, 0x1
    lfs f20, lbl_80369DD4(r0)
    lwz r30, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r30
    and r31, r30, r0
    bl fn_8002595C
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 22
    beq LFFBC
    lbz r0, 0x1a4(r29)
    cmplwi r0, 0x0
    bne LFF3C
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x78
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x563
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x78
    lwz r3, 0x4(r29)
    li r5, 0x1
    lfs f1, 0x68(r6)
    bl fn_800E7C94
    addi r3, r1, 0x78
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x6c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x56a
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x6c
    lwz r3, 0x4(r29)
    li r5, 0x1
    lfs f1, 0x68(r6)
    bl fn_800E7C94
    addi r3, r1, 0x6c
    li r4, -0x1
    bl DestroyString
    li r0, 0x1
    stb r0, 0x1a4(r29)
    b LFFBC
    LFF3C:
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x60
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x563
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x60
    lwz r3, 0x4(r29)
    li r5, 0x1
    lfs f1, 0x6c(r6)
    bl fn_800E7C94
    addi r3, r1, 0x60
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x54
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x56a
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x54
    lwz r3, 0x4(r29)
    li r5, 0x1
    lfs f1, 0x6c(r6)
    bl fn_800E7C94
    addi r3, r1, 0x54
    li r4, -0x1
    bl DestroyString
    li r0, 0x0
    stb r0, 0x1a4(r29)
    LFFBC:
    rlwinm. r0, r31, 0, 27, 27
    beq L0054
    lbz r0, 0x195(r29)
    cmplwi r0, 0x0
    bne LFFFC
    li r0, 0x1
    stb r0, 0x195(r29)
    stb r0, 0x194(r29)
    lwz r3, lbl_803682B8(r0)
    bl fn_800D75C4
    li r0, 0x0
    stb r0, 0x196(r29)
    lwz r3, 0x4(r29)
    lbz r4, 0x196(r29)
    bl fn_800E76D0
    b L004C
    LFFFC:
    li r0, 0x0
    stb r0, 0x195(r29)
    stb r0, 0x194(r29)
    lwz r3, lbl_803682B8(r0)
    bl fn_800D758C
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r29, 0xb8
    addi r4, r4, 0x1b0
    bl SetString
    li r0, 0x1
    stb r0, 0x196(r29)
    lwz r3, 0x4(r29)
    lbz r4, 0x196(r29)
    bl fn_800E76D0
    L004C:
    li r0, 0x1
    stb r0, 0x194(r29)
    L0054:
    rlwinm. r0, r31, 0, 22, 22
    beq L0078
    lwz r3, lbl_803682B8(r0)
    lbz r0, 0x420(r3)
    cmplwi r0, 0x0
    bne L0074
    bl fn_800D75C4
    b L0078
    L0074:
    bl fn_800D758C
    L0078:
    lbz r0, 0x195(r29)
    cmplwi r0, 0x0
    beq L00C4
    lwz r3, lbl_803682B8(r0)
    bl fn_800D74FC
    lwz r4, lbl_803682B8(r0)
    addi r3, r1, 0x48
    bl fn_801C9D94
    addi r3, r29, 0xb8
    addi r4, r1, 0x48
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x48
    li r4, -0x1
    bl DestroyString
    lwz r3, 0x4(r29)
    addi r4, r29, 0xb8
    bl fn_800E7B80
    L00C4:
    rlwinm. r0, r31, 0, 21, 21
    beq L0124
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x572
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r29, 0xb8
    addi r4, r4, 0x572
    bl SetString
    lwz r3, 0x4(r29)
    addi r4, r29, 0xb8
    bl fn_800E7B80
    li r0, 0x0
    stb r0, 0x196(r29)
    lwz r3, 0x4(r29)
    lbz r4, 0x196(r29)
    bl fn_800E76D0
    li r0, 0x0
    stb r0, 0x195(r29)
    lwz r3, lbl_803682B8(r0)
    bl fn_800D758C
    L0124:
    rlwinm. r0, r31, 0, 20, 20
    beq L0190
    lwz r4, lbl_80367890(r0)
    la r3, lbl_80366E48(r13)
    slwi r0, r4, 2
    addi r4, r4, 0x1
    lwzx r31, r3, r0
    stw r4, lbl_80367890(r0)
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r4, r31
    addi r3, r29, 0xb8
    bl SetString
    lwz r3, 0x4(r29)
    addi r4, r29, 0xb8
    bl fn_800E7B80
    li r0, 0x0
    stb r0, 0x196(r29)
    lwz r3, 0x4(r29)
    lbz r4, 0x196(r29)
    bl fn_800E76D0
    lwz r0, lbl_80367890(r0)
    cmpwi r0, 0x2
    blt L0190
    li r0, 0x0
    stw r0, lbl_80367890(r0)
    L0190:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0xb8(r29)
    addi r3, r29, 0xb8
    li r4, 0x0
    addi r6, r6, 0x1b0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L0640
    lwz r3, 0x4(r29)
    addi r4, r29, 0xb8
    bl fn_800E7F60
    mr. r31, r3
    beq L0640
    bl fn_800E8FB4
    clrlwi. r0, r3, 24
    beq L0204
    mr r4, r31
    addi r3, r1, 0x3c
    bl fn_800DBBC8
    lfs f29, 0x3c(r1)
    lfs f30, 0x40(r1)
    lfs f31, 0x44(r1)
    b L021C
    L0204:
    mr r4, r31
    addi r3, r1, 0x30
    bl fn_800E8FCC
    lfs f29, 0x30(r1)
    lfs f30, 0x34(r1)
    lfs f31, 0x38(r1)
    L021C:
    mr r4, r31
    addi r3, r1, 0x24
    bl fn_800DBB58
    lfs f21, 0x24(r1)
    mr r4, r31
    lfs f22, 0x2c(r1)
    addi r3, r1, 0x18
    bl fn_800DBB74
    stfs f21, 0x84(r1)
    addi r3, r1, 0xd0
    lfs f24, 0x18(r1)
    li r4, 0x59
    stfs f22, 0x8c(r1)
    lfs f25, 0x1c(r1)
    lfs f26, 0x20(r1)
    lfs f1, lbl_80369DD8(r0)
    bl BuildAxisRotationMatrix
    addi r4, r1, 0x84
    addi r3, r1, 0xd0
    mr r5, r4
    bl MatrixTransformPoint
    rlwinm. r0, r30, 0, 22, 22
    lfs f27, 0x84(r1)
    lfs f28, 0x8c(r1)
    beq L0284
    lfs f20, lbl_80369DDC(r0)
    L0284:
    mr r3, r31
    bl fn_800E8FB4
    clrlwi. r0, r3, 24
    beq L0324
    lwz r4, lbl_80367240(r0)
    lis r3, 0x4330
    stw r3, 0x100(r1)
    lwz r4, 0x0(r4)
    stw r3, 0x108(r1)
    lbz r0, 0x3(r4)
    lbz r5, 0x2(r4)
    extsb r0, r0
    lfd f5, lbl_80369E00(r0)
    xoris r4, r0, 0x8000
    extsb r0, r5
    stw r4, 0x104(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369DE0(r0)
    stw r4, 0x10c(r1)
    lfd f1, 0x100(r1)
    lfd f0, 0x108(r1)
    fsubs f2, f1, f5
    stw r0, 0x114(r1)
    fsubs f1, f0, f5
    stw r3, 0x110(r1)
    fmuls f4, f21, f2
    lfd f0, 0x110(r1)
    fmuls f2, f22, f1
    stw r0, 0x11c(r1)
    fsubs f1, f0, f5
    stw r3, 0x118(r1)
    fmadds f29, f4, f3, f29
    fmadds f31, f2, f3, f31
    lfd f0, 0x118(r1)
    fmuls f1, f27, f1
    fsubs f0, f0, f5
    fmadds f29, f1, f3, f29
    fmuls f0, f28, f0
    fmadds f31, f0, f3, f31
    b L0404
    L0324:
    mr r3, r31
    bl fn_800E9018
    rlwinm. r0, r30, 0, 25, 25
    fmr f23, f1
    beq L0350
    lfs f0, lbl_80369DCC(r0)
    mr r3, r31
    fmadds f23, f0, f20, f23
    fmr f1, f23
    bl fn_800E8FE8
    b L037C
    L0350:
    rlwinm. r0, r30, 0, 26, 26
    beq L037C
    lfs f1, lbl_80369DCC(r0)
    lfs f0, lbl_80369DD4(r0)
    fnmsubs f23, f1, f20, f23
    fcmpo cr0, f23, f0
    bge L0370
    fmr f23, f0
    L0370:
    fmr f1, f23
    mr r3, r31
    bl fn_800E8FE8
    L037C:
    lwz r5, lbl_80367240(r0)
    lis r3, 0x4330
    lis r4, 0x8889
    lwz r7, lbl_80368278(r0)
    lwz r6, 0x0(r5)
    subi r5, r4, 0x7777
    stw r3, 0x118(r1)
    lbz r4, 0x2(r6)
    lbz r0, 0x3(r6)
    extsb r4, r4
    stw r3, 0x110(r1)
    mulhw r6, r5, r4
    extsb r0, r0
    lfd f2, lbl_80369E00(r0)
    lfs f3, 0x158(r7)
    mulhw r3, r5, r0
    add r4, r6, r4
    srawi r4, r4, 5
    add r0, r3, r0
    srwi r5, r4, 31
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r4, r4, r5
    add r0, r0, r3
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x11c(r1)
    stw r0, 0x114(r1)
    lfd f1, 0x118(r1)
    lfd f0, 0x110(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fmadds f29, f3, f1, f29
    fmadds f30, f3, f0, f30
    L0404:
    lwz r3, lbl_80367240(r0)
    lwz r3, 0x0(r3)
    lbz r0, 0x4(r3)
    extsb r0, r0
    cmpwi r0, -0x20
    bge L042C
    lwz r3, lbl_80368278(r0)
    lfs f0, 0x15c(r3)
    fadds f25, f25, f0
    b L0440
    L042C:
    cmpwi r0, 0x20
    ble L0440
    lwz r3, lbl_80368278(r0)
    lfs f0, 0x15c(r3)
    fsubs f25, f25, f0
    L0440:
    clrrwi. r0, r30, 31
    beq L0468
    lwz r3, lbl_80368278(r0)
    lfs f0, lbl_80369DE4(r0)
    lfs f1, 0x15c(r3)
    fsubs f24, f24, f1
    fcmpo cr0, f24, f0
    bge L047C
    fmr f24, f0
    b L047C
    L0468:
    rlwinm. r0, r30, 0, 1, 1
    beq L047C
    lwz r3, lbl_80368278(r0)
    lfs f0, 0x15c(r3)
    fadds f24, f24, f0
    L047C:
    stfs f24, 0x190(r29)
    mr r3, r31
    bl fn_800E8FB4
    clrlwi. r0, r3, 24
    beq L04B4
    mr r3, r31
    fmr f1, f29
    lwz r12, 0x40(r31)
    fmr f2, f30
    fmr f3, f31
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    b L04C8
    L04B4:
    fmr f1, f29
    mr r3, r31
    fmr f2, f30
    fmr f3, f31
    bl fn_800E8FBC
    L04C8:
    mr r3, r31
    fmr f1, f24
    lwz r12, 0x40(r31)
    fmr f2, f25
    fmr f3, f26
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lbz r0, 0x194(r29)
    cmplwi r0, 0x0
    beq L0640
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369DC8(r0)
    lfs f4, lbl_80369DE8(r0)
    fmr f2, f1
    fmr f3, f1
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x23
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x5
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369DEC(r0)
    lfs f2, lbl_80369DF0(r0)
    bl Prim2DSetPosition
    lis r3, lbl_802704F8@ha
    fmr f1, f29
    addi r4, r3, lbl_802704F8@l
    fmr f2, f30
    fmr f3, f31
    addi r3, r1, 0x90
    addi r4, r4, 0x577
    creqv 6,6,6
    bl sprintf
    addi r3, r1, 0x90
    bl Prim2DSetText
    li r3, 0x0
    li r4, 0x7f
    li r5, 0xff
    li r6, 0xff
    bl fn_80007290
    bl Prim2DIncrementPrimCount
    li r3, 0x5
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369DEC(r0)
    lfs f2, lbl_80369DF4(r0)
    bl Prim2DSetPosition
    lis r3, lbl_802704F8@ha
    fmr f1, f24
    addi r4, r3, lbl_802704F8@l
    fmr f2, f25
    fmr f3, f26
    addi r3, r1, 0x90
    addi r4, r4, 0x58f
    creqv 6,6,6
    bl sprintf
    addi r3, r1, 0x90
    bl Prim2DSetText
    li r3, 0x0
    li r4, 0x7f
    li r5, 0xff
    li r6, 0xff
    bl fn_80007290
    bl Prim2DIncrementPrimCount
    li r3, 0x5
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369DEC(r0)
    lfs f2, lbl_80369DF8(r0)
    bl Prim2DSetPosition
    lis r3, lbl_802704F8@ha
    fmr f1, f23
    addi r4, r3, lbl_802704F8@l
    lfs f2, 0x18c(r29)
    addi r3, r1, 0x90
    addi r4, r4, 0x5a7
    creqv 6,6,6
    bl sprintf
    addi r3, r1, 0x90
    bl Prim2DSetText
    li r3, 0x0
    li r4, 0x7f
    li r5, 0xff
    li r6, 0xff
    bl fn_80007290
    bl Prim2DIncrementPrimCount
    lwz r3, 0x90(r29)
    li r4, 0x0
    li r5, 0x8a
    bl fn_801126A4
    lwz r3, 0x94(r29)
    li r4, 0x130
    li r5, 0x8a
    bl fn_801126A4
    L0640:
    psq_l f31, 0x1e8(r1), 0, 0
    lfd f31, 0x1e0(r1)
    psq_l f30, 0x1d8(r1), 0, 0
    lfd f30, 0x1d0(r1)
    psq_l f29, 0x1c8(r1), 0, 0
    lfd f29, 0x1c0(r1)
    psq_l f28, 0x1b8(r1), 0, 0
    lfd f28, 0x1b0(r1)
    psq_l f27, 0x1a8(r1), 0, 0
    lfd f27, 0x1a0(r1)
    psq_l f26, 0x198(r1), 0, 0
    lfd f26, 0x190(r1)
    psq_l f25, 0x188(r1), 0, 0
    lfd f25, 0x180(r1)
    psq_l f24, 0x178(r1), 0, 0
    lfd f24, 0x170(r1)
    psq_l f23, 0x168(r1), 0, 0
    lfd f23, 0x160(r1)
    psq_l f22, 0x158(r1), 0, 0
    lfd f22, 0x150(r1)
    psq_l f21, 0x148(r1), 0, 0
    lfd f21, 0x140(r1)
    psq_l f20, 0x138(r1), 0, 0
    lfd f20, 0x130(r1)
    lwz r31, 0x12c(r1)
    lwz r30, 0x128(r1)
    lwz r0, 0x1f4(r1)
    lwz r29, 0x124(r1)
    mtlr r0
    addi r1, r1, 0x1f0
    blr
}

asm void fn_800D06BC(...) {
    nofralloc
    stwu r1, -0x1a0(r1)
    mflr r0
    stw r0, 0x1a4(r1)
    stfd f31, 0x190(r1)
    psq_st f31, 0x198(r1), 0, 0
    stfd f30, 0x180(r1)
    psq_st f30, 0x188(r1), 0, 0
    stfd f29, 0x170(r1)
    psq_st f29, 0x178(r1), 0, 0
    stfd f28, 0x160(r1)
    psq_st f28, 0x168(r1), 0, 0
    stw r31, 0x15c(r1)
    stw r30, 0x158(r1)
    mr r31, r3
    addi r3, r1, 0x18
    lwz r4, 0x90(r31)
    lfs f31, 0x18c(r31)
    lwz r12, 0x40(r4)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r4, 0x94(r31)
    addi r3, r1, 0x24
    lfs f28, 0x18(r1)
    lwz r12, 0x40(r4)
    lfs f29, 0x1c(r1)
    lwz r12, 0x3c(r12)
    lfs f30, 0x20(r1)
    mtctr r12
    bctrl
    lfs f2, 0x2c(r1)
    lis r3, lbl_802704F8@ha
    lfs f1, 0x24(r1)
    addi r4, r3, lbl_802704F8@l
    lfs f0, 0x28(r1)
    fadds f2, f30, f2
    lfs f3, lbl_80369DCC(r0)
    fadds f1, f28, f1
    fadds f0, f29, f0
    addi r3, r1, 0x78
    fmuls f2, f3, f2
    fmuls f1, f3, f1
    addi r4, r4, 0x5be
    fmadds f0, f3, f0, f31
    stfs f2, 0x8c(r1)
    addi r5, r1, 0x10
    stfs f1, 0x84(r1)
    stfs f0, 0x88(r1)
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0x78
    bl fn_800E7F60
    mr r0, r3
    addi r3, r1, 0x78
    mr r30, r0
    li r4, -0x1
    bl DestroyString
    lwz r3, 0x17c(r31)
    cmpwi r3, 0x2
    beq L098C
    bge L07C0
    cmpwi r3, 0x0
    beq L07CC
    bge L07D8
    b L0C24
    L07C0:
    cmpwi r3, 0x4
    bge L0C24
    b L0AA4
    L07CC:
    addi r0, r3, 0x1
    stw r0, 0x17c(r31)
    b L0C24
    L07D8:
    lfs f1, 0x84(r1)
    addi r3, r1, 0xf0
    lfs f2, 0x88(r1)
    lfs f3, 0x8c(r1)
    bl fn_800DF494
    lfs f0, 0xf0(r1)
    mr r3, r30
    addi r4, r1, 0x6c
    li r5, 0x0
    stfs f0, 0x280(r31)
    lfs f0, 0xf4(r1)
    stfs f0, 0x284(r31)
    lfs f0, 0xf8(r1)
    stfs f0, 0x288(r31)
    lfs f0, 0xfc(r1)
    stfs f0, 0x28c(r31)
    lfs f0, 0x100(r1)
    stfs f0, 0x290(r31)
    lfs f0, 0x104(r1)
    stfs f0, 0x294(r31)
    lfs f0, 0x108(r1)
    stfs f0, 0x298(r31)
    lfs f0, 0x10c(r1)
    stfs f0, 0x29c(r31)
    lfs f0, 0x110(r1)
    stfs f0, 0x2a0(r31)
    lfs f0, 0x114(r1)
    stfs f0, 0x2a4(r31)
    lfs f0, 0x118(r1)
    stfs f0, 0x2a8(r31)
    lwz r0, 0x11c(r1)
    stw r0, 0x2ac(r31)
    lfs f0, 0x120(r1)
    stfs f0, 0x2b0(r31)
    lfs f0, 0x124(r1)
    stfs f0, 0x2b4(r31)
    lfs f0, 0x128(r1)
    stfs f0, 0x2b8(r31)
    lfs f0, 0x12c(r1)
    stfs f0, 0x2bc(r31)
    lfs f0, 0x130(r1)
    stfs f0, 0x2c0(r31)
    lfs f0, 0x134(r1)
    stfs f0, 0x2c4(r31)
    lfs f0, 0x138(r1)
    stfs f0, 0x2c8(r31)
    lfs f0, 0x13c(r1)
    stfs f0, 0x2cc(r31)
    lfs f0, 0x140(r1)
    stfs f0, 0x2d0(r31)
    lfs f0, 0x144(r1)
    stfs f0, 0x2d4(r31)
    lfs f0, 0x148(r1)
    stfs f0, 0x2d8(r31)
    lfs f0, 0x14c(r1)
    stfs f0, 0x2dc(r31)
    lwz r7, 0x84(r1)
    lwz r6, 0x88(r1)
    lwz r0, 0x8c(r1)
    stw r7, 0x6c(r1)
    stw r6, 0x70(r1)
    stw r0, 0x74(r1)
    bl fn_800E9020
    lbz r3, 0x278(r31)
    cmplwi r3, 0x0
    bne L097C
    lwz r0, 0x228(r31)
    cmpwi r0, 0x1
    beq L08F4
    cmplwi r3, 0x0
    beq L0934
    L08F4:
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x60
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x5c3
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0x60
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_800E7AD4
    addi r3, r1, 0x60
    li r4, -0x1
    bl DestroyString
    b L097C
    L0934:
    lwz r5, 0x208(r31)
    lis r3, lbl_802704F8@ha
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x54
    lbz r0, 0x6c(r5)
    addi r4, r4, 0x5cb
    addi r5, r1, 0x8
    stb r0, 0x178(r31)
    bl ConstructString
    lbz r6, 0x178(r31)
    addi r4, r1, 0x54
    lwz r3, 0x4(r31)
    li r5, 0x0
    mr r7, r6
    bl fn_800E7AD4
    addi r3, r1, 0x54
    li r4, -0x1
    bl DestroyString
    L097C:
    lwz r3, 0x17c(r31)
    addi r0, r3, 0x1
    stw r0, 0x17c(r31)
    b L0C24
    L098C:
    mr r3, r30
    bl fn_800E8BC4
    clrlwi. r0, r3, 24
    bne L0C24
    mr r3, r30
    bl fn_800E9018
    lfs f2, lbl_80369DC8(r0)
    addi r3, r1, 0x90
    fmr f3, f2
    bl fn_800DF494
    lfs f0, 0x90(r1)
    stfs f0, 0x2e0(r31)
    lfs f0, 0x94(r1)
    stfs f0, 0x2e4(r31)
    lfs f0, 0x98(r1)
    stfs f0, 0x2e8(r31)
    lfs f0, 0x9c(r1)
    stfs f0, 0x2ec(r31)
    lfs f0, 0xa0(r1)
    stfs f0, 0x2f0(r31)
    lfs f0, 0xa4(r1)
    stfs f0, 0x2f4(r31)
    lfs f0, 0xa8(r1)
    stfs f0, 0x2f8(r31)
    lfs f0, 0xac(r1)
    stfs f0, 0x2fc(r31)
    lfs f0, 0xb0(r1)
    stfs f0, 0x300(r31)
    lfs f0, 0xb4(r1)
    stfs f0, 0x304(r31)
    lfs f0, 0xb8(r1)
    stfs f0, 0x308(r31)
    lwz r0, 0xbc(r1)
    stw r0, 0x30c(r31)
    lfs f0, 0xc0(r1)
    stfs f0, 0x310(r31)
    lfs f0, 0xc4(r1)
    stfs f0, 0x314(r31)
    lfs f0, 0xc8(r1)
    stfs f0, 0x318(r31)
    lfs f0, 0xcc(r1)
    stfs f0, 0x31c(r31)
    lfs f0, 0xd0(r1)
    stfs f0, 0x320(r31)
    lfs f0, 0xd4(r1)
    stfs f0, 0x324(r31)
    lfs f0, 0xd8(r1)
    stfs f0, 0x328(r31)
    lfs f0, 0xdc(r1)
    stfs f0, 0x32c(r31)
    lfs f0, 0xe0(r1)
    stfs f0, 0x330(r31)
    lfs f0, 0xe4(r1)
    stfs f0, 0x334(r31)
    lfs f0, 0xe8(r1)
    stfs f0, 0x338(r31)
    lfs f0, 0xec(r1)
    stfs f0, 0x33c(r31)
    lwz r3, 0x17c(r31)
    addi r0, r3, 0x1
    stw r0, 0x17c(r31)
    lbz r0, 0x278(r31)
    cmplwi r0, 0x0
    beq L0C24
    li r0, 0x0
    stb r0, 0x196(r31)
    lwz r3, 0x4(r31)
    lbz r4, 0x196(r31)
    bl fn_800E76D0
    b L0C24
    L0AA4:
    lwz r3, 0x90(r31)
    bl fn_800DF6A8
    clrlwi. r0, r3, 24
    bne L0AF4
    lwz r4, 0x94(r31)
    addi r3, r1, 0x48
    lwz r12, 0x40(r4)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lfs f2, 0x48(r1)
    lfs f1, 0x4c(r1)
    lfs f0, 0x50(r1)
    stfs f2, 0x84(r1)
    stfs f1, 0x88(r1)
    stfs f0, 0x8c(r1)
    lfs f0, 0x18c(r31)
    fadds f0, f1, f0
    stfs f0, 0x88(r1)
    b L0B40
    L0AF4:
    lwz r3, 0x94(r31)
    bl fn_800DF6A8
    clrlwi. r0, r3, 24
    bne L0B40
    lwz r4, 0x90(r31)
    addi r3, r1, 0x3c
    lwz r12, 0x40(r4)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lfs f2, 0x3c(r1)
    lfs f1, 0x40(r1)
    lfs f0, 0x44(r1)
    stfs f2, 0x84(r1)
    stfs f1, 0x88(r1)
    stfs f0, 0x8c(r1)
    lfs f0, 0x18c(r31)
    fadds f0, f1, f0
    stfs f0, 0x88(r1)
    L0B40:
    lfs f1, 0x84(r1)
    addi r3, r31, 0x280
    lfs f2, 0x88(r1)
    li r4, 0x8
    lfs f3, 0x8c(r1)
    bl fn_800DF44C
    addi r3, r31, 0x280
    bl fn_800DF2D8
    addi r3, r31, 0x280
    addi r4, r1, 0x84
    bl fn_800DF430
    lwz r7, 0x84(r1)
    mr r3, r30
    lwz r6, 0x88(r1)
    addi r4, r1, 0x30
    lwz r0, 0x8c(r1)
    li r5, 0x0
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r0, 0x38(r1)
    bl fn_800E9020
    lbz r0, 0x278(r31)
    cmplwi r0, 0x0
    beq L0C24
    lwz r3, 0x84(r31)
    lwz r4, 0x88(r31)
    bl fn_80113658
    stfs f1, 0x14(r1)
    frsp f1, f1
    lwz r3, lbl_80368278(r0)
    lfs f2, lbl_80369E08(r0)
    lfs f0, 0x1bc(r3)
    fmadds f0, f2, f1, f0
    stfs f0, 0x14(r1)
    lfs f1, 0x1c0(r3)
    fcmpo cr0, f0, f1
    bge L0BD8
    stfs f1, 0x14(r1)
    L0BD8:
    lfs f0, 0x14(r1)
    lfs f1, 0x1c4(r3)
    fcmpo cr0, f0, f1
    ble L0BEC
    stfs f1, 0x14(r1)
    L0BEC:
    lfs f2, lbl_80369DC8(r0)
    addi r3, r31, 0x2e0
    lfs f1, 0x14(r1)
    li r4, 0x8
    fmr f3, f2
    bl fn_800DF44C
    addi r3, r31, 0x2e0
    bl fn_800DF2D8
    addi r3, r31, 0x2e0
    addi r4, r1, 0x14
    bl fn_800DF410
    lfs f1, 0x14(r1)
    mr r3, r30
    bl fn_800E8FE8
    L0C24:
    psq_l f31, 0x198(r1), 0, 0
    lfd f31, 0x190(r1)
    psq_l f30, 0x188(r1), 0, 0
    lfd f30, 0x180(r1)
    psq_l f29, 0x178(r1), 0, 0
    lfd f29, 0x170(r1)
    psq_l f28, 0x168(r1), 0, 0
    lfd f28, 0x160(r1)
    lwz r31, 0x15c(r1)
    lwz r0, 0x1a4(r1)
    lwz r30, 0x158(r1)
    mtlr r0
    addi r1, r1, 0x1a0
    blr
}

asm void fn_800D0C5C(...) {
    nofralloc
    stwu r1, -0x260(r1)
    mflr r0
    stw r0, 0x264(r1)
    stmw r27, 0x24c(r1)
    mr r31, r3
    lwz r3, lbl_80367240(r0)
    bl fn_800D3590
    lwz r29, 0xc(r31)
    li r28, 0x0
    li r30, 0x0
    cmplwi r29, 0x39
    bgt L3484
    lis r3, jumptable_8028DCCC@ha
    slwi r0, r29, 2
    addi r3, r3, jumptable_8028DCCC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r0, lbl_8036788C(r0)
    cmplwi r0, 0x0
    beq L0CC8
    li r3, 0x31
    li r0, -0x1
    stw r3, 0xc(r31)
    li r3, 0x0
    stw r0, 0x17c(r31)
    b L3520
    L0CC8:
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x224
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x7c
    addi r4, r4, 0x5be
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x224
    bl fn_800CF588
    addi r3, r1, 0x224
    li r4, -0x1
    bl DestroyString
    li r0, 0x0
    mr r3, r31
    stw r0, 0x180(r31)
    stw r0, 0x17c(r31)
    bl fn_800CAE38
    lwz r3, 0x90(r31)
    li r4, 0x0
    bl fn_8011631C
    lwz r3, 0x94(r31)
    li r4, 0x0
    bl fn_8011631C
    lwz r3, 0x90(r31)
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r3)
    addi r4, r4, 0xc
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r3, 0x90(r31)
    bl fn_80116944
    lwz r3, 0x94(r31)
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r3)
    addi r4, r4, 0x18
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r3, 0x94(r31)
    bl fn_80116944
    lwz r3, 0x90(r31)
    lfs f1, lbl_80369DC8(r0)
    lwz r12, 0x40(r3)
    fmr f3, f1
    lfs f2, lbl_80369E0C(r0)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x94(r31)
    lfs f1, lbl_80369DC8(r0)
    lwz r12, 0x40(r3)
    fmr f3, f1
    lfs f2, lbl_80369E10(r0)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x228(r31)
    cmpwi r0, 0x1
    bne L0E30
    lwz r0, 0x270(r31)
    cmpwi r0, 0x0
    beq L0DFC
    lwz r3, 0x94(r31)
    bl fn_80112F3C
    clrlwi. r0, r3, 24
    bne L0DE8
    lwz r3, 0x94(r31)
    li r4, 0x0
    lfs f1, lbl_80369DD4(r0)
    bl fn_80116988
    b L0E30
    L0DE8:
    lwz r3, 0x90(r31)
    li r4, 0x0
    lfs f1, lbl_80369E14(r0)
    bl fn_80116988
    b L0E30
    L0DFC:
    lwz r3, 0x90(r31)
    bl fn_80112F3C
    clrlwi. r0, r3, 24
    bne L0E20
    lwz r3, 0x90(r31)
    li r4, 0x0
    lfs f1, lbl_80369E14(r0)
    bl fn_80116988
    b L0E30
    L0E20:
    lwz r3, 0x94(r31)
    li r4, 0x0
    lfs f1, lbl_80369DD4(r0)
    bl fn_80116988
    L0E30:
    lwz r3, 0x98(r31)
    cmplwi r3, 0x0
    beq L0EB0
    lwz r0, 0x274(r31)
    cmpwi r0, 0x0
    bne L0E78
    lwz r12, 0x40(r3)
    lfs f1, lbl_80369DC8(r0)
    lwz r12, 0x2c(r12)
    fmr f3, f1
    lfs f2, lbl_80369E0C(r0)
    mtctr r12
    bctrl
    lwz r3, 0x98(r31)
    li r4, 0x1
    lfs f1, lbl_80369E14(r0)
    bl fn_80116988
    b L0EA4
    L0E78:
    lwz r12, 0x40(r3)
    lfs f1, lbl_80369DC8(r0)
    lwz r12, 0x2c(r12)
    fmr f3, f1
    lfs f2, lbl_80369E10(r0)
    mtctr r12
    bctrl
    lwz r3, 0x98(r31)
    li r4, 0x1
    lfs f1, lbl_80369DD4(r0)
    bl fn_80116988
    L0EA4:
    lwz r3, 0x98(r31)
    li r4, 0x0
    bl fn_8011631C
    L0EB0:
    li r0, 0x0
    mr r3, r31
    stb r0, 0x184(r31)
    bl fn_800CF3E0
    lwz r3, lbl_80368278(r0)
    lfs f0, 0x148(r3)
    fctiwz f0, f0
    stfd f0, 0x240(r1)
    lwz r0, 0x244(r1)
    stw r0, 0x1ac(r31)
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x34(r3)
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    bl fn_800BED64
    clrlwi. r0, r3, 24
    beq L0F9C
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x218
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x78
    addi r4, r4, 0x563
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x218
    lwz r3, 0x4(r31)
    li r5, 0x4
    lfs f1, 0x60(r6)
    bl fn_800E7C94
    addi r3, r1, 0x218
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x20c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x74
    addi r4, r4, 0x56a
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x20c
    lwz r3, 0x4(r31)
    li r5, 0x4
    lfs f1, 0x60(r6)
    bl fn_800E7C94
    addi r3, r1, 0x20c
    li r4, -0x1
    bl DestroyString
    li r30, 0x1
    L0F9C:
    lwz r3, lbl_80367884(r0)
    bl fn_800BEEF4
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    bne L1038
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x200
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x70
    addi r4, r4, 0x563
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x200
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x64(r6)
    bl fn_800E7C94
    addi r3, r1, 0x200
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1f4
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x6c
    addi r4, r4, 0x56a
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x1f4
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x64(r6)
    bl fn_800E7C94
    addi r3, r1, 0x1f4
    li r4, -0x1
    bl DestroyString
    L1038:
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    mr r3, r31
    bl fn_800CDEB0
    lwz r0, 0x214(r31)
    cmpwi r0, 0x0
    bne L1078
    lwz r0, 0x20c(r31)
    cmpwi r0, 0x1
    ble L1078
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x44(r3)
    stw r0, 0x10(r31)
    b L1080
    L1078:
    li r0, 0x0
    stw r0, 0x10(r31)
    L1080:
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r4, lbl_80368278(r0)
    lwz r3, 0x4(r31)
    lfs f1, 0x98(r4)
    bl fn_800E76E0
    lwz r0, 0x210(r31)
    cmplwi r0, 0xd
    bgt L3484
    lis r3, jumptable_8028DC94@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028DC94@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r0, 0x228(r31)
    cmpwi r0, 0x1
    bne L10EC
    li r0, 0x9
    stw r0, 0xc(r31)
    b L3484
    L10EC:
    li r0, 0x16
    stw r0, 0xc(r31)
    b L3484
    lwz r0, 0x228(r31)
    cmpwi r0, 0x1
    bne L1110
    li r0, 0xe
    stw r0, 0xc(r31)
    b L3484
    L1110:
    li r0, 0x16
    stw r0, 0xc(r31)
    b L3484
    lwz r0, 0x228(r31)
    cmpwi r0, 0x1
    bne L1134
    li r0, 0x12
    stw r0, 0xc(r31)
    b L3484
    L1134:
    li r0, 0x16
    stw r0, 0xc(r31)
    b L3484
    li r0, 0x19
    stw r0, 0xc(r31)
    b L3484
    li r0, 0x1d
    stw r0, 0xc(r31)
    b L3484
    li r0, 0x21
    stw r0, 0xc(r31)
    b L3484
    li r0, 0x25
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x90(r31)
    li r4, 0x1
    bl fn_8011631C
    lwz r3, 0x94(r31)
    li r4, 0x1
    bl fn_8011631C
    lwz r3, lbl_80368278(r0)
    li r0, 0x2c
    lwz r3, 0x38(r3)
    stw r3, 0x10(r31)
    stw r0, 0xc(r31)
    b L3484
    li r0, 0x4
    mr r3, r31
    stw r0, 0xc(r31)
    li r4, 0x0
    li r5, 0x1
    bl fn_800CAD4C
    b L3484
    mr r3, r31
    bl fn_800CA990
    lwz r3, 0xc(r31)
    li r30, 0x1
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    mr r3, r31
    bl fn_800CD590
    clrlwi. r0, r3, 24
    beq L3484
    mr r3, r31
    bl fn_800CD53C
    stw r3, 0x10(r31)
    lwz r0, 0x25c(r31)
    cmpwi r0, 0x0
    beq L1220
    lwz r0, 0x26c(r31)
    cmpwi r0, 0x0
    bne L1220
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x10(r31)
    lwz r3, 0x1b4(r3)
    subf r0, r3, r0
    stw r0, 0x10(r31)
    L1220:
    lwz r3, 0xc(r31)
    li r30, 0x1
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r0, 0x25c(r31)
    cmpwi r0, 0x0
    beq L1274
    stw r28, 0x10(r31)
    mr r3, r31
    li r4, 0xa
    li r5, 0x1
    lwz r0, 0x14(r31)
    stw r0, 0xc(r31)
    stb r28, 0x1a5(r31)
    bl fn_800CF27C
    b L3484
    L1274:
    stw r28, 0x10(r31)
    li r0, 0x6
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x9c(r31)
    bl fn_80115AF0
    clrlwi. r0, r3, 24
    bne L12E0
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_80115C0C
    clrlwi. r0, r3, 24
    beq L12E0
    lwz r3, 0x9c(r31)
    bl fn_80113878
    clrlwi. r0, r3, 24
    beq L12D4
    li r0, 0x2
    li r30, 0x1
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    L12D4:
    li r0, 0xb
    stw r0, 0xc(r31)
    b L3484
    L12E0:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0xc4
    bl fn_800CF500
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bge L3484
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L1338
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_80115C0C
    clrlwi. r0, r3, 24
    beq L1338
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    L1338:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0xc4
    bl fn_800CF500
    b L3484
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L3484
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x3c(r3)
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bge L3484
    lwz r3, 0x9c(r31)
    li r4, 0x0
    lwz r5, 0x218(r31)
    bl fn_80115264
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0xd0
    bl fn_800CF500
    lwz r6, lbl_80368278(r0)
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    lwz r0, 0x40(r6)
    stw r0, 0x10(r31)
    lwz r6, 0xc(r31)
    addi r0, r6, 0x1
    stw r0, 0xc(r31)
    bl fn_800CAD4C
    b L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x0
    beq L13E8
    cmpwi r0, 0x3
    bne L14D0
    L13E8:
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L14F8
    mr r3, r31
    bl fn_800CAC7C
    lwz r4, 0x224(r31)
    cmpwi r4, 0x0
    bge L1460
    lwz r0, 0x21c(r31)
    li r4, 0x0
    lwz r3, 0xa0(r31)
    li r5, 0x0
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x0
    bl fn_801968FC
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x80(r6)
    bl fn_800E77A0
    b L148C
    L1460:
    ble L1470
    lwz r3, 0xac(r31)
    bl fn_801968CC
    b L148C
    L1470:
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    li r4, 0x0
    li r5, 0x0
    bl fn_801968FC
    lwz r3, 0xa0(r31)
    bl fn_80114840
    L148C:
    lwz r4, 0x220(r31)
    cmpwi r4, 0x0
    bge L14B0
    lwz r3, 0xb0(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x0
    bl fn_801968FC
    b L14BC
    L14B0:
    ble L14BC
    lwz r3, 0xb0(r31)
    bl fn_801968CC
    L14BC:
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    bl fn_800CAD4C
    b L14F8
    L14D0:
    lwz r3, 0x9c(r31)
    li r4, 0x1
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L14F8
    lwz r3, 0xa0(r31)
    bl fn_801146BC
    lwz r3, 0xa0(r31)
    lwz r4, 0x218(r31)
    bl fn_80114124
    L14F8:
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    beq L1518
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L1518:
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L1540
    li r0, 0x28
    stw r0, 0xc(r31)
    b L3484
    L1540:
    li r0, 0x4
    stw r0, 0xc(r31)
    b L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    beq L1564
    li r0, 0x1
    stw r0, 0x10(r31)
    b L156C
    L1564:
    li r0, 0x2
    stw r0, 0x10(r31)
    L156C:
    lwz r3, 0x9c(r31)
    bl fn_80115AF0
    clrlwi. r0, r3, 24
    bne L15A0
    lwz r3, 0x9c(r31)
    lwz r4, 0x10(r31)
    bl fn_80115C0C
    clrlwi. r0, r3, 24
    beq L15A0
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    L15A0:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0xc4
    bl fn_800CF500
    b L3484
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L3484
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x48(r3)
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    beq L1610
    lwz r3, 0x9c(r31)
    li r4, 0x1
    lwz r5, 0x218(r31)
    bl fn_80115264
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0xe8
    bl fn_800CF500
    b L1630
    L1610:
    lwz r3, 0x9c(r31)
    li r4, 0x2
    lwz r5, 0x218(r31)
    bl fn_80115264
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0xf4
    bl fn_800CF500
    L1630:
    lwz r6, lbl_80368278(r0)
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    lwz r0, 0x40(r6)
    stw r0, 0x10(r31)
    lwz r6, 0xc(r31)
    addi r0, r6, 0x1
    stw r0, 0xc(r31)
    bl fn_800CAD4C
    b L3484
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L173C
    mr r3, r31
    bl fn_800CAC7C
    lwz r4, 0x224(r31)
    cmpwi r4, 0x0
    bge L16D4
    lwz r0, 0x21c(r31)
    li r4, 0x1
    lwz r3, 0xa0(r31)
    li r5, 0x0
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x1
    bl fn_801968FC
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x84(r6)
    bl fn_800E77A0
    b L1700
    L16D4:
    ble L16E4
    lwz r3, 0xac(r31)
    bl fn_801968CC
    b L1700
    L16E4:
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    li r4, 0x0
    li r5, 0x0
    bl fn_801968FC
    lwz r3, 0xa0(r31)
    bl fn_80114840
    L1700:
    lwz r4, 0x220(r31)
    cmpwi r4, 0x0
    bge L1720
    lwz r3, 0xb0(r31)
    addi r6, r31, 0x1f0
    li r5, 0x0
    bl fn_801968FC
    b L172C
    L1720:
    ble L172C
    lwz r3, 0xb0(r31)
    bl fn_801968CC
    L172C:
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    bl fn_800CAD4C
    L173C:
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    beq L175C
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L175C:
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L1784
    li r0, 0x28
    stw r0, 0xc(r31)
    b L3484
    L1784:
    li r0, 0x4
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x9c(r31)
    li r4, 0x3
    bl fn_80115C0C
    clrlwi. r0, r3, 24
    beq L17B4
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    L17B4:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0xc4
    bl fn_800CF500
    b L3484
    lwz r3, 0x9c(r31)
    lwz r12, 0x40(r3)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L3484
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x4c(r3)
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x9c(r31)
    li r4, 0x3
    li r5, 0x0
    bl fn_80115264
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0xd0
    bl fn_800CF500
    li r0, 0x0
    mr r3, r31
    stw r0, 0x18(r31)
    li r4, 0x1
    li r5, 0x0
    lwz r6, 0xc(r31)
    addi r0, r6, 0x1
    stw r0, 0xc(r31)
    bl fn_800CAD4C
    b L3484
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L19EC
    lwz r3, 0x18(r31)
    cmpwi r3, 0x0
    beq L188C
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    beq L188C
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    bne L188C
    mr r3, r31
    bl fn_800CDEB0
    b L189C
    L188C:
    cmpwi r3, 0x0
    beq L189C
    li r0, -0x1a0a
    stw r0, 0x224(r31)
    L189C:
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x2
    beq L19D0
    mr r3, r31
    bl fn_800CAC7C
    lwz r4, 0x224(r31)
    cmpwi r4, -0x1a0a
    bne L18F8
    lwz r0, 0x21c(r31)
    li r4, 0x3
    lwz r3, 0xa0(r31)
    li r5, 0x0
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x88(r6)
    bl fn_800E77A0
    b L197C
    L18F8:
    cmpwi r4, 0x0
    bge L1950
    lwz r0, 0x21c(r31)
    li r4, 0x3
    lwz r3, 0xa0(r31)
    li r5, 0x0
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x1
    bl fn_801968FC
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x88(r6)
    bl fn_800E77A0
    b L197C
    L1950:
    ble L1960
    lwz r3, 0xac(r31)
    bl fn_801968CC
    b L197C
    L1960:
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    li r4, 0x0
    li r5, 0x0
    bl fn_801968FC
    lwz r3, 0xa0(r31)
    bl fn_80114840
    L197C:
    lwz r4, 0x220(r31)
    cmpwi r4, 0x0
    bge L199C
    lwz r3, 0xb0(r31)
    addi r6, r31, 0x1f0
    li r5, 0x0
    bl fn_801968FC
    b L19A8
    L199C:
    ble L19A8
    lwz r3, 0xb0(r31)
    bl fn_801968CC
    L19A8:
    li r0, 0x1
    stw r0, 0x18(r31)
    lwz r0, 0x244(r31)
    cmpwi r0, 0x1b
    bne L19EC
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    bl fn_800CAD4C
    b L19EC
    L19D0:
    lwz r3, 0xa0(r31)
    bl fn_801146BC
    lwz r3, 0xa0(r31)
    lwz r4, 0x218(r31)
    bl fn_80114124
    li r0, 0x1
    stw r0, 0x18(r31)
    L19EC:
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    beq L1A0C
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L1A0C:
    lwz r3, 0x9c(r31)
    bl fn_80113878
    clrlwi. r0, r3, 24
    beq L1A24
    lwz r3, 0xa0(r31)
    bl fn_80112E30
    L1A24:
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L1A3C
    li r0, 0x28
    stw r0, 0xc(r31)
    b L3484
    L1A3C:
    li r0, 0x4
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x210(r31)
    cmpwi r3, 0x1
    bne L1A58
    li r28, 0x1
    L1A58:
    cmpwi r28, 0x1
    bne L1A70
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L1A70
    li r28, 0x2
    L1A70:
    cmpwi r3, 0x8
    bne L1A7C
    li r28, 0x3
    L1A7C:
    lwz r3, 0x9c(r31)
    mr r4, r28
    lwz r5, 0x218(r31)
    bl fn_80115264
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0x100
    bl fn_800CF500
    lwz r6, 0xc(r31)
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    addi r0, r6, 0x1
    stw r0, 0xc(r31)
    bl fn_800CAD4C
    b L3484
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L3484
    lwz r3, 0x9c(r31)
    li r4, 0x1
    bl fn_80113A24
    mr r3, r31
    addi r4, r31, 0x160
    li r5, 0x0
    bl fn_800CF500
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x40(r3)
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x0
    beq L1B24
    cmpwi r0, 0x1
    beq L1B24
    cmpwi r0, 0x3
    bne L1C08
    L1B24:
    lwz r3, 0x9c(r31)
    bl fn_8011390C
    clrlwi. r0, r3, 24
    beq L1C2C
    mr r3, r31
    bl fn_800CAC7C
    lwz r4, 0x224(r31)
    cmpwi r4, 0x0
    bge L1B98
    lwz r0, 0x21c(r31)
    li r4, 0x0
    lwz r3, 0xa0(r31)
    li r5, 0x0
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x0
    bl fn_801968FC
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x80(r6)
    bl fn_800E77A0
    b L1BC4
    L1B98:
    ble L1BA8
    lwz r3, 0xac(r31)
    bl fn_801968CC
    b L1BC4
    L1BA8:
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    li r4, 0x0
    li r5, 0x0
    bl fn_801968FC
    lwz r3, 0xa0(r31)
    bl fn_80114840
    L1BC4:
    lwz r4, 0x220(r31)
    cmpwi r4, 0x0
    bge L1BE8
    lwz r3, 0xb0(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x0
    bl fn_801968FC
    b L1BF4
    L1BE8:
    ble L1BF4
    lwz r3, 0xb0(r31)
    bl fn_801968CC
    L1BF4:
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    bl fn_800CAD4C
    b L1C2C
    L1C08:
    lwz r3, 0x9c(r31)
    bl fn_801138E8
    clrlwi. r0, r3, 24
    beq L1C2C
    lwz r3, 0xa0(r31)
    bl fn_801146BC
    lwz r3, 0xa0(r31)
    lwz r4, 0x218(r31)
    bl fn_80114124
    L1C2C:
    mr r3, r31
    bl fn_800CD630
    clrlwi. r0, r3, 24
    beq L3484
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    beq L1C5C
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L1C5C:
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L1C84
    li r0, 0x28
    stw r0, 0xc(r31)
    b L3484
    L1C84:
    li r0, 0x4
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_801167BC
    lwz r3, 0x210(r31)
    cmpwi r3, 0x3
    bne L1CAC
    li r28, 0x1
    L1CAC:
    cmpwi r28, 0x1
    bne L1CC4
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L1CC4
    li r28, 0x2
    L1CC4:
    cmpwi r3, 0x4
    bne L1CD0
    li r28, 0x3
    L1CD0:
    lwz r3, 0x9c(r31)
    bl fn_80116580
    cmpwi r3, 0x3
    beq L1D24
    lwz r3, 0x9c(r31)
    mr r4, r28
    bl fn_80113C84
    lwz r3, 0x9c(r31)
    bl fn_80116580
    cmpwi r3, 0x6
    bne L1D10
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0x148
    bl fn_800CF500
    b L1D44
    L1D10:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0x154
    bl fn_800CF500
    b L1D44
    L1D24:
    lwz r3, 0x9c(r31)
    mr r4, r28
    lwz r5, 0x218(r31)
    bl fn_80115264
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0x100
    bl fn_800CF500
    L1D44:
    lwz r6, 0xc(r31)
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    addi r0, r6, 0x1
    stw r0, 0xc(r31)
    bl fn_800CAD4C
    b L3484
    lwz r3, 0x9c(r31)
    li r4, 0xe
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L1D84
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_801166C4
    L1D84:
    lwz r3, 0x9c(r31)
    li r4, 0x2
    bl fn_800E5248
    clrlwi. r0, r3, 24
    bne L1DA8
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L3484
    L1DA8:
    lwz r3, 0x9c(r31)
    bl fn_80113BA0
    lwz r3, 0x9c(r31)
    bl fn_80116580
    cmpwi r3, 0x3
    beq L1DD0
    lwz r3, 0x9c(r31)
    bl fn_80116580
    cmpwi r3, 0x6
    bne L1DE0
    L1DD0:
    mr r3, r31
    addi r4, r31, 0x160
    li r5, 0x0
    bl fn_800CF500
    L1DE0:
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x9c(r31)
    bl fn_80116604
    bl fn_80198640
    clrlwi. r0, r3, 24
    beq L3484
    lwz r3, 0x210(r31)
    cmpwi r3, 0x4
    bne L1E18
    li r27, 0x3
    b L1E2C
    L1E18:
    cmpwi r3, 0x3
    bne L1E28
    li r27, 0x1
    b L1E2C
    L1E28:
    li r27, 0x0
    L1E2C:
    subi r0, r3, 0x3
    cmplwi r0, 0x1
    ble L1E4C
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x0
    beq L1E4C
    cmpwi r0, 0x3
    bne L1F0C
    L1E4C:
    mr r3, r31
    bl fn_800CAC7C
    lwz r0, 0x224(r31)
    cmpwi r0, 0x0
    bge L1EB8
    lwz r0, 0x21c(r31)
    mr r4, r27
    lwz r3, 0xa0(r31)
    li r5, 0x0
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r3, 0xa0(r31)
    bl fn_80112E30
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x0
    bl fn_801968FC
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x8c(r6)
    bl fn_800E77A0
    b L1EDC
    L1EB8:
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    li r4, 0x0
    li r5, 0x0
    bl fn_801968FC
    lwz r3, 0xa0(r31)
    bl fn_80114840
    lwz r3, 0xa0(r31)
    bl fn_80112E30
    L1EDC:
    lwz r4, 0x220(r31)
    cmpwi r4, 0x0
    bge L1EFC
    lwz r3, 0xb0(r31)
    addi r6, r31, 0x1f0
    li r5, 0x0
    bl fn_801968FC
    b L1F28
    L1EFC:
    ble L1F28
    lwz r3, 0xb0(r31)
    bl fn_801968CC
    b L1F28
    L1F0C:
    lwz r3, 0xa0(r31)
    bl fn_801146BC
    lwz r3, 0xa0(r31)
    lwz r4, 0x218(r31)
    bl fn_80114124
    lwz r3, 0xa0(r31)
    bl fn_80112E30
    L1F28:
    lwz r6, lbl_80368278(r0)
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    lwz r0, 0x50(r6)
    stw r0, 0x10(r31)
    lwz r6, 0xc(r31)
    addi r0, r6, 0x1
    stw r0, 0xc(r31)
    bl fn_800CAD4C
    b L3484
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    beq L1F74
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L1F74:
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_801167BC
    lwz r3, 0x9c(r31)
    bl fn_80116604
    lfs f1, lbl_80369E18(r0)
    bl fn_800E4C14
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L1FB8
    li r0, 0x28
    stw r0, 0xc(r31)
    b L3484
    L1FB8:
    li r0, 0x4
    stw r0, 0xc(r31)
    b L3484
    lwz r0, 0x210(r31)
    cmpwi r0, 0x6
    bne L1FD4
    li r28, 0x1
    L1FD4:
    cmpwi r0, 0x7
    bne L1FE0
    li r28, 0x3
    L1FE0:
    lwz r3, 0x9c(r31)
    lbz r0, 0xd1(r3)
    cmplwi r0, 0x0
    bne L1FFC
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L3484
    L1FFC:
    lwz r4, lbl_80368278(r0)
    mr r3, r31
    li r5, 0x0
    lwz r4, 0x190(r4)
    bl fn_800CF2C8
    lwz r3, 0x9c(r31)
    bl fn_8011654C
    cmpwi r3, 0x2
    bne L2024
    addi r28, r28, 0x4
    L2024:
    lwz r3, 0x9c(r31)
    mr r4, r28
    lwz r5, 0x218(r31)
    bl fn_80115264
    lwz r3, 0x9c(r31)
    li r4, 0x1
    bl fn_80112DFC
    lwz r0, 0x210(r31)
    cmpwi r0, 0x7
    beq L2070
    bge L2084
    cmpwi r0, 0x6
    bge L205C
    b L2084
    L205C:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0x118
    bl fn_800CF500
    b L2094
    L2070:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0x130
    bl fn_800CF500
    b L2094
    L2084:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0x100
    bl fn_800CF500
    L2094:
    lwz r6, 0xc(r31)
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    addi r0, r6, 0x1
    stw r0, 0xc(r31)
    bl fn_800CAD4C
    b L3484
    lwz r3, 0x9c(r31)
    li r4, 0x2
    bl fn_800E5248
    clrlwi. r0, r3, 24
    bne L20D8
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L20D8:
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_80113A24
    lwz r4, 0x9c(r31)
    addi r3, r1, 0x1e8
    bl fn_801165B4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1dc
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x1e8
    addi r5, r5, 0x3c6
    bl ConcatString
    mr r3, r31
    addi r4, r1, 0x1dc
    li r5, 0x0
    bl fn_800CF500
    addi r3, r1, 0x1dc
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x1e8
    li r4, -0x1
    bl DestroyString
    li r0, 0x0
    stw r0, 0x18(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x9c(r31)
    bl fn_801138E8
    clrlwi. r0, r3, 24
    beq L21B0
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x2
    bne L21B0
    li r0, 0x2
    stw r0, 0x18(r31)
    lwz r3, 0xa0(r31)
    bl fn_801146BC
    lwz r3, 0xa0(r31)
    lwz r4, 0x218(r31)
    bl fn_80114124
    lwz r3, 0xa0(r31)
    bl fn_80112E30
    mr r3, r31
    bl fn_800CD5E4
    lwz r3, 0x9c(r31)
    bl fn_8011654C
    cmpwi r3, 0x2
    bne L21B0
    mr r3, r31
    addi r4, r31, 0x10c
    li r5, 0x0
    bl fn_800CF500
    L21B0:
    lwz r3, 0x9c(r31)
    bl fn_8011390C
    clrlwi. r0, r3, 24
    beq L23E4
    lwz r0, 0x18(r31)
    cmpwi r0, 0x0
    bne L23E4
    lwz r3, 0x9c(r31)
    bl fn_8011654C
    cmpwi r3, 0x2
    bne L21F0
    mr r3, r31
    addi r4, r31, 0x10c
    li r5, 0x0
    bl fn_800CF500
    b L223C
    L21F0:
    lwz r4, 0x9c(r31)
    addi r3, r1, 0x1d0
    bl fn_801165B4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1c4
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x1d0
    addi r5, r5, 0x3cb
    bl ConcatString
    mr r3, r31
    addi r4, r1, 0x1c4
    li r5, 0x0
    bl fn_800CF500
    addi r3, r1, 0x1c4
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x1d0
    li r4, -0x1
    bl DestroyString
    L223C:
    li r0, 0x1
    stw r0, 0x18(r31)
    lwz r0, 0x21c(r31)
    lwz r3, 0x9c(r31)
    subfic r0, r0, 0x1
    cntlzw r0, r0
    srwi r27, r0, 5
    bl fn_80116604
    mr r4, r3
    addi r3, r1, 0x1b8
    bl fn_80199318
    addi r3, r1, 0x230
    addi r4, r1, 0x1b8
    bl fn_800C9B6C
    addi r3, r1, 0x1b8
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x230
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x5d4
    bl fn_800D3534
    clrlwi. r0, r3, 24
    bne L22D4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x230
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x5dd
    bl fn_800D3534
    clrlwi. r0, r3, 24
    bne L22D4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x230
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x5e8
    bl fn_800D3534
    clrlwi. r0, r3, 24
    beq L22D8
    L22D4:
    li r27, 0x1
    L22D8:
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x0
    beq L22F4
    cmpwi r0, 0x1
    beq L22F4
    cmpwi r0, 0x3
    bne L2398
    L22F4:
    mr r3, r31
    bl fn_800CAC7C
    lwz r4, 0x224(r31)
    cmpwi r4, 0x0
    bge L2360
    lwz r0, 0x21c(r31)
    mr r4, r27
    lwz r3, 0xa0(r31)
    li r5, 0x1
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r3, 0xa0(r31)
    bl fn_80112E30
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x0
    bl fn_801968FC
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x90(r6)
    bl fn_800E77A0
    b L23BC
    L2360:
    ble L2370
    lwz r3, 0xac(r31)
    bl fn_801968CC
    b L23BC
    L2370:
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    li r4, 0x0
    li r5, 0x0
    bl fn_801968FC
    lwz r3, 0xa0(r31)
    bl fn_80114840
    lwz r3, 0xa0(r31)
    bl fn_80112E30
    b L23BC
    L2398:
    lwz r3, 0xa0(r31)
    bl fn_801146BC
    lwz r3, 0xa0(r31)
    lwz r4, 0x218(r31)
    bl fn_80114124
    lwz r3, 0xa0(r31)
    bl fn_80112E30
    mr r3, r31
    bl fn_800CD5E4
    L23BC:
    lwz r0, 0x244(r31)
    cmpwi r0, 0x1b
    bne L23D8
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    bl fn_800CAD4C
    L23D8:
    addi r3, r1, 0x230
    li r4, -0x1
    bl DestroyString
    L23E4:
    lwz r3, 0x9c(r31)
    bl fn_80113894
    clrlwi. r0, r3, 24
    beq L2448
    lwz r0, 0x18(r31)
    cmpwi r0, 0x2
    beq L2448
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq L2420
    lwz r0, 0x224(r31)
    lwz r3, 0xb0(r31)
    neg r4, r0
    bl fn_801968CC
    b L242C
    L2420:
    lwz r3, 0xb0(r31)
    lwz r4, 0x220(r31)
    bl fn_801968CC
    L242C:
    lwz r3, 0x9c(r31)
    li r4, 0x80
    lfs f1, lbl_80369E1C(r0)
    li r5, 0x50
    bl fn_800E4BE0
    li r0, 0x3
    stw r0, 0x18(r31)
    L2448:
    lwz r3, 0x9c(r31)
    bl fn_80116604
    bl fn_80199028
    clrlwi. r0, r3, 24
    bne L246C
    mr r3, r31
    bl fn_800CD630
    clrlwi. r0, r3, 24
    beq L2478
    L246C:
    lwz r3, 0x9c(r31)
    li r4, 0x0
    bl fn_80112DFC
    L2478:
    lwz r3, 0x9c(r31)
    bl fn_800E4BD8
    cmpwi r3, 0x1
    bne L24B0
    lwz r0, 0x18(r31)
    cmpwi r0, 0x3
    bne L24B0
    lwz r3, 0x9c(r31)
    li r4, 0xff
    lfs f1, lbl_80369E20(r0)
    li r5, 0x200
    bl fn_800E4BE0
    li r0, 0x2
    stw r0, 0x18(r31)
    L24B0:
    mr r3, r31
    bl fn_800CD630
    clrlwi. r0, r3, 24
    beq L2538
    lwz r0, 0x18(r31)
    cmpwi r0, 0x0
    beq L2538
    lwz r4, lbl_80368278(r0)
    lwz r3, 0x4(r31)
    lfs f1, 0x98(r4)
    bl fn_800E76E0
    lwz r0, 0x218(r31)
    cmpwi r0, 0x0
    bne L24FC
    lwz r4, lbl_80368278(r0)
    mr r3, r31
    li r5, 0x0
    lwz r4, 0x190(r4)
    bl fn_800CF27C
    L24FC:
    lwz r3, 0x9c(r31)
    bl fn_8011388C
    clrlwi. r0, r3, 24
    beq L2530
    lwz r0, 0x218(r31)
    cmpwi r0, 0x0
    beq L2524
    lwz r3, 0x9c(r31)
    bl fn_800E56CC
    b L2530
    L2524:
    lwz r3, 0x9c(r31)
    li r4, 0x1
    bl fn_8011631C
    L2530:
    li r0, 0x0
    stw r0, 0x18(r31)
    L2538:
    mr r3, r31
    bl fn_800CD630
    clrlwi. r0, r3, 24
    beq L3484
    lwz r3, 0xa0(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x54(r3)
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L259C
    li r0, 0x28
    stw r0, 0xc(r31)
    b L3484
    L259C:
    li r0, 0x4
    stw r0, 0xc(r31)
    b L3484
    lwz r0, 0x210(r31)
    cmpwi r0, 0xa
    bne L25B8
    li r28, 0x1
    L25B8:
    lwz r3, 0x9c(r31)
    lbz r0, 0xd1(r3)
    cmplwi r0, 0x0
    bne L25D4
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L3484
    L25D4:
    lwz r3, 0x9c(r31)
    mr r4, r28
    lwz r5, 0x218(r31)
    bl fn_80115264
    lwz r0, 0x210(r31)
    cmpwi r0, 0xa
    beq L25F4
    b L2608
    L25F4:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0x118
    bl fn_800CF500
    b L2618
    L2608:
    lwz r5, 0x9c(r31)
    mr r3, r31
    addi r4, r31, 0x100
    bl fn_800CF500
    L2618:
    lwz r6, 0xc(r31)
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    addi r0, r6, 0x1
    stw r0, 0xc(r31)
    bl fn_800CAD4C
    b L3484
    lwz r3, 0x9c(r31)
    li r4, 0x2
    bl fn_800E5248
    clrlwi. r0, r3, 24
    bne L265C
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L265C:
    lwz r3, 0x9c(r31)
    bl fn_80113930
    lwz r0, 0x210(r31)
    cmpwi r0, 0xa
    beq L2674
    b L2688
    L2674:
    mr r3, r31
    addi r4, r31, 0x124
    li r5, 0x0
    bl fn_800CF500
    b L2698
    L2688:
    mr r3, r31
    addi r4, r31, 0x10c
    li r5, 0x0
    bl fn_800CF500
    L2698:
    li r0, 0x0
    stw r0, 0x18(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x9c(r31)
    bl fn_8011390C
    clrlwi. r0, r3, 24
    beq L2858
    li r0, 0x1
    stw r0, 0x18(r31)
    lwz r3, 0x21c(r31)
    subfic r0, r3, 0x1
    cmplwi r3, 0x1
    cntlzw r0, r0
    srwi r27, r0, 5
    ble L26E8
    cmpwi r3, 0x3
    bne L2820
    L26E8:
    mr r3, r31
    bl fn_800CAC7C
    lwz r4, 0x224(r31)
    cmpwi r4, 0x0
    bge L27F0
    lwz r4, 0x9c(r31)
    addi r3, r1, 0x1ac
    bl fn_801165B4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1ac
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x5f0
    bl fn_800D3534
    mr r28, r3
    addi r3, r1, 0x1ac
    li r4, -0x1
    bl DestroyString
    clrlwi. r0, r28, 24
    beq L276C
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1a0
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x68
    addi r4, r4, 0x5fa
    bl ConstructString
    lwz r3, 0xa0(r31)
    addi r4, r1, 0x1a0
    li r5, 0x0
    bl fn_80111AE8
    addi r3, r1, 0x1a0
    li r4, -0x1
    bl DestroyString
    b L27A0
    L276C:
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x194
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x64
    addi r4, r4, 0x60c
    bl ConstructString
    lwz r3, 0xa0(r31)
    addi r4, r1, 0x194
    li r5, 0x0
    bl fn_80111AE8
    addi r3, r1, 0x194
    li r4, -0x1
    bl DestroyString
    L27A0:
    lwz r0, 0x21c(r31)
    mr r4, r27
    lwz r3, 0xa0(r31)
    li r5, 0x1
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x0
    bl fn_801968FC
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x90(r6)
    bl fn_800E77A0
    b L2834
    L27F0:
    ble L2800
    lwz r3, 0xac(r31)
    bl fn_801968CC
    b L2834
    L2800:
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    li r4, 0x0
    li r5, 0x0
    bl fn_801968FC
    lwz r3, 0xa0(r31)
    bl fn_80114840
    b L2834
    L2820:
    lwz r3, 0xa0(r31)
    bl fn_801146BC
    lwz r3, 0xa0(r31)
    lwz r4, 0x218(r31)
    bl fn_80114124
    L2834:
    lwz r3, 0xa0(r31)
    bl fn_80112E30
    lwz r0, 0x244(r31)
    cmpwi r0, 0x1b
    bne L2858
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    bl fn_800CAD4C
    L2858:
    lwz r0, 0x18(r31)
    cmpwi r0, 0x0
    beq L3484
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    beq L2884
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L2884:
    lwz r3, 0xa0(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x54(r3)
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L28D8
    li r0, 0x28
    stw r0, 0xc(r31)
    b L3484
    L28D8:
    li r0, 0x4
    stw r0, 0xc(r31)
    b L3484
    addi r0, r29, 0x1
    mr r3, r31
    stw r0, 0xc(r31)
    li r4, 0x1
    li r5, 0x0
    bl fn_800CAD4C
    b L3484
    addi r3, r31, 0x1f0
    bl fn_800CA91C
    lwz r0, 0x220(r31)
    cmpwi r0, 0x0
    bge L2964
    lwz r0, 0x21c(r31)
    li r4, 0x63
    lwz r3, 0xa0(r31)
    li r5, 0x0
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x220(r31)
    li r5, 0x0
    bl fn_801968FC
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x88(r6)
    bl fn_800E77A0
    b L29C8
    L2964:
    lwz r0, 0x224(r31)
    cmpwi r0, 0x0
    bge L29C0
    lwz r0, 0x21c(r31)
    li r4, 0x63
    lwz r3, 0xa0(r31)
    li r5, 0x0
    subfic r0, r0, 0x3
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80114AF0
    lwz r3, 0xac(r31)
    addi r6, r31, 0x1f0
    lwz r4, 0x224(r31)
    li r5, 0x0
    bl fn_801968FC
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0x4(r31)
    li r5, 0x3c
    lfs f1, 0x88(r6)
    bl fn_800E77A0
    b L29C8
    L29C0:
    lwz r3, 0xa0(r31)
    bl fn_80114840
    L29C8:
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    beq L29F8
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L29F8:
    lwz r3, 0xa0(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    lwz r0, 0x21c(r31)
    cmpwi r0, 0x3
    bne L2A20
    li r0, 0x28
    stw r0, 0xc(r31)
    b L3484
    L2A20:
    li r0, 0x4
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x9c(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    beq L2A4C
    lwz r3, 0x9c(r31)
    bl fn_80112F44
    clrlwi. r0, r3, 24
    beq L3484
    L2A4C:
    mr r3, r31
    addi r4, r31, 0xdc
    li r5, 0x0
    bl fn_800CF500
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    bne L2AEC
    bl fn_800BFB10
    clrlwi. r0, r3, 24
    beq L2AEC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x188
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x60
    addi r4, r4, 0x563
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x188
    lwz r3, 0x4(r31)
    li r5, 0x4
    lfs f1, 0x68(r6)
    bl fn_800E7C94
    addi r3, r1, 0x188
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x17c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x5c
    addi r4, r4, 0x56a
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x17c
    lwz r3, 0x4(r31)
    li r5, 0x4
    lfs f1, 0x68(r6)
    bl fn_800E7C94
    addi r3, r1, 0x17c
    li r4, -0x1
    bl DestroyString
    L2AEC:
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    bne L2B00
    lwz r3, lbl_80367884(r0)
    bl fn_800BFCA8
    L2B00:
    lwz r3, 0xc(r31)
    li r30, 0x1
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x170
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x58
    addi r4, r4, 0x563
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x170
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x6c(r6)
    bl fn_800E7C94
    addi r3, r1, 0x170
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x164
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x54
    addi r4, r4, 0x56a
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x164
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x6c(r6)
    bl fn_800E7C94
    addi r3, r1, 0x164
    li r4, -0x1
    bl DestroyString
    lwz r3, 0xa0(r31)
    bl fn_80114078
    lwz r3, 0xa0(r31)
    li r4, 0x38
    li r5, 0x0
    bl fn_800E5200
    stw r3, 0x10(r31)
    lwz r0, 0x10(r31)
    cmpwi r0, -0x1
    bne L2BC0
    lwz r3, 0xa0(r31)
    bl fn_800E5674
    stw r3, 0x10(r31)
    L2BC0:
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x10(r31)
    lwz r3, 0x1b8(r3)
    subf r0, r3, r0
    stw r0, 0x10(r31)
    lwz r0, 0x10(r31)
    cmpwi r0, 0x1
    bge L2BE8
    li r0, 0x1
    stw r0, 0x10(r31)
    L2BE8:
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    cmpwi r3, 0x0
    blt L2C58
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bne L2C58
    lbz r0, 0x72(r31)
    cmplwi r0, 0x0
    bne L2C50
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x158
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x50
    addi r4, r4, 0x4a2
    bl ConstructString
    lwz r3, 0xa0(r31)
    addi r4, r1, 0x158
    li r5, 0x0
    bl fn_80111AE8
    addi r3, r1, 0x158
    li r4, -0x1
    bl DestroyString
    L2C50:
    li r0, -0x1
    stw r0, 0x10(r31)
    L2C58:
    lwz r3, 0xa0(r31)
    li r4, 0x38
    bl fn_800E5248
    clrlwi. r0, r3, 24
    bne L2C7C
    lwz r3, 0xa0(r31)
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L3484
    L2C7C:
    lbz r0, 0x72(r31)
    cmplwi r0, 0x0
    bne L2CA0
    lwz r3, 0xa0(r31)
    bl fn_80113F88
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    L2CA0:
    lwz r3, lbl_80368278(r0)
    li r0, 0x4
    lwz r3, 0x58(r3)
    stw r3, 0x10(r31)
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0xa0(r31)
    bl fn_80113F68
    clrlwi. r0, r3, 24
    bne L3484
    lwz r3, 0xa0(r31)
    bl fn_800E56CC
    lwz r3, lbl_80368278(r0)
    li r0, 0x4
    lwz r3, 0x58(r3)
    stw r3, 0x10(r31)
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    stw r28, 0x10(r31)
    lwz r0, 0x230(r31)
    cmpwi r0, 0x0
    beq L2D18
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    L2D18:
    li r0, 0x38
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x620
    addi r5, r5, 0x625
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr r27, r3
    bl fn_800DF670
    mr r3, r27
    lwz r0, 0x10(r31)
    lwz r12, 0x40(r27)
    li r4, 0x0
    clrlwi r7, r0, 24
    li r5, 0x0
    lwz r12, 0x34(r12)
    li r6, 0x0
    mtctr r12
    bctrl
    lwz r3, lbl_80368278(r0)
    lwz r4, 0x10(r31)
    lwz r0, 0x78(r3)
    add r0, r4, r0
    stw r0, 0x10(r31)
    lwz r3, lbl_80368278(r0)
    lwz r4, 0x10(r31)
    lwz r0, 0x7c(r3)
    cmpw r4, r0
    blt L3484
    lwz r3, lbl_80367884(r0)
    bl fn_801B6164
    li r0, 0x2f
    li r30, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, lbl_80367884(r0)
    bl fn_801B6098
    clrlwi. r0, r3, 24
    beq L2F64
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x14c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x4c
    addi r4, r4, 0x563
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x14c
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x70(r6)
    bl fn_800E7C94
    addi r3, r1, 0x14c
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x140
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x48
    addi r4, r4, 0x56a
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x140
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x70(r6)
    bl fn_800E7C94
    addi r3, r1, 0x140
    li r4, -0x1
    bl DestroyString
    li r0, 0x1
    stb r0, 0x196(r31)
    lwz r3, 0x4(r31)
    lbz r4, 0x196(r31)
    bl fn_800E76D0
    lwz r0, 0x68(r31)
    cmpwi r0, 0x0
    bne L2E94
    lwz r0, 0x274(r31)
    cmpwi r0, 0x0
    bne L2E7C
    li r0, 0x0
    stw r0, 0x174(r31)
    stb r0, 0x178(r31)
    b L2E8C
    L2E7C:
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x174(r31)
    stb r0, 0x178(r31)
    L2E8C:
    lwz r27, 0x84(r31)
    b L2EC4
    L2E94:
    lwz r0, 0x274(r31)
    cmpwi r0, 0x0
    bne L2EB0
    li r0, 0x1
    stw r0, 0x174(r31)
    stb r0, 0x178(r31)
    b L2EC0
    L2EB0:
    li r3, 0x1
    li r0, 0x0
    stw r3, 0x174(r31)
    stb r0, 0x178(r31)
    L2EC0:
    lwz r27, 0x88(r31)
    L2EC4:
    cmplwi r27, 0x0
    beq L2F1C
    lbz r0, 0x2c(r27)
    cmplwi r0, 0x0
    bne L2EF8
    mr r3, r27
    lfs f1, lbl_80369DC8(r0)
    lwz r12, 0x40(r27)
    fmr f2, f1
    lwz r12, 0x24(r12)
    fmr f3, f1
    mtctr r12
    bctrl
    L2EF8:
    mr r3, r27
    bl fn_800DF670
    mr r3, r27
    bl fn_80116604
    cmplwi r3, 0x0
    beq L2F1C
    mr r3, r27
    bl fn_80116604
    bl fn_800DF670
    L2F1C:
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x134
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x44
    addi r4, r4, 0x62a
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x134
    li r5, 0x0
    bl fn_800CF500
    addi r3, r1, 0x134
    li r4, -0x1
    bl DestroyString
    lwz r3, 0xc(r31)
    li r30, 0x1
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    L2F64:
    li r0, 0x38
    stw r0, 0xc(r31)
    b L3484
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x128
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x40
    addi r4, r4, 0x563
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x128
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x74(r6)
    bl fn_800E7C94
    addi r3, r1, 0x128
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x11c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x3c
    addi r4, r4, 0x56a
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x11c
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x74(r6)
    bl fn_800E7C94
    addi r3, r1, 0x11c
    li r4, -0x1
    bl DestroyString
    lwz r3, lbl_80368278(r0)
    li r0, 0x38
    lwz r3, 0x5c(r3)
    stw r3, 0x10(r31)
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x84(r31)
    bl fn_800DF670
    lwz r3, 0x88(r31)
    bl fn_800DF664
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x110
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x38
    addi r4, r4, 0x399
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x104
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x34
    addi r4, r4, 0x633
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0x110
    addi r5, r1, 0x104
    bl fn_800E80D8
    addi r3, r1, 0x104
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x110
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xf8
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x30
    addi r4, r4, 0x399
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xec
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x63b
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0xf8
    addi r5, r1, 0xec
    bl fn_800E805C
    addi r3, r1, 0xec
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0xf8
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    lwz r3, 0x84(r31)
    addi r4, r4, lbl_802704F8@l
    lfs f1, lbl_80369DD4(r0)
    addi r4, r4, 0x643
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    li r8, 0xa
    bl fn_800E574C
    lis r4, lbl_802704F8@ha
    lwz r3, 0x88(r31)
    addi r4, r4, lbl_802704F8@l
    lfs f1, lbl_80369DD4(r0)
    addi r4, r4, 0x643
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    li r8, 0xa
    bl fn_800E574C
    lwz r3, 0x84(r31)
    lfs f1, lbl_80369DC8(r0)
    lwz r12, 0x40(r3)
    fmr f2, f1
    lwz r12, 0x2c(r12)
    fmr f3, f1
    mtctr r12
    bctrl
    lwz r3, 0x88(r31)
    lfs f1, lbl_80369DC8(r0)
    lwz r12, 0x40(r3)
    fmr f2, f1
    lwz r12, 0x2c(r12)
    fmr f3, f1
    mtctr r12
    bctrl
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xe0
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x28
    addi r4, r4, 0x563
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0xe0
    bl fn_800E7D10
    addi r3, r1, 0xe0
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xd4
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x24
    addi r4, r4, 0x56a
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0xd4
    bl fn_800E7D10
    addi r3, r1, 0xd4
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xc8
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x20
    addi r4, r4, 0x4d2
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0xc8
    bl fn_800E7D10
    addi r3, r1, 0xc8
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xbc
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x4dd
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0xbc
    bl fn_800E7D10
    addi r3, r1, 0xbc
    li r4, -0x1
    bl DestroyString
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xb0
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x18
    addi r4, r4, 0x64b
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0xb0
    li r5, 0x0
    bl fn_800CF500
    addi r3, r1, 0xb0
    li r4, -0x1
    bl DestroyString
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x168(r3)
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lis r4, lbl_802704F8@ha
    mr r3, r31
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x655
    bl fn_800CD678
    li r0, 0x258
    stw r0, 0x10(r31)
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lwz r3, 0x84(r31)
    bl fn_800DF664
    lwz r3, 0x88(r31)
    bl fn_800DF670
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xa4
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x399
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x98
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x633
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0xa4
    addi r5, r1, 0x98
    bl fn_800E805C
    addi r3, r1, 0x98
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0xa4
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x8c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x399
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x80
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x63b
    bl ConstructString
    lwz r3, 0x4(r31)
    addi r4, r1, 0x8c
    addi r5, r1, 0x80
    bl fn_800E80D8
    addi r3, r1, 0x80
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x8c
    li r4, -0x1
    bl DestroyString
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    mr r3, r31
    bl fn_800CD630
    clrlwi. r0, r3, 24
    beq L3484
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    addi r0, r29, 0x1
    stw r0, 0xc(r31)
    b L3484
    li r0, 0x38
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    bne L3404
    lis r3, lbl_8028DA7C@ha
    lwz r4, lbl_80367884(r0)
    addi r3, r3, lbl_8028DA7C@l
    bl CreateProcChild
    lis r3, lbl_8032FF08@ha
    li r4, 0x6a4
    addi r3, r3, lbl_8032FF08@l
    addi r3, r3, 0x30
    bl fn_80148980
    L3404:
    lwz r3, 0xc(r31)
    li r30, 0x1
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    b L3484
    lwz r3, 0x10(r31)
    subic. r0, r3, 0x1
    stw r0, 0x10(r31)
    bgt L3484
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq L343C
    lwz r3, lbl_8036787C(r0)
    lwz r28, 0x444(r3)
    L343C:
    cmpwi r28, 0x1
    beq L3478
    bge L3454
    cmpwi r28, 0x0
    bge L345C
    b L3478
    L3454:
    cmpwi r28, 0x3
    bge L3478
    L345C:
    lbz r0, 0x195(r31)
    cmplwi r0, 0x0
    bne L3478
    li r0, 0x1
    mr r3, r31
    stb r0, 0x187(r31)
    bl fn_800CADF8
    L3478:
    lwz r3, 0xc(r31)
    addi r0, r3, 0x1
    stw r0, 0xc(r31)
    L3484:
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq L34CC
    lbz r0, 0x195(r31)
    cmplwi r0, 0x0
    bne L34CC
    lwz r3, lbl_80367240(r0)
    bl fn_800D3590
    rlwinm. r0, r3, 0, 19, 19
    beq L34CC
    li r3, 0x1
    li r0, 0x0
    stb r3, 0x187(r31)
    lwz r3, lbl_8036787C(r0)
    stw r0, 0x444(r3)
    bl fn_800DA330
    mr r3, r31
    bl fn_800CADF8
    L34CC:
    lbz r0, 0x185(r31)
    cmplwi r0, 0x0
    beq L34EC
    li r0, 0x0
    stb r0, 0x185(r31)
    stw r0, 0xc(r31)
    lwz r3, 0x1fc(r31)
    sth r0, 0x0(r3)
    L34EC:
    lwz r3, 0x1a8(r31)
    subi r0, r3, 0x1
    stw r0, 0x1a8(r31)
    lwz r0, 0xc(r31)
    cmpw r0, r29
    beq L350C
    clrlwi. r0, r30, 24
    beq L3514
    L350C:
    li r3, 0x0
    b L3520
    L3514:
    li r0, 0x4b0
    li r3, 0x1
    stw r0, 0x1a8(r31)
    L3520:
    lmw r27, 0x24c(r1)
    lwz r0, 0x264(r1)
    mtlr r0
    addi r1, r1, 0x260
    blr
}

