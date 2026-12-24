extern char lbl_80294030[0x30];
extern char lbl_80277BC0[];

extern void* CreateProcChild(void*, void*, void*);
extern void fn_8013FEE0(void);
extern void* FindProcInstanceByName(char*);
extern void fn_8000A3F8(void);

void fn_801695BC(void* arg0, void* arg1, void* arg2) {
    void* p = CreateProcChild(lbl_80294030, arg1, arg2);
    *(void**)((char*)p + 0x30) = arg0;
    *(void**)((char*)p + 0x34) = arg2;
}

void fn_80169604(void) {
    fn_8013FEE0();
    if (FindProcInstanceByName(&lbl_80277BC0[0xbe]) != 0) {
        fn_8000A3F8();
    }
}
