#include "game/gx_temp_texture.h"

extern GXTempTexture* lbl_803672A8;
extern const float lbl_80368EE4;
extern unsigned char lbl_80285778[];

extern void DestroyProcInstances(void*);
extern void HeapFree(void*);
extern void OperatorDelete(void*);
void GXInitTexObj(void*, void*, int, int, int, int, int, int);
void GXInitTexObjLOD(void*, int, int, float, float, float, int, int, int);

void* fn_800431E4(void* arg0) {
    return *(void**)((char*)arg0 + 0x1c);
}

void GXInitTempTexObj(void* arg0, void* arg1) {
    GXInitTexObj(arg1, lbl_803672A8->texBuffer,
        (int)lbl_803672A8->width,
        (int)lbl_803672A8->height, 4, 0, 0, 0);
    GXInitTexObjLOD(arg1, 0, 0, lbl_80368EE4, lbl_80368EE4, lbl_80368EE4, 0, 0, 0);
}

void GXDestroyTempTex(void) {
    if (lbl_803672A8 != 0) {
        DestroyProcInstances(&lbl_80285778);
        HeapFree(lbl_803672A8->texBuffer);
        lbl_803672A8->texBuffer = 0;
        OperatorDelete(lbl_803672A8);
        lbl_803672A8 = 0;
    }
}
