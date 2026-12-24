extern void BuildMenuItems(void*, int, int);
extern void fn_8001E4D0(int, int);
extern void* fn_800AA794(void);
extern unsigned char fn_80092ADC(void*, int);

extern char lbl_8026D8D8[0x500];
extern void* lbl_80367240;
extern void* lbl_80367788;

struct EntBytes {
    unsigned char pad[0x20c];
    unsigned char unk20c[0x20];
};

void* fn_8009F85C(void) {
    return &lbl_8026D8D8[0x277];
}

void* fn_8009F86C(void) {
    return &lbl_8026D8D8[0x27e];
}

int fn_8009F87C(int arg0, int arg1, void* arg2) {
    BuildMenuItems(&lbl_80367788, arg1, 0);
    return 0;
}

void fn_8009F8A8(int arg0, int arg1, void* arg2) {
    fn_8001E4D0(*(unsigned char*)((char*)arg1 + 0x3a), 0);
}

int fn_8009F8D0(int arg0, int arg1, void* arg2) {
    void* ent;
    int idx;
    int val;
    int adj;
    void* p;
    struct EntBytes* sw;
    ent = fn_800AA794();
    idx = *(unsigned char*)((char*)arg2 + 0x3a);
    val = fn_80092ADC(ent, idx);
    p = lbl_80367240;
    adj = 1;
    if (*(int*)((char*)p + 4) & 0x00000400) {
        adj = 8;
    }
    if (*(int*)((char*)p + 0x10) & 0x01000001) {
        val = val - adj;
    }
    if (*(int*)((char*)p + 0x10) & 0x02000002) {
        val = val + adj;
    }
    if (val < 0) {
        val = 0;
    }
    if (val > 0xfb) {
        val = 0xfb;
    }
    sw = (struct EntBytes*)ent;
    sw->unk20c[idx] = val;
    return 0;
}
