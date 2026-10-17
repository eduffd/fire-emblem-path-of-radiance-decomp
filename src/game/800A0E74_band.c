extern int fn_801E3308(void*);
extern int fn_8014D2CC(void*);
extern void fn_8014D268(void*, int);
extern int sprintf(char*, char*, ...);

extern char lbl_8026D8D8[0x1000];
extern unsigned char lbl_80330708[0x578];
extern char lbl_80312270[0x20];
extern unsigned char lbl_80331FB8[0x48];
extern void* lbl_80367240;

struct B7 { unsigned char pad[0x9f]; unsigned char f : 1; unsigned char r : 7; };

char* fn_800A101C(void) {
    sprintf(lbl_80312270, &lbl_8026D8D8[0x5ae],
        ((*(unsigned char*)(lbl_80330708 + 0x9f) >> 7) & 1) ? &lbl_8026D8D8[0x5ba] : &lbl_8026D8D8[0x5c3]);
    return lbl_80312270;
}

int fn_800A1078(void) {
    void* p = lbl_80367240;
    int a = *(int*)((char*)p + 4);
    int b = *(int*)((char*)p + 8);
    if (a & (b ^ a) & 0x3000003) {
        struct B7* s = (struct B7*)lbl_80330708;
        s->f ^= 1;
    }
    return 0;
}

char* fn_800A10C0(void) {
    char* s;
    switch (*(unsigned char*)(lbl_80330708 + 0xa6)) {
    case 0:
        s = &lbl_8026D8D8[0x5ca];
        break;
    case 1:
        s = &lbl_8026D8D8[0x5d1];
        break;
    case 2:
        s = &lbl_8026D8D8[0x5d6];
        break;
    case 3:
        s = &lbl_8026D8D8[0x5dd];
        break;
    default:
        s = 0;
        break;
    }
    sprintf(lbl_80312270, &lbl_8026D8D8[0x5e2], s);
    return lbl_80312270;
}

int fn_800A1178(void) {
    void* p = lbl_80367240;
    int a = *(int*)((char*)p + 4);
    int b = *(int*)((char*)p + 8);
    int m = a & (b ^ a);
    unsigned char v = *(unsigned char*)(lbl_80330708 + 0xa6);
    if (m & 0x1000001) {
        v = v - 1;
    }
    if (m & 0x2000002) {
        v = (unsigned char)v + 1;
    }
    *(unsigned char*)(lbl_80330708 + 0xa6) = v % 4;
    return 0;
}

char* fn_800A11F0(void) {
    sprintf(lbl_80312270, &lbl_8026D8D8[0x5ec], *(unsigned char*)(lbl_80330708 + 0x10), lbl_80330708 + 0x504);
    return lbl_80312270;
}

char* fn_800A1240(void) {
    sprintf(lbl_80312270, &lbl_8026D8D8[0x5fa], fn_8014D2CC(lbl_80330708));
    return lbl_80312270;
}

char* fn_800A1290(void) {
    sprintf(lbl_80312270, &lbl_8026D8D8[0x606], *(int*)((char*)lbl_80330708 + 0x18));
    return lbl_80312270;
}

int fn_800A12DC(void) {
    if (*(int*)((char*)lbl_80367240 + 0x10) & 0x1000001) {
        fn_8014D268(lbl_80330708, *(int*)((char*)lbl_80330708 + 0x18) - 0x64);
    }
    if (*(int*)((char*)lbl_80367240 + 0x10) & 0x2000002) {
        fn_8014D268(lbl_80330708, *(int*)((char*)lbl_80330708 + 0x18) + 0x64);
    }
    return 0;
}

char* fn_800A1354(void) {
    sprintf(lbl_80312270, &lbl_8026D8D8[0x612], *(int*)((char*)lbl_80330708 + 0x1c));
    return lbl_80312270;
}

int fn_800A13A0(void) {
    void* p = lbl_80367240;
    if (*(int*)((char*)p + 0x10) & 0x1000001) {
        *(int*)((char*)lbl_80330708 + 0x1c) -= 0x64;
    }
    if (*(int*)((char*)p + 0x10) & 0x2000002) {
        *(int*)((char*)lbl_80330708 + 0x1c) += 0x64;
    }
    return 0;
}

char* fn_800A13FC(void) {
    sprintf(lbl_80312270, &lbl_8026D8D8[0x61e], *(short*)((char*)lbl_80330708 + 0x12));
    return lbl_80312270;
}

int fn_800A1448(void) {
    void* p = lbl_80367240;
    if (*(int*)((char*)p + 0x10) & 0x1000001) {
        *(short*)((char*)lbl_80330708 + 0x12) -= 1;
    }
    if (*(int*)((char*)p + 0x10) & 0x2000002) {
        *(short*)((char*)lbl_80330708 + 0x12) += 1;
    }
    return 0;
}
