extern void* FindProcInstance(void*);
extern void ProcJumpToLabel(void*, int);
extern void ResolveMessageText(void*);

extern unsigned char lbl_80293D8C[];
extern char lbl_80277BC0[];

int fn_8016ADE8(void* arg0, void* arg1, void* arg2) {
    void* p;
    if (*(unsigned char*)((char*)arg2 + 0x39) == 2) {
        return 0;
    }
    p = FindProcInstance(&lbl_80293D8C);
    *(void**)((char*)p + 0x50) = arg1;
    ProcJumpToLabel(p, 0xd);
    return 4;
}

void fn_8016AE40(void) {
    ResolveMessageText(&lbl_80277BC0[0x1f6]);
}