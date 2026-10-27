typedef struct S {
    unsigned long f0;
    unsigned long f4;
    union {
        unsigned char f8;
        void* fc;
    } u;
} S;

typedef struct T {
    unsigned char x;
} T;

void fn_801FC4F8(S* a, T* b, unsigned long z) {
    void* p;
    unsigned char d;
    z = 0;
    d = b->x;
    a->f0 = z;
    p = &a->f4;
    a->f4 = z;
    a->u.f8 = d;
    a->u.fc = p;
}
