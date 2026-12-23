typedef struct {
    int a;
    int b;
    int c;
} TmpVec;

extern char lbl_80271108[];
extern char lbl_8028DDE8[];
extern void fn_800C9ABC(void* arg0, void* arg1, void* arg2);
extern void ConcatString(void* arg0, void* arg1, void* arg2);
extern void fn_800C9A60(void* arg0, int arg1);
extern void fn_800D764C(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5);
extern void* fn_800D75FC(void* arg0, void* arg1);
extern void fn_800E3F54(void* arg0);
extern void fn_800D7C5C(void);
extern void fn_800D7C8C(void);
extern void fn_800D7CC8(void);

void* fn_800D7E24(void* arg0, void* arg1, void* arg2, void* arg3) {
    TmpVec v1;
    TmpVec v2;
    TmpVec v3;
    TmpVec s1;
    TmpVec s2;
    TmpVec s3;
    TmpVec s4;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;

    fn_800C9ABC(&v1, lbl_80271108, &t1);
    ConcatString(&v2, &v1, lbl_80271108 + 7);
    fn_800C9ABC(&v3, lbl_80271108 + 0x10, &t2);
    fn_800D764C(arg0, arg1, arg2, arg3, &v2, &v3);
    fn_800C9A60(&v3, -1);
    fn_800C9A60(&v2, -1);
    fn_800C9A60(&v1, -1);
    *(void**)((char*)arg0 + 0xc) = lbl_8028DDE8;
    fn_800C9ABC(&s1, lbl_80271108 + 0x15, &t3);
    *(void**)((char*)arg0 + 0x424) = fn_800D75FC(arg0, &s1);
    fn_800C9A60(&s1, -1);
    fn_800C9ABC(&s2, lbl_80271108 + 0x1f, &t4);
    *(void**)((char*)arg0 + 0x418) = *(void**)((char*)arg0 + 0x428) = fn_800D75FC(arg0, &s2);
    fn_800C9A60(&s2, -1);
    fn_800C9ABC(&s3, lbl_80271108 + 0x25, &t5);
    *(void**)((char*)arg0 + 0x42c) = fn_800D75FC(arg0, &s3);
    fn_800C9A60(&s3, -1);
    fn_800C9ABC(&s4, lbl_80271108 + 0x2d, &t6);
    *(void**)((char*)arg0 + 0x41c) = *(void**)((char*)arg0 + 0x430) = fn_800D75FC(arg0, &s4);
    fn_800C9A60(&s4, -1);
    *(void**)((char*)*(void**)((char*)arg0 + 0x428) + 0xa4) = fn_800D7CC8;
    *(void**)((char*)*(void**)((char*)arg0 + 0x42c) + 0xa4) = fn_800D7C8C;
    *(void**)((char*)*(void**)((char*)arg0 + 0x430) + 0xa4) = fn_800D7C5C;
    *(void**)((char*)arg0 + 0x14) = *(void**)((char*)arg0 + 0x428);
    *(void**)((char*)arg0 + 0x18) = *(void**)((char*)arg0 + 0x42c);
    *(void**)((char*)arg0 + 0x414) = *(void**)((char*)arg0 + 0x428);
    fn_800E3F54(*(void**)((char*)arg0 + 0x414));
    return arg0;
}
