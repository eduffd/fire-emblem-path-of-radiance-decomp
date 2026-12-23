extern void* lbl_803672A8;
extern const float lbl_80368EE4;
extern unsigned char lbl_80285778[];

extern void fn_8000BF00(void*);
extern void fn_800C4588(void*);
extern void fn_800C428C(void*);
void GXInitTexObj(void*, void*, int, int, int, int, int, int);
void GXInitTexObjLOD(void*, int, int, float, float, float, int, int, int);

void* fn_800431E4(void* arg0) {
    return *(void**)((char*)arg0 + 0x1c);
}

void GXInitTempTexObj(void* arg0, void* arg1) {
    GXInitTexObj(arg1, *(void**)((char*)lbl_803672A8 + 0x1c),
        (int)*(float*)((char*)lbl_803672A8 + 0x10),
        (int)*(float*)((char*)lbl_803672A8 + 0x14), 4, 0, 0, 0);
    GXInitTexObjLOD(arg1, 0, 0, lbl_80368EE4, lbl_80368EE4, lbl_80368EE4, 0, 0, 0);
}

void GXDestroyTempTex(void) {
    if (lbl_803672A8 != 0) {
        fn_8000BF00(&lbl_80285778);
        fn_800C4588(*(void**)((char*)lbl_803672A8 + 0x1c));
        *(void**)((char*)lbl_803672A8 + 0x1c) = 0;
        fn_800C428C(lbl_803672A8);
        lbl_803672A8 = 0;
    }
}
