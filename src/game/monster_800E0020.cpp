/* game/monster_800E0020.cpp: .text 0x800E0020-0x800E01C8 (0x1A8, 3 fns).
   Two name-table search loops over the field08 pointer array (fn_800DF298 /
   fn_800DF258 byte predicates), plus a reset/dtor-style helper of the
   monster_800E2194 family (row-1516 recipe): re-seats the vptr slot at
   obj+0x10, makes the virtual call at vtbl slot 11 (0x2c) through the
   unadjusted this (row-1513 member-call recipe), then conditionally
   releases the object's field08 subobject and the object itself. */

extern "C" unsigned char fn_800DF298(void* arg0, void* arg1);
extern "C" unsigned char fn_800DF258(void* arg0, void* arg1);
extern "C" void OperatorDelete(void* arg0);

extern char lbl_8028DFE8[];

typedef struct Tbl {
    void* field00;
    int field04;
    void** field08;
} Tbl;

extern "C" void* fn_800E0020(void* arg0, void* arg1, void* arg2) {
    int j;
    int i;
    int count;

    count = ((Tbl*)arg0)->field04;
    for (i = count - 1, j = (count - 1) * 4; i >= 0; i--, j -= 4) {
        if (fn_800DF298(*(void**)(*(int*)((char*)arg0 + 8) + j), arg1)
            && fn_800DF258(*(void**)(*(int*)((char*)arg0 + 8) + j), arg2)) {
            return *(void**)(*(int*)((char*)arg0 + 8) + j);
        }
    }
    return 0;
}

extern "C" void* fn_800E00B0(void* arg0, void* arg1, void* arg2) {
    int j;
    int i;

    for (i = 0, j = 0; i < ((Tbl*)arg0)->field04; i++, j += 4) {
        if (fn_800DF298(*(void**)(*(int*)((char*)arg0 + 8) + j), arg1)
            && fn_800DF258(*(void**)(*(int*)((char*)arg0 + 8) + j), arg2)) {
            return *(void**)(*(int*)((char*)arg0 + 8) + j);
        }
    }
    return 0;
}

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
};

extern "C" void* fn_800E0140(void* arg0, short arg1) {
    if (arg0) {
        *(void**)((char*)arg0 + 0x10) = lbl_8028DFE8;
        ((Mon*)arg0)->v9();
        if (arg0 && arg0 && arg0 && ((Mon*)arg0)->field08) {
            OperatorDelete(((Mon*)arg0)->field08);
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
