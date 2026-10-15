struct SPtr {
    void* v;
    int field4;
};

struct T {
    unsigned char pad[8];
    unsigned short f8;
    unsigned short fa;
    unsigned short fc;
};

struct Cache {
    unsigned char pad[4];
    struct T* t;
};

extern struct SPtr lbl_803679C0;

int fn_80104E40(void) {
    struct Cache* c = lbl_803679C0.v;
    struct T* t = c->t;
    return t->f8 + t->fa;
}
