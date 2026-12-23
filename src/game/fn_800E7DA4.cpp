/* game/fn_800E7DA4.cpp: .text 0x800E7DA4-0x800E7DF8 (0x54, 1 fn).
   fn_800E7DA4 makes one virtual call through the vptr at obj+0x10 with the
   unadjusted this (row-1321/1513 recipe): a dynamic class derived from a
   non-dynamic 0x10-byte base puts the derived vptr at +0x10. All virtuals
   are undefined, so no vtable is emitted; slot = (vtable offset / 4) - 2. */

extern "C" char* GetStringData(void* arg0);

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
    virtual void v2(char*, char*);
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

extern "C" void fn_800E7DA4(Mon* arg0, void* arg1) {
    arg0->v2(lbl_80272230 + 0x2e, GetStringData(arg1));
}
