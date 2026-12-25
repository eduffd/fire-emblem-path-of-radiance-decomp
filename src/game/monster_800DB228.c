
extern void MeasureTextWidth(...);
extern void FindTableRecord(char *, void *, char *);
extern void GetStringData(...);
extern void SetString(char *, char *, int);
extern void DestroyString(char *, int);
extern void ConstructString(char *, char *, char *);
extern void fn_800E4688(char *);
extern void fn_800E7E4C(...);
extern int strlen(char *);
extern char lbl_80271560[];
extern char lbl_8028DE70[];
extern float lbl_80369E60;
extern double lbl_80369E68;


typedef unsigned char u8;

typedef struct { int a, b, c; } S12;

typedef struct { int w[8]; } S20;

asm void fn_800DB228(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r4, r31, 0x1c
    stw r30, 0x28(r1)
    lwz r3, 0x0(r3)
    bl fn_800E7E4C
    lbz r0, 0xb9(r31)
    mr r30, r3
    li r3, 0x0
    cmplwi r0, 0x0
    beq LDB284
    addi r3, r31, 0xac
    bl GetStringData
    lfs f1, lbl_80369E60(r0)
    li r4, -0x1
    bl MeasureTextWidth
    neg r3, r3
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r3, r0, 1
    LDB284:
    lwz r4, 0x48(r31)
    lis r7, 0x4330
    lwz r0, 0x60(r30)
    xoris r9, r3, 0x8000
    lwz r5, 0x38(r31)
    mr r3, r31
    add r4, r4, r0
    lwz r0, 0xbc(r31)
    xoris r4, r4, 0x8000
    stw r7, 0x10(r1)
    xoris r0, r0, 0x8000
    lwz r12, 0x40(r31)
    stw r4, 0x14(r1)
    addi r6, r31, 0xac
    lfd f3, lbl_80369E68(r0)
    li r8, 0x6
    lfd f0, 0x10(r1)
    stw r9, 0xc(r1)
    fsubs f0, f0, f3
    lfs f1, 0x68(r5)
    stw r7, 0x8(r1)
    lwz r5, 0x4c(r31)
    lfd f2, 0x8(r1)
    fadds f0, f1, f0
    lwz r4, 0x64(r30)
    fsubs f1, f2, f3
    stw r0, 0x24(r1)
    lwz r12, 0x20(r12)
    add r5, r5, r4
    stw r7, 0x20(r1)
    fadds f1, f1, f0
    lfd f0, 0x20(r1)
    lbz r7, 0xb8(r31)
    fctiwz f2, f1
    fsubs f1, f0, f3
    stfd f2, 0x18(r1)
    lwz r4, 0x1c(r1)
    mtctr r12
    bctrl
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

char *fn_800DB338(char *obj, void *arg1, void *p2) {
    S20 C;
    S20 D;
    S20 G;
    S20 H;
    S20 I;
    S12 A;
    S12 E;
    S12 K;
    S12 J;
    int w1;
    int w2;
    int w3;
    int w4;

    fn_800E4688(obj);
    *(void **)(obj + 0x40) = lbl_8028DE70;
    *(int *)(obj + 0xac) = 0;
    *(int *)(obj + 0xb0) = 0;
    *(int *)(obj + 0xb4) = 0;
    *(int *)(obj + 0xb0) = 0;
    C.w[3] = 0;
    C.w[2] = 0;
    C.w[1] = 0;
    C.w[0] = 0;
    ConstructString((char *)&A, lbl_80271560, (char *)&w1);
    FindTableRecord((char *)&D, p2, (char *)&A);
    C = D;
    DestroyString((char *)&A, -1);
    SetString(obj + 0xac, (char *)&C, strlen((char *)&C));
    ConstructString((char *)&E, lbl_80271560 + 5, (char *)&w2);
    FindTableRecord((char *)&G, p2, (char *)&E);
    *(u8 *)(obj + 0xb8) = (G.w[0] != 0);
    DestroyString((char *)&E, -1);
    ConstructString((char *)&K, lbl_80271560 + 0xa, (char *)&w3);
    FindTableRecord((char *)&H, p2, (char *)&K);
    *(u8 *)(obj + 0xb9) = (H.w[0] != 0);
    DestroyString((char *)&K, -1);
    ConstructString((char *)&J, lbl_80271560 + 0x11, (char *)&w4);
    FindTableRecord((char *)&I, p2, (char *)&J);
    *(int *)(obj + 0xbc) = I.w[0];
    DestroyString((char *)&J, -1);
    if (*(int *)(obj + 0xbc) == 0) {
        *(int *)(obj + 0xbc) = 0x10;
    }
    *(int *)(obj + 0x60) = *(int *)(obj + 0xac) * 0xb;
    *(int *)(obj + 0x64) = 0x10;
    return obj;
}
