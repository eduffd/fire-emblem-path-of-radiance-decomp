extern int fn_8022C1E8(void*, void*, int, int);
extern void OperatorDelete(void*);
extern void DestroyItemFlags(void);

int fn_800C412C(void* arg0, int arg1) {
    void* p = arg0;
    int n = arg1;

    if (p != 0) {
        fn_8022C1E8(p, DestroyItemFlags, 8, 0xC8);
        if ((short)n > 0) {
            OperatorDelete(p);
        }
    }
    return (int)p;
}
