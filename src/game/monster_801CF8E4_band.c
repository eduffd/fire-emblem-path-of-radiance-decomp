extern unsigned char lbl_80331D00[];

extern void ProcClearCallback(void* arg0);
extern void fn_8006EDA0(void* arg0);
extern void fn_801D15D4(void* arg0);
extern void fn_801D107C(void* arg0);

void fn_801CF8E4(void* arg0) {
    void* base;

    base = lbl_80331D00 + (*(unsigned char*)((char*)arg0 + 0x30) * 0x15C);
    fn_8006EDA0(base);
    fn_8006EDA0((char*)base + 4);
}

void fn_801CF92C(void* arg0) {
    void* base;

    base = lbl_80331D00 + (*(unsigned char*)((char*)arg0 + 0x30) * 0x15C);
    if ((*(unsigned long*)((char*)base + 8) & 1) == 0) {
        ProcClearCallback(arg0);
    } else {
        fn_801D15D4(base);
        fn_801D107C(lbl_80331D00 + (*(unsigned char*)((char*)arg0 + 0x30) * 0x15C));
    }
}
