/* BANKED kit (w43a) for game/monster_800DF7A0.s (.text 0x800DF7A0-0x800DFAE0,
 * 832B, 1 fn). UNWIRED: configure.py still builds the .s claim. The sibling
 * fn_800DFAE0 landed from this draft as src/game/fn_800DFAE0.cpp (332B, plain
 * 5-param free fn, no flag override; relink PASS 0 differing bytes).
 *
 * fn_800DF7A0 wall (w43a, 4 shapes burned): size-exact 832B under game-lib
 * cflags, every instruction sequence matches, and the only residual is the
 * 3-param home rotation - DOL arg0=r31/arg2=r30/arg1=r29, trial
 * arg2=r31/arg1=r30/arg0=r29. Shapes tried: free fn with register keywords
 * on arg0/arg2, free fn plain, C++ member fn of a local Holder class (this is
 * NOT priority-1 in GC/2.7 - the member colored this to r29 exactly like the
 * free fn, killing the dead lane's this-priority hypothesis), all identical.
 * The 5-param sibling landed with arg0=r31 from the plain spelling, so the
 * allocator rule is not plain reverse-decl; what makes the 3-param shape
 * rotate arg0 to the bottom is unidentified. Sibling kit monster_800E5270.c
 * parks the same coloring class (rows 1258-1259).
 *
 * spelling facts banked for the next round:
 *   - the lbl+0x17 strlen arg must NOT be a named local: the DOL
 *     rematerializes addi r4,r4,0x17 after the strlen call; a named i17
 *     temp materializes lbl+0x17 into a callee-saved reg and reuses it
 *     (needs -opt nocse or the inline spelling to avoid).
 *   - the DOL stores field34 BEFORE field30 (stw 0x34 then 0x30), so the
 *     statements must be arg0->field34 = 0; then arg0->field30 = 0;.
 *   - p stays a named char* local (DOL holds the concat-dest in r28 across
 *     the strlen call) and big6c.f0 is read before the s18 teardown.
 * Locals are declared in reverse of their DOL r1 displacements within each
 * size class (row 1258). Virtual call through the vptr at obj+0x10 with the
 * unadjusted this (row-1321/1513/1552 recipe; slot 2). */

extern "C" void ConstructString(void* arg0, void* arg1, void* arg2);
extern "C" void FindTableRecord(void* arg0, void* arg1, void* arg2);
extern "C" unsigned int strlen(const char* arg0);
extern "C" void SetString(void* arg0, void* arg1, int arg2);
extern "C" void DestroyString(void* arg0, int arg1);
extern "C" void CopyStringRange(void* arg0, void* arg1, int arg2, int arg3);
extern "C" int CompareStringRange(void* arg0, int arg1, int arg2, int arg3, int arg4);
extern "C" char* GetStringData(void* arg0);
extern "C" int fn_800DC018(void* arg0);

extern char lbl_80271A30[];
extern char lbl_8028DFC8[];

class MonBase {
public:
    void* field00;
    void* field04;
    void* field08;
    void* field0C;
};

class Mon : public MonBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void* v2(char*, char*);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
};

typedef struct Str {
    int f0;
    int f4;
    int f8;
} Str;

typedef struct Big {
    int f0;
    char pad[0x1c];
} Big;

typedef struct Holder {
    Mon* field00;
    Str s04;
    Str s10;
    Str s1c;
    int field28;
    unsigned char field2c;
    int field30;
    int field34;
    void* field38;
    unsigned char field3c;
    void* field40;
} Holder;

extern "C" Holder* fn_800DF7A0(register Holder* arg0, Mon* arg1,
                               register void* arg2) {
    Big bigcc;
    Big bigac;
    Big big8c;
    Big big6c;
    Str s60;
    Str s54;
    Str s48;
    Str s3c;
    Str s30;
    Str s24;
    Str s18;
    int i14;
    int i10;
    int ic;
    int i8;
    char* p;
    int i6c;
    int iL;

    arg0->field40 = lbl_8028DFC8;
    arg0->s04.f0 = 0;
    arg0->s04.f4 = 0;
    arg0->s04.f8 = 0;
    arg0->s04.f4 = 0;
    arg0->s10.f0 = 0;
    arg0->s10.f4 = 0;
    arg0->s10.f8 = 0;
    arg0->s10.f4 = 0;
    arg0->s1c.f0 = 0;
    arg0->s1c.f4 = 0;
    arg0->s1c.f8 = 0;
    arg0->s1c.f4 = 0;
    s60.f4 = 0;
    s54.f4 = 0;
    s48.f4 = 0;
    s60.f0 = 0;
    s60.f8 = 0;
    s60.f4 = 0;
    s54.f0 = 0;
    s54.f8 = 0;
    s54.f4 = 0;
    s48.f0 = 0;
    s48.f8 = 0;
    s48.f4 = 0;

    ConstructString(&s3c, lbl_80271A30 + 1, &i14);
    FindTableRecord(&bigcc, arg2, &s3c);
    p = (char*)&bigcc;
    SetString(&s60, p, (int)strlen(p));
    DestroyString(&s3c, -1);

    ConstructString(&s30, lbl_80271A30 + 7, &i10);
    FindTableRecord(&bigac, arg2, &s30);
    p = (char*)&bigac;
    SetString(&s54, p, (int)strlen(p));
    DestroyString(&s30, -1);

    ConstructString(&s24, lbl_80271A30 + 0xc, &ic);
    FindTableRecord(&big8c, arg2, &s24);
    p = (char*)&big8c;
    SetString(&s48, p, (int)strlen(p));
    DestroyString(&s24, -1);

    ConstructString(&s18, lbl_80271A30 + 0x12, &i8);
    FindTableRecord(&big6c, arg2, &s18);
    i6c = big6c.f0;
    DestroyString(&s18, -1);

    arg0->field00 = arg1;
    CopyStringRange(&arg0->s04, &s60, 0, -1);
    CopyStringRange(&arg0->s10, &s54, 0, -1);

    if (CompareStringRange(&s48, 0, s48.f0, (int)lbl_80271A30,
                    (int)strlen(lbl_80271A30)) == 0) {
        SetString(&arg0->s1c, lbl_80271A30 + 0x17,
                    (int)strlen(lbl_80271A30 + 0x17));
    } else {
        CopyStringRange(&arg0->s1c, &s48, 0, -1);
    }

    arg0->field28 = -1;
    arg0->field2c = (i6c != 0);
    arg0->field34 = 0;
    arg0->field30 = 0;
    arg0->field3c = 1;
    arg0->field38 = arg0->field00->v2(lbl_80271A30 + 0x1f,
                                      GetStringData(&arg0->s1c));
    if (arg0->field38 != 0) {
        arg0->field28 = fn_800DC018(arg0->field38);
    } else {
        iL = (int)strlen(lbl_80271A30);
        SetString(&arg0->s1c, lbl_80271A30, iL);
        arg0->field28 = 0;
    }

    DestroyString(&s48, -1);
    DestroyString(&s54, -1);
    DestroyString(&s60, -1);
    return arg0;
}

extern "C" Holder* fn_800DFAE0(Holder* arg0, Mon* arg1, void* arg2, void* arg3,
                               void* arg4) {
    int iL;

    arg0->field40 = lbl_8028DFC8;
    arg0->s04.f0 = 0;
    arg0->s04.f4 = 0;
    arg0->s04.f8 = 0;
    arg0->s04.f4 = 0;
    arg0->s10.f0 = 0;
    arg0->s10.f4 = 0;
    arg0->s10.f8 = 0;
    arg0->s10.f4 = 0;
    arg0->s1c.f0 = 0;
    arg0->s1c.f4 = 0;
    arg0->s1c.f8 = 0;
    arg0->s1c.f4 = 0;
    arg0->field00 = arg1;
    CopyStringRange(&arg0->s04, arg2, 0, -1);
    CopyStringRange(&arg0->s10, arg3, 0, -1);
    CopyStringRange(&arg0->s1c, arg4, 0, -1);
    arg0->field28 = 0;
    arg0->field2c = 1;
    arg0->field3c = 1;
    arg0->field38 = arg0->field00->v2(lbl_80271A30 + 0x1f,
                                      GetStringData(&arg0->s1c));
    if (arg0->field38 != 0) {
        arg0->field28 = fn_800DC018(arg0->field38);
    } else {
        iL = (int)strlen(lbl_80271A30);
        SetString(&arg0->s1c, lbl_80271A30, iL);
        arg0->field28 = 0;
    }
    return arg0;
}
