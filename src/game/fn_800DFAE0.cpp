/* game/fn_800DFAE0.cpp: .text 0x800DFAE0-0x800DFC2C (0x14C, 1 fn).
   Member-init-style helper of the monster_800DF724 family: zeroes the three
   Str members with the DOL's double-store pattern, copies arg1..arg4 into
   field00/s04/s10/s1c through the CopyStringRange family, then resolves the
   field38 name through the virtual call at the vptr (obj+0x10, slot 2) with
   the unadjusted this (row-1321/1513/1552 recipe). Landed as a free
   extern "C" function: the DOL homes arg0 to r31, arg4 to r30, arg3 to r29,
   arg2 to volatile r8 (dead before the first call) and keeps arg1 in raw r4,
   all reproduced from the plain 5-parameter spelling. fn_800DF7A0's 3-param
   rotation (arg0 to r29 where the DOL has r31) is the open wall; its draft
   kit stays at src/game/monster_800DF724.cpp. */

extern "C" void CopyStringRange(void* arg0, void* arg1, int arg2, int arg3);
extern "C" int fn_800DC018(void* arg0);
extern "C" unsigned int strlen(const char* arg0);
extern "C" void SetString(void* arg0, void* arg1, int arg2);
extern "C" char* GetStringData(void* arg0);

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
