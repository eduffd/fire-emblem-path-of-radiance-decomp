#include "thpmovie.h"

/* ---- fn_802611F8 (chunkF/fn_802611F8.c) ---- */
__declspec(section ".sdata") extern u32 lbl_803670B8;

u32 fn_802611F8(void)
{
    u32 r = lbl_803670B8 * 0xA8351D63;
    lbl_803670B8 = r;
    return (r >> 6) & 0xFFFF;
}

/* ---- fn_80261214 (chunkF/fn_80261214.c) ---- */
extern s16 lbl_802A1E90[0x400];

s16 fn_80261214(u32 x)
{
    u32 v = x & 0xFFF;

    if (v < 0x400) {
        return *(s16*)((char*)lbl_802A1E90 + ((u16)v * 2));
    } else if (v < 0x800) {
        return *(s16*)((char*)lbl_802A1E90 + ((0x3FF - (v & 0x3FF)) * 2));
    } else if (v < 0xC00) {
        return -*(s16*)((char*)lbl_802A1E90 + ((v & 0x3FF) * 2));
    } else {
        return -*(s16*)((char*)lbl_802A1E90 + ((0x3FF - (v & 0x3FF)) * 2));
    }
}

/* ---- fn_802612A0 (chunkF/fn_802612A0.c) ---- */
typedef int (*FnPtr)(void*, void*);

void* fn_802612A0(void* p, void* base, s32 count, s32 stride, FnPtr cmp)
{
    s32 lo;
    s32 hi;
    s32 mid;
    void* elem;
    s32 c;

    if (count != 0) {
        lo = 1;
        hi = count;
        do {
            mid = (lo + hi) >> 1;
            elem = (void*)((u8*)base + stride * (mid - 1));
            c = cmp(p, elem);
            if (c == 0) {
                return elem;
            } else if (c < 0) {
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        } while (lo <= hi);
    }
    return 0;
}
