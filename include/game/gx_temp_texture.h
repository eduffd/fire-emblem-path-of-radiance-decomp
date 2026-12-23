/* Shared struct type for the 0x20-byte temporary texture record rooted at
 * lbl_803672A8. Offsets come from the C bodies and matching GFEE01
 * disassembly: fn_80043838.c:19 allocates 0x20 bytes, lines 24-25 store the
 * GXSetTexCopySrc/GXSetTexCopyDst dimensions at 0x10/0x14,
 * fn_800431EC initializes GXInitTexObj from 0x10/0x14 and the buffer at
 * 0x1c, and fn_80043DEC passes the same buffer to GXCopyTex. Unnamed spans
 * stay padded. */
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
