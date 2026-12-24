extern char lbl_8026B590[];
extern void fn_8006DA64();
extern int fn_800618E4();
extern void* HeapAllocWrapper();

int fn_80061824(void* arg0) {
    void* p = arg0;
    if (!p) {
        fn_8006DA64(lbl_8026B590 + 0x28, 0x50, lbl_8026B590 + 0xab);
    }
    return fn_800618E4(p);
}

void* fn_80061870(void) {
    void* p = HeapAllocWrapper(0xa0, (char*)((int)lbl_8026B590 + 0x27), 0);
    if (!p) {
        fn_8006DA64(lbl_8026B590 + 0x28, 0x46, lbl_8026B590 + 0x31);
    }
    fn_800618E4(p);
    *(unsigned int*)p |= 4;
    return p;
}
