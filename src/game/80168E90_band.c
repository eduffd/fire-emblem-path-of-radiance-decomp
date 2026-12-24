extern char lbl_80277B10[0x6C];

extern void* CreateProcChild(void*, void*);
extern void fn_8016A6A4(void*);
extern void fn_80161F7C(void*);
extern void fn_8003F670(int);
extern void fn_8016A650(void*, int);
extern void fn_80162018(void*);
extern void fn_801620AC(void);
extern int fn_8003FCCC(void);
extern int fn_80161FB8(void*);
extern void ProcClearCallback(void*);

void* fn_80168E90(void* arg) {
    void* p = CreateProcChild(lbl_80277B10, arg);
    if (p != 0) {
        fn_8016A6A4(p);
    }
    return p;
}

void fn_80168ED4(void* arg) {
    fn_80161F7C(arg);
    fn_8003F670(((int*)arg)[0x11]);
    if (arg != 0) {
        fn_8016A650(arg, 0);
    }
}

void fn_80168F1C(void* arg) {
    fn_80162018(arg);
    fn_801620AC();
    ((int*)arg)[0x11] = fn_8003FCCC();
}

void fn_80168F54(void* arg) {
    if (fn_80161FB8(arg) != 0) {
        ProcClearCallback(arg);
    }
}
