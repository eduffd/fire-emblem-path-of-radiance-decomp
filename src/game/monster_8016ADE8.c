extern void* FindProcInstance(void*);
extern void fn_8000C070(void*, int);
extern void fn_8000E0E4(void*);

extern unsigned char lbl_80293D8C[];
extern char lbl_80277BC0[];

int fn_8016ADE8(void* arg0, void* arg1, void* arg2) {
    void* p;
    if (*(unsigned char*)((char*)arg2 + 0x39) == 2) {
        return 0;
    }
    p = FindProcInstance(&lbl_80293D8C);
    *(void**)((char*)p + 0x50) = arg1;
    fn_8000C070(p, 0xd);
    return 4;
}

void fn_8016AE40(void) {
    fn_8000E0E4(&lbl_80277BC0[0x1f6]);
}