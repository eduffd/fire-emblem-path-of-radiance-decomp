extern long long OSGetTime(void);
extern void ProcJumpToLabel(void*, int);
extern void fn_800555EC(void*, int);
extern unsigned char fn_80055248(void*);

void fn_80054850(void* arg0) {
    long long t;
    void* p;
    unsigned int v;
    void* q;
    void* h;
    int mode;

    t = OSGetTime();
    *(long long*)((char*)arg0 + 0x38) = t;

    p = *(void**)((char*)arg0 + 0x30);
    v = *(unsigned int*)((char*)p + 0x8);
    q = *(void**)((char*)p + 0x2c);
    h = *(void**)((char*)q + 0x0);

    if ((v >> 28) & 1) {
        ProcJumpToLabel(arg0, 0);
    } else {
        mode = 0;
        if (v & 0x100) {
            mode = 8;
        }
        fn_800555EC(h, mode);
        if (fn_80055248(h)) {
            ProcJumpToLabel(arg0, 0);
        }
    }
}
