extern void* FindProcInstance(void*);
extern void ProcJumpToLabel(void*, int);
extern void ResolveMessageText(void*);

extern unsigned char lbl_80293D8C[];
extern char lbl_80277BC0[];

int fn_8016ABEC(void* arg0, void* arg1) {
    void* p = FindProcInstance(&lbl_80293D8C);
    *(void**)((char*)p + 0x50) = arg1;
    ProcJumpToLabel(p, 0xc);
    return 4;
}

void fn_8016AC30(void) {
    ResolveMessageText(&lbl_80277BC0[0x1bf]);
}