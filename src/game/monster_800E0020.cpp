/* Flip of game/monster_800E0020.s: .text 0x800E0020-0x800E01C8 (3 fns).
   Row-1321 recipe for the fn_800E0140 virtual call. */

struct S {
    int f0;
    int count;
    void** items;
    int fC;
};

struct MBase {
    unsigned char pad[0x10];
};

struct M : MBase {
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
};

extern "C" unsigned char fn_800DF298(void*, void*);
extern "C" unsigned char fn_800DF258(void*, void*);
extern "C" void fn_800C428C(void*);
extern char lbl_8028DFE8[];

extern "C" void* fn_800E0020(S* arg0, void* arg1, void* arg2)
{
    unsigned int off;
    int i;
    for (i = arg0->count - 1, off = i * 4; i >= 0; i--, off -= 4) {
        if (fn_800DF298(*(void**)((char*)arg0->items + off), arg1)
            && fn_800DF258(*(void**)((char*)arg0->items + off), arg2)) {
            return *(void**)((char*)arg0->items + off);
        }
    }
    return 0;
}

extern "C" void* fn_800E00B0(S* arg0, void* arg1, void* arg2)
{
    unsigned int off;
    int i;
    for (i = 0, off = 0; i < arg0->count; i++, off += 4) {
        if (fn_800DF298(*(void**)((char*)arg0->items + off), arg1)
            && fn_800DF258(*(void**)((char*)arg0->items + off), arg2)) {
            return *(void**)((char*)arg0->items + off);
        }
    }
    return 0;
}

extern "C" void* fn_800E0140(void* arg0, short arg1)
{
    if (arg0) {
        *(void**)((char*)arg0 + 0x10) = lbl_8028DFE8;
        ((M*)arg0)->v9();
        if (arg0 != 0 && arg0 != 0 && arg0 != 0 && *(void**)((char*)arg0 + 8) != 0) {
            fn_800C428C(*(void**)((char*)arg0 + 8));
        }
        if (arg1 > 0) {
            fn_800C428C(arg0);
        }
    }
    return arg0;
}
