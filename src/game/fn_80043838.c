extern void* lbl_803672A8;
extern float lbl_80368F30;
extern unsigned char lbl_80285778[];
extern unsigned char lbl_8026A660[];

extern void* fn_800C42D8(int);
extern void* fn_800C45B8(int, void*, int);
extern int GXGetTexBufferSize(int, int, int, int, int);
extern void DCInvalidateRange(void*, int);
extern void fn_800432D8(void*);
extern void fn_8000CAA0(void*, void*);

void fn_80043838(void* arg0, void* arg1, float arg2, float arg3, float arg4, float arg5, float arg6,
                 float arg7) {
    int size;
    float t;
    float v;

    lbl_803672A8 = fn_800C42D8(0x20);
    v = (arg4 * arg7) / arg6;
    t = arg4;
    *(float*)((char*)lbl_803672A8 + 0x0) = arg2;
    *(float*)((char*)lbl_803672A8 + 0x4) = arg3;
    *(float*)((char*)lbl_803672A8 + 0x10) = arg6;
    *(float*)((char*)lbl_803672A8 + 0x14) = arg7;
    if (v < arg5) {
        t = arg5;
    }
    if (t > lbl_80368F30) {
        t = lbl_80368F30;
    }
    *(float*)((char*)lbl_803672A8 + 0x8) = t;
    *(float*)((char*)lbl_803672A8 + 0xc) = t;
    if (arg6 > arg7) {
        *(float*)((char*)lbl_803672A8 + 0x8) = *(float*)((char*)lbl_803672A8 + 0x8) * (arg6 / arg7);
    } else {
        *(float*)((char*)lbl_803672A8 + 0xc) = *(float*)((char*)lbl_803672A8 + 0xc) * (arg7 / arg6);
    }
    size = GXGetTexBufferSize((int)arg6, (int)arg7, 4, 0, 0);
    *(void**)((char*)lbl_803672A8 + 0x1c) = fn_800C45B8(-size, lbl_8026A660 + 0x245, 0);
    DCInvalidateRange(*(void**)((char*)lbl_803672A8 + 0x1c), size);
    if (arg1 == 0) {
        fn_800432D8(arg0);
    } else {
        fn_8000CAA0(lbl_80285778, arg1);
    }
}
