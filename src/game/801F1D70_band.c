typedef struct Mon {
    /* 0x00 */ char pad00[0x30];
    /* 0x30 */ void* unk30;
} Mon;

extern void* CreateProcChild(void*, void*);
extern void* HeapAllocWrapper(int, void*, int);
extern unsigned char fn_800A5C88(void);
extern void fn_800A5D1C(void*, int, int);
extern void ProcClearCallback(void*);
extern void fn_8006EDA0(void*);
extern void HeapFree(void*);

extern void* lbl_80367240;
extern char lbl_8029A910[];
extern char lbl_8027F730[];
extern char lbl_8029A8C8[];

void* fn_801F1D70(void* arg) {
    Mon* p = CreateProcChild(lbl_8029A910, arg);
    return p->unk30 = HeapAllocWrapper(0xb0, &lbl_8027F730[0xa4], 0);
}

void fn_801F1DC4(Mon* arg) {
    *(int*)arg->unk30 &= ~1;
}

void fn_801F1DD8(void* arg) {
    void* p = lbl_80367240;
    int a = *(int*)((char*)p + 4);
    int b = *(int*)((char*)p + 8);
    int m = (b ^ a) & a;

    if (fn_800A5C88() == 0 || (m & 0x1000) != 0) {
        ProcClearCallback(arg);
    }
}

void fn_801F1E38(Mon* arg) {
    fn_800A5D1C(*(void**)((char*)lbl_8029A8C8 + *(int*)((char*)arg->unk30 + 4) * 0xc), 0, 1);
}

void fn_801F1E78(Mon* arg) {
    *(int*)arg->unk30 |= 1;
}

void fn_801F1E8C(Mon* arg) {
    void* p = arg->unk30;
    fn_8006EDA0((char*)p + 0x4c);
    HeapFree(p);
}
