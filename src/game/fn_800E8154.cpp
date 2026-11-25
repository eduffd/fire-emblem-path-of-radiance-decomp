/* game/fn_800E8154.cpp: .text 0x800E8154-0x800E81A0 (0x4C, 1 fn).
   Two argument-less virtual calls through the vptr at obj+0x10 with the
   unadjusted this (row-1321/1513 recipe): slot 0x38 -> v12, slot 0x8 -> v0. */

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
    virtual void v2();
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

extern "C" void fn_800E8154(Mon* arg0) {
    arg0->v12();
    arg0->v0();
}
