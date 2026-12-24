
extern void Prim2DSetText(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void HeapAlloc(...);
extern void fn_800C8CB4(...);
extern void fn_800C8D58(...);
extern void FindTableRecord(...);
extern void fn_800C8EFC(...);
extern void fn_800C9120(...);
extern void fn_800C91EC(...);
extern void GetStringData(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void ConcatString(...);
extern void fn_800CBF24(...);
extern void fn_800D59CC(...);
extern void fn_800DB67C(...);
extern void fn_800DBB74(...);
extern void fn_800DDAA4(...);
extern void fn_800DDB94(...);
extern void fn_800DF670(...);
extern void fn_800E4E7C(...);
extern void fn_800E4FE8(...);
extern void fn_800E5200(...);
extern void fn_800E5248(...);
extern void fn_800E76E0(...);
extern void fn_800E77A0(...);
extern void fn_80111740(...);
extern void fn_80117CC0(...);
extern void fn_80147578(...);
extern void fn_80151894(...);
extern void fn_80151D50(...);
extern void fn_801992F8(...);
extern void fn_80199310(...);
extern void fn_80203184(...);
extern void fn_802031CC(...);
extern void fn_802031E8(...);
extern void sprintf(...);
extern void strlen(...);
extern unsigned char lbl_80273DF8[];
extern void* lbl_80368278;
extern float lbl_8036A184;
extern float lbl_8036A188;
extern float lbl_8036A18C;
extern float lbl_8036A190;
extern double lbl_8036A198;
extern float lbl_8036A1A0;
extern float lbl_8036A1A4;

asm void fn_80110228(...) {
    nofralloc
    stwu r1, -0x3c0(r1)
    mflr r0
    stw r0, 0x3c4(r1)
    stfd f31, 0x3b0(r1)
    psq_st f31, 0x3b8(r1), 0, 0
    stfd f30, 0x3a0(r1)
    psq_st f30, 0x3a8(r1), 0, 0
    stw r31, 0x39c(r1)
    stw r30, 0x398(r1)
    stw r29, 0x394(r1)
    lfs f0, lbl_8036A184(r0)
    mr r31, r3
    li r4, 0x9
    stfs f0, 0x38c(r1)
    stfs f0, 0x388(r1)
    stfs f0, 0x384(r1)
    stfs f0, 0x380(r1)
    stfs f0, 0x37c(r1)
    stfs f0, 0x378(r1)
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80110298
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0xac(r31)
    li r5, 0x3c
    lfs f1, 0x98(r6)
    bl fn_800E77A0
    L80110298:
    mr r3, r31
    li r4, 0xa
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L801102C4
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0xac(r31)
    li r5, 0x3c
    lfs f1, 0x9c(r6)
    bl fn_800E77A0
    L801102C4:
    mr r3, r31
    li r4, 0xb
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L801102F0
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0xac(r31)
    li r5, 0x3c
    lfs f1, 0xa0(r6)
    bl fn_800E77A0
    L801102F0:
    mr r3, r31
    li r4, 0x1e
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L8011031C
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0xac(r31)
    li r5, -0x1
    lfs f1, 0x98(r6)
    bl fn_800E77A0
    L8011031C:
    mr r3, r31
    li r4, 0x1f
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80110348
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0xac(r31)
    li r5, -0x1
    lfs f1, 0x9c(r6)
    bl fn_800E77A0
    L80110348:
    mr r3, r31
    li r4, 0x20
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80110374
    lwz r6, lbl_80368278(r0)
    li r4, 0x0
    lwz r3, 0xac(r31)
    li r5, -0x1
    lfs f1, 0xa0(r6)
    bl fn_800E77A0
    L80110374:
    mr r3, r31
    li r4, 0x21
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80110398
    lwz r4, lbl_80368278(r0)
    lwz r3, 0xac(r31)
    lfs f1, 0x98(r4)
    bl fn_800E76E0
    L80110398:
    mr r3, r31
    li r4, 0x2b
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L801105F4
    li r0, 0x0
    stw r0, 0x298(r1)
    stw r0, 0x294(r1)
    stw r0, 0x29c(r1)
    stw r0, 0x298(r1)
    lwz r0, 0x1cc(r31)
    cmpwi r0, 0x2
    beq L80110414
    bge L801103DC
    cmpwi r0, 0x1
    bge L801103E8
    b L8011046C
    L801103DC:
    cmpwi r0, 0x4
    bge L8011046C
    b L80110440
    L801103E8:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1d
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x294
    addi r4, r4, 0x1d
    bl SetString
    b L8011047C
    L80110414:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x2d
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x294
    addi r4, r4, 0x2d
    bl SetString
    b L8011047C
    L80110440:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x3e
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x294
    addi r4, r4, 0x3e
    bl SetString
    b L8011047C
    L8011046C:
    addi r3, r1, 0x294
    li r4, -0x1
    bl DestroyString
    b L801105F4
    L8011047C:
    lfs f0, lbl_8036A184(r0)
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    stfs f0, 0x20c(r1)
    addi r3, r3, 0x4e
    stfs f0, 0x208(r1)
    stfs f0, 0x204(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x294(r1)
    addi r3, r1, 0x294
    li r4, 0x0
    addi r6, r6, 0x4e
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L801105E8
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x210
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x214(r1)
    li r29, 0x0
    lfs f2, 0x210(r1)
    li r3, 0xc8
    lfs f1, 0x218(r1)
    stfs f0, 0x208(r1)
    lfs f0, lbl_8036A184(r0)
    stfs f2, 0x204(r1)
    stfs f1, 0x20c(r1)
    stfs f0, 0x208(r1)
    bl HeapAlloc
    mr. r30, r3
    beq L80110590
    mr r4, r31
    addi r3, r1, 0x228
    bl fn_800DBB74
    lwz r10, 0x228(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x22c(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x230(r1)
    addi r3, r1, 0x240
    lwz r7, 0x204(r1)
    addi r4, r4, 0x51
    lwz r6, 0x208(r1)
    addi r5, r1, 0x14
    lwz r0, 0x20c(r1)
    stw r10, 0x21c(r1)
    stw r9, 0x220(r1)
    stw r8, 0x224(r1)
    stw r7, 0x234(r1)
    stw r6, 0x238(r1)
    stw r0, 0x23c(r1)
    bl ConstructString
    lwz r4, 0xac(r31)
    mr r3, r30
    addi r5, r1, 0x240
    addi r6, r1, 0x294
    addi r7, r1, 0x234
    addi r8, r1, 0x21c
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r30, r3
    L80110590:
    extsb. r0, r29
    beq L801105A4
    addi r3, r1, 0x240
    li r4, -0x1
    bl DestroyString
    L801105A4:
    mr r3, r30
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r30)
    lfs f1, 0x104(r4)
    lwz r12, 0x34(r12)
    lfs f2, 0x108(r4)
    lfs f3, 0x10c(r4)
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80151894
    lwz r3, 0xac(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    L801105E8:
    addi r3, r1, 0x294
    li r4, -0x1
    bl DestroyString
    L801105F4:
    mr r3, r31
    li r4, 0x2c
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80110850
    li r0, 0x0
    stw r0, 0x28c(r1)
    stw r0, 0x288(r1)
    stw r0, 0x290(r1)
    stw r0, 0x28c(r1)
    lwz r0, 0x1cc(r31)
    cmpwi r0, 0x2
    beq L80110670
    bge L80110638
    cmpwi r0, 0x1
    bge L80110644
    b L801106C8
    L80110638:
    cmpwi r0, 0x4
    bge L801106C8
    b L8011069C
    L80110644:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x55
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x288
    addi r4, r4, 0x55
    bl SetString
    b L801106D8
    L80110670:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x66
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x288
    addi r4, r4, 0x66
    bl SetString
    b L801106D8
    L8011069C:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x77
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x288
    addi r4, r4, 0x77
    bl SetString
    b L801106D8
    L801106C8:
    addi r3, r1, 0x288
    li r4, -0x1
    bl DestroyString
    b L80110850
    L801106D8:
    lfs f0, lbl_8036A184(r0)
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    stfs f0, 0x1c4(r1)
    addi r3, r3, 0x4e
    stfs f0, 0x1c0(r1)
    stfs f0, 0x1bc(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x288(r1)
    addi r3, r1, 0x288
    li r4, 0x0
    addi r6, r6, 0x4e
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80110844
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x1c8
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x1cc(r1)
    li r29, 0x0
    lfs f2, 0x1c8(r1)
    li r3, 0xc8
    lfs f1, 0x1d0(r1)
    stfs f0, 0x1c0(r1)
    lfs f0, lbl_8036A184(r0)
    stfs f2, 0x1bc(r1)
    stfs f1, 0x1c4(r1)
    stfs f0, 0x1c0(r1)
    bl HeapAlloc
    mr. r30, r3
    beq L801107EC
    mr r4, r31
    addi r3, r1, 0x1e0
    bl fn_800DBB74
    lwz r10, 0x1e0(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x1e4(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x1e8(r1)
    addi r3, r1, 0x1f8
    lwz r7, 0x1bc(r1)
    addi r4, r4, 0x51
    lwz r6, 0x1c0(r1)
    addi r5, r1, 0x10
    lwz r0, 0x1c4(r1)
    stw r10, 0x1d4(r1)
    stw r9, 0x1d8(r1)
    stw r8, 0x1dc(r1)
    stw r7, 0x1ec(r1)
    stw r6, 0x1f0(r1)
    stw r0, 0x1f4(r1)
    bl ConstructString
    lwz r4, 0xac(r31)
    mr r3, r30
    addi r5, r1, 0x1f8
    addi r6, r1, 0x288
    addi r7, r1, 0x1ec
    addi r8, r1, 0x1d4
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r30, r3
    L801107EC:
    extsb. r0, r29
    beq L80110800
    addi r3, r1, 0x1f8
    li r4, -0x1
    bl DestroyString
    L80110800:
    mr r3, r30
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r30)
    lfs f1, 0x104(r4)
    lwz r12, 0x34(r12)
    lfs f2, 0x108(r4)
    lfs f3, 0x10c(r4)
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80151894
    lwz r3, 0xac(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    L80110844:
    addi r3, r1, 0x288
    li r4, -0x1
    bl DestroyString
    L80110850:
    mr r3, r31
    li r4, 0x2d
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L8011086C
    mr r3, r31
    bl fn_80111740
    L8011086C:
    mr r3, r31
    li r4, 0x2e
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80110AC8
    li r0, 0x0
    stw r0, 0x280(r1)
    stw r0, 0x27c(r1)
    stw r0, 0x284(r1)
    stw r0, 0x280(r1)
    lwz r0, 0x1cc(r31)
    cmpwi r0, 0x2
    beq L801108E8
    bge L801108B0
    cmpwi r0, 0x1
    bge L801108BC
    b L80110940
    L801108B0:
    cmpwi r0, 0x4
    bge L80110940
    b L80110914
    L801108BC:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x88
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x27c
    addi r4, r4, 0x88
    bl SetString
    b L80110950
    L801108E8:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x99
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x27c
    addi r4, r4, 0x99
    bl SetString
    b L80110950
    L80110914:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0xaa
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x27c
    addi r4, r4, 0xaa
    bl SetString
    b L80110950
    L80110940:
    addi r3, r1, 0x27c
    li r4, -0x1
    bl DestroyString
    b L80110AC8
    L80110950:
    lfs f0, lbl_8036A184(r0)
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    stfs f0, 0x17c(r1)
    addi r3, r3, 0x4e
    stfs f0, 0x178(r1)
    stfs f0, 0x174(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x27c(r1)
    addi r3, r1, 0x27c
    li r4, 0x0
    addi r6, r6, 0x4e
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80110ABC
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x180
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x184(r1)
    li r29, 0x0
    lfs f2, 0x180(r1)
    li r3, 0xc8
    lfs f1, 0x188(r1)
    stfs f0, 0x178(r1)
    lfs f0, lbl_8036A184(r0)
    stfs f2, 0x174(r1)
    stfs f1, 0x17c(r1)
    stfs f0, 0x178(r1)
    bl HeapAlloc
    mr. r30, r3
    beq L80110A64
    mr r4, r31
    addi r3, r1, 0x198
    bl fn_800DBB74
    lwz r10, 0x198(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x19c(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x1a0(r1)
    addi r3, r1, 0x1b0
    lwz r7, 0x174(r1)
    addi r4, r4, 0x51
    lwz r6, 0x178(r1)
    addi r5, r1, 0xc
    lwz r0, 0x17c(r1)
    stw r10, 0x18c(r1)
    stw r9, 0x190(r1)
    stw r8, 0x194(r1)
    stw r7, 0x1a4(r1)
    stw r6, 0x1a8(r1)
    stw r0, 0x1ac(r1)
    bl ConstructString
    lwz r4, 0xac(r31)
    mr r3, r30
    addi r5, r1, 0x1b0
    addi r6, r1, 0x27c
    addi r7, r1, 0x1a4
    addi r8, r1, 0x18c
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r30, r3
    L80110A64:
    extsb. r0, r29
    beq L80110A78
    addi r3, r1, 0x1b0
    li r4, -0x1
    bl DestroyString
    L80110A78:
    mr r3, r30
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r30)
    lfs f1, 0x104(r4)
    lwz r12, 0x34(r12)
    lfs f2, 0x108(r4)
    lfs f3, 0x10c(r4)
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80151894
    lwz r3, 0xac(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    L80110ABC:
    addi r3, r1, 0x27c
    li r4, -0x1
    bl DestroyString
    L80110AC8:
    mr r3, r31
    li r4, 0x3c
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80110D24
    li r0, 0x0
    stw r0, 0x274(r1)
    stw r0, 0x270(r1)
    stw r0, 0x278(r1)
    stw r0, 0x274(r1)
    lwz r0, 0x1cc(r31)
    cmpwi r0, 0x2
    beq L80110B44
    bge L80110B0C
    cmpwi r0, 0x1
    bge L80110B18
    b L80110B9C
    L80110B0C:
    cmpwi r0, 0x4
    bge L80110B9C
    b L80110B70
    L80110B18:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0xbb
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x270
    addi r4, r4, 0xbb
    bl SetString
    b L80110BAC
    L80110B44:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0xcc
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x270
    addi r4, r4, 0xcc
    bl SetString
    b L80110BAC
    L80110B70:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0xdd
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x270
    addi r4, r4, 0xdd
    bl SetString
    b L80110BAC
    L80110B9C:
    addi r3, r1, 0x270
    li r4, -0x1
    bl DestroyString
    b L80110D24
    L80110BAC:
    lfs f0, lbl_8036A184(r0)
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    stfs f0, 0x134(r1)
    addi r3, r3, 0x4e
    stfs f0, 0x130(r1)
    stfs f0, 0x12c(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x270(r1)
    addi r3, r1, 0x270
    li r4, 0x0
    addi r6, r6, 0x4e
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80110D18
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x138
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x13c(r1)
    li r29, 0x0
    lfs f2, 0x138(r1)
    li r3, 0xc8
    lfs f1, 0x140(r1)
    stfs f0, 0x130(r1)
    lfs f0, lbl_8036A184(r0)
    stfs f2, 0x12c(r1)
    stfs f1, 0x134(r1)
    stfs f0, 0x130(r1)
    bl HeapAlloc
    mr. r30, r3
    beq L80110CC0
    mr r4, r31
    addi r3, r1, 0x150
    bl fn_800DBB74
    lwz r10, 0x150(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x154(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x158(r1)
    addi r3, r1, 0x168
    lwz r7, 0x12c(r1)
    addi r4, r4, 0x51
    lwz r6, 0x130(r1)
    addi r5, r1, 0x8
    lwz r0, 0x134(r1)
    stw r10, 0x144(r1)
    stw r9, 0x148(r1)
    stw r8, 0x14c(r1)
    stw r7, 0x15c(r1)
    stw r6, 0x160(r1)
    stw r0, 0x164(r1)
    bl ConstructString
    lwz r4, 0xac(r31)
    mr r3, r30
    addi r5, r1, 0x168
    addi r6, r1, 0x270
    addi r7, r1, 0x15c
    addi r8, r1, 0x144
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r30, r3
    L80110CC0:
    extsb. r0, r29
    beq L80110CD4
    addi r3, r1, 0x168
    li r4, -0x1
    bl DestroyString
    L80110CD4:
    mr r3, r30
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r30)
    lfs f1, 0x104(r4)
    lwz r12, 0x34(r12)
    lfs f2, 0x108(r4)
    lfs f3, 0x10c(r4)
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80151894
    lwz r3, 0xac(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    L80110D18:
    addi r3, r1, 0x270
    li r4, -0x1
    bl DestroyString
    L80110D24:
    mr r3, r31
    li r4, 0xc
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80110F40
    lwz r0, 0x1b8(r31)
    cmpwi r0, 0x1
    bne L80110F40
    lwz r0, 0x19c(r31)
    cmpwi r0, 0x0
    beq L80110E20
    lwz r0, 0x118(r31)
    cmplwi r0, 0x0
    bne L80110D6C
    lfs f0, 0x48(r31)
    lfs f1, lbl_8036A184(r0)
    lfs f2, 0x50(r31)
    b L80110E10
    L80110D6C:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x114
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x118(r31)
    addi r3, r1, 0x120
    lfs f31, 0x114(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x48(r31)
    addi r3, r1, 0x108
    lfs f2, lbl_8036A184(r0)
    mr r4, r3
    fsubs f1, f31, f0
    lfs f3, 0x120(r1)
    stfs f2, 0x100(r1)
    lfs f0, lbl_8036A188(r0)
    fsubs f1, f3, f1
    stfs f2, 0x104(r1)
    stfs f1, 0xfc(r1)
    lfs f1, 0x60(r31)
    fneg f1, f1
    stfs f2, 0x10c(r1)
    stfs f2, 0x110(r1)
    stfs f1, 0x108(r1)
    lfs f1, 0x128(r31)
    fmuls f1, f1, f0
    bl fn_802031CC
    addi r3, r1, 0xfc
    addi r4, r1, 0x108
    mr r5, r3
    bl fn_80203184
    lfs f1, lbl_8036A184(r0)
    lfs f0, 0xfc(r1)
    fmr f2, f1
    L80110E10:
    stfs f0, 0x384(r1)
    stfs f1, 0x388(r1)
    stfs f2, 0x38c(r1)
    b L80110EEC
    L80110E20:
    lwz r0, 0x118(r31)
    cmplwi r0, 0x0
    bne L80110E3C
    lfs f0, 0x48(r31)
    lfs f1, lbl_8036A184(r0)
    lfs f2, 0x50(r31)
    b L80110EE0
    L80110E3C:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0xe4
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x118(r31)
    addi r3, r1, 0xf0
    lfs f31, 0xe4(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x48(r31)
    addi r3, r1, 0xd8
    lfs f2, lbl_8036A184(r0)
    mr r4, r3
    fsubs f1, f31, f0
    lfs f3, 0xf0(r1)
    stfs f2, 0xd0(r1)
    lfs f0, lbl_8036A18C(r0)
    fsubs f1, f3, f1
    stfs f2, 0xd4(r1)
    stfs f1, 0xcc(r1)
    lfs f1, 0x60(r31)
    fneg f1, f1
    stfs f2, 0xdc(r1)
    stfs f2, 0xe0(r1)
    stfs f1, 0xd8(r1)
    lfs f1, 0x128(r31)
    fmuls f1, f1, f0
    bl fn_802031CC
    addi r3, r1, 0xcc
    addi r4, r1, 0xd8
    mr r5, r3
    bl fn_80203184
    lfs f1, lbl_8036A184(r0)
    lfs f0, 0xcc(r1)
    fmr f2, f1
    L80110EE0:
    stfs f0, 0x384(r1)
    stfs f1, 0x388(r1)
    stfs f2, 0x38c(r1)
    L80110EEC:
    li r3, 0x0
    li r0, 0x1
    stb r3, 0x195(r31)
    mr r3, r31
    lwz r6, 0x384(r1)
    li r4, 0xd
    stb r0, 0x194(r31)
    lwz r5, 0x388(r1)
    lwz r0, 0x38c(r1)
    stw r6, 0x36c(r1)
    stw r5, 0x370(r1)
    stw r0, 0x374(r1)
    lwz r5, 0xcc(r31)
    bl fn_800E5200
    lwz r0, 0xcc(r31)
    addi r4, r1, 0x36c
    subf r5, r0, r3
    mr r3, r31
    bl fn_800DB67C
    li r0, 0x0
    stb r0, 0x1a8(r31)
    L80110F40:
    mr r3, r31
    li r4, 0x5
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L801110A0
    lwz r0, 0x1b8(r31)
    cmpwi r0, 0x1
    bne L801110A0
    lwz r30, 0x118(r31)
    cmplwi r30, 0x0
    beq L80111018
    lwz r12, 0x40(r30)
    mr r4, r30
    lwz r5, lbl_80368278(r0)
    addi r3, r1, 0xb4
    lwz r12, 0x38(r12)
    lfs f31, 0x100(r5)
    li r5, 0x0
    mtctr r12
    bctrl
    lwz r4, 0x118(r30)
    addi r3, r1, 0xc0
    lfs f30, 0xb4(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A184(r0)
    addi r3, r1, 0xa8
    stfs f30, 0x90(r1)
    mr r4, r3
    stfs f1, 0x94(r1)
    stfs f1, 0x98(r1)
    lfs f0, 0x60(r30)
    fneg f0, f0
    stfs f1, 0xac(r1)
    stfs f1, 0xb0(r1)
    stfs f0, 0xa8(r1)
    bl fn_802031E8
    fmr f1, f31
    addi r3, r1, 0xa8
    mr r4, r3
    bl fn_802031CC
    addi r3, r1, 0x90
    addi r4, r1, 0xa8
    addi r5, r1, 0x9c
    bl fn_80203184
    lfs f0, lbl_8036A184(r0)
    lfs f1, 0x9c(r1)
    stfs f0, 0x388(r1)
    stfs f1, 0x384(r1)
    stfs f0, 0x38c(r1)
    b L8011104C
    L80111018:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x360
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x360(r1)
    lfs f1, 0x364(r1)
    lfs f0, 0x368(r1)
    stfs f2, 0x384(r1)
    stfs f1, 0x388(r1)
    stfs f0, 0x38c(r1)
    L8011104C:
    li r0, 0x0
    lwz r6, 0x384(r1)
    stb r0, 0x195(r31)
    mr r3, r31
    lwz r5, 0x388(r1)
    li r4, 0xd
    lwz r0, 0x38c(r1)
    stw r6, 0x354(r1)
    stw r5, 0x358(r1)
    stw r0, 0x35c(r1)
    lwz r5, 0xcc(r31)
    bl fn_800E5200
    lwz r0, 0xcc(r31)
    addi r4, r1, 0x354
    subf r5, r0, r3
    mr r3, r31
    bl fn_800DB67C
    mr r3, r31
    bl fn_80111740
    li r0, 0x0
    stb r0, 0x1a8(r31)
    L801110A0:
    lwz r4, lbl_80368278(r0)
    mr r3, r31
    lwz r4, 0x16c(r4)
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L801111FC
    lwz r30, 0x118(r31)
    cmplwi r30, 0x0
    beq L80111170
    lwz r12, 0x40(r30)
    mr r4, r30
    lwz r5, lbl_80368278(r0)
    addi r3, r1, 0x78
    lwz r12, 0x38(r12)
    lfs f31, 0x17c(r5)
    li r5, 0x0
    mtctr r12
    bctrl
    lwz r4, 0x118(r30)
    addi r3, r1, 0x84
    lfs f30, 0x78(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A184(r0)
    addi r3, r1, 0x6c
    stfs f30, 0x54(r1)
    mr r4, r3
    stfs f1, 0x58(r1)
    stfs f1, 0x5c(r1)
    lfs f0, 0x60(r30)
    fneg f0, f0
    stfs f1, 0x70(r1)
    stfs f1, 0x74(r1)
    stfs f0, 0x6c(r1)
    bl fn_802031E8
    fmr f1, f31
    addi r3, r1, 0x6c
    mr r4, r3
    bl fn_802031CC
    addi r3, r1, 0x54
    addi r4, r1, 0x6c
    addi r5, r1, 0x60
    bl fn_80203184
    lfs f0, lbl_8036A184(r0)
    lfs f1, 0x60(r1)
    stfs f0, 0x388(r1)
    stfs f1, 0x384(r1)
    stfs f0, 0x38c(r1)
    b L801111A4
    L80111170:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x348
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0x348(r1)
    lfs f1, 0x34c(r1)
    lfs f0, 0x350(r1)
    stfs f2, 0x384(r1)
    stfs f1, 0x388(r1)
    stfs f0, 0x38c(r1)
    L801111A4:
    li r0, 0x0
    lwz r4, 0x384(r1)
    stb r0, 0x195(r31)
    mr r3, r31
    lwz r5, 0x388(r1)
    lwz r0, 0x38c(r1)
    stw r4, 0x33c(r1)
    lwz r4, lbl_80368278(r0)
    stw r5, 0x340(r1)
    stw r0, 0x344(r1)
    lwz r4, 0x170(r4)
    lwz r5, 0xcc(r31)
    bl fn_800E5200
    lwz r0, 0xcc(r31)
    addi r4, r1, 0x33c
    subf r5, r0, r3
    mr r3, r31
    bl fn_800DB67C
    mr r3, r31
    bl fn_80111740
    li r0, 0x0
    stb r0, 0x1a8(r31)
    L801111FC:
    lwz r4, lbl_80368278(r0)
    mr r3, r31
    lwz r4, 0x174(r4)
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80111338
    lwz r0, 0x118(r31)
    cmplwi r0, 0x0
    bne L80111230
    lfs f0, 0x48(r31)
    lfs f1, lbl_8036A184(r0)
    lfs f2, 0x50(r31)
    b L801112D4
    L80111230:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x3c
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x118(r31)
    addi r3, r1, 0x48
    lfs f30, 0x3c(r1)
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x48(r31)
    addi r3, r1, 0x30
    lfs f2, lbl_8036A184(r0)
    mr r4, r3
    fsubs f1, f30, f0
    lfs f3, 0x48(r1)
    stfs f2, 0x28(r1)
    lfs f0, lbl_8036A18C(r0)
    fsubs f1, f3, f1
    stfs f2, 0x2c(r1)
    stfs f1, 0x24(r1)
    lfs f1, 0x60(r31)
    fneg f1, f1
    stfs f2, 0x34(r1)
    stfs f2, 0x38(r1)
    stfs f1, 0x30(r1)
    lfs f1, 0x128(r31)
    fmuls f1, f1, f0
    bl fn_802031CC
    addi r3, r1, 0x24
    addi r4, r1, 0x30
    mr r5, r3
    bl fn_80203184
    lfs f1, lbl_8036A184(r0)
    lfs f0, 0x24(r1)
    fmr f2, f1
    L801112D4:
    stfs f0, 0x384(r1)
    li r0, 0x0
    mr r3, r31
    stfs f1, 0x388(r1)
    lwz r6, 0x384(r1)
    stb r0, 0x195(r31)
    lwz r5, 0x388(r1)
    stfs f2, 0x38c(r1)
    lwz r4, lbl_80368278(r0)
    lwz r0, 0x38c(r1)
    stw r6, 0x330(r1)
    stw r5, 0x334(r1)
    stw r0, 0x338(r1)
    lwz r4, 0x178(r4)
    lwz r5, 0xcc(r31)
    bl fn_800E5200
    lwz r0, 0xcc(r31)
    addi r4, r1, 0x330
    subf r5, r0, r3
    mr r3, r31
    bl fn_800DB67C
    mr r3, r31
    bl fn_80111740
    li r0, 0x0
    stb r0, 0x1a8(r31)
    L80111338:
    mr r3, r31
    li r4, 0xe
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80111448
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L80111400
    bl fn_80199310
    mr r30, r3
    lwz r3, 0x11c(r31)
    bl fn_800DF670
    cmpwi r30, 0x3
    bne L8011138C
    lis r4, lbl_80273DF8@ha
    lwz r3, 0x11c(r31)
    addi r5, r4, lbl_80273DF8@l
    mr r4, r31
    addi r5, r5, 0xee
    bl fn_800E4FE8
    b L801113A4
    L8011138C:
    lis r4, lbl_80273DF8@ha
    lwz r3, 0x11c(r31)
    addi r5, r4, lbl_80273DF8@l
    mr r4, r31
    addi r5, r5, 0xf5
    bl fn_800E4FE8
    L801113A4:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x24c
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x18
    addi r4, r4, 0xfc
    bl ConstructString
    lwz r3, 0x11c(r31)
    bl fn_801992F8
    mr r4, r3
    addi r3, r1, 0x258
    addi r5, r1, 0x24c
    bl fn_800CBF24
    addi r3, r31, 0x154
    addi r4, r1, 0x258
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x258
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x24c
    li r4, -0x1
    bl DestroyString
    L80111400:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x264
    addi r5, r4, lbl_80273DF8@l
    addi r4, r31, 0x154
    addi r5, r5, 0xfe
    bl ConcatString
    lwz r3, 0xdc(r31)
    addi r4, r1, 0x264
    bl fn_800DDAA4
    cntlzw r0, r3
    addi r3, r1, 0x264
    srwi r30, r0, 5
    li r4, -0x1
    bl DestroyString
    clrlwi. r0, r30, 24
    beq L80111448
    li r0, 0x1
    stb r0, 0x1a4(r31)
    L80111448:
    mr r3, r31
    li r4, 0x3
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80111464
    li r0, 0x1
    stb r0, 0x1b4(r31)
    L80111464:
    lwz r3, lbl_80368278(r0)
    lwz r4, 0x194(r3)
    cmpwi r4, 0x0
    beq L801115BC
    mr r3, r31
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L801115BC
    lwz r0, 0x11c(r31)
    cmplwi r0, 0x0
    beq L801115BC
    lwz r4, 0x120(r31)
    cmplwi r4, 0x0
    beq L801114CC
    lis r3, lbl_80273DF8@ha
    addi r5, r3, lbl_80273DF8@l
    addi r3, r1, 0x324
    addi r5, r5, 0x103
    bl fn_800E4E7C
    lfs f2, 0x324(r1)
    lfs f1, 0x328(r1)
    lfs f0, 0x32c(r1)
    stfs f2, 0x378(r1)
    stfs f1, 0x37c(r1)
    stfs f0, 0x380(r1)
    b L801114FC
    L801114CC:
    lis r3, lbl_80273DF8@ha
    mr r4, r0
    addi r5, r3, lbl_80273DF8@l
    addi r3, r1, 0x318
    addi r5, r5, 0x103
    bl fn_800E4E7C
    lfs f2, 0x318(r1)
    lfs f1, 0x31c(r1)
    lfs f0, 0x320(r1)
    stfs f2, 0x378(r1)
    stfs f1, 0x37c(r1)
    stfs f0, 0x380(r1)
    L801114FC:
    li r29, 0x0
    li r3, 0xc8
    bl HeapAlloc
    mr. r30, r3
    beq L80111590
    mr r4, r31
    addi r3, r1, 0x300
    bl fn_800DBB74
    lwz r10, 0x300(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x304(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x308(r1)
    addi r3, r1, 0x2e8
    lwz r7, 0x378(r1)
    addi r4, r4, 0x51
    lwz r6, 0x37c(r1)
    addi r5, r1, 0x20
    lwz r0, 0x380(r1)
    stw r10, 0x30c(r1)
    stw r9, 0x310(r1)
    stw r8, 0x314(r1)
    stw r7, 0x2f4(r1)
    stw r6, 0x2f8(r1)
    stw r0, 0x2fc(r1)
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    mr r3, r30
    lwz r4, 0xac(r31)
    addi r5, r1, 0x2e8
    addi r6, r6, 0x19c
    addi r7, r1, 0x2f4
    addi r8, r1, 0x30c
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r30, r3
    L80111590:
    lwz r3, 0xac(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r29
    beq L801115BC
    addi r3, r1, 0x2e8
    li r4, -0x1
    bl DestroyString
    L801115BC:
    lwz r3, lbl_80368278(r0)
    lwz r4, 0x198(r3)
    cmpwi r4, 0x0
    beq L80111714
    mr r3, r31
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L80111714
    lwz r0, 0x11c(r31)
    cmplwi r0, 0x0
    beq L80111714
    lwz r4, 0x120(r31)
    cmplwi r4, 0x0
    beq L80111624
    lis r3, lbl_80273DF8@ha
    addi r5, r3, lbl_80273DF8@l
    addi r3, r1, 0x2dc
    addi r5, r5, 0x103
    bl fn_800E4E7C
    lfs f2, 0x2dc(r1)
    lfs f1, 0x2e0(r1)
    lfs f0, 0x2e4(r1)
    stfs f2, 0x378(r1)
    stfs f1, 0x37c(r1)
    stfs f0, 0x380(r1)
    b L80111654
    L80111624:
    lis r3, lbl_80273DF8@ha
    mr r4, r0
    addi r5, r3, lbl_80273DF8@l
    addi r3, r1, 0x2d0
    addi r5, r5, 0x103
    bl fn_800E4E7C
    lfs f2, 0x2d0(r1)
    lfs f1, 0x2d4(r1)
    lfs f0, 0x2d8(r1)
    stfs f2, 0x378(r1)
    stfs f1, 0x37c(r1)
    stfs f0, 0x380(r1)
    L80111654:
    li r29, 0x0
    li r3, 0xc8
    bl HeapAlloc
    mr. r30, r3
    beq L801116E8
    mr r4, r31
    addi r3, r1, 0x2b8
    bl fn_800DBB74
    lwz r10, 0x2b8(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x2bc(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x2c0(r1)
    addi r3, r1, 0x2a0
    lwz r7, 0x378(r1)
    addi r4, r4, 0x51
    lwz r6, 0x37c(r1)
    addi r5, r1, 0x1c
    lwz r0, 0x380(r1)
    stw r10, 0x2c4(r1)
    stw r9, 0x2c8(r1)
    stw r8, 0x2cc(r1)
    stw r7, 0x2ac(r1)
    stw r6, 0x2b0(r1)
    stw r0, 0x2b4(r1)
    bl ConstructString
    lwz r6, lbl_80368278(r0)
    mr r3, r30
    lwz r4, 0xac(r31)
    addi r5, r1, 0x2a0
    addi r6, r6, 0x1a8
    addi r7, r1, 0x2ac
    addi r8, r1, 0x2c4
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r30, r3
    L801116E8:
    lwz r3, 0xac(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r29
    beq L80111714
    addi r3, r1, 0x2a0
    li r4, -0x1
    bl DestroyString
    L80111714:
    psq_l f31, 0x3b8(r1), 0, 0
    lfd f31, 0x3b0(r1)
    psq_l f30, 0x3a8(r1), 0, 0
    lfd f30, 0x3a0(r1)
    lwz r31, 0x39c(r1)
    lwz r30, 0x398(r1)
    lwz r0, 0x3c4(r1)
    lwz r29, 0x394(r1)
    mtlr r0
    addi r1, r1, 0x3c0
    blr
}

asm void fn_80111740(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r4, lbl_80273DF8@ha
    stw r0, 0x74(r1)
    li r0, 0x0
    addi r4, r4, lbl_80273DF8@l
    stw r31, 0x6c(r1)
    mr r31, r3
    addi r3, r4, 0x109
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    stw r0, 0x58(r1)
    stw r0, 0x54(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x58(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x109
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111888
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x10e
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x10e
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111888
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x113
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x113
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111888
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x118
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x118
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111888
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x11d
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x11d
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L80111898
    L80111888:
    addi r3, r1, 0x54
    li r4, -0x1
    bl DestroyString
    b L80111ACC
    L80111898:
    lwz r0, 0x1cc(r31)
    cmpwi r0, 0x2
    beq L801118EC
    bge L801118B4
    cmpwi r0, 0x1
    bge L801118C0
    b L80111944
    L801118B4:
    cmpwi r0, 0x4
    bge L80111944
    b L80111918
    L801118C0:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x122
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x54
    addi r4, r4, 0x122
    bl SetString
    b L80111954
    L801118EC:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x133
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x54
    addi r4, r4, 0x133
    bl SetString
    b L80111954
    L80111918:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x144
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x54
    addi r4, r4, 0x144
    bl SetString
    b L80111954
    L80111944:
    addi r3, r1, 0x54
    li r4, -0x1
    bl DestroyString
    b L80111ACC
    L80111954:
    lfs f0, lbl_8036A184(r0)
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    stfs f0, 0x14(r1)
    addi r3, r3, 0x4e
    stfs f0, 0x10(r1)
    stfs f0, 0xc(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x54(r1)
    addi r3, r1, 0x54
    li r4, 0x0
    addi r6, r6, 0x4e
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111AC0
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x18
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x1c(r1)
    li r29, 0x0
    lfs f2, 0x18(r1)
    li r3, 0xc8
    lfs f1, 0x20(r1)
    stfs f0, 0x10(r1)
    lfs f0, lbl_8036A184(r0)
    stfs f2, 0xc(r1)
    stfs f1, 0x14(r1)
    stfs f0, 0x10(r1)
    bl HeapAlloc
    mr. r30, r3
    beq L80111A68
    mr r4, r31
    addi r3, r1, 0x30
    bl fn_800DBB74
    lwz r10, 0x30(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x34(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x38(r1)
    addi r3, r1, 0x48
    lwz r7, 0xc(r1)
    addi r4, r4, 0x51
    lwz r6, 0x10(r1)
    addi r5, r1, 0x8
    lwz r0, 0x14(r1)
    stw r10, 0x24(r1)
    stw r9, 0x28(r1)
    stw r8, 0x2c(r1)
    stw r7, 0x3c(r1)
    stw r6, 0x40(r1)
    stw r0, 0x44(r1)
    bl ConstructString
    lwz r4, 0xac(r31)
    mr r3, r30
    addi r5, r1, 0x48
    addi r6, r1, 0x54
    addi r7, r1, 0x3c
    addi r8, r1, 0x24
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r30, r3
    L80111A68:
    extsb. r0, r29
    beq L80111A7C
    addi r3, r1, 0x48
    li r4, -0x1
    bl DestroyString
    L80111A7C:
    mr r3, r30
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r30)
    lfs f1, 0x104(r4)
    lwz r12, 0x34(r12)
    lfs f2, 0x108(r4)
    lfs f3, 0x10c(r4)
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80151894
    lwz r3, 0xac(r31)
    mr r4, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    L80111AC0:
    addi r3, r1, 0x54
    li r4, -0x1
    bl DestroyString
    L80111ACC:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80111AE8(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lfs f0, lbl_8036A184(r0)
    lis r6, lbl_80273DF8@ha
    stw r0, 0x74(r1)
    addi r6, r6, lbl_80273DF8@l
    stmw r27, 0x5c(r1)
    mr r29, r3
    mr r30, r4
    mr r31, r5
    stfs f0, 0x50(r1)
    addi r3, r6, 0x4e
    stfs f0, 0x4c(r1)
    stfs f0, 0x48(r1)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x0(r30)
    mr r3, r30
    li r4, 0x0
    addi r6, r6, 0x4e
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111C78
    lwz r12, 0x40(r29)
    mr r4, r29
    addi r3, r1, 0x3c
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x40(r1)
    li r27, 0x0
    lfs f2, 0x3c(r1)
    li r3, 0xc8
    lfs f1, 0x44(r1)
    stfs f0, 0x4c(r1)
    lfs f0, lbl_8036A184(r0)
    stfs f2, 0x48(r1)
    stfs f1, 0x50(r1)
    stfs f0, 0x4c(r1)
    bl HeapAlloc
    mr. r28, r3
    beq L80111C18
    mr r4, r29
    addi r3, r1, 0x24
    bl fn_800DBB74
    lwz r10, 0x24(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x28(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x2c(r1)
    addi r3, r1, 0xc
    lwz r7, 0x48(r1)
    addi r4, r4, 0x51
    lwz r6, 0x4c(r1)
    addi r5, r1, 0x8
    lwz r0, 0x50(r1)
    stw r10, 0x30(r1)
    stw r9, 0x34(r1)
    stw r8, 0x38(r1)
    stw r7, 0x18(r1)
    stw r6, 0x1c(r1)
    stw r0, 0x20(r1)
    bl ConstructString
    lwz r4, 0xac(r29)
    mr r3, r28
    mr r6, r30
    addi r5, r1, 0xc
    addi r7, r1, 0x18
    addi r8, r1, 0x30
    li r27, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r28, r3
    L80111C18:
    extsb. r0, r27
    beq L80111C2C
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    L80111C2C:
    mr r3, r28
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r28)
    lfs f1, 0x104(r4)
    lwz r12, 0x34(r12)
    lfs f2, 0x108(r4)
    lfs f3, 0x10c(r4)
    mtctr r12
    bctrl
    clrlwi. r0, r31, 24
    beq L80111C60
    mr r3, r28
    bl fn_80151894
    L80111C60:
    lwz r3, 0xac(r29)
    mr r4, r28
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    L80111C78:
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80111C8C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    mr r30, r4
    li r27, 0x0
    li r28, 0x0
    li r29, 0x50
    lwz r0, 0x1d0(r3)
    cmpwi r0, 0x0
    bne L80111CC0
    li r29, 0x64
    L80111CC0:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x155
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x155
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111D68
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x15a
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x15a
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111D68
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x15f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x15f
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L80111D90
    L80111D68:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x164
    clrlwi r4, r29, 24
    bl fn_80147578
    li r27, 0x1
    b L80112564
    L80111D90:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x178
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x178
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111E70
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x17d
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x17d
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111E70
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x182
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x182
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111E70
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x187
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x187
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L80111E98
    L80111E70:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x18c
    clrlwi r4, r29, 24
    bl fn_80147578
    li r27, 0x1
    b L80112564
    L80111E98:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1a0
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x1a0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111F40
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1a5
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x1a5
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111F40
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1aa
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x1aa
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L80111F68
    L80111F40:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x1af
    clrlwi r4, r29, 24
    bl fn_80147578
    li r28, 0x1
    b L80112564
    L80111F68:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c3
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x1c3
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80111FD8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c8
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x1c8
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L80112000
    L80111FD8:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x1cd
    clrlwi r4, r29, 24
    bl fn_80147578
    li r28, 0x1
    b L80112564
    L80112000:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1e1
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x1e1
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L801120A8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1e6
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x1e6
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L801120A8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1eb
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x1eb
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L801120CC
    L801120A8:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x1f0
    clrlwi r4, r29, 24
    bl fn_80147578
    b L80112564
    L801120CC:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x205
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x205
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L80112128
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x20a
    clrlwi r4, r29, 24
    bl fn_80147578
    b L80112564
    L80112128:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x109
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x109
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80112240
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x10e
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x10e
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80112240
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x113
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x113
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80112240
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x118
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x118
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80112240
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x11d
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x11d
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L8011227C
    L80112240:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x21e
    clrlwi r4, r29, 24
    bl fn_80147578
    lwz r6, lbl_80368278(r0)
    li r4, 0x1
    lwz r3, 0xac(r31)
    li r5, 0x3c
    lfs f1, 0x94(r6)
    bl fn_800E77A0
    b L80112564
    L8011227C:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x232
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x232
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L801123AC
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x237
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x237
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L801123AC
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x23c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x23c
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L801123AC
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x241
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x241
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L801123AC
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x246
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x246
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L801123AC
    addi r3, r31, 0xb0
    li r4, 0x2
    bl fn_80117CC0
    lbz r0, 0x0(r3)
    cmpwi r0, 0x66
    bne L801123D0
    L801123AC:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x24b
    clrlwi r4, r29, 24
    bl fn_80147578
    b L80112564
    L801123D0:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x25f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x25f
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80112520
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x264
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x264
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80112520
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x269
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x269
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80112520
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x26e
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x26e
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80112520
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x273
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x273
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L80112520
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x278
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x278
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L80112544
    L80112520:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x27d
    clrlwi r4, r29, 24
    bl fn_80147578
    b L80112564
    L80112544:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x20a
    clrlwi r4, r29, 24
    bl fn_80147578
    L80112564:
    lwz r0, 0x1d0(r31)
    cmpwi r0, 0x2
    beq L801125E4
    bge L80112580
    cmpwi r0, 0x1
    bge L8011258C
    b L80112690
    L80112580:
    cmpwi r0, 0x4
    bge L80112690
    b L8011263C
    L8011258C:
    clrlwi. r0, r27, 24
    bne L8011259C
    clrlwi. r0, r28, 24
    beq L801125C0
    L8011259C:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x291
    li r4, 0x64
    bl fn_80147578
    b L80112690
    L801125C0:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x2a4
    li r4, 0x64
    bl fn_80147578
    b L80112690
    L801125E4:
    clrlwi. r0, r27, 24
    bne L801125F4
    clrlwi. r0, r28, 24
    beq L80112618
    L801125F4:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x2b7
    li r4, 0x64
    bl fn_80147578
    b L80112690
    L80112618:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x2cb
    li r4, 0x64
    bl fn_80147578
    b L80112690
    L8011263C:
    clrlwi. r0, r27, 24
    bne L8011264C
    clrlwi. r0, r28, 24
    beq L80112670
    L8011264C:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x2df
    li r4, 0x64
    bl fn_80147578
    b L80112690
    L80112670:
    lis r3, lbl_80273DF8@ha
    lfs f1, 0x0(r30)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, 0x4(r30)
    lfs f3, 0x8(r30)
    addi r3, r3, 0x2f2
    li r4, 0x64
    bl fn_80147578
    L80112690:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801126A4(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stw r31, 0xbc(r1)
    mr r31, r5
    stw r30, 0xb8(r1)
    mr r30, r4
    stw r29, 0xb4(r1)
    mr r29, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A184(r0)
    lfs f4, lbl_8036A18C(r0)
    fmr f2, f1
    fmr f3, f1
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    addi r3, r29, 0xbc
    bl GetStringData
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x8
    addi r4, r4, 0x38b
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x5
    bl Prim2DAddPrimitive
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r4, 0x8c(r1)
    lfd f2, lbl_8036A198(r0)
    stw r3, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f1, f0, f2
    stw r3, 0x90(r1)
    lfd f0, 0x90(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    addi r3, r1, 0x8
    bl Prim2DSetText
    lfs f1, lbl_8036A190(r0)
    bl fn_8000727C
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_80007290
    bl Prim2DIncrementPrimCount
    lwz r3, 0xdc(r29)
    addi r4, r29, 0xbc
    bl fn_800DDB94
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x8
    addi r4, r4, 0x38b
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x5
    bl Prim2DAddPrimitive
    addi r0, r31, 0x10
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    stw r3, 0x98(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A198(r0)
    stw r4, 0x9c(r1)
    lfd f0, 0x98(r1)
    stw r0, 0xa4(r1)
    fsubs f1, f0, f2
    stw r3, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    addi r3, r1, 0x8
    bl Prim2DSetText
    lfs f1, lbl_8036A190(r0)
    bl fn_8000727C
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_80007290
    bl Prim2DIncrementPrimCount
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r29, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_80112824(...) {
    nofralloc
    stwu r1, -0x380(r1)
    mflr r0
    stw r0, 0x384(r1)
    li r0, 0x0
    stmw r27, 0x36c(r1)
    mr r30, r3
    mr r27, r4
    li r28, 0x0
    li r3, 0x60
    stw r0, 0x134(r1)
    stw r0, 0x128(r1)
    stw r0, 0x130(r1)
    stw r0, 0x138(r1)
    stw r0, 0x134(r1)
    stw r0, 0x124(r1)
    stw r0, 0x12c(r1)
    stw r0, 0x128(r1)
    bl HeapAlloc
    mr. r31, r3
    beq L801128A4
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x118
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x48
    addi r4, r4, 0x38e
    bl ConstructString
    mr r3, r31
    mr r4, r27
    addi r5, r1, 0x118
    li r28, 0x1
    bl fn_800C91EC
    mr r31, r3
    L801128A4:
    extsb. r0, r28
    beq L801128B8
    addi r3, r1, 0x118
    li r4, -0x1
    bl DestroyString
    L801128B8:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x10c
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x44
    addi r4, r4, 0x393
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x33c
    addi r5, r1, 0x10c
    bl FindTableRecord
    lwz r28, 0x33c(r1)
    addi r3, r1, 0x10c
    li r4, -0x1
    bl DestroyString
    addi r29, r1, 0x31c
    li r27, 0x0
    b L80112978
    L801128FC:
    mr r3, r31
    bl fn_800C8EFC
    mr r4, r31
    addi r3, r1, 0x100
    bl fn_800C8CB4
    addi r3, r1, 0x130
    addi r4, r1, 0x100
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x100
    li r4, -0x1
    bl DestroyString
    mr r4, r31
    addi r3, r1, 0x31c
    bl fn_800C8D58
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x124
    bl SetString
    addi r3, r30, 0x1bc
    addi r4, r1, 0x130
    bl fn_800D59CC
    addi r3, r3, 0xc
    addi r4, r1, 0x124
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r27, r27, 0x1
    L80112978:
    cmpw r27, r28
    blt L801128FC
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xf4
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x40
    addi r4, r4, 0x39a
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x2fc
    addi r5, r1, 0xf4
    bl FindTableRecord
    lfs f0, 0x2fc(r1)
    addi r3, r1, 0xf4
    li r4, -0x1
    stfs f0, 0x124(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xe8
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x3c
    addi r4, r4, 0x3a3
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x2dc
    addi r5, r1, 0xe8
    bl FindTableRecord
    lfs f0, 0x2dc(r1)
    addi r3, r1, 0xe8
    li r4, -0x1
    stfs f0, 0x128(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xdc
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x38
    addi r4, r4, 0x3aa
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x2bc
    addi r5, r1, 0xdc
    bl FindTableRecord
    lwz r0, 0x2bc(r1)
    addi r3, r1, 0xdc
    li r4, -0x1
    stw r0, 0x12c(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xd0
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x34
    addi r4, r4, 0x3b7
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x29c
    addi r5, r1, 0xd0
    bl FindTableRecord
    lwz r0, 0x29c(r1)
    addi r3, r1, 0xd0
    li r4, -0x1
    stw r0, 0x130(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xc4
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x30
    addi r4, r4, 0x3c6
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x27c
    addi r5, r1, 0xc4
    bl FindTableRecord
    lwz r0, 0x27c(r1)
    addi r3, r1, 0xc4
    li r4, -0x1
    stw r0, 0x134(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xb8
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x3d3
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x25c
    addi r5, r1, 0xb8
    bl FindTableRecord
    lwz r0, 0x25c(r1)
    addi r3, r1, 0xb8
    li r4, -0x1
    stw r0, 0x138(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xac
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x28
    addi r4, r4, 0x3e0
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x23c
    addi r5, r1, 0xac
    bl FindTableRecord
    lwz r0, 0x23c(r1)
    addi r3, r1, 0xac
    li r4, -0x1
    stw r0, 0x13c(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xa0
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x24
    addi r4, r4, 0x3ed
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x21c
    addi r5, r1, 0xa0
    bl FindTableRecord
    lwz r0, 0x21c(r1)
    addi r3, r1, 0xa0
    li r4, -0x1
    stw r0, 0x19c(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x94
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x20
    addi r4, r4, 0x3f4
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x1fc
    addi r5, r1, 0x94
    bl FindTableRecord
    lwz r5, 0x1fc(r1)
    addi r3, r1, 0x94
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0x1a1(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x88
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x401
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x1dc
    addi r5, r1, 0x88
    bl FindTableRecord
    lwz r0, 0x1dc(r1)
    addi r3, r1, 0x88
    li r4, -0x1
    stw r0, 0x198(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x7c
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x18
    addi r4, r4, 0x40a
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x1bc
    addi r5, r1, 0x7c
    bl FindTableRecord
    lfs f0, 0x1bc(r1)
    addi r3, r1, 0x7c
    li r4, -0x1
    stfs f0, 0x150(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x70
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x417
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x19c
    addi r5, r1, 0x70
    bl FindTableRecord
    lwz r0, 0x19c(r1)
    addi r3, r1, 0x70
    li r4, -0x1
    stw r0, 0x188(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x64
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x420
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x17c
    addi r5, r1, 0x64
    bl FindTableRecord
    lwz r0, 0x17c(r1)
    addi r3, r1, 0x64
    li r4, -0x1
    stw r0, 0x18c(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x58
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x42d
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x15c
    addi r5, r1, 0x58
    bl FindTableRecord
    lwz r0, 0x15c(r1)
    addi r3, r1, 0x58
    li r4, -0x1
    stw r0, 0x190(r30)
    bl DestroyString
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x4c
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x43a
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x13c
    addi r5, r1, 0x4c
    bl FindTableRecord
    lwz r5, 0x13c(r1)
    addi r3, r1, 0x4c
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0x1b6(r30)
    bl DestroyString
    lfs f1, lbl_8036A184(r0)
    lfs f0, 0x124(r30)
    fcmpu cr0, f1, f0
    bne L80112D34
    lfs f0, lbl_8036A1A0(r0)
    stfs f0, 0x124(r30)
    L80112D34:
    lfs f1, lbl_8036A184(r0)
    lfs f0, 0x128(r30)
    fcmpu cr0, f1, f0
    bne L80112D4C
    lfs f0, lbl_8036A1A4(r0)
    stfs f0, 0x128(r30)
    L80112D4C:
    lwz r0, 0x198(r30)
    cmpwi r0, 0x0
    bne L80112D60
    li r0, 0x1
    stw r0, 0x198(r30)
    L80112D60:
    lfs f1, lbl_8036A184(r0)
    lfs f0, 0x150(r30)
    fcmpu cr0, f1, f0
    bne L80112D7C
    lwz r3, lbl_80368278(r0)
    lfs f0, 0xec(r3)
    stfs f0, 0x150(r30)
    L80112D7C:
    lwz r0, 0x188(r30)
    cmpwi r0, 0x0
    bne L80112D94
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x180(r3)
    stw r0, 0x188(r30)
    L80112D94:
    lwz r0, 0x18c(r30)
    cmpwi r0, 0x0
    bne L80112DAC
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x188(r3)
    stw r0, 0x18c(r30)
    L80112DAC:
    lwz r0, 0x190(r30)
    cmpwi r0, 0x0
    bne L80112DC4
    lwz r3, lbl_80368278(r0)
    lwz r0, 0x184(r3)
    stw r0, 0x190(r30)
    L80112DC4:
    mr r3, r31
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x124
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x130
    li r4, -0x1
    bl DestroyString
    lmw r27, 0x36c(r1)
    lwz r0, 0x384(r1)
    mtlr r0
    addi r1, r1, 0x380
    blr
}
