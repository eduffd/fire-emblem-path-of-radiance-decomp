extern void* fn_800AA794(void);
extern int fn_80036FD0(void*, int);
extern unsigned char fn_80036E48(void*, void*);
extern void* fn_800241C8(void*);
extern void fn_8014DE70(void*);
extern void DestroyProcInstance(void*);
extern void fn_800C28A0(void*);
extern void fn_800C221C(void);
extern void BuildMenuItems(void*, int, int);

extern char lbl_8026D8D8[0x1000];
extern void* lbl_80367240;
extern unsigned char lbl_80367558;
extern unsigned char lbl_80367559;
extern unsigned char lbl_80367564;
extern float lbl_80369A0C;


int fn_800A30D8(void) {
    return 0;
}

float fn_800A30E0(void) {
    return lbl_80369A0C;
}

void* fn_800A30E8(void) {
    return &lbl_8026D8D8[0x71c];
}

int fn_800A30F8(void* arg0, void* arg1) {
    fn_8014DE70(*(void**)((char*)fn_800241C8(arg1) + 0x18));
    return 6;
}

void* fn_800A3128(void) {
    return &lbl_8026D8D8[0x725];
}

int fn_800A3138(void* arg0, void* arg1) {
    void* q = *(void**)((char*)fn_800241C8(arg1) + 0x18);
    DestroyProcInstance(fn_800241C8(arg1));
    fn_800C28A0(q);
    return 5;
}

void* fn_800A318C(void) {
    return &lbl_8026D8D8[0x736];
}

int fn_800A319C(void) {
    fn_800C221C();
    return 5;
}

void* fn_800A31C0(void) {
    return &lbl_8026D8D8[0x74b];
}

int fn_800A31D0(void* arg0, int arg1) {
    lbl_80367558 = 0;
    lbl_80367559 = 5;
    BuildMenuItems(&lbl_80367564, arg1, 0);
    return 0;
}

int fn_800A320C(void) {
    if ((signed char)lbl_80367558 > 0) {
        if (*(int*)((char*)lbl_80367240 + 0xc) & 0x1000001) {
            lbl_80367558 = lbl_80367558 - 1;
        }
    }
    if ((signed char)lbl_80367558 < (signed char)lbl_80367559) {
        if (*(int*)((char*)lbl_80367240 + 0xc) & 0x2000002) {
            lbl_80367558 = lbl_80367558 + 1;
        }
    }
    return 0;
}
