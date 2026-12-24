typedef struct Str {
    int field0;
    int field4;
    int field8;
} Str;

extern void ConstructString(void* arg0, void* arg1, void* arg2);
extern void ConcatString(void* arg0, void* arg1, void* arg2);
extern void DestroyString(void* arg0, int arg1);
extern void fn_800D764C(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5);
extern void* fn_800D75FC(void* arg0, void* arg1);
extern void fn_800E3F54(void* arg0);

extern char lbl_80277380[];
extern void* lbl_80293A78[];
extern int fn_80151300(void);
extern int fn_801512D8(void);

void* fn_801513EC(void* arg0, void* arg1, void* arg2, void* arg3) {
    Str s58;
    Str s4c;
    Str s40;
    Str s34;
    Str s28;
    Str s1c;
    int t18;
    int t14;
    int t10;
    int tC;
    int t8;
    void* obj;

    ConstructString(&s58, lbl_80277380, &t18);
    ConcatString(&s4c, &s58, lbl_80277380 + 7);
    ConstructString(&s40, lbl_80277380 + 0x15, &t14);
    fn_800D764C(arg0, arg1, arg2, arg3, &s4c, &s40);
    DestroyString(&s40, -1);
    DestroyString(&s4c, -1);
    DestroyString(&s58, -1);
    *(void**)((char*)arg0 + 0xc) = (void*)lbl_80293A78;
    ConstructString(&s34, lbl_80277380 + 0x1f, &t10);
    obj = fn_800D75FC(arg0, &s34);
    *(void**)((char*)arg0 + 0x424) = obj;
    DestroyString(&s34, -1);
    ConstructString(&s28, lbl_80277380 + 0x2a, &tC);
    obj = fn_800D75FC(arg0, &s28);
    *(void**)((char*)arg0 + 0x428) = obj;
    *(void**)((char*)arg0 + 0x418) = obj;
    DestroyString(&s28, -1);
    ConstructString(&s1c, lbl_80277380 + 0x30, &t8);
    obj = fn_800D75FC(arg0, &s1c);
    *(void**)((char*)arg0 + 0x42c) = obj;
    *(void**)((char*)arg0 + 0x41c) = obj;
    DestroyString(&s1c, -1);
    *(void**)((char*)*(void**)((char*)arg0 + 0x428) + 0xa4) = (void*)fn_80151300;
    *(void**)((char*)*(void**)((char*)arg0 + 0x42c) + 0xa4) = (void*)fn_801512D8;
    *(void**)((char*)arg0 + 0x14) = *(void**)((char*)arg0 + 0x428);
    *(void**)((char*)arg0 + 0x414) = *(void**)((char*)arg0 + 0x428);
    fn_800E3F54(*(void**)((char*)arg0 + 0x414));
    return arg0;
}
