/* game/fn_800E7D10.cpp: .text 0x800E7D10-0x800E7DA4 (0x94, 1 fn).
   fn_800E7D10 builds a string via ConstructString, makes one virtual call
   through the vptr at obj+0x10 with the unadjusted this (row-1321/1513
   recipe), and tears the string down with DestroyString. Slot = (vtable
   offset / 4) - 2; method at vptr+0x10 is slot 2 (v2). */

extern "C" void ConstructString(void* arg0, void* arg1, void* arg2, void* arg3);
extern "C" char* GetStringData(void* arg0);
extern "C" void DestroyString(void* arg0, int arg1);
extern "C" void fn_800DF664(void);

extern char lbl_80272230[];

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
    int field0;
    int field4;
    int field8;
} Str;

extern "C" void fn_800E7D10(Mon* arg0, void* arg1) {
    Str s0c;
    int t8;

    ConstructString(&s0c, lbl_80272230 + 6, &t8, lbl_80272230);
    if (arg0->v2(GetStringData(&s0c), GetStringData(arg1)) != 0) {
        fn_800DF664();
    }
    DestroyString(&s0c, -1);
}
