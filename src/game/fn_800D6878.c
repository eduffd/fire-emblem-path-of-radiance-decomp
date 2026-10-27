typedef struct S {
    unsigned long f0;
    unsigned long f4;
    unsigned char f8;
    void* fc;
} S;

typedef struct T {
    unsigned char x;
} T;

void fn_800D6878(S* a, T* b, unsigned long z) {
    void* p;
    unsigned char d;
    z = 0;
    d = b->x;
    a->f0 = z;
    p = &a->f4;
    a->f4 = z;
    a->f8 = d;
    a->fc = p;
}
