/* game/fn_800E805C.cpp: .text 0x800E805C-0x800E80D8 (0x7C, 1 fn).
   One virtual call through the vptr at obj+0x10 with the unadjusted this
   (row-1321/1513 recipe); mwcc evaluates the two call arguments right to
   left, matching the DOL's arg2-then-arg1 evaluation order. */

extern "C" char* GetStringData(void* arg0);
extern "C" void fn_800DF664(void* arg0);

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

extern "C" void* fn_800E805C(Mon* arg0, void* arg1, void* arg2) {
    void* result = arg0->v2(GetStringData(arg1), GetStringData(arg2));
    if (result != 0) {
        fn_800DF664(result);
    }
    return result;
}
