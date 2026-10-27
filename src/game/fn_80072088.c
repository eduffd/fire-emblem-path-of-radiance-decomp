extern char lbl_80286860[];
extern unsigned int fn_8000C0C0(void* arg);
extern void fn_8018DC58(void);

void fn_80072088(void* arg0, void* arg1) {
    unsigned int v = *(unsigned int*)((char*)arg1 + 0x18);
    if (v == fn_8000C0C0(lbl_80286860)) {
        fn_8018DC58();
    }
}
