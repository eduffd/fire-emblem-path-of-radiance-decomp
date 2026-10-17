typedef struct { float x; float y; float z; } TmpVec;

extern void* fn_80067FDC(void* arg0, void* arg1);
extern void fn_8020310C(void* arg0, void* arg1, void* arg2);

void fn_800DB9E8(void* arg0, void* arg1) {
    TmpVec tmp;
    float z;
    float y;
    float x;
    tmp.x = *(float*)((char*)arg1 + 0x48);
    tmp.y = *(float*)((char*)arg1 + 0x4c);
    tmp.z = *(float*)((char*)arg1 + 0x50);
    fn_8020310C(fn_80067FDC(arg0, arg1), &tmp, &tmp);
    x = *(float*)((char*)&tmp + 4);
    y = *(float*)((char*)&tmp + 8);
    z = *(float*)((char*)&tmp + 0);
    *(float*)((char*)arg0 + 0) = z;
    *(float*)((char*)arg0 + 4) = x;
    *(float*)((char*)arg0 + 8) = y;
}
