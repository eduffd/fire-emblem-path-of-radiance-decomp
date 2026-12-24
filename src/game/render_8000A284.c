
extern void HeapAllocWrapper(int, void *, int);

extern void *lbl_80367140;
extern void *(*lbl_80366DA0)(int);
extern const float lbl_80368B94;
extern const float lbl_80368B98;
extern const float lbl_80368BB8;
extern unsigned char lbl_80267C70[];
extern unsigned char lbl_802A66D8[];

void fn_8000A284(float a, float b, float c, float d) {
    *(float *)((char *)lbl_80367140 + 0x98) = a;
    *(float *)((char *)lbl_80367140 + 0x94) = b;
    *(float *)((char *)lbl_80367140 + 0xa0) = c;
    *(float *)((char *)lbl_80367140 + 0x9c) = d;
}

void *fn_8000A2A8(unsigned int size) {
    if (size == 0) {
        size = 0xffe0;
    }
    size &= ~7;
    lbl_80367140 = lbl_80366DA0(size);
    *(void **)lbl_80367140 = lbl_80367140;
    *(int *)((char *)lbl_80367140 + 4) = size;
    *(float *)((char *)lbl_80367140 + 0x98) = lbl_80368B94;
    *(float *)((char *)lbl_80367140 + 0x94) = lbl_80368BB8;
    *(float *)((char *)lbl_80367140 + 0xa0) = lbl_80368BB8;
    *(float *)((char *)lbl_80367140 + 0x9c) = lbl_80368B98;
    *(int *)((char *)lbl_80367140 + 0x10) = 0;
    *(int *)((char *)lbl_80367140 + 0x14) = 0;
    *(short *)((char *)lbl_80367140 + 0x20) = 0;
    *(unsigned char *)((char *)lbl_80367140 + 0xa9) = 0xff;
    return lbl_80367140;
}

void fn_8000A358(int a) {
    HeapAllocWrapper(a, &lbl_80267C70[0x3a], 0);
}

void ForEachProcInstanceByDescriptor(void *key, void (*cb)(void *, void *), void *arg) {
    unsigned char *e = lbl_802A66D8;
    int i;
    for (i = 0; i < 0x100; i++) {
        if (*(void **)e == key) {
            cb(e, arg);
        }
        e += 0x70;
    }
}

void fn_8000A3F8(void *p) {
    *(unsigned char *)((char *)p + 0x2e) -= 1;
}

void fn_8000A408(void *p) {
    *(unsigned char *)((char *)p + 0x2e) += 1;
}