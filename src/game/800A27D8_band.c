extern void* fn_800AA794(void);
extern void* fn_80019EAC(int);
extern int fn_800A8A88(void*);
extern void fn_8003C6BC(void*, void*, void*);
extern void* fn_80019DF0(int);
extern int fn_8010586C(void*);
extern unsigned char fn_80105BC0(void*, unsigned long);
extern void fn_80105D4C(unsigned char*, unsigned char);
extern int fn_801043FC(unsigned char);
extern int sprintf(char*, char*, ...);

extern char lbl_8026D8D8[0x1000];
extern char lbl_80312270[0x20];
extern void* lbl_80367240;
extern int lbl_803671D0;
extern unsigned char lbl_80366E08;

char* fn_800A27D8(void* arg0) {
    void* p = fn_80019EAC(*(short*)((char*)arg0 + 4));
    int v = fn_800A8A88(p);
    sprintf(lbl_80312270, &lbl_8026D8D8[0x6d6], *(short*)((char*)arg0 + 4), v, *(void**)p);
    return lbl_80312270;
}

int fn_800A2848(void* arg0) {
    int limit = lbl_803671D0;
    if (*(int*)((char*)lbl_80367240 + 0x10) & 0x1000001) {
        short v = *(short*)((char*)arg0 + 4);
        if (v == 1) {
            *(unsigned short*)((char*)arg0 + 4) = limit;
        } else {
            *(unsigned short*)((char*)arg0 + 4) = v - 1;
        }
    }
    if (*(int*)((char*)lbl_80367240 + 0x10) & 0x2000002) {
        short v = *(short*)((char*)arg0 + 4);
        if (v == limit) {
            *(unsigned short*)((char*)arg0 + 4) = 1;
        } else {
            *(unsigned short*)((char*)arg0 + 4) = v + 1;
        }
    }
    return 0;
}

int fn_800A28C0(void* arg0) {
    void* p = fn_800AA794();
    void* q = fn_80019EAC(*(short*)((char*)arg0 + 4));
    fn_8003C6BC(p, q, 0);
    return 0;
}

char* fn_800A2914(void) {
    void* p = fn_80019DF0(lbl_80366E08);
    unsigned char v = *(unsigned char*)((char*)p + 0x18);
    sprintf(lbl_80312270, &lbl_8026D8D8[0x2c7], v, fn_8010586C(p));
    return lbl_80312270;
}

int fn_800A2974(void) {
    void* p = lbl_80367240;
    if (*(int*)((char*)p + 0xc) & 0x1000001) {
        unsigned char v = lbl_80366E08;
        if (v == 0) {
            lbl_80366E08 = 0x61;
        } else {
            lbl_80366E08 = v - 1;
        }
    }
    if (*(int*)((char*)p + 0xc) & 0x2000002) {
        unsigned char v = lbl_80366E08;
        if (v == 0x61) {
            lbl_80366E08 = 0;
        } else {
            lbl_80366E08 = v + 1;
        }
    }
    return 0;
}

int fn_800A29E8(void) {
    unsigned char* p = fn_800AA794();
    fn_80019DF0(lbl_80366E08);
    if ((unsigned char)fn_80105BC0(p + 0x1bc, lbl_80366E08) == 0) {
        fn_80105D4C(p + 0x1bc, lbl_80366E08);
    }
    return 5;
}

char* fn_800A2A40(void) {
    return &lbl_8026D8D8[0x6e4];
}

int fn_800A2A50(void) {
    return 0x10;
}

int fn_800A2A58(int arg0, void* arg1) {
    return fn_801043FC(*(unsigned char*)((char*)arg1 + 0x3a));
}
