extern void* lbl_803672A8;

void GXSetTexCopySrc(unsigned short, unsigned short, unsigned short, unsigned short);
void GXSetTexCopyDst(unsigned short, unsigned short, int, int);
void GXCopyTex(void*, int);
void GXPixModeSync(void);
void GXInvalidateTexAll(void);

extern void fn_80067984(int);
extern void fn_80067058(void);

float fn_80043DD8(void) {
    return *(float*)((char*)lbl_803672A8 + 0x10) / *(float*)((char*)lbl_803672A8 + 0x8);
}

void GXCopyFrameToTempTex(void) {
    int a = (int)*(float*)((char*)lbl_803672A8 + 0x10);
    int b = (int)*(float*)((char*)lbl_803672A8 + 0x14);

    GXSetTexCopySrc(0, 0, a, b);
    GXSetTexCopyDst(a, b, 4, 0);
    GXCopyTex(*(void**)((char*)lbl_803672A8 + 0x1c), 1);
    GXPixModeSync();
    GXInvalidateTexAll();
    fn_80067984(0);
    fn_80067058();
}
