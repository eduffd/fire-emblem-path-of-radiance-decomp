typedef struct {
    int a;
    int b;
    int c;
} TmpVec;

extern char lbl_80272AC8[];
extern char lbl_8028E4E8[];
extern char lbl_8028E4F8[];
extern void* fn_800DA5FC(void);
extern unsigned char fn_800E56C4(void* arg0);
extern int fn_800E5674(void* arg0);
extern void* fn_800E5690(void* arg0);
extern void fn_800E5600(void* arg0, int arg1, unsigned int arg2);
extern void fn_800E51A8(void* arg0, void* arg1);
extern void fn_800DB1FC(void* arg0, void* arg1);
extern void ConstructString(void* arg0, const char* arg1, void* arg2);
extern void DestroyString(void* arg0, int arg1);
extern void ConcatString(void* arg0, void* arg1, void* arg2);
extern void fn_800D764C(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5);
extern void* fn_800D75FC(void* arg0, void* arg1);
extern void fn_800E3F54(void* arg0);
extern void fn_800E45EC(void* arg0, int arg1);
extern void OperatorDelete(void* arg0);
extern int sprintf(char* arg0, char* arg1, ...);
extern void fn_800ED92C(void);
extern void fn_800ED8F4(void);
extern void fn_800ED8C0(void);
extern void fn_800ED884(void);
extern void fn_800ED83C(void);
extern void fn_800ED800(void);
extern void fn_800ED7B8(void);
extern void fn_800ED77C(void);
extern void fn_800ED754(void);

void fn_800ED960(void* arg0) {
    char buf[12];
    char tv1[12];
    char tv2[12];
    char tv3[12];
    char tv4[12];
    int t1;
    int t2;
    int t3;

    *(void**)((char*)arg0 + 0x440) = fn_800DA5FC();
    if (*(void**)((char*)arg0 + 0x440) != 0) {
        if (fn_800E56C4(*(void**)((char*)arg0 + 0x440)) != 0) {
            *(int*)((char*)*(void**)((char*)arg0 + 0x424) + 0xb0) = fn_800E5674(*(void**)((char*)arg0 + 0x440));
            *(void**)((char*)*(void**)((char*)arg0 + 0x424) + 0xb4) = fn_800E5690(*(void**)((char*)arg0 + 0x440));
            sprintf(buf, lbl_80272AC8, *(void**)((char*)*(void**)((char*)arg0 + 0x424) + 0xb4));
            ConstructString(tv1, buf, &t1);
            fn_800DB1FC(*(void**)((char*)arg0 + 0x448), tv1);
            DestroyString(tv1, -1);
            sprintf(buf, lbl_80272AC8, *(void**)((char*)*(void**)((char*)arg0 + 0x424) + 0xb0));
            ConstructString(tv2, buf, &t2);
            fn_800DB1FC(*(void**)((char*)arg0 + 0x44c), tv2);
            DestroyString(tv2, -1);
        } else {
            fn_800E5600(*(void**)((char*)arg0 + 0x440), *(int*)((char*)*(void**)((char*)arg0 + 0x424) + 0xb4), 1);
            sprintf(buf, lbl_80272AC8, *(void**)((char*)*(void**)((char*)arg0 + 0x424) + 0xb4));
            ConstructString(tv3, buf, &t3);
            fn_800DB1FC(*(void**)((char*)arg0 + 0x448), tv3);
            DestroyString(tv3, -1);
        }
        fn_800E51A8(tv4, *(void**)((char*)arg0 + 0x440));
        fn_800DB1FC(*(void**)((char*)arg0 + 0x444), tv4);
        DestroyString(tv4, -1);
    }
}

void* fn_800EDAD0(void* arg0, void* arg1, void* arg2, void* arg3) {
    TmpVec v1;
    TmpVec v2;
    TmpVec v3;
    TmpVec s1;
    TmpVec s2;
    TmpVec s3;
    TmpVec s4;
    TmpVec s5;
    TmpVec s6;
    TmpVec s7;
    TmpVec s8;
    TmpVec s9;
    TmpVec s10;
    TmpVec s11;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;

    ConstructString(&v1, &lbl_80272AC8[3], &t1);
    ConcatString(&v2, &v1, &lbl_80272AC8[0xa]);
    ConstructString(&v3, &lbl_80272AC8[0x13], &t2);
    fn_800D764C(arg0, arg1, arg2, arg3, &v2, &v3);
    DestroyString(&v3, -1);
    DestroyString(&v2, -1);
    DestroyString(&v1, -1);
    *(void**)((char*)arg0 + 0xc) = lbl_8028E4E8;
    ConstructString(&s1, &lbl_80272AC8[0x18], &t3);
    *(void**)((char*)arg0 + 0x424) = fn_800D75FC(arg0, &s1);
    DestroyString(&s1, -1);
    ConstructString(&s2, &lbl_80272AC8[0x24], &t4);
    *(void**)((char*)arg0 + 0x428) = fn_800D75FC(arg0, &s2);
    DestroyString(&s2, -1);
    ConstructString(&s3, &lbl_80272AC8[0x2c], &t5);
    *(void**)((char*)arg0 + 0x42c) = fn_800D75FC(arg0, &s3);
    DestroyString(&s3, -1);
    ConstructString(&s4, &lbl_80272AC8[0x34], &t6);
    *(void**)((char*)arg0 + 0x430) = fn_800D75FC(arg0, &s4);
    DestroyString(&s4, -1);
    ConstructString(&s5, &lbl_80272AC8[0x3c], &t7);
    *(void**)((char*)arg0 + 0x434) = fn_800D75FC(arg0, &s5);
    DestroyString(&s5, -1);
    ConstructString(&s6, &lbl_80272AC8[0x44], &t8);
    *(void**)((char*)arg0 + 0x41c) = *(void**)((char*)arg0 + 0x43c) = fn_800D75FC(arg0, &s6);
    DestroyString(&s6, -1);
    ConstructString(&s7, &lbl_80272AC8[0x4e], &t9);
    *(void**)((char*)arg0 + 0x438) = fn_800D75FC(arg0, &s7);
    DestroyString(&s7, -1);
    ConstructString(&s8, &lbl_80272AC8[0x55], &t10);
    *(void**)((char*)arg0 + 0x444) = fn_800D75FC(arg0, &s8);
    DestroyString(&s8, -1);
    ConstructString(&s9, &lbl_80272AC8[0x60], &t11);
    *(void**)((char*)arg0 + 0x448) = fn_800D75FC(arg0, &s9);
    DestroyString(&s9, -1);
    ConstructString(&s10, &lbl_80272AC8[0x69], &t12);
    *(void**)((char*)arg0 + 0x44c) = fn_800D75FC(arg0, &s10);
    DestroyString(&s10, -1);
    *(void**)((char*)*(void**)((char*)arg0 + 0x424) + 0xa4) = fn_800ED92C;
    *(void**)((char*)*(void**)((char*)arg0 + 0x428) + 0xa4) = fn_800ED8F4;
    *(void**)((char*)*(void**)((char*)arg0 + 0x42c) + 0xa4) = fn_800ED8C0;
    *(void**)((char*)*(void**)((char*)arg0 + 0x430) + 0xa4) = fn_800ED884;
    *(void**)((char*)*(void**)((char*)arg0 + 0x430) + 0xa8) = fn_800ED83C;
    *(void**)((char*)*(void**)((char*)arg0 + 0x434) + 0xa4) = fn_800ED800;
    *(void**)((char*)*(void**)((char*)arg0 + 0x434) + 0xa8) = fn_800ED7B8;
    *(void**)((char*)*(void**)((char*)arg0 + 0x438) + 0xa4) = fn_800ED77C;
    *(void**)((char*)*(void**)((char*)arg0 + 0x43c) + 0xa4) = fn_800ED754;
    ConstructString(&s11, &lbl_80272AC8[0x74], &t13);
    fn_800DB1FC(*(void**)((char*)arg0 + 0x444), &s11);
    DestroyString(&s11, -1);
    *(void**)((char*)arg0 + 0x14) = *(void**)((char*)arg0 + 0x428);
    *(void**)((char*)arg0 + 0x18) = *(void**)((char*)arg0 + 0x42c);
    *(void**)((char*)arg0 + 0x1c) = *(void**)((char*)arg0 + 0x430);
    *(void**)((char*)arg0 + 0x20) = *(void**)((char*)arg0 + 0x434);
    *(void**)((char*)arg0 + 0x24) = *(void**)((char*)arg0 + 0x438);
    *(void**)((char*)arg0 + 0x414) = *(void**)((char*)arg0 + 0x428);
    fn_800E3F54(*(void**)((char*)arg0 + 0x414));
    return arg0;
}

void* fn_800EDEB8(void* arg0, short arg1) {
    if (arg0 != 0) {
        *(void**)((char*)arg0 + 0x40) = lbl_8028E4F8;
        fn_800E45EC(arg0, 0);
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}