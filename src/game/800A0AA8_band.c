extern void BuildMenuItems(void*, int, int);
extern void fn_8002D780(int);
extern void fn_8000BD98(void*);
extern void fn_800056A0(int);
extern void fn_8010FBD8(void*);
extern int fn_800C3E54(void*);
extern void fn_800C3468(void*);
extern void* GetBMap(void*);
extern void* fn_80047178(void*, signed char, signed char);
extern void* fn_800AA794(void);
extern int fn_800A8A88(void*);
extern int fn_801E3308(void*);
extern int sprintf(char*, char*, ...);

extern char lbl_8026D8D8[0x1000];
extern unsigned char lbl_80330708[0x578];
extern unsigned char lbl_8032BB58[0x204];
extern char lbl_80312270[0x20];
extern char lbl_80312338[0x20];
extern char lbl_80312358[0x20];
extern char lbl_80312378[0x28];
extern char lbl_803200AC[0x640];
extern unsigned char lbl_80331FB8[0x48];
extern void* lbl_80367660;
extern void* lbl_80367670;
extern void* lbl_803676A4;

char* fn_800A0AA8(void) {
    return &lbl_8026D8D8[0x527];
}

int fn_800A0AB8(void) {
    fn_8002D780(1);
    fn_8000BD98(&lbl_8026D8D8[0x531]);
    return 6;
}

char* fn_800A0AF0(void) {
    return &lbl_8026D8D8[0x53c];
}

int fn_800A0B00(void) {
    fn_800056A0(0);
    fn_8010FBD8(&lbl_8032BB58);
    return 6;
}

char* fn_800A0B34(void) {
    return &lbl_8026D8D8[0x54a];
}

int fn_800A0B44(void) {
    int uninit;
    BuildMenuItems(&lbl_803676A4, uninit, 0);
    return 0;
}

char* fn_800A0B70(void) {
    sprintf(lbl_80312378, &lbl_8026D8D8[0x558], fn_800C3E54(&lbl_803200AC));
    return lbl_80312378;
}

unsigned char fn_800A0BC0(void) {
    int r = fn_800C3E54(&lbl_803200AC);
    int v = 2;
    if (r != 0) {
        v = 0;
    }
    return v;
}

int fn_800A0BFC(int arg0, int arg1, void* arg2) {
    if (*(unsigned char*)((char*)arg2 + 0x39) != 0) {
        return 0;
    }
    fn_800C3468(&lbl_803200AC);
    fn_800056A0(0);
    return 0;
}

char* fn_800A0C44(int arg0, void* arg1) {
    int y = *(float*)((char*)lbl_80330708 + 0x528);
    int x = *(float*)((char*)lbl_80330708 + 0x524);
    void* q = GetBMap(lbl_80330708);
    q = fn_80047178(q, (signed char)x, (signed char)y);
    *(unsigned char*)((char*)arg1 + 0x39) = 2;
    if (q == 0) {
        return &lbl_8026D8D8[0x563];
    }
    sprintf(lbl_80312358, &lbl_8026D8D8[0x575], *(void**)(*(int*)((char*)q + 0x10)));
    *(unsigned char*)((char*)arg1 + 0x39) = 0;
    return lbl_80312358;
}

int fn_800A0D08(int arg0, int arg1, void* arg2) {
    int uninit;
    if (*(unsigned char*)((char*)arg2 + 0x39) != 0) {
        return 0;
    }
    BuildMenuItems(&lbl_80367670, uninit, 0);
    return 0;
}

char* fn_800A0D48(void) {
    void* p = fn_800AA794();
    if (p == 0) {
        return &lbl_8026D8D8[0x582];
    }
    sprintf(lbl_80312338, &lbl_8026D8D8[0x590], fn_800A8A88(*(void**)((char*)p + 0x188)));
    return lbl_80312338;
}

unsigned char fn_800A0DB0(void) {
    void* r = fn_800AA794();
    int v = 2;
    if (r != 0) {
        v = 0;
    }
    return v;
}

int fn_800A0DE4(int arg0, int arg1, void* arg2) {
    int uninit;
    if (*(unsigned char*)((char*)arg2 + 0x39) != 0) {
        return 0;
    }
    BuildMenuItems(&lbl_80367660, uninit, 0);
    return 0;
}

char* fn_800A0E24(void) {
    sprintf(lbl_80312270, &lbl_8026D8D8[0x599], (unsigned char)fn_801E3308(&lbl_80331FB8));
    return lbl_80312270;
}
