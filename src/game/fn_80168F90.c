extern struct S80330708 {
    unsigned char pad0[0x55];
    unsigned char f55;
    unsigned char pad1[0xb0 - 0x56];
    void* fB0;
    unsigned char pad2[0x578 - 0xb4];
} lbl_80330708;

extern char lbl_802EF4C8[];
extern char lbl_80277B7C[];
extern char lbl_802CA264[];
extern float lbl_8036A9A0;
extern float lbl_8036A9A4;
extern float lbl_8036A9A8;

extern void fn_80162054(void);
extern unsigned char* fn_8014D8FC(void* arg);
extern void fn_8016A5DC(void* arg0, void* arg1, float arg2);
extern void fn_80176888(void* arg0, void* arg1, float arg2, float arg3);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern void* HeapAlloc(int arg0);
extern void* fn_80169104(void* arg0, int arg1, int arg2, int arg3, int arg4);
extern void fn_8013B064(void* arg0, void* arg1);
extern void AddWorkValue(void* arg0, void* arg1);

void fn_80168F90(void* arg) {
    void* r29;
    void* r30;

    fn_80162054();
    fn_8016A5DC(arg, *(void**)(fn_8014D8FC(&lbl_80330708) + 0x44), lbl_8036A9A0);
    if (*(unsigned char*)(lbl_802EF4C8 + 0x14) == 0) {
        fn_80176888(&lbl_80277B7C[0x2B], arg, lbl_8036A9A4, lbl_8036A9A8);
        ProcJumpToLabel(arg, 1);
    } else {
        r29 = HeapAlloc(0xD8);
        if (r29 != 0) {
            r29 = fn_80169104(r29, 0x138, 0x50, 0xD3, 0x1F4);
        }
        *(unsigned short*)((char*)r29 + 0x58) = 2;
        r30 = *(void**)lbl_802CA264;
        while (r30 != 0) {
            fn_8013B064(r29, r30);
            r30 = *(void**)((char*)r30 + 0x184);
        }
        r30 = *(void**)(lbl_802CA264 + 0x3C);
        while (r30 != 0) {
            fn_8013B064(r29, r30);
            r30 = *(void**)((char*)r30 + 0x184);
        }
        AddWorkValue(arg, r29);
    }
}
