extern int fn_80064C4C();

int fn_80064BBC(void* arg0, int arg1, int arg2) {
    void* q;
    void* dst;
    unsigned short v;
    if (!arg0) {
        q = 0;
    } else {
        void* p = *(void**)arg0;
        q = p ? *(void**)((char*)p + 8) : 0;
    }
    if (!q) {
        return 0;
    }
    v = *(unsigned short*)(*(int*)((char*)q + 4) + arg1 * 2);
    dst = v == 0xffff ? 0 : (char*)q + v;
    if (!dst) {
        return 0;
    }
    fn_80064C4C(dst, arg2);
    return 1;
}
