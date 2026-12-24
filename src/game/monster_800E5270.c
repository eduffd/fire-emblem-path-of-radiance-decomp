
extern unsigned int strlen(const char* arg0);
extern void* HeapAlloc(int arg0);
extern void fn_800C9B6C(void* arg0, void* arg1);
extern void DestroyString(void* arg0, int arg1);
extern void ConstructString(void* arg0, void* arg1, void* arg2);
extern void CopyStringRange(void* arg0, void* arg1, int arg2, int arg3);
extern int CompareStringRange(void* arg0, int arg1, int arg2, int arg3, int arg4);
extern void SetString(void* arg0, void* arg1, int arg2);
extern void FindTableRecord(void* arg0, void* arg1, void* arg2);
extern unsigned char fn_800C8F48(void* arg0);
extern void* fn_800C91EC(void* arg0, void* arg1, void* arg2);
extern void fn_800C9120(void* arg0, int arg1);
extern void* fn_800E509C(void* arg0, void* arg1, void* arg2);
extern void fn_800E6554(void* arg0, void* arg1, int arg2, void* arg3);
extern void fn_8005FEE8(void* arg0, float arg1);
extern double lbl_80369F50;

extern char lbl_802720E0[];

typedef struct TH {
    unsigned char pad00[0x44];
    unsigned int field44;
} TH;

typedef struct Item {
    unsigned char pad00[0x1c];
} Item;

typedef struct Str {
    int field0;
    int field4;
    int field8;
} Str;

typedef struct Rec {
    Str field0;
    Str fieldC;
    int field18;
} Rec;

typedef struct M {
    unsigned char pad00[0xbc];
    int fieldBC;
    int padC0[2];
    int fieldC8;
    int fieldCC;
    unsigned char fieldD0;
    unsigned char padD1[0x0f];
    TH* fieldE0;
    unsigned char padE4[0x10];
    void* fieldF4;
    int fieldF8;
    Rec* fieldFC;
    Rec* field100;
} M;

int fn_800E5270(M* arg0, Str* arg1, Str* arg2, int arg3) {
    int t8;
    Str s18;
    Str s0c;
    Rec rec;
    unsigned char ok;
    int ret;
    int cnt;
    Rec* p;

    ret = 0;
    rec.field0.field4 = 0;
    rec.fieldC.field4 = 0;
    rec.field0.field0 = 0;
    rec.field0.field8 = 0;
    rec.field0.field4 = 0;
    rec.fieldC.field0 = 0;
    rec.fieldC.field8 = 0;
    rec.fieldC.field4 = 0;
    fn_800C9B6C(&s18, arg2);
    ConstructString(&s0c, lbl_802720E0 + 5, &t8);
    p = fn_800E509C(arg0, &s18, &s0c);
    DestroyString(&s0c, -1);
    DestroyString(&s18, -1);
    if (p != 0) {
        CopyStringRange(p, arg1, 0, -1);
        CopyStringRange(&p->fieldC, arg2, 0, -1);
        p->field18 = arg3;
        ret = 1;
    } else {
        CopyStringRange(&rec.field0, arg1, 0, -1);
        CopyStringRange(&rec.fieldC, arg2, 0, -1);
        rec.field18 = arg3;
        fn_800E6554(&arg0->fieldF4, &arg0->fieldFC[arg0->fieldF8], 1, &rec);
        p = &arg0->fieldFC[arg0->fieldF8 - 1];
    }
    cnt = arg0->fieldBC;
    ok = 0;
    if ((unsigned int)cnt == (unsigned int)arg2->field0) {
        if (CompareStringRange(&arg0->fieldBC, 0, cnt, arg2->field8, arg2->field0) == 0) {
            ok = 1;
        }
    }
    if (ok != 0) {
        arg0->field100 = p;
    }
    DestroyString(&rec.fieldC, -1);
    DestroyString(&rec.field0, -1);
    return ret;
}

void fn_800E5418(M* arg0, void* arg1) {
    int t14;
    int t10;
    int tC;
    int t8;
    Str s6c;
    Str s60;
    Str s54;
    Str s48;
    Str s3c;
    Str s30;
    Str s24;
    Str s18;
    char bb8[0x20];
    char b98[0x20];
    char b78[0x20];
    char* pc;
    char* pb;
    char* fmt;
    void* reader;
    signed char flag;
    int t78;

    flag = 0;
    reader = HeapAlloc(0x60);
    if (reader != 0) {
        ConstructString(&s54, lbl_802720E0 + 6, &t14);
        flag = 1;
        reader = fn_800C91EC(reader, arg1, &s54);
    }
    if (flag != 0) {
        DestroyString(&s54, -1);
    }
    pc = bb8;
    fmt = lbl_802720E0;
    pb = b98;
    s6c.field4 = 0;
    s60.field4 = 0;
    s6c.field0 = 0;
    s6c.field8 = 0;
    pc = bb8;
    fmt = lbl_802720E0;
    pb = b98;
    s6c.field4 = 0;
    s60.field0 = 0;
    s60.field8 = 0;
    s60.field4 = 0;
    do {
        ConstructString(&s48, fmt + 0xb, &t10);
        FindTableRecord(bb8, reader, &s48);
        SetString(&s6c, pc, strlen(pc));
        DestroyString(&s48, -1);
        ConstructString(&s3c, fmt + 0x10, &tC);
        FindTableRecord(b98, reader, &s3c);
        SetString(&s60, pb, strlen(pb));
        DestroyString(&s3c, -1);
        ConstructString(&s30, fmt + 0x17, &t8);
        FindTableRecord(b78, reader, &s30);
        t78 = *(int*)&b78[0];
        DestroyString(&s30, -1);
        fn_800C9B6C(&s24, &s6c);
        fn_800C9B6C(&s18, &s60);
        fn_800E5270(arg0, &s24, &s18, t78);
        DestroyString(&s18, -1);
        DestroyString(&s24, -1);
    } while (fn_800C8F48(reader) != 0);
    fn_800C9120(reader, 1);
    DestroyString(&s60, -1);
    DestroyString(&s6c, -1);
}

void fn_800E5600(M* arg0, int arg1, unsigned int arg2) {
    int lim;
    TH* th;
    register float fv;
    register int val;
    register int magic;
    register int xval;
    unsigned long long pack;

    th = arg0->fieldE0;
    if (th->field44 != 0) {
        if ((arg2 & 0xff) != 0) {
            arg0->fieldD0 = 0;
        }
        lim = arg0->fieldC8;
        if (arg1 >= lim) {
            arg1 = lim;
        }
        val = arg1;
        asm {
            xoris xval, val, 0x8000
            lis magic, 0x4330
            stw xval, pack+4(r1)
            lfd f1, lbl_80369F50(r0)
            stw magic, pack(r1)
            lfd f0, pack(r1)
            fsubs fv, f0, f1
        }
        arg0->fieldCC = val;
        fn_8005FEE8(arg0->fieldE0, fv);
    }
}
