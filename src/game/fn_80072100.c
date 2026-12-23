extern char lbl_80286860[];
extern char lbl_80330708[];
extern unsigned int FindProcInstance(void* arg);
extern void fn_8018DBD8(void);

void fn_80072100(void* arg0, void* arg1) {
    unsigned int v = (lbl_80330708[0x51d] = 0xf, *(unsigned int*)((char*)arg1 + 0x18));
    if (v == FindProcInstance(lbl_80286860)) {
        fn_8018DBD8();
    }
}
