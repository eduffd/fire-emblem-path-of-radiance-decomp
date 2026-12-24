extern int fn_80140E58(void* a, void* b, unsigned char c, int d);
extern int fn_801414F8(void* a, void* b, void* c, void* d, int e);
extern int fn_80141B00(void* a, void* b, unsigned char c, int d);
extern int fn_80141D94(void* a, void* b, unsigned char c, int d);

int fn_80140210(void* a, void* b, unsigned char c) {
    return fn_80140E58(a, b, c, 1);
}

int fn_80140234(void* a, void* b, unsigned char c) {
    return fn_80140E58(a, b, c, 0);
}

int CreateBasesWindowSlideProcMode2(void* a, void* b, void* c, void* d) {
    return fn_801414F8(a, b, c, d, 2);
}

int fn_8014027C(void* a, void* b, void* c, void* d) {
    return fn_801414F8(a, b, c, d, 1);
}

int fn_801402A0(void* a, void* b, void* c, void* d) {
    return fn_801414F8(a, b, c, d, 0);
}

int fn_801402C4(void* a, void* b, unsigned char c, int d) {
    return fn_80141B00(a, b, c, d);
}

int fn_801402E4(void* a, void* b, unsigned char c, int d) {
    return fn_80141D94(a, b, c, d);
}
