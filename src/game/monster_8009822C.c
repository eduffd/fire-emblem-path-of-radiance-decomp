typedef struct Vec {
    float x, y, z;
} Vec;

extern char lbl_802CA518[];
extern const float lbl_803697D0;
extern void fn_8004E670(void* arg0, void* arg1, int arg2);
extern float fn_80023068(void* arg0, float arg1, float arg2);
extern void GXProjectPoint(int arg0, void* arg1, void* arg2);

void fn_8009822C(void* arg0, void* arg1) {
    void* p;
    Vec a;
    Vec w;
    Vec t2;
    Vec t;

    p = *(void**)arg1;
    if (((p != 0) ? *(void**)((char*)p + 0x280) : 0) != 0) {
        void* q = ((p != 0) ? *(void**)((char*)p + 0x280) : 0);
        fn_8004E670(&w, q, 1);
        a.x = w.x;
        a.y = w.y;
        a.z = w.z;
    } else {
        if (((p != 0) ? *(void**)((char*)p + 0x280) : 0) != 0) {
            t.x = *(float*)((char*)(((p != 0) ? *(void**)((char*)p + 0x280) : 0)) + 4);
            t.y = *(float*)((char*)(((p != 0) ? *(void**)((char*)p + 0x280) : 0)) + 8);
            t.z = *(float*)((char*)(((p != 0) ? *(void**)((char*)p + 0x280) : 0)) + 0xc);
        } else {
            t.x = lbl_803697D0 + *(signed char*)((char*)p + 0x19e);
            t.y = lbl_803697D0 + *(signed char*)((char*)p + 0x19f);
            t.z = fn_80023068(lbl_802CA518, t.x, t.y);
        }
        t2 = t;
        a.x = t2.x;
        a.y = t2.y;
        a.z = t2.z;
        GXProjectPoint(0, &a, &a);
    }
    *(Vec*)arg0 = a;
}

void fn_800983E0(void* arg0, void* arg1) {
    void* p;
    Vec v;

    p = *(void**)arg1;
    if (((p != 0) ? *(void**)((char*)p + 0x280) : 0) != 0) {
        v.x = *(float*)((char*)(((p != 0) ? *(void**)((char*)p + 0x280) : 0)) + 4);
        v.y = *(float*)((char*)(((p != 0) ? *(void**)((char*)p + 0x280) : 0)) + 8);
        v.z = *(float*)((char*)(((p != 0) ? *(void**)((char*)p + 0x280) : 0)) + 0xc);
    } else {
        v.x = lbl_803697D0 + *(signed char*)((char*)p + 0x19e);
        v.y = lbl_803697D0 + *(signed char*)((char*)p + 0x19f);
        v.z = fn_80023068(lbl_802CA518, v.x, v.y);
    }
    *(Vec*)arg0 = v;
}
