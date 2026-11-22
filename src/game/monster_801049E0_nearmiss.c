struct T {
    unsigned char pad8[8];
    unsigned short f8;
    unsigned short fa;
    unsigned short fc;
    unsigned char padE[2];
    unsigned short f10;
    unsigned short f12;
    unsigned int f14;
    unsigned char pad18[10];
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

struct Node {
    unsigned short f0;
    unsigned short f2;
    unsigned short f4;
    unsigned short f6;
    unsigned char pad8[4];
    signed char fc;
};

extern void* lbl_803679C0;
extern const float lbl_8036A0F8;
extern const unsigned int lbl_80366E80;

extern void* fn_801053E4(struct Elem* lo, struct Elem* hi, unsigned short* key,
                         unsigned char (*comp)(unsigned short*, int));
extern void* fn_80105474(struct Elem* lo, struct Elem* hi, const unsigned int* arg2,
                         unsigned char (*comp)(unsigned short*, int));
extern unsigned char u16_less_than_halfword(unsigned short*, int);

char* fn_801049E0(unsigned char* a, char** out1, int* out2, int* out3, int* out4, int* out5) {
    struct Cache* cache;
    char* newpos;
    unsigned char ok;
    unsigned short id;
    unsigned short val;
    struct T* t;
    struct Node* node;
    struct T* t2;
    struct Cache* c2;
    int fc;
    float d;
    struct Elem* end;
    struct Elem* begin;

    cache = lbl_803679C0;
    if ((a[0] >= 0x81 && a[0] <= 0x9f) || (a[0] >= 0xe0 && a[0] <= 0xfc)) {
        if ((a[1] >= 0x40 && a[1] <= 0x7e) || (a[1] >= 0x80 && a[1] <= 0xfc)) {
            ok = 1;
            goto done;
        }
    }
    ok = 0;
done:
    if (ok) {
        val = *(volatile unsigned char*)(a + 1);
        newpos = (char*)(a + 2);
        val = val | (signed char)*(volatile unsigned char*)a << 8 & 0xFF00;
    } else {
        val = *(volatile unsigned char*)a;
        newpos = (char*)(a + 1);
    }
    id = val;
    if (*(unsigned short*)cache->cached != id) {
        t = cache->t;
        begin = (struct Elem*)((char*)t + t->f22);
        end = begin + cache->size;
        cache->cached = fn_801053E4(begin, end, &id, u16_less_than_halfword);
        if (end == cache->cached || *(unsigned short*)cache->cached != id) {
            cache->cached = fn_80105474(begin, end, &lbl_80366E80, u16_less_than_halfword);
            if (end == cache->cached || *(unsigned short*)cache->cached != 0x8199) {
                cache->cached = begin;
            }
        }
    }
    node = cache->cached;
    *out4 = node->fc;
    t2 = cache->t;
    *out1 = (char*)t2 + t2->f24 + node->f2 * t2->f14;
    *out2 = node->f4;
    *out3 = node->f6;
    c2 = lbl_803679C0;
    if (*(unsigned short*)c2->cached & 0xFF00) {
        d = (float)*out4;
    } else {
        fc = c2->t->fc;
        d = lbl_8036A0F8 * fc;
    }
    *out5 = (int)d;
    return newpos;
}

int fn_80104BF4(unsigned char* a, char** out1, int* out2, int* out3, int* out4) {
    struct Cache* cache;
    char* newpos;
    unsigned char ok;
    unsigned short id;
    unsigned short val;
    struct T* t;
    struct Node* node;
    struct T* t2;
    struct Elem* end;
    struct Elem* begin;

    cache = lbl_803679C0;
    if ((a[0] >= 0x81 && a[0] <= 0x9f) || (a[0] >= 0xe0 && a[0] <= 0xfc)) {
        if ((a[1] >= 0x40 && a[1] <= 0x7e) || (a[1] >= 0x80 && a[1] <= 0xfc)) {
            ok = 1;
            goto done;
        }
    }
    ok = 0;
done:
    if (ok) {
        val = *(volatile unsigned char*)(a + 1);
        newpos = (char*)(a + 2);
        val = val | (signed char)*(volatile unsigned char*)a << 8 & 0xFF00;
    } else {
        val = *(volatile unsigned char*)a;
        newpos = (char*)(a + 1);
    }
    id = val;
    if (*(unsigned short*)cache->cached != id) {
        t = cache->t;
        begin = (struct Elem*)((char*)t + t->f22);
        end = begin + cache->size;
        cache->cached = fn_801053E4(begin, end, &id, u16_less_than_halfword);
        if (end == cache->cached || *(unsigned short*)cache->cached != id) {
            cache->cached = fn_80105474(begin, end, &lbl_80366E80, u16_less_than_halfword);
            if (end == cache->cached || *(unsigned short*)cache->cached != 0x8199) {
                cache->cached = begin;
            }
        }
    }
    node = cache->cached;
    *out4 = node->fc;
    t2 = cache->t;
    *out1 = (char*)t2 + t2->f24 + node->f2 * t2->f14;
    *out2 = node->f4;
    *out3 = node->f6;
    return (int)newpos;
}
