extern char lbl_80330708[];
extern char lbl_80367558;
extern int fn_800BDB9C(void* arg0, int arg1);
extern void fn_800BDB54(void* arg0, int arg1);
extern void fn_800BDB78(void* arg0, int arg1);

int fn_800A3278(int arg0, int arg1, void* arg2) {
    char g;
    int b;
    int gshift;
    int idx;
    void* base;
    base = (char*)lbl_80330708 + 0xb4;
    g = lbl_80367558;
    b = *(unsigned char*)((char*)arg2 + 0x3a);
    gshift = g << 4;
    idx = b - 1;
    idx = gshift + idx;
    if (*(void**)((char*)base + idx * 4) == 0) {
        return 0;
    }
    if ((unsigned char)fn_800BDB9C(base, idx) != 0) {
        fn_800BDB54(base, idx);
    } else {
        fn_800BDB78(base, idx);
    }
    return 0;
}
