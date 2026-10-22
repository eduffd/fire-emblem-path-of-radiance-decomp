extern float lbl_803690CC;
extern float lbl_8036908C;
extern char lbl_8026AC0C[];
extern unsigned int lbl_803682A4;

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

typedef struct Four {
    int v;
} Four;

extern unsigned char fn_8005F7F0(void*);
extern void fn_8004AE28(void*, float, float, float);
extern void fn_8004AD20(void*, Vec);
extern unsigned char fn_8005F9B8(void*, int);
extern Four fn_800558FC(void*);
extern int fn_8006135C(void*, char*);
extern void fn_80060F70(void*, int, Vec*);
extern float fn_80060BA4(void*, int);
extern void fn_80055FB4(Vec, Four, float, int);
extern void fn_80055D9C(void*);
extern void* fn_80055DC0(Vec, Four, float, int);

static inline Vec getVec(void* p) {
    Vec v;

    v.x = *(float*)((char*)p + 0xc);
    v.y = *(float*)((char*)p + 0x10);
    v.z = *(float*)((char*)p + 0x14);
    return v;
}

void fn_800548E8(void* arg0) {
    void* p;
    void* s;
    Vec w28;
    Vec w29;
    Four f28;
    Four f29;
    int idx;
    float f31;

    s = *(void**)((char*)*(void**)((char*)arg0 + 0x30) + 0x5c);
    if (!fn_8005F7F0(s)) {
        return;
    }
    p = *(void**)((char*)arg0 + 0x30);
    if (*(signed char*)((char*)p + 3) >= 0) {
        goto after;
    }
    if (*(unsigned int*)((char*)p + 8) & 8) {
        fn_8004AE28(s, lbl_803690CC, lbl_803690CC, lbl_803690CC);
    } else {
        switch (*(unsigned char*)((char*)*(void**)((char*)p + 0x2c) + 4) & 3) {
        case 0:
            fn_8004AD20(s, getVec(p));
            break;
        default:
            fn_8004AE28(s, lbl_803690CC, lbl_803690CC, lbl_803690CC);
            break;
        }
    }
after:
    if (fn_8005F9B8(s, 0x28)) {
        p = *(void**)((char*)arg0 + 0x30);
        w28 = getVec(p);
        f28 = fn_800558FC(*(void**)((char*)p + 0x2c));
        f31 = lbl_8036908C;
        idx = fn_8006135C(s, lbl_8026AC0C + 0x16a);
        if (idx >= 0) {
            fn_80060F70(s, idx, &w28);
            f31 = fn_80060BA4(s, idx);
        }
        fn_80055FB4(w28, f28, f31, 0);
    }
    if (fn_8005F9B8(s, 0x29)) {
        p = *(void**)((char*)arg0 + 0x30);
        w29 = getVec(p);
        f29 = fn_800558FC(*(void**)((char*)p + 0x2c));
        f31 = lbl_8036908C;
        idx = fn_8006135C(s, lbl_8026AC0C + 0x16a);
        if (idx >= 0) {
            fn_80060F70(s, idx, &w29);
            f31 = fn_80060BA4(s, idx);
        }
        fn_80055D9C(*(void**)((char*)*(void**)((char*)arg0 + 0x30) + 0x48));
        *(void**)((char*)*(void**)((char*)arg0 + 0x30) + 0x48) = fn_80055DC0(w29, f29, f31, 0);
    }
    if (fn_8005F9B8(s, 0x2a)) {
        fn_80055D9C(*(void**)((char*)*(void**)((char*)arg0 + 0x30) + 0x48));
        *(unsigned int*)((char*)*(void**)((char*)arg0 + 0x30) + 0x48) = 0;
    }
    if (fn_8005F9B8(s, 0x1c)) {
        lbl_803682A4 |= 1;
        p = *(void**)((char*)arg0 + 0x30);
        *(unsigned int*)((char*)p + 8) |= 0x40000000;
    }
    if (fn_8005F9B8(s, 0x1d)) {
        lbl_803682A4 &= ~1;
        p = *(void**)((char*)arg0 + 0x30);
        *(unsigned int*)((char*)p + 8) &= ~0x40000000;
    }
}
