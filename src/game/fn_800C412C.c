extern int fn_8022C1E8(void*, void*, int, int);
extern void fn_800C428C(void*);
extern void fn_8001C5F8(void);

int fn_800C412C(void* arg0, int arg1) {
    void* p = arg0;
    int n = arg1;

    if (p != 0) {
        fn_8022C1E8(p, fn_8001C5F8, 8, 0xC8);
        if ((short)n > 0) {
            fn_800C428C(p);
        }
    }
    return (int)p;
}
