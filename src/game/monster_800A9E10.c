
extern void fn_80006220(int);
extern void Prim2DSetText(...);
extern void fn_8000727C(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern int fn_8000CEE4(int);
extern void fn_80016DE0(void);
extern unsigned char *fn_80019ED0(int);
extern void fn_8014D2B0(void *, unsigned char);
extern void fn_8014D698(void *, unsigned char, unsigned char, unsigned int, unsigned char);
extern void fn_801662F0(...);
extern void sprintf(...);
extern unsigned char lbl_8026E470[];
extern unsigned char BMapState[];
typedef struct {
    unsigned int f00;
    unsigned int f04;
    unsigned long long seed;
} RandCtx;
extern RandCtx lbl_80331FB8;
extern float lbl_80369BB0;
extern float lbl_80369C20;
extern float lbl_80369C24;
extern double lbl_80369C00;

asm void fn_800A9EA0(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    mr r31, r5
    stw r30, 0x88(r1)
    mr r30, r3
    stw r29, 0x84(r1)
    mr r29, r4
    bl Prim2DBeginStateSetup
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    lfs f0, lbl_80369C20(r0)
    stw r4, 0x4c(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_80369C00(r0)
    stw r3, 0x48(r1)
    lfs f4, lbl_80369BB0(r0)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f1, f0, f2
    stw r3, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x5
    bl Prim2DAddPrimitive
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x58(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369C00(r0)
    stw r4, 0x5c(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f1, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    lwz r3, 0x34(r31)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl Prim2DSetText
    lfs f1, lbl_80369C24(r0)
    bl fn_8000727C
    bl Prim2DIncrementPrimCount
    lbz r3, 0x4(r30)
    extsb r3, r3
    bl fn_80019ED0
    lwz r30, 0x4(r3)
    lbz r29, 0x3c(r3)
    bl fn_801662F0
    lis r4, lbl_8026E470@ha
    mr r7, r3
    addi r4, r4, lbl_8026E470@l
    mr r5, r29
    mr r6, r30
    addi r3, r1, 0x8
    addi r4, r4, 0x213
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x5
    bl Prim2DAddPrimitive
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x68(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369C00(r0)
    stw r4, 0x6c(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    addi r3, r1, 0x8
    bl Prim2DSetText
    lfs f1, lbl_80369C24(r0)
    bl fn_8000727C
    bl Prim2DIncrementPrimCount
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

static inline int fn_800AA078_itemByte(int id) {
    unsigned char *item = fn_80019ED0(id);
    return item[0x3c];
}

int fn_800AA078(void *self) {
    unsigned char saved = BMapState[0xa6];
    fn_80016DE0();
    fn_8014D698(BMapState, (unsigned char)(fn_8000CEE4(0x1e) + 1), 0, 0, 1);
    BMapState[0xa6] = saved;
    fn_8014D2B0(BMapState, fn_800AA078_itemByte(*(signed char *)((char *)self + 4)));
    lbl_80331FB8.seed = 0x0123456789ABCDEFULL;
    fn_80006220(0xa);
    return 5;
}
