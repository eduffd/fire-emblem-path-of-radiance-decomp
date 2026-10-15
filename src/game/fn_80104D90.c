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
    unsigned char pad[4];
    struct T* t;
    int size;
    void* cached;
};

extern char lbl_80273788[];
extern struct Cache lbl_8032BB44;
struct SPtr {
    void* v;
    int field4;
};

extern struct SPtr lbl_803679C0;

struct T* fn_8005C84C(char*);

int fn_80104D90(void) {
    struct T* t;
    struct Elem* p;
    t = fn_8005C84C(lbl_80273788);
    lbl_8032BB44.t = t;
    t->f10 = t->f12 = t->f8 + t->fa;
    lbl_8032BB44.size = (t->f24 - t->f22) / 16;
    p = (struct Elem*)((char*)lbl_8032BB44.t + t->f22) + (lbl_8032BB44.size - 1);
    while (*(unsigned short*)p == 0) {
        lbl_8032BB44.size = lbl_8032BB44.size - 1;
        p--;
    }
    lbl_8032BB44.cached = (char*)lbl_8032BB44.t + t->f22;
    lbl_803679C0.v = &lbl_8032BB44;
    return 1;
}
