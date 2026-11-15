extern void fn_800CA91C(void* arg0);
extern void fn_800DD948(void* arg0, void* arg1);
extern void fn_800DD87C(void* arg0, void* arg1);
extern void fn_800CA18C(void* arg0, void* arg1, int arg2, void* arg3);
extern void fn_800C9BC4(void* arg0, void* arg1, int arg2, int* arg3);

void fn_800DC454(void* arg0) {
    fn_800CA91C((char*)arg0 + 0xac);
    *(int*)((char*)arg0 + 0xbc) = 0;
    *(int*)((char*)arg0 + 0x110) = -1;
}

void fn_800DC494(void* arg0, int arg1) {
    if (arg1 >= 0 && arg1 < *(int*)((char*)arg0 + 0xb0)) {
        fn_800DD948((char*)arg0 + 0xac, *(char**)((char*)arg0 + 0xb4) + arg1 * 0xc);
        fn_800DD87C((char*)arg0 + 0xb8, *(char**)((char*)arg0 + 0xc0) + arg1 * 4);
        if (*(int*)((char*)arg0 + 0x110) >= *(int*)((char*)arg0 + 0xb0)) {
            *(int*)((char*)arg0 + 0x110) = *(int*)((char*)arg0 + 0xb0) - 1;
        }
    }
}

void fn_800DC518(void* arg0, void* arg1, int arg2) {
    int local = arg2;
    fn_800CA18C((char*)arg0 + 0xac, *(char**)((char*)arg0 + 0xb4) + *(int*)((char*)arg0 + 0xb0) * 0xc, 1, arg1);
    fn_800C9BC4((char*)arg0 + 0xb8, *(char**)((char*)arg0 + 0xc0) + *(int*)((char*)arg0 + 0xbc) * 4, 1, &local);
    if (*(int*)((char*)arg0 + 0x110) < 0) {
        *(int*)((char*)arg0 + 0x110) = 0;
    }
}
