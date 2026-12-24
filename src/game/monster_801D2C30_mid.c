extern void fn_80059C2C(void* arg0, void* arg1, int arg2, int arg3, int arg4);
extern void* fn_800616A0(void* arg0);
extern void OperatorDelete(void* arg0);

void* fn_801D2E40(void* arg0, int arg1) {
    if (arg0 != 0) {
        if (*(void**)((char*)arg0 + 4) != 0) {
            fn_800616A0(*(void**)((char*)arg0 + 4));
        }
        if ((short)arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}

void fn_801D2E9C(void) {
    fn_80059C2C(0, 0, 0x260, 0x1c0, 0);
}
