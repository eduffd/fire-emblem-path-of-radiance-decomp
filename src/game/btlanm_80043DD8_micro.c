#include "game/gx_temp_texture.h"

extern GXTempTexture* lbl_803672A8;

void GXSetTexCopySrc(unsigned short, unsigned short, unsigned short, unsigned short);
void GXSetTexCopyDst(unsigned short, unsigned short, int, int);
void GXCopyTex(void*, int);
void GXPixModeSync(void);
void GXInvalidateTexAll(void);

extern void fn_80067984(int);
extern void fn_80067058(void);

float fn_80043DD8(void) {
    return lbl_803672A8->width / *(float*)((char*)lbl_803672A8 + 0x8);
}

void GXCopyFrameToTempTex(void) {
    int a = (int)lbl_803672A8->width;
    int b = (int)lbl_803672A8->height;

    GXSetTexCopySrc(0, 0, a, b);
    GXSetTexCopyDst(a, b, 4, 0);
    GXCopyTex(lbl_803672A8->texBuffer, 1);
    GXPixModeSync();
    GXInvalidateTexAll();
    fn_80067984(0);
    fn_80067058();
}
