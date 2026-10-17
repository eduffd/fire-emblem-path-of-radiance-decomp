typedef struct Obj {
    unsigned char pad[0x10];
    unsigned char f10;
    unsigned char pad1[0x7];
    unsigned int f18;
    unsigned int pad2[0x13];
    unsigned int f68;
    unsigned int f6c;
    unsigned char pad3[0x4ae];
    unsigned char f51e;
    unsigned char pad4[0x25];
    signed char count;
    unsigned char pairs[128][2];
} Obj;

typedef struct View {
    unsigned char pad[0x14];
    unsigned char f[4];
} View;

void fn_8014D204(Obj* w, unsigned char b0, unsigned char b1) {
    w->count = 0;
    w->pairs[w->count][0] = b0;
    w->pairs[w->count][1] = b1;
    w->count++;
}

void fn_8014D244(View* base, unsigned char idx, unsigned char val) {
    base->f[idx] = val;
}

void fn_8014D254(View* base, unsigned char a, unsigned char b, unsigned char c, unsigned char d) {
    base->f[0] = a;
    base->f[1] = b;
    base->f[2] = c;
    base->f[3] = d;
}

void fn_8014D268(Obj* obj, int val) {
    int cur = obj->f18;
    int diff = val - cur;
    if (diff < 0) {
        obj->f6c += cur - val;
    } else {
        obj->f68 += diff;
    }
    if (val > 9999999) {
        val = 9999999;
    }
    obj->f18 = val;
}

void fn_8014D2B0(Obj* obj, unsigned char val) {
    unsigned char old = obj->f10;
    if (old == val) {
        return;
    }
    obj->f51e = old;
    obj->f10 = val;
}
