struct GXTlutObj {
    unsigned int dummy[3];
};

struct OtherObj {
    void* field00;
    void* field04;
};

class GettersBase {
public:
    void* field00;
    void* field04;
    unsigned char pad08[0x1C];
    GXTlutObj field24;
    GXTlutObj field30;
    void* field3C;
    unsigned char field40;
    unsigned char pad41[3];
};

class Getters : public GettersBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8();
    virtual int v9();
};

extern "C" {
extern char lbl_8026AE88[0x20];

extern void fn_8006EEFC(void*, int);
extern OtherObj* GetEntryByIndex(void*, int);
extern void fn_8006EBC4(void*, void*, void*, int, int);
extern void GXInitTexObjFromEntry(void*, void*, int);
extern void* HeapAllocWrapper(int, const char*, int);
extern void* GXGetTlutObjData(const GXTlutObj*);
extern unsigned short GXGetTlutObjNumEntries(const GXTlutObj*);
extern void GXInitTlutObj(GXTlutObj*, void*, int, unsigned short);
}

extern "C" void fn_8005AC88(Getters* obj) {
    OtherObj* other;
    unsigned short n;

    if (obj->field00 != 0) {
        return;
    }
    fn_8006EEFC(obj, obj->v8());
    other = GetEntryByIndex(obj->field00, obj->v9());
    if (other->field04 != 0) {
        obj->field40 = 1;
        fn_8006EBC4(obj->field00, &obj->field04, &obj->field24, 0, obj->v9());
        GXGetTlutObjData(&obj->field24);
        n = GXGetTlutObjNumEntries(&obj->field24);
        obj->field3C = HeapAllocWrapper(n * 2, lbl_8026AE88 + 8, 0);
        GXInitTlutObj(&obj->field30, obj->field3C, 2, n);
    } else {
        obj->field40 = 0;
        GXInitTexObjFromEntry(obj->field00, &obj->field04, obj->v9());
    }
}
