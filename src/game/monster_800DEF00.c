extern void fn_800DEA50(void*, unsigned int);

struct Work800DEF00 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    void* fC;
};

void fn_800DEF00(struct Work800DEF00* arg0) {
    if (arg0->f4 != 0) {
        fn_800DEA50(arg0, arg0->f4);
        arg0->f0 = 0;
        arg0->f4 = 0;
        arg0->fC = &arg0->f4;
    }
}
