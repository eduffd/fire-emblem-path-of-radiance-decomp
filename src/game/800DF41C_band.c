void fn_800DF41C(void* arg0, void* arg1, void* arg2) {
    *(float*)arg1 = *(float*)arg0;
    *(float*)arg2 = *(float*)((char*)arg0 + 0x4);
}

void fn_800DF430(void* arg0, void* arg1) {
    *(float*)arg1 = *(float*)arg0;
    *(float*)((char*)arg1 + 0x4) = *(float*)((char*)arg0 + 0x4);
    *(float*)((char*)arg1 + 0x8) = *(float*)((char*)arg0 + 0x8);
}

extern void fn_800DF110(void* arg0, float arg1, float arg2, float arg3,
                        float arg4, float arg5, float arg6, int arg7);

void fn_800DF44C(void* arg0, float arg1, float arg2, float arg3, int arg4) {
    fn_800DF110(arg0, arg1, arg2, arg3, arg1, arg2, arg3, arg4);
}

void fn_800DF478(void* arg0, float arg1, float arg2, float arg3) {
    *(float*)((char*)arg0 + 0xc) = arg1;
    *(float*)((char*)arg0 + 0x10) = arg2;
    *(float*)((char*)arg0 + 0x14) = arg3;
    *(float*)((char*)arg0 + 0x0) = arg1;
    *(float*)((char*)arg0 + 0x4) = arg2;
    *(float*)((char*)arg0 + 0x8) = arg3;
}
