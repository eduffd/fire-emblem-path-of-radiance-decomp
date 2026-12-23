/* game/fn_800E7C94.cpp: .text 0x800E7C94-0x800E7D10 (0x7C, 1 fn).
   One virtual call through the vptr at obj+0x10 with the unadjusted this
   (row-1321/1513 recipe); the returned object receives a float/int pair. */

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

extern "C" void fn_800E7C94(Mon* arg0, void* arg1, float arg2, int arg3) {
    void* obj = arg0->v2(lbl_80272230 + 0x6, GetStringData(arg1));
    if (obj != 0) {
        *(float*)((char*)obj + 0x70) = arg2;
        *(int*)((char*)obj + 0x74) = arg3;
    }
}
