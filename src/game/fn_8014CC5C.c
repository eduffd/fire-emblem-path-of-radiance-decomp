typedef struct Work {
    unsigned char pad[0x544];
    signed char count;
    unsigned char pairs[128][2];
} Work;

extern int fn_80106DC8(void*, unsigned char*);

signed char fn_8014CC5C(Work* w, void* arg) {
    unsigned char buf[128];
    unsigned char b0;
    unsigned char b1;
    int n;
    int i;
    n = fn_80106DC8(arg, buf);
    for (i = 0; i < n; i++) {
        b0 = buf[i * 2];
        b1 = buf[i * 2 + 1];
        w->pairs[w->count][0] = b0;
        w->pairs[w->count][1] = b1;
        w->count++;
    }
    return n;
}
