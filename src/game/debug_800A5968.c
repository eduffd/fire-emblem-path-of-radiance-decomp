
extern void EvaluateEaseCurve(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetVertex1(...);
extern void Prim2DSetVertex0(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetAlphaScale(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ProcJumpToLabel(...);
extern void *FindProcInstance(void *);
extern void ProcClearCallback(void *);
extern int fn_8005C6A0(void *);
extern void fn_8005C8B4(void *);
extern void fn_8006EEFC(void *, void *);
extern int sprintf(char *, char *, ...);
extern char *strcat(char *, const char *);
extern char *strcpy(char *, const char *);
extern unsigned char lbl_8026E1B0[];
extern unsigned char lbl_8028C678[];
extern float lbl_80369A50;
extern float lbl_80369A54;
extern float lbl_80369A58;
extern float lbl_80369A5C;
extern float lbl_80369A60;
extern float lbl_80369A64;
extern float lbl_80369A68;
extern float lbl_80369A6C;
extern float lbl_80369A70;
extern double lbl_80369A78;

asm void fn_800A5968(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x40
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r3, 0x38(r3)
    addi r3, r3, 0x1
    stw r3, 0x38(r31)
    sth r0, 0x40(r31)
    lwz r0, 0x38(r31)
    cmpwi r0, 0x46
    bge LA59A4
    li r0, 0x0
    stb r0, 0x60(r31)
    LA59A4:
    lwz r0, 0x38(r31)
    cmpwi r0, 0x46
    blt LA5A50
    cmpwi r0, 0x64
    bgt LA5A50
    li r3, 0x8
    lis r0, 0x4330
    stb r3, 0x61(r31)
    li r3, 0x4
    lfd f3, lbl_80369A78(r0)
    lwz r4, 0x38(r31)
    stw r0, 0x8(r1)
    subi r0, r4, 0x46
    lfs f1, lbl_80369A50(r0)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80369A54(r0)
    stw r0, 0xc(r1)
    lfs f4, lbl_80369A58(r0)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x18(r1)
    li r3, 0x0
    lfd f3, lbl_80369A78(r0)
    stfd f0, 0x10(r1)
    lfs f1, lbl_80369A5C(r0)
    lwz r0, 0x14(r1)
    lfs f2, lbl_80369A60(r0)
    sth r0, 0x42(r31)
    lfs f4, lbl_80369A58(r0)
    lwz r4, 0x38(r31)
    subi r0, r4, 0x46
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x60(r31)
    LA5A50:
    lwz r3, 0x38(r31)
    cmpwi r3, 0xc8
    blt LA5AA8
    cmpwi r3, 0xdc
    bgt LA5AA8
    subi r3, r3, 0xc8
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x20(r1)
    lfd f3, lbl_80369A78(r0)
    li r3, 0x0
    stw r4, 0x24(r1)
    lfs f1, lbl_80369A60(r0)
    lfd f0, 0x20(r1)
    lfs f2, lbl_80369A5C(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80369A64(r0)
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x60(r31)
    LA5AA8:
    lwz r0, 0x38(r31)
    cmpwi r0, 0xdc
    ble LA5ABC
    mr r3, r31
    bl ProcClearCallback
    LA5ABC:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369A5C(r0)
    lfs f4, lbl_80369A68(r0)
    fmr f2, f1
    fmr f3, f1
    bl Prim2DSetStateTransform
    li r3, 0xff
    bl Prim2DSetAlphaScale
    lwz r3, 0x34(r31)
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r4, 0x40(r31)
    lis r3, 0x4330
    lha r0, 0x42(r31)
    xoris r4, r4, 0x8000
    lfs f3, lbl_80369A5C(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_80369A78(r0)
    fmr f4, f3
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    lha r5, 0x40(r31)
    lis r4, 0x4330
    lha r3, 0x42(r31)
    addi r5, r5, 0x1e0
    stw r4, 0x10(r1)
    addi r0, r3, 0xa0
    lfd f2, lbl_80369A78(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369A6C(r0)
    stw r3, 0x14(r1)
    lfs f4, lbl_80369A70(r0)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl Prim2DSetVertex1
    lbz r6, 0x60(r31)
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

void fn_800A5BB4(void *arg0) {
    char *p = (char *)arg0;

    if (fn_8005C6A0(p + 0x44) & 0x2000) {
        fn_8006EEFC(p + 0x34, p + 0x44);
        ProcClearCallback(p);
    }
}

void fn_800A5C00(void *arg0) {
    char *p = (char *)arg0;
    char buf[0x10];

    *(int *)(p + 0x38) = 0;
    strcpy(p + 0x44, (char *)lbl_8026E1B0 + 0x2e);
    sprintf(buf, (char *)lbl_8026E1B0 + 0x42, *(int *)(p + 0x30));
    strcat(p + 0x44, buf);
    strcat(p + 0x44, (char *)lbl_8026E1B0 + 0x45);
    fn_8005C8B4(p + 0x44);
}

int fn_800A5C88(void) {
    return FindProcInstance(lbl_8028C678) != 0;
}

asm void fn_800A5CBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028C678@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028C678@l
    bl FindProcInstance
    cmplwi r3, 0x0
    beq LA5CE4
    li r4, 0x63
    bl ProcJumpToLabel
    LA5CE4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
