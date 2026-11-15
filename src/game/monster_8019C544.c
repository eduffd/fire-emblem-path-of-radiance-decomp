extern void* fn_80053C30(void* arg0, void* arg1);
extern void fn_800536CC(void* arg0, void* arg1);
extern void fn_800536D8(void* arg0, void* arg1);
extern void fn_8005306C(void* arg0);
extern void fn_80053658(void* arg0, int arg1, void* arg2);
extern void fn_8019CC04(void);

void fn_8019C544(void* arg0) {
    void* p = fn_80053C30((char*)arg0 + 0x41, arg0);

    if (p == 0) {
        return;
    }
    if (*(void**)((char*)arg0 + 0x30) != 0) {
        fn_800536CC(p, *(void**)(*(void**)((char*)arg0 + 0x30)));
    }
    if (*(void**)((char*)arg0 + 0x34) != 0) {
        fn_800536D8(p, *(void**)(*(void**)((char*)arg0 + 0x34)));
    }
    fn_8005306C(p);
    *(void**)((char*)(*(void**)((char*)p + 0x30)) + 0x40) = fn_8019CC04;
    fn_80053658(p, 0, arg0);
    *(int*)((char*)(*(void**)((char*)p + 0x30)) + 8) |= 0x400;
}
