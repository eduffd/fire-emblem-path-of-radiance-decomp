typedef union {
    float f[8];
    int i[8];
} TmpBuf;
typedef struct {
    int a;
    int b;
    int c;
} TmpVec;

extern unsigned char lbl_8028DED0[];
extern char lbl_80271658[];
extern float lbl_80369E70;
extern float lbl_80369E80;
extern void fn_800DF7A0(void* arg0);
extern void ConstructString(void* arg0, void* arg1, void* arg2);
extern void FindTableRecord(void* arg0, void* arg1, void* arg2);
extern void* DestroyString(void* arg0, int arg1);

void* fn_800DBBE4(void* arg0, void* arg1, void* arg2) {
    int t1;
    int t2;
    int t3;
    TmpVec v1;
    TmpVec v2;
    TmpVec v3;
    TmpBuf buf;
    TmpBuf m1;
    TmpBuf m2;
    TmpBuf m3;
    float c;

    fn_800DF7A0(arg0);
    c = lbl_80369E70;
    *(void**)((char*)arg0 + 0x40) = lbl_8028DED0;
    *(float*)((char*)arg0 + 0x80) = c;
    *(float*)((char*)arg0 + 0x7c) = c;
    *(float*)((char*)arg0 + 0x78) = c;
    *(float*)((char*)arg0 + 0x8c) = c;
    *(float*)((char*)arg0 + 0x88) = c;
    *(float*)((char*)arg0 + 0x84) = c;
    *(float*)((char*)arg0 + 0x98) = c;
    *(float*)((char*)arg0 + 0x94) = c;
    *(float*)((char*)arg0 + 0x90) = c;
    ConstructString(&v1, lbl_80271658, &t1);
    FindTableRecord(&m1, arg2, &v1);
    buf = m1;
    DestroyString(&v1, -1);
    *(float*)((char*)arg0 + 0x48) = buf.f[0];
    *(float*)((char*)arg0 + 0x4c) = buf.f[1];
    *(float*)((char*)arg0 + 0x50) = buf.f[2];
    ConstructString(&v2, lbl_80271658 + 4, &t2);
    FindTableRecord(&m2, arg2, &v2);
    buf = m2;
    DestroyString(&v2, -1);
    *(float*)((char*)arg0 + 0x54) = buf.f[0];
    *(float*)((char*)arg0 + 0x58) = buf.f[1];
    *(float*)((char*)arg0 + 0x5c) = buf.f[2];
    *(int*)((char*)arg0 + 0x9c) = 0;
    ConstructString(&v3, lbl_80271658 + 8, &t3);
    FindTableRecord(&m3, arg2, &v3);
    buf = m3;
    DestroyString(&v3, -1);
    if (buf.i[0] == 0 && buf.i[1] == 0 && buf.i[2] == 0) {
        *(float*)((char*)arg0 + 0x6c) = *(float*)((char*)arg0 + 0x70) = *(float*)((char*)arg0 + 0x74) = lbl_80369E80;
    } else {
        *(float*)((char*)arg0 + 0x6c) = buf.f[0];
        *(float*)((char*)arg0 + 0x70) = buf.f[1];
        *(float*)((char*)arg0 + 0x74) = buf.f[2];
    }
    return arg0;
}
