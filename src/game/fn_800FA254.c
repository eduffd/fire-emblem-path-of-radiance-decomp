extern int lbl_803678F4;
extern void* lbl_803678F8;
extern void fn_800F3BA4(void*, int);

void fn_800FA254(void* arg) {
    void* w;
    w = lbl_803678F8;
    fn_800F3BA4(*(void**)((char*)w + 0x14), 0x2e);
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
        return;
    }
    *(unsigned char*)((char*)arg + 0x251) += 1;
}
