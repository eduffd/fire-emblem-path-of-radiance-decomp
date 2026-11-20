extern void* fn_80053C30(void* arg0, void* arg1);
extern void fn_800536CC(void* arg0, void* arg1);
extern void fn_800536D8(void* arg0, void* arg1);
extern void fn_8005306C(void* arg0);
extern void fn_80053658(void* arg0, int arg1, void* arg2);
extern int fn_8019CD40(void* arg0);
extern int fn_8019CED0(void* arg0);

void fn_8019CAB4(void* arg0) {
    void* p = fn_80053C30((char*)arg0 + 0x41, arg0);

    if (p != 0) {
        if (*(void**)((char*)arg0 + 0x30) != 0) {
            fn_800536CC(p, **(void***)((char*)arg0 + 0x30));
        }
        if (*(void**)((char*)arg0 + 0x34) != 0) {
            fn_800536D8(p, **(void***)((char*)arg0 + 0x34));
        }
        fn_8005306C(p);
        *(void**)((char*)*(void**)((char*)p + 0x30) + 0x40) = fn_8019CED0;
        fn_80053658(p, 0, arg0);
        *(unsigned int*)((char*)*(unsigned int*)((char*)p + 0x30) + 8) |= 0x400;
    }
}

void fn_8019CB5C(void* arg0) {
    void* p = fn_80053C30((char*)arg0 + 0x41, arg0);

    if (p != 0) {
        if (*(void**)((char*)arg0 + 0x30) != 0) {
            fn_800536CC(p, **(void***)((char*)arg0 + 0x30));
        }
        if (*(void**)((char*)arg0 + 0x34) != 0) {
            fn_800536D8(p, **(void***)((char*)arg0 + 0x34));
        }
        fn_8005306C(p);
        *(void**)((char*)*(void**)((char*)p + 0x30) + 0x40) = fn_8019CD40;
        fn_80053658(p, 0, arg0);
        *(unsigned int*)((char*)*(unsigned int*)((char*)p + 0x30) + 8) |= 0x400;
    }
}
