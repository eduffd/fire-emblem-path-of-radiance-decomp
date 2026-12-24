extern char lbl_8026AC0C[];
extern char lbl_80285968[];
extern char lbl_80285990[];
extern int lbl_803682A4;

extern void ForEachProcInstanceByDescriptor(void*, void*, void*);
extern void ProcClearCallback(void*);
extern void* CreateProcInstance(void*, int);
extern void fn_800536E4(void*, void*);
extern void fn_80055D9C(void*);
extern void fn_80059138(void*, void*, int, int);
extern void fn_8005C7C8(char*);
extern void HeapFree(void*);
extern void fn_800616A0(void*);
extern int sprintf(char*, const char*, ...);

void fn_80053E9C(void*);


void fn_80053D84(void* arg) {
    void* sub = *(void**)((char*)arg + 0x30);
    *(unsigned int*)((char*)sub + 8) |= 0x80000000;
}

void fn_80053D98(void* arg) {
    void (*fp)(void*);
    char buf[0x40];
    void* sub;
    fp = *(void**)((char*)*(void**)((char*)arg + 0x30) + 0x44);
    if (fp != 0) {
        fp(arg);
    }
    fn_80055D9C(*(void**)((char*)*(void**)((char*)arg + 0x30) + 0x48));
    if ((*(unsigned int*)((char*)*(void**)((char*)arg + 0x30) + 8) & 0x40000000) != 0) {
        lbl_803682A4 = lbl_803682A4 & ~1;
    }
    if (*(unsigned char*)((char*)*(void**)((char*)*(void**)((char*)arg + 0x30) + 0x2c) + 5) != 0) {
        void* mgr = CreateProcInstance(lbl_80285968, 4);
        *(unsigned int*)((char*)mgr + 0x60) = 0x708;
    }
    sub = *(void**)((char*)arg + 0x30);
    if ((*(unsigned int*)((char*)sub + 8) & 0x88000000) != 0) {
        if (*(void**)((char*)sub + 0x5c) != 0) {
            fn_800616A0(*(void**)((char*)sub + 0x5c));
            sprintf(buf, lbl_8026AC0C + 0x120, lbl_8026AC0C + 0x129, *(int*)*(void**)((char*)sub + 0x2c));
            fn_8005C7C8(buf);
        }
        HeapFree(sub);
    } else {
        fn_80059138(fn_80053E9C, sub, 1, 2);
    }
}

void fn_80053E9C(void* arg) {
    char buf[0x40];
    if (*(void**)((char*)arg + 0x5c) != 0) {
        fn_800616A0(*(void**)((char*)arg + 0x5c));
        sprintf(buf, lbl_8026AC0C + 0x120, lbl_8026AC0C + 0x129, *(int*)*(void**)((char*)arg + 0x2c));
        fn_8005C7C8(buf);
    }
    HeapFree(arg);
}

struct BtlAnmFind {
    void* key;
    void* out;
};

void fn_80053F08(void* arg) {
    struct BtlAnmFind local;
    local.key = arg;
    local.out = 0;
    ForEachProcInstanceByDescriptor(lbl_80285990, fn_800536E4, &local);
    if (local.out == 0) {
        ProcClearCallback(arg);
    }
}
