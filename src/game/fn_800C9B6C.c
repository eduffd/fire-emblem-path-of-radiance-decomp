extern void fn_800CA728(void* arg0, void* arg1, int arg2, void* arg3, void* arg4);

void* fn_800C9B6C(void* arg0, void* __restrict arg1) {
    int f0;
    int f8;
    struct S { int a; int b; int c; } s;
    f8 = *(int*)((char*)arg1 + 8);
    f0 = *(int*)((char*)arg1 + 0);
    *(int*)((char*)arg0 + 4) = *(int*)((char*)arg1 + 4);
    *(char*)&s.a = *(char*)&s.b;
    fn_800CA728(arg0, (void*)f8, f8 + f0, &s.c, &s.a);
    return arg0;
}
