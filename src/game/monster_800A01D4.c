extern void* lbl_80367240;

typedef int (*TVirt)(void*, int, int);

int fn_800A01D4(void* arg0, int arg1, int arg2) {
    void* p = lbl_80367240;
    int a = *(int*)((char*)p + 4);
    int b = *(int*)((char*)p + 8);
    register TVirt method;
    if (a & (b ^ a) & 0x3000003) {
        asm {
            lwz r12, 0(r3)
            lwz method, 0x2c(r12)
        }
        return method(arg0, arg1, arg2);
    }
    return 0;
}
