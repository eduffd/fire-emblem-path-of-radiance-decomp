/* Shared struct type for the 0x20-byte temporary texture record rooted at
 * lbl_803672A8. Offsets come from the C bodies and matching GFEE01
 * disassembly: GXSetupTempTexture allocates the 0x20-byte record and stores width
 * and height at 0x10/0x14; GXInitTempTexObj initializes GXInitTexObj from
 * those fields and the buffer at 0x1c; GXCopyFrameToTempTex passes that
 * buffer to GXCopyTex; GXDestroyTempTex frees it with fn_800C4588. Unnamed
 * spans stay padded. */
#ifndef GAME_GX_TEMP_TEXTURE_H
#define GAME_GX_TEMP_TEXTURE_H

typedef struct GXTempTexture {
    unsigned char pad00[0x10];
    float width;             /* +0x10: GXInitTexObj width; GXSetTexCopySrc/Dst width */
    float height;            /* +0x14: GXInitTexObj height; GXSetTexCopySrc/Dst height */
    unsigned char pad18[0x04];
    void* texBuffer;         /* +0x1c: GXCopyTex buffer; freed with fn_800C4588 */
} GXTempTexture;

#endif
