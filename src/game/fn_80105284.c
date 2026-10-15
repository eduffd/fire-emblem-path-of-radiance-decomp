struct T {
    unsigned char pad8[8];
    unsigned short f8;
    unsigned short fa;
    unsigned short fc;
    unsigned char padE[2];
    unsigned short f10;
    unsigned short f12;
    unsigned char pad14[14];
    unsigned short f22;
    unsigned int f24;
};

struct Elem {
    unsigned char pad[16];
};

struct Cache {
    unsigned char pad4[4];
    struct T* t;
    int size;
    void* cached;
};

struct T* fn_8005C84C(int);

void* fn_80105284(struct Cache* obj, int param2) {
    struct T* t;
    struct Elem* p;
    obj->t = fn_8005C84C(param2);
    t = obj->t;
    t->f10 = t->f12 = t->f8 + t->fa;
    obj->size = (t->f24 - t->f22) / 16;
    p = (struct Elem*)((char*)obj->t + t->f22) + (obj->size - 1);
    while (*(unsigned short*)p == 0) {
        obj->size = obj->size - 1;
        p--;
    }
    obj->cached = (char*)obj->t + t->f22;
    return obj->t;
}
