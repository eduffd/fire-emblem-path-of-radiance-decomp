extern void* FindNamedData(void* arg0);
extern void BuildMenuItems(void* arg0, int arg1, int arg2);
extern unsigned char lbl_80367B0D;
extern void* lbl_80367B00;
extern int lbl_80367B04;
extern int lbl_80367B10;
extern void* lbl_80367B14;
extern int lbl_80367B34[2];

int fn_8014AA18(void* a0, int a1, void* a2) {
    int idx;
    register void* obj;
    register void (*method)(void*, int, void*);

    obj = a0;
    idx = *(unsigned char*)((char*)a2 + 0x3a) + (signed char)lbl_80367B0D * 0x18;
    lbl_80367B10 = idx;
    if (idx >= lbl_80367B04) {
        return 0;
    }
    lbl_80367B14 = FindNamedData(((void**)lbl_80367B00)[idx]);
    asm {
        lwz r12, 0x0(obj);
        lwz method, 0x2c(r12);
    }
    method(obj, a1, a2);
    BuildMenuItems(&lbl_80367B34, a1, 0);
    return 0;
}
