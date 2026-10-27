typedef struct S {
    int w0;
    int w1;
    int w2;
    int w3;
    int w4;
    int w5;
    int w6;
    int w7;
    float f0;
    float f1;
    float f2;
} S;

extern S* lbl_80366DDC;

S* fn_80067440(int arg0) {
    S* base = lbl_80366DDC;

    if (base == 0) {
        return 0;
    }
    return &base[arg0];
}
