unsigned char fn_80105BC0(const void*, int);
void* fn_8000D354(void*);
extern unsigned char* fn_8014D8FC(void*);
extern int fn_801661CC(void*);
extern int fn_8000CEE4(int);
extern signed char fn_801F1A2C(void);
extern unsigned char lbl_80330708[];

static inline int fn_8003D70C_scale(short s) {
    int f = 100 - (10 - fn_8000CEE4(20));
    return s * f / 10000;
}

void fn_8003D70C(char* arg0) {
    int v;
    short a7;
    short a6;
    short a5;
    short a4;
    short a3;
    short a2;
    short a1;
    short a0;
    int m;
    char* p;
    char* q;

    v = fn_801661CC(fn_8014D8FC(lbl_80330708));
    if (*(unsigned char*)(*(char**)(arg0 + 0x190) + 8) != 1) {
        v = 0;
    }
    v += *(signed char*)(arg0 + 0x19a);
    if (v > 20) {
        v = 20;
    }
    if (v < 1) {
        v = 1;
    }
    *(signed char*)(arg0 + 0x19a) = v;
    p = *(char**)(arg0 + 0x18c);
    a0 = v * *(unsigned char*)(p + 0x54);
    a1 = v * *(unsigned char*)(p + 0x55);
    a2 = v * *(unsigned char*)(p + 0x56);
    a3 = v * *(unsigned char*)(p + 0x57);
    a4 = v * *(unsigned char*)(p + 0x58);
    a5 = v * *(unsigned char*)(p + 0x59);
    a6 = v * *(unsigned char*)(p + 0x5a);
    a7 = v * *(unsigned char*)(p + 0x5b);
    q = *(char**)(p + 0xc);
    if (q != 0) {
        q = fn_8000D354(q);
    } else {
        q = 0;
    }
    if (q != 0) {
        if (fn_80105BC0(arg0 + 0x1bc, 2) != 0 &&
            fn_80105BC0(arg0 + 0x1bc, 8) == 0 &&
            fn_80105BC0(q + 0x1c, 2) == 0) {
            m = fn_801F1A2C();
            m = m + fn_801661CC(fn_8014D8FC(lbl_80330708));
            a0 = a0 + m * *(unsigned char*)(q + 0x54);
            a1 = a1 + m * *(unsigned char*)(q + 0x55);
            a2 = a2 + m * *(unsigned char*)(q + 0x56);
            a3 = a3 + m * *(unsigned char*)(q + 0x57);
            a4 = a4 + m * *(unsigned char*)(q + 0x58);
            a5 = a5 + m * *(unsigned char*)(q + 0x59);
            a6 = a6 + m * *(unsigned char*)(q + 0x5a);
            a7 = a7 + m * *(unsigned char*)(q + 0x5b);
        }
    }
    *(unsigned char*)(arg0 + 0x1ab) += fn_8003D70C_scale(a0);
    *(unsigned char*)(arg0 + 0x1ac) += fn_8003D70C_scale(a1);
    *(unsigned char*)(arg0 + 0x1ad) += fn_8003D70C_scale(a2);
    *(unsigned char*)(arg0 + 0x1ae) += fn_8003D70C_scale(a3);
    *(unsigned char*)(arg0 + 0x1af) += fn_8003D70C_scale(a4);
    *(unsigned char*)(arg0 + 0x1b0) += fn_8003D70C_scale(a5);
    *(unsigned char*)(arg0 + 0x1b1) += fn_8003D70C_scale(a6);
    *(unsigned char*)(arg0 + 0x1b2) += fn_8003D70C_scale(a7);
}
